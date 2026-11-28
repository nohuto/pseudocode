/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x18001F83C
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001AB00 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18000D232 (memcpy_0.c)
 *     memset_0 @ 0x18000D23E (memset_0.c)
 *     wcscmp_0 @ 0x18000D24A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D260 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000D280 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180015284 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180019B68 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18002A4DC (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18002A4E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18002A514 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002A55C (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18002A588 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18002A5B0 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x18002A5D8 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18002A5F4 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18002A614 (StringCchLengthW.c)
 */

__int64 LicenseCheck(void)
{
  unsigned int v0; // r15d
  int v1; // eax
  char *v2; // rax
  int v3; // edx
  _BYTE *v4; // r14
  int v5; // ebx
  unsigned __int8 *v6; // r12
  int v7; // ecx
  int v8; // r11d
  __int64 v9; // r13
  int v10; // r10d
  int v11; // r9d
  int v12; // eax
  int v13; // r10d
  int v14; // r11d
  int v15; // r9d
  unsigned int v16; // r8d
  int v17; // r11d
  unsigned int v18; // r8d
  int v19; // r11d
  int v20; // r8d
  unsigned int v21; // r11d
  int v22; // r8d
  int v23; // r11d
  int v24; // r8d
  unsigned int v25; // r11d
  int v26; // edx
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
  unsigned __int16 *v40; // rsi
  unsigned __int64 v41; // rax
  char v42; // cl
  int v43; // ebx
  unsigned int v44; // r13d
  int v45; // edi
  LPCWSTR i; // rdi
  const WCHAR *v47; // rdx
  __int64 v48; // rax
  const WCHAR *v49; // rdi
  char *v50; // rsi
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned int v53; // r12d
  unsigned int v54; // r14d
  const CHAR *v55; // rdx
  __int64 v56; // rax
  void **ProcAddress; // rdx
  int v58; // eax
  HANDLE ProcessHeap; // rax
  __int64 v60; // rbx
  HMODULE *v61; // rdi
  int v62; // esi
  signed int v63; // edi
  __int64 v64; // r14
  signed int LastError; // eax
  __int64 v66; // r9
  wchar_t *j; // rbx
  wchar_t *v68; // r8
  signed int v69; // eax
  DWORD CurrentThreadId; // eax
  __int64 v71; // r14
  __int64 v72; // r9
  wchar_t *k; // rbx
  wchar_t *v74; // r8
  signed int v75; // eax
  HANDLE CurrentProcess; // rax
  int v77; // eax
  HLOCAL v78; // rax
  int v79; // r12d
  unsigned __int16 *v80; // r13
  void *v81; // rbx
  HANDLE v82; // rax
  unsigned __int16 *v83; // rax
  unsigned __int16 *v84; // rdi
  size_t v85; // rbx
  HANDLE v86; // rax
  void *v87; // rax
  void *v88; // rdi
  unsigned int v89; // r13d
  int v90; // eax
  unsigned int v91; // edi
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
  __int64 v127; // rdx
  int v128; // r10d
  _DWORD *v129; // rdi
  int v130; // eax
  unsigned int v131; // r9d
  int v132; // r10d
  void *v133; // rcx
  int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // r11
  _DWORD *v137; // rdi
  int v138; // eax
  unsigned int v139; // r9d
  int v140; // r10d
  void *v141; // rcx
  int v142; // eax
  const wchar_t *v143; // rcx
  size_t v144; // rdx
  _DWORD *v145; // rdi
  int v146; // eax
  unsigned int v147; // r9d
  int v148; // r10d
  unsigned __int64 *v149; // rax
  __int64 v150; // r11
  int v151; // eax
  __int64 v152; // rdx
  _DWORD *v153; // rdi
  int v154; // eax
  __int64 v155; // rcx
  unsigned int v156; // r9d
  int v157; // r11d
  __int64 v158; // r10
  void *v159; // rcx
  int v160; // eax
  __int64 v161; // rdx
  _DWORD *v162; // rdi
  int v163; // eax
  unsigned int v164; // r9d
  int v165; // r10d
  int *v166; // rcx
  int v167; // eax
  __int64 v168; // rdx
  _DWORD *v169; // rdi
  int v170; // eax
  unsigned int v171; // r9d
  int v172; // r10d
  _DWORD *v173; // rcx
  int v174; // eax
  __int64 v175; // rcx
  unsigned int v176; // r9d
  int v177; // eax
  unsigned int v178; // r9d
  unsigned int v179; // edi
  unsigned int v180; // r11d
  int v181; // eax
  unsigned int v182; // r11d
  int v183; // eax
  unsigned int v184; // r11d
  int v185; // eax
  unsigned int v186; // r11d
  int v187; // eax
  unsigned int v188; // eax
  unsigned __int16 *v189; // rdi
  unsigned __int64 v190; // r13
  int v191; // r12d
  unsigned int v192; // eax
  unsigned int v193; // edi
  HANDLE v194; // rax
  _DWORD *v195; // rdi
  unsigned int v196; // r11d
  void *v197; // rcx
  HANDLE v198; // rax
  _QWORD *v199; // rbx
  int v200; // r12d
  _BYTE *v201; // rax
  unsigned __int8 v202; // dl
  unsigned __int64 m; // rcx
  _BYTE *v204; // r12
  int v205; // r10d
  unsigned __int16 *v206; // r8
  unsigned int v207; // r11d
  unsigned int v208; // eax
  int v209; // r10d
  char v210; // r9
  int v211; // edi
  int v212; // ecx
  unsigned int v213; // r10d
  int v214; // ecx
  char v215; // di
  _BYTE *v216; // rdx
  unsigned __int64 v217; // r12
  unsigned __int8 *v218; // rcx
  int v219; // r14d
  int v220; // ebx
  int v221; // r15d
  int v222; // r9d
  int v223; // r8d
  int v224; // r10d
  int v225; // edi
  int v226; // r10d
  int v227; // edi
  int v228; // r10d
  unsigned int v229; // edi
  int v230; // r10d
  int v231; // edi
  int v232; // r10d
  int v233; // edi
  int v234; // r10d
  int v235; // edi
  unsigned int v236; // r10d
  unsigned int v237; // edi
  int v238; // r10d
  int v239; // edi
  int v240; // r10d
  int v241; // edi
  int v242; // r10d
  int v243; // edi
  int v244; // r10d
  int v245; // edi
  unsigned int v246; // r10d
  int v247; // edi
  HANDLE v248; // rax
  _DWORD *v249; // rax
  _DWORD *v250; // rdi
  HANDLE v251; // rax
  void *v252; // rax
  HANDLE v253; // rax
  _OWORD *v254; // rax
  HANDLE v255; // rax
  _QWORD *v256; // rax
  void *v257; // r13
  HANDLE v258; // rax
  void *v259; // r13
  HANDLE v260; // rax
  void *v261; // r13
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rdi
  HANDLE v265; // rax
  void *v266; // rdi
  HANDLE v267; // rax
  void *v268; // rdi
  HANDLE v269; // rax
  void *v270; // rdi
  HANDLE v271; // rax
  HANDLE v272; // rax
  const void **v273; // rbx
  int v274; // r12d
  unsigned int v275; // eax
  unsigned int v276; // edi
  HANDLE v277; // rax
  _DWORD *v278; // rdi
  void *v279; // rcx
  void *v280; // rcx
  HANDLE v281; // rax
  int v282; // eax
  unsigned int v283; // ecx
  unsigned int v284; // eax
  unsigned int v285; // edi
  int v286; // eax
  unsigned int *v287; // rcx
  unsigned int v288; // ebx
  int v289; // r9d
  int v290; // r9d
  unsigned int *v291; // rax
  unsigned int *v292; // rcx
  unsigned int v293; // ebx
  int v294; // r9d
  int v295; // r9d
  unsigned int *v296; // rax
  unsigned int v297; // r10d
  unsigned int v298; // r11d
  unsigned int v299; // eax
  unsigned int v300; // edi
  HANDLE v301; // rax
  int *v302; // rax
  int *v303; // rbx
  signed int v304; // eax
  unsigned int v305; // edi
  FARPROC v306; // rax
  int v307; // eax
  int v308; // r12d
  unsigned __int16 *v309; // rbx
  int *v310; // rdi
  SIZE_T v311; // r9
  unsigned int v312; // r9d
  SIZE_T v313; // rbx
  SIZE_T v314; // r13
  unsigned int v315; // r10d
  int v316; // r9d
  HANDLE v317; // rax
  _QWORD *v318; // rax
  _QWORD *v319; // rdi
  HANDLE v320; // rax
  void *v321; // rax
  HANDLE v322; // rax
  void *v323; // rax
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  HANDLE v332; // rax
  unsigned __int16 *v333; // rdi
  void *v334; // rbx
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  HANDLE v340; // rax
  char *v341; // r13
  __int64 v342; // rbx
  unsigned __int64 v343; // rbx
  int *v344; // rax
  int *v345; // r12
  unsigned __int8 v346; // dl
  char *v347; // r8
  int *v348; // r13
  int v349; // r11d
  int v350; // r10d
  unsigned int v351; // edi
  char v352; // r9
  int v353; // eax
  int v354; // ecx
  unsigned int v355; // r11d
  int v356; // eax
  char v357; // cl
  int v358; // r12d
  _BYTE *v359; // r15
  unsigned __int64 v360; // r13
  unsigned __int8 *v361; // rcx
  int v362; // esi
  int v363; // edx
  unsigned int v364; // ebx
  int v365; // r9d
  int v366; // r10d
  int v367; // r8d
  unsigned int v368; // edi
  int v369; // r10d
  unsigned int v370; // edi
  int v371; // r10d
  int v372; // edi
  unsigned int v373; // r10d
  int v374; // edi
  int v375; // r10d
  int v376; // edi
  unsigned int v377; // r10d
  int v378; // edi
  int v379; // r10d
  unsigned int v380; // edi
  int v381; // r10d
  int v382; // edi
  int v383; // r10d
  int v384; // edi
  int v385; // r10d
  int v386; // edi
  int v387; // r10d
  int v388; // edi
  unsigned int v389; // r10d
  int v390; // edi
  int v391; // ecx
  int v392; // r10d
  unsigned __int64 i1; // rax
  int v394; // ebx
  unsigned int v395; // r9d
  int *v396; // rbx
  HANDLE v397; // rax
  unsigned int v398; // r10d
  int v399; // r12d
  int v400; // r9d
  unsigned int v401; // r10d
  __int64 v402; // rdi
  unsigned int v403; // r10d
  int v404; // r9d
  unsigned int v405; // r9d
  void *v406; // rbx
  SIZE_T v407; // r13
  void *v408; // rax
  __int64 v409; // rdx
  unsigned int *v410; // rdi
  unsigned int *v411; // r10
  unsigned __int64 v412; // r10
  int v413; // eax
  unsigned int v414; // r9d
  int v415; // r11d
  HANDLE v416; // rax
  HANDLE v417; // rax
  _QWORD *v418; // rbx
  void *v419; // rdi
  HANDLE v420; // rax
  void *v421; // rdi
  HANDLE v422; // rax
  void *v423; // rdi
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rdi
  HANDLE v429; // rax
  void *v430; // rdi
  HANDLE v431; // rax
  void *v432; // rdi
  HANDLE v433; // rax
  HANDLE v434; // rax
  HANDLE v435; // rax
  __int64 v436; // r11
  int v437; // r9d
  int *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // edi
  unsigned int v441; // r9d
  unsigned int v442; // r10d
  int v443; // edi
  int *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // edi
  unsigned int v447; // r9d
  int v448; // r10d
  int v449; // edi
  int *v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // edi
  unsigned int v453; // r9d
  int v454; // r10d
  int v455; // r10d
  void *v456; // rdi
  LPVOID v457; // rcx
  unsigned int v458; // r11d
  int v459; // r9d
  int v460; // r11d
  int v461; // r9d
  int *v462; // rax
  unsigned int *v463; // rcx
  unsigned int v464; // ebx
  unsigned int v465; // r10d
  unsigned int v466; // r11d
  int v467; // r9d
  int v468; // r9d
  unsigned int *v469; // rax
  int v470; // ecx
  void *v471; // rdi
  HANDLE v472; // rax
  void *v473; // rdi
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v478; // rax
  unsigned int v479; // edi
  int v480; // eax
  char *v481; // rax
  int v482; // edx
  int v483; // edi
  int v484; // r13d
  int v485; // ecx
  _BYTE *v486; // r14
  unsigned __int8 *v487; // rsi
  __int64 v488; // r12
  int v489; // ebx
  int v490; // r11d
  int v491; // eax
  int v492; // ebx
  int v493; // r13d
  int v494; // r11d
  unsigned int v495; // r10d
  int v496; // r13d
  unsigned int v497; // r10d
  int v498; // r13d
  int v499; // r10d
  unsigned int v500; // r13d
  int v501; // r10d
  int v502; // r13d
  int v503; // r10d
  unsigned int v504; // r13d
  int v505; // r10d
  int v506; // r13d
  unsigned int v507; // r9d
  int v508; // r13d
  int v509; // r9d
  int v510; // r13d
  int v511; // r9d
  unsigned int v512; // r8d
  int v513; // r9d
  int v514; // r8d
  int v515; // r9d
  unsigned int v516; // r8d
  int v517; // r9d
  int v518; // edx
  char v519; // cl
  unsigned __int64 v520; // rax
  WCHAR *v521; // rdx
  int v522; // ebx
  LPCWSTR v523; // rbx
  const WCHAR *v524; // rdx
  __int64 v525; // rax
  const WCHAR *v526; // rbx
  char *v527; // r13
  int v528; // ecx
  __int64 v529; // rdx
  unsigned __int64 v530; // rdx
  unsigned int v531; // eax
  unsigned int v532; // edx
  const CHAR *v533; // r8
  __int64 v534; // rax
  void **v535; // rax
  int v536; // ebx
  HANDLE v537; // rax
  HMODULE *v538; // rbx
  __int64 v539; // r13
  int v540; // eax
  char *v541; // rax
  int v542; // ebx
  __int64 v543; // rdi
  int v544; // r13d
  int v545; // esi
  _BYTE *v546; // r14
  int v547; // ecx
  unsigned __int8 *v548; // r12
  int v549; // r11d
  int v550; // r10d
  int v551; // eax
  int v552; // r11d
  int v553; // ebx
  int v554; // r10d
  unsigned int v555; // esi
  int v556; // ebx
  unsigned int v557; // esi
  int v558; // ebx
  int v559; // esi
  unsigned int v560; // ebx
  int v561; // esi
  int v562; // ebx
  int v563; // esi
  unsigned int v564; // ebx
  int v565; // esi
  int v566; // ebx
  unsigned int v567; // r9d
  int v568; // ebx
  int v569; // r9d
  int v570; // ebx
  int v571; // r9d
  unsigned int v572; // r8d
  int v573; // r9d
  int v574; // r8d
  int v575; // r9d
  unsigned int v576; // r8d
  int v577; // r9d
  int v578; // edx
  char v579; // cl
  unsigned __int64 v580; // rax
  int v581; // r13d
  WCHAR *v582; // rdx
  int v583; // ebx
  LPCWSTR v584; // rbx
  const WCHAR *v585; // rdx
  __int64 v586; // rax
  const WCHAR *v587; // rbx
  HMODULE *v588; // r8
  __int64 v589; // rcx
  unsigned __int64 v590; // rcx
  unsigned int v591; // eax
  unsigned int v592; // ecx
  const CHAR *v593; // rdx
  __int64 v594; // rax
  void **v595; // rax
  HANDLE v596; // rax
  HMODULE *v597; // rbx
  __int64 v598; // r13
  signed int v599; // eax
  signed int v600; // r13d
  _DWORD *v601; // rbx
  signed int v602; // eax
  void *v603; // rax
  void *v604; // rax
  _DWORD *v605; // rdi
  _DWORD *v606; // rax
  WARBIRD_DELAY_LOAD *v607; // rbx
  _DWORD *v608; // r14
  unsigned int mm; // esi
  __int64 v610; // rax
  unsigned int v611; // r9d
  unsigned int v612; // r8d
  __int64 v613; // rdi
  unsigned int v614; // ecx
  _DWORD *v615; // rdx
  __int64 v616; // rdi
  const wchar_t *v617; // rcx
  __int64 v618; // r8
  const wchar_t **v619; // rdx
  __int64 v620; // rax
  size_t *v621; // rbx
  char *v622; // rax
  _BYTE *v623; // rbx
  int v624; // r11d
  unsigned __int8 *v625; // rsi
  int v626; // ecx
  int v627; // r12d
  int v628; // r10d
  __int64 v629; // r14
  int v630; // r9d
  int v631; // r8d
  int v632; // eax
  int v633; // r9d
  int v634; // r10d
  int v635; // r8d
  unsigned int v636; // edi
  int v637; // r10d
  unsigned int v638; // edi
  int v639; // r10d
  int v640; // edi
  unsigned int v641; // r10d
  int v642; // edi
  int v643; // r10d
  int v644; // edi
  unsigned int v645; // r10d
  int v646; // ecx
  int v647; // r10d
  unsigned int v648; // edi
  int v649; // r10d
  int v650; // edi
  int v651; // r10d
  int v652; // edi
  unsigned int v653; // r10d
  int v654; // edi
  int v655; // r10d
  int v656; // edi
  unsigned int v657; // r10d
  int v658; // edi
  int v659; // ecx
  void *v660; // r11
  unsigned __int64 v661; // rax
  __m128i v662; // xmm1
  __m128i v663; // xmm0
  __m128i v664; // xmm0
  __m128i v665; // xmm1
  __m128i v666; // xmm1
  __m128i v667; // xmm1
  _BYTE *v668; // rdx
  _QWORD *v669; // rdi
  __int64 v670; // r8
  unsigned int nn; // ecx
  __int64 v672; // rax
  void *v673; // rax
  _QWORD *v674; // rbx
  __int16 *v675; // rcx
  unsigned int v676; // edi
  _QWORD *v677; // rdx
  __int16 v678; // r8
  _WORD *v679; // rcx
  __int64 v680; // rax
  __int64 v681; // rdi
  __int64 v682; // rax
  int v683; // eax
  void *v684; // rax
  __int64 v685; // rcx
  void **v686; // rax
  signed int v687; // eax
  __int64 v688; // rax
  _WORD *v689; // rdi
  __int64 v690; // rcx
  int v691; // edi
  signed int v692; // eax
  int v693; // eax
  unsigned int v694; // edi
  signed int v695; // eax
  int v696; // eax
  __int64 v697; // rax
  signed int v698; // eax
  unsigned __int16 *v699; // rax
  __int64 v700; // rbx
  int v701; // eax
  __int64 v702; // rax
  signed int v703; // eax
  int v704; // ebx
  unsigned int v705; // edx
  int v706; // ecx
  int v707; // eax
  unsigned int v708; // ebx
  void *v709; // rdi
  void *v710; // rdi
  __int64 v711; // rdx
  __int64 v712; // rdi
  int v713; // eax
  __int64 v714; // rax
  signed int v715; // eax
  void *v716; // rdi
  __int64 v717; // rbx
  int v718; // eax
  unsigned __int64 v719; // rdx
  int v720; // edx
  int v721; // r13d
  int v722; // ebx
  int v723; // edi
  __int64 v724; // rax
  int v725; // edx
  int v726; // ecx
  __int64 v727; // rax
  int v728; // ebx
  int v729; // eax
  __int64 v730; // rbx
  HMODULE *v731; // rdi
  unsigned int v732; // edi
  __int64 v733; // rax
  bool v734; // zf
  int v735; // ebx
  int v736; // eax
  void *v737; // rbx
  int v738; // edi
  __int64 v739; // rax
  __int64 v740; // rax
  WARBIRD_DELAY_LOAD *v741; // r13
  signed int v742; // ebx
  __int64 v743; // rax
  signed int v744; // eax
  int v745; // eax
  unsigned __int16 *v746; // rcx
  __int64 v747; // rax
  int v748; // r8d
  int v749; // edx
  int v750; // r9d
  int v751; // ecx
  int v752; // r11d
  int v753; // eax
  int v754; // edi
  unsigned __int16 *v755; // rdx
  unsigned __int16 *v756; // rcx
  int v757; // edi
  unsigned __int8 *v758; // r9
  signed __int64 v759; // r10
  int v760; // r8d
  int v761; // edi
  int v762; // edx
  int v763; // edi
  int v764; // edx
  int v765; // r8d
  void *v766; // rbx
  int v767; // edi
  __int64 v768; // rax
  __int64 v769; // rax
  WARBIRD_DELAY_LOAD *v770; // r13
  signed int v771; // ebx
  __int64 v772; // rax
  signed int v773; // eax
  int v774; // eax
  unsigned __int16 *v775; // rcx
  __int64 v776; // rax
  int v777; // eax
  int v778; // r8d
  int v779; // edx
  int v780; // r9d
  int v781; // ecx
  int v782; // r11d
  int v783; // eax
  int v784; // edi
  char v785; // r12
  unsigned __int16 *v786; // rdx
  unsigned __int16 *v787; // rcx
  int v788; // edi
  unsigned __int8 *v789; // r9
  signed __int64 v790; // r10
  int v791; // r8d
  int v792; // edi
  int v793; // edx
  int v794; // edi
  int v795; // edx
  int v796; // r8d
  __int64 v797; // rdi
  char v798; // al
  int v799; // edx
  unsigned int v800; // r13d
  int v801; // r8d
  int v802; // ecx
  int v803; // edi
  __int64 v804; // rax
  void *v805; // rbx
  __int64 v806; // rax
  int v807; // edi
  signed int v808; // ebx
  __int64 v809; // rax
  signed int v810; // eax
  int v811; // eax
  char *v812; // rcx
  WARBIRD_DELAY_LOAD *v813; // rdi
  __int64 v814; // rax
  int v815; // r10d
  int v816; // r8d
  int v817; // edx
  int v818; // ecx
  int v819; // r11d
  int v820; // eax
  __int64 v821; // rax
  __int64 v822; // r8
  char *v823; // rdi
  __int64 v824; // rcx
  char *v825; // rcx
  int v826; // r8d
  unsigned __int8 *v827; // r9
  char *v828; // r10
  int v829; // r8d
  int v830; // edi
  int v831; // edx
  int v832; // edi
  int v833; // edx
  int v834; // edi
  int v835; // ecx
  int v836; // edx
  void *v837; // rdi
  __int64 v838; // rax
  int v839; // edi
  signed int v840; // ebx
  void *v841; // rax
  signed int v842; // eax
  int v843; // eax
  SIZE_T v844; // rcx
  __int64 v845; // rax
  int v846; // eax
  int v847; // r8d
  int v848; // r9d
  int v849; // edx
  int v850; // ecx
  int v851; // r11d
  int v852; // eax
  unsigned __int8 *v853; // rdi
  char *v854; // rcx
  int v855; // r8d
  unsigned __int8 *v856; // r9
  signed __int64 v857; // r10
  int v858; // r8d
  int v859; // edi
  int v860; // edx
  int v861; // edi
  int v862; // edx
  int v863; // edi
  int v864; // ecx
  int v865; // edx
  __int64 v866; // rcx
  __int64 v867; // rcx
  __int64 v868; // rcx
  int v869; // eax
  HMODULE *v870; // rdi
  __int64 v871; // rbx
  int v872; // eax
  int v873; // eax
  char *v874; // rax
  int v875; // esi
  int v876; // r12d
  int v877; // r8d
  _BYTE *v878; // r14
  int v879; // r11d
  unsigned __int8 *v880; // rbx
  __int64 v881; // rcx
  int v882; // r10d
  int v883; // r9d
  int v884; // eax
  int v885; // r10d
  int v886; // r11d
  int v887; // r9d
  unsigned int v888; // r8d
  int v889; // r11d
  unsigned int v890; // r8d
  int v891; // r11d
  int v892; // r8d
  unsigned int v893; // r11d
  int v894; // r8d
  int v895; // r11d
  int v896; // r8d
  unsigned int v897; // r11d
  int v898; // edx
  int v899; // r11d
  unsigned int v900; // r8d
  int v901; // r11d
  int v902; // r8d
  int v903; // r11d
  int v904; // r8d
  unsigned int v905; // edi
  int v906; // r8d
  int v907; // edi
  int v908; // r8d
  unsigned int v909; // edi
  int v910; // r8d
  int v911; // edx
  unsigned __int64 v912; // rax
  WCHAR *v913; // r13
  char v914; // cl
  int v915; // ebx
  int v916; // edi
  LPCWSTR v917; // rdi
  const WCHAR *v918; // rdx
  __int64 v919; // rax
  const WCHAR *v920; // rdi
  char *v921; // r13
  __int64 v922; // rcx
  unsigned __int64 v923; // rcx
  unsigned int v924; // eax
  unsigned int v925; // ecx
  const CHAR *v926; // rdx
  __int64 v927; // rax
  void **v928; // rax
  HANDLE v929; // rax
  HMODULE *v930; // rdi
  __int64 v931; // rbx
  HMODULE *v932; // rdi
  __int64 v933; // rbx
  int v934; // eax
  void *v935; // r13
  WARBIRD_DELAY_LOAD *v936; // rbx
  HANDLE v937; // rax
  void *v938; // rax
  void *v939; // rdi
  size_t v940; // rbx
  HANDLE v941; // rax
  void *v942; // rax
  WARBIRD_DELAY_LOAD *v943; // rdi
  unsigned int v944; // r13d
  unsigned int v945; // r11d
  unsigned int v946; // r11d
  unsigned int v947; // r11d
  unsigned int v948; // edi
  HANDLE v949; // rax
  _DWORD *v950; // rax
  _DWORD *v951; // rdi
  __int64 v952; // r11
  int *v953; // rcx
  unsigned int v954; // edi
  int v955; // ebx
  unsigned int *v956; // r9
  __int64 v957; // r9
  int v958; // r10d
  _DWORD *v959; // r9
  void *v960; // rcx
  int v961; // eax
  __int64 v962; // r11
  unsigned int *v963; // r9
  __int64 v964; // r9
  int v965; // r10d
  int v966; // ebx
  unsigned int *v967; // r9
  void *v968; // rcx
  unsigned int v969; // r11d
  unsigned int *v970; // r9
  __int64 v971; // r9
  int v972; // r10d
  _DWORD *v973; // r9
  unsigned __int64 *v974; // rax
  __int64 v975; // rcx
  unsigned int v976; // edi
  unsigned int *v977; // r13
  int v978; // edi
  unsigned int v979; // r9d
  _BYTE *v980; // r10
  unsigned int v981; // eax
  unsigned int v982; // edi
  HANDLE v983; // rax
  _DWORD *v984; // rbx
  unsigned int v985; // r11d
  void *v986; // rcx
  HANDLE v987; // rax
  int v988; // edi
  _QWORD *v989; // rbx
  int v990; // edi
  SIZE_T v991; // rdi
  unsigned __int8 *v992; // rax
  unsigned __int8 *v993; // r11
  unsigned __int8 v994; // dl
  SIZE_T v995; // rcx
  unsigned __int8 *v996; // rbx
  int v997; // r10d
  unsigned int v998; // r9d
  unsigned int v999; // eax
  int v1000; // r10d
  char v1001; // r9
  int v1002; // r14d
  int v1003; // r8d
  int v1004; // ecx
  unsigned int v1005; // r10d
  int v1006; // ecx
  unsigned __int8 v1007; // r8
  _BYTE *v1008; // rdx
  int v1009; // ebx
  unsigned __int8 *v1010; // rcx
  unsigned __int8 *v1011; // r11
  int v1012; // r14d
  int v1013; // r13d
  int v1014; // r15d
  int v1015; // r8d
  int v1016; // edi
  int v1017; // r10d
  int v1018; // r9d
  int v1019; // r10d
  int v1020; // r9d
  int v1021; // r10d
  unsigned int v1022; // r9d
  int v1023; // r10d
  int v1024; // r9d
  int v1025; // r10d
  int v1026; // r9d
  int v1027; // r10d
  int v1028; // r9d
  unsigned int v1029; // r10d
  unsigned int v1030; // r9d
  int v1031; // r10d
  int v1032; // r9d
  int v1033; // r10d
  int v1034; // r9d
  int v1035; // r10d
  int v1036; // r9d
  int v1037; // r10d
  int v1038; // r9d
  unsigned int v1039; // r10d
  int v1040; // r9d
  HANDLE v1041; // rax
  _DWORD *v1042; // rax
  _DWORD *v1043; // rbx
  void *v1044; // rsi
  HANDLE v1045; // rax
  void *v1046; // rax
  HANDLE v1047; // rax
  _OWORD *v1048; // rax
  HANDLE v1049; // rax
  _QWORD *v1050; // rax
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  HANDLE v1054; // rax
  void *v1055; // rsi
  HANDLE v1056; // rax
  void *v1057; // rsi
  HANDLE v1058; // rax
  void *v1059; // rsi
  HANDLE v1060; // rax
  void *v1061; // rsi
  HANDLE v1062; // rax
  HANDLE v1063; // rax
  const void **v1064; // rbx
  int v1065; // edi
  unsigned int v1066; // r9d
  unsigned int v1067; // r9d
  unsigned int v1068; // eax
  unsigned int v1069; // edi
  HANDLE v1070; // rax
  _DWORD *v1071; // rsi
  void *v1072; // rcx
  void *v1073; // rcx
  HANDLE v1074; // rax
  int v1075; // eax
  unsigned int v1076; // ecx
  int v1077; // r9d
  unsigned int v1078; // eax
  int v1079; // eax
  unsigned int v1080; // r9d
  unsigned int *v1081; // rcx
  int v1082; // ebx
  unsigned int v1083; // esi
  unsigned int v1084; // ebx
  unsigned int *v1085; // rax
  unsigned int *v1086; // rcx
  int v1087; // ebx
  unsigned int v1088; // esi
  unsigned int v1089; // r9d
  unsigned int v1090; // ebx
  unsigned int *v1091; // rax
  unsigned int v1092; // r10d
  unsigned int v1093; // r11d
  unsigned int v1094; // eax
  unsigned int v1095; // edi
  HANDLE v1096; // rax
  int *v1097; // rax
  int *v1098; // rbx
  signed int v1099; // eax
  unsigned int v1100; // r9d
  FARPROC v1101; // rax
  int v1102; // eax
  int v1103; // edi
  int v1104; // r9d
  SIZE_T v1105; // r11
  unsigned int v1106; // r11d
  int v1107; // r9d
  SIZE_T v1108; // rsi
  int v1109; // r9d
  int v1110; // r9d
  int v1111; // r9d
  unsigned int v1112; // r10d
  int v1113; // r9d
  int v1114; // r10d
  int v1115; // r11d
  HANDLE v1116; // rax
  _QWORD *v1117; // rax
  _QWORD *v1118; // rbx
  HANDLE v1119; // rax
  void *v1120; // rax
  HANDLE v1121; // rax
  void *v1122; // rax
  HANDLE v1123; // rax
  void *v1124; // rax
  void *v1125; // rsi
  HANDLE v1126; // rax
  void *v1127; // rsi
  HANDLE v1128; // rax
  void *v1129; // rsi
  HANDLE v1130; // rax
  HANDLE v1131; // rax
  unsigned int *v1132; // rbx
  void *v1133; // rsi
  HANDLE v1134; // rax
  void *v1135; // rsi
  HANDLE v1136; // rax
  void *v1137; // rsi
  HANDLE v1138; // rax
  HANDLE v1139; // rax
  char *v1140; // rdi
  unsigned __int64 v1141; // rsi
  int *v1142; // rax
  int *v1143; // r9
  unsigned __int8 v1144; // dl
  char *v1145; // r10
  int *v1146; // rbx
  int v1147; // edi
  int v1148; // r11d
  unsigned int v1149; // r8d
  char v1150; // r14
  int v1151; // eax
  int v1152; // ecx
  int v1153; // eax
  unsigned int v1154; // edi
  char v1155; // cl
  _BYTE *v1156; // r15
  int v1157; // esi
  unsigned __int8 *v1158; // r13
  int v1159; // edx
  unsigned __int16 *v1160; // rbx
  int v1161; // r12d
  int v1162; // r10d
  int v1163; // r9d
  int v1164; // eax
  int v1165; // r10d
  int v1166; // r11d
  int v1167; // r9d
  unsigned int v1168; // r8d
  int v1169; // r11d
  unsigned int v1170; // r8d
  int v1171; // r11d
  int v1172; // r8d
  unsigned int v1173; // r11d
  int v1174; // r8d
  int v1175; // r11d
  int v1176; // r8d
  unsigned int v1177; // r11d
  int v1178; // r8d
  int v1179; // r11d
  unsigned int v1180; // r8d
  int v1181; // r11d
  int v1182; // r8d
  int v1183; // r11d
  int v1184; // r8d
  unsigned int v1185; // edi
  int v1186; // r8d
  int v1187; // edi
  int v1188; // r8d
  unsigned int v1189; // edi
  int v1190; // eax
  int v1191; // ecx
  unsigned __int64 kk; // rax
  int *v1193; // rbx
  int v1194; // edi
  unsigned int v1195; // r9d
  HANDLE v1196; // rax
  int v1197; // edi
  int v1198; // r9d
  SIZE_T v1199; // r14
  int v1200; // r9d
  unsigned int v1201; // r9d
  __int64 v1202; // r10
  void *v1203; // rbx
  void *v1204; // rax
  unsigned __int64 v1205; // r9
  unsigned __int64 v1206; // r11
  unsigned int *v1207; // r9
  unsigned __int64 v1208; // r11
  int v1209; // eax
  __int64 v1210; // r9
  unsigned int v1211; // r10d
  HANDLE v1212; // rax
  HANDLE v1213; // rax
  _QWORD *v1214; // rbx
  void *v1215; // rsi
  HANDLE v1216; // rax
  void *v1217; // rsi
  HANDLE v1218; // rax
  void *v1219; // rsi
  HANDLE v1220; // rax
  HANDLE v1221; // rax
  HANDLE v1222; // rax
  void *v1223; // rbx
  HANDLE v1224; // rax
  void *v1225; // rbx
  HANDLE v1226; // rax
  void *v1227; // rbx
  HANDLE v1228; // rax
  void *v1229; // rbx
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  unsigned int *v1233; // rdi
  unsigned int v1234; // r9d
  int v1235; // r10d
  __int64 v1236; // r11
  int *v1237; // rax
  int v1238; // r9d
  int v1239; // edi
  _QWORD *v1240; // rax
  void *v1241; // rdi
  HANDLE v1242; // rax
  void *v1243; // rdi
  HANDLE v1244; // rax
  HANDLE v1245; // rax
  HANDLE v1246; // rax
  int v1247; // ebx
  int v1248; // eax
  HMODULE *v1249; // rdi
  __int64 v1250; // rsi
  int v1251; // ecx
  unsigned __int8 v1253; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1254; // [rsp+60h] [rbp-A0h]
  unsigned int v1255; // [rsp+64h] [rbp-9Ch]
  int v1256; // [rsp+64h] [rbp-9Ch]
  unsigned int v1257; // [rsp+64h] [rbp-9Ch]
  int v1258; // [rsp+64h] [rbp-9Ch]
  unsigned int v1259; // [rsp+64h] [rbp-9Ch]
  int v1260; // [rsp+64h] [rbp-9Ch]
  int v1261; // [rsp+64h] [rbp-9Ch]
  int v1262; // [rsp+64h] [rbp-9Ch]
  int v1263; // [rsp+64h] [rbp-9Ch]
  int v1264; // [rsp+64h] [rbp-9Ch]
  unsigned int v1265; // [rsp+68h] [rbp-98h]
  unsigned int v1266; // [rsp+68h] [rbp-98h]
  unsigned int v1267; // [rsp+68h] [rbp-98h]
  unsigned int v1268; // [rsp+68h] [rbp-98h]
  unsigned int v1269; // [rsp+68h] [rbp-98h]
  int v1270; // [rsp+68h] [rbp-98h]
  int v1271; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v1272; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1273; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1274; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1275; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1276; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1277; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1278; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1279; // [rsp+70h] [rbp-90h]
  int v1280; // [rsp+70h] [rbp-90h]
  int v1281; // [rsp+70h] [rbp-90h]
  int v1282; // [rsp+70h] [rbp-90h]
  int v1283; // [rsp+70h] [rbp-90h]
  int v1284; // [rsp+70h] [rbp-90h]
  int v1285; // [rsp+70h] [rbp-90h]
  unsigned int v1286; // [rsp+70h] [rbp-90h]
  int v1287; // [rsp+70h] [rbp-90h]
  int v1288; // [rsp+70h] [rbp-90h]
  int v1289; // [rsp+78h] [rbp-88h]
  int v1290; // [rsp+78h] [rbp-88h]
  int v1291; // [rsp+78h] [rbp-88h]
  unsigned int v1292; // [rsp+78h] [rbp-88h]
  unsigned int v1293; // [rsp+78h] [rbp-88h]
  unsigned int v1294; // [rsp+78h] [rbp-88h]
  int v1295; // [rsp+7Ch] [rbp-84h]
  int v1296; // [rsp+7Ch] [rbp-84h]
  int v1297; // [rsp+7Ch] [rbp-84h]
  unsigned int n; // [rsp+7Ch] [rbp-84h]
  unsigned int v1299; // [rsp+7Ch] [rbp-84h]
  int v1300; // [rsp+7Ch] [rbp-84h]
  int v1301; // [rsp+7Ch] [rbp-84h]
  int v1302; // [rsp+7Ch] [rbp-84h]
  char *v1303; // [rsp+80h] [rbp-80h]
  const WCHAR *v1304; // [rsp+80h] [rbp-80h]
  const WCHAR *v1305; // [rsp+80h] [rbp-80h]
  char *v1306; // [rsp+80h] [rbp-80h]
  WARBIRD_DELAY_LOAD *v1307; // [rsp+80h] [rbp-80h]
  SIZE_T v1308; // [rsp+80h] [rbp-80h]
  SIZE_T v1309; // [rsp+80h] [rbp-80h]
  SIZE_T v1310; // [rsp+80h] [rbp-80h]
  SIZE_T v1311; // [rsp+80h] [rbp-80h]
  SIZE_T v1312; // [rsp+80h] [rbp-80h]
  SIZE_T v1313; // [rsp+80h] [rbp-80h]
  SIZE_T v1314; // [rsp+80h] [rbp-80h]
  SIZE_T v1315; // [rsp+80h] [rbp-80h]
  SIZE_T v1316; // [rsp+80h] [rbp-80h]
  SIZE_T v1317; // [rsp+80h] [rbp-80h]
  SIZE_T v1318; // [rsp+80h] [rbp-80h]
  SIZE_T v1319; // [rsp+88h] [rbp-78h]
  SIZE_T v1320; // [rsp+88h] [rbp-78h]
  SIZE_T v1321; // [rsp+88h] [rbp-78h]
  SIZE_T v1322; // [rsp+88h] [rbp-78h]
  int v1323; // [rsp+88h] [rbp-78h]
  int v1324; // [rsp+88h] [rbp-78h]
  int v1325; // [rsp+88h] [rbp-78h]
  int v1326; // [rsp+88h] [rbp-78h]
  unsigned int v1327; // [rsp+88h] [rbp-78h]
  int v1328; // [rsp+88h] [rbp-78h]
  unsigned int v1329; // [rsp+88h] [rbp-78h]
  int v1330; // [rsp+88h] [rbp-78h]
  unsigned int v1331; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1332; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1333; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1334; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1335; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1336; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1337; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1338; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1339; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1340; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1341; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1342; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1343; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1344; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1345; // [rsp+90h] [rbp-70h]
  int v1346; // [rsp+98h] [rbp-68h]
  int v1347; // [rsp+98h] [rbp-68h]
  unsigned int v1348; // [rsp+98h] [rbp-68h]
  int v1349; // [rsp+98h] [rbp-68h]
  unsigned int v1350; // [rsp+98h] [rbp-68h]
  int v1351; // [rsp+98h] [rbp-68h]
  int v1352; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1353; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1354; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1355; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1356; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1357; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1358; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1359; // [rsp+A0h] [rbp-60h]
  int v1360; // [rsp+A0h] [rbp-60h]
  int v1361; // [rsp+A0h] [rbp-60h]
  int v1362; // [rsp+A0h] [rbp-60h]
  int v1363; // [rsp+A0h] [rbp-60h]
  unsigned int v1364; // [rsp+A0h] [rbp-60h]
  unsigned int v1365; // [rsp+A0h] [rbp-60h]
  int v1366; // [rsp+A0h] [rbp-60h]
  void *v1367; // [rsp+A8h] [rbp-58h]
  void *v1368; // [rsp+A8h] [rbp-58h]
  char *v1369; // [rsp+A8h] [rbp-58h]
  _QWORD *v1370; // [rsp+A8h] [rbp-58h]
  __int64 v1371; // [rsp+A8h] [rbp-58h]
  __int64 v1372; // [rsp+A8h] [rbp-58h]
  int v1373; // [rsp+A8h] [rbp-58h]
  int v1374; // [rsp+A8h] [rbp-58h]
  unsigned int v1375; // [rsp+A8h] [rbp-58h]
  int v1376; // [rsp+A8h] [rbp-58h]
  int v1377; // [rsp+B0h] [rbp-50h]
  int v1378; // [rsp+B0h] [rbp-50h]
  int v1379; // [rsp+B0h] [rbp-50h]
  int v1380; // [rsp+B0h] [rbp-50h]
  unsigned int v1381; // [rsp+B8h] [rbp-48h]
  SIZE_T v1382; // [rsp+B8h] [rbp-48h]
  SIZE_T v1383; // [rsp+B8h] [rbp-48h]
  SIZE_T v1384; // [rsp+B8h] [rbp-48h]
  SIZE_T v1385; // [rsp+B8h] [rbp-48h]
  void *v1386; // [rsp+B8h] [rbp-48h]
  void *v1387; // [rsp+B8h] [rbp-48h]
  void *v1388; // [rsp+B8h] [rbp-48h]
  void *v1389; // [rsp+B8h] [rbp-48h]
  SIZE_T v1390; // [rsp+B8h] [rbp-48h]
  void *v1391; // [rsp+C0h] [rbp-40h]
  int *v1392; // [rsp+C0h] [rbp-40h]
  int v1393; // [rsp+C0h] [rbp-40h]
  int v1394; // [rsp+C0h] [rbp-40h]
  int v1395; // [rsp+C0h] [rbp-40h]
  int v1396; // [rsp+C0h] [rbp-40h]
  unsigned int jj; // [rsp+C0h] [rbp-40h]
  int v1398; // [rsp+C0h] [rbp-40h]
  const void *v1399; // [rsp+C8h] [rbp-38h]
  int v1400; // [rsp+C8h] [rbp-38h]
  unsigned int v1401; // [rsp+C8h] [rbp-38h]
  unsigned int ii; // [rsp+C8h] [rbp-38h]
  char v1403; // [rsp+C8h] [rbp-38h]
  int v1404; // [rsp+C8h] [rbp-38h]
  int v1405; // [rsp+D0h] [rbp-30h]
  unsigned int v1406; // [rsp+D0h] [rbp-30h]
  int v1407; // [rsp+D0h] [rbp-30h]
  char *v1408; // [rsp+D8h] [rbp-28h]
  const void *v1409; // [rsp+D8h] [rbp-28h]
  void *v1410; // [rsp+D8h] [rbp-28h]
  void *v1411; // [rsp+D8h] [rbp-28h]
  _QWORD *v1412; // [rsp+D8h] [rbp-28h]
  unsigned int *v1413; // [rsp+D8h] [rbp-28h]
  char *v1414; // [rsp+D8h] [rbp-28h]
  int *v1415; // [rsp+E0h] [rbp-20h]
  int v1416; // [rsp+E0h] [rbp-20h]
  int v1417; // [rsp+E0h] [rbp-20h]
  int v1418; // [rsp+E0h] [rbp-20h]
  int v1419; // [rsp+E0h] [rbp-20h]
  void *v1420; // [rsp+E8h] [rbp-18h]
  void *v1421; // [rsp+E8h] [rbp-18h]
  void *v1422; // [rsp+E8h] [rbp-18h]
  int v1423; // [rsp+E8h] [rbp-18h]
  void *v1424; // [rsp+E8h] [rbp-18h]
  _BYTE *v1425; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v1426; // [rsp+F0h] [rbp-10h]
  char *v1427; // [rsp+F0h] [rbp-10h]
  WARBIRD_DELAY_LOAD *v1428; // [rsp+F0h] [rbp-10h]
  int *v1429; // [rsp+F0h] [rbp-10h]
  unsigned __int8 *v1430; // [rsp+F8h] [rbp-8h]
  void *v1431; // [rsp+F8h] [rbp-8h]
  __int64 v1432; // [rsp+F8h] [rbp-8h]
  unsigned int *v1433; // [rsp+F8h] [rbp-8h]
  void *v1434; // [rsp+F8h] [rbp-8h]
  char *v1435; // [rsp+100h] [rbp+0h]
  char *v1436; // [rsp+100h] [rbp+0h]
  void *v1437; // [rsp+100h] [rbp+0h]
  unsigned __int8 *v1438; // [rsp+100h] [rbp+0h]
  const WCHAR *v1439; // [rsp+100h] [rbp+0h]
  void *v1440; // [rsp+100h] [rbp+0h]
  unsigned __int8 *v1441; // [rsp+108h] [rbp+8h]
  unsigned int v1442; // [rsp+108h] [rbp+8h]
  int v1443; // [rsp+108h] [rbp+8h]
  int v1444; // [rsp+108h] [rbp+8h]
  void *v1445; // [rsp+110h] [rbp+10h]
  char *v1446; // [rsp+110h] [rbp+10h]
  char *v1447; // [rsp+110h] [rbp+10h]
  void *v1448; // [rsp+110h] [rbp+10h]
  void *v1449; // [rsp+110h] [rbp+10h]
  unsigned int v1450; // [rsp+118h] [rbp+18h] BYREF
  int Buffer; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v1452; // [rsp+120h] [rbp+20h]
  unsigned __int8 *v1453; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v1454; // [rsp+130h] [rbp+30h]
  WARBIRD_DELAY_LOAD *v1455; // [rsp+138h] [rbp+38h]
  int v1456; // [rsp+140h] [rbp+40h]
  unsigned int v1457; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1458; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v1459; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1460; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1461; // [rsp+158h] [rbp+58h]
  unsigned int v1462; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1463; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1464; // [rsp+164h] [rbp+64h]
  unsigned int v1465; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1466; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v1467; // [rsp+170h] [rbp+70h]
  unsigned int v1468; // [rsp+174h] [rbp+74h] BYREF
  int v1469; // [rsp+178h] [rbp+78h]
  unsigned int v1470; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v1471; // [rsp+184h] [rbp+84h]
  unsigned int v1472; // [rsp+188h] [rbp+88h] BYREF
  int v1473; // [rsp+190h] [rbp+90h]
  unsigned int v1474; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1475; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v1476; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1477; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1478; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1479; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1480; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1481; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1482; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1483; // [rsp+1BCh] [rbp+BCh] BYREF
  SIZE_T v1484; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1485; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1486; // [rsp+1CCh] [rbp+CCh]
  unsigned int v1487; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1488; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1489; // [rsp+1D8h] [rbp+D8h]
  int v1490; // [rsp+1DCh] [rbp+DCh]
  int v1491; // [rsp+1E0h] [rbp+E0h]
  unsigned int v1492; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1493; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1494; // [rsp+1ECh] [rbp+ECh] BYREF
  unsigned int v1495; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v1496; // [rsp+1F4h] [rbp+F4h]
  unsigned int v1497; // [rsp+1F8h] [rbp+F8h] BYREF
  int v1498; // [rsp+1FCh] [rbp+FCh]
  int v1499; // [rsp+200h] [rbp+100h]
  _DWORD v1500[2]; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v1501; // [rsp+20Ch] [rbp+10Ch] BYREF
  int v1502; // [rsp+210h] [rbp+110h]
  int v1503; // [rsp+214h] [rbp+114h]
  unsigned int v1504; // [rsp+218h] [rbp+118h]
  int v1505; // [rsp+21Ch] [rbp+11Ch]
  int v1506; // [rsp+220h] [rbp+120h]
  int v1507; // [rsp+224h] [rbp+124h]
  int v1508; // [rsp+228h] [rbp+128h]
  int v1509; // [rsp+22Ch] [rbp+12Ch]
  int v1510; // [rsp+230h] [rbp+130h]
  int v1511; // [rsp+234h] [rbp+134h]
  int v1512; // [rsp+238h] [rbp+138h]
  int v1513; // [rsp+23Ch] [rbp+13Ch]
  int v1514; // [rsp+240h] [rbp+140h]
  int v1515; // [rsp+244h] [rbp+144h]
  unsigned int v1516; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1517; // [rsp+24Ch] [rbp+14Ch] BYREF
  int v1518; // [rsp+250h] [rbp+150h]
  int v1519; // [rsp+254h] [rbp+154h]
  int v1520; // [rsp+258h] [rbp+158h]
  unsigned int v1521; // [rsp+25Ch] [rbp+15Ch]
  int v1522; // [rsp+260h] [rbp+160h]
  int v1523; // [rsp+264h] [rbp+164h]
  int v1524; // [rsp+268h] [rbp+168h]
  int v1525; // [rsp+26Ch] [rbp+16Ch]
  int v1526; // [rsp+270h] [rbp+170h]
  int v1527; // [rsp+274h] [rbp+174h]
  int v1528; // [rsp+278h] [rbp+178h]
  unsigned int v1529; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1530; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1531; // [rsp+284h] [rbp+184h]
  unsigned int v1532; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1533; // [rsp+28Ch] [rbp+18Ch] BYREF
  unsigned int v1534; // [rsp+290h] [rbp+190h] BYREF
  int v1535; // [rsp+298h] [rbp+198h]
  unsigned int v1536; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1537; // [rsp+2A4h] [rbp+1A4h]
  unsigned int v1538; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v1539; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1540; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1541; // [rsp+2B4h] [rbp+1B4h] BYREF
  unsigned int v1542; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1543; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1544; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v1545; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1546; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v1547; // [rsp+2CCh] [rbp+1CCh] BYREF
  unsigned int v1548; // [rsp+2D0h] [rbp+1D0h] BYREF
  SIZE_T v1549; // [rsp+2D4h] [rbp+1D4h]
  unsigned int v1550; // [rsp+2DCh] [rbp+1DCh] BYREF
  unsigned int v1551; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1552; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1553; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned int v1554; // [rsp+2ECh] [rbp+1ECh]
  unsigned int v1555; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1556; // [rsp+2F4h] [rbp+1F4h]
  unsigned int v1557; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned int v1558; // [rsp+2FCh] [rbp+1FCh]
  unsigned int v1559; // [rsp+300h] [rbp+200h] BYREF
  unsigned int v1560; // [rsp+304h] [rbp+204h] BYREF
  unsigned int v1561; // [rsp+308h] [rbp+208h]
  unsigned int v1562; // [rsp+30Ch] [rbp+20Ch] BYREF
  unsigned int v1563; // [rsp+310h] [rbp+210h] BYREF
  int v1564; // [rsp+314h] [rbp+214h]
  _DWORD v1565[2]; // [rsp+318h] [rbp+218h] BYREF
  _DWORD v1566[4]; // [rsp+320h] [rbp+220h] BYREF
  unsigned int v1567; // [rsp+330h] [rbp+230h] BYREF
  int v1568; // [rsp+334h] [rbp+234h]
  int v1569; // [rsp+338h] [rbp+238h]
  unsigned int dwBytes; // [rsp+33Ch] [rbp+23Ch] BYREF
  unsigned int dwBytes_4; // [rsp+340h] [rbp+240h] BYREF
  unsigned int v1572; // [rsp+344h] [rbp+244h] BYREF
  unsigned int v1573; // [rsp+348h] [rbp+248h] BYREF
  _DWORD *v1574; // [rsp+350h] [rbp+250h] BYREF
  unsigned int v1575; // [rsp+358h] [rbp+258h] BYREF
  unsigned int v1576; // [rsp+35Ch] [rbp+25Ch] BYREF
  unsigned int v1577; // [rsp+360h] [rbp+260h] BYREF
  unsigned int v1578; // [rsp+364h] [rbp+264h] BYREF
  int v1579; // [rsp+368h] [rbp+268h]
  unsigned __int64 v1580; // [rsp+370h] [rbp+270h]
  size_t pcchLength; // [rsp+378h] [rbp+278h] BYREF
  _DWORD *v1582; // [rsp+380h] [rbp+280h] BYREF
  _DWORD *v1583; // [rsp+388h] [rbp+288h] BYREF
  unsigned __int64 v1584; // [rsp+390h] [rbp+290h]
  _DWORD *v1585; // [rsp+398h] [rbp+298h] BYREF
  size_t v1586; // [rsp+3A0h] [rbp+2A0h] BYREF
  _DWORD *v1587; // [rsp+3A8h] [rbp+2A8h] BYREF
  _DWORD *v1588; // [rsp+3B0h] [rbp+2B0h] BYREF
  _DWORD *v1589; // [rsp+3B8h] [rbp+2B8h] BYREF
  LPVOID v1590; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int8 *v1591; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned __int64 v1592; // [rsp+3D0h] [rbp+2D0h]
  void *v1593; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 *v1594; // [rsp+3E0h] [rbp+2E0h]
  __int64 v1595; // [rsp+3E8h] [rbp+2E8h]
  void *v1596; // [rsp+3F0h] [rbp+2F0h]
  __int64 v1597; // [rsp+3F8h] [rbp+2F8h]
  LPVOID lpMem; // [rsp+400h] [rbp+300h]
  unsigned __int64 v1599; // [rsp+408h] [rbp+308h]
  LPCWSTR lpModuleName; // [rsp+410h] [rbp+310h]
  unsigned __int64 v1601; // [rsp+418h] [rbp+318h]
  wchar_t *String1; // [rsp+420h] [rbp+320h] BYREF
  void *v1603; // [rsp+428h] [rbp+328h] BYREF
  unsigned int *v1604; // [rsp+430h] [rbp+330h]
  unsigned int *v1605; // [rsp+438h] [rbp+338h]
  unsigned int *v1606; // [rsp+440h] [rbp+340h] BYREF
  unsigned int *v1607; // [rsp+448h] [rbp+348h] BYREF
  HMODULE phModule; // [rsp+450h] [rbp+350h] BYREF
  void *v1609; // [rsp+458h] [rbp+358h] BYREF
  int *v1610; // [rsp+460h] [rbp+360h]
  unsigned __int64 v1611; // [rsp+468h] [rbp+368h]
  wchar_t *v1612; // [rsp+470h] [rbp+370h] BYREF
  void *v1613; // [rsp+478h] [rbp+378h] BYREF
  unsigned __int64 v1614; // [rsp+480h] [rbp+380h] BYREF
  unsigned __int64 v1615; // [rsp+488h] [rbp+388h] BYREF
  unsigned int *v1616; // [rsp+490h] [rbp+390h] BYREF
  int *v1617; // [rsp+498h] [rbp+398h] BYREF
  int *v1618; // [rsp+4A0h] [rbp+3A0h]
  int *v1619; // [rsp+4A8h] [rbp+3A8h] BYREF
  int *v1620; // [rsp+4B0h] [rbp+3B0h]
  __int64 v1621; // [rsp+4B8h] [rbp+3B8h]
  int *v1622; // [rsp+4C0h] [rbp+3C0h] BYREF
  int *v1623; // [rsp+4C8h] [rbp+3C8h]
  LPVOID v1624; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1625; // [rsp+4D8h] [rbp+3D8h]
  LPVOID v1626; // [rsp+4E0h] [rbp+3E0h] BYREF
  int *v1627; // [rsp+4E8h] [rbp+3E8h]
  unsigned int *v1628; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned int *v1629; // [rsp+4F8h] [rbp+3F8h]
  void *v1630; // [rsp+500h] [rbp+400h] BYREF
  LPCWSTR v1631; // [rsp+508h] [rbp+408h]
  unsigned __int64 v1632; // [rsp+510h] [rbp+410h]
  void **v1633; // [rsp+518h] [rbp+418h] BYREF
  LPCWSTR v1634; // [rsp+520h] [rbp+420h]
  unsigned __int64 v1635; // [rsp+528h] [rbp+428h]
  _DWORD *v1636; // [rsp+530h] [rbp+430h] BYREF
  _BYTE *v1637; // [rsp+538h] [rbp+438h] BYREF
  unsigned __int64 v1638; // [rsp+540h] [rbp+440h]
  _QWORD *v1639; // [rsp+548h] [rbp+448h] BYREF
  WARBIRD_DELAY_LOAD *v1640; // [rsp+550h] [rbp+450h] BYREF
  wchar_t *v1641; // [rsp+558h] [rbp+458h] BYREF
  __int64 v1642; // [rsp+560h] [rbp+460h]
  __int64 v1643; // [rsp+568h] [rbp+468h] BYREF
  __int64 v1644; // [rsp+570h] [rbp+470h] BYREF
  __int64 v1645; // [rsp+578h] [rbp+478h] BYREF
  wchar_t *v1646; // [rsp+580h] [rbp+480h] BYREF
  void *Src; // [rsp+588h] [rbp+488h]
  __int64 v1648; // [rsp+590h] [rbp+490h] BYREF
  size_t Size; // [rsp+598h] [rbp+498h]
  void *v1650; // [rsp+5A0h] [rbp+4A0h]
  size_t v1651; // [rsp+5A8h] [rbp+4A8h]
  __int64 v1652; // [rsp+5B0h] [rbp+4B0h] BYREF
  LPCWSTR v1653; // [rsp+5B8h] [rbp+4B8h]
  unsigned __int64 v1654; // [rsp+5C0h] [rbp+4C0h]
  void *v1655; // [rsp+5C8h] [rbp+4C8h]
  size_t v1656; // [rsp+5D0h] [rbp+4D0h]
  void *v1657; // [rsp+5D8h] [rbp+4D8h]
  size_t v1658; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1659; // [rsp+5E8h] [rbp+4E8h]
  unsigned int *v1660; // [rsp+5F0h] [rbp+4F0h] BYREF
  unsigned int *v1661; // [rsp+5F8h] [rbp+4F8h] BYREF
  unsigned __int64 v1662; // [rsp+600h] [rbp+500h]
  unsigned int *v1663; // [rsp+608h] [rbp+508h] BYREF
  LPVOID v1664; // [rsp+610h] [rbp+510h]
  unsigned __int64 v1665; // [rsp+618h] [rbp+518h]
  void *v1666; // [rsp+620h] [rbp+520h] BYREF
  __int64 *v1667; // [rsp+628h] [rbp+528h]
  __int64 v1668; // [rsp+630h] [rbp+530h]
  void *v1669; // [rsp+638h] [rbp+538h]
  __int64 v1670; // [rsp+640h] [rbp+540h]
  LPVOID v1671; // [rsp+648h] [rbp+548h]
  SIZE_T v1672; // [rsp+650h] [rbp+550h]
  void *v1673; // [rsp+658h] [rbp+558h] BYREF
  unsigned int *v1674; // [rsp+660h] [rbp+560h]
  unsigned int *v1675; // [rsp+668h] [rbp+568h]
  unsigned int *v1676; // [rsp+670h] [rbp+570h] BYREF
  unsigned int *v1677; // [rsp+678h] [rbp+578h] BYREF
  HMODULE hModule; // [rsp+680h] [rbp+580h] BYREF
  void *v1679; // [rsp+688h] [rbp+588h] BYREF
  int *v1680; // [rsp+690h] [rbp+590h]
  unsigned __int64 v1681; // [rsp+698h] [rbp+598h]
  void *v1682; // [rsp+6A0h] [rbp+5A0h] BYREF
  unsigned __int64 v1683; // [rsp+6A8h] [rbp+5A8h] BYREF
  unsigned __int64 v1684; // [rsp+6B0h] [rbp+5B0h] BYREF
  unsigned __int64 v1685; // [rsp+6B8h] [rbp+5B8h] BYREF
  _QWORD v1686[2]; // [rsp+6C0h] [rbp+5C0h] BYREF
  _QWORD v1687[4]; // [rsp+6D0h] [rbp+5D0h] BYREF
  _DWORD *v1688; // [rsp+6F0h] [rbp+5F0h] BYREF
  __int128 v1689; // [rsp+6F8h] [rbp+5F8h]
  void *v1690; // [rsp+710h] [rbp+610h] BYREF
  unsigned __int64 *v1691; // [rsp+720h] [rbp+620h] BYREF
  size_t v1692; // [rsp+728h] [rbp+628h] BYREF
  void *v1693; // [rsp+730h] [rbp+630h]
  size_t v1694; // [rsp+738h] [rbp+638h] BYREF
  void *v1695; // [rsp+740h] [rbp+640h]
  unsigned __int64 v1696; // [rsp+748h] [rbp+648h]
  LPVOID v1697; // [rsp+750h] [rbp+650h]
  __int64 v1698; // [rsp+758h] [rbp+658h]
  unsigned __int64 v1699; // [rsp+760h] [rbp+660h]
  void *v1700; // [rsp+770h] [rbp+670h] BYREF
  void *v1701; // [rsp+780h] [rbp+680h] BYREF
  unsigned __int64 *v1702; // [rsp+790h] [rbp+690h] BYREF
  void *v1703; // [rsp+7A0h] [rbp+6A0h] BYREF
  int *v1704; // [rsp+7B0h] [rbp+6B0h] BYREF
  _DWORD *v1705; // [rsp+7C0h] [rbp+6C0h] BYREF
  unsigned __int64 v1706; // [rsp+7C8h] [rbp+6C8h]
  LPVOID v1707; // [rsp+7D0h] [rbp+6D0h]
  __int64 v1708; // [rsp+7D8h] [rbp+6D8h]
  __int64 v1709; // [rsp+7E0h] [rbp+6E0h]
  _QWORD v1710[3]; // [rsp+7E8h] [rbp+6E8h] BYREF
  int *v1711; // [rsp+800h] [rbp+700h] BYREF
  void *v1712; // [rsp+810h] [rbp+710h] BYREF
  __int128 v1713; // [rsp+818h] [rbp+718h]
  unsigned __int16 *v1714; // [rsp+828h] [rbp+728h]
  unsigned __int16 *v1715; // [rsp+830h] [rbp+730h]
  size_t *v1716; // [rsp+838h] [rbp+738h]
  _QWORD v1717[2]; // [rsp+840h] [rbp+740h] BYREF
  unsigned int v1718; // [rsp+850h] [rbp+750h]
  unsigned int v1719; // [rsp+854h] [rbp+754h]
  int v1720; // [rsp+858h] [rbp+758h]
  _QWORD v1721[2]; // [rsp+860h] [rbp+760h] BYREF
  unsigned int v1722; // [rsp+870h] [rbp+770h]
  unsigned int v1723; // [rsp+874h] [rbp+774h]
  int v1724; // [rsp+878h] [rbp+778h]
  _BYTE v1725[24]; // [rsp+880h] [rbp+780h] BYREF
  char *v1726; // [rsp+898h] [rbp+798h]
  _BYTE v1727[4]; // [rsp+8F0h] [rbp+7F0h] BYREF
  int v1728; // [rsp+8F4h] [rbp+7F4h]
  int v1729; // [rsp+8F8h] [rbp+7F8h]
  __int16 v1730; // [rsp+902h] [rbp+802h]
  __int64 v1731; // [rsp+908h] [rbp+808h]
  _BYTE v1732[4]; // [rsp+960h] [rbp+860h] BYREF
  int v1733; // [rsp+964h] [rbp+864h]
  int v1734; // [rsp+968h] [rbp+868h]
  unsigned __int16 *v1735; // [rsp+978h] [rbp+878h]
  _BYTE v1736[24]; // [rsp+9D0h] [rbp+8D0h] BYREF
  unsigned __int16 *v1737; // [rsp+9E8h] [rbp+8E8h]
  _BYTE v1738[4]; // [rsp+A40h] [rbp+940h] BYREF
  int v1739; // [rsp+A44h] [rbp+944h]
  int v1740; // [rsp+A48h] [rbp+948h]
  unsigned __int16 *v1741; // [rsp+A58h] [rbp+958h]
  _BYTE v1742[24]; // [rsp+AB0h] [rbp+9B0h] BYREF
  unsigned __int16 *v1743; // [rsp+AC8h] [rbp+9C8h]
  _BYTE v1744[4]; // [rsp+B20h] [rbp+A20h] BYREF
  int v1745; // [rsp+B24h] [rbp+A24h]
  int v1746; // [rsp+B28h] [rbp+A28h]
  void *v1747; // [rsp+B38h] [rbp+A38h]
  _BYTE v1748[4]; // [rsp+B90h] [rbp+A90h] BYREF
  int v1749; // [rsp+B94h] [rbp+A94h]
  int v1750; // [rsp+B98h] [rbp+A98h]
  char *v1751; // [rsp+BA8h] [rbp+AA8h]
  _BYTE v1752[24]; // [rsp+C00h] [rbp+B00h] BYREF
  SIZE_T v1753; // [rsp+C18h] [rbp+B18h]
  int v1754; // [rsp+C70h] [rbp+B70h] BYREF
  int v1755; // [rsp+C74h] [rbp+B74h]
  void *v1756; // [rsp+C78h] [rbp+B78h]
  void *v1757; // [rsp+C80h] [rbp+B80h]
  void *v1758; // [rsp+C88h] [rbp+B88h]
  SIZE_T v1759; // [rsp+C90h] [rbp+B90h]
  void *v1760; // [rsp+C98h] [rbp+B98h]
  __int64 v1761; // [rsp+CA0h] [rbp+BA0h]
  int v1762; // [rsp+CA8h] [rbp+BA8h]
  __int128 v1763; // [rsp+CACh] [rbp+BACh] BYREF
  __int128 v1764; // [rsp+CBCh] [rbp+BBCh] BYREF
  unsigned int v1765; // [rsp+CCCh] [rbp+BCCh] BYREF
  unsigned int v1766; // [rsp+CD0h] [rbp+BD0h]
  unsigned int v1767; // [rsp+CD4h] [rbp+BD4h]
  unsigned int v1768; // [rsp+CD8h] [rbp+BD8h]
  __int64 v1769; // [rsp+CE0h] [rbp+BE0h]
  unsigned __int64 v1770; // [rsp+CE8h] [rbp+BE8h]
  unsigned __int64 v1771; // [rsp+CF0h] [rbp+BF0h]
  __int64 v1772; // [rsp+CF8h] [rbp+BF8h]
  __int64 v1773; // [rsp+D00h] [rbp+C00h] BYREF
  __int64 v1774; // [rsp+D08h] [rbp+C08h]
  __int64 v1775; // [rsp+D10h] [rbp+C10h] BYREF
  unsigned int v1776; // [rsp+D18h] [rbp+C18h]
  int v1777; // [rsp+D1Ch] [rbp+C1Ch]
  __int64 v1778; // [rsp+D20h] [rbp+C20h] BYREF
  __int64 v1779; // [rsp+D28h] [rbp+C28h]
  __int64 v1780; // [rsp+D30h] [rbp+C30h] BYREF
  __int64 v1781; // [rsp+D38h] [rbp+C38h]
  __int64 v1782; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v1783; // [rsp+D48h] [rbp+C48h]
  char v1784[12]; // [rsp+D50h] [rbp+C50h] BYREF
  unsigned int v1785; // [rsp+D5Ch] [rbp+C5Ch]
  _DWORD v1786[5]; // [rsp+D70h] [rbp+C70h] BYREF
  char v1787[8]; // [rsp+D84h] [rbp+C84h] BYREF
  _DWORD v1788[3]; // [rsp+D8Ch] [rbp+C8Ch] BYREF
  _DWORD v1789[5]; // [rsp+D98h] [rbp+C98h] BYREF
  int v1790; // [rsp+DACh] [rbp+CACh] BYREF
  _DWORD v1791[3]; // [rsp+DB4h] [rbp+CB4h] BYREF
  _DWORD v1792[4]; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int128 v1793; // [rsp+DD0h] [rbp+CD0h]
  __int64 v1794; // [rsp+DE0h] [rbp+CE0h]
  int v1795; // [rsp+DE8h] [rbp+CE8h]
  _DWORD v1796[4]; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int128 v1797; // [rsp+E00h] [rbp+D00h]
  __int64 v1798; // [rsp+E10h] [rbp+D10h]
  int v1799; // [rsp+E18h] [rbp+D18h]
  _DWORD v1800[4]; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1801; // [rsp+E30h] [rbp+D30h]
  __int64 v1802; // [rsp+E40h] [rbp+D40h]
  int v1803; // [rsp+E48h] [rbp+D48h]
  _DWORD v1804[4]; // [rsp+E50h] [rbp+D50h] BYREF
  __int128 v1805; // [rsp+E60h] [rbp+D60h]
  __int64 v1806; // [rsp+E70h] [rbp+D70h]
  int v1807; // [rsp+E78h] [rbp+D78h]
  _DWORD v1808[4]; // [rsp+E80h] [rbp+D80h] BYREF
  __int128 v1809; // [rsp+E90h] [rbp+D90h]
  __int64 v1810; // [rsp+EA0h] [rbp+DA0h]
  int v1811; // [rsp+EA8h] [rbp+DA8h]
  _DWORD v1812[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1813; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1814[34]; // [rsp+ECCh] [rbp+DCCh] BYREF
  _DWORD v1815[6]; // [rsp+F10h] [rbp+E10h] BYREF
  char v1816; // [rsp+F2Ah] [rbp+E2Ah]
  unsigned __int16 v1817[34]; // [rsp+F2Ch] [rbp+E2Ch] BYREF
  _DWORD v1818[6]; // [rsp+F70h] [rbp+E70h] BYREF
  char v1819; // [rsp+F8Ah] [rbp+E8Ah]
  unsigned __int16 v1820[34]; // [rsp+F8Ch] [rbp+E8Ch] BYREF
  _BYTE v1821[68]; // [rsp+FD0h] [rbp+ED0h] BYREF
  __int16 v1822; // [rsp+1014h] [rbp+F14h]
  unsigned __int16 v1823; // [rsp+1076h] [rbp+F76h]
  __int64 v1824; // [rsp+107Ch] [rbp+F7Ch]
  _QWORD v1825[6]; // [rsp+10B0h] [rbp+FB0h] BYREF
  int v1826; // [rsp+10E0h] [rbp+FE0h] BYREF
  _DWORD v1827[14]; // [rsp+10E8h] [rbp+FE8h] BYREF
  _QWORD v1828[20]; // [rsp+1120h] [rbp+1020h] BYREF
  int v1829; // [rsp+11C0h] [rbp+10C0h] BYREF
  __int16 v1830; // [rsp+11C4h] [rbp+10C4h]
  _BYTE v1831[176]; // [rsp+11D0h] [rbp+10D0h] BYREF
  WCHAR Filename[264]; // [rsp+1280h] [rbp+1180h] BYREF

  v0 = 0;
  v1513 = 0;
  v1591 = 0LL;
  v1519 = 0;
  v1520 = 0;
  v1521 = 0;
  v1453 = 0LL;
  v1522 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1 = g_WarbirdSecureFunctionsRefCount;
  v1452 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_47;
  v1295 = 0;
  lpModuleName = 0LL;
  v1601 = 0LL;
  v2 = (char *)MemoryAlloc(0x338uLL);
  v1272 = (unsigned __int16 *)v2;
  if ( v2 )
  {
    v3 = 0;
    v1525 = 0;
    v1523 = 0;
    v4 = v2 + 7;
    v5 = 0;
    v6 = (unsigned __int8 *)&unk_18002CE92;
    v7 = -1;
    v8 = 0;
    v9 = 103LL;
    do
    {
      v10 = *(v6 - 1) | (*(v6 - 2) << 8);
      v11 = v6[2] << 8;
      v12 = *v6;
      v6 += 8;
      v13 = *(v6 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v13 ^ v8;
      v15 = *(v6 - 3) | ((*(v6 - 4) | ((*(v6 - 5) | v11) << 8)) << 8);
      v16 = v3 ^ v15 ^ v14 ^ 0xAC987321;
      v17 = (__ROL4__(v16, 10) + 4991 * __ROL4__(v16 + 1419157410, 5)) ^ v14;
      v18 = (43881 * __ROR4__(v17 + 133239679, 9) - __ROL4__(v17, 2)) ^ v16;
      v19 = (24670 * v18 - (v18 >> 13) - 123127970) ^ v17;
      v20 = (2033 * __ROL4__(v19 ^ 0xAB69, 6) - __ROL4__(v19, 2)) ^ v18;
      v21 = (133239679 - (v20 ^ 0xAB69605E)) ^ v19;
      v22 = (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6) ^ v20;
      v23 = (__ROL4__(v22, 2) + 24670 * __ROR4__(v22 + 133239679, 15)) ^ v21;
      v24 = (2033 * __ROR4__(v23 + 1419157410, 14) - __ROL4__(v23, 8)) ^ v22;
      v25 = __ROR4__(v24, 10) ^ (4991 * __ROR4__(v24 ^ 0xAB69605E, 12)) ^ v23;
      v26 = v24 ^ (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1));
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
      v1523 = v7 ^ v38;
      v7 = v15;
      v39 = v5 ^ __ROL4__(v38, 2) ^ (24670 * __ROL4__(v38 ^ 0x7F1137F, 4));
      v5 = v13;
      v1525 = v39 ^ v37;
      *(v4 - 4) = v39 ^ v37;
      v1525 = __ROR4__(v1525, 8);
      *v4 = v1523;
      v4 += 8;
      v1523 = __ROR4__(v1523, 8);
      *(v4 - 13) = v1525;
      v1525 = __ROR4__(v1525, 8);
      *(v4 - 9) = v1523;
      v1523 = __ROR4__(v1523, 8);
      *(v4 - 14) = v1525;
      v1525 = __ROR4__(v1525, 8);
      *(v4 - 10) = v1523;
      v1523 = __ROR4__(v1523, 8);
      *(v4 - 15) = v1525;
      *(v4 - 11) = v1523;
      v8 = __ROR4__(v1525, 8);
      v3 = __ROR4__(v1523, 8);
      v1525 = v8;
      v1523 = v3;
      --v9;
    }
    while ( v9 );
    v40 = v1272;
    v41 = 0LL;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    do
      v42 ^= *((_BYTE *)v1272 + v41++);
    while ( v41 < 0x338 );
    if ( v42 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1272;
      v45 = 0;
      v40 = 0LL;
      v1601 = 824LL;
    }
    else
    {
      v45 = -1073425151;
    }
    if ( v40 )
      MemoryFree(v40);
    if ( v45 >= 0 )
    {
      i = lpModuleName;
      HIBYTE(lpModuleName[v1601 / 2 - 1]) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( !*(_BYTE *)i )
        goto LABEL_38;
      while ( 1 )
      {
        v47 = i;
        v48 = -1LL;
        do
          ++v48;
        while ( i[v48] );
        v49 = &i[v48];
        v50 = (char *)&WARBIRD::g_arModuleInfo + 24 * v44;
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
        for ( i = v49 + 3; v54 < v53; v1295 = v58 + 1 )
        {
          v55 = (const CHAR *)i;
          v56 = -1LL;
          do
            ++v56;
          while ( *((_BYTE *)i + v56) );
          i = (LPCWSTR)((char *)i + v56 + 1);
          if ( v43 < 0 )
          {
            v58 = v1295;
          }
          else
          {
            ProcAddress = (void **)GetProcAddress(*(HMODULE *)v50, v55);
            if ( !ProcAddress )
              goto LABEL_38;
            v58 = v1295;
            (&WARBIRD::g_FuncAddress)[v1295] = ProcAddress;
          }
          ++v54;
        }
        ++v44;
        if ( !*(_BYTE *)i )
          goto LABEL_38;
      }
    }
  }
  v43 = -1073741702;
LABEL_38:
  if ( lpModuleName )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpModuleName);
  }
  if ( v43 >= 0 )
  {
    v1 = g_WarbirdSecureFunctionsRefCount;
LABEL_47:
    g_WarbirdSecureFunctionsRefCount = v1 + 1;
    goto LABEL_48;
  }
  v60 = 4LL;
  v61 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v61 )
      FreeLibrary(*v61);
    v61 += 3;
    --v60;
  }
  while ( v60 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
LABEL_48:
  v62 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v63 = 0;
  String1 = 0LL;
  v1612 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_96;
  v64 = ((__int64 (*)(void))off_180036110[0])();
  if ( !v64 )
  {
LABEL_50:
    LastError = GetLastError();
    v63 = LastError;
    if ( LastError > 0 )
      v63 = (unsigned __int16)LastError | 0x80070000;
    if ( v63 >= 0 )
      v63 = -2147467259;
    goto LABEL_97;
  }
  v1641 = 0LL;
  v66 = 0LL;
  for ( j = 0LL; ; v1641 = j )
  {
    v68 = 0LL;
    if ( j )
      v68 = j;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180036130[0])(
           v64,
           2LL,
           v68,
           v66,
           &v1544) )
    {
      String1 = j;
      goto LABEL_69;
    }
    v69 = GetLastError();
    if ( v69 != 122 )
      break;
    if ( j )
      goto LABEL_63;
    j = (wchar_t *)MemoryAlloc(v1544);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1641);
    if ( !j )
    {
      v63 = -2147024882;
LABEL_69:
      v1641 = 0LL;
      goto LABEL_70;
    }
    v66 = v1544;
  }
  if ( !v69 )
  {
LABEL_63:
    v63 = -2147467259;
    goto LABEL_70;
  }
  if ( v69 > 0 )
    v63 = (unsigned __int16)v69 | 0x80070000;
  else
    v63 = v69;
LABEL_70:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1641);
  if ( v63 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v71 = ((__int64 (__fastcall *)(_QWORD))off_180036128[0])(CurrentThreadId);
    if ( !v71 )
      goto LABEL_50;
    v1646 = 0LL;
    v63 = 0;
    v72 = 0LL;
    for ( k = 0LL; ; v1646 = k )
    {
      v74 = 0LL;
      if ( k )
        v74 = k;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180036130[0])(
             v71,
             2LL,
             v74,
             v72,
             &v1567) )
      {
        v1612 = k;
        goto LABEL_87;
      }
      v75 = GetLastError();
      if ( v75 != 122 )
        break;
      if ( k )
        goto LABEL_81;
      k = (wchar_t *)MemoryAlloc(v1567);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1646);
      if ( !k )
      {
        v63 = -2147024882;
LABEL_87:
        v1646 = 0LL;
        goto LABEL_88;
      }
      v72 = v1567;
    }
    if ( !v75 )
    {
LABEL_81:
      v63 = -2147467259;
      goto LABEL_88;
    }
    v63 = v75 > 0 ? (unsigned __int16)v75 | 0x80070000 : v75;
LABEL_88:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1646);
    if ( v63 >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1612 && !wcscmp_0(v1612, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          goto LABEL_50;
        if ( (Buffer & 0xF) == 0 )
          v62 = 1;
      }
LABEL_96:
      v1522 = v62;
    }
  }
LABEL_97:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1612);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&String1);
  v77 = v1522;
  if ( v63 < 0 )
    v77 = 0;
  v1522 = v77;
  v1521 = 0;
  v78 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1453, v78);
  v1441 = v1453;
  if ( v1453 )
  {
    v1695 = 0LL;
    v1696 = 0LL;
    v1697 = 0LL;
    v80 = 0LL;
    v1568 = 0;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v81 = 0LL;
    v1569 = 0;
    Size = 160LL;
    v82 = GetProcessHeap();
    v83 = (unsigned __int16 *)HeapAlloc(v82, 8u, 0xA0uLL);
    v1319 = 3LL;
    v1273 = v83;
    v84 = v83;
    if ( !v83 )
    {
      v79 = -1073741801;
      v1405 = -1073741801;
      goto LABEL_682;
    }
    memcpy_0(v83, Src, Size);
    v85 = (unsigned int)Size;
    v80 = v84;
    v1353 = v84;
    v1651 = 8LL;
    v1650 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v86 = GetProcessHeap();
    v87 = HeapAlloc(v86, 8u, 8uLL);
    v1367 = v87;
    v88 = v87;
    if ( !v87 )
    {
      v79 = -1073741801;
      v81 = 0LL;
      v1405 = -1073741801;
      goto LABEL_682;
    }
    memcpy_0(v87, v1650, v1651);
    v89 = v1651;
    v1391 = v88;
    v1580 = __rdtsc();
    dwBytes = 0;
    v90 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v91 = v1504;
    v79 = v90;
    v1405 = v90;
    if ( v90 >= 0 )
      v91 = dwBytes_4;
    v1504 = v91;
    if ( v90 < 0 )
      goto LABEL_681;
    v92 = RtlUIntAdd(0LL, v91, &dwBytes);
    v79 = v92 | 0x10000000;
    v1405 = v92 | 0x10000000;
    if ( v92 < 0 )
      goto LABEL_681;
    v94 = RtlUIntAdd(v93, (unsigned int)v85, &v1572);
    v1405 = v94;
    v79 = v94;
    if ( v94 >= 0 )
      v91 = v1572;
    v1504 = v91;
    if ( v94 < 0 )
      goto LABEL_681;
    v95 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v97 | v95;
    v1405 = v97 | v95;
    if ( (v97 | v95) < 0 )
      goto LABEL_681;
    v98 = RtlUIntAdd(v96, v89, &v1573);
    v1405 = v98;
    v79 = v98;
    if ( v98 >= 0 )
      v91 = v1573;
    v1504 = v91;
    if ( v98 < 0 )
      goto LABEL_681;
    v99 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v101 | v99;
    v1405 = v101 | v99;
    if ( (v101 | v99) < 0 )
      goto LABEL_681;
    v102 = RtlUIntAdd(v100, v100 + 4, &v1575);
    v1405 = v102;
    v79 = v102;
    if ( v102 >= 0 )
      v91 = v1575;
    v1504 = v91;
    if ( v102 < 0 )
      goto LABEL_681;
    v103 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v106 | v103;
    v1405 = v106 | v103;
    if ( (v106 | v103) < 0 )
      goto LABEL_681;
    if ( StringCchLengthW(v105, v104, &pcchLength) < 0 )
    {
LABEL_122:
      v79 = -1073741762;
      goto LABEL_680;
    }
    v108 = RtlUIntAdd(v107, (unsigned int)(2 * ++pcchLength), &v1576);
    v1405 = v108;
    v79 = v108;
    if ( v108 >= 0 )
      v91 = v1576;
    v1504 = v91;
    if ( v108 < 0 )
      goto LABEL_681;
    v109 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v111 | v109;
    v1405 = v111 | v109;
    if ( (v111 | v109) < 0 )
      goto LABEL_681;
    v112 = RtlUIntAdd(v110, v110, &v1577);
    v1405 = v112;
    v79 = v112;
    if ( v112 >= 0 )
      v91 = v1577;
    v1504 = v91;
    if ( v112 < 0 )
      goto LABEL_681;
    v113 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v115 | v113;
    v1405 = v115 | v113;
    if ( (v115 | v113) < 0 )
      goto LABEL_681;
    v116 = RtlUIntAdd(v114, v114, &v1578);
    v1405 = v116;
    v79 = v116;
    if ( v116 >= 0 )
      v91 = v1578;
    v1504 = v91;
    if ( v116 < 0 )
      goto LABEL_681;
    v117 = RtlUIntAdd(dwBytes, v91, &dwBytes);
    v79 = v118 | v117;
    v1405 = v118 | v117;
    if ( (v118 | v117) < 0 )
      goto LABEL_681;
    HIDWORD(v1694) = dwBytes;
    v119 = dwBytes;
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, v119);
    v122 = v121;
    if ( !v121 )
    {
      v79 = -1073741801;
      goto LABEL_680;
    }
    v1695 = v121;
    LODWORD(v1694) = 0;
    v1456 = 0;
    v79 = RtlULongLongAdd(v121, 4LL, &v1688);
    v1405 = v79;
    v124 = 0;
    if ( v79 >= 0 )
    {
      if ( v122 + 2 > (_DWORD *)((char *)v122 + HIDWORD(v1694)) )
        goto LABEL_139;
      v125 = v1688;
      *v122 = v123;
      *v125 = v1456;
      v124 = v1694 + 1;
      LODWORD(v1694) = v1694 + 1;
    }
    if ( v79 < 0 )
      goto LABEL_681;
    if ( (_DWORD)v85 )
    {
      if ( v1695 )
      {
        v129 = v1695;
        v1582 = v1695;
        if ( v124 )
        {
          while ( 1 )
          {
            v130 = RtlUIntAdd((unsigned int)v123, (unsigned int)*v129, &v1459);
            v1405 = v130;
            v79 = v130;
            if ( v130 >= 0 )
              v131 = v1459;
            v1458 = v131;
            if ( v130 < 0 )
              break;
            v1405 = RtlULongLongAdd(v129, v131, &v1582);
            v79 = v1405;
            if ( v1405 < 0 )
              break;
            v129 = v1582;
            if ( v132 + 1 >= (unsigned int)v1694 )
              goto LABEL_155;
          }
        }
        else
        {
LABEL_155:
          v1405 = RtlULongLongAdd(v129, v123, &v1700);
          v79 = v1405;
          if ( v1405 >= 0 )
          {
            if ( (char *)v129 + v85 + 4 > (char *)v1695 + HIDWORD(v1694) )
              goto LABEL_139;
            v133 = v1700;
            *v129 = v85;
            memcpy_0(v133, v1273, v85);
            LODWORD(v1694) = v1694 + 1;
            v123 = 4LL;
          }
        }
      }
      else
      {
        v126 = RtlUIntAdd((unsigned int)v123, (unsigned int)v85, &v1457);
        v127 = v1458;
        v79 = v126;
        v1405 = v126;
        if ( v126 >= 0 )
          v127 = v1457;
        v1458 = v127;
        if ( v126 >= 0 )
        {
          v1405 = RtlUIntAdd(HIDWORD(v1694), v127, (char *)&v1694 + 4);
          v79 = v1405;
          if ( v1405 >= 0 )
          {
            LODWORD(v1694) = v128 + v1694;
            goto LABEL_160;
          }
        }
      }
    }
    else
    {
      v79 = -1073741811;
      v1405 = -1073741811;
    }
    if ( v79 < 0 )
      goto LABEL_681;
LABEL_160:
    if ( v89 )
    {
      if ( v1695 )
      {
        v137 = v1695;
        v1583 = v1695;
        if ( (_DWORD)v1694 )
        {
          while ( 1 )
          {
            v138 = RtlUIntAdd((unsigned int)v123, (unsigned int)*v137, &v1462);
            v1405 = v138;
            v79 = v138;
            if ( v138 >= 0 )
              v139 = v1462;
            v1461 = v139;
            if ( v138 < 0 )
              break;
            v1405 = RtlULongLongAdd(v137, v139, &v1583);
            v79 = v1405;
            if ( v1405 < 0 )
              break;
            v137 = v1583;
            if ( v140 + 1 >= (unsigned int)v1694 )
              goto LABEL_173;
          }
        }
        else
        {
LABEL_173:
          v1405 = RtlULongLongAdd(v137, v123, &v1701);
          v79 = v1405;
          if ( v1405 >= 0 )
          {
            if ( (char *)v137 + v89 + 4 > (char *)v1695 + HIDWORD(v1694) )
              goto LABEL_139;
            v141 = v1701;
            *v137 = v89;
            memcpy_0(v141, v1367, v89);
            LODWORD(v1694) = v1694 + 1;
          }
        }
      }
      else
      {
        v134 = RtlUIntAdd((unsigned int)v123, v89, &v1460);
        v135 = v1461;
        v79 = v134;
        v1405 = v134;
        if ( v134 >= 0 )
          v135 = v1460;
        v1461 = v135;
        if ( v134 >= 0 )
        {
          v1405 = RtlUIntAdd(HIDWORD(v1694), v135, (char *)&v1694 + 4);
          v79 = v1405;
          if ( v1405 >= 0 )
          {
            LODWORD(v1694) = v1694 + 1;
            goto LABEL_179;
          }
        }
      }
    }
    else
    {
      v79 = -1073741811;
      v1405 = -1073741811;
    }
    if ( v79 < 0 )
      goto LABEL_681;
    v136 = 4LL;
LABEL_179:
    v1584 = v1580;
    if ( v1695 )
    {
      v145 = v1695;
      v1585 = v1695;
      if ( (_DWORD)v1694 )
      {
        while ( 1 )
        {
          v146 = RtlUIntAdd((unsigned int)v136, (unsigned int)*v145, &v1465);
          v1405 = v146;
          v79 = v146;
          if ( v146 >= 0 )
            v147 = v1465;
          v1464 = v147;
          if ( v146 < 0 )
            break;
          v1405 = RtlULongLongAdd(v145, v147, &v1585);
          v79 = v1405;
          if ( v1405 < 0 )
            break;
          v145 = v1585;
          if ( v148 + 1 >= (unsigned int)v1694 )
            goto LABEL_191;
        }
      }
      else
      {
LABEL_191:
        v1405 = RtlULongLongAdd(v145, v136, &v1702);
        v79 = v1405;
        if ( v1405 >= 0 )
        {
          v143 = (const wchar_t *)((char *)v1695 + HIDWORD(v1694));
          if ( v145 + 3 > (_DWORD *)v143 )
            goto LABEL_139;
          v149 = v1702;
          *v145 = 8;
          *v149 = v1584;
          LODWORD(v1694) = v1694 + 1;
        }
      }
    }
    else
    {
      v142 = RtlUIntAdd((unsigned int)v136, 8LL, &v1463);
      v144 = v1464;
      v79 = v142;
      v1405 = v142;
      if ( v142 >= 0 )
        v144 = v1463;
      v1464 = v144;
      if ( v142 >= 0 )
      {
        v1405 = RtlUIntAdd(HIDWORD(v1694), v144, (char *)&v1694 + 4);
        v79 = v1405;
        if ( v1405 >= 0 )
        {
          LODWORD(v1694) = v1694 + 1;
          goto LABEL_195;
        }
      }
    }
    if ( v79 < 0 )
      goto LABEL_681;
LABEL_195:
    if ( StringCchLengthW(v143, v144, &v1586) < 0 )
      goto LABEL_122;
    v1405 = RtlULongLongAdd(v1586, 1LL, &v1586);
    v79 = v1405;
    if ( v1405 >= 0 )
    {
      if ( 2 * (_DWORD)v1586 )
      {
        if ( v1695 )
        {
          v153 = v1695;
          v1587 = v1695;
          if ( (_DWORD)v1694 )
          {
            while ( 1 )
            {
              v154 = RtlUIntAdd(4LL, (unsigned int)*v153, &v1468);
              v1405 = v154;
              v79 = v154;
              if ( v154 >= 0 )
                v156 = v1468;
              v1467 = v156;
              if ( v154 < 0 )
                break;
              v1405 = RtlULongLongAdd(v153, v156, &v1587);
              v79 = v1405;
              if ( v1405 < 0 )
                goto LABEL_214;
              v153 = v1587;
              if ( v157 + 1 >= (unsigned int)v1694 )
                goto LABEL_210;
            }
            v150 = v155;
          }
          else
          {
LABEL_210:
            v1405 = RtlULongLongAdd(v153, 4LL, &v1703);
            v79 = v1405;
            if ( v1405 >= 0 )
            {
              if ( (char *)v153 + v158 + 4 <= (char *)v1695 + HIDWORD(v1694) )
              {
                v159 = v1703;
                *v153 = v158;
                memcpy_0(v159, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v158);
                LODWORD(v1694) = v1694 + 1;
LABEL_214:
                v150 = 4LL;
              }
              else
              {
                v79 = -1073741789;
                v1405 = -1073741789;
              }
            }
          }
        }
        else
        {
          v151 = RtlUIntAdd((unsigned int)v150, (unsigned int)(2 * v1586), &v1466);
          v152 = v1467;
          v79 = v151;
          v1405 = v151;
          if ( v151 >= 0 )
            v152 = v1466;
          v1467 = v152;
          if ( v151 >= 0 )
          {
            v1405 = RtlUIntAdd(HIDWORD(v1694), v152, (char *)&v1694 + 4);
            v79 = v1405;
            if ( v1405 >= 0 )
            {
              LODWORD(v1694) = v1694 + 1;
              v79 = 0;
              v1405 = 0;
            }
          }
        }
      }
      else
      {
        v79 = -1073741811;
        v1405 = -1073741811;
      }
    }
    if ( v79 < 0 )
      goto LABEL_681;
    v1469 = v1522;
    if ( v1695 )
    {
      v162 = v1695;
      v1588 = v1695;
      if ( (_DWORD)v1694 )
      {
        while ( 1 )
        {
          v163 = RtlUIntAdd((unsigned int)v150, (unsigned int)*v162, &v1472);
          v1405 = v163;
          v79 = v163;
          if ( v163 >= 0 )
            v164 = v1472;
          v1471 = v164;
          if ( v163 < 0 )
            break;
          v1405 = RtlULongLongAdd(v162, v164, &v1588);
          v79 = v1405;
          if ( v1405 < 0 )
            break;
          v162 = v1588;
          if ( v165 + 1 >= (unsigned int)v1694 )
            goto LABEL_230;
        }
      }
      else
      {
LABEL_230:
        v1405 = RtlULongLongAdd(v162, v150, &v1704);
        v79 = v1405;
        if ( v1405 >= 0 )
        {
          if ( v162 + 2 > (_DWORD *)((char *)v1695 + HIDWORD(v1694)) )
            goto LABEL_232;
          v166 = v1704;
          *v162 = v150;
          *v166 = v1469;
          LODWORD(v1694) = v1694 + 1;
        }
      }
    }
    else
    {
      v160 = RtlUIntAdd((unsigned int)v150, (unsigned int)v150, &v1470);
      v161 = v1471;
      v79 = v160;
      v1405 = v160;
      if ( v160 >= 0 )
        v161 = v1470;
      v1471 = v161;
      if ( v160 >= 0 )
      {
        v1405 = RtlUIntAdd(HIDWORD(v1694), v161, (char *)&v1694 + 4);
        v79 = v1405;
        if ( v1405 >= 0 )
        {
          LODWORD(v1694) = v1694 + 1;
LABEL_235:
          v1473 = v150;
          if ( !v1695 )
          {
            v167 = RtlUIntAdd((unsigned int)v150, (unsigned int)v150, &v1474);
            v168 = v1475;
            v79 = v167;
            v1405 = v167;
            if ( v167 >= 0 )
              v168 = v1474;
            v1475 = v168;
            if ( v167 >= 0 )
            {
              v1405 = RtlUIntAdd(HIDWORD(v1694), v168, (char *)&v1694 + 4);
              v79 = v1405;
              if ( v1405 >= 0 )
              {
                LODWORD(v1694) = v1694 + 1;
                goto LABEL_251;
              }
            }
            goto LABEL_250;
          }
          v169 = v1695;
          v1589 = v1695;
          if ( (_DWORD)v1694 )
          {
            do
            {
              v170 = RtlUIntAdd((unsigned int)v150, (unsigned int)*v169, &v1476);
              v1405 = v170;
              v79 = v170;
              if ( v170 >= 0 )
                v171 = v1476;
              v1475 = v171;
              if ( v170 < 0 )
                goto LABEL_250;
              v1405 = RtlULongLongAdd(v169, v171, &v1589);
              v79 = v1405;
              if ( v1405 < 0 )
                goto LABEL_250;
              v169 = v1589;
            }
            while ( v172 + 1 < (unsigned int)v1694 );
          }
          v1405 = RtlULongLongAdd(v169, v150, &v1705);
          v79 = v1405;
          if ( v1405 < 0 )
          {
LABEL_250:
            if ( v79 < 0 )
              goto LABEL_681;
LABEL_251:
            v174 = RtlUIntAdd((unsigned int)v150, (unsigned int)v150, &v1477);
            v176 = v1478;
            v79 = v174;
            v1405 = v174;
            if ( v174 >= 0 )
              v176 = v1477;
            v1478 = v176;
            if ( v174 < 0 )
              goto LABEL_276;
            v1479 = v176;
            v177 = RtlUIntAdd(v175, 8LL, &v1480);
            v1405 = v177;
            v179 = v178;
            v79 = v177;
            if ( v177 >= 0 )
              v179 = v1480;
            v1478 = v179;
            if ( v177 < 0 )
              goto LABEL_276;
            v1405 = RtlUIntAdd(v178, v179, &v1479);
            v79 = v1405;
            if ( v1405 < 0 )
              goto LABEL_276;
            v181 = RtlUIntAdd(v180, v180, &v1481);
            v1405 = v181;
            v79 = v181;
            if ( v181 >= 0 )
              v179 = v1481;
            v1478 = v179;
            if ( v181 < 0 )
              goto LABEL_276;
            v1405 = RtlUIntAdd(v1479, v179, &v1479);
            v79 = v1405;
            if ( v1405 < 0 )
              goto LABEL_276;
            v183 = RtlUIntAdd(v182, v182, &v1482);
            v1405 = v183;
            v79 = v183;
            if ( v183 >= 0 )
              v179 = v1482;
            v1478 = v179;
            if ( v183 < 0 )
              goto LABEL_276;
            v1405 = RtlUIntAdd(v1479, v179, &v1479);
            v79 = v1405;
            if ( v1405 < 0 )
              goto LABEL_276;
            v185 = RtlUIntAdd(v184, v184, &v1483);
            v1405 = v185;
            v79 = v185;
            if ( v185 >= 0 )
              v179 = v1483;
            v1478 = v179;
            if ( v185 < 0 )
              goto LABEL_276;
            v1405 = RtlUIntAdd(v1479, v179, &v1479);
            v79 = v1405;
            if ( v1405 < 0 )
              goto LABEL_276;
            v187 = RtlUIntAdd(v186, v186, &v1450);
            v1405 = v187;
            v79 = v187;
            if ( v187 >= 0 )
              v179 = v1450;
            v1478 = v179;
            if ( v187 < 0 )
            {
LABEL_276:
              v188 = v1450;
            }
            else
            {
              v79 = RtlUIntAdd(v1479, v179, &v1479);
              v1405 = v79;
              v188 = v1450;
              if ( v79 >= 0 )
                v188 = v1479;
            }
            v1255 = v188;
            if ( v79 < 0 )
              goto LABEL_681;
            v189 = 0LL;
            v1274 = 0LL;
            v190 = 0LL;
            v1590 = 0LL;
            v1368 = 0LL;
            v1265 = 0;
            v1415 = 0LL;
            v1484 = 0LL;
            v1332 = 0LL;
            v1303 = 0LL;
            v1592 = __rdtsc();
            v1485 = 8;
            v191 = RtlUIntAdd(8LL, HIDWORD(v1694), &v1485);
            if ( v191 >= 0 )
            {
              v192 = (v1485 + 7) & 0xFFFFFFF8;
              if ( v192 >= v1485 )
              {
                v1485 = (v1485 + 7) & 0xFFFFFFF8;
                v193 = v192;
                v194 = GetProcessHeap();
                v195 = HeapAlloc(v194, 8u, v193);
                if ( v195 )
                {
                  v1593 = v195;
                  *v195 = v1694;
                  v191 = RtlULongLongAdd(v195, 4LL, &v1593);
                  if ( v191 >= 0 )
                  {
                    v197 = v1593;
                    *(_DWORD *)v1593 = HIDWORD(v1694);
                    v191 = RtlULongLongAdd(v197, v196, &v1593);
                    if ( v191 >= 0 )
                    {
                      *(_QWORD *)((char *)v195 + v1485 - 8) = v1592;
                      memcpy_0(v1593, v1695, HIDWORD(v1694));
                      v190 = v1485;
                      v1274 = (unsigned __int16 *)v195;
                      v195 = 0LL;
                    }
                  }
                  if ( v195 )
                  {
                    v198 = GetProcessHeap();
                    HeapFree(v198, 0, v195);
                  }
                  v189 = v1274;
                }
                else
                {
                  v191 = -1073741801;
                  v189 = 0LL;
                }
              }
              else
              {
                v191 = -1073741675;
              }
            }
            v79 = v191 | 0x10000000;
            v1405 = v79;
            if ( v79 < 0 )
              goto LABEL_561;
            v1594 = 0LL;
            v199 = 0LL;
            v1595 = 0LL;
            v1596 = 0LL;
            v1597 = 0LL;
            lpMem = 0LL;
            v1599 = 0LL;
            if ( v189 )
            {
              if ( v190 && (v1381 = v190 + 8, v201 = MemoryAlloc(v190 + 8), (v1408 = v201) != 0LL) )
              {
                v202 = 0;
                for ( m = 0LL; m < v190; ++m )
                  v202 ^= *((_BYTE *)v189 + m);
                v1253 = v202;
                v204 = v201;
                v1771 = 0xC81ECB17B1B54A58uLL;
                v205 = -1;
                v1486 = 0;
                v1487 = -1;
                v1406 = 0;
                v206 = v189;
                v1296 = 0;
                v207 = 0;
                v208 = v190 & 7;
                if ( (v190 & 7) != 0 )
                {
                  v1296 = 0;
                  v209 = 0;
                  v210 = 56;
                  do
                  {
                    v211 = *(unsigned __int8 *)v206;
                    v206 = (unsigned __int16 *)((char *)v206 + 1);
                    if ( v209 >= 4 )
                    {
                      v212 = v1296;
                      v207 |= v211 << v210;
                    }
                    else
                    {
                      v212 = (v211 << (v210 - 32)) | v1296;
                      v1296 = v212;
                    }
                    ++v209;
                    v210 -= 8;
                  }
                  while ( v209 < (int)v208 );
                  v1406 = v207;
                  v207 = v212 ^ 0xB17A307A;
                  v213 = v1406 ^ 0x42F6B18D;
                  v1486 = v212 ^ 0xB17A307A;
                  v214 = 0;
                  v1487 = v1406 ^ 0x42F6B18D;
                  if ( (v190 & 7) != 0 )
                  {
                    do
                    {
                      if ( v214 >= 4 )
                      {
                        v213 = __ROL4__(v213, 8);
                        v215 = v213;
                      }
                      else
                      {
                        v207 = __ROL4__(v207, 8);
                        v215 = v207;
                      }
                      ++v214;
                      *v204++ = v215;
                    }
                    while ( v214 < (int)v208 );
                    v207 = v1486;
                    v213 = v1487;
                  }
                  if ( v208 <= 4 )
                  {
                    v205 = 0;
                    v1487 = 0;
                    if ( v208 < 4 )
                    {
                      v207 = v207 >> (8 * (4 - v208)) << (8 * (4 - v208));
                      v1486 = v207;
                    }
                  }
                  else
                  {
                    v205 = v213 >> (8 * (8 - v208)) << (8 * (8 - v208));
                    v1487 = v205;
                  }
                }
                if ( v190 >> 3 )
                {
                  v216 = v204 + 7;
                  v217 = v190 >> 3;
                  v218 = (unsigned __int8 *)(v206 + 1);
                  v219 = v1406;
                  v220 = v1296;
                  v221 = WORD2(v1771);
                  v1346 = HIWORD(v1771);
                  v1289 = WORD1(v1771);
                  do
                  {
                    v222 = v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8);
                    v223 = v218[5] | ((v218[4] | ((v218[3] | (v218[2] << 8)) << 8)) << 8);
                    v224 = v223 ^ v205;
                    v225 = HIDWORD(v1771) ^ v207 ^ v222 ^ (v224 - 19032);
                    v226 = (__ROR4__(v225, 7) + WORD1(v1771) * __ROR4__(v207 ^ v222 ^ (v224 - 19032), 15)) ^ v224;
                    v227 = (v221 * __ROR4__(v226 - 1313519016, 9) - __ROR4__(v226, 10)) ^ v225;
                    v228 = (__ROL4__(v227, 5) + HIWORD(v1771) * __ROL4__(v221 ^ v227, 4)) ^ v226;
                    v229 = (HIDWORD(v1771) - (v228 ^ 0xB1B54A58)) ^ v227;
                    v230 = (WORD1(v1771) * (v229 - 19032) - (v229 >> 6)) ^ v228;
                    v231 = (19032 * (v221 ^ __ROR4__(v230, 15))) ^ v229;
                    v232 = (v221 * (HIWORD(v1771) + __ROR4__(~v231, 3))) ^ v230;
                    v233 = (v232 - HIDWORD(v1771) - 19032) ^ v231;
                    v234 = (v1289 * (v1346 ^ v233)) ^ __ROR4__(v233, 10) ^ v232;
                    v235 = __ROR4__(v234, 3) ^ (v221 * __ROL4__(v234 ^ 0x4A58, 6)) ^ v233;
                    v236 = (19032 * (__ROR4__(v235, 15) - HIWORD(v1771))) ^ v234;
                    v237 = (v236 >> 15) ^ (19032 * __ROL4__(v236 - v221, 3)) ^ (v236 >> 1) ^ (19032
                                                                                            * (HIWORD(v1771) ^ v236)) ^ v235;
                    v238 = (WORD1(v1771) * (v237 - v221) - (v237 >> 13)) ^ v236;
                    v239 = __ROR4__(v238, 11) ^ (v221 * __ROR4__(-1313519016 - v238, 9)) ^ v237;
                    v240 = (v239 + 1313519016 - HIWORD(v1771)) ^ v238;
                    v241 = (19032 * (v1289 ^ v240) - __ROR4__(v240, 7)) ^ v239;
                    v242 = (WORD1(v1771) * __ROL4__(HIWORD(v1771) ^ v241, 4) - __ROR4__(v241, 16)) ^ v240;
                    v243 = (__ROR4__(v242, 4) + v221 * __ROR4__(-1313519016 - v242, 10)) ^ v241;
                    v244 = __ROR4__(v243, 9) ^ (HIWORD(v1771) * __ROR4__(v243 + 1313519016, 4)) ^ v242;
                    v245 = (19032 * __ROL4__(HIDWORD(v1771) ^ v244, 8) - __ROL4__(v244, 2)) ^ v243;
                    v246 = (WORD1(v1771) * __ROR4__(HIDWORD(v1771) - v245, 11) - __ROR4__(v245, 12)) ^ v244;
                    v247 = (v246 >> 8) ^ (v221 * (WORD1(v1771) ^ v246)) ^ v245;
                    v218 += 8;
                    v1486 = v220 ^ v247;
                    v1487 = v219 ^ HIDWORD(v1771) ^ v247 ^ v246 ^ 0xB1B54A58;
                    v220 = v222;
                    *(v216 - 4) = v1486;
                    v219 = v223;
                    v1486 = __ROR4__(v1486, 8);
                    *v216 = v1487;
                    v1487 = __ROR4__(v1487, 8);
                    *(v216 - 5) = v1486;
                    v1486 = __ROR4__(v1486, 8);
                    *(v216 - 1) = v1487;
                    v1487 = __ROR4__(v1487, 8);
                    *(v216 - 6) = v1486;
                    v1486 = __ROR4__(v1486, 8);
                    *(v216 - 2) = v1487;
                    v1487 = __ROR4__(v1487, 8);
                    *(v216 - 7) = v1486;
                    *(v216 - 3) = v1487;
                    v216 += 8;
                    v207 = __ROR4__(v1486, 8);
                    v205 = __ROR4__(v1487, 8);
                    v1486 = v207;
                    v1487 = v205;
                    --v217;
                  }
                  while ( v217 );
                  v202 = v1253;
                  v0 = 0;
                  v199 = 0LL;
                }
                *(_QWORD *)&v1408[v190] = v202;
                v1599 = v190 + 8;
                lpMem = v1408;
                v1595 = 8LL;
                v1594 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v1597 = 160LL;
                v1596 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                v248 = GetProcessHeap();
                v249 = HeapAlloc(v248, 8u, 0x30uLL);
                v250 = v249;
                if ( v249 )
                {
                  *v249 = v1381;
                  v251 = GetProcessHeap();
                  v252 = HeapAlloc(v251, 8u, v1381);
                  if ( !v252 )
                    goto LABEL_319;
                  *((_QWORD *)v250 + 1) = v252;
                  memcpy_0(v252, v1408, v1381);
                  v250[4] = 160;
                  v253 = GetProcessHeap();
                  v254 = HeapAlloc(v253, 8u, 0xA0uLL);
                  if ( !v254 )
                    goto LABEL_319;
                  *((_QWORD *)v250 + 3) = v254;
                  *v254 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                  v254[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
                  v254[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
                  v254[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
                  v254[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
                  v254[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
                  v254[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
                  v254[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
                  v254[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
                  v254[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
                  v250[8] = 8;
                  v255 = GetProcessHeap();
                  v256 = HeapAlloc(v255, 8u, 8uLL);
                  if ( v256 )
                  {
                    *((_QWORD *)v250 + 5) = v256;
                    v199 = v250;
                    *v256 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v200 = 0;
                    v250 = 0LL;
                  }
                  else
                  {
LABEL_319:
                    v200 = -1073741801;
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
                  v200 = -1073741801;
                }
                if ( v200 >= 0 )
                {
                  v1590 = v199;
                  v199 = 0LL;
                }
              }
              else
              {
                v200 = -1073741823;
              }
              v264 = lpMem;
              if ( lpMem )
              {
                v265 = GetProcessHeap();
                HeapFree(v265, 0, v264);
                lpMem = 0LL;
              }
              if ( v199 )
              {
                v266 = (void *)v199[1];
                if ( v266 )
                {
                  v267 = GetProcessHeap();
                  HeapFree(v267, 0, v266);
                  v199[1] = 0LL;
                }
                v268 = (void *)v199[3];
                if ( v268 )
                {
                  v269 = GetProcessHeap();
                  HeapFree(v269, 0, v268);
                  v199[3] = 0LL;
                }
                v270 = (void *)v199[5];
                if ( v270 )
                {
                  v271 = GetProcessHeap();
                  HeapFree(v271, 0, v270);
                  v199[5] = 0LL;
                }
                v272 = GetProcessHeap();
                HeapFree(v272, 0, v199);
              }
            }
            else
            {
              v200 = -1073741811;
            }
            v79 = v200 | 0x10000000;
            v1405 = v79;
            if ( v79 < 0 )
              goto LABEL_561;
            v273 = (const void **)v1590;
            v1488 = 4;
            v274 = RtlUIntAdd(4LL, *(unsigned int *)v1590, &v1488);
            if ( v274 < 0
              || (v274 = RtlUIntAdd(v1488, 4LL, &v1488), v274 < 0)
              || (v274 = RtlUIntAdd(v1488, *((unsigned int *)v273 + 4), &v1488), v274 < 0)
              || (v274 = RtlUIntAdd(v1488, 4LL, &v1488), v274 < 0) )
            {
              v275 = v1489;
            }
            else
            {
              v274 = RtlUIntAdd(v1488, *((unsigned int *)v273 + 8), &v1488);
              v275 = v1489;
              if ( v274 >= 0 )
                v275 = v1488;
              v1489 = v275;
            }
            if ( v274 >= 0 )
            {
              v276 = v275;
              v277 = GetProcessHeap();
              v278 = HeapAlloc(v277, 8u, v276);
              if ( v278 )
              {
                *v278 = *(_DWORD *)v273;
                v1603 = v278;
                v274 = RtlULongLongAdd(v278, 4LL, &v1603);
                if ( v274 >= 0 )
                {
                  memcpy_0(v1603, v273[1], *(unsigned int *)v273);
                  v274 = RtlULongLongAdd(v1603, *(unsigned int *)v273, &v1603);
                  if ( v274 >= 0 )
                  {
                    v279 = v1603;
                    *(_DWORD *)v1603 = *((_DWORD *)v273 + 4);
                    v274 = RtlULongLongAdd(v279, 4LL, &v1603);
                    if ( v274 >= 0 )
                    {
                      memcpy_0(v1603, v273[3], *((unsigned int *)v273 + 4));
                      v274 = RtlULongLongAdd(v1603, *((unsigned int *)v273 + 4), &v1603);
                      if ( v274 >= 0 )
                      {
                        v280 = v1603;
                        *(_DWORD *)v1603 = *((_DWORD *)v273 + 8);
                        v274 = RtlULongLongAdd(v280, 4LL, &v1603);
                        if ( v274 >= 0 )
                        {
                          memcpy_0(v1603, v273[5], *((unsigned int *)v273 + 8));
                          v274 = RtlULongLongAdd(v1603, *((unsigned int *)v273 + 8), &v1603);
                          if ( v274 >= 0 )
                          {
                            v1368 = v278;
                            v278 = 0LL;
                            v1265 = v1489;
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
            v79 = v274 | 0x10000000;
            v1405 = v79;
            if ( v79 < 0 )
              goto LABEL_561;
            v1604 = 0LL;
            v1490 = 0;
            v1605 = 0LL;
            v1491 = 0;
            v1492 = 8;
            v282 = RtlUIntAdd(8LL, v1255, &v1492);
            v79 = v282 | 0x10000000;
            v1405 = v282 | 0x10000000;
            if ( v282 >= 0 )
            {
              v284 = (v1492 + 7) & 0xFFFFFFF8;
              if ( v284 >= v1492 )
              {
                v1494 = (v1492 + 7) & 0xFFFFFFF8;
                v286 = RtlUIntAdd(v284, v283, &v1494);
                v285 = v1493;
                v79 = v286;
                v1405 = v286;
                if ( v286 >= 0 )
                  v285 = v1494;
                v1493 = v285;
              }
              else
              {
                v285 = v1493;
                v79 = -1073741675;
                v1405 = -1073741675;
              }
              if ( v79 < 0 )
                goto LABEL_561;
              if ( !v1695 || (unsigned int)v1694 <= 1 )
                goto LABEL_374;
              v287 = (unsigned int *)v1695;
              v1606 = (unsigned int *)v1695;
              while ( 1 )
              {
                v288 = *v287;
                v1405 = RtlULongLongAdd(v287, 4LL, &v1606);
                v79 = v1405;
                if ( v1405 < 0 )
                  break;
                v1405 = RtlULongLongAdd(v1606, v288, &v1606);
                v79 = v1405;
                if ( v1405 < 0 )
                  break;
                v287 = v1606;
                if ( v289 != -1 )
                {
                  v1405 = RtlULongLongAdd(v1606, 4LL, &v1606);
                  v79 = v1405;
                  if ( v1405 >= 0 )
                  {
                    v291 = v1606;
                    v1490 = v290;
                    if ( !v290 )
                      v291 = 0LL;
                    v1606 = v291;
                    v1604 = v291;
                  }
                  break;
                }
              }
              if ( v79 < 0 )
                goto LABEL_561;
              if ( (unsigned int)v1694 > 2 )
              {
                v292 = (unsigned int *)v1695;
                v1607 = (unsigned int *)v1695;
                while ( 1 )
                {
                  v293 = *v292;
                  v1405 = RtlULongLongAdd(v292, 4LL, &v1607);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    break;
                  v1405 = RtlULongLongAdd(v1607, v293, &v1607);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    break;
                  v292 = v1607;
                  if ( (unsigned int)(v294 + 1) >= 2 )
                  {
                    v1405 = RtlULongLongAdd(v1607, 4LL, &v1607);
                    v79 = v1405;
                    if ( v1405 >= 0 )
                    {
                      v296 = v1607;
                      v1491 = v295;
                      if ( !v295 )
                        v296 = 0LL;
                      v1607 = v296;
                      v1605 = v296;
                    }
                    break;
                  }
                }
                if ( v79 < 0 )
                  goto LABEL_561;
                v1495 = 4;
                v1405 = RtlUIntAdd(4LL, v285, &v1495);
                v79 = v1405;
                if ( v1405 < 0
                  || (v1405 = RtlUIntAdd(v1495, 4LL, &v1495), v79 = v1405, v1405 < 0)
                  || (v1405 = RtlUIntAdd(v1495, v297, &v1495), v79 = v1405, v1405 < 0)
                  || (v1405 = RtlUIntAdd(v1495, 4LL, &v1495), v79 = v1405, v1405 < 0) )
                {
                  v299 = v1496;
                }
                else
                {
                  v79 = RtlUIntAdd(v1495, v298, &v1495);
                  v1405 = v79;
                  v299 = v1496;
                  if ( v79 >= 0 )
                    v299 = v1495;
                  v1496 = v299;
                }
                if ( v79 < 0 )
                  goto LABEL_561;
                if ( v299 > 0x400000 )
                {
                  v79 = -2147418113;
LABEL_560:
                  v1405 = v79;
                  goto LABEL_561;
                }
                LODWORD(v1484) = v299;
              }
              else
              {
LABEL_374:
                v79 = -1073741811;
                v1405 = -1073741811;
              }
            }
            if ( v79 < 0 )
              goto LABEL_561;
            v300 = v1484;
            v301 = GetProcessHeap();
            v302 = (int *)HeapAlloc(v301, 8u, v300);
            if ( v302 )
            {
              v303 = v302;
              v1415 = v302;
              v79 = 0x10000000;
            }
            else
            {
              v79 = -805306345;
              v303 = 0LL;
            }
            v1405 = v79;
            if ( v79 < 0 )
              goto LABEL_561;
            if ( !v1368 || !v303 )
            {
              v79 = -2147024809;
              goto LABEL_560;
            }
            v1717[0] = v1368;
            v1718 = v1265;
            v1719 = v1484;
            v1717[1] = v303;
            v1720 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v306 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v307 = ((__int64 (__fastcall *)(__int64, _QWORD *))v306)(134LL, v1717);
              v305 = v1484;
              v79 = v307 | 0x10000000;
              if ( v307 >= 0 )
                v305 = v1719;
              LODWORD(v1484) = v305;
            }
            else
            {
              v304 = GetLastError();
              v1405 = v304;
              v79 = v304;
              if ( v304 > 0 )
              {
                v79 = (unsigned __int16)v304 | 0x80070000;
                v1405 = v79;
              }
              v305 = v1484;
              if ( v79 < 0 )
                goto LABEL_425;
              v79 = -2147467259;
            }
            v1405 = v79;
LABEL_425:
            if ( v79 == -805306333 )
            {
              v79 = -2147024774;
              v1405 = -2147024774;
LABEL_561:
              if ( v1274 )
              {
                v417 = GetProcessHeap();
                HeapFree(v417, 0, v1274);
              }
              v418 = v1590;
              if ( v1590 )
              {
                v419 = (void *)*((_QWORD *)v1590 + 1);
                if ( v419 )
                {
                  v420 = GetProcessHeap();
                  HeapFree(v420, 0, v419);
                  v418[1] = 0LL;
                }
                v421 = (void *)v418[3];
                if ( v421 )
                {
                  v422 = GetProcessHeap();
                  HeapFree(v422, 0, v421);
                  v418[3] = 0LL;
                }
                v423 = (void *)v418[5];
                if ( v423 )
                {
                  v424 = GetProcessHeap();
                  HeapFree(v424, 0, v423);
                  v418[5] = 0LL;
                }
                v425 = GetProcessHeap();
                HeapFree(v425, 0, v418);
                v1590 = 0LL;
              }
              if ( v1368 )
              {
                v426 = GetProcessHeap();
                HeapFree(v426, 0, v1368);
              }
              if ( v1415 )
              {
                v427 = GetProcessHeap();
                HeapFree(v427, 0, v1415);
              }
              if ( v1332 )
              {
                v428 = (void *)*((_QWORD *)v1332 + 1);
                if ( v428 )
                {
                  v429 = GetProcessHeap();
                  HeapFree(v429, 0, v428);
                  *((_QWORD *)v1332 + 1) = 0LL;
                }
                v430 = (void *)*((_QWORD *)v1332 + 3);
                if ( v430 )
                {
                  v431 = GetProcessHeap();
                  HeapFree(v431, 0, v430);
                  *((_QWORD *)v1332 + 3) = 0LL;
                }
                v432 = (void *)*((_QWORD *)v1332 + 5);
                if ( v432 )
                {
                  v433 = GetProcessHeap();
                  HeapFree(v433, 0, v432);
                  *((_QWORD *)v1332 + 5) = 0LL;
                }
                v434 = GetProcessHeap();
                HeapFree(v434, 0, v1332);
              }
              if ( v1303 )
              {
                v435 = GetProcessHeap();
                HeapFree(v435, 0, v1303);
              }
              if ( v79 < 0 )
                goto LABEL_681;
              if ( !(_DWORD)v1696 )
                goto LABEL_587;
              v436 = 4LL;
              if ( v1697 )
              {
                v1617 = (int *)v1697;
                v1405 = RtlULongLongAdd(v1697, 4LL, &v1617);
                v79 = v1405;
                if ( v1405 < 0 )
                {
                  v437 = v1502;
                  v438 = v1618;
                }
                else
                {
                  v438 = v1617;
                  v1502 = v437;
                  if ( !v437 )
                    v438 = 0LL;
                  v1617 = v438;
                  v1618 = v438;
                }
                if ( v1405 < 0 )
                  goto LABEL_681;
                if ( v437 != (_DWORD)v436 )
                  goto LABEL_139;
                v1569 = *v438;
              }
              else
              {
                v79 = -1073741811;
                v1405 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_681;
              v79 = v1569;
              if ( v1569 == -805306333 )
                v79 = -2147024774;
              v1405 = v79;
              v1569 = v79;
              if ( v79 != -2147024774 && v79 < 0 )
                goto LABEL_681;
              if ( (_DWORD)v1696 != 6 )
                goto LABEL_587;
              if ( v1697 )
              {
                v439 = v1697;
                v440 = 0;
                v1619 = (int *)v1697;
                do
                {
                  v1405 = RtlULongLongAdd(v439, v436, &v1619);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    goto LABEL_614;
                  v1405 = RtlULongLongAdd(v1619, v441, &v1619);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    goto LABEL_614;
                  v439 = v1619;
                  v440 += v442;
                }
                while ( v440 < v442 );
                v443 = *v1619;
                v1405 = RtlULongLongAdd(v1619, v436, &v1619);
                v79 = v1405;
                if ( v1405 < 0 )
                {
LABEL_614:
                  v443 = v1503;
                  v444 = v1620;
                  goto LABEL_615;
                }
                v444 = v1619;
                v1503 = v443;
                if ( !v443 )
                  v444 = 0LL;
                v1619 = v444;
                v1620 = v444;
LABEL_615:
                if ( v79 < 0 )
                  goto LABEL_681;
                if ( v443 != 8 )
                  goto LABEL_139;
                v1621 = *(_QWORD *)v444;
              }
              else
              {
                v79 = -1073741811;
                v1405 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_681;
              if ( v1697 )
              {
                v445 = v1697;
                v446 = 0;
                v1622 = (int *)v1697;
                do
                {
                  v1405 = RtlULongLongAdd(v445, v436, &v1622);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    goto LABEL_629;
                  v1405 = RtlULongLongAdd(v1622, v447, &v1622);
                  v79 = v1405;
                  if ( v1405 < 0 )
                    goto LABEL_629;
                  v445 = v1622;
                  v446 += v448;
                }
                while ( v446 < 2 );
                v449 = *v1622;
                v1405 = RtlULongLongAdd(v1622, v436, &v1622);
                v79 = v1405;
                if ( v1405 < 0 )
                {
LABEL_629:
                  v449 = v1524;
                  v450 = v1623;
                  goto LABEL_630;
                }
                v450 = v1622;
                v1524 = v449;
                if ( !v449 )
                  v450 = 0LL;
                v1622 = v450;
                v1623 = v450;
LABEL_630:
                if ( v79 < 0 )
                  goto LABEL_681;
                if ( v449 != (_DWORD)v436 )
                  goto LABEL_139;
                v1505 = *v450;
              }
              else
              {
                v79 = -1073741811;
                v1405 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_681;
              if ( !v1697 )
              {
                v79 = -1073741811;
                goto LABEL_680;
              }
              v451 = v1697;
              v452 = 0;
              v1624 = v1697;
              do
              {
                v1405 = RtlULongLongAdd(v451, v436, &v1624);
                v79 = v1405;
                if ( v1405 < 0 )
                  goto LABEL_644;
                v1405 = RtlULongLongAdd(v1624, v453, &v1624);
                v79 = v1405;
                if ( v1405 < 0 )
                  goto LABEL_644;
                v451 = v1624;
                v452 += v454;
              }
              while ( v452 < 3 );
              v1405 = RtlULongLongAdd(v1624, v436, &v1624);
              v79 = v1405;
              if ( v1405 < 0 )
              {
LABEL_644:
                v456 = v1625;
                goto LABEL_645;
              }
              v456 = v1624;
              v1506 = v455;
              if ( !v455 )
                v456 = 0LL;
              v1624 = v456;
              v1625 = v456;
LABEL_645:
              if ( v79 < 0 )
                goto LABEL_681;
              v457 = v1697;
              v1626 = v1697;
              while ( 1 )
              {
                v1405 = RtlULongLongAdd(v457, 4LL, &v1626);
                v79 = v1405;
                if ( v1405 < 0 )
                  break;
                v1405 = RtlULongLongAdd(v1626, v458, &v1626);
                v79 = v1405;
                v460 = 4;
                if ( v1405 < 0 )
                  goto LABEL_655;
                v457 = v1626;
                if ( (unsigned int)(v459 + 1) >= 4 )
                {
                  v1405 = RtlULongLongAdd(v1626, 4LL, &v1626);
                  v79 = v1405;
                  if ( v1405 >= 0 )
                  {
                    v462 = (int *)v1626;
                    v1507 = v461;
                    if ( !v461 )
                      v462 = 0LL;
                    v1626 = v462;
                    v1627 = v462;
LABEL_656:
                    if ( v79 >= 0 )
                    {
                      if ( v461 == v460 )
                      {
                        v1508 = *v462;
                        goto LABEL_659;
                      }
LABEL_139:
                      v79 = -1073741789;
LABEL_680:
                      v1405 = v79;
LABEL_681:
                      v80 = v1353;
                      v81 = v1391;
LABEL_682:
                      v1694 = 0LL;
                      v471 = v1695;
                      if ( v1695 )
                      {
                        v472 = GetProcessHeap();
                        HeapFree(v472, 0, v471);
                        v1695 = 0LL;
                      }
                      v1696 = 0LL;
                      v473 = v1697;
                      if ( v1697 )
                      {
                        v474 = GetProcessHeap();
                        HeapFree(v474, 0, v473);
                        v1697 = 0LL;
                      }
                      if ( v80 )
                      {
                        v475 = GetProcessHeap();
                        HeapFree(v475, 0, v80);
                      }
                      if ( v81 )
                      {
                        v476 = GetProcessHeap();
                        HeapFree(v476, 0, v81);
                      }
                      if ( v79 < 0 )
                        goto LABEL_1669;
                      if ( !v1522 )
                        goto LABEL_1668;
                      v1630 = 0LL;
                      g_WarbirdNotificationInformation = v1522;
                      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
                      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                        goto LABEL_1276;
                      v1432 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360F8[0])(0LL, 0LL, 1027LL);
                      if ( !v1432 )
                      {
                        GetLastError();
                        goto LABEL_1276;
                      }
                      v478 = ((__int64 (*)(void))off_180036098[0])();
                      v479 = g_WarbirdNotificationInformation;
                      g_WarbirdPaintInitTime = v478;
                      v1401 = g_WarbirdNotificationInformation;
                      memset_0(&v1754, 0, 0x70uLL);
                      v1428 = 0LL;
                      v1698 = 0LL;
                      v1699 = 0LL;
                      v1411 = 0LL;
                      v1510 = 1;
                      memset_0(v1792, 0, 0x2CuLL);
                      v1384 = 0LL;
                      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                        ;
                      v480 = g_WarbirdSecureFunctionsRefCount;
                      if ( !g_WarbirdSecureFunctionsRefCount )
                      {
                        v1291 = 0;
                        v1349 = 0;
                        v1257 = 0;
                        v1631 = 0LL;
                        v1632 = 0LL;
                        v481 = (char *)MemoryAlloc(0x338uLL);
                        v1304 = (const WCHAR *)v481;
                        if ( v481 )
                        {
                          v482 = 0;
                          v483 = 0;
                          v1512 = 0;
                          v484 = 0;
                          v1511 = 0;
                          v485 = -1;
                          v486 = v481 + 7;
                          v487 = (unsigned __int8 *)&unk_18002CE92;
                          v488 = 103LL;
                          do
                          {
                            v489 = *(v487 - 1) | (*(v487 - 2) << 8);
                            v490 = v487[2] << 8;
                            v491 = *v487;
                            v487 += 8;
                            v492 = *(v487 - 7) | ((v491 | (v489 << 8)) << 8);
                            v493 = v492 ^ v484;
                            v494 = *(v487 - 3) | ((*(v487 - 4) | ((*(v487 - 5) | v490) << 8)) << 8);
                            v495 = v493 ^ v482 ^ v494 ^ 0xAC987321;
                            v496 = (__ROL4__(v495, 10) + 4991 * __ROL4__(v495 + 1419157410, 5)) ^ v493;
                            v497 = (43881 * __ROR4__(v496 + 133239679, 9) - __ROL4__(v496, 2)) ^ v495;
                            v498 = (24670 * v497 - (v497 >> 13) - 123127970) ^ v496;
                            v499 = (2033 * __ROL4__(v498 ^ 0xAB69, 6) - __ROL4__(v498, 2)) ^ v497;
                            v500 = (133239679 - (v499 ^ 0xAB69605E)) ^ v498;
                            v501 = (43881 * (v500 ^ 0x137F)) ^ __ROR4__(v500, 6) ^ v499;
                            v502 = (__ROL4__(v501, 2) + 24670 * __ROR4__(v501 + 133239679, 15)) ^ v500;
                            v503 = (2033 * __ROR4__(v502 + 1419157410, 14) - __ROL4__(v502, 8)) ^ v501;
                            v504 = __ROR4__(v503, 10) ^ (4991 * __ROR4__(v503 ^ 0xAB69605E, 12)) ^ v502;
                            v505 = (v504 >> 10) ^ (43881 * (v504 ^ 0x7F1)) ^ v503;
                            v506 = (2033 * (__ROR4__(~v505, 5) + 24670)) ^ v504;
                            v507 = v505 ^ (v506 - 2033) ^ 0xAB69605E;
                            v508 = ((v507 >> 2) + 4991 * __ROL4__(v505 ^ (v506 - 2033) ^ 0xAB6967AF, 2)) ^ v506;
                            v509 = (__ROL4__(v508, 7) + 43881 * __ROR4__(v508 - 133239679, 6)) ^ v507;
                            v510 = (24670 * (v509 ^ 0x137F) + __ROR4__(v509, 9)) ^ v508;
                            v511 = (__ROL4__(v510, 7) + 2033 * __ROL4__(v510 ^ 0xAB69, 5)) ^ v509;
                            v512 = v510 ^ v511 ^ 0xAC987321;
                            v513 = (4991 * __ROR4__(v512, 3) - 219010071) ^ v511;
                            v514 = (24670 * __ROR4__(v513 - 133239679, 1) - __ROR4__(v513, 6)) ^ v512;
                            v515 = (__ROL4__(v514, 14) + 2033 * __ROL4__(v514 - 1419157410, 3)) ^ v513;
                            v516 = (4991 * __ROL4__(v515 - 1419157410, 15) - __ROR4__(v515, 14)) ^ v514;
                            v517 = (v516 >> 3) ^ (43881 * (v516 ^ 0x605E)) ^ v515;
                            v1511 = v485 ^ v517;
                            v485 = v494;
                            v518 = v483 ^ __ROL4__(v517, 2) ^ (24670 * __ROL4__(v517 ^ 0x7F1137F, 4));
                            v483 = v492;
                            v1512 = v518 ^ v516;
                            *(v486 - 4) = v518 ^ v516;
                            v1512 = __ROR4__(v1512, 8);
                            *v486 = v1511;
                            v486 += 8;
                            v1511 = __ROR4__(v1511, 8);
                            *(v486 - 13) = v1512;
                            v1512 = __ROR4__(v1512, 8);
                            *(v486 - 9) = v1511;
                            v1511 = __ROR4__(v1511, 8);
                            *(v486 - 14) = v1512;
                            v1512 = __ROR4__(v1512, 8);
                            *(v486 - 10) = v1511;
                            v1511 = __ROR4__(v1511, 8);
                            *(v486 - 15) = v1512;
                            *(v486 - 11) = v1511;
                            v484 = __ROR4__(v1512, 8);
                            v482 = __ROR4__(v1511, 8);
                            v1512 = v484;
                            v1511 = v482;
                            --v488;
                          }
                          while ( v488 );
                          v519 = 0;
                          v0 = 0;
                          v479 = v1401;
                          v520 = 0LL;
                          v79 = v1405;
                          v521 = (WCHAR *)v1304;
                          do
                            v519 ^= *((_BYTE *)v1304 + v520++);
                          while ( v520 < 0x338 );
                          if ( v519 == 64LL )
                          {
                            v522 = 0;
                            v1631 = v1304;
                            v521 = 0LL;
                            v1632 = 824LL;
                          }
                          else
                          {
                            v522 = -1073425151;
                          }
                          if ( v521 )
                            MemoryFree(v521);
                          if ( v522 >= 0 )
                          {
                            v523 = v1631;
                            HIBYTE(v1631[v1632 / 2 - 1]) = 0;
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            while ( 1 )
                            {
                              if ( !*(_BYTE *)v523 )
                              {
LABEL_733:
                                v536 = v1349;
                                goto LABEL_735;
                              }
                              v524 = v523;
                              v525 = -1LL;
                              do
                                ++v525;
                              while ( v523[v525] );
                              v526 = &v523[v525];
                              v527 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1257;
                              if ( !GetModuleHandleExW(0, v524, (HMODULE *)v527) )
                                goto LABEL_734;
                              v528 = 0;
                              v1349 = 0;
                              if ( **(_WORD **)v527 != 23117 )
                                break;
                              v529 = *(int *)(*(_QWORD *)v527 + 60LL);
                              if ( (unsigned int)v529 >= 0x10000000 )
                                break;
                              v530 = *(_QWORD *)v527 + v529;
                              if ( v530 < *(_QWORD *)v527 || *(_DWORD *)v530 != 17744 )
                                break;
                              if ( ((*(_WORD *)(v530 + 24) - 267) & 0xFEFF) != 0 )
                              {
                                v528 = -1073741811;
                                goto LABEL_718;
                              }
                              *(_QWORD *)(v527 + 12) = *(_QWORD *)(v530 + 136);
                              *((_DWORD *)v527 + 2) = *(_DWORD *)(v530 + 80);
LABEL_725:
                              v531 = *(_DWORD *)(v526 + 1);
                              v532 = 0;
                              v523 = v526 + 3;
                              v1266 = v531;
                              for ( n = 0; v532 < v1266; n = v532 )
                              {
                                v533 = (const CHAR *)v523;
                                v534 = -1LL;
                                do
                                  ++v534;
                                while ( *((_BYTE *)v523 + v534) );
                                v523 = (LPCWSTR)((char *)v523 + v534 + 1);
                                if ( v528 >= 0 )
                                {
                                  v535 = (void **)GetProcAddress(*(HMODULE *)v527, v533);
                                  if ( !v535 )
                                    goto LABEL_733;
                                  (&WARBIRD::g_FuncAddress)[v1291] = v535;
                                  v528 = v1349;
                                  v532 = n;
                                }
                                ++v1291;
                                ++v532;
                              }
                              ++v1257;
                            }
                            v528 = -1073741701;
LABEL_718:
                            v1349 = v528;
                            goto LABEL_725;
                          }
                        }
LABEL_734:
                        v536 = -1073741702;
LABEL_735:
                        if ( v1631 )
                        {
                          v537 = GetProcessHeap();
                          HeapFree(v537, 0, (LPVOID)v1631);
                        }
                        if ( v536 < 0 )
                        {
                          v538 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          v539 = 4LL;
                          do
                          {
                            if ( *v538 )
                              FreeLibrary(*v538);
                            v538 += 3;
                            --v539;
                          }
                          while ( v539 );
                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                          memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
LABEL_745:
                          v1292 = 0;
                          v1350 = 0;
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          v1829 = 0;
                          v1714 = 0LL;
                          v1715 = 0LL;
                          v1716 = 0LL;
                          v1708 = 0LL;
                          v1709 = 0LL;
                          v1830 = 0;
                          v1633 = 0LL;
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                            ;
                          v540 = g_WarbirdSecureFunctionsRefCount;
                          if ( !g_WarbirdSecureFunctionsRefCount )
                          {
                            v1258 = 0;
                            v1299 = 0;
                            v1634 = 0LL;
                            v1635 = 0LL;
                            v541 = (char *)MemoryAlloc(0x338uLL);
                            v1305 = (const WCHAR *)v541;
                            if ( !v541 )
                              goto LABEL_781;
                            v542 = 0;
                            v543 = 103LL;
                            v1514 = 0;
                            v544 = 0;
                            v1515 = 0;
                            v545 = 0;
                            v546 = v541 + 7;
                            v547 = -1;
                            v548 = (unsigned __int8 *)&unk_18002CE92;
                            do
                            {
                              v549 = *(v548 - 1) | (*(v548 - 2) << 8);
                              v550 = v548[2] << 8;
                              v551 = *v548;
                              v548 += 8;
                              v552 = *(v548 - 7) | ((v551 | (v549 << 8)) << 8);
                              v553 = v552 ^ v542;
                              v554 = *(v548 - 3) | ((*(v548 - 4) | ((*(v548 - 5) | v550) << 8)) << 8);
                              v555 = v553 ^ v554 ^ v545 ^ 0xAC987321;
                              v556 = (__ROL4__(v555, 10) + 4991 * __ROL4__(v555 + 1419157410, 5)) ^ v553;
                              v557 = (43881 * __ROR4__(v556 + 133239679, 9) - __ROL4__(v556, 2)) ^ v555;
                              v558 = (24670 * v557 - (v557 >> 13) - 123127970) ^ v556;
                              v559 = (2033 * __ROL4__(v558 ^ 0xAB69, 6) - __ROL4__(v558, 2)) ^ v557;
                              v560 = (133239679 - (v559 ^ 0xAB69605E)) ^ v558;
                              v561 = (43881 * (v560 ^ 0x137F)) ^ __ROR4__(v560, 6) ^ v559;
                              v562 = (__ROL4__(v561, 2) + 24670 * __ROR4__(v561 + 133239679, 15)) ^ v560;
                              v563 = (2033 * __ROR4__(v562 + 1419157410, 14) - __ROL4__(v562, 8)) ^ v561;
                              v564 = __ROR4__(v563, 10) ^ (4991 * __ROR4__(v563 ^ 0xAB69605E, 12)) ^ v562;
                              v565 = (v564 >> 10) ^ (43881 * (v564 ^ 0x7F1)) ^ v563;
                              v566 = (2033 * (__ROR4__(~v565, 5) + 24670)) ^ v564;
                              v567 = v565 ^ (v566 - 2033) ^ 0xAB69605E;
                              v568 = ((v567 >> 2) + 4991 * __ROL4__(v565 ^ (v566 - 2033) ^ 0xAB6967AF, 2)) ^ v566;
                              v569 = (__ROL4__(v568, 7) + 43881 * __ROR4__(v568 - 133239679, 6)) ^ v567;
                              v570 = (24670 * (v569 ^ 0x137F) + __ROR4__(v569, 9)) ^ v568;
                              v571 = (__ROL4__(v570, 7) + 2033 * __ROL4__(v570 ^ 0xAB69, 5)) ^ v569;
                              v572 = v570 ^ v571 ^ 0xAC987321;
                              v573 = (4991 * __ROR4__(v572, 3) - 219010071) ^ v571;
                              v574 = (24670 * __ROR4__(v573 - 133239679, 1) - __ROR4__(v573, 6)) ^ v572;
                              v575 = (__ROL4__(v574, 14) + 2033 * __ROL4__(v574 - 1419157410, 3)) ^ v573;
                              v576 = (4991 * __ROL4__(v575 - 1419157410, 15) - __ROR4__(v575, 14)) ^ v574;
                              v577 = (v576 >> 3) ^ (43881 * (v576 ^ 0x605E)) ^ v575;
                              v1514 = v547 ^ v577;
                              v547 = v554;
                              v578 = v544 ^ __ROL4__(v577, 2) ^ (24670 * __ROL4__(v577 ^ 0x7F1137F, 4));
                              v544 = v552;
                              v1515 = v578 ^ v576;
                              *(v546 - 4) = v578 ^ v576;
                              v1515 = __ROR4__(v1515, 8);
                              *v546 = v1514;
                              v546 += 8;
                              v1514 = __ROR4__(v1514, 8);
                              *(v546 - 13) = v1515;
                              v1515 = __ROR4__(v1515, 8);
                              *(v546 - 9) = v1514;
                              v1514 = __ROR4__(v1514, 8);
                              *(v546 - 14) = v1515;
                              v1515 = __ROR4__(v1515, 8);
                              *(v546 - 10) = v1514;
                              v1514 = __ROR4__(v1514, 8);
                              *(v546 - 15) = v1515;
                              *(v546 - 11) = v1514;
                              v542 = __ROR4__(v1515, 8);
                              v545 = __ROR4__(v1514, 8);
                              v1515 = v542;
                              v1514 = v545;
                              --v543;
                            }
                            while ( v543 );
                            v579 = 0;
                            v0 = 0;
                            v479 = v1401;
                            v580 = 0LL;
                            v79 = v1405;
                            v581 = 0;
                            v582 = (WCHAR *)v1305;
                            do
                              v579 ^= *((_BYTE *)v1305 + v580++);
                            while ( v580 < 0x338 );
                            if ( v579 == 64LL )
                            {
                              v1634 = v1305;
                              v583 = 0;
                              v582 = 0LL;
                              v1635 = 824LL;
                            }
                            else
                            {
                              v583 = -1073425151;
                            }
                            if ( v582 )
                              MemoryFree(v582);
                            if ( v583 >= 0 )
                            {
                              v584 = v1634;
                              HIBYTE(v1634[v1635 / 2 - 1]) = 0;
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              while ( *(_BYTE *)v584 )
                              {
                                v585 = v584;
                                v586 = -1LL;
                                do
                                  ++v586;
                                while ( v584[v586] );
                                v587 = &v584[v586];
                                v1306 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1299;
                                if ( !GetModuleHandleExW(0, v585, (HMODULE *)v1306) )
                                  goto LABEL_781;
                                v588 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1299);
                                v581 = 0;
                                if ( **(_WORD **)v1306 == 23117
                                  && (v589 = *(int *)(*(_QWORD *)v1306 + 60LL), (unsigned int)v589 < 0x10000000)
                                  && (v590 = *(_QWORD *)v1306 + v589, v590 >= *(_QWORD *)v1306)
                                  && *(_DWORD *)v590 == 17744 )
                                {
                                  if ( ((*(_WORD *)(v590 + 24) - 267) & 0xFEFF) != 0 )
                                  {
                                    v581 = -1073741811;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v1306 + 12) = *(_QWORD *)(v590 + 136);
                                    *((_DWORD *)v1306 + 2) = *(_DWORD *)(v590 + 80);
                                  }
                                }
                                else
                                {
                                  v581 = -1073741701;
                                }
                                v591 = *(_DWORD *)(v587 + 1);
                                v592 = 0;
                                v584 = v587 + 3;
                                v1442 = v591;
                                for ( ii = 0; v592 < v1442; ii = v592 )
                                {
                                  v593 = (const CHAR *)v584;
                                  v594 = -1LL;
                                  do
                                    ++v594;
                                  while ( *((_BYTE *)v584 + v594) );
                                  v584 = (LPCWSTR)((char *)v584 + v594 + 1);
                                  if ( v581 >= 0 )
                                  {
                                    v595 = (void **)GetProcAddress(*v588, v593);
                                    if ( !v595 )
                                      goto LABEL_782;
                                    v588 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1299);
                                    (&WARBIRD::g_FuncAddress)[v1258] = v595;
                                    v592 = ii;
                                  }
                                  ++v1258;
                                  ++v592;
                                }
                                ++v1299;
                              }
                            }
                            else
                            {
LABEL_781:
                              v581 = -1073741702;
                            }
LABEL_782:
                            if ( v1634 )
                            {
                              v596 = GetProcessHeap();
                              HeapFree(v596, 0, (LPVOID)v1634);
                            }
                            if ( v581 < 0 )
                            {
                              v597 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              v598 = 4LL;
                              do
                              {
                                if ( *v597 )
                                  FreeLibrary(*v597);
                                v597 += 3;
                                --v598;
                              }
                              while ( v598 );
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
LABEL_792:
                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                              memset_0(&v1754, 0, 0x70uLL);
                              v1698 = 0LL;
                              v1443 = v479 & 0xF;
                              LOWORD(v1829) = (v479 >> 4) & 0xF;
                              HIWORD(v1829) = (v479 >> 8) & 0xF;
                              v1830 = (v479 >> 12) & 0xF;
                              v1307 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360F8[0])(
                                                              0LL,
                                                              0LL,
                                                              1027LL);
                              v1403 = -1;
                              if ( !v1307 )
                              {
                                v599 = GetLastError();
                                v600 = v599;
                                if ( v599 > 0 )
                                  v600 = (unsigned __int16)v599 | 0x80070000;
                                if ( v600 >= 0 )
                                  v600 = -2147467259;
LABEL_992:
                                v728 = 1;
                                while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                  ;
                                v729 = g_WarbirdSecureFunctionsRefCount;
                                if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                {
                                  --g_WarbirdSecureFunctionsRefCount;
                                  if ( v729 == 1 )
                                  {
                                    v730 = 4LL;
                                    v731 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                    do
                                    {
                                      if ( *v731 )
                                        FreeLibrary(*v731);
                                      v731 += 3;
                                      --v730;
                                    }
                                    while ( v730 );
                                    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                    memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
                                    v728 = 1;
                                  }
                                }
                                _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1633);
                                if ( v600 < 0 )
                                  goto LABEL_1195;
                                v732 = v1698;
                                v1642 = v1698;
                                memset_0(v1727, 0, 0x68uLL);
                                v733 = ((__int64 (__fastcall *)(__int64, __int64))off_180036050[0])(v1432, 7LL);
                                if ( !v733
                                  || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                        v733,
                                        104LL,
                                        v1727)
                                  || v1730 != 32
                                  || !v1731
                                  || v1728 <= 0
                                  || v1729 <= 0 )
                                {
                                  v728 = 0;
                                }
                                v1510 = v728;
                                v734 = v728 == 0;
                                v735 = v1443;
                                if ( !v734 || v1443 == 1 )
                                {
                                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180036150)(
                                    &v1763,
                                    v732,
                                    HIDWORD(v1642));
                                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180036150)(
                                    &v1764,
                                    v732,
                                    HIDWORD(v1642));
                                  if ( v1443 == 1 )
                                    v1384 = ((__int64 (__fastcall *)(_QWORD))off_180036028[0])(v1755 == 0 ? 0xB26720 : 0);
                                }
                                v1294 = ((__int64 (__fastcall *)(__int64, __int64))off_180036080)(v1432, 1LL);
                                v736 = 2064;
                                if ( v1754 )
                                  v736 = 133138;
                                v1352 = v736;
                                if ( v1510 )
                                {
                                  v737 = v1756;
                                  v1261 = v1755;
                                  v1308 = v1759;
                                  v1336 = (unsigned __int16 *)v1756;
                                  memset_0(v1732, 0, 0x68uLL);
                                  memset_0(v1736, 0, 0x68uLL);
                                  v1276 = 0LL;
                                  v1270 = 0;
                                  v738 = 0;
                                  memset_0(v1796, 0, 0x2CuLL);
                                  v1782 = 0LL;
                                  v1783 = 0LL;
                                  if ( !v737 )
                                    goto LABEL_1193;
                                  v739 = ((__int64 (__fastcall *)(__int64, __int64))off_180036050[0])(v1432, 7LL);
                                  if ( v739 )
                                  {
                                    if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                           v739,
                                           104LL,
                                           v1732) )
                                    {
                                      v738 = v1734;
                                      v1276 = v1735;
                                      v1270 = v1733;
                                    }
                                    v740 = ((__int64 (__fastcall *)(__int64))off_180036010[0])(v1432);
                                    v741 = (WARBIRD_DELAY_LOAD *)v740;
                                    if ( v740 )
                                    {
                                      v1796[1] = DWORD2(v1763) - v1763;
                                      v742 = 0;
                                      v1796[2] = DWORD1(v1763) - HIDWORD(v1763);
                                      v1643 = 0LL;
                                      v1797 = 0LL;
                                      v1798 = 0LL;
                                      v1799 = 0;
                                      v1796[0] = 40;
                                      v1796[3] = 2097153;
                                      v743 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180036018[0])(
                                               v740,
                                               v1796,
                                               0LL,
                                               &v1643,
                                               0LL,
                                               0);
                                      v1321 = v743;
                                      if ( v743 )
                                      {
                                        v745 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                                 v743,
                                                 104LL,
                                                 v1736);
                                        v746 = 0LL;
                                        if ( v745 )
                                          v746 = v1737;
                                        LODWORD(v1783) = DWORD2(v1763) - v1763;
                                        HIDWORD(v1783) = HIDWORD(v1763) - DWORD1(v1763);
                                        v1356 = v746;
                                        off_180036078(v741, v1321);
                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036080)(v741, 1LL);
                                        v1309 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180036078)(
                                                  v741,
                                                  v1308);
                                        v747 = ((__int64 (__fastcall *)(_QWORD))off_180036070[0])(0LL);
                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800360E8[0])(
                                          v741,
                                          &v1782,
                                          v747);
                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1800360D8)(
                                          v741,
                                          v1336,
                                          0xFFFFFFFFLL,
                                          &v1782,
                                          v1352,
                                          0LL);
                                        if ( v1443 == 1 )
                                        {
                                          if ( v1261 )
                                            v1262 = ((__int64 (__fastcall *)(__int64))off_180036118[0])(8LL);
                                          else
                                            v1262 = 0xFFFFFF;
                                        }
                                        else
                                        {
                                          v1262 = -5723992;
                                        }
                                        v748 = 0;
                                        v749 = -(int)v1763;
                                        v750 = 0;
                                        if ( (int)v1763 >= 0 )
                                        {
                                          v748 = v1763;
                                          v749 = 0;
                                        }
                                        v751 = -DWORD1(v1763);
                                        if ( (SDWORD1(v1763) & 0x80000000) == 0 )
                                        {
                                          v750 = DWORD1(v1763);
                                          v751 = 0;
                                        }
                                        v752 = v1783 - v749;
                                        if ( (int)v1783 - v749 >= v1270 - v748 )
                                          v752 = v1270 - v748;
                                        v753 = HIDWORD(v1783) - v751;
                                        v754 = v738 - v750;
                                        if ( HIDWORD(v1783) - v751 >= v754 )
                                          v753 = v754;
                                        if ( v752 > 0 && v753 > 0 )
                                        {
                                          v1416 = 0;
                                          v755 = &v1356[2 * v749 + 2 * (__int64)(v751 * (int)v1783)];
                                          v1337 = v755;
                                          v756 = &v1276[2 * v748 + 2 * (__int64)(v750 * v1270)];
                                          v1357 = (unsigned __int16 *)(4LL * (int)v1783);
                                          v1371 = 2LL * v1270;
                                          v1277 = v756;
                                          do
                                          {
                                            v1393 = 0;
                                            v757 = 0;
                                            v758 = (unsigned __int8 *)(v755 + 1);
                                            v759 = (char *)v756 - (char *)v755;
                                            do
                                            {
                                              if ( (unsigned __int8)((*v758 + *(v758 - 2)
                                                                            + 2 * (unsigned int)*(v758 - 1)) >> 2) != 0xFF )
                                              {
                                                v760 = (unsigned __int8)~((*v758
                                                                         + *(v758 - 2)
                                                                         + 2 * (unsigned int)*(v758 - 1)) >> 2);
                                                v758[v759] -= ~((*v758 + *(v758 - 2) + 2 * (unsigned int)*(v758 - 1)) >> 2)
                                                            * (v1262 - v758[v759]);
                                                v761 = v758[v759 - 1];
                                                v762 = (unsigned __int64)(2155905153LL * v760 * (BYTE1(v1262) - v761)) >> 32;
                                                v758[v759 - 1] = v761 + (v762 >> 7 < 0) + (v762 >> 7);
                                                v763 = v758[v759 - 2];
                                                v764 = (unsigned __int64)(2155905153LL * v760 * (BYTE2(v1262) - v763)) >> 32;
                                                v758[v759 - 2] = v763 + (v764 >> 7 < 0) + (v764 >> 7);
                                                v757 = v1393;
                                                v758[v759 + 1] += v760 * (255 - v758[v759 + 1]) / 255;
                                              }
                                              ++v757;
                                              v758 += 4;
                                              v1393 = v757;
                                            }
                                            while ( v757 < v752 );
                                            v765 = v1416;
                                            v755 = (unsigned __int16 *)((char *)v1337 + (_QWORD)v1357);
                                            v756 = &v1277[v1371];
                                            v1337 = (unsigned __int16 *)((char *)v1337 + (_QWORD)v1357);
                                            v1277 = (unsigned __int16 *)((char *)v1277 + v1371 * 2);
                                            ++v1416;
                                          }
                                          while ( v765 + 1 < v753 );
                                          v79 = v1405;
                                          v742 = 0;
                                        }
                                        ((void (__fastcall *)(SIZE_T))off_180036038)(v1321);
                                        if ( v1309 )
                                          off_180036078(v741, v1309);
                                      }
                                      else
                                      {
                                        v744 = GetLastError();
                                        v742 = v744;
                                        if ( v744 > 0 )
                                          v742 = (unsigned __int16)v744 | 0x80070000;
                                        if ( v742 >= 0 )
                                          v742 = -2147467259;
                                      }
                                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036030[0])(v741);
                                      if ( v742 < 0 )
                                        goto LABEL_1193;
                                      v766 = v1757;
                                      v1394 = v1755;
                                      v1310 = (SIZE_T)v1760;
                                      v1338 = (unsigned __int16 *)v1757;
                                      memset_0(v1738, 0, 0x68uLL);
                                      memset_0(v1742, 0, 0x68uLL);
                                      v1278 = 0LL;
                                      v1417 = 0;
                                      v767 = 0;
                                      memset_0(v1800, 0, 0x2CuLL);
                                      v1773 = 0LL;
                                      v1774 = 0LL;
                                      if ( !v766 )
                                        goto LABEL_1193;
                                      v768 = ((__int64 (__fastcall *)(__int64, __int64))off_180036050[0])(v1432, 7LL);
                                      if ( v768 )
                                      {
                                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                               v768,
                                               104LL,
                                               v1738) )
                                        {
                                          v767 = v1740;
                                          v1278 = v1741;
                                          v1417 = v1739;
                                        }
                                        v769 = ((__int64 (__fastcall *)(__int64))off_180036010[0])(v1432);
                                        v770 = (WARBIRD_DELAY_LOAD *)v769;
                                        if ( v769 )
                                        {
                                          v1800[1] = DWORD2(v1764) - v1764;
                                          v771 = 0;
                                          v1800[2] = DWORD1(v1764) - HIDWORD(v1764);
                                          v1644 = 0LL;
                                          v1801 = 0LL;
                                          v1802 = 0LL;
                                          v1803 = 0;
                                          v1800[0] = 40;
                                          v1800[3] = 2097153;
                                          v772 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180036018[0])(
                                                   v769,
                                                   v1800,
                                                   0LL,
                                                   &v1644,
                                                   0LL,
                                                   0);
                                          v1322 = v772;
                                          if ( !v772 )
                                          {
                                            v773 = GetLastError();
                                            v771 = v773;
                                            if ( v773 > 0 )
                                              v771 = (unsigned __int16)v773 | 0x80070000;
                                            if ( v771 >= 0 )
                                              v771 = -2147467259;
                                            goto LABEL_1090;
                                          }
                                          v774 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                                   v772,
                                                   104LL,
                                                   v1742);
                                          v775 = 0LL;
                                          if ( v774 )
                                            v775 = v1743;
                                          LODWORD(v1774) = DWORD2(v1764) - v1764;
                                          HIDWORD(v1774) = HIDWORD(v1764) - DWORD1(v1764);
                                          v1358 = v775;
                                          off_180036078(v770, v1322);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036080)(v770, 1LL);
                                          v1311 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180036078)(
                                                    v770,
                                                    v1310);
                                          v776 = ((__int64 (__fastcall *)(_QWORD))off_180036070[0])(0LL);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800360E8[0])(
                                            v770,
                                            &v1773,
                                            v776);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1800360D8)(
                                            v770,
                                            v1338,
                                            0xFFFFFFFFLL,
                                            &v1773,
                                            v1352,
                                            0LL);
                                          if ( v1443 == 1 )
                                          {
                                            if ( v1394 )
                                            {
                                              v777 = ((__int64 (__fastcall *)(__int64))off_180036118[0])(8LL);
                                              goto LABEL_1070;
                                            }
                                            v1395 = 0xFFFFFF;
                                          }
                                          else
                                          {
                                            v777 = -5723992;
LABEL_1070:
                                            v1395 = v777;
                                            v1403 = v777;
                                          }
                                          v778 = 0;
                                          v779 = -(int)v1764;
                                          v780 = 0;
                                          if ( (int)v1764 >= 0 )
                                          {
                                            v778 = v1764;
                                            v779 = 0;
                                          }
                                          v781 = -DWORD1(v1764);
                                          if ( (SDWORD1(v1764) & 0x80000000) == 0 )
                                          {
                                            v780 = DWORD1(v1764);
                                            v781 = 0;
                                          }
                                          v782 = v1774 - v779;
                                          if ( (int)v1774 - v779 >= v1417 - v778 )
                                            v782 = v1417 - v778;
                                          v783 = HIDWORD(v1774) - v781;
                                          v784 = v767 - v780;
                                          if ( HIDWORD(v1774) - v781 >= v784 )
                                            v783 = v784;
                                          if ( v782 > 0 && v783 > 0 )
                                          {
                                            v785 = v1403;
                                            v1444 = 0;
                                            v786 = &v1358[2 * v779 + 2 * (__int64)(v781 * (int)v1774)];
                                            v1339 = v786;
                                            v787 = &v1278[2 * v778 + 2 * (__int64)(v780 * v1417)];
                                            v1359 = (unsigned __int16 *)(4LL * (int)v1774);
                                            v1372 = 2LL * v1417;
                                            v1279 = v787;
                                            do
                                            {
                                              v1404 = 0;
                                              v788 = 0;
                                              v789 = (unsigned __int8 *)(v786 + 1);
                                              v790 = (char *)v787 - (char *)v786;
                                              do
                                              {
                                                if ( (unsigned __int8)((*v789
                                                                      + *(v789 - 2)
                                                                      + 2 * (unsigned int)*(v789 - 1)) >> 2) != 0xFF )
                                                {
                                                  v791 = (unsigned __int8)~((*v789
                                                                           + *(v789 - 2)
                                                                           + 2 * (unsigned int)*(v789 - 1)) >> 2);
                                                  v789[v790] -= ~((*v789 + *(v789 - 2) + 2 * (unsigned int)*(v789 - 1)) >> 2)
                                                              * (v785 - v789[v790]);
                                                  v792 = v789[v790 - 1];
                                                  v793 = (unsigned __int64)(2155905153LL * v791 * (BYTE1(v1395) - v792)) >> 32;
                                                  v789[v790 - 1] = v792 + (v793 >> 7 < 0) + (v793 >> 7);
                                                  v794 = v789[v790 - 2];
                                                  v795 = (unsigned __int64)(2155905153LL * v791 * (BYTE2(v1395) - v794)) >> 32;
                                                  v789[v790 - 2] = v794 + (v795 >> 7 < 0) + (v795 >> 7);
                                                  v788 = v1404;
                                                  v789[v790 + 1] += v791 * (255 - v789[v790 + 1]) / 255;
                                                }
                                                ++v788;
                                                v789 += 4;
                                                v1404 = v788;
                                              }
                                              while ( v788 < v782 );
                                              v796 = v1444;
                                              v786 = (unsigned __int16 *)((char *)v1339 + (_QWORD)v1359);
                                              v787 = &v1279[v1372];
                                              v1339 = (unsigned __int16 *)((char *)v1339 + (_QWORD)v1359);
                                              v1279 = (unsigned __int16 *)((char *)v1279 + v1372 * 2);
                                              ++v1444;
                                            }
                                            while ( v796 + 1 < v783 );
                                            v79 = v1405;
                                            v771 = 0;
                                          }
                                          ((void (__fastcall *)(SIZE_T))off_180036038)(v1322);
                                          if ( v1311 )
                                            off_180036078(v770, v1311);
LABEL_1090:
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036030[0])(v770);
                                          if ( v771 >= 0 )
                                          {
                                            v797 = v1432;
                                            goto LABEL_1188;
                                          }
LABEL_1193:
                                          if ( v1384 )
                                            ((void (__fastcall *)(SIZE_T))off_180036038)(v1384);
LABEL_1195:
                                          if ( v1756 )
                                          {
                                            v866 = -1LL;
                                            do
                                              ++v866;
                                            while ( *((_WORD *)v1756 + v866) );
                                            memset(v1756, 0, 2 * v866 + 2);
                                            MemoryFree(v1756);
                                            v1756 = 0LL;
                                          }
                                          if ( v1757 )
                                          {
                                            v867 = -1LL;
                                            do
                                              ++v867;
                                            while ( *((_WORD *)v1757 + v867) );
                                            memset(v1757, 0, 2 * v867 + 2);
                                            MemoryFree(v1757);
                                            v1757 = 0LL;
                                          }
                                          if ( v1758 )
                                          {
                                            v868 = -1LL;
                                            do
                                              ++v868;
                                            while ( *((_WORD *)v1758 + v868) );
                                            memset(v1758, 0, 2 * v868 + 2);
                                            MemoryFree(v1758);
                                            v1758 = 0LL;
                                          }
                                          if ( v1759 )
                                          {
                                            ((void (*)(void))off_180036038)();
                                            v1759 = 0LL;
                                          }
                                          if ( v1760 )
                                          {
                                            ((void (*)(void))off_180036038)();
                                            v1760 = 0LL;
                                          }
                                          if ( v1761 )
                                          {
                                            ((void (*)(void))off_180036038)();
                                            v1761 = 0LL;
                                          }
                                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                            ;
                                          v869 = g_WarbirdSecureFunctionsRefCount;
                                          if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                          {
                                            --g_WarbirdSecureFunctionsRefCount;
                                            if ( v869 == 1 )
                                            {
                                              v870 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                              v871 = 4LL;
                                              do
                                              {
                                                if ( *v870 )
                                                  FreeLibrary(*v870);
                                                v870 += 3;
                                                --v871;
                                              }
                                              while ( v871 );
                                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                              memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
                                            }
                                          }
                                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                          v1284 = g_WarbirdNotificationInformation;
                                          v872 = ((__int64 (*)(void))off_180036098[0])();
                                          v1826 = 0;
                                          v1423 = v872 - g_WarbirdPaintInitTime;
                                          memset_0(v1827, 0, sizeof(v1827));
                                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                            ;
                                          v873 = g_WarbirdSecureFunctionsRefCount;
                                          if ( !g_WarbirdSecureFunctionsRefCount )
                                          {
                                            v1326 = 0;
                                            v1375 = 0;
                                            v1653 = 0LL;
                                            v1654 = 0LL;
                                            v874 = (char *)MemoryAlloc(0x338uLL);
                                            v1439 = (const WCHAR *)v874;
                                            if ( !v874 )
                                              goto LABEL_1256;
                                            v875 = 0;
                                            v1526 = 0;
                                            v876 = -1;
                                            v1527 = 0;
                                            v877 = 0;
                                            v878 = v874 + 7;
                                            v879 = 0;
                                            v880 = (unsigned __int8 *)&unk_18002CE92;
                                            v881 = 103LL;
                                            do
                                            {
                                              v882 = *(v880 - 1) | (*(v880 - 2) << 8);
                                              v883 = v880[2] << 8;
                                              v884 = *v880;
                                              v880 += 8;
                                              v885 = *(v880 - 7) | ((v884 | (v882 << 8)) << 8);
                                              v886 = v885 ^ v879;
                                              v887 = *(v880 - 3) | ((*(v880 - 4) | ((*(v880 - 5) | v883) << 8)) << 8);
                                              v888 = v886 ^ v887 ^ v877 ^ 0xAC987321;
                                              v889 = (__ROL4__(v888, 10) + 4991 * __ROL4__(v888 + 1419157410, 5)) ^ v886;
                                              v890 = (43881 * __ROR4__(v889 + 133239679, 9) - __ROL4__(v889, 2)) ^ v888;
                                              v891 = (24670 * v890 - (v890 >> 13) - 123127970) ^ v889;
                                              v892 = (2033 * __ROL4__(v891 ^ 0xAB69, 6) - __ROL4__(v891, 2)) ^ v890;
                                              v893 = (133239679 - (v892 ^ 0xAB69605E)) ^ v891;
                                              v894 = (43881 * (v893 ^ 0x137F)) ^ __ROR4__(v893, 6) ^ v892;
                                              v895 = (__ROL4__(v894, 2) + 24670 * __ROR4__(v894 + 133239679, 15)) ^ v893;
                                              v896 = (2033 * __ROR4__(v895 + 1419157410, 14) - __ROL4__(v895, 8)) ^ v894;
                                              v897 = __ROR4__(v896, 10) ^ (4991 * __ROR4__(v896 ^ 0xAB69605E, 12)) ^ v895;
                                              v898 = v896 ^ (v897 >> 10) ^ (43881 * (v897 ^ 0x7F1));
                                              v899 = (2033 * (__ROR4__(~v898, 5) + 24670)) ^ v897;
                                              v900 = v898 ^ (v899 - 2033) ^ 0xAB69605E;
                                              v901 = ((v900 >> 2) + 4991
                                                                  * __ROL4__(v898 ^ (v899 - 2033) ^ 0xAB6967AF, 2)) ^ v899;
                                              v902 = (__ROL4__(v901, 7) + 43881 * __ROR4__(v901 - 133239679, 6)) ^ v900;
                                              v903 = (24670 * (v902 ^ 0x137F) + __ROR4__(v902, 9)) ^ v901;
                                              v904 = (__ROL4__(v903, 7) + 2033 * __ROL4__(v903 ^ 0xAB69, 5)) ^ v902;
                                              v905 = v903 ^ v904 ^ 0xAC987321;
                                              v906 = (4991 * __ROR4__(v905, 3) - 219010071) ^ v904;
                                              v907 = (24670 * __ROR4__(v906 - 133239679, 1) - __ROR4__(v906, 6)) ^ v905;
                                              v908 = (__ROL4__(v907, 14) + 2033 * __ROL4__(v907 - 1419157410, 3)) ^ v906;
                                              v909 = (4991 * __ROL4__(v908 - 1419157410, 15) - __ROR4__(v908, 14)) ^ v907;
                                              v910 = (v909 >> 3) ^ (43881 * (v909 ^ 0x605E)) ^ v908;
                                              v1526 = v876 ^ v910;
                                              v876 = v887;
                                              v911 = v875 ^ __ROL4__(v910, 2) ^ (24670 * __ROL4__(v910 ^ 0x7F1137F, 4));
                                              v875 = v885;
                                              v1527 = v911 ^ v909;
                                              *(v878 - 4) = v911 ^ v909;
                                              v1527 = __ROR4__(v1527, 8);
                                              *v878 = v1526;
                                              v878 += 8;
                                              v1526 = __ROR4__(v1526, 8);
                                              *(v878 - 13) = v1527;
                                              v1527 = __ROR4__(v1527, 8);
                                              *(v878 - 9) = v1526;
                                              v1526 = __ROR4__(v1526, 8);
                                              *(v878 - 14) = v1527;
                                              v1527 = __ROR4__(v1527, 8);
                                              *(v878 - 10) = v1526;
                                              v1526 = __ROR4__(v1526, 8);
                                              *(v878 - 15) = v1527;
                                              *(v878 - 11) = v1526;
                                              v879 = __ROR4__(v1527, 8);
                                              v877 = __ROR4__(v1526, 8);
                                              v1527 = v879;
                                              v1526 = v877;
                                              --v881;
                                            }
                                            while ( v881 );
                                            v79 = v1405;
                                            v912 = 0LL;
                                            v913 = (WCHAR *)v1439;
                                            v914 = 0;
                                            v915 = 0;
                                            do
                                              v914 ^= *((_BYTE *)v1439 + v912++);
                                            while ( v912 < 0x338 );
                                            if ( v914 == 64LL )
                                            {
                                              v1653 = v1439;
                                              v913 = 0LL;
                                              v1654 = 824LL;
                                              v916 = 0;
                                            }
                                            else
                                            {
                                              v916 = -1073425151;
                                            }
                                            if ( v913 )
                                              MemoryFree(v913);
                                            if ( v916 < 0 )
                                              goto LABEL_1256;
                                            v917 = v1653;
                                            HIBYTE(v1653[v1654 / 2 - 1]) = 0;
                                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                            if ( *(_BYTE *)v917 )
                                            {
                                              while ( 1 )
                                              {
                                                v918 = v917;
                                                v919 = -1LL;
                                                do
                                                  ++v919;
                                                while ( v917[v919] );
                                                v920 = &v917[v919];
                                                v921 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1375;
                                                if ( !GetModuleHandleExW(0, v918, (HMODULE *)v921) )
                                                  break;
                                                v915 = 0;
                                                if ( **(_WORD **)v921 == 23117
                                                  && (v922 = *(int *)(*(_QWORD *)v921 + 60LL),
                                                      (unsigned int)v922 < 0x10000000)
                                                  && (v923 = *(_QWORD *)v921 + v922, v923 >= *(_QWORD *)v921)
                                                  && *(_DWORD *)v923 == 17744 )
                                                {
                                                  if ( ((*(_WORD *)(v923 + 24) - 267) & 0xFEFF) != 0 )
                                                  {
                                                    v915 = -1073741811;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)(v921 + 12) = *(_QWORD *)(v923 + 136);
                                                    *((_DWORD *)v921 + 2) = *(_DWORD *)(v923 + 80);
                                                  }
                                                }
                                                else
                                                {
                                                  v915 = -1073741701;
                                                }
                                                v924 = *(_DWORD *)(v920 + 1);
                                                v925 = 0;
                                                v917 = v920 + 3;
                                                v1364 = v924;
                                                for ( jj = 0; v925 < v1364; jj = v925 )
                                                {
                                                  v926 = (const CHAR *)v917;
                                                  v927 = -1LL;
                                                  do
                                                    ++v927;
                                                  while ( *((_BYTE *)v917 + v927) );
                                                  v917 = (LPCWSTR)((char *)v917 + v927 + 1);
                                                  if ( v915 >= 0 )
                                                  {
                                                    v928 = (void **)GetProcAddress(*(HMODULE *)v921, v926);
                                                    if ( !v928 )
                                                      goto LABEL_1257;
                                                    (&WARBIRD::g_FuncAddress)[v1326] = v928;
                                                    v925 = jj;
                                                  }
                                                  ++v1326;
                                                  ++v925;
                                                }
                                                ++v1375;
                                                if ( !*(_BYTE *)v917 )
                                                  goto LABEL_1257;
                                              }
LABEL_1256:
                                              v915 = -1073741702;
                                            }
LABEL_1257:
                                            if ( v1653 )
                                            {
                                              v929 = GetProcessHeap();
                                              HeapFree(v929, 0, (LPVOID)v1653);
                                            }
                                            if ( v915 < 0 )
                                            {
                                              v930 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                              v931 = 4LL;
                                              do
                                              {
                                                if ( *v930 )
                                                  FreeLibrary(*v930);
                                                v930 += 3;
                                                --v931;
                                              }
                                              while ( v931 );
                                              v932 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                              memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
LABEL_1267:
                                              v933 = 4LL;
                                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                              v1827[12] = v1284;
                                              v1827[0] = v1423;
                                              v1826 = 1;
                                              v1827[4] = -1721306479;
                                              v1827[2] = 1;
                                              v1827[8] = 1;
                                              v1827[6] = 1;
                                              v1827[10] = 1;
                                              ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800360D0)(
                                                0LL,
                                                8225LL,
                                                4LL,
                                                &v1826);
                                              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                                ;
                                              v934 = g_WarbirdSecureFunctionsRefCount;
                                              if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                              {
                                                --g_WarbirdSecureFunctionsRefCount;
                                                if ( v934 == 1 )
                                                {
                                                  do
                                                  {
                                                    if ( *v932 )
                                                      FreeLibrary(*v932);
                                                    v932 += 3;
                                                    --v933;
                                                  }
                                                  while ( v933 );
                                                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                                  memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
                                                }
                                              }
                                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                              off_180036160[0](0LL, v1432);
                                              v1441 = v1453;
LABEL_1276:
                                              SH<void *,SH_HANDLE>::Reset(&v1630);
                                              if ( !v1522 )
                                                goto LABEL_1668;
                                              v1693 = 0LL;
                                              v1706 = 0LL;
                                              v1707 = 0LL;
                                              v935 = 0LL;
                                              v1528 = 0;
                                              v1655 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                                              v936 = 0LL;
                                              v1656 = 160LL;
                                              v937 = GetProcessHeap();
                                              v938 = HeapAlloc(v937, 8u, 0xA0uLL);
                                              v1424 = v938;
                                              v939 = v938;
                                              if ( !v938 )
                                                goto LABEL_1660;
                                              memcpy_0(v938, v1655, v1656);
                                              v940 = (unsigned int)v1656;
                                              v935 = v939;
                                              v1440 = v939;
                                              v1657 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                              v1658 = 8LL;
                                              v941 = GetProcessHeap();
                                              v942 = HeapAlloc(v941, 8u, 8uLL);
                                              v1448 = v942;
                                              v943 = (WARBIRD_DELAY_LOAD *)v942;
                                              if ( !v942 )
                                              {
                                                v936 = 0LL;
                                                goto LABEL_1660;
                                              }
                                              memcpy_0(v942, v1657, v1658);
                                              v944 = v1658;
                                              v1455 = v943;
                                              v1659 = __rdtsc();
                                              v1529 = 0;
                                              if ( (int)RtlUIntAdd(4LL, 4LL, &v1530) < 0 )
                                              {
                                                v935 = v1440;
                                                v936 = v943;
                                                goto LABEL_1660;
                                              }
                                              v1531 = v1530;
                                              if ( (int)RtlUIntAdd(0LL, v1530, &v1529) < 0 )
                                                goto LABEL_1322;
                                              if ( (int)RtlUIntAdd(v945, (unsigned int)v940, &v1532) < 0 )
                                                goto LABEL_1322;
                                              v1531 = v1532;
                                              if ( (int)RtlUIntAdd(v1529, v1532, &v1529) < 0 )
                                                goto LABEL_1322;
                                              if ( (int)RtlUIntAdd(v946, v944, &v1533) < 0 )
                                                goto LABEL_1322;
                                              v1531 = v1533;
                                              if ( (int)RtlUIntAdd(v1529, v1533, &v1529) < 0 )
                                                goto LABEL_1322;
                                              if ( (int)RtlUIntAdd(v947, v947 + 4, &v1534) < 0 )
                                                goto LABEL_1322;
                                              v1531 = v1534;
                                              if ( (int)RtlUIntAdd(v1529, v1534, &v1529) < 0 )
                                                goto LABEL_1322;
                                              HIDWORD(v1692) = v1529;
                                              v948 = v1529;
                                              v949 = GetProcessHeap();
                                              v950 = HeapAlloc(v949, 8u, v948);
                                              v951 = v950;
                                              if ( !v950 )
                                                goto LABEL_1322;
                                              v1693 = v950;
                                              LODWORD(v1692) = 0;
                                              v1535 = 4;
                                              if ( (int)RtlULongLongAdd(v950, 4LL, &v1711) < 0
                                                || v951 + 2 > (_DWORD *)((char *)v951 + HIDWORD(v1692)) )
                                              {
                                                goto LABEL_1322;
                                              }
                                              v953 = v1711;
                                              *v951 = v952;
                                              *v953 = v1535;
                                              v954 = v1692 + 1;
                                              LODWORD(v1692) = v1692 + 1;
                                              if ( (_DWORD)v940 )
                                              {
                                                if ( !v1693 )
                                                {
                                                  if ( (int)RtlUIntAdd((unsigned int)v952, (unsigned int)v940, &v1536) >= 0 )
                                                  {
                                                    v1537 = v1536;
                                                    if ( (int)RtlUIntAdd(HIDWORD(v1692), v1536, (char *)&v1692 + 4) >= 0 )
                                                    {
                                                      v955 = v952 - 3;
                                                      v954 = v952 - 3 + v1692;
                                                      LODWORD(v1692) = v954;
                                                      goto LABEL_1304;
                                                    }
                                                  }
LABEL_1322:
                                                  v935 = v1440;
                                                  v936 = v1455;
LABEL_1660:
                                                  v1692 = 0LL;
                                                  v1241 = v1693;
                                                  if ( v1693 )
                                                  {
                                                    v1242 = GetProcessHeap();
                                                    HeapFree(v1242, 0, v1241);
                                                    v1693 = 0LL;
                                                  }
                                                  v1706 = 0LL;
                                                  v1243 = v1707;
                                                  if ( v1707 )
                                                  {
                                                    v1244 = GetProcessHeap();
                                                    HeapFree(v1244, 0, v1243);
                                                    v1707 = 0LL;
                                                  }
                                                  if ( v935 )
                                                  {
                                                    v1245 = GetProcessHeap();
                                                    HeapFree(v1245, 0, v935);
                                                  }
                                                  if ( v936 )
                                                  {
                                                    v1246 = GetProcessHeap();
                                                    HeapFree(v1246, 0, v936);
                                                  }
LABEL_1668:
                                                  v1247 = v1520;
                                                  v1566[3] = v1521;
                                                  v1591 = v1441;
                                                  v1453 = 0LL;
                                                  goto LABEL_1670;
                                                }
                                                v956 = (unsigned int *)v1693;
                                                v1660 = (unsigned int *)v1693;
                                                if ( v954 )
                                                {
                                                  while ( (int)RtlUIntAdd((unsigned int)v952, *v956, &v1538) >= 0 )
                                                  {
                                                    v1537 = v1538;
                                                    if ( (int)RtlULongLongAdd(v957, v1538, &v1660) < 0 )
                                                      break;
                                                    v956 = v1660;
                                                    if ( v958 + 1 >= v954 )
                                                      goto LABEL_1299;
                                                  }
                                                  goto LABEL_1322;
                                                }
LABEL_1299:
                                                v1285 = RtlULongLongAdd(v956, v952, &v1712);
                                                if ( v1285 < 0
                                                  || (char *)v959 + v940 + 4 > (char *)v1693 + HIDWORD(v1692) )
                                                {
                                                  goto LABEL_1322;
                                                }
                                                v960 = v1712;
                                                *v959 = v940;
                                                memcpy_0(v960, v1424, v940);
                                                v955 = 1;
                                                v961 = v1285;
                                                v954 = v1692 + 1;
                                                LODWORD(v1692) = v1692 + 1;
                                                v952 = 4LL;
                                              }
                                              else
                                              {
                                                v961 = -1073741811;
                                                v955 = 1;
                                              }
                                              if ( v961 < 0 )
                                                goto LABEL_1322;
LABEL_1304:
                                              if ( v944 )
                                              {
                                                if ( !v1693 )
                                                {
                                                  if ( (int)RtlUIntAdd((unsigned int)v952, v944, &v1539) < 0 )
                                                    goto LABEL_1322;
                                                  v1540 = v1539;
                                                  if ( (int)RtlUIntAdd(HIDWORD(v1692), v1539, (char *)&v1692 + 4) < 0 )
                                                    goto LABEL_1322;
                                                  v954 = v955 + v1692;
                                                  LODWORD(v1692) = v955 + v1692;
LABEL_1319:
                                                  v1662 = v1659;
                                                  if ( v1693 )
                                                  {
                                                    v970 = (unsigned int *)v1693;
                                                    v1663 = (unsigned int *)v1693;
                                                    if ( v954 )
                                                    {
                                                      while ( (int)RtlUIntAdd((unsigned int)v962, *v970, &v1563) >= 0 )
                                                      {
                                                        v1543 = v1563;
                                                        if ( (int)RtlULongLongAdd(v971, v1563, &v1663) < 0 )
                                                          break;
                                                        v970 = v1663;
                                                        if ( v955 + v972 >= v954 )
                                                          goto LABEL_1327;
                                                      }
                                                      goto LABEL_1322;
                                                    }
LABEL_1327:
                                                    if ( (int)RtlULongLongAdd(v970, v962, &v1691) < 0
                                                      || v973 + 3 > (_DWORD *)((char *)v1693 + HIDWORD(v1692)) )
                                                    {
                                                      goto LABEL_1322;
                                                    }
                                                    v974 = v1691;
                                                    *v973 = 8;
                                                    *v974 = v1662;
                                                  }
                                                  else
                                                  {
                                                    if ( (int)RtlUIntAdd((unsigned int)v962, 8LL, &v1542) < 0 )
                                                      goto LABEL_1322;
                                                    v1543 = v1542;
                                                    if ( (int)RtlUIntAdd(HIDWORD(v1692), v1542, (char *)&v1692 + 4) < 0 )
                                                      goto LABEL_1322;
                                                  }
                                                  LODWORD(v1692) = v955 + v1692;
                                                  if ( (int)RtlUIntAdd(v969, v969, &v1545) < 0 )
                                                    goto LABEL_1322;
                                                  v976 = v1545;
                                                  v1546 = v1545;
                                                  v1547 = v1545;
                                                  if ( (int)RtlUIntAdd(v975, 8LL, &v1548) < 0 )
                                                    goto LABEL_1322;
                                                  v1546 = v1548;
                                                  if ( (int)RtlUIntAdd(v976, v1548, &v1547) < 0 )
                                                    goto LABEL_1322;
                                                  v1286 = v1547;
                                                  v1425 = 0LL;
                                                  v977 = 0LL;
                                                  v1327 = 0;
                                                  v1664 = 0LL;
                                                  v1449 = 0LL;
                                                  v1365 = 0;
                                                  v1454 = 0LL;
                                                  v1549 = 0LL;
                                                  v1433 = 0LL;
                                                  v1429 = 0LL;
                                                  v1665 = __rdtsc();
                                                  v1550 = 8;
                                                  v978 = RtlUIntAdd(8LL, HIDWORD(v1692), &v1550);
                                                  if ( v978 >= 0 )
                                                  {
                                                    v981 = (v1550 + 7) & 0xFFFFFFF8;
                                                    if ( v981 >= v1550 )
                                                    {
                                                      v1550 = (v1550 + 7) & 0xFFFFFFF8;
                                                      v982 = v981;
                                                      v983 = GetProcessHeap();
                                                      v984 = HeapAlloc(v983, 8u, v982);
                                                      if ( v984 )
                                                      {
                                                        v1666 = v984;
                                                        *v984 = v1692;
                                                        v978 = RtlULongLongAdd(v984, 4LL, &v1666);
                                                        if ( v978 < 0
                                                          || (v986 = v1666,
                                                              *(_DWORD *)v1666 = HIDWORD(v1692),
                                                              v978 = RtlULongLongAdd(v986, v985, &v1666),
                                                              v978 < 0) )
                                                        {
                                                          v980 = 0LL;
                                                          v979 = 0;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)((char *)v984 + v1550 - 8) = v1665;
                                                          memcpy_0(v1666, v1693, HIDWORD(v1692));
                                                          v979 = v1550;
                                                          v980 = v984;
                                                          v1425 = v984;
                                                          v984 = 0LL;
                                                          v1327 = v1550;
                                                        }
                                                        if ( v984 )
                                                        {
                                                          v987 = GetProcessHeap();
                                                          HeapFree(v987, 0, v984);
                                                          v979 = v1327;
                                                          v980 = v1425;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v978 = -1073741801;
                                                        v979 = 0;
                                                        v980 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v978 = -1073741675;
                                                    }
                                                  }
                                                  v988 = v978 | 0x10000000;
                                                  if ( v988 >= 0 )
                                                  {
                                                    v1667 = 0LL;
                                                    v989 = 0LL;
                                                    v1412 = 0LL;
                                                    v1668 = 0LL;
                                                    v1669 = 0LL;
                                                    v1670 = 0LL;
                                                    v1671 = 0LL;
                                                    v1672 = 0LL;
                                                    if ( v980 )
                                                    {
                                                      v991 = v979;
                                                      v1385 = v979;
                                                      if ( v979
                                                        && (v1316 = v979 + 8LL,
                                                            v992 = (unsigned __int8 *)MemoryAlloc(v1316),
                                                            (v1343 = (unsigned __int16 *)v992) != 0LL) )
                                                      {
                                                        v993 = v1425;
                                                        v994 = 0;
                                                        v1254 = 0;
                                                        v995 = 0LL;
                                                        if ( v991 )
                                                        {
                                                          do
                                                            v994 ^= v1425[v995++];
                                                          while ( v995 < v991 );
                                                          v1254 = v994;
                                                        }
                                                        v996 = v992;
                                                        v1770 = 0xC81ECB17B1B54A58uLL;
                                                        v997 = -1;
                                                        v1551 = 0;
                                                        v1552 = -1;
                                                        v1328 = 0;
                                                        v998 = 0;
                                                        v1376 = 0;
                                                        v999 = v991 & 7;
                                                        if ( (v991 & 7) != 0 )
                                                        {
                                                          v1328 = 0;
                                                          v1000 = 0;
                                                          v1001 = 56;
                                                          v1002 = 0;
                                                          do
                                                          {
                                                            v1003 = *v993++;
                                                            if ( v1000 >= 4 )
                                                            {
                                                              v1004 = (v1003 << v1001) | v1328;
                                                              v1328 = v1004;
                                                            }
                                                            else
                                                            {
                                                              v1004 = v1328;
                                                              v1002 |= v1003 << (v1001 - 32);
                                                            }
                                                            ++v1000;
                                                            v1001 -= 8;
                                                          }
                                                          while ( v1000 < (int)v999 );
                                                          v79 = v1405;
                                                          v1376 = v1002;
                                                          v998 = v1002 ^ 0xB17A307A;
                                                          v1005 = v1004 ^ 0x42F6B18D;
                                                          v1551 = v1002 ^ 0xB17A307A;
                                                          v1006 = 0;
                                                          v1552 = v1005;
                                                          if ( (v991 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              v1453 = v996 + 1;
                                                              if ( v1006 >= 4 )
                                                              {
                                                                v1005 = __ROL4__(v1005, 8);
                                                                v1007 = v1005;
                                                              }
                                                              else
                                                              {
                                                                v998 = __ROL4__(v998, 8);
                                                                v1007 = v998;
                                                              }
                                                              *v996 = v1007;
                                                              ++v1006;
                                                              v996 = v1453;
                                                            }
                                                            while ( v1006 < (int)v999 );
                                                            v998 = v1551;
                                                            v1005 = v1552;
                                                          }
                                                          if ( v999 <= 4 )
                                                          {
                                                            v997 = 0;
                                                            v1552 = 0;
                                                            if ( v999 < 4 )
                                                            {
                                                              v998 = v998 >> (8 * (4 - v999)) << (8 * (4 - v999));
                                                              v1551 = v998;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v997 = v1005 >> (8 * (8 - v999)) << (8 * (8 - v999));
                                                            v1552 = v997;
                                                          }
                                                        }
                                                        v1453 = (unsigned __int8 *)(v991 >> 3);
                                                        if ( v991 >> 3 )
                                                        {
                                                          v1008 = v996 + 7;
                                                          v1009 = HIDWORD(v1770);
                                                          v1010 = v993 + 2;
                                                          v1011 = v1453;
                                                          v1012 = v1328;
                                                          v1013 = v1376;
                                                          v1398 = HIWORD(v1770);
                                                          v1419 = WORD1(v1770);
                                                          v1014 = WORD2(v1770);
                                                          do
                                                          {
                                                            v1015 = v1010[1] | ((*v1010 | ((*(v1010 - 1) | (*(v1010 - 2) << 8)) << 8)) << 8);
                                                            v1016 = v1010[5] | ((v1010[4] | ((v1010[3] | (v1010[2] << 8)) << 8)) << 8);
                                                            v1453 = v1010 + 8;
                                                            v1017 = v1016 ^ v997;
                                                            v1018 = v1015 ^ v1009 ^ (v1017 - 19032) ^ v998;
                                                            v1019 = (__ROR4__(v1018, 7)
                                                                   + WORD1(v1770) * __ROR4__(v1009 ^ v1018, 15)) ^ v1017;
                                                            v1020 = (v1014 * __ROR4__(v1019 - 1313519016, 9)
                                                                   - __ROR4__(v1019, 10)) ^ v1018;
                                                            v1021 = (__ROL4__(v1020, 5)
                                                                   + HIWORD(v1770) * __ROL4__(v1014 ^ v1020, 4)) ^ v1019;
                                                            v1022 = (v1009 - (v1021 ^ 0xB1B54A58)) ^ v1020;
                                                            v1023 = (WORD1(v1770) * (v1022 - 19032) - (v1022 >> 6)) ^ v1021;
                                                            v1024 = (19032 * (v1014 ^ __ROR4__(v1023, 15))) ^ v1022;
                                                            v1025 = (v1014 * (HIWORD(v1770) + __ROR4__(~v1024, 3))) ^ v1023;
                                                            v1026 = (v1025 - 19032 - v1009) ^ v1024;
                                                            v1027 = (v1419 * (v1398 ^ v1026)) ^ __ROR4__(v1026, 10) ^ v1025;
                                                            v1028 = __ROR4__(v1027, 3) ^ (v1014
                                                                                        * __ROL4__(v1027 ^ 0x4A58, 6)) ^ v1026;
                                                            v1029 = (19032 * (__ROR4__(v1028, 15) - HIWORD(v1770))) ^ v1027;
                                                            v1030 = (v1029 >> 15) ^ (19032 * __ROL4__(v1029 - v1014, 3)) ^ (v1029 >> 1) ^ (19032 * (HIWORD(v1770) ^ v1029)) ^ v1028;
                                                            v1031 = (WORD1(v1770) * (v1030 - v1014) - (v1030 >> 13)) ^ v1029;
                                                            v1032 = __ROR4__(v1031, 11) ^ (v1014
                                                                                         * __ROR4__(
                                                                                             -1313519016 - v1031,
                                                                                             9)) ^ v1030;
                                                            v1033 = (v1032 + 1313519016 - HIWORD(v1770)) ^ v1031;
                                                            v1034 = (19032 * (v1033 ^ WORD1(v1770)) - __ROR4__(v1033, 7)) ^ v1032;
                                                            v1035 = (WORD1(v1770) * __ROL4__(HIWORD(v1770) ^ v1034, 4)
                                                                   - __ROR4__(v1034, 16)) ^ v1033;
                                                            v1036 = (__ROR4__(v1035, 4)
                                                                   + v1014 * __ROR4__(-1313519016 - v1035, 10)) ^ v1034;
                                                            v1037 = __ROR4__(v1036, 9) ^ (HIWORD(v1770)
                                                                                        * __ROR4__(
                                                                                            v1036 + 1313519016,
                                                                                            4)) ^ v1035;
                                                            v1038 = (19032 * __ROL4__(v1037 ^ v1009, 8)
                                                                   - __ROL4__(v1037, 2)) ^ v1036;
                                                            v1039 = (WORD1(v1770) * __ROR4__(v1009 - v1038, 11)
                                                                   - __ROR4__(v1038, 12)) ^ v1037;
                                                            v1040 = (v1039 >> 8) ^ (v1014 * (WORD1(v1770) ^ v1039)) ^ v1038;
                                                            v1010 += 8;
                                                            v1551 = v1013 ^ v1040;
                                                            v1552 = v1012 ^ v1040 ^ v1039 ^ v1009 ^ 0xB1B54A58;
                                                            v1013 = v1015;
                                                            *(v1008 - 4) = v1551;
                                                            v1012 = v1016;
                                                            v1551 = __ROR4__(v1551, 8);
                                                            *v1008 = v1552;
                                                            v1552 = __ROR4__(v1552, 8);
                                                            *(v1008 - 5) = v1551;
                                                            v1551 = __ROR4__(v1551, 8);
                                                            *(v1008 - 1) = v1552;
                                                            v1552 = __ROR4__(v1552, 8);
                                                            *(v1008 - 6) = v1551;
                                                            v1551 = __ROR4__(v1551, 8);
                                                            *(v1008 - 2) = v1552;
                                                            v1552 = __ROR4__(v1552, 8);
                                                            *(v1008 - 7) = v1551;
                                                            *(v1008 - 3) = v1552;
                                                            v1008 += 8;
                                                            v998 = __ROR4__(v1551, 8);
                                                            v997 = __ROR4__(v1552, 8);
                                                            v1551 = v998;
                                                            v1552 = v997;
                                                            --v1011;
                                                          }
                                                          while ( v1011 );
                                                          v994 = v1254;
                                                          v0 = 0;
                                                          v79 = v1405;
                                                          v977 = 0LL;
                                                          v991 = v1385;
                                                        }
                                                        *(_QWORD *)((char *)v1343 + v991) = v994;
                                                        v1672 = v1316;
                                                        v1671 = v1343;
                                                        v1668 = 8LL;
                                                        v1667 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                        v1670 = 160LL;
                                                        v1669 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                        v1041 = GetProcessHeap();
                                                        v1042 = HeapAlloc(v1041, 8u, 0x30uLL);
                                                        v1043 = v1042;
                                                        if ( v1042 )
                                                        {
                                                          *v1042 = v1316;
                                                          v1045 = GetProcessHeap();
                                                          v1046 = HeapAlloc(v1045, 8u, (unsigned int)v1316);
                                                          if ( !v1046 )
                                                            goto LABEL_1375;
                                                          *((_QWORD *)v1043 + 1) = v1046;
                                                          memcpy_0(v1046, v1343, (unsigned int)v1316);
                                                          v1043[4] = 160;
                                                          v1047 = GetProcessHeap();
                                                          v1048 = HeapAlloc(v1047, 8u, 0xA0uLL);
                                                          if ( !v1048 )
                                                            goto LABEL_1375;
                                                          *((_QWORD *)v1043 + 3) = v1048;
                                                          *v1048 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                          v1048[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 1);
                                                          v1048[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 2);
                                                          v1048[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 3);
                                                          v1048[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 4);
                                                          v1048[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 5);
                                                          v1048[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 6);
                                                          v1048[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 7);
                                                          v1048[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 8);
                                                          v1048[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                                     + 9);
                                                          v1043[8] = 8;
                                                          v1049 = GetProcessHeap();
                                                          v1050 = HeapAlloc(v1049, 8u, 8uLL);
                                                          if ( v1050 )
                                                          {
                                                            *((_QWORD *)v1043 + 5) = v1050;
                                                            v1044 = v1043;
                                                            v1412 = v1043;
                                                            v990 = 0;
                                                            *v1050 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                            v1043 = 0LL;
                                                          }
                                                          else
                                                          {
LABEL_1375:
                                                            v990 = -1073741801;
                                                            v1044 = 0LL;
                                                          }
                                                          if ( v1043 )
                                                          {
                                                            v1386 = (void *)*((_QWORD *)v1043 + 1);
                                                            if ( v1386 )
                                                            {
                                                              v1051 = GetProcessHeap();
                                                              HeapFree(v1051, 0, v1386);
                                                              *((_QWORD *)v1043 + 1) = 0LL;
                                                            }
                                                            v1387 = (void *)*((_QWORD *)v1043 + 3);
                                                            if ( v1387 )
                                                            {
                                                              v1052 = GetProcessHeap();
                                                              HeapFree(v1052, 0, v1387);
                                                              *((_QWORD *)v1043 + 3) = 0LL;
                                                            }
                                                            v1388 = (void *)*((_QWORD *)v1043 + 5);
                                                            if ( v1388 )
                                                            {
                                                              v1053 = GetProcessHeap();
                                                              HeapFree(v1053, 0, v1388);
                                                              *((_QWORD *)v1043 + 5) = 0LL;
                                                            }
                                                            v1054 = GetProcessHeap();
                                                            HeapFree(v1054, 0, v1043);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v990 = -1073741801;
                                                          v1044 = 0LL;
                                                        }
                                                        if ( v990 < 0 )
                                                        {
                                                          v989 = v1412;
                                                        }
                                                        else
                                                        {
                                                          v1664 = v1044;
                                                          v989 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v990 = -1073741823;
                                                      }
                                                      v1055 = v1671;
                                                      if ( v1671 )
                                                      {
                                                        v1056 = GetProcessHeap();
                                                        HeapFree(v1056, 0, v1055);
                                                        v1671 = 0LL;
                                                      }
                                                      if ( v989 )
                                                      {
                                                        v1057 = (void *)v989[1];
                                                        if ( v1057 )
                                                        {
                                                          v1058 = GetProcessHeap();
                                                          HeapFree(v1058, 0, v1057);
                                                          v989[1] = 0LL;
                                                        }
                                                        v1059 = (void *)v989[3];
                                                        if ( v1059 )
                                                        {
                                                          v1060 = GetProcessHeap();
                                                          HeapFree(v1060, 0, v1059);
                                                          v989[3] = 0LL;
                                                        }
                                                        v1061 = (void *)v989[5];
                                                        if ( v1061 )
                                                        {
                                                          v1062 = GetProcessHeap();
                                                          HeapFree(v1062, 0, v1061);
                                                          v989[5] = 0LL;
                                                        }
                                                        v1063 = GetProcessHeap();
                                                        HeapFree(v1063, 0, v989);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v990 = -1073741811;
                                                    }
                                                    v988 = v990 | 0x10000000;
                                                    if ( v988 >= 0 )
                                                    {
                                                      v1064 = (const void **)v1664;
                                                      v1553 = 4;
                                                      v1065 = RtlUIntAdd(4LL, *(unsigned int *)v1664, &v1553);
                                                      if ( v1065 < 0
                                                        || (v1065 = RtlUIntAdd(v1553, v1066, &v1553), v1065 < 0)
                                                        || (v1065 = RtlUIntAdd(
                                                                      v1553,
                                                                      *((unsigned int *)v1064 + 4),
                                                                      &v1553),
                                                            v1065 < 0)
                                                        || (v1065 = RtlUIntAdd(v1553, v1067, &v1553), v1065 < 0) )
                                                      {
                                                        v1068 = v1554;
                                                      }
                                                      else
                                                      {
                                                        v1065 = RtlUIntAdd(v1553, *((unsigned int *)v1064 + 8), &v1553);
                                                        v1068 = v1554;
                                                        if ( v1065 >= 0 )
                                                          v1068 = v1553;
                                                        v1554 = v1068;
                                                      }
                                                      if ( v1065 >= 0 )
                                                      {
                                                        v1069 = v1068;
                                                        v1070 = GetProcessHeap();
                                                        v1071 = HeapAlloc(v1070, 8u, v1069);
                                                        if ( v1071 )
                                                        {
                                                          *v1071 = *(_DWORD *)v1064;
                                                          v1673 = v1071;
                                                          v1065 = RtlULongLongAdd(v1071, 4LL, &v1673);
                                                          if ( v1065 >= 0 )
                                                          {
                                                            memcpy_0(v1673, v1064[1], *(unsigned int *)v1064);
                                                            v1065 = RtlULongLongAdd(
                                                                      v1673,
                                                                      *(unsigned int *)v1064,
                                                                      &v1673);
                                                            if ( v1065 >= 0 )
                                                            {
                                                              v1072 = v1673;
                                                              *(_DWORD *)v1673 = *((_DWORD *)v1064 + 4);
                                                              v1065 = RtlULongLongAdd(v1072, 4LL, &v1673);
                                                              if ( v1065 >= 0 )
                                                              {
                                                                memcpy_0(v1673, v1064[3], *((unsigned int *)v1064 + 4));
                                                                v1065 = RtlULongLongAdd(
                                                                          v1673,
                                                                          *((unsigned int *)v1064 + 4),
                                                                          &v1673);
                                                                if ( v1065 >= 0 )
                                                                {
                                                                  v1073 = v1673;
                                                                  *(_DWORD *)v1673 = *((_DWORD *)v1064 + 8);
                                                                  v1065 = RtlULongLongAdd(v1073, 4LL, &v1673);
                                                                  if ( v1065 >= 0 )
                                                                  {
                                                                    memcpy_0(
                                                                      v1673,
                                                                      v1064[5],
                                                                      *((unsigned int *)v1064 + 8));
                                                                    v1065 = RtlULongLongAdd(
                                                                              v1673,
                                                                              *((unsigned int *)v1064 + 8),
                                                                              &v1673);
                                                                    if ( v1065 >= 0 )
                                                                    {
                                                                      v1449 = v1071;
                                                                      v1071 = 0LL;
                                                                      v1365 = v1554;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          if ( v1071 )
                                                          {
                                                            v1074 = GetProcessHeap();
                                                            HeapFree(v1074, 0, v1071);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1065 = -1073741801;
                                                        }
                                                      }
                                                      v988 = v1065 | 0x10000000;
                                                      if ( v988 >= 0 )
                                                      {
                                                        v1674 = 0LL;
                                                        v1555 = 0;
                                                        v1675 = 0LL;
                                                        v1556 = 0;
                                                        v1557 = 8;
                                                        v1075 = RtlUIntAdd(8LL, v1286, &v1557);
                                                        v988 = v1077 | v1075;
                                                        if ( (v1077 | v1075) >= 0 )
                                                        {
                                                          v1078 = (v1557 + 7) & 0xFFFFFFF8;
                                                          if ( v1078 >= v1557 )
                                                          {
                                                            v1559 = (v1557 + 7) & 0xFFFFFFF8;
                                                            v1079 = RtlUIntAdd(v1078, v1076, &v1559);
                                                            v1080 = v1558;
                                                            v988 = v1079;
                                                            if ( v1079 >= 0 )
                                                              v1080 = v1559;
                                                            v1558 = v1080;
                                                          }
                                                          else
                                                          {
                                                            v988 = -1073741675;
                                                          }
                                                          if ( v988 >= 0 )
                                                          {
                                                            if ( !v1693 || (unsigned int)v1692 <= 1 )
                                                              goto LABEL_1431;
                                                            v1081 = (unsigned int *)v1693;
                                                            v1082 = 0;
                                                            v1676 = (unsigned int *)v1693;
                                                            while ( 1 )
                                                            {
                                                              v1083 = *v1081;
                                                              v988 = RtlULongLongAdd(v1081, 4LL, &v1676);
                                                              if ( v988 < 0 )
                                                                break;
                                                              v988 = RtlULongLongAdd(v1676, v1083, &v1676);
                                                              if ( v988 < 0 )
                                                                break;
                                                              v1081 = v1676;
                                                              if ( ++v1082 )
                                                              {
                                                                v1084 = *v1676;
                                                                v988 = RtlULongLongAdd(v1676, 4LL, &v1676);
                                                                if ( v988 >= 0 )
                                                                {
                                                                  v1085 = v1676;
                                                                  v1555 = v1084;
                                                                  if ( !v1084 )
                                                                    v1085 = 0LL;
                                                                  v1676 = v1085;
                                                                  v1674 = v1085;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v988 < 0 )
                                                              goto LABEL_1615;
                                                            if ( (unsigned int)v1692 > 2 )
                                                            {
                                                              v1086 = (unsigned int *)v1693;
                                                              v1087 = 0;
                                                              v1677 = (unsigned int *)v1693;
                                                              while ( 1 )
                                                              {
                                                                v1088 = *v1086;
                                                                v988 = RtlULongLongAdd(v1086, 4LL, &v1677);
                                                                if ( v988 < 0 )
                                                                  break;
                                                                v988 = RtlULongLongAdd(v1677, v1088, &v1677);
                                                                if ( v988 < 0 )
                                                                  break;
                                                                v1086 = v1677;
                                                                if ( (unsigned int)++v1087 >= 2 )
                                                                {
                                                                  v1090 = *v1677;
                                                                  v988 = RtlULongLongAdd(v1677, 4LL, &v1677);
                                                                  if ( v988 >= 0 )
                                                                  {
                                                                    v1091 = v1677;
                                                                    v1556 = v1090;
                                                                    if ( !v1090 )
                                                                      v1091 = 0LL;
                                                                    v1677 = v1091;
                                                                    v1675 = v1091;
                                                                  }
                                                                  break;
                                                                }
                                                              }
                                                              if ( v988 >= 0 )
                                                              {
                                                                v1560 = 4;
                                                                v988 = RtlUIntAdd(4LL, v1089, &v1560);
                                                                if ( v988 < 0
                                                                  || (v988 = RtlUIntAdd(v1560, 4LL, &v1560), v988 < 0)
                                                                  || (v988 = RtlUIntAdd(v1560, v1092, &v1560), v988 < 0)
                                                                  || (v988 = RtlUIntAdd(v1560, 4LL, &v1560), v988 < 0) )
                                                                {
                                                                  v1094 = v1561;
                                                                }
                                                                else
                                                                {
                                                                  v988 = RtlUIntAdd(v1560, v1093, &v1560);
                                                                  v1094 = v1561;
                                                                  if ( v988 >= 0 )
                                                                    v1094 = v1560;
                                                                  v1561 = v1094;
                                                                }
                                                                if ( v988 >= 0 )
                                                                {
                                                                  if ( v1094 > 0x400000 )
                                                                  {
                                                                    v988 = -2147418113;
                                                                    goto LABEL_1615;
                                                                  }
                                                                  LODWORD(v1549) = v1094;
                                                                }
                                                              }
                                                            }
                                                            else
                                                            {
LABEL_1431:
                                                              v988 = -1073741811;
                                                            }
                                                          }
                                                        }
                                                        if ( v988 >= 0 )
                                                        {
                                                          v1095 = v1549;
                                                          v1096 = GetProcessHeap();
                                                          v1097 = (int *)HeapAlloc(v1096, 8u, v1095);
                                                          if ( v1097 )
                                                          {
                                                            v1098 = v1097;
                                                            v1454 = v1097;
                                                            v988 = 0x10000000;
                                                          }
                                                          else
                                                          {
                                                            v988 = -805306345;
                                                            v1098 = 0LL;
                                                          }
                                                          if ( v988 >= 0 )
                                                          {
                                                            if ( !v1449 || !v1098 )
                                                            {
                                                              v988 = -2147024809;
                                                              goto LABEL_1615;
                                                            }
                                                            v1721[0] = v1449;
                                                            v1722 = v1365;
                                                            v1723 = v1549;
                                                            v1721[1] = v1098;
                                                            v1724 = 0;
                                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                              && (v1101 = GetProcAddress(
                                                                            hModule,
                                                                            "NtQuerySystemInformation")) != 0LL )
                                                            {
                                                              v1102 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1101)(
                                                                        134LL,
                                                                        v1721);
                                                              v1100 = v1549;
                                                              v988 = v1102 | 0x10000000;
                                                              if ( v1102 >= 0 )
                                                                v1100 = v1723;
                                                              LODWORD(v1549) = v1100;
                                                            }
                                                            else
                                                            {
                                                              v1099 = GetLastError();
                                                              v988 = v1099;
                                                              if ( v1099 > 0 )
                                                                v988 = (unsigned __int16)v1099 | 0x80070000;
                                                              if ( v988 >= 0 )
                                                                v988 = -2147467259;
                                                              v1100 = v1549;
                                                            }
                                                            if ( v988 == -805306333 )
                                                            {
                                                              v988 = -2147024774;
                                                              goto LABEL_1615;
                                                            }
                                                            if ( v988 >= 0 )
                                                            {
                                                              v1413 = 0LL;
                                                              v1562 = 0;
                                                              v1679 = v1098;
                                                              if ( v1100 < 4 )
                                                                goto LABEL_1486;
                                                              v1287 = *v1098;
                                                              v1103 = RtlULongLongAdd(v1098, 4LL, &v1679);
                                                              if ( v1103 >= 0 )
                                                              {
                                                                v1103 = RtlUIntAdd(0LL, 4LL, &v1562);
                                                                if ( v1103 >= 0 )
                                                                {
                                                                  if ( v1104 - v1562 < (unsigned int)v1105 )
                                                                    goto LABEL_1486;
                                                                  v1389 = v1679;
                                                                  v1317 = v1105;
                                                                  v1103 = RtlULongLongAdd(
                                                                            v1679,
                                                                            (unsigned int)v1105,
                                                                            &v1679);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  v1103 = RtlUIntAdd(v1562, v1106, &v1562);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  if ( v1107 - v1562 < 4 )
                                                                    goto LABEL_1486;
                                                                  v1108 = *(unsigned int *)v1679;
                                                                  v1103 = RtlULongLongAdd(v1679, 4LL, &v1679);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  v1103 = RtlUIntAdd(v1562, 4LL, &v1562);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  if ( v1109 - v1562 < (unsigned int)v1108 )
                                                                    goto LABEL_1486;
                                                                  v1344 = (unsigned __int16 *)v1679;
                                                                  v1103 = RtlULongLongAdd(
                                                                            v1679,
                                                                            (unsigned int)v1108,
                                                                            &v1679);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  v1103 = RtlUIntAdd(v1562, (unsigned int)v1108, &v1562);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  if ( v1110 - v1562 < 4 )
                                                                    goto LABEL_1486;
                                                                  v1329 = *(_DWORD *)v1679;
                                                                  v1103 = RtlULongLongAdd(v1679, 4LL, &v1679);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  v1103 = RtlUIntAdd(v1562, 4LL, &v1562);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  if ( v1111 - v1562 < v1112 )
                                                                    goto LABEL_1486;
                                                                  v1103 = RtlUIntAdd(v1562, v1112, &v1562);
                                                                  if ( v1103 < 0 )
                                                                    goto LABEL_1539;
                                                                  if ( v1113 != v1562
                                                                    || (unsigned int)(v1115 + v1114 + v1108) + 12LL != v1113 )
                                                                  {
LABEL_1486:
                                                                    v1103 = -1073741762;
                                                                    goto LABEL_1539;
                                                                  }
                                                                  v1116 = GetProcessHeap();
                                                                  v1117 = HeapAlloc(v1116, 8u, 0x30uLL);
                                                                  v1118 = v1117;
                                                                  if ( !v1117 )
                                                                  {
                                                                    v1103 = -1073741801;
                                                                    goto LABEL_1529;
                                                                  }
                                                                  if ( v1389 )
                                                                  {
                                                                    *(_DWORD *)v1117 = v1287;
                                                                    v1119 = GetProcessHeap();
                                                                    v1120 = HeapAlloc(v1119, 8u, v1317);
                                                                    if ( !v1120 )
                                                                      goto LABEL_1509;
                                                                    v1118[1] = v1120;
                                                                    memcpy_0(v1120, v1389, v1317);
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v1117 = 0;
                                                                    v1117[1] = 0LL;
                                                                  }
                                                                  if ( v1344 )
                                                                  {
                                                                    *((_DWORD *)v1118 + 4) = v1108;
                                                                    v1121 = GetProcessHeap();
                                                                    v1122 = HeapAlloc(v1121, 8u, v1108);
                                                                    if ( v1122 )
                                                                    {
                                                                      v1118[3] = v1122;
                                                                      memcpy_0(v1122, v1344, v1108);
                                                                      goto LABEL_1516;
                                                                    }
LABEL_1509:
                                                                    v1103 = -1073741801;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v1118 + 4) = 0;
                                                                    v1118[3] = 0LL;
LABEL_1516:
                                                                    if ( v1679 )
                                                                    {
                                                                      *((_DWORD *)v1118 + 8) = v1329;
                                                                      v1123 = GetProcessHeap();
                                                                      v1124 = HeapAlloc(v1123, 8u, v1329);
                                                                      if ( !v1124 )
                                                                        goto LABEL_1509;
                                                                      v1118[5] = v1124;
                                                                      memcpy_0(v1124, v1679, v1329);
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v1118 + 8) = 0;
                                                                      v1118[5] = 0LL;
                                                                    }
                                                                    v1413 = (unsigned int *)v1118;
                                                                    v1103 = 0;
                                                                    v1118 = 0LL;
                                                                  }
                                                                  if ( v1118 )
                                                                  {
                                                                    v1125 = (void *)v1118[1];
                                                                    if ( v1125 )
                                                                    {
                                                                      v1126 = GetProcessHeap();
                                                                      HeapFree(v1126, 0, v1125);
                                                                      v1118[1] = 0LL;
                                                                    }
                                                                    v1127 = (void *)v1118[3];
                                                                    if ( v1127 )
                                                                    {
                                                                      v1128 = GetProcessHeap();
                                                                      HeapFree(v1128, 0, v1127);
                                                                      v1118[3] = 0LL;
                                                                    }
                                                                    v1129 = (void *)v1118[5];
                                                                    if ( v1129 )
                                                                    {
                                                                      v1130 = GetProcessHeap();
                                                                      HeapFree(v1130, 0, v1129);
                                                                      v1118[5] = 0LL;
                                                                    }
                                                                    v1131 = GetProcessHeap();
                                                                    HeapFree(v1131, 0, v1118);
                                                                  }
LABEL_1529:
                                                                  v977 = v1413;
                                                                  v1132 = 0LL;
                                                                  if ( v1103 < 0 )
                                                                  {
                                                                    v1132 = v1413;
                                                                    v977 = 0LL;
                                                                  }
                                                                  v1433 = v977;
                                                                  if ( v1132 )
                                                                  {
                                                                    v1133 = (void *)*((_QWORD *)v1132 + 1);
                                                                    if ( v1133 )
                                                                    {
                                                                      v1134 = GetProcessHeap();
                                                                      HeapFree(v1134, 0, v1133);
                                                                      *((_QWORD *)v1132 + 1) = 0LL;
                                                                    }
                                                                    v1135 = (void *)*((_QWORD *)v1132 + 3);
                                                                    if ( v1135 )
                                                                    {
                                                                      v1136 = GetProcessHeap();
                                                                      HeapFree(v1136, 0, v1135);
                                                                      *((_QWORD *)v1132 + 3) = 0LL;
                                                                    }
                                                                    v1137 = (void *)*((_QWORD *)v1132 + 5);
                                                                    if ( v1137 )
                                                                    {
                                                                      v1138 = GetProcessHeap();
                                                                      HeapFree(v1138, 0, v1137);
                                                                      *((_QWORD *)v1132 + 5) = 0LL;
                                                                    }
                                                                    v1139 = GetProcessHeap();
                                                                    HeapFree(v1139, 0, v1132);
                                                                    v1433 = v977;
                                                                  }
                                                                }
                                                              }
LABEL_1539:
                                                              v988 = v1103 | 0x10000000;
                                                              if ( v988 >= 0 )
                                                              {
                                                                v1681 = 0LL;
                                                                v1680 = 0LL;
                                                                if ( !v977
                                                                  || (v1140 = (char *)*((_QWORD *)v977 + 1),
                                                                      (v1414 = v1140) == 0LL)
                                                                  || !*v977 )
                                                                {
                                                                  v988 = -805306355;
                                                                  goto LABEL_1615;
                                                                }
                                                                v1141 = *v977 - 8LL;
                                                                v1390 = v1141;
                                                                v1142 = (int *)MemoryAlloc(v1141);
                                                                v1318 = (SIZE_T)v1142;
                                                                v1143 = v1142;
                                                                if ( v1142 )
                                                                {
                                                                  v1772 = 0x7F1137FAB69605ELL;
                                                                  v1579 = 0;
                                                                  v1144 = 0;
                                                                  v1145 = v1140;
                                                                  v1146 = v1142;
                                                                  v1147 = 0;
                                                                  v1148 = 0;
                                                                  v1149 = v1141 & 7;
                                                                  if ( (v1141 & 7) != 0 )
                                                                  {
                                                                    v1564 = -1;
                                                                    v1452 = 0;
                                                                    v1150 = 56;
                                                                    do
                                                                    {
                                                                      v1151 = (unsigned __int8)*v1145++;
                                                                      if ( v1148 >= 4 )
                                                                      {
                                                                        v1152 = (v1151 << v1150) | v1452;
                                                                        v1452 = v1152;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1152 = v1452;
                                                                        v1147 |= v1151 << (v1150 - 32);
                                                                      }
                                                                      ++v1148;
                                                                      v1150 -= 8;
                                                                    }
                                                                    while ( v1148 < (int)v1149 );
                                                                    v79 = v1405;
                                                                    v977 = v1433;
                                                                    v1330 = v1147;
                                                                    v1153 = 0;
                                                                    v1148 = v1147 ^ 0x92F65A5;
                                                                    v1154 = v1152 ^ 0x699A899C;
                                                                    v1579 = v1148;
                                                                    v1564 = v1152 ^ 0x699A899C;
                                                                    if ( (v1141 & 7) != 0 )
                                                                    {
                                                                      do
                                                                      {
                                                                        if ( v1153 >= 4 )
                                                                        {
                                                                          v1154 = __ROL4__(v1154, 8);
                                                                          v1155 = v1154;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1148 = __ROL4__(v1148, 8);
                                                                          v1155 = v1148;
                                                                        }
                                                                        *(_BYTE *)v1146 = v1155;
                                                                        ++v1153;
                                                                        v1146 = (int *)((char *)v1146 + 1);
                                                                      }
                                                                      while ( v1153 < (int)v1149 );
                                                                      v1148 = v1579;
                                                                      v1144 = 0;
                                                                      v1154 = v1564;
                                                                    }
                                                                    if ( v1149 <= 4 )
                                                                    {
                                                                      v1147 = 0;
                                                                      v1564 = 0;
                                                                      if ( v1149 < 4 )
                                                                      {
                                                                        v1148 = (unsigned int)v1148 >> (8 * (4 - v1149)) << (8 * (4 - v1149));
                                                                        v1579 = v1148;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1147 = v1154 >> (8 * (8 - v1149)) << (8 * (8 - v1149));
                                                                      v1564 = v1147;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v1330 = 0;
                                                                    v1564 = 0;
                                                                  }
                                                                  v1345 = (unsigned __int16 *)(v1141 >> 3);
                                                                  if ( v1141 >> 3 )
                                                                  {
                                                                    v1156 = (char *)v1146 + 7;
                                                                    v1157 = HIDWORD(v1772);
                                                                    v1158 = (unsigned __int8 *)(v1145 + 2);
                                                                    v1159 = v1330;
                                                                    v1160 = v1345;
                                                                    v1366 = WORD1(v1772);
                                                                    v1161 = WORD2(v1772);
                                                                    do
                                                                    {
                                                                      v1162 = *(v1158 - 1) | (*(v1158 - 2) << 8);
                                                                      v1163 = v1158[2] << 8;
                                                                      v1164 = *v1158;
                                                                      v1158 += 8;
                                                                      v1165 = *(v1158 - 7) | ((v1164 | (v1162 << 8)) << 8);
                                                                      v1166 = v1165 ^ v1148;
                                                                      v1167 = *(v1158 - 3) | ((*(v1158 - 4) | ((*(v1158 - 5) | v1163) << 8)) << 8);
                                                                      v1168 = v1166 ^ v1167 ^ v1147 ^ v1157 ^ 0xAB69605E;
                                                                      v1169 = (__ROL4__(v1168, 10)
                                                                             + v1161 * __ROL4__(v1168 + 1419157410, 5)) ^ v1166;
                                                                      v1170 = (WORD1(v1772) * __ROR4__(v1169 + v1157, 9)
                                                                             - __ROL4__(v1169, 2)) ^ v1168;
                                                                      v1171 = (24670 * (v1170 - v1161) - (v1170 >> 13)) ^ v1169;
                                                                      v1172 = (HIWORD(v1772)
                                                                             * __ROL4__(v1171 ^ WORD1(v1772), 6)
                                                                             - __ROL4__(v1171, 2)) ^ v1170;
                                                                      v1173 = (v1157 - (v1172 ^ 0xAB69605E)) ^ v1171;
                                                                      v1174 = (v1366 * (v1161 ^ v1173)) ^ __ROR4__(v1173, 6) ^ v1172;
                                                                      v1175 = (__ROL4__(v1174, 2)
                                                                             + 24670 * __ROR4__(v1174 + v1157, 15)) ^ v1173;
                                                                      v1176 = (HIWORD(v1772)
                                                                             * __ROR4__(v1175 + 1419157410, 14)
                                                                             - __ROL4__(v1175, 8)) ^ v1174;
                                                                      v1177 = __ROR4__(v1176, 10) ^ (v1161 * __ROR4__(v1176 ^ 0xAB69605E, 12)) ^ v1175;
                                                                      v1178 = (v1177 >> 10) ^ (WORD1(v1772)
                                                                                             * (v1177 ^ HIWORD(v1772))) ^ v1176;
                                                                      v1179 = (HIWORD(v1772)
                                                                             * (__ROR4__(~v1178, 5) + 24670)) ^ v1177;
                                                                      v1180 = (v1179 - HIWORD(v1772)) ^ 0xAB69605E ^ v1178;
                                                                      v1181 = ((v1180 >> 2)
                                                                             + v1161
                                                                             * __ROL4__(v1180 ^ HIWORD(v1772), 2)) ^ v1179;
                                                                      v1182 = (__ROL4__(v1181, 7)
                                                                             + WORD1(v1772) * __ROR4__(v1181 - v1157, 6)) ^ v1180;
                                                                      v1183 = (24670 * (v1161 ^ v1182)
                                                                             + __ROR4__(v1182, 9)) ^ v1181;
                                                                      v1184 = (__ROL4__(v1183, 7)
                                                                             + HIWORD(v1772)
                                                                             * __ROL4__(v1183 ^ WORD1(v1772), 5)) ^ v1182;
                                                                      v1185 = v1157 ^ v1183 ^ v1184 ^ 0xAB69605E;
                                                                      v1186 = (v1161
                                                                             * (__ROR4__(v1185, 3) - WORD1(v1772))) ^ v1184;
                                                                      v1187 = (24670 * __ROR4__(v1186 - v1157, 1)
                                                                             - __ROR4__(v1186, 6)) ^ v1185;
                                                                      v1188 = (__ROL4__(v1187, 14)
                                                                             + HIWORD(v1772)
                                                                             * __ROL4__(v1187 - 1419157410, 3)) ^ v1186;
                                                                      v1189 = (v1161 * __ROL4__(v1188 - 1419157410, 15)
                                                                             - __ROR4__(v1188, 14)) ^ v1187;
                                                                      v1190 = (v1189 >> 3) ^ (WORD1(v1772)
                                                                                            * (v1189 ^ 0x605E)) ^ v1188;
                                                                      v1564 = v1452 ^ v1190;
                                                                      v1452 = v1167;
                                                                      v1191 = v1159 ^ __ROL4__(v1190, 2) ^ (24670 * __ROL4__(v1157 ^ v1190, 4));
                                                                      v1159 = v1165;
                                                                      v1579 = v1191 ^ v1189;
                                                                      *(v1156 - 4) = v1191 ^ v1189;
                                                                      v1579 = __ROR4__(v1579, 8);
                                                                      *v1156 = v1564;
                                                                      v1156 += 8;
                                                                      v1564 = __ROR4__(v1564, 8);
                                                                      *(v1156 - 13) = v1579;
                                                                      v1579 = __ROR4__(v1579, 8);
                                                                      *(v1156 - 9) = v1564;
                                                                      v1564 = __ROR4__(v1564, 8);
                                                                      *(v1156 - 14) = v1579;
                                                                      v1579 = __ROR4__(v1579, 8);
                                                                      *(v1156 - 10) = v1564;
                                                                      v1564 = __ROR4__(v1564, 8);
                                                                      *(v1156 - 15) = v1579;
                                                                      *(v1156 - 11) = v1564;
                                                                      v1148 = __ROR4__(v1579, 8);
                                                                      v1147 = __ROR4__(v1564, 8);
                                                                      v1579 = v1148;
                                                                      v1564 = v1147;
                                                                      v1160 = (unsigned __int16 *)((char *)v1160 - 1);
                                                                    }
                                                                    while ( v1160 );
                                                                    v1144 = 0;
                                                                    v0 = 0;
                                                                    v79 = v1405;
                                                                    v977 = v1433;
                                                                    v1141 = v1390;
                                                                    v1143 = (int *)v1318;
                                                                  }
                                                                  for ( kk = 0LL; kk < v1141; ++kk )
                                                                    v1144 ^= *((_BYTE *)v1143 + kk);
                                                                  if ( v1144 == *(_QWORD *)&v1414[v1141] )
                                                                  {
                                                                    v1194 = 0;
                                                                    v1193 = v1143;
                                                                    v1680 = v1143;
                                                                    v1143 = 0LL;
                                                                    v1681 = v1141;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1193 = v1680;
                                                                    v1194 = -1073425151;
                                                                  }
                                                                  if ( v1143 )
                                                                  {
                                                                    MemoryFree(v1143);
                                                                    v1193 = v1680;
                                                                  }
                                                                  if ( v1194 >= 0 )
                                                                  {
                                                                    v1195 = v1681;
                                                                    v988 = 0x10000000;
                                                                    v1429 = v1193;
                                                                    v1193 = 0LL;
                                                                    v1680 = 0LL;
                                                                    HIDWORD(v1549) = v1681;
                                                                    goto LABEL_1577;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v1193 = v1680;
                                                                }
                                                                v1195 = HIDWORD(v1549);
                                                                v988 = -805306367;
LABEL_1577:
                                                                if ( v1193 )
                                                                {
                                                                  v1196 = GetProcessHeap();
                                                                  HeapFree(v1196, 0, v1193);
                                                                  v1195 = HIDWORD(v1549);
                                                                  v1680 = 0LL;
                                                                }
                                                                if ( v988 >= 0 )
                                                                {
                                                                  v1565[0] = 0;
                                                                  v1682 = v1429;
                                                                  if ( v1195 >= 4 )
                                                                  {
                                                                    v1288 = *v1429;
                                                                    v1197 = RtlULongLongAdd(v1429, 4LL, &v1682);
                                                                    if ( v1197 < 0 )
                                                                      goto LABEL_1614;
                                                                    v1197 = RtlUIntAdd(0LL, 4LL, v1565);
                                                                    if ( v1197 < 0 )
                                                                      goto LABEL_1614;
                                                                    if ( (unsigned int)(v1198 - v1565[0]) >= 4 )
                                                                    {
                                                                      v1199 = *(unsigned int *)v1682;
                                                                      v1197 = RtlULongLongAdd(v1682, 4LL, &v1682);
                                                                      if ( v1197 < 0 )
                                                                        goto LABEL_1614;
                                                                      v1197 = RtlUIntAdd(v1565[0], 4LL, v1565);
                                                                      if ( v1197 < 0 )
                                                                        goto LABEL_1614;
                                                                      if ( v1200 - v1565[0] >= (unsigned int)v1199 )
                                                                      {
                                                                        v1197 = RtlUIntAdd(
                                                                                  v1565[0],
                                                                                  (unsigned int)v1199,
                                                                                  v1565);
                                                                        if ( v1197 < 0 )
                                                                          goto LABEL_1614;
                                                                        v1203 = v1682;
                                                                        if ( v1202 + (unsigned __int64)v1201 >= (unsigned __int64)v1682 + v1199
                                                                          && v1201
                                                                           + v1202
                                                                           - v1199
                                                                           - (unsigned __int64)v1682 < 8 )
                                                                        {
                                                                          v1331 = 0;
                                                                          v1204 = 0LL;
                                                                          v1434 = 0LL;
                                                                          v1197 = 0;
                                                                          if ( v1682 )
                                                                          {
                                                                            v1197 = RtlULongLongAdd(
                                                                                      v1682,
                                                                                      (unsigned int)v1199,
                                                                                      &v1683);
                                                                            if ( v1197 < 0 )
                                                                              goto LABEL_1611;
                                                                            v1206 = v1683;
                                                                            if ( (unsigned __int64)v1203 < v1683 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v1197 = RtlULongLongAdd(
                                                                                          v1205,
                                                                                          4LL,
                                                                                          &v1684);
                                                                                if ( v1197 < 0 )
                                                                                  goto LABEL_1611;
                                                                                if ( v1684 > v1208 )
                                                                                  goto LABEL_1606;
                                                                                v1209 = RtlUIntAdd(4LL, *v1207, v1566);
                                                                                v1197 = v1209;
                                                                                if ( v1209 >= 0 )
                                                                                  v1211 = v1566[0];
                                                                                v1565[1] = v1211;
                                                                                if ( v1209 < 0 )
                                                                                  goto LABEL_1611;
                                                                                v1197 = RtlULongLongAdd(
                                                                                          v1210,
                                                                                          v1211,
                                                                                          &v1685);
                                                                                if ( v1197 < 0 )
                                                                                  goto LABEL_1611;
                                                                                v1205 = v1685;
                                                                                if ( v1685 > v1206 )
                                                                                  goto LABEL_1606;
                                                                                ++v1331;
                                                                              }
                                                                              while ( v1685 < v1206 );
                                                                            }
                                                                            if ( v1205 == v1206 )
                                                                            {
                                                                              v1204 = 0LL;
                                                                              goto LABEL_1603;
                                                                            }
LABEL_1606:
                                                                            v1197 = -1073741811;
LABEL_1614:
                                                                            v988 = v1197 | 0x10000000;
                                                                            goto LABEL_1615;
                                                                          }
LABEL_1603:
                                                                          if ( (_DWORD)v1199 )
                                                                          {
                                                                            v1212 = GetProcessHeap();
                                                                            v1204 = HeapAlloc(v1212, 8u, v1199);
                                                                            v1434 = v1204;
                                                                            if ( !v1204 )
                                                                            {
                                                                              v1197 = -1073741801;
                                                                              goto LABEL_1611;
                                                                            }
                                                                            v1197 = 0;
                                                                          }
                                                                          if ( v1203 )
                                                                          {
                                                                            memcpy_0(v1204, v1203, v1199);
                                                                            v1204 = v1434;
                                                                          }
                                                                          v1707 = v1204;
                                                                          v1706 = __PAIR64__(v1199, v1331);
LABEL_1611:
                                                                          if ( v1197 < 0 || v1288 == (_DWORD)v1706 )
                                                                            goto LABEL_1614;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  v1197 = -1073741762;
                                                                  goto LABEL_1614;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_1615:
                                                  if ( v1425 )
                                                  {
                                                    v1213 = GetProcessHeap();
                                                    HeapFree(v1213, 0, v1425);
                                                  }
                                                  v1214 = v1664;
                                                  if ( v1664 )
                                                  {
                                                    v1215 = (void *)*((_QWORD *)v1664 + 1);
                                                    if ( v1215 )
                                                    {
                                                      v1216 = GetProcessHeap();
                                                      HeapFree(v1216, 0, v1215);
                                                      v1214[1] = 0LL;
                                                    }
                                                    v1217 = (void *)v1214[3];
                                                    if ( v1217 )
                                                    {
                                                      v1218 = GetProcessHeap();
                                                      HeapFree(v1218, 0, v1217);
                                                      v1214[3] = 0LL;
                                                    }
                                                    v1219 = (void *)v1214[5];
                                                    if ( v1219 )
                                                    {
                                                      v1220 = GetProcessHeap();
                                                      HeapFree(v1220, 0, v1219);
                                                      v1214[5] = 0LL;
                                                    }
                                                    v1221 = GetProcessHeap();
                                                    HeapFree(v1221, 0, v1214);
                                                    v1664 = 0LL;
                                                  }
                                                  if ( v1449 )
                                                  {
                                                    v1222 = GetProcessHeap();
                                                    HeapFree(v1222, 0, v1449);
                                                  }
                                                  v1223 = v1454;
                                                  if ( v1454 )
                                                  {
                                                    v1224 = GetProcessHeap();
                                                    HeapFree(v1224, 0, v1223);
                                                  }
                                                  if ( v977 )
                                                  {
                                                    v1225 = (void *)*((_QWORD *)v977 + 1);
                                                    if ( v1225 )
                                                    {
                                                      v1226 = GetProcessHeap();
                                                      HeapFree(v1226, 0, v1225);
                                                      *((_QWORD *)v977 + 1) = 0LL;
                                                    }
                                                    v1227 = (void *)*((_QWORD *)v977 + 3);
                                                    if ( v1227 )
                                                    {
                                                      v1228 = GetProcessHeap();
                                                      HeapFree(v1228, 0, v1227);
                                                      *((_QWORD *)v977 + 3) = 0LL;
                                                    }
                                                    v1229 = (void *)*((_QWORD *)v977 + 5);
                                                    if ( v1229 )
                                                    {
                                                      v1230 = GetProcessHeap();
                                                      HeapFree(v1230, 0, v1229);
                                                      *((_QWORD *)v977 + 5) = 0LL;
                                                    }
                                                    v1231 = GetProcessHeap();
                                                    HeapFree(v1231, 0, v977);
                                                  }
                                                  if ( v1429 )
                                                  {
                                                    v1232 = GetProcessHeap();
                                                    HeapFree(v1232, 0, v1429);
                                                  }
                                                  if ( v988 >= 0 )
                                                  {
                                                    if ( (_DWORD)v1706 )
                                                    {
                                                      v1233 = (unsigned int *)v1707;
                                                      if ( v1707 )
                                                      {
                                                        v1686[0] = v1707;
                                                        if ( (int)RtlULongLongAdd(v1707, 4LL, v1686) >= 0 )
                                                        {
                                                          v1237 = (int *)v1686[0];
                                                          v1566[1] = v1235;
                                                          if ( !v1235 )
                                                            v1237 = 0LL;
                                                          v1686[0] = v1237;
                                                          v1686[1] = v1237;
                                                          if ( v1235 == (_DWORD)v1236 )
                                                          {
                                                            v1528 = *v1237;
                                                            if ( v1528 >= 0 && v1234 > 1 )
                                                            {
                                                              for ( v1687[0] = v1233;
                                                                    (int)RtlULongLongAdd(v1233, v1236, v1687) >= 0
                                                                 && (int)RtlULongLongAdd(v1687[0], *v1233, v1687) >= 0;
                                                                    v1233 = (unsigned int *)v1687[0] )
                                                              {
                                                                if ( v1238 != -1 )
                                                                {
                                                                  v1239 = *(_DWORD *)v1687[0];
                                                                  if ( (int)RtlULongLongAdd(v1687[0], v1236, v1687) >= 0 )
                                                                  {
                                                                    v1240 = (_QWORD *)v1687[0];
                                                                    v1566[2] = v1239;
                                                                    if ( !v1239 )
                                                                      v1240 = 0LL;
                                                                    v1687[0] = v1240;
                                                                    v1687[1] = v1240;
                                                                    if ( v1239 == 8 )
                                                                      v1687[2] = *v1240;
                                                                  }
                                                                  goto LABEL_1322;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_1322;
                                                }
                                                v963 = (unsigned int *)v1693;
                                                v1661 = (unsigned int *)v1693;
                                                if ( v954 )
                                                {
                                                  while ( (int)RtlUIntAdd((unsigned int)v952, *v963, &v1541) >= 0 )
                                                  {
                                                    v1540 = v1541;
                                                    if ( (int)RtlULongLongAdd(v964, v1541, &v1661) < 0 )
                                                      break;
                                                    v963 = v1661;
                                                    if ( v955 + v965 >= v954 )
                                                      goto LABEL_1313;
                                                  }
                                                  goto LABEL_1322;
                                                }
LABEL_1313:
                                                v966 = RtlULongLongAdd(v963, v952, &v1690);
                                                if ( v966 < 0
                                                  || (char *)v967 + v944 + 4 > (char *)v1693 + HIDWORD(v1692) )
                                                {
                                                  goto LABEL_1322;
                                                }
                                                v968 = v1690;
                                                *v967 = v944;
                                                memcpy_0(v968, v1448, v944);
                                                v954 = v1692 + 1;
                                                LODWORD(v1692) = v1692 + 1;
                                              }
                                              else
                                              {
                                                v966 = -1073741811;
                                              }
                                              if ( v966 < 0 )
                                                goto LABEL_1322;
                                              v955 = 1;
                                              v962 = 4LL;
                                              goto LABEL_1319;
                                            }
                                            v873 = g_WarbirdSecureFunctionsRefCount;
                                          }
                                          v932 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                          g_WarbirdSecureFunctionsRefCount = v873 + 1;
                                          goto LABEL_1267;
                                        }
                                      }
                                    }
                                  }
LABEL_1096:
                                  GetLastError();
                                  goto LABEL_1193;
                                }
                                if ( v1755 || (v798 = -64, v1443 == 1) )
                                  v798 = -1;
                                LOWORD(v1396) = 0;
                                BYTE2(v1396) = v798;
                                v1713 = 0uLL;
                                v1689 = 0uLL;
                                HIBYTE(v1396) = 1;
                                v1428 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(__int64))off_180036010[0])(v1432);
                                if ( !v1428 )
                                  goto LABEL_1096;
                                if ( v1443 == 1 )
                                {
                                  v799 = 0;
                                  v800 = DWORD2(v1764) - v1764;
                                  v801 = 0;
                                  if ( DWORD2(v1764) - (int)v1764 <= DWORD2(v1763) - (int)v1763 )
                                    v800 = DWORD2(v1763) - v1763;
                                  v802 = HIDWORD(v1764) - DWORD1(v1763);
                                  v1418 = HIDWORD(v1764) - DWORD1(v1763);
                                  if ( v1754 )
                                  {
                                    v799 = v800 + v1763 - DWORD2(v1763);
                                    v801 = v800 + v1764 - DWORD2(v1764);
                                    LODWORD(v1713) = v799;
                                    LODWORD(v1689) = v801;
                                  }
                                  v1271 = v801 + DWORD2(v1764) - v1764;
                                  DWORD2(v1689) = v1271;
                                  v803 = v799 + DWORD2(v1763) - v1763;
                                  DWORD2(v1713) = v803;
                                  v1302 = DWORD1(v1764) - DWORD1(v1763);
                                  DWORD1(v1689) = DWORD1(v1764) - DWORD1(v1763);
                                  v1373 = HIDWORD(v1764) - DWORD1(v1763);
                                  HIDWORD(v1689) = HIDWORD(v1764) - DWORD1(v1763);
                                  v735 = v1443;
                                  v1263 = HIDWORD(v1763) - DWORD1(v1763);
                                  HIDWORD(v1713) = HIDWORD(v1763) - DWORD1(v1763);
                                }
                                else
                                {
                                  v802 = HIDWORD(v1699);
                                  v800 = v1699;
                                  v1713 = v1763;
                                  v803 = DWORD2(v1763);
                                  v1263 = HIDWORD(v1763);
                                  v1689 = v1764;
                                  v1373 = HIDWORD(v1764);
                                  v1271 = DWORD2(v1764);
                                  v1302 = DWORD1(v1764);
                                  v1418 = HIDWORD(v1699);
                                }
                                v1645 = 0LL;
                                v1792[2] = -v802;
                                v1794 = 0LL;
                                v1793 = 0LL;
                                v1795 = 0;
                                v1792[0] = 40;
                                v1792[1] = v800;
                                v1792[3] = 2097153;
                                v804 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180036018[0])(
                                         v1428,
                                         v1792,
                                         0LL,
                                         &v1645,
                                         0LL,
                                         0);
                                v1411 = (void *)v804;
                                if ( !v804 )
                                {
                                  GetLastError();
LABEL_1191:
                                  if ( v1428 )
                                    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036030[0])(v1428);
                                  goto LABEL_1193;
                                }
                                off_180036078(v1428, v804);
                                if ( v735 == 1 && v1384 )
                                {
                                  v1775 = 0LL;
                                  v1777 = v1418;
                                  v1776 = v800;
                                  off_1800360E8[0](v1428, (int)&v1775);
                                }
                                v805 = v1756;
                                v1360 = v1755;
                                v1312 = v1759;
                                v1340 = (unsigned __int16 *)v1756;
                                memset_0(v1744, 0, 0x68uLL);
                                memset_0(v1725, 0, 0x68uLL);
                                v1454 = 0LL;
                                v1323 = 0;
                                v1280 = 0;
                                memset_0(v1804, 0, 0x2CuLL);
                                v1778 = 0LL;
                                v1779 = 0LL;
                                if ( !v805 )
                                  goto LABEL_1189;
                                v806 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036050[0])(
                                         v1428,
                                         7LL);
                                if ( !v806 )
                                  goto LABEL_1111;
                                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                       v806,
                                       104LL,
                                       v1744) )
                                {
                                  v1454 = v1747;
                                  v1323 = v1745;
                                  v1280 = v1746;
                                }
                                v1455 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036010[0])(v1428);
                                if ( !v1455 )
                                  goto LABEL_1111;
                                v807 = v803 - v1713;
                                v1804[2] = DWORD1(v1713) - v1263;
                                v808 = 0;
                                v1648 = 0LL;
                                v1805 = 0LL;
                                v1806 = 0LL;
                                v1807 = 0;
                                v1804[0] = 40;
                                v1804[1] = v807;
                                v1804[3] = 2097153;
                                v809 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180036018[0])(
                                         v1455,
                                         v1804,
                                         0LL,
                                         &v1648,
                                         0LL,
                                         0);
                                v1445 = (void *)v809;
                                if ( v809 )
                                {
                                  v811 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                           v809,
                                           104LL,
                                           v1725);
                                  v812 = 0LL;
                                  LODWORD(v1779) = v807;
                                  if ( v811 )
                                    v812 = v1726;
                                  v813 = v1455;
                                  HIDWORD(v1779) = v1263 - DWORD1(v1713);
                                  v1435 = v812;
                                  off_180036078(v1455, (int)v1445);
                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036080)(v813, 1LL);
                                  v1313 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180036078)(
                                            v813,
                                            v1312);
                                  v814 = ((__int64 (__fastcall *)(_QWORD))off_180036070[0])(0LL);
                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800360E8[0])(
                                    v813,
                                    &v1778,
                                    v814);
                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1800360D8)(
                                    v813,
                                    v1340,
                                    0xFFFFFFFFLL,
                                    &v1778,
                                    v1352,
                                    0LL);
                                  if ( v1443 == 1 )
                                  {
                                    if ( v1360 )
                                      v1361 = ((__int64 (__fastcall *)(__int64))off_180036118[0])(8LL);
                                    else
                                      v1361 = 0xFFFFFF;
                                  }
                                  else
                                  {
                                    v1361 = -5723992;
                                  }
                                  v815 = 0;
                                  v816 = -(int)v1713;
                                  v817 = 0;
                                  if ( (int)v1713 >= 0 )
                                  {
                                    v815 = v1713;
                                    v816 = 0;
                                  }
                                  v818 = -DWORD1(v1713);
                                  if ( (SDWORD1(v1713) & 0x80000000) == 0 )
                                  {
                                    v817 = DWORD1(v1713);
                                    v818 = 0;
                                  }
                                  v819 = v1779 - v816;
                                  if ( (int)v1779 - v816 >= v1323 - v815 )
                                    v819 = v1323 - v815;
                                  v820 = HIDWORD(v1779) - v818;
                                  if ( HIDWORD(v1779) - v818 >= v1280 - v817 )
                                    v820 = v1280 - v817;
                                  v1281 = v820;
                                  if ( v819 > 0 && v820 > 0 )
                                  {
                                    v821 = v816;
                                    v822 = v1323;
                                    v823 = &v1435[4 * v821 + 4 * (int)v1779 * v818];
                                    v824 = v1323 * v817;
                                    v1436 = v823;
                                    v1324 = 0;
                                    v825 = (char *)v1454 + 4 * v815 + 4 * v824;
                                    v1341 = (unsigned __int16 *)(4LL * (int)v1779);
                                    v1420 = (void *)(4 * v822);
                                    v1454 = v825;
                                    do
                                    {
                                      v1264 = 0;
                                      v826 = 0;
                                      v827 = (unsigned __int8 *)(v823 + 2);
                                      v828 = (char *)(v825 - v823);
                                      do
                                      {
                                        if ( (unsigned __int8)((*v827 + *(v827 - 2) + 2 * (unsigned int)*(v827 - 1)) >> 2) != 0xFF )
                                        {
                                          v829 = (unsigned __int8)~((*v827 + *(v827 - 2) + 2 * (unsigned int)*(v827 - 1)) >> 2);
                                          v827[(_QWORD)v828] -= ~((*v827 + *(v827 - 2) + 2 * (unsigned int)*(v827 - 1)) >> 2)
                                                              * (v1361 - v827[(_QWORD)v828]);
                                          v830 = v827[(_QWORD)v828 - 1];
                                          v831 = (unsigned __int64)(2155905153LL * v829 * (BYTE1(v1361) - v830)) >> 32;
                                          v827[(_QWORD)v828 - 1] = v830 + (v831 >> 7 < 0) + (v831 >> 7);
                                          v832 = v827[(_QWORD)v828 - 2];
                                          v833 = (unsigned __int64)(2155905153LL * v829 * (BYTE2(v1361) - v832)) >> 32;
                                          v827[(_QWORD)v828 - 2] = v832 + (v833 >> 7 < 0) + (v833 >> 7);
                                          v834 = v827[(_QWORD)v828 + 1];
                                          v835 = v829 * (255 - v834);
                                          v826 = v1264;
                                          v827[(_QWORD)v828 + 1] = v834 + v835 / 255;
                                        }
                                        ++v826;
                                        v827 += 4;
                                        v1264 = v826;
                                      }
                                      while ( v826 < v819 );
                                      v836 = v1324;
                                      v823 = &v1436[(_QWORD)v1341];
                                      v825 = (char *)v1454 + (_QWORD)v1420;
                                      v1436 = &v1436[(_QWORD)v1341];
                                      v1454 = (char *)v1454 + (_QWORD)v1420;
                                      ++v1324;
                                    }
                                    while ( v836 + 1 < v1281 );
                                    v79 = v1405;
                                    v813 = v1455;
                                  }
                                  ((void (__fastcall *)(void *))off_180036038)(v1445);
                                  if ( v1313 )
                                    off_180036078(v813, v1313);
                                }
                                else
                                {
                                  v810 = GetLastError();
                                  v808 = v810;
                                  if ( v810 > 0 )
                                    v808 = (unsigned __int16)v810 | 0x80070000;
                                  if ( v808 >= 0 )
                                    v808 = -2147467259;
                                }
                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036030[0])(v1455);
                                if ( v808 < 0 )
                                  goto LABEL_1189;
                                v837 = v1757;
                                v1282 = v1755;
                                v1421 = v1760;
                                v1437 = v1757;
                                memset_0(v1748, 0, 0x68uLL);
                                memset_0(v1752, 0, 0x68uLL);
                                v1446 = 0LL;
                                v1325 = 0;
                                v1362 = 0;
                                memset_0(v1808, 0, 0x2CuLL);
                                v1780 = 0LL;
                                v1781 = 0LL;
                                if ( !v837 )
                                  goto LABEL_1189;
                                v838 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036050[0])(
                                         v1428,
                                         7LL);
                                if ( !v838 )
                                  goto LABEL_1111;
                                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180036068[0])(
                                       v838,
                                       104LL,
                                       v1748) )
                                {
                                  v1446 = v1751;
                                  v1325 = v1749;
                                  v1362 = v1750;
                                }
                                v1455 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036010[0])(v1428);
                                if ( !v1455 )
                                {
LABEL_1111:
                                  GetLastError();
                                  goto LABEL_1189;
                                }
                                v839 = v1271 - v1689;
                                v1808[2] = v1302 - v1373;
                                v840 = 0;
                                v1652 = 0LL;
                                v1809 = 0LL;
                                v1810 = 0LL;
                                v1811 = 0;
                                v1808[0] = 40;
                                v1808[1] = v1271 - v1689;
                                v1808[3] = 2097153;
                                v841 = (void *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180036018[0])(
                                                 v1455,
                                                 v1808,
                                                 0LL,
                                                 &v1652,
                                                 0LL,
                                                 0);
                                v1454 = v841;
                                if ( !v841 )
                                {
                                  v842 = GetLastError();
                                  v840 = v842;
                                  if ( v842 > 0 )
                                    v840 = (unsigned __int16)v842 | 0x80070000;
                                  if ( v840 >= 0 )
                                    v840 = -2147467259;
LABEL_1184:
                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180036030[0])(v1455);
                                  if ( v840 >= 0 )
                                  {
                                    v797 = v1432;
                                    if ( v1443 == 1 )
                                      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                        v1432,
                                        (unsigned int)v1763,
                                        DWORD1(v1763),
                                        v800,
                                        v1418,
                                        v1428,
                                        0,
                                        0,
                                        13369376);
                                    else
                                      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned int, int, int))off_180036040[0])(
                                        v1432,
                                        (unsigned int)v1698,
                                        HIDWORD(v1698),
                                        v800,
                                        v1418,
                                        v1428,
                                        0,
                                        0,
                                        v800,
                                        v1418,
                                        v1396);
LABEL_1188:
                                    ((void (__fastcall *)(__int64, _QWORD))off_180036080)(v797, v1294);
                                  }
LABEL_1189:
                                  if ( v1411 )
                                    ((void (__fastcall *)(void *))off_180036038)(v1411);
                                  goto LABEL_1191;
                                }
                                v843 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_180036068[0])(
                                         v841,
                                         104LL,
                                         v1752);
                                v844 = 0LL;
                                LODWORD(v1781) = v839;
                                if ( v843 )
                                  v844 = v1753;
                                HIDWORD(v1781) = v1373 - v1302;
                                v1314 = v844;
                                off_180036078(v1455, (int)v1454);
                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036080)(v1455, 1LL);
                                v1422 = (void *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_180036078)(
                                                  v1455,
                                                  v1421);
                                v845 = ((__int64 (__fastcall *)(_QWORD))off_180036070[0])(0LL);
                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800360E8[0])(
                                  v1455,
                                  &v1780,
                                  v845);
                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *, int, _QWORD))off_1800360D8)(
                                  v1455,
                                  v1437,
                                  0xFFFFFFFFLL,
                                  &v1780,
                                  v1352,
                                  0LL);
                                if ( v1443 == 1 )
                                {
                                  if ( v1282 )
                                  {
                                    v846 = ((__int64 (__fastcall *)(__int64))off_180036118[0])(8LL);
                                    goto LABEL_1164;
                                  }
                                  v1283 = 0xFFFFFF;
                                }
                                else
                                {
                                  v846 = -5723992;
LABEL_1164:
                                  v1283 = v846;
                                  v1403 = v846;
                                }
                                v847 = -(int)v1689;
                                v848 = 0;
                                v849 = 0;
                                if ( (int)v1689 >= 0 )
                                {
                                  v848 = v1689;
                                  v847 = 0;
                                }
                                v850 = -v1302;
                                if ( v1302 >= 0 )
                                {
                                  v849 = v1302;
                                  v850 = 0;
                                }
                                v851 = v1781 - v847;
                                if ( (int)v1781 - v847 >= v1325 - v848 )
                                  v851 = v1325 - v848;
                                v852 = HIDWORD(v1781) - v850;
                                if ( HIDWORD(v1781) - v850 >= v1362 - v849 )
                                  v852 = v1362 - v849;
                                if ( v851 > 0 && v852 > 0 )
                                {
                                  v853 = (unsigned __int8 *)(v1314 + 4 * (v847 + (__int64)((int)v1781 * v850)));
                                  v1438 = v853;
                                  v1363 = 0;
                                  v854 = &v1446[4 * v848 + 4 * (__int64)(v1325 * v849)];
                                  v1315 = 4LL * (int)v1781;
                                  v1342 = (unsigned __int16 *)(4LL * v1325);
                                  v1447 = v854;
                                  do
                                  {
                                    v1374 = 0;
                                    v855 = 0;
                                    v856 = v853 + 2;
                                    v857 = v854 - (char *)v853;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2) != 0xFF )
                                      {
                                        v858 = (unsigned __int8)~((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2);
                                        v856[v857] -= ~((*v856 + *(v856 - 2) + 2 * (unsigned int)*(v856 - 1)) >> 2)
                                                    * (v1403 - v856[v857]);
                                        v859 = v856[v857 - 1];
                                        v860 = (unsigned __int64)(2155905153LL * v858 * (BYTE1(v1283) - v859)) >> 32;
                                        v856[v857 - 1] = v859 + (v860 >> 7 < 0) + (v860 >> 7);
                                        v861 = v856[v857 - 2];
                                        v862 = (unsigned __int64)(2155905153LL * v858 * (BYTE2(v1283) - v861)) >> 32;
                                        v856[v857 - 2] = v861 + (v862 >> 7 < 0) + (v862 >> 7);
                                        v863 = v856[v857 + 1];
                                        v864 = v858 * (255 - v863);
                                        v855 = v1374;
                                        v856[v857 + 1] = v863 + v864 / 255;
                                      }
                                      ++v855;
                                      v856 += 4;
                                      v1374 = v855;
                                    }
                                    while ( v855 < v851 );
                                    v865 = v1363;
                                    v853 = &v1438[v1315];
                                    v854 = &v1447[(_QWORD)v1342];
                                    v1438 += v1315;
                                    v1447 = &v1447[(_QWORD)v1342];
                                    ++v1363;
                                  }
                                  while ( v865 + 1 < v852 );
                                  v79 = v1405;
                                }
                                ((void (__fastcall *)(LPVOID))off_180036038)(v1454);
                                if ( v1422 )
                                  off_180036078(v1455, (int)v1422);
                                goto LABEL_1184;
                              }
                              v1637 = 0LL;
                              v601 = 0LL;
                              v1638 = 0LL;
                              v1636 = 0LL;
                              v1639 = 0LL;
                              v600 = 0;
                              v1640 = 0LL;
                              v1574 = 0LL;
                              v1259 = 0;
                              v1516 = 0;
                              if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800360A0[0])(
                                     8LL,
                                     &v1517,
                                     0LL,
                                     &v1516) )
                              {
                                v603 = MemoryAlloc(2LL * v1516);
                                SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1640, v603);
                                if ( v1640
                                  && (v604 = MemoryAlloc(4LL * (v1517 + 1)),
                                      SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1574, v604),
                                      (v605 = v1574) != 0LL) )
                                {
                                  if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1800360A0[0])(
                                          8LL,
                                          &v1517,
                                          v1640,
                                          &v1516) )
                                    goto LABEL_798;
                                  v606 = v605;
                                  if ( v1517 )
                                  {
                                    v607 = v1640;
                                    v608 = v605;
                                    for ( mm = 0; mm < v1517; ++mm )
                                    {
                                      *v608 = off_1800360B0(v607, 0);
                                      v610 = -1LL;
                                      do
                                        ++v610;
                                      while ( *((_WORD *)v607 + v610) );
                                      ++v608;
                                      v607 = (WARBIRD_DELAY_LOAD *)((char *)v607 + 2 * v610 + 2);
                                    }
                                    v79 = v1405;
                                    v600 = 0;
                                    v1574 = v608;
                                    v606 = v608;
                                  }
                                  *v606 = 1033;
                                  v601 = v605;
                                  v1574 = 0LL;
                                  v1259 = v1517 + 1;
                                  v1636 = v605;
                                }
                                else
                                {
                                  v600 = -2147024882;
                                }
                              }
                              else
                              {
LABEL_798:
                                v602 = GetLastError();
                                v600 = v602;
                                if ( v602 > 0 )
                                  v600 = (unsigned __int16)v602 | 0x80070000;
                                if ( v600 >= 0 )
                                  v600 = -2147467259;
                              }
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1574);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1640);
                              if ( v600 < 0 )
                              {
                                v621 = v1716;
                                v1275 = v1715;
                                v1333 = v1714;
                                v1354 = (unsigned __int16 *)v1716;
                              }
                              else
                              {
                                v611 = 0;
                                v612 = 0;
                                v1267 = 0;
                                if ( v1259 )
                                {
                                  v613 = 0LL;
                                  while ( 2 )
                                  {
                                    v614 = 0;
                                    v615 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
                                    do
                                    {
                                      if ( v601[v613] == *v615 )
                                      {
                                        v611 = v614;
                                        v1267 = v614;
                                        goto LABEL_822;
                                      }
                                      ++v614;
                                      ++v615;
                                    }
                                    while ( v614 < 0x26 );
                                    ++v612;
                                    ++v613;
                                    if ( v612 < v1259 )
                                      continue;
                                    break;
                                  }
                                }
LABEL_822:
                                v616 = v611;
                                v1260 = 0;
                                if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1800360A8[0])(
                                       *((unsigned int *)&`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray
                                       + v611),
                                       v1831,
                                       85LL)
                                  && ((int (__fastcall *)(_BYTE *, __int64, char *))off_180036090[0])(
                                       v1831,
                                       88LL,
                                       &v1784) > 0 )
                                {
                                  v1260 = (v1785 >> 27) & 1;
                                }
                                v617 = L"Segoe UI Light";
                                v618 = 19LL;
                                v619 = (const wchar_t **)v1828;
                                do
                                {
                                  *v619 = v617;
                                  v620 = -1LL;
                                  do
                                    ++v620;
                                  while ( v617[v620] );
                                  ++v619;
                                  v617 += v620 + 1;
                                  --v618;
                                }
                                while ( v618 );
                                v1333 = (unsigned __int16 *)v1828[*((unsigned __int8 *)&byte_18002D9A0 + 3 * v616)];
                                v1714 = v1333;
                                v1275 = (unsigned __int16 *)v1828[*((unsigned __int8 *)&MEMORY[0x18002D9A1] + 3 * v616)];
                                v1715 = v1275;
                                v621 = (size_t *)v1828[*((unsigned __int8 *)&MEMORY[0x18002D9A2] + 3 * v616)];
                                v1354 = (unsigned __int16 *)v621;
                                v1716 = v621;
                                v600 = 0;
                                v622 = (char *)MemoryAlloc(0x1C90uLL);
                                v1369 = v622;
                                if ( v622 )
                                {
                                  v623 = v622 + 7;
                                  v624 = -1;
                                  v625 = (unsigned __int8 *)&unk_18002F092;
                                  v626 = 0;
                                  v627 = 0;
                                  v1518 = 0;
                                  v628 = 0;
                                  v629 = 914LL;
                                  do
                                  {
                                    v630 = *(v625 - 1) | (*(v625 - 2) << 8);
                                    v631 = v625[2] << 8;
                                    v632 = *v625;
                                    v625 += 8;
                                    v633 = *(v625 - 7) | ((v632 | (v630 << 8)) << 8);
                                    v634 = v633 ^ v628;
                                    v635 = *(v625 - 3) | ((*(v625 - 4) | ((*(v625 - 5) | v631) << 8)) << 8);
                                    v636 = v634 ^ v626 ^ v635 ^ 0xAC987321;
                                    v637 = (__ROL4__(v636, 10) + 4991 * __ROL4__(v636 + 1419157410, 5)) ^ v634;
                                    v638 = (43881 * __ROR4__(v637 + 133239679, 9) - __ROL4__(v637, 2)) ^ v636;
                                    v639 = (24670 * v638 - (v638 >> 13) - 123127970) ^ v637;
                                    v640 = (2033 * __ROL4__(v639 ^ 0xAB69, 6) - __ROL4__(v639, 2)) ^ v638;
                                    v641 = (133239679 - (v640 ^ 0xAB69605E)) ^ v639;
                                    v642 = (43881 * (v641 ^ 0x137F)) ^ __ROR4__(v641, 6) ^ v640;
                                    v643 = (__ROL4__(v642, 2) + 24670 * __ROR4__(v642 + 133239679, 15)) ^ v641;
                                    v644 = (2033 * __ROR4__(v643 + 1419157410, 14) - __ROL4__(v643, 8)) ^ v642;
                                    v645 = __ROR4__(v644, 10) ^ (4991 * __ROR4__(v644 ^ 0xAB69605E, 12)) ^ v643;
                                    v646 = v644 ^ (v645 >> 10) ^ (43881 * (v645 ^ 0x7F1));
                                    v647 = (2033 * (__ROR4__(~v646, 5) + 24670)) ^ v645;
                                    v648 = v646 ^ (v647 - 2033) ^ 0xAB69605E;
                                    v649 = ((v648 >> 2) + 4991 * __ROL4__(v646 ^ (v647 - 2033) ^ 0xAB6967AF, 2)) ^ v647;
                                    v650 = (__ROL4__(v649, 7) + 43881 * __ROR4__(v649 - 133239679, 6)) ^ v648;
                                    v651 = (24670 * (v650 ^ 0x137F) + __ROR4__(v650, 9)) ^ v649;
                                    v652 = (__ROL4__(v651, 7) + 2033 * __ROL4__(v651 ^ 0xAB69, 5)) ^ v650;
                                    v653 = v652 ^ v651 ^ 0xAC987321;
                                    v654 = (4991 * __ROR4__(v653, 3) - 219010071) ^ v652;
                                    v655 = (24670 * __ROR4__(v654 - 133239679, 1) - __ROR4__(v654, 6)) ^ v653;
                                    v656 = (__ROL4__(v655, 14) + 2033 * __ROL4__(v655 - 1419157410, 3)) ^ v654;
                                    v657 = (4991 * __ROL4__(v656 - 1419157410, 15) - __ROR4__(v656, 14)) ^ v655;
                                    v658 = (v657 >> 3) ^ (43881 * (v657 ^ 0x605E)) ^ v656;
                                    v1518 = v624 ^ v658;
                                    v624 = v635;
                                    v659 = v627 ^ __ROL4__(v658, 2) ^ (24670 * __ROL4__(v658 ^ 0x7F1137F, 4));
                                    v627 = v633;
                                    *(v623 - 4) = v659 ^ v657;
                                    v1378 = __ROR4__(v659 ^ v657, 8);
                                    *v623 = v1518;
                                    v623 += 8;
                                    v1518 = __ROR4__(v1518, 8);
                                    *(v623 - 13) = v1378;
                                    v1379 = __ROR4__(v1378, 8);
                                    *(v623 - 9) = v1518;
                                    v1518 = __ROR4__(v1518, 8);
                                    *(v623 - 14) = v1379;
                                    v1380 = __ROR4__(v1379, 8);
                                    *(v623 - 10) = v1518;
                                    v1518 = __ROR4__(v1518, 8);
                                    *(v623 - 15) = v1380;
                                    *(v623 - 11) = v1518;
                                    v628 = __ROR4__(v1380, 8);
                                    v626 = __ROR4__(v1518, 8);
                                    v1377 = v628;
                                    v1518 = v626;
                                    --v629;
                                  }
                                  while ( v629 );
                                  v79 = v1405;
                                  v0 = 0;
                                  v660 = v1369;
                                  v661 = 0LL;
                                  v662 = 0LL;
                                  do
                                  {
                                    v663 = _mm_loadu_si128((const __m128i *)&v1369[v661]);
                                    v661 += 16LL;
                                    v664 = _mm_xor_si128(v663, v662);
                                    v662 = v664;
                                  }
                                  while ( v661 < 0x1C90 );
                                  v665 = _mm_xor_si128(v664, _mm_srli_si128(v664, 8));
                                  v666 = _mm_xor_si128(v665, _mm_srli_si128(v665, 4));
                                  v667 = _mm_xor_si128(v666, _mm_srli_si128(v666, 2));
                                  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v667, _mm_srli_si128(v667, 1))) == 127LL )
                                  {
                                    v1637 = v1369;
                                    v660 = 0LL;
                                    v1638 = 7312LL;
                                  }
                                  else
                                  {
                                    v600 = -1073425151;
                                  }
                                  if ( v660 )
                                    MemoryFree(v660);
                                  if ( v600 >= 0 )
                                  {
                                    v668 = v1637;
                                    v669 = v1825;
                                    v670 = 6LL;
                                    do
                                    {
                                      for ( nn = 0; nn < 0x26; ++nn )
                                      {
                                        if ( v1267 == nn )
                                          *v669 = v668;
                                        v672 = -1LL;
                                        do
                                          ++v672;
                                        while ( v668[v672] );
                                        v668 += v672 + 1;
                                      }
                                      ++v669;
                                      --v670;
                                    }
                                    while ( v670 );
                                    v673 = MemoryAlloc(0x18uLL);
                                    SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1639, v673);
                                    v674 = v1639;
                                    if ( v1639 )
                                    {
                                      v1268 = 0;
                                      *v1639 = 0LL;
                                      v675 = (__int16 *)&v1829;
                                      v674[1] = 0LL;
                                      v676 = 0;
                                      v674[2] = 0LL;
                                      v677 = v674;
                                      v1370 = v674;
                                      v1392 = &v1829;
                                      while ( 2 )
                                      {
                                        v678 = *v675;
                                        v679 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
                                        v680 = 0LL;
                                        while ( v678 != *v679 )
                                        {
                                          v680 = (unsigned int)(v680 + 1);
                                          ++v679;
                                          if ( (unsigned int)v680 >= 6 )
                                            goto LABEL_865;
                                        }
                                        v681 = v1825[v680];
                                        v682 = -1LL;
                                        do
                                          ++v682;
                                        while ( *(_BYTE *)(v681 + v682) );
                                        v683 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1800360C0[0])(
                                                 65001LL,
                                                 0LL,
                                                 v681,
                                                 (unsigned int)(v682 + 1),
                                                 0LL,
                                                 0);
                                        v1300 = v683;
                                        if ( !v683 )
                                          goto LABEL_868;
                                        v684 = MemoryAlloc(2LL * v683);
                                        *v1370 = v684;
                                        if ( !v684 )
                                        {
                                          v600 = -2147024882;
                                          goto LABEL_872;
                                        }
                                        v685 = -1LL;
                                        do
                                          ++v685;
                                        while ( *(_BYTE *)(v681 + v685) );
                                        if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, void *, int))off_1800360C0[0])(
                                                65001LL,
                                                0LL,
                                                v681,
                                                (unsigned int)(v685 + 1),
                                                v684,
                                                v1300) )
                                        {
LABEL_868:
                                          v687 = GetLastError();
                                          v600 = v687;
                                          if ( v687 > 0 )
                                            v600 = (unsigned __int16)v687 | 0x80070000;
                                          if ( v600 >= 0 )
                                            v600 = -2147467259;
                                          goto LABEL_872;
                                        }
                                        v677 = v1370;
                                        v676 = v1268;
LABEL_865:
                                        ++v676;
                                        v675 = (__int16 *)v1392 + 1;
                                        v1268 = v676;
                                        ++v677;
                                        v1392 = (int *)((char *)v1392 + 2);
                                        v1370 = v677;
                                        if ( v676 < 3 )
                                          continue;
                                        break;
                                      }
                                      v686 = (void **)v674;
                                      v674 = 0LL;
                                      v1633 = v686;
                                      v1754 = v1260;
                                      v1639 = 0LL;
LABEL_872:
                                      if ( v674 )
                                      {
                                        v688 = 3LL;
                                        do
                                        {
                                          v689 = (_WORD *)*v674;
                                          if ( *v674 )
                                          {
                                            v690 = -1LL;
                                            do
                                              ++v690;
                                            while ( v689[v690] );
                                            memset(v689, 0, 2 * v690 + 2);
                                            MemoryFree((void *)*v674);
                                            v688 = v1319;
                                          }
                                          ++v674;
                                          v1319 = --v688;
                                        }
                                        while ( v688 );
                                      }
                                    }
                                    else
                                    {
                                      v600 = -2147024882;
                                    }
                                  }
                                  v621 = (size_t *)v1354;
                                }
                                else
                                {
                                  v600 = -2147024882;
                                }
                              }
                              if ( v1637 )
                                memset(v1637, 0, v1638);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1639);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1637);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1636);
                              if ( v600 >= 0 )
                              {
                                v691 = 0;
                                v600 = 0;
                                v1756 = *v1633;
                                v1757 = v1633[1];
                                v1758 = v1633[2];
                                v1710[1] = 0LL;
                                v1710[0] = 16LL;
                                if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))off_180036168)(
                                                     66LL,
                                                     0LL,
                                                     v1710,
                                                     0LL) )
                                {
                                  v691 = BYTE4(v1710[0]) & 1;
                                }
                                else
                                {
                                  v692 = GetLastError();
                                  v600 = v692;
                                  if ( v692 > 0 )
                                    v600 = (unsigned __int16)v692 | 0x80070000;
                                  if ( v600 >= 0 )
                                    v600 = -2147467259;
                                }
                                v1755 = v691;
                                if ( v600 >= 0 )
                                {
                                  v693 = 42;
                                  switch ( v1443 )
                                  {
                                    case 1:
                                      v1350 = 11;
LABEL_897:
                                      v1292 = v693;
                                      break;
                                    case 2:
                                      v1292 = 15;
                                      v1350 = 11;
                                      break;
                                    case 3:
                                      v693 = 225;
                                      v1350 = 225;
                                      goto LABEL_897;
                                  }
                                  v694 = 96;
                                  v1269 = 96;
                                  memset_0(v1821, 0, 0xDCuLL);
                                  v1822 = 220;
                                  if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800360E0[0])(
                                         0LL,
                                         0xFFFFFFFFLL,
                                         v1821) )
                                  {
                                    v694 = v1823;
                                    v1708 = 0LL;
                                    v1709 = v1824;
                                    if ( v1823 < 0x60u )
                                      v694 = 96;
                                    v1269 = v694;
                                  }
                                  if ( v1443 == 1 )
                                    v621 = (size_t *)v1333;
                                  memset_0(v1812, 0, 0x5CuLL);
                                  v600 = 0;
                                  v1320 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360F8[0])(
                                            0LL,
                                            0LL,
                                            1027LL);
                                  if ( !v1320 )
                                  {
LABEL_905:
                                    v695 = GetLastError();
                                    v600 = v695;
                                    if ( v695 > 0 )
                                      v600 = (unsigned __int16)v695 | 0x80070000;
                                    if ( v600 >= 0 )
                                      v600 = -2147467259;
                                    goto LABEL_991;
                                  }
                                  v696 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                           v1292,
                                           v694,
                                           72LL);
                                  v1812[4] = 400;
                                  v1813 = 5;
                                  v1812[0] = -v696;
                                  StringCchCopyW(&v1814, 0x20uLL, v621);
                                  v697 = ((__int64 (__fastcall *)(_DWORD *))off_180036020[0])(v1812);
                                  if ( v697 )
                                  {
                                    v1759 = v697;
                                  }
                                  else
                                  {
                                    v698 = GetLastError();
                                    v600 = v698;
                                    if ( v698 > 0 )
                                      v600 = (unsigned __int16)v698 | 0x80070000;
                                    if ( v600 >= 0 )
                                      v600 = -2147467259;
                                  }
                                  off_180036160[0](0LL, v1320);
                                  if ( v600 >= 0 )
                                  {
                                    v699 = v1354;
                                    if ( v1443 == 1 )
                                      v699 = v1333;
                                    v1355 = v699;
                                    memset_0(v1815, 0, 0x5CuLL);
                                    v600 = 0;
                                    v700 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360F8[0])(
                                             0LL,
                                             0LL,
                                             1027LL);
                                    if ( !v700 )
                                      goto LABEL_905;
                                    v701 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                             v1350,
                                             v694,
                                             72LL);
                                    v1815[4] = 400;
                                    v1815[0] = -v701;
                                    v1816 = 5;
                                    StringCchCopyW(&v1817, 0x20uLL, (size_t *)v1355);
                                    v702 = ((__int64 (__fastcall *)(_DWORD *))off_180036020[0])(v1815);
                                    if ( v702 )
                                    {
                                      v1760 = (void *)v702;
                                    }
                                    else
                                    {
                                      v703 = GetLastError();
                                      v600 = v703;
                                      if ( v703 > 0 )
                                        v600 = (unsigned __int16)v703 | 0x80070000;
                                      if ( v600 >= 0 )
                                        v600 = -2147467259;
                                    }
                                    off_180036160[0](0LL, v700);
                                    if ( v600 >= 0 )
                                    {
                                      v704 = 0;
                                      v705 = 0;
                                      switch ( v1443 )
                                      {
                                        case 1:
                                          goto LABEL_929;
                                        case 2:
                                          v705 = 0;
                                          v704 = (int)v1709 / 4;
                                          break;
                                        case 3:
LABEL_929:
                                          v704 = v1709;
                                          v705 = HIDWORD(v1709);
                                          break;
                                      }
                                      v1699 = __PAIR64__(v705, v704);
                                      if ( v1443 == 1 )
                                      {
                                        v706 = 150;
                                        v1301 = 32;
LABEL_936:
                                        v707 = 0;
                                      }
                                      else
                                      {
                                        if ( (unsigned int)(v1443 - 2) <= 1 )
                                        {
                                          v706 = 0;
                                          v1301 = 0;
                                          goto LABEL_936;
                                        }
                                        v706 = v1377;
                                        v1301 = v1377;
                                        v707 = v1377;
                                      }
                                      v1293 = v706;
                                      v1351 = v707;
                                      v708 = v704 - v706 - v707;
                                      v600 = 0;
                                      v709 = v1756;
                                      DWORD2(v1764) = v708;
                                      DWORD2(v1763) = v708;
                                      v1334 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180036078)(
                                                                    v1307,
                                                                    v1759);
                                      if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1800360D8)(
                                                            v1307,
                                                            v709,
                                                            0xFFFFFFFFLL,
                                                            &v1763,
                                                            3152,
                                                            0LL) )
                                        v600 = -2147467259;
                                      if ( v1334 )
                                        off_180036078(v1307, (int)v1334);
                                      if ( v600 < 0 )
                                        goto LABEL_991;
                                      v600 = 0;
                                      v710 = v1757;
                                      v1335 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_180036078)(
                                                                    v1307,
                                                                    v1760);
                                      if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1800360D8)(
                                                            v1307,
                                                            v710,
                                                            0xFFFFFFFFLL,
                                                            &v1764,
                                                            3152,
                                                            0LL) )
                                        v600 = -2147467259;
                                      if ( v1335 )
                                        off_180036078(v1307, (int)v1335);
                                      if ( v600 < 0 )
                                        goto LABEL_991;
                                      if ( (unsigned int)(v1443 - 2) <= 1 )
                                      {
                                        v708 = DWORD2(v1764);
                                        if ( SDWORD2(v1763) > SDWORD2(v1764) )
                                          v708 = DWORD2(v1763);
                                      }
                                      if ( v1754 )
                                      {
                                        off_180036150((WARBIRD_DELAY_LOAD *)&v1763, (HDC)(v708 + v1351 - DWORD2(v1763)));
                                        v711 = v708 + v1351 - DWORD2(v1764);
                                      }
                                      else
                                      {
                                        off_180036150((WARBIRD_DELAY_LOAD *)&v1763, (HDC)v1293);
                                        v711 = v1293;
                                      }
                                      ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_180036150)(
                                        &v1764,
                                        v711,
                                        (unsigned int)(v1301 + HIDWORD(v1763)));
                                      if ( (unsigned int)(v1443 - 2) <= 1 )
                                      {
                                        v1699 = __PAIR64__(HIDWORD(v1764), v708);
                                        v1762 = -5723992;
                                        goto LABEL_978;
                                      }
                                      if ( v1443 != 1 )
                                        goto LABEL_978;
                                      v1762 = 0xFFFFFF;
                                      memset_0(v1818, 0, 0x5CuLL);
                                      v600 = 0;
                                      v712 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360F8[0])(
                                               0LL,
                                               0LL,
                                               1027LL);
                                      if ( !v712 )
                                        goto LABEL_905;
                                      v713 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800360B8)(11LL, v1269);
                                      v1818[4] = 400;
                                      v1818[0] = -v713;
                                      v1819 = 5;
                                      StringCchCopyW(&v1820, 0x20uLL, (size_t *)v1275);
                                      v714 = ((__int64 (__fastcall *)(_DWORD *))off_180036020[0])(v1818);
                                      if ( v714 )
                                      {
                                        v1761 = v714;
                                      }
                                      else
                                      {
                                        v715 = GetLastError();
                                        v600 = v715;
                                        if ( v715 > 0 )
                                          v600 = (unsigned __int16)v715 | 0x80070000;
                                        if ( v600 >= 0 )
                                          v600 = -2147467259;
                                      }
                                      off_180036160[0](0LL, v712);
                                      if ( v600 >= 0 )
                                      {
                                        v600 = 0;
                                        v716 = v1758;
                                        v1767 = v708;
                                        v717 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180036078)(
                                                 v1307,
                                                 v1761);
                                        if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_1800360D8)(
                                                              v1307,
                                                              v716,
                                                              0xFFFFFFFFLL,
                                                              &v1765,
                                                              1120,
                                                              0LL) )
                                          v600 = -2147467259;
                                        if ( v717 )
                                          off_180036078(v1307, v717);
                                        if ( v600 >= 0 )
                                        {
                                          v718 = v1767 + 24;
                                          if ( (int)(v1767 + 24) < 90 )
                                            v718 = 90;
                                          v1767 = v718;
                                          v1768 = 32;
                                          v1765 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                                    v1765,
                                                    v1269,
                                                    96LL);
                                          v1766 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                                    v1766,
                                                    v1269,
                                                    96LL);
                                          v1767 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                                    v1767,
                                                    v1269,
                                                    96LL);
                                          v1768 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800360B8)(
                                                    v1768,
                                                    v1269,
                                                    96LL);
                                          if ( v1754 )
                                          {
                                            v719 = (unsigned int)v1763;
                                            if ( (int)v1763 >= (int)v1764 )
                                              v719 = (unsigned int)v1764;
                                          }
                                          else
                                          {
                                            v720 = DWORD2(v1763);
                                            if ( SDWORD2(v1763) <= SDWORD2(v1764) )
                                              v720 = DWORD2(v1764);
                                            v719 = v1765 + v720 - v1767;
                                          }
                                          off_180036150((WARBIRD_DELAY_LOAD *)&v1765, (HDC)v719);
LABEL_978:
                                          v721 = v1754;
                                          v722 = HIDWORD(v1699);
                                          v723 = v1699;
                                          switch ( v1443 )
                                          {
                                            case 1:
                                              v1698 = 0LL;
                                              break;
                                            case 2:
                                              memset_0(v1789, 0, 0x28uLL);
                                              v727 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180036148[0])(
                                                       0LL,
                                                       1LL);
                                              v1789[0] = 40;
                                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180036108)(
                                                                   v727,
                                                                   v1789) )
                                              {
                                                ((void (__fastcall *)(_QWORD, int *))off_180036140[0])(0LL, &v1790);
                                                ((void (__fastcall *)(_QWORD, _DWORD *))off_180036140[0])(0LL, v1791);
                                                if ( v721 )
                                                  v725 = v1790 + 5 * v1791[0] / 100;
                                                else
                                                  v725 = 95 * (v1791[0] - v723) / 100;
                                                v726 = 95 * (v1791[1] - v722);
LABEL_988:
                                                LODWORD(v1698) = v725;
                                                HIDWORD(v1698) = v726 / 100;
                                              }
                                              break;
                                            case 3:
                                              memset_0(v1786, 0, 0x28uLL);
                                              v724 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180036148[0])(
                                                       0LL,
                                                       1LL);
                                              v1786[0] = 40;
                                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180036108)(
                                                                   v724,
                                                                   v1786) )
                                              {
                                                ((void (__fastcall *)(_QWORD, char *))off_180036140[0])(0LL, &v1787);
                                                ((void (__fastcall *)(_QWORD, _DWORD *))off_180036140[0])(0LL, v1788);
                                                v725 = 50 * (v1788[0] - v723) / 100;
                                                v726 = 50 * (v1788[1] - v722);
                                                goto LABEL_988;
                                              }
                                              break;
                                          }
                                          v600 = 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_991:
                              off_180036160[0](0LL, (int)v1307);
                              goto LABEL_992;
                            }
                            v540 = g_WarbirdSecureFunctionsRefCount;
                          }
                          g_WarbirdSecureFunctionsRefCount = v540 + 1;
                          goto LABEL_792;
                        }
                        v480 = g_WarbirdSecureFunctionsRefCount;
                      }
                      g_WarbirdSecureFunctionsRefCount = v480 + 1;
                      goto LABEL_745;
                    }
LABEL_659:
                    if ( v79 < 0 )
                      goto LABEL_681;
                    v463 = (unsigned int *)v1697;
                    v1628 = (unsigned int *)v1697;
                    do
                    {
                      v464 = *v463;
                      v1405 = RtlULongLongAdd(v463, 4LL, &v1628);
                      v79 = v1405;
                      if ( v1405 < 0 )
                        goto LABEL_668;
                      v1405 = RtlULongLongAdd(v1628, v464, &v1628);
                      v79 = v1405;
                      if ( v1405 < 0 )
                        goto LABEL_668;
                      v463 = v1628;
                    }
                    while ( (unsigned int)(v467 + 1) < 5 );
                    v1405 = RtlULongLongAdd(v1628, 4LL, &v1628);
                    v79 = v1405;
                    if ( v1405 < 0 )
                    {
LABEL_668:
                      v468 = v1509;
                      v469 = v1629;
                      goto LABEL_669;
                    }
                    v469 = v1628;
                    v1509 = v468;
                    if ( !v468 )
                      v469 = 0LL;
                    v1628 = v469;
                    v1629 = v469;
LABEL_669:
                    if ( v79 < 0 )
                    {
                      v470 = v1568;
                    }
                    else
                    {
                      if ( v468 != 4 )
                        goto LABEL_139;
                      v470 = *v469;
                      v1568 = *v469;
                    }
                    if ( v79 < 0 )
                      goto LABEL_681;
                    if ( v1580 == v1621 )
                    {
                      v1520 = v1505;
                      v1521 = v466;
                      v1522 = v470;
                      if ( v466 > 4 || v465 > 4 )
                      {
                        v79 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v1441, v456, v465);
                        if ( v1569 )
                          v79 = v1569;
                      }
                      goto LABEL_680;
                    }
LABEL_587:
                    v79 = -1073425151;
                    goto LABEL_680;
                  }
LABEL_655:
                  v461 = v1507;
                  v462 = v1627;
                  goto LABEL_656;
                }
              }
              v460 = 4;
              goto LABEL_655;
            }
            if ( v79 < 0 )
              goto LABEL_561;
            v1426 = 0LL;
            v1497 = 0;
            v1609 = v303;
            if ( v305 >= 4 )
            {
              v1290 = *v303;
              v308 = RtlULongLongAdd(v303, 4LL, &v1609);
              if ( v308 < 0 )
                goto LABEL_430;
              v308 = RtlUIntAdd(0LL, 4LL, &v1497);
              if ( v308 < 0 )
                goto LABEL_430;
              if ( v305 - v1497 >= (unsigned int)v311 )
              {
                v1409 = v1609;
                v1382 = v311;
                v308 = RtlULongLongAdd(v1609, (unsigned int)v311, &v1609);
                if ( v308 < 0 )
                  goto LABEL_430;
                v308 = RtlUIntAdd(v1497, v312, &v1497);
                if ( v308 < 0 )
                  goto LABEL_430;
                if ( v305 - v1497 >= 4 )
                {
                  v313 = *(unsigned int *)v1609;
                  v308 = RtlULongLongAdd(v1609, 4LL, &v1609);
                  if ( v308 < 0 )
                    goto LABEL_430;
                  v308 = RtlUIntAdd(v1497, 4LL, &v1497);
                  if ( v308 < 0 )
                    goto LABEL_430;
                  if ( v305 - v1497 >= (unsigned int)v313 )
                  {
                    v1399 = v1609;
                    v308 = RtlULongLongAdd(v1609, (unsigned int)v313, &v1609);
                    if ( v308 < 0 )
                      goto LABEL_430;
                    v308 = RtlUIntAdd(v1497, (unsigned int)v313, &v1497);
                    if ( v308 < 0 )
                      goto LABEL_430;
                    if ( v305 - v1497 >= 4 )
                    {
                      v314 = *(unsigned int *)v1609;
                      v308 = RtlULongLongAdd(v1609, 4LL, &v1609);
                      if ( v308 < 0 )
                        goto LABEL_430;
                      v308 = RtlUIntAdd(v1497, v315, &v1497);
                      if ( v308 < 0 )
                        goto LABEL_430;
                      if ( v305 - v1497 >= (unsigned int)v314 )
                      {
                        v308 = RtlUIntAdd(v1497, (unsigned int)v314, &v1497);
                        if ( v308 < 0 )
                          goto LABEL_430;
                        if ( v305 == v1497 && (unsigned int)(v314 + v313 + v316) + 12LL == v305 )
                        {
                          v317 = GetProcessHeap();
                          v318 = HeapAlloc(v317, 8u, 0x30uLL);
                          v319 = v318;
                          if ( !v318 )
                          {
                            v308 = -1073741801;
LABEL_476:
                            v309 = v1426;
                            v333 = 0LL;
                            if ( v308 < 0 )
                            {
                              v333 = v1426;
                              v309 = 0LL;
                            }
                            v1332 = v309;
                            if ( v333 )
                            {
                              v334 = (void *)*((_QWORD *)v333 + 1);
                              if ( v334 )
                              {
                                v335 = GetProcessHeap();
                                HeapFree(v335, 0, v334);
                                *((_QWORD *)v333 + 1) = 0LL;
                              }
                              v336 = (void *)*((_QWORD *)v333 + 3);
                              if ( v336 )
                              {
                                v337 = GetProcessHeap();
                                HeapFree(v337, 0, v336);
                                *((_QWORD *)v333 + 3) = 0LL;
                              }
                              v338 = (void *)*((_QWORD *)v333 + 5);
                              if ( v338 )
                              {
                                v339 = GetProcessHeap();
                                HeapFree(v339, 0, v338);
                                *((_QWORD *)v333 + 5) = 0LL;
                              }
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v333);
                              v309 = v1332;
                            }
LABEL_431:
                            v79 = v308 | 0x10000000;
                            v1405 = v79;
                            if ( v79 < 0 )
                              goto LABEL_561;
                            v1610 = 0LL;
                            v310 = 0LL;
                            v1611 = 0LL;
                            if ( !v309
                              || (v341 = (char *)*((_QWORD *)v309 + 1), (v1427 = v341) == 0LL)
                              || !*(_DWORD *)v309 )
                            {
                              v79 = -805306355;
                              goto LABEL_560;
                            }
                            v342 = *(unsigned int *)v309;
                            if ( v342 )
                            {
                              v343 = v342 - 8;
                              v1410 = (void *)v343;
                              v344 = (int *)MemoryAlloc(v343);
                              v1383 = (SIZE_T)v344;
                              v345 = v344;
                              if ( v344 )
                              {
                                v1769 = 0x7F1137FAB69605ELL;
                                v1498 = 0;
                                v346 = 0;
                                v347 = v341;
                                v348 = v344;
                                v349 = 0;
                                v350 = 0;
                                v351 = v343 & 7;
                                if ( (v343 & 7) != 0 )
                                {
                                  v1499 = -1;
                                  v1407 = 0;
                                  v352 = 56;
                                  do
                                  {
                                    v353 = (unsigned __int8)*v347++;
                                    if ( v350 >= 4 )
                                    {
                                      v354 = v1407;
                                      v349 |= v353 << v352;
                                    }
                                    else
                                    {
                                      v354 = (v353 << (v352 - 32)) | v1407;
                                      v1407 = v354;
                                    }
                                    ++v350;
                                    v352 -= 8;
                                  }
                                  while ( v350 < (int)v351 );
                                  v1347 = v349;
                                  v355 = v349 ^ 0x699A899C;
                                  v350 = v354 ^ 0x92F65A5;
                                  v1499 = v355;
                                  v1498 = v354 ^ 0x92F65A5;
                                  v356 = 0;
                                  if ( (v343 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v356 >= 4 )
                                      {
                                        v355 = __ROL4__(v355, 8);
                                        v357 = v355;
                                      }
                                      else
                                      {
                                        v350 = __ROL4__(v350, 8);
                                        v357 = v350;
                                      }
                                      ++v356;
                                      *(_BYTE *)v348 = v357;
                                      v348 = (int *)((char *)v348 + 1);
                                    }
                                    while ( v356 < (int)v351 );
                                    v350 = v1498;
                                    v355 = v1499;
                                  }
                                  if ( v351 <= 4 )
                                  {
                                    v349 = 0;
                                    v1499 = 0;
                                    if ( v351 < 4 )
                                    {
                                      v350 = (unsigned int)v350 >> (8 * (4 - v351)) << (8 * (4 - v351));
                                      v1498 = v350;
                                    }
                                  }
                                  else
                                  {
                                    v349 = v355 >> (8 * (8 - v351)) << (8 * (8 - v351));
                                    v1499 = v349;
                                  }
                                }
                                else
                                {
                                  v1347 = -1;
                                  v1407 = 0;
                                  v1499 = 0;
                                }
                                if ( v343 >> 3 )
                                {
                                  v358 = HIDWORD(v1769);
                                  v359 = (char *)v348 + 7;
                                  v360 = v343 >> 3;
                                  v361 = (unsigned __int8 *)(v347 + 2);
                                  v362 = v1347;
                                  v363 = v1407;
                                  v1256 = WORD2(v1769);
                                  v364 = HIDWORD(v1769) ^ 0xAB69605E;
                                  v1297 = WORD1(v1769);
                                  do
                                  {
                                    v365 = v361[1] | ((*v361 | ((*(v361 - 1) | (*(v361 - 2) << 8)) << 8)) << 8);
                                    v366 = v365 ^ v350;
                                    v1430 = v361 + 8;
                                    v367 = v361[5] | ((v361[4] | ((v361[3] | (v361[2] << 8)) << 8)) << 8);
                                    v368 = v366 ^ v367 ^ v349 ^ v358 ^ 0xAB69605E;
                                    v369 = (__ROL4__(v368, 10) + v1256 * __ROL4__(v368 + 1419157410, 5)) ^ v366;
                                    v370 = (WORD1(v1769) * __ROR4__(v358 + v369, 9) - __ROL4__(v369, 2)) ^ v368;
                                    v371 = (24670 * (v370 - v1256) - (v370 >> 13)) ^ v369;
                                    v372 = (HIWORD(v1769) * __ROL4__(v371 ^ WORD1(v1769), 6) - __ROL4__(v371, 2)) ^ v370;
                                    v373 = (v358 - (v372 ^ 0xAB69605E)) ^ v371;
                                    v374 = (v1297 * (v1256 ^ v373)) ^ __ROR4__(v373, 6) ^ v372;
                                    v375 = (__ROL4__(v374, 2) + 24670 * __ROR4__(v358 + v374, 15)) ^ v373;
                                    v376 = (HIWORD(v1769) * __ROR4__(v375 + 1419157410, 14) - __ROL4__(v375, 8)) ^ v374;
                                    v377 = __ROR4__(v376, 10) ^ (v1256 * __ROR4__(v376 ^ 0xAB69605E, 12)) ^ v375;
                                    v378 = (v377 >> 10) ^ (WORD1(v1769) * (v377 ^ HIWORD(v1769))) ^ v376;
                                    v379 = (HIWORD(v1769) * (__ROR4__(~v378, 5) + 24670)) ^ v377;
                                    v380 = (v379 - HIWORD(v1769)) ^ 0xAB69605E ^ v378;
                                    v381 = ((v380 >> 2) + v1256 * __ROL4__(v380 ^ HIWORD(v1769), 2)) ^ v379;
                                    v382 = (__ROL4__(v381, 7) + WORD1(v1769) * __ROR4__(v381 - v358, 6)) ^ v380;
                                    v383 = (24670 * (v1256 ^ v382) + __ROR4__(v382, 9)) ^ v381;
                                    v384 = (__ROL4__(v383, 7) + HIWORD(v1769) * __ROL4__(v383 ^ WORD1(v1769), 5)) ^ v382;
                                    v385 = v384 ^ v364 ^ v383;
                                    v386 = (v1256 * (__ROR4__(v385, 3) - WORD1(v1769))) ^ v384;
                                    v387 = (24670 * __ROR4__(v386 - v358, 1) - __ROR4__(v386, 6)) ^ v385;
                                    v388 = (__ROL4__(v387, 14) + HIWORD(v1769) * __ROL4__(v387 - 1419157410, 3)) ^ v386;
                                    v389 = (v1256 * __ROL4__(v388 - 1419157410, 15) - __ROR4__(v388, 14)) ^ v387;
                                    v390 = (v389 >> 3) ^ (WORD1(v1769) * (v389 ^ 0x605E)) ^ v388;
                                    v1499 = v362 ^ v390;
                                    v362 = v367;
                                    v391 = v363 ^ __ROL4__(v390, 2) ^ (24670 * __ROL4__(v390 ^ v358, 4));
                                    v363 = v365;
                                    v392 = v391 ^ v389;
                                    v361 = v1430;
                                    v1498 = v392;
                                    *(v359 - 4) = v392;
                                    v1498 = __ROR4__(v1498, 8);
                                    *v359 = v1499;
                                    v359 += 8;
                                    v1499 = __ROR4__(v1499, 8);
                                    *(v359 - 13) = v1498;
                                    v1498 = __ROR4__(v1498, 8);
                                    *(v359 - 9) = v1499;
                                    v1499 = __ROR4__(v1499, 8);
                                    *(v359 - 14) = v1498;
                                    v1498 = __ROR4__(v1498, 8);
                                    *(v359 - 10) = v1499;
                                    v1499 = __ROR4__(v1499, 8);
                                    *(v359 - 15) = v1498;
                                    *(v359 - 11) = v1499;
                                    v350 = __ROR4__(v1498, 8);
                                    v349 = __ROR4__(v1499, 8);
                                    v1498 = v350;
                                    v1499 = v349;
                                    --v360;
                                  }
                                  while ( v360 );
                                  v346 = 0;
                                  v343 = (unsigned __int64)v1410;
                                  v0 = 0;
                                  v345 = (int *)v1383;
                                }
                                for ( i1 = 0LL; i1 < v343; ++i1 )
                                  v346 ^= *((_BYTE *)v345 + i1);
                                if ( v346 == *(_QWORD *)&v1427[v343] )
                                {
                                  v310 = v345;
                                  v1610 = v345;
                                  v1611 = v343;
                                  v345 = 0LL;
                                  v394 = 0;
                                }
                                else
                                {
                                  v310 = v1610;
                                  v394 = -1073425151;
                                }
                                if ( v345 )
                                {
                                  MemoryFree(v345);
                                  v310 = v1610;
                                }
                                if ( v394 >= 0 )
                                {
                                  v395 = v1611;
                                  v396 = v310;
                                  v1303 = (char *)v310;
                                  v310 = 0LL;
                                  v1610 = 0LL;
                                  v79 = 0x10000000;
                                  HIDWORD(v1484) = v1611;
                                  goto LABEL_522;
                                }
                              }
                              else
                              {
                                v310 = v1610;
                              }
                            }
                            v395 = HIDWORD(v1484);
                            v79 = -805306367;
                            v396 = 0LL;
LABEL_522:
                            v1405 = v79;
                            if ( v310 )
                            {
                              v397 = GetProcessHeap();
                              HeapFree(v397, 0, v310);
                              v395 = HIDWORD(v1484);
                              v1610 = 0LL;
                            }
                            if ( v79 < 0 )
                              goto LABEL_561;
                            v1500[0] = 0;
                            v1613 = v396;
                            if ( v395 >= 4 )
                            {
                              v1400 = *v396;
                              v399 = RtlULongLongAdd(v396, 4LL, &v1613);
                              if ( v399 < 0 )
                                goto LABEL_559;
                              v399 = RtlUIntAdd(0LL, v398, v1500);
                              if ( v399 < 0 )
                                goto LABEL_559;
                              if ( v400 - v1500[0] >= v401 )
                              {
                                v402 = *(unsigned int *)v1613;
                                v399 = RtlULongLongAdd(v1613, v401, &v1613);
                                if ( v399 < 0 )
                                  goto LABEL_559;
                                v399 = RtlUIntAdd(v1500[0], v403, v1500);
                                if ( v399 < 0 )
                                  goto LABEL_559;
                                if ( v404 - v1500[0] >= (unsigned int)v402 )
                                {
                                  v399 = RtlUIntAdd(v1500[0], (unsigned int)v402, v1500);
                                  if ( v399 < 0 )
                                    goto LABEL_559;
                                  v406 = v1613;
                                  v407 = (unsigned int)v402;
                                  if ( &v1303[v405] >= (char *)v1613 + v402
                                    && (unsigned __int64)&v1303[v405 - (_QWORD)v1613 - v402] < 8 )
                                  {
                                    v1348 = 0;
                                    v408 = 0LL;
                                    v1431 = 0LL;
                                    v399 = 0;
                                    if ( !v1613 )
                                    {
LABEL_548:
                                      if ( (_DWORD)v402 )
                                      {
                                        v416 = GetProcessHeap();
                                        v408 = HeapAlloc(v416, 8u, v407);
                                        v1431 = v408;
                                        if ( !v408 )
                                        {
                                          v399 = -1073741801;
                                          goto LABEL_556;
                                        }
                                        v399 = 0;
                                      }
                                      if ( v406 )
                                      {
                                        memcpy_0(v408, v406, v407);
                                        v408 = v1431;
                                      }
                                      v1697 = v408;
                                      v1696 = __PAIR64__(v402, v1348);
LABEL_556:
                                      if ( v399 < 0 || v1400 == (_DWORD)v1696 )
                                        goto LABEL_559;
                                      goto LABEL_558;
                                    }
                                    v409 = (unsigned int)v402;
                                    v410 = (unsigned int *)v1613;
                                    v399 = RtlULongLongAdd(v1613, v409, &v1614);
                                    if ( v399 < 0 )
                                      goto LABEL_556;
                                    v411 = (unsigned int *)v1614;
                                    if ( (unsigned __int64)v406 < v1614 )
                                    {
                                      do
                                      {
                                        v399 = RtlULongLongAdd(v410, 4LL, &v1615);
                                        if ( v399 < 0 )
                                          goto LABEL_556;
                                        if ( v1615 > v412 )
                                          goto LABEL_551;
                                        v413 = RtlUIntAdd(4LL, *v410, &v1501);
                                        v399 = v413;
                                        if ( v413 >= 0 )
                                          v414 = v1501;
                                        v1500[1] = v414;
                                        if ( v413 < 0 )
                                          goto LABEL_556;
                                        v399 = RtlULongLongAdd(v410, v414, &v1616);
                                        if ( v399 < 0 )
                                          goto LABEL_556;
                                        v410 = v1616;
                                        if ( v1616 > v411 )
                                          goto LABEL_551;
                                        v1348 = v415 + 1;
                                      }
                                      while ( v1616 < v411 );
                                    }
                                    if ( v410 == v411 )
                                    {
                                      LODWORD(v402) = v407;
                                      v408 = 0LL;
                                      goto LABEL_548;
                                    }
LABEL_551:
                                    v399 = -1073741811;
LABEL_559:
                                    v79 = v399 | 0x10000000;
                                    goto LABEL_560;
                                  }
                                }
                              }
                            }
LABEL_558:
                            v399 = -1073741762;
                            goto LABEL_559;
                          }
                          if ( v1409 )
                          {
                            *(_DWORD *)v318 = v1290;
                            v320 = GetProcessHeap();
                            v321 = HeapAlloc(v320, 8u, v1382);
                            if ( !v321 )
                            {
LABEL_456:
                              v308 = -1073741801;
                              goto LABEL_468;
                            }
                            v319[1] = v321;
                            memcpy_0(v321, v1409, v1382);
                          }
                          else
                          {
                            *(_DWORD *)v318 = 0;
                            v318[1] = 0LL;
                          }
                          if ( v1399 )
                          {
                            *((_DWORD *)v319 + 4) = v313;
                            v322 = GetProcessHeap();
                            v323 = HeapAlloc(v322, 8u, v313);
                            if ( !v323 )
                              goto LABEL_456;
                            v319[3] = v323;
                            memcpy_0(v323, v1399, v313);
                          }
                          else
                          {
                            *((_DWORD *)v319 + 4) = 0;
                            v319[3] = 0LL;
                          }
                          if ( v1609 )
                          {
                            *((_DWORD *)v319 + 8) = v314;
                            v324 = GetProcessHeap();
                            v325 = HeapAlloc(v324, 8u, v314);
                            if ( !v325 )
                              goto LABEL_456;
                            v319[5] = v325;
                            memcpy_0(v325, v1609, v314);
                          }
                          else
                          {
                            *((_DWORD *)v319 + 8) = 0;
                            v319[5] = 0LL;
                          }
                          v1426 = (unsigned __int16 *)v319;
                          v308 = 0;
                          v319 = 0LL;
LABEL_468:
                          if ( v319 )
                          {
                            v326 = (void *)v319[1];
                            if ( v326 )
                            {
                              v327 = GetProcessHeap();
                              HeapFree(v327, 0, v326);
                              v319[1] = 0LL;
                            }
                            v328 = (void *)v319[3];
                            if ( v328 )
                            {
                              v329 = GetProcessHeap();
                              HeapFree(v329, 0, v328);
                              v319[3] = 0LL;
                            }
                            v330 = (void *)v319[5];
                            if ( v330 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, v330);
                              v319[5] = 0LL;
                            }
                            v332 = GetProcessHeap();
                            HeapFree(v332, 0, v319);
                          }
                          goto LABEL_476;
                        }
                      }
                    }
                  }
                }
              }
            }
            v308 = -1073741762;
LABEL_430:
            v309 = 0LL;
            goto LABEL_431;
          }
          if ( v169 + 2 <= (_DWORD *)((char *)v1695 + HIDWORD(v1694)) )
          {
            v173 = v1705;
            *v169 = v150;
            *v173 = v1473;
            LODWORD(v1694) = v1694 + 1;
            goto LABEL_250;
          }
LABEL_232:
          v79 = -1073741789;
          v1405 = -1073741789;
          goto LABEL_681;
        }
      }
    }
    if ( v79 < 0 )
      goto LABEL_681;
    goto LABEL_235;
  }
  v79 = -2147024882;
LABEL_1669:
  v1247 = Buffer;
LABEL_1670:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1248 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1248 == 1 )
    {
      v1249 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v1250 = 4LL;
      do
      {
        if ( *v1249 )
          FreeLibrary(*v1249);
        v1249 += 3;
        --v1250;
      }
      while ( v1250 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_18002B330, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1453);
  if ( v79 < 0 )
  {
    switch ( v79 )
    {
      case -805306316:
        v79 = -1073418222;
LABEL_1681:
        v1519 = v79;
        goto LABEL_1691;
      case -805306139:
      case -1073425151:
        v79 = -1073418201;
        break;
      case -805306306:
        v79 = -1073418200;
        goto LABEL_1681;
    }
    if ( v79 != -2147024774 )
      goto LABEL_1681;
    goto LABEL_1688;
  }
  if ( v1247 != 4 )
  {
LABEL_1688:
    v1519 = -1073418210;
    goto LABEL_1691;
  }
  v1513 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1591);
LABEL_1691:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1591);
  v1251 = v1513;
  if ( v1519 < 0 )
    v1251 = 0;
  LOBYTE(v0) = v1251 != 0;
  return v0;
}
