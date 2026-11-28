/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x180021398
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001C4AC (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 *     memset_0 @ 0x18000D5EE (memset_0.c)
 *     wcscmp_0 @ 0x18000D5FA (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000D630 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180016380 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B43C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002C594 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18002C5C8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18002C5F8 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x18002C620 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18002C640 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18002C664 (StringCchLengthW.c)
 */

__int64 LicenseCheck(void)
{
  unsigned int v0; // r15d
  int v1; // eax
  char *v2; // rax
  __int64 v3; // rsi
  _BYTE *v4; // r12
  int v5; // ecx
  unsigned __int8 *v6; // r13
  int v7; // ebx
  int v8; // r11d
  int v9; // r14d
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
  unsigned int v28; // ebx
  int v29; // r11d
  int v30; // ebx
  int v31; // r11d
  int v32; // ebx
  unsigned int v33; // r11d
  int v34; // ebx
  int v35; // r11d
  int v36; // ebx
  unsigned int v37; // r11d
  int v38; // ebx
  int v39; // edx
  int v40; // eax
  int v41; // ebx
  int v42; // edx
  int v43; // r11d
  int v44; // r11d
  int v45; // ebx
  int v46; // r11d
  int v47; // ebx
  int v48; // r11d
  int v49; // ebx
  unsigned __int16 *v50; // r14
  unsigned __int64 v51; // rax
  char v52; // cl
  int v53; // esi
  int v54; // edi
  LPCWSTR i; // rdi
  unsigned int v56; // r12d
  const WCHAR *v57; // rdx
  __int64 v58; // rax
  const WCHAR *v59; // rdi
  char *v60; // rbx
  __int64 v61; // rcx
  unsigned __int64 v62; // rcx
  unsigned int v63; // r13d
  unsigned int v64; // r14d
  const CHAR *v65; // rdx
  __int64 v66; // rax
  __int64 (__fastcall *ProcAddress)(); // rdx
  int v68; // eax
  HANDLE ProcessHeap; // rax
  __int64 v70; // rbx
  HMODULE *v71; // rdi
  int v72; // esi
  signed int v73; // edi
  __int64 v74; // r14
  signed int LastError; // eax
  __int64 v76; // r9
  wchar_t *j; // rbx
  signed int v78; // eax
  DWORD CurrentThreadId; // eax
  __int64 v80; // r14
  __int64 v81; // r9
  wchar_t *k; // rbx
  signed int v83; // eax
  HANDLE CurrentProcess; // rax
  int v85; // eax
  void *v86; // rdi
  int v87; // r12d
  unsigned __int16 *v88; // r13
  HANDLE v89; // rax
  unsigned __int16 *v90; // rbx
  _OWORD *v91; // rax
  HANDLE v92; // rax
  _QWORD *v93; // rax
  _QWORD *v94; // r13
  int v95; // eax
  unsigned int v96; // edi
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // eax
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // r10d
  int v103; // eax
  int v104; // eax
  unsigned int v105; // r11d
  int v106; // r10d
  int v107; // eax
  int v108; // eax
  size_t v109; // rdx
  const wchar_t *v110; // rcx
  int v111; // r10d
  unsigned int v112; // r11d
  int v113; // eax
  int v114; // eax
  unsigned int v115; // r11d
  int v116; // r10d
  int v117; // eax
  int v118; // eax
  unsigned int v119; // r11d
  int v120; // r10d
  int v121; // eax
  int v122; // eax
  int v123; // r10d
  unsigned int v124; // edi
  HANDLE v125; // rax
  _DWORD *v126; // rax
  _DWORD *v127; // rdi
  __int64 v128; // r11
  int v129; // eax
  _DWORD *v130; // rax
  int v131; // eax
  __int64 v132; // rdx
  _DWORD *v133; // rdi
  int v134; // eax
  unsigned int v135; // r9d
  int v136; // r10d
  _OWORD *v137; // rax
  int v138; // eax
  __int64 v139; // rdx
  _DWORD *v140; // rdi
  int v141; // eax
  unsigned int v142; // r9d
  int v143; // r10d
  _QWORD *v144; // rax
  int v145; // eax
  const wchar_t *v146; // rcx
  size_t v147; // rdx
  _DWORD *v148; // rdi
  int v149; // eax
  unsigned int v150; // r9d
  int v151; // r10d
  STRSAFE_PCNZWCH *v152; // rax
  __int64 v153; // r11
  int v154; // eax
  __int64 v155; // rdx
  _DWORD *v156; // rdi
  int v157; // eax
  __int64 v158; // rcx
  unsigned int v159; // r9d
  int v160; // r11d
  __int64 v161; // r10
  void *v162; // rcx
  int v163; // eax
  __int64 v164; // rdx
  _DWORD *v165; // rdi
  int v166; // eax
  unsigned int v167; // r9d
  int v168; // r10d
  void *v169; // rdi
  HANDLE v170; // rax
  void *v171; // rdi
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  DWORD ModuleFileNameW; // eax
  int *v176; // rax
  int v177; // eax
  __int64 v178; // rdx
  _DWORD *v179; // rdi
  int v180; // eax
  unsigned int v181; // r9d
  int v182; // r10d
  _DWORD *v183; // rax
  int v184; // eax
  __int64 v185; // rcx
  unsigned int v186; // r9d
  int v187; // eax
  unsigned int v188; // r9d
  unsigned int v189; // edi
  unsigned int v190; // r11d
  int v191; // eax
  unsigned int v192; // r11d
  int v193; // eax
  unsigned int v194; // r11d
  int v195; // eax
  unsigned int v196; // r11d
  int v197; // eax
  unsigned int v198; // eax
  unsigned __int16 *v199; // rdi
  unsigned __int64 v200; // r13
  int v201; // r12d
  unsigned int v202; // eax
  unsigned int v203; // edi
  HANDLE v204; // rax
  _DWORD *v205; // rdi
  unsigned int v206; // r11d
  void *v207; // rcx
  HANDLE v208; // rax
  _QWORD *v209; // rbx
  int v210; // r12d
  _BYTE *v211; // rax
  unsigned __int8 v212; // dl
  unsigned __int64 m; // rcx
  _BYTE *v214; // r12
  int v215; // r10d
  unsigned __int16 *v216; // r8
  unsigned int v217; // r9d
  unsigned int v218; // eax
  int v219; // r11d
  int v220; // r10d
  char v221; // r9
  int v222; // edi
  int v223; // ecx
  unsigned int v224; // r10d
  unsigned int v225; // ecx
  int v226; // edi
  int v227; // r11d
  char v228; // r14
  unsigned __int64 v229; // r11
  _BYTE *v230; // rdx
  int v231; // r12d
  unsigned __int8 *v232; // rcx
  int v233; // r14d
  int v234; // ebx
  int v235; // r15d
  int v236; // r8d
  int v237; // edi
  int v238; // r10d
  int v239; // r9d
  int v240; // r10d
  int v241; // r9d
  int v242; // r10d
  unsigned int v243; // r9d
  int v244; // r10d
  int v245; // r9d
  int v246; // r10d
  int v247; // r9d
  int v248; // r10d
  int v249; // r9d
  unsigned int v250; // r10d
  unsigned int v251; // r9d
  int v252; // r10d
  int v253; // r9d
  int v254; // r10d
  int v255; // r9d
  int v256; // r10d
  int v257; // r9d
  int v258; // r10d
  int v259; // r9d
  unsigned int v260; // r10d
  int v261; // r9d
  unsigned int v262; // r10d
  int v263; // r9d
  int v264; // r10d
  int v265; // r9d
  int v266; // r10d
  int v267; // r9d
  int v268; // r10d
  int v269; // r9d
  int v270; // r10d
  void *v271; // rcx
  unsigned int v272; // r12d
  HANDLE v273; // rax
  _DWORD *v274; // rax
  _DWORD *v275; // rdi
  HANDLE v276; // rax
  void *v277; // rax
  HANDLE v278; // rax
  _OWORD *v279; // rax
  HANDLE v280; // rax
  _QWORD *v281; // rax
  void *v282; // r13
  HANDLE v283; // rax
  void *v284; // r13
  HANDLE v285; // rax
  void *v286; // r13
  HANDLE v287; // rax
  HANDLE v288; // rax
  void *v289; // rdi
  HANDLE v290; // rax
  void *v291; // rdi
  HANDLE v292; // rax
  void *v293; // rdi
  HANDLE v294; // rax
  void *v295; // rdi
  HANDLE v296; // rax
  HANDLE v297; // rax
  const void **v298; // rbx
  int v299; // r12d
  unsigned int v300; // eax
  unsigned int v301; // edi
  HANDLE v302; // rax
  _DWORD *v303; // rdi
  void *v304; // rcx
  void *v305; // rcx
  HANDLE v306; // rax
  int v307; // eax
  unsigned int v308; // ecx
  unsigned int v309; // eax
  unsigned int v310; // edi
  int v311; // eax
  unsigned int *v312; // rcx
  unsigned int v313; // ebx
  int v314; // r9d
  int v315; // r9d
  unsigned int *v316; // rax
  unsigned int *v317; // rcx
  unsigned int v318; // ebx
  int v319; // r9d
  int v320; // r9d
  unsigned int *v321; // rax
  unsigned int v322; // r10d
  unsigned int v323; // r11d
  unsigned int v324; // eax
  unsigned int v325; // edi
  HANDLE v326; // rax
  int *v327; // rax
  int *v328; // rbx
  signed int v329; // eax
  unsigned int v330; // edi
  FARPROC v331; // rax
  int v332; // eax
  int v333; // r12d
  _DWORD *v334; // rbx
  _DWORD *v335; // rdi
  unsigned int v336; // r13d
  SIZE_T v337; // r9
  unsigned int v338; // r9d
  SIZE_T v339; // rbx
  SIZE_T v340; // r13
  unsigned int v341; // r10d
  int v342; // r9d
  HANDLE v343; // rax
  _QWORD *v344; // rax
  _QWORD *v345; // rdi
  void *v346; // r12
  HANDLE v347; // rax
  void *v348; // rax
  void *v349; // r12
  HANDLE v350; // rax
  void *v351; // rax
  HANDLE v352; // rax
  void *v353; // rax
  void *v354; // rbx
  HANDLE v355; // rax
  void *v356; // rbx
  HANDLE v357; // rax
  void *v358; // rbx
  HANDLE v359; // rax
  HANDLE v360; // rax
  _QWORD *v361; // rdi
  void *v362; // rbx
  HANDLE v363; // rax
  void *v364; // rbx
  HANDLE v365; // rax
  void *v366; // rbx
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned __int8 *v369; // r12
  __int64 v370; // rbx
  unsigned __int64 v371; // rbx
  char *v372; // rax
  _BYTE *v373; // r11
  unsigned __int8 v374; // dl
  unsigned __int8 *v375; // r8
  int v376; // r10d
  unsigned int v377; // edi
  int v378; // r12d
  char v379; // r9
  int v380; // eax
  unsigned int v381; // ecx
  unsigned int v382; // r9d
  unsigned int v383; // r10d
  int v384; // eax
  int v385; // ecx
  int v386; // r12d
  _BYTE *v387; // rsi
  char v388; // r14
  unsigned __int64 v389; // r12
  _BYTE *v390; // rbx
  int v391; // esi
  unsigned __int8 *v392; // r15
  int v393; // r13d
  int v394; // edx
  unsigned int v395; // r11d
  int v396; // r8d
  int v397; // edi
  int v398; // eax
  int v399; // r8d
  int v400; // r9d
  int v401; // edi
  int v402; // r10d
  int v403; // r9d
  unsigned int v404; // r10d
  int v405; // r9d
  int v406; // r10d
  unsigned int v407; // r9d
  int v408; // r10d
  int v409; // r9d
  int v410; // r10d
  unsigned int v411; // r9d
  int v412; // r10d
  int v413; // r9d
  unsigned int v414; // r10d
  int v415; // r9d
  int v416; // r10d
  int v417; // r9d
  int v418; // r10d
  int v419; // r9d
  int v420; // r10d
  int v421; // r9d
  int v422; // r10d
  unsigned int v423; // r9d
  unsigned int v424; // r10d
  int v425; // ecx
  unsigned int v426; // eax
  int v427; // r10d
  int v428; // ecx
  int v429; // r9d
  int v430; // r9d
  int v431; // r10d
  int v432; // r9d
  int v433; // r10d
  int v434; // r9d
  int v435; // r10d
  unsigned __int64 i2; // rax
  int v437; // ebx
  _DWORD *v438; // rbx
  HANDLE v439; // rax
  int v440; // r12d
  unsigned int v441; // r11d
  __int64 v442; // r11
  __int64 v443; // rdx
  SIZE_T v444; // r13
  char *v445; // rcx
  void *v446; // rbx
  void *v447; // rdi
  unsigned int *v448; // rdi
  unsigned int *v449; // r10
  unsigned __int64 v450; // r10
  int v451; // eax
  unsigned int v452; // r9d
  HANDLE v453; // rax
  HANDLE v454; // rax
  _QWORD *v455; // rbx
  void *v456; // rdi
  HANDLE v457; // rax
  void *v458; // rdi
  HANDLE v459; // rax
  void *v460; // rdi
  HANDLE v461; // rax
  HANDLE v462; // rax
  HANDLE v463; // rax
  HANDLE v464; // rax
  _QWORD *v465; // rbx
  void *v466; // rdi
  HANDLE v467; // rax
  void *v468; // rdi
  HANDLE v469; // rax
  void *v470; // rdi
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  __int64 v474; // r11
  int v475; // r9d
  int *v476; // rax
  int *v477; // rcx
  int v478; // edi
  unsigned int v479; // r9d
  int v480; // edi
  int *v481; // rax
  int *v482; // rcx
  unsigned int v483; // edi
  unsigned int v484; // r9d
  int v485; // edi
  int *v486; // rax
  LPVOID v487; // rcx
  unsigned int v488; // edi
  unsigned int v489; // r9d
  int v490; // r10d
  void *v491; // rdi
  int *v492; // rcx
  unsigned int v493; // r11d
  int v494; // r9d
  int v495; // r11d
  int v496; // r9d
  int *v497; // rax
  int *v498; // rcx
  unsigned int v499; // ebx
  unsigned int v500; // r10d
  unsigned int v501; // r11d
  int v502; // r9d
  int v503; // r9d
  int *v504; // rax
  int v505; // ecx
  __int64 v506; // rax
  unsigned int v507; // edi
  int v508; // eax
  char *v509; // rax
  __int64 v510; // r12
  int v511; // edi
  _BYTE *v512; // r14
  int v513; // r13d
  unsigned __int8 *v514; // rsi
  int v515; // ebx
  int v516; // ecx
  int v517; // r11d
  int v518; // r10d
  int v519; // eax
  int v520; // r11d
  int v521; // ebx
  int v522; // r10d
  unsigned int v523; // r9d
  int v524; // ebx
  unsigned int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  unsigned int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  unsigned int v535; // r13d
  int v536; // ebx
  int v537; // r13d
  int v538; // ebx
  int v539; // r13d
  unsigned int v540; // r8d
  int v541; // r13d
  int v542; // r8d
  int v543; // r13d
  unsigned int v544; // r8d
  int v545; // r13d
  int v546; // ebx
  int v547; // eax
  int v548; // r13d
  int v549; // ebx
  int v550; // ebx
  int v551; // r13d
  int v552; // ebx
  int v553; // r13d
  int v554; // ebx
  int v555; // r13d
  char v556; // cl
  unsigned __int64 v557; // rax
  unsigned __int16 *v558; // rdx
  int v559; // ebx
  LPCWSTR v560; // rbx
  const WCHAR *v561; // rdx
  __int64 v562; // rax
  const WCHAR *v563; // rbx
  char *v564; // r13
  HMODULE v565; // rax
  int v566; // ecx
  __int64 v567; // rdx
  unsigned __int64 v568; // rdx
  unsigned int v569; // eax
  unsigned int v570; // edx
  const CHAR *v571; // r8
  __int64 v572; // rax
  __int64 (__fastcall *v573)(); // rax
  int v574; // ebx
  HANDLE v575; // rax
  HMODULE *v576; // rbx
  __int64 v577; // r13
  int v578; // eax
  char *v579; // rax
  __int64 v580; // r12
  int v581; // edi
  _BYTE *v582; // r14
  int v583; // r13d
  unsigned __int8 *v584; // rsi
  int v585; // ebx
  int v586; // ecx
  int v587; // r11d
  int v588; // r10d
  int v589; // eax
  int v590; // r11d
  int v591; // ebx
  int v592; // r10d
  unsigned int v593; // r9d
  int v594; // ebx
  unsigned int v595; // r9d
  int v596; // ebx
  int v597; // r9d
  unsigned int v598; // ebx
  int v599; // r9d
  int v600; // ebx
  int v601; // r9d
  unsigned int v602; // ebx
  int v603; // r9d
  int v604; // ebx
  unsigned int v605; // r13d
  int v606; // ebx
  int v607; // r13d
  int v608; // ebx
  int v609; // r13d
  unsigned int v610; // ebx
  int v611; // r13d
  int v612; // ebx
  int v613; // r13d
  unsigned int v614; // ebx
  int v615; // r13d
  int v616; // edx
  int v617; // eax
  int v618; // r13d
  int v619; // edx
  int v620; // ebx
  int v621; // ebx
  int v622; // r13d
  int v623; // ebx
  int v624; // r13d
  int v625; // ebx
  int v626; // r13d
  char v627; // cl
  unsigned __int64 v628; // rax
  WCHAR *v629; // rdx
  int v630; // ebx
  LPCWSTR v631; // rbx
  const WCHAR *v632; // rdx
  __int64 v633; // rax
  const WCHAR *v634; // rbx
  char *v635; // r13
  int v636; // ecx
  __int64 v637; // rdx
  unsigned __int64 v638; // rdx
  int v639; // eax
  unsigned int v640; // edx
  const CHAR *v641; // r8
  __int64 v642; // rax
  __int64 (__fastcall *v643)(); // rax
  int v644; // ebx
  HANDLE v645; // rax
  HMODULE *v646; // rbx
  __int64 v647; // r13
  signed int v648; // eax
  signed int v649; // r13d
  char *v650; // rdi
  signed int v651; // eax
  char *v652; // rbx
  char *v653; // rax
  _DWORD *v654; // rdi
  unsigned int nn; // esi
  __int64 v656; // rax
  unsigned int v657; // r10d
  unsigned int v658; // r9d
  __int64 v659; // r8
  unsigned int v660; // ecx
  unsigned int *v661; // rdx
  __int64 v662; // rdi
  const wchar_t *v663; // rcx
  __int64 v664; // r8
  const wchar_t **v665; // rdx
  __int64 v666; // rax
  unsigned __int16 *v667; // rbx
  char *v668; // rax
  _BYTE *v669; // rbx
  int v670; // r11d
  unsigned __int8 *v671; // r14
  int v672; // r12d
  int v673; // r10d
  int v674; // r9d
  __int64 v675; // rsi
  int v676; // r8d
  int v677; // edi
  int v678; // eax
  int v679; // r8d
  int v680; // r9d
  int v681; // edi
  unsigned int v682; // r10d
  int v683; // r9d
  unsigned int v684; // r10d
  int v685; // r9d
  int v686; // r10d
  unsigned int v687; // r9d
  int v688; // r10d
  int v689; // r9d
  int v690; // r10d
  unsigned int v691; // r9d
  int v692; // ecx
  int v693; // r9d
  unsigned int v694; // r10d
  int v695; // r9d
  int v696; // r10d
  int v697; // r9d
  int v698; // r10d
  unsigned int v699; // r9d
  int v700; // r10d
  int v701; // r9d
  int v702; // r10d
  unsigned int v703; // r9d
  int v704; // r10d
  int v705; // ecx
  int v706; // eax
  int v707; // r10d
  int v708; // ecx
  int v709; // r9d
  int v710; // r9d
  int v711; // r10d
  int v712; // r9d
  int v713; // r10d
  int v714; // r9d
  int v715; // r10d
  void *v716; // r11
  unsigned __int64 v717; // rax
  __m128i v718; // xmm1
  __m128i v719; // xmm0
  __m128i v720; // xmm0
  __m128i v721; // xmm1
  __m128i v722; // xmm1
  __m128i v723; // xmm1
  _BYTE *v724; // rdx
  _QWORD *v725; // rdi
  __int64 v726; // r8
  unsigned int i1; // ecx
  __int64 v728; // rax
  void **v729; // rdi
  void **v730; // rbx
  __int16 *v731; // rcx
  char *v732; // rdx
  unsigned int v733; // r8d
  __int16 v734; // r9
  _WORD *v735; // rcx
  __int64 v736; // rax
  void *v737; // rcx
  __int64 v738; // rax
  int v739; // eax
  void *v740; // rax
  __int64 v741; // rcx
  signed int v742; // eax
  __int64 v743; // rax
  _WORD *v744; // rdi
  __int64 v745; // rcx
  int v746; // edi
  signed int v747; // eax
  int v748; // r13d
  int v749; // eax
  unsigned int v750; // edi
  signed int v751; // eax
  int v752; // eax
  __int64 v753; // rax
  signed int v754; // eax
  unsigned __int16 *v755; // rax
  __int64 v756; // rbx
  int v757; // eax
  __int64 v758; // rax
  signed int v759; // eax
  int v760; // ebx
  unsigned int v761; // edx
  int v762; // ecx
  unsigned int v763; // eax
  unsigned int v764; // ebx
  void *v765; // rdi
  void *v766; // rdi
  int v767; // r13d
  int v768; // edi
  __int64 v769; // rdx
  __int64 v770; // rdi
  int v771; // eax
  __int64 v772; // rax
  signed int v773; // eax
  void *v774; // rdi
  __int64 v775; // rbx
  int v776; // eax
  int v777; // r13d
  int v778; // ebx
  int v779; // edi
  const unsigned __int16 *v780; // rax
  int v781; // edx
  int v782; // ecx
  const unsigned __int16 *v783; // rax
  int v784; // ebx
  int v785; // eax
  __int64 v786; // rbx
  HMODULE *v787; // rdi
  unsigned int v788; // edi
  LPVOID v789; // r13
  __int64 v790; // rax
  bool v791; // zf
  int v792; // ebx
  int v793; // eax
  void *v794; // rdi
  __int64 v795; // rax
  __int64 v796; // rax
  __int64 v797; // r13
  signed int v798; // ebx
  unsigned __int16 *v799; // rdi
  signed int v800; // eax
  int v801; // eax
  char *v802; // rcx
  __int64 v803; // rax
  int v804; // r8d
  int v805; // edx
  int v806; // r9d
  int v807; // edi
  int v808; // ecx
  int v809; // r11d
  SIZE_T v810; // rdx
  unsigned __int16 *v811; // rax
  __int64 v812; // r12
  char *v813; // r10
  unsigned __int8 *v814; // r9
  int ii; // edi
  int v816; // r8d
  int v817; // edi
  int v818; // edx
  int v819; // edi
  int v820; // edx
  void *v821; // rdi
  LPVOID v822; // r13
  __int64 v823; // rax
  __int64 v824; // rax
  __int64 v825; // r13
  signed int v826; // ebx
  unsigned __int16 *v827; // rdi
  signed int v828; // eax
  int v829; // eax
  char *v830; // rcx
  __int64 v831; // rax
  int v832; // eax
  int v833; // r8d
  int v834; // edx
  int v835; // r9d
  int v836; // edi
  int v837; // ecx
  int v838; // r11d
  int v839; // esi
  SIZE_T v840; // rdx
  unsigned __int16 *v841; // rax
  char v842; // r12
  unsigned __int8 *v843; // r9
  char *v844; // r10
  int v845; // edi
  int v846; // r8d
  int v847; // ecx
  int v848; // edi
  int v849; // edx
  int v850; // ecx
  int v851; // edi
  int v852; // edx
  LPVOID v853; // rdi
  char v854; // al
  int v855; // r11d
  unsigned int v856; // r13d
  int v857; // ecx
  unsigned __int64 v858; // kr00_8
  int v859; // edi
  void *v860; // rax
  void *v861; // rbx
  LPVOID v862; // rbx
  __int64 v863; // rax
  int v864; // ebx
  int v865; // edi
  void *v866; // rax
  signed int v867; // eax
  bool v868; // sf
  int v869; // eax
  void *v870; // rcx
  int v871; // edi
  __int64 v872; // rax
  int v873; // r8d
  int v874; // r9d
  int v875; // edx
  int v876; // ecx
  int v877; // ebx
  int v878; // r11d
  char v879; // si
  unsigned __int8 *v880; // rdi
  char *v881; // rax
  unsigned __int8 *v882; // r9
  int v883; // r8d
  __int64 v884; // r10
  int v885; // r8d
  int v886; // ecx
  int v887; // edi
  int v888; // edx
  int v889; // ecx
  int v890; // edi
  int v891; // edx
  int v892; // edi
  int v893; // ecx
  void *v894; // rdi
  LPVOID v895; // rbx
  __int64 v896; // rax
  int v897; // edi
  signed int v898; // ebx
  void *v899; // rax
  signed int v900; // eax
  int v901; // eax
  __int64 v902; // rcx
  int v903; // edi
  __int64 v904; // rax
  int v905; // eax
  int v906; // r9d
  int v907; // r10d
  int v908; // r8d
  int v909; // ecx
  int v910; // edx
  int v911; // r11d
  int v912; // r14d
  unsigned __int8 *v913; // rdx
  char *v914; // rax
  char v915; // r12
  unsigned __int8 *v916; // r9
  __int64 v917; // r10
  int mm; // edi
  int v919; // r8d
  int v920; // edi
  int v921; // edx
  int v922; // edi
  int v923; // edx
  __int64 v924; // rcx
  __int64 v925; // rcx
  __int64 v926; // rcx
  int v927; // eax
  HMODULE *v928; // rdi
  __int64 v929; // rbx
  int v930; // eax
  char *v931; // rax
  int v932; // r14d
  _BYTE *v933; // rsi
  int v934; // r12d
  unsigned __int8 *v935; // rbx
  int v936; // r10d
  int v937; // r11d
  __int64 v938; // rcx
  int v939; // r9d
  int v940; // r8d
  int v941; // eax
  int v942; // r9d
  int v943; // r11d
  int v944; // r8d
  unsigned int v945; // r10d
  int v946; // r11d
  unsigned int v947; // r10d
  int v948; // r11d
  int v949; // r10d
  unsigned int v950; // r11d
  int v951; // r10d
  int v952; // r11d
  int v953; // r10d
  unsigned int v954; // r11d
  int v955; // edx
  int v956; // r11d
  unsigned int v957; // r10d
  int v958; // r11d
  int v959; // r10d
  int v960; // r11d
  int v961; // r10d
  unsigned int v962; // r11d
  int v963; // r10d
  int v964; // r11d
  int v965; // r10d
  unsigned int v966; // r11d
  int v967; // r10d
  int v968; // edx
  int v969; // eax
  int v970; // r10d
  int v971; // edx
  int v972; // r11d
  int v973; // r11d
  int v974; // r10d
  int v975; // r11d
  int v976; // r10d
  int v977; // r11d
  int v978; // r10d
  unsigned __int64 v979; // rax
  void *v980; // r13
  char v981; // cl
  int v982; // ebx
  int v983; // edi
  LPCWSTR v984; // rdi
  const WCHAR *v985; // rdx
  __int64 v986; // rax
  const WCHAR *v987; // rdi
  char *v988; // r13
  __int64 v989; // rcx
  unsigned __int64 v990; // rcx
  unsigned int v991; // eax
  unsigned int v992; // ecx
  const CHAR *v993; // rdx
  __int64 v994; // rax
  __int64 (__fastcall *v995)(); // rax
  HANDLE v996; // rax
  HMODULE *v997; // rdi
  __int64 v998; // rbx
  HMODULE *v999; // rdi
  __int64 v1000; // rbx
  int v1001; // eax
  _QWORD *v1002; // r13
  HANDLE v1003; // rax
  _OWORD *v1004; // rax
  _OWORD *v1005; // rbx
  _OWORD *v1006; // rcx
  HANDLE v1007; // rax
  _QWORD *v1008; // rax
  unsigned int v1009; // r11d
  int v1010; // eax
  unsigned int v1011; // r11d
  int v1012; // r9d
  int v1013; // eax
  unsigned int v1014; // r11d
  int v1015; // r9d
  int v1016; // eax
  int v1017; // r9d
  unsigned int v1018; // edi
  HANDLE v1019; // rax
  _DWORD *v1020; // rax
  _DWORD *v1021; // rdi
  __int64 v1022; // r11
  int *v1023; // rax
  int v1024; // r10d
  __int64 v1025; // r11
  int v1026; // ebx
  unsigned int v1027; // edi
  _DWORD *v1028; // rdi
  int v1029; // r9d
  unsigned int v1030; // r10d
  _OWORD *v1031; // rcx
  __int128 v1032; // xmm1
  __int64 v1033; // r11
  unsigned int v1034; // edi
  unsigned int *v1035; // r9
  __int64 v1036; // r9
  int v1037; // r10d
  _DWORD *v1038; // r9
  _QWORD *v1039; // rcx
  unsigned int v1040; // r11d
  unsigned int *v1041; // r9
  __int64 v1042; // r9
  int v1043; // r10d
  _DWORD *v1044; // r9
  unsigned __int64 *v1045; // rax
  __int64 v1046; // rcx
  unsigned int v1047; // edi
  _QWORD *v1048; // r13
  int v1049; // edi
  unsigned int v1050; // r9d
  LPVOID v1051; // r10
  unsigned int v1052; // eax
  unsigned int v1053; // edi
  HANDLE v1054; // rax
  _DWORD *v1055; // rbx
  unsigned int v1056; // r11d
  void *v1057; // rcx
  HANDLE v1058; // rax
  int v1059; // edi
  _QWORD *v1060; // rbx
  int v1061; // edi
  unsigned __int64 v1062; // rdi
  _BYTE *v1063; // rax
  unsigned __int8 *v1064; // r11
  unsigned __int8 v1065; // dl
  unsigned __int64 v1066; // rcx
  _BYTE *v1067; // rbx
  int v1068; // r10d
  unsigned int v1069; // r9d
  unsigned int v1070; // eax
  int v1071; // r10d
  char v1072; // r9
  int v1073; // r14d
  int v1074; // r8d
  int v1075; // ecx
  unsigned int v1076; // r10d
  unsigned int v1077; // ecx
  unsigned int v1078; // r8d
  int v1079; // r14d
  char v1080; // si
  _BYTE *v1081; // rdx
  int v1082; // ebx
  unsigned __int8 *v1083; // rcx
  char *v1084; // r11
  int v1085; // r14d
  int v1086; // r13d
  int v1087; // r15d
  int v1088; // r8d
  int v1089; // edi
  int v1090; // r10d
  int v1091; // r9d
  int v1092; // r10d
  int v1093; // r9d
  int v1094; // r10d
  unsigned int v1095; // r9d
  int v1096; // r10d
  int v1097; // r9d
  int v1098; // r10d
  int v1099; // r9d
  int v1100; // r10d
  int v1101; // r9d
  unsigned int v1102; // r10d
  unsigned int v1103; // r9d
  int v1104; // r10d
  int v1105; // r9d
  int v1106; // r10d
  unsigned int v1107; // r9d
  int v1108; // r10d
  int v1109; // r9d
  int v1110; // r10d
  int v1111; // r9d
  unsigned int v1112; // r10d
  int v1113; // r9d
  unsigned int v1114; // r10d
  int v1115; // r9d
  int v1116; // r10d
  int v1117; // r9d
  int v1118; // r10d
  int v1119; // r9d
  int v1120; // r10d
  int v1121; // r9d
  int v1122; // r10d
  void *v1123; // rsi
  unsigned int v1124; // edi
  HANDLE v1125; // rax
  _DWORD *v1126; // rax
  _DWORD *v1127; // rbx
  void *v1128; // rsi
  HANDLE v1129; // rax
  void *v1130; // rax
  HANDLE v1131; // rax
  _OWORD *v1132; // rax
  HANDLE v1133; // rax
  _QWORD *v1134; // rax
  HANDLE v1135; // rax
  HANDLE v1136; // rax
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
  HANDLE v1147; // rax
  const void **v1148; // rbx
  int v1149; // edi
  unsigned int v1150; // r9d
  unsigned int v1151; // r9d
  unsigned int v1152; // eax
  unsigned int v1153; // edi
  HANDLE v1154; // rax
  _DWORD *v1155; // rsi
  void *v1156; // rcx
  void *v1157; // rcx
  HANDLE v1158; // rax
  int v1159; // eax
  unsigned int v1160; // ecx
  int v1161; // r9d
  unsigned int v1162; // eax
  int v1163; // eax
  unsigned int v1164; // r9d
  unsigned int *v1165; // rcx
  int v1166; // ebx
  unsigned int v1167; // esi
  unsigned int v1168; // ebx
  unsigned int *v1169; // rax
  unsigned int *v1170; // rcx
  int v1171; // ebx
  unsigned int v1172; // esi
  unsigned int v1173; // r9d
  unsigned int v1174; // ebx
  unsigned int *v1175; // rax
  unsigned int v1176; // r10d
  unsigned int v1177; // r11d
  unsigned int v1178; // eax
  unsigned int v1179; // edi
  HANDLE v1180; // rax
  int *v1181; // rax
  int *v1182; // rbx
  signed int v1183; // eax
  unsigned int v1184; // r9d
  FARPROC v1185; // rax
  int v1186; // eax
  int v1187; // edi
  int v1188; // r9d
  void *v1189; // r11
  unsigned int v1190; // r11d
  int v1191; // r9d
  SIZE_T v1192; // rsi
  int v1193; // r9d
  int v1194; // r9d
  int v1195; // r9d
  unsigned int v1196; // r10d
  int v1197; // r9d
  int v1198; // r10d
  int v1199; // r11d
  HANDLE v1200; // rax
  _QWORD *v1201; // rax
  _QWORD *v1202; // rbx
  const void *v1203; // rdi
  HANDLE v1204; // rax
  void *v1205; // r13
  void *v1206; // rax
  void *v1207; // rdi
  HANDLE v1208; // rax
  void *v1209; // rax
  HANDLE v1210; // rax
  void *v1211; // rax
  void *v1212; // rsi
  HANDLE v1213; // rax
  void *v1214; // rsi
  HANDLE v1215; // rax
  void *v1216; // rsi
  HANDLE v1217; // rax
  HANDLE v1218; // rax
  _QWORD *v1219; // rbx
  void *v1220; // rsi
  HANDLE v1221; // rax
  void *v1222; // rsi
  HANDLE v1223; // rax
  void *v1224; // rsi
  HANDLE v1225; // rax
  HANDLE v1226; // rax
  int *v1227; // rbx
  unsigned int v1228; // esi
  unsigned __int8 *v1229; // rdi
  char *v1230; // rax
  unsigned __int64 v1231; // rbx
  unsigned __int16 *v1232; // rax
  _BYTE *v1233; // r11
  unsigned __int8 *v1234; // r8
  unsigned __int8 v1235; // dl
  unsigned int v1236; // r10d
  int v1237; // r9d
  unsigned int v1238; // edi
  char v1239; // r14
  int v1240; // eax
  int v1241; // ecx
  unsigned int v1242; // r9d
  unsigned int v1243; // r10d
  int v1244; // eax
  int v1245; // ecx
  _BYTE *v1246; // r14
  int v1247; // edx
  char v1248; // r12
  int v1249; // r11d
  _BYTE *v1250; // rbx
  int v1251; // r12d
  unsigned __int8 *v1252; // r15
  int v1253; // esi
  char *v1254; // rdx
  int v1255; // r13d
  int v1256; // r8d
  int v1257; // edi
  int v1258; // eax
  int v1259; // r8d
  int v1260; // r9d
  int v1261; // edi
  unsigned int v1262; // r10d
  int v1263; // r9d
  unsigned int v1264; // r10d
  int v1265; // r9d
  int v1266; // r10d
  unsigned int v1267; // r9d
  int v1268; // r10d
  int v1269; // r9d
  int v1270; // r10d
  unsigned int v1271; // r9d
  int v1272; // r10d
  int v1273; // r9d
  unsigned int v1274; // r10d
  int v1275; // r9d
  int v1276; // r10d
  int v1277; // r9d
  int v1278; // r10d
  unsigned int v1279; // r9d
  int v1280; // r10d
  int v1281; // r9d
  int v1282; // r10d
  unsigned int v1283; // r9d
  int v1284; // eax
  int v1285; // r10d
  int v1286; // ecx
  int v1287; // r9d
  int v1288; // r9d
  int v1289; // r10d
  int v1290; // r9d
  int v1291; // r10d
  int v1292; // r9d
  int v1293; // r10d
  unsigned __int64 kk; // rax
  int v1295; // edi
  int *v1296; // r14
  HANDLE v1297; // rax
  int v1298; // edi
  unsigned int v1299; // r9d
  unsigned int v1300; // r9d
  unsigned int v1301; // r9d
  unsigned int v1302; // r10d
  __int64 v1303; // r10
  void *v1304; // rbx
  __int64 v1305; // rdx
  SIZE_T v1306; // rsi
  void *v1307; // r14
  unsigned __int64 v1308; // r9
  unsigned __int64 v1309; // r11
  unsigned int *v1310; // r9
  unsigned __int64 v1311; // r11
  int v1312; // eax
  __int64 v1313; // r9
  unsigned int v1314; // r10d
  HANDLE v1315; // rax
  void *v1316; // rbx
  HANDLE v1317; // rax
  _QWORD *v1318; // rbx
  void *v1319; // rsi
  HANDLE v1320; // rax
  void *v1321; // rsi
  HANDLE v1322; // rax
  void *v1323; // rsi
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  void *v1326; // rbx
  HANDLE v1327; // rax
  void *v1328; // rbx
  HANDLE v1329; // rax
  void *v1330; // rbx
  HANDLE v1331; // rax
  void *v1332; // rbx
  HANDLE v1333; // rax
  void *v1334; // rbx
  HANDLE v1335; // rax
  HANDLE v1336; // rax
  void *v1337; // rbx
  HANDLE v1338; // rax
  unsigned int *v1339; // rdi
  unsigned int v1340; // r9d
  int v1341; // r10d
  __int64 v1342; // r11
  int *v1343; // rax
  int v1344; // r9d
  int v1345; // edi
  _QWORD *v1346; // rax
  void *v1347; // rdi
  HANDLE v1348; // rax
  void *v1349; // rdi
  HANDLE v1350; // rax
  void *v1351; // rdi
  HANDLE v1352; // rax
  HANDLE v1353; // rax
  int v1354; // ebx
  int v1355; // eax
  HMODULE *v1356; // rdi
  __int64 v1357; // rsi
  int v1358; // ecx
  unsigned __int8 v1360; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1361; // [rsp+60h] [rbp-A0h]
  int v1362; // [rsp+64h] [rbp-9Ch]
  unsigned int v1363; // [rsp+64h] [rbp-9Ch]
  int v1364; // [rsp+64h] [rbp-9Ch]
  unsigned int v1365; // [rsp+64h] [rbp-9Ch]
  unsigned int v1366; // [rsp+64h] [rbp-9Ch]
  unsigned int v1367; // [rsp+64h] [rbp-9Ch]
  int v1368; // [rsp+64h] [rbp-9Ch]
  int v1369; // [rsp+64h] [rbp-9Ch]
  int v1370; // [rsp+64h] [rbp-9Ch]
  unsigned int v1371; // [rsp+68h] [rbp-98h]
  int v1372; // [rsp+68h] [rbp-98h]
  int v1373; // [rsp+68h] [rbp-98h]
  int v1374; // [rsp+68h] [rbp-98h]
  int v1375; // [rsp+68h] [rbp-98h]
  int v1376; // [rsp+6Ch] [rbp-94h]
  int v1377; // [rsp+6Ch] [rbp-94h]
  int v1378; // [rsp+6Ch] [rbp-94h]
  unsigned int n; // [rsp+6Ch] [rbp-94h]
  unsigned int v1380; // [rsp+6Ch] [rbp-94h]
  int v1381; // [rsp+6Ch] [rbp-94h]
  int v1382; // [rsp+6Ch] [rbp-94h]
  int v1383; // [rsp+6Ch] [rbp-94h]
  int v1384; // [rsp+6Ch] [rbp-94h]
  int v1385; // [rsp+6Ch] [rbp-94h]
  int v1386; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v1387; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1388; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1389; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1390; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1391; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1392; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1393; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1394; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1395; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1396; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1397; // [rsp+70h] [rbp-90h]
  signed int v1398; // [rsp+70h] [rbp-90h]
  int v1399; // [rsp+70h] [rbp-90h]
  int v1400; // [rsp+70h] [rbp-90h]
  int v1401; // [rsp+70h] [rbp-90h]
  unsigned int v1402; // [rsp+70h] [rbp-90h]
  int v1403; // [rsp+70h] [rbp-90h]
  int v1404; // [rsp+70h] [rbp-90h]
  SIZE_T v1405; // [rsp+78h] [rbp-88h]
  SIZE_T v1406; // [rsp+78h] [rbp-88h]
  void *v1407; // [rsp+78h] [rbp-88h]
  SIZE_T v1408; // [rsp+78h] [rbp-88h]
  void *v1409; // [rsp+78h] [rbp-88h]
  SIZE_T v1410; // [rsp+78h] [rbp-88h]
  int v1411; // [rsp+78h] [rbp-88h]
  int v1412; // [rsp+78h] [rbp-88h]
  int v1413; // [rsp+78h] [rbp-88h]
  int v1414; // [rsp+78h] [rbp-88h]
  int v1415; // [rsp+78h] [rbp-88h]
  unsigned int v1416; // [rsp+78h] [rbp-88h]
  int v1417; // [rsp+78h] [rbp-88h]
  unsigned int v1418; // [rsp+78h] [rbp-88h]
  unsigned int v1419; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v1420; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1421; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1422; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1423; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1424; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1425; // [rsp+80h] [rbp-80h]
  int v1426; // [rsp+80h] [rbp-80h]
  int v1427; // [rsp+80h] [rbp-80h]
  int v1428; // [rsp+80h] [rbp-80h]
  int v1429; // [rsp+80h] [rbp-80h]
  unsigned int v1430; // [rsp+80h] [rbp-80h]
  unsigned int v1431; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1432; // [rsp+80h] [rbp-80h]
  int v1433; // [rsp+80h] [rbp-80h]
  void *v1434; // [rsp+88h] [rbp-78h]
  const WCHAR *v1435; // [rsp+88h] [rbp-78h]
  LPVOID v1436; // [rsp+88h] [rbp-78h]
  char *v1437; // [rsp+88h] [rbp-78h]
  char *v1438; // [rsp+88h] [rbp-78h]
  __int64 v1439; // [rsp+88h] [rbp-78h]
  int v1440; // [rsp+88h] [rbp-78h]
  unsigned int jj; // [rsp+88h] [rbp-78h]
  int v1442; // [rsp+88h] [rbp-78h]
  int v1443; // [rsp+90h] [rbp-70h]
  int v1444; // [rsp+90h] [rbp-70h]
  int v1445; // [rsp+90h] [rbp-70h]
  int v1446; // [rsp+90h] [rbp-70h]
  unsigned int v1447; // [rsp+90h] [rbp-70h]
  unsigned int v1448; // [rsp+90h] [rbp-70h]
  unsigned int v1449; // [rsp+90h] [rbp-70h]
  unsigned int v1450; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v1451; // [rsp+A0h] [rbp-60h]
  void *v1452; // [rsp+A8h] [rbp-58h]
  LPVOID v1453; // [rsp+B0h] [rbp-50h]
  void *v1454; // [rsp+B8h] [rbp-48h]
  LPVOID v1455; // [rsp+C0h] [rbp-40h]
  LPVOID v1456; // [rsp+C8h] [rbp-38h]
  void *Src; // [rsp+D0h] [rbp-30h]
  SIZE_T v1458; // [rsp+D8h] [rbp-28h]
  LPVOID v1459; // [rsp+E0h] [rbp-20h]
  LPVOID v1460; // [rsp+E8h] [rbp-18h]
  LPVOID v1461; // [rsp+F0h] [rbp-10h]
  __int64 v1462; // [rsp+F8h] [rbp-8h]
  void *v1463; // [rsp+100h] [rbp+0h]
  unsigned int v1464; // [rsp+108h] [rbp+8h] BYREF
  int Buffer; // [rsp+10Ch] [rbp+Ch] BYREF
  int v1466; // [rsp+110h] [rbp+10h]
  void *v1467; // [rsp+118h] [rbp+18h]
  void *v1468; // [rsp+120h] [rbp+20h] BYREF
  LPVOID v1469; // [rsp+128h] [rbp+28h]
  LPVOID v1470; // [rsp+130h] [rbp+30h]
  LPVOID v1471; // [rsp+138h] [rbp+38h]
  unsigned int v1472; // [rsp+140h] [rbp+40h]
  unsigned int v1473; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1474; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1475; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v1476; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1477; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1478; // [rsp+158h] [rbp+58h]
  unsigned int v1479; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1480; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1481; // [rsp+164h] [rbp+64h]
  unsigned int v1482; // [rsp+168h] [rbp+68h] BYREF
  int v1483; // [rsp+170h] [rbp+70h]
  unsigned int v1484; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1485; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1486; // [rsp+180h] [rbp+80h] BYREF
  int v1487; // [rsp+188h] [rbp+88h]
  unsigned int v1488; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v1489; // [rsp+194h] [rbp+94h]
  unsigned int v1490; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1491; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v1492; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1493; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1494; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1495; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1496; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1497; // [rsp+1B4h] [rbp+B4h] BYREF
  SIZE_T v1498; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1499; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1500; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v1501; // [rsp+1C8h] [rbp+C8h]
  int v1502; // [rsp+1CCh] [rbp+CCh]
  int v1503; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1504; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1505; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1506; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1507; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1508; // [rsp+1E4h] [rbp+E4h]
  unsigned int v1509; // [rsp+1E8h] [rbp+E8h] BYREF
  _DWORD v1510[2]; // [rsp+1ECh] [rbp+ECh] BYREF
  unsigned int v1511; // [rsp+1F4h] [rbp+F4h] BYREF
  int v1512; // [rsp+1F8h] [rbp+F8h]
  int v1513; // [rsp+1FCh] [rbp+FCh]
  int v1514; // [rsp+200h] [rbp+100h]
  int v1515; // [rsp+204h] [rbp+104h]
  int v1516; // [rsp+208h] [rbp+108h]
  int v1517; // [rsp+20Ch] [rbp+10Ch]
  int v1518; // [rsp+210h] [rbp+110h]
  int v1519; // [rsp+214h] [rbp+114h]
  int v1520; // [rsp+218h] [rbp+118h]
  int v1521; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v1522; // [rsp+220h] [rbp+120h] BYREF
  int v1523; // [rsp+224h] [rbp+124h]
  int v1524; // [rsp+228h] [rbp+128h]
  unsigned int v1525; // [rsp+22Ch] [rbp+12Ch]
  int v1526; // [rsp+230h] [rbp+130h]
  unsigned int v1527; // [rsp+234h] [rbp+134h] BYREF
  unsigned int v1528; // [rsp+238h] [rbp+138h] BYREF
  unsigned int v1529; // [rsp+23Ch] [rbp+13Ch] BYREF
  int v1530; // [rsp+240h] [rbp+140h]
  int v1531; // [rsp+244h] [rbp+144h]
  unsigned int v1532; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1533; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1534; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v1535; // [rsp+254h] [rbp+154h] BYREF
  _DWORD v1536[2]; // [rsp+258h] [rbp+158h] BYREF
  int v1537; // [rsp+260h] [rbp+160h]
  unsigned int v1538; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v1539; // [rsp+26Ch] [rbp+16Ch]
  unsigned int v1540; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1541; // [rsp+274h] [rbp+174h] BYREF
  unsigned int v1542; // [rsp+278h] [rbp+178h]
  unsigned int v1543; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1544; // [rsp+280h] [rbp+180h] BYREF
  unsigned int dwBytes; // [rsp+284h] [rbp+184h] BYREF
  unsigned int dwBytes_4; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1547; // [rsp+28Ch] [rbp+18Ch] BYREF
  unsigned int v1548; // [rsp+290h] [rbp+190h] BYREF
  _DWORD v1549[2]; // [rsp+294h] [rbp+194h] BYREF
  SIZE_T v1550; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1551; // [rsp+2A4h] [rbp+1A4h] BYREF
  unsigned int v1552; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v1553; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1554; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1555; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v1556; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1557; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1558; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v1559; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1560; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v1561; // [rsp+2CCh] [rbp+1CCh]
  _DWORD v1562[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD v1563[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v1564; // [rsp+2E0h] [rbp+1E0h]
  int v1565; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1566; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1567; // [rsp+2ECh] [rbp+1ECh]
  unsigned int v1568; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v1569; // [rsp+2F4h] [rbp+1F4h] BYREF
  unsigned int v1570; // [rsp+2F8h] [rbp+1F8h] BYREF
  LPVOID v1571; // [rsp+300h] [rbp+200h]
  unsigned int v1572; // [rsp+308h] [rbp+208h] BYREF
  unsigned int v1573; // [rsp+30Ch] [rbp+20Ch] BYREF
  unsigned int v1574; // [rsp+310h] [rbp+210h] BYREF
  int v1575; // [rsp+318h] [rbp+218h]
  unsigned int v1576; // [rsp+320h] [rbp+220h] BYREF
  unsigned int v1577; // [rsp+324h] [rbp+224h] BYREF
  const wchar_t *v1578; // [rsp+328h] [rbp+228h]
  size_t pcchLength; // [rsp+330h] [rbp+230h] BYREF
  _DWORD *v1580; // [rsp+338h] [rbp+238h] BYREF
  _DWORD *v1581; // [rsp+340h] [rbp+240h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+348h] [rbp+248h]
  _DWORD *v1583; // [rsp+350h] [rbp+250h] BYREF
  size_t v1584; // [rsp+358h] [rbp+258h] BYREF
  _DWORD *v1585; // [rsp+360h] [rbp+260h] BYREF
  _DWORD *v1586; // [rsp+368h] [rbp+268h] BYREF
  _DWORD *v1587; // [rsp+370h] [rbp+270h] BYREF
  LPVOID v1588; // [rsp+378h] [rbp+278h]
  unsigned __int64 v1589; // [rsp+380h] [rbp+280h]
  void *v1590; // [rsp+388h] [rbp+288h] BYREF
  LPVOID v1591; // [rsp+390h] [rbp+290h]
  char *v1592; // [rsp+398h] [rbp+298h]
  __int64 *v1593; // [rsp+3A0h] [rbp+2A0h]
  __int64 v1594; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v1595; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1596; // [rsp+3B8h] [rbp+2B8h]
  void *v1597; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int *v1598; // [rsp+3C8h] [rbp+2C8h]
  unsigned int *v1599; // [rsp+3D0h] [rbp+2D0h]
  unsigned int *v1600; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int *v1601; // [rsp+3E0h] [rbp+2E0h] BYREF
  HMODULE phModule; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *v1603; // [rsp+3F0h] [rbp+2F0h] BYREF
  _DWORD *v1604; // [rsp+3F8h] [rbp+2F8h]
  int *v1605; // [rsp+400h] [rbp+300h] BYREF
  LPCWSTR lpModuleName; // [rsp+408h] [rbp+308h]
  void *v1607; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int64 v1608; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v1609; // [rsp+420h] [rbp+320h] BYREF
  unsigned int *v1610; // [rsp+428h] [rbp+328h] BYREF
  int *v1611; // [rsp+430h] [rbp+330h] BYREF
  int *v1612; // [rsp+438h] [rbp+338h]
  int *v1613; // [rsp+440h] [rbp+340h] BYREF
  int *v1614; // [rsp+448h] [rbp+348h]
  const wchar_t *v1615; // [rsp+450h] [rbp+350h]
  int *v1616; // [rsp+458h] [rbp+358h] BYREF
  int *v1617; // [rsp+460h] [rbp+360h]
  LPVOID v1618; // [rsp+468h] [rbp+368h] BYREF
  void *v1619; // [rsp+470h] [rbp+370h]
  int *v1620; // [rsp+478h] [rbp+378h] BYREF
  int *v1621; // [rsp+480h] [rbp+380h]
  int *v1622; // [rsp+488h] [rbp+388h] BYREF
  int *v1623; // [rsp+490h] [rbp+390h]
  __int64 v1624; // [rsp+498h] [rbp+398h] BYREF
  unsigned __int64 v1625; // [rsp+4A0h] [rbp+3A0h]
  LPCWSTR v1626; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 v1627; // [rsp+4B0h] [rbp+3B0h]
  void **v1628; // [rsp+4B8h] [rbp+3B8h] BYREF
  LPCWSTR v1629; // [rsp+4C0h] [rbp+3C0h]
  unsigned __int64 v1630; // [rsp+4C8h] [rbp+3C8h]
  char *v1631; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE *v1632; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int64 v1633; // [rsp+4E0h] [rbp+3E0h]
  void **v1634; // [rsp+4E8h] [rbp+3E8h] BYREF
  char *v1635; // [rsp+4F0h] [rbp+3F0h] BYREF
  LPVOID v1636; // [rsp+4F8h] [rbp+3F8h] BYREF
  __int64 v1637; // [rsp+500h] [rbp+400h]
  __int64 v1638; // [rsp+508h] [rbp+408h] BYREF
  __int64 v1639; // [rsp+510h] [rbp+410h] BYREF
  __int64 v1640; // [rsp+518h] [rbp+418h] BYREF
  wchar_t *String1; // [rsp+520h] [rbp+420h] BYREF
  wchar_t *v1642; // [rsp+528h] [rbp+428h] BYREF
  wchar_t *v1643; // [rsp+530h] [rbp+430h] BYREF
  wchar_t *v1644; // [rsp+538h] [rbp+438h] BYREF
  __int64 v1645; // [rsp+540h] [rbp+440h] BYREF
  _OWORD *v1646; // [rsp+548h] [rbp+448h]
  _QWORD *v1647; // [rsp+550h] [rbp+450h]
  __int64 v1648; // [rsp+558h] [rbp+458h] BYREF
  LPCWSTR v1649; // [rsp+560h] [rbp+460h]
  unsigned __int64 v1650; // [rsp+568h] [rbp+468h]
  _OWORD *v1651; // [rsp+570h] [rbp+470h]
  _QWORD *v1652; // [rsp+578h] [rbp+478h]
  unsigned __int64 v1653; // [rsp+580h] [rbp+480h]
  _DWORD *v1654; // [rsp+588h] [rbp+488h] BYREF
  unsigned int *v1655; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int64 v1656; // [rsp+598h] [rbp+498h]
  unsigned int *v1657; // [rsp+5A0h] [rbp+4A0h] BYREF
  LPVOID v1658; // [rsp+5A8h] [rbp+4A8h]
  unsigned __int64 v1659; // [rsp+5B0h] [rbp+4B0h]
  void *v1660; // [rsp+5B8h] [rbp+4B8h] BYREF
  LPVOID v1661; // [rsp+5C0h] [rbp+4C0h]
  void *v1662; // [rsp+5C8h] [rbp+4C8h]
  __int64 *v1663; // [rsp+5D0h] [rbp+4D0h]
  __int64 v1664; // [rsp+5D8h] [rbp+4D8h]
  _OWORD *v1665; // [rsp+5E0h] [rbp+4E0h]
  __int64 v1666; // [rsp+5E8h] [rbp+4E8h]
  void *v1667; // [rsp+5F0h] [rbp+4F0h] BYREF
  unsigned int *v1668; // [rsp+5F8h] [rbp+4F8h]
  unsigned int *v1669; // [rsp+600h] [rbp+500h]
  unsigned int *v1670; // [rsp+608h] [rbp+508h] BYREF
  unsigned int *v1671; // [rsp+610h] [rbp+510h] BYREF
  HMODULE hModule; // [rsp+618h] [rbp+518h] BYREF
  void *v1673; // [rsp+620h] [rbp+520h] BYREF
  int *v1674; // [rsp+628h] [rbp+528h]
  void *v1675; // [rsp+630h] [rbp+530h] BYREF
  unsigned __int64 v1676; // [rsp+638h] [rbp+538h] BYREF
  unsigned __int64 v1677; // [rsp+640h] [rbp+540h] BYREF
  unsigned __int64 v1678; // [rsp+648h] [rbp+548h] BYREF
  _QWORD v1679[2]; // [rsp+650h] [rbp+550h] BYREF
  _QWORD v1680[4]; // [rsp+660h] [rbp+560h] BYREF
  _DWORD *v1681; // [rsp+680h] [rbp+580h] BYREF
  __int128 v1682; // [rsp+688h] [rbp+588h]
  _OWORD *v1683; // [rsp+6A0h] [rbp+5A0h] BYREF
  unsigned __int64 *v1684; // [rsp+6B0h] [rbp+5B0h] BYREF
  _QWORD *v1685; // [rsp+6C0h] [rbp+5C0h] BYREF
  size_t Size; // [rsp+6C8h] [rbp+5C8h] BYREF
  LPVOID lpMem; // [rsp+6D0h] [rbp+5D0h]
  LPVOID v1688[2]; // [rsp+6D8h] [rbp+5D8h]
  __int128 v1689; // [rsp+6E8h] [rbp+5E8h]
  _OWORD *v1690; // [rsp+700h] [rbp+600h] BYREF
  _QWORD *v1691; // [rsp+710h] [rbp+610h] BYREF
  STRSAFE_PCNZWCH *v1692; // [rsp+720h] [rbp+620h] BYREF
  void *v1693; // [rsp+730h] [rbp+630h] BYREF
  int *v1694; // [rsp+740h] [rbp+640h] BYREF
  _DWORD *v1695; // [rsp+750h] [rbp+650h] BYREF
  size_t v1696; // [rsp+758h] [rbp+658h] BYREF
  void *v1697; // [rsp+760h] [rbp+660h]
  __int128 v1698; // [rsp+768h] [rbp+668h]
  __int128 v1699; // [rsp+778h] [rbp+678h] BYREF
  LPVOID v1700[3]; // [rsp+788h] [rbp+688h]
  int *v1701; // [rsp+7A0h] [rbp+6A0h] BYREF
  __int128 v1702; // [rsp+7A8h] [rbp+6A8h]
  _QWORD v1703[2]; // [rsp+7B8h] [rbp+6B8h] BYREF
  unsigned int v1704; // [rsp+7C8h] [rbp+6C8h]
  unsigned int v1705; // [rsp+7CCh] [rbp+6CCh]
  int v1706; // [rsp+7D0h] [rbp+6D0h]
  _QWORD v1707[2]; // [rsp+7D8h] [rbp+6D8h] BYREF
  unsigned int v1708; // [rsp+7E8h] [rbp+6E8h]
  unsigned int v1709; // [rsp+7ECh] [rbp+6ECh]
  int v1710; // [rsp+7F0h] [rbp+6F0h]
  _BYTE v1711[24]; // [rsp+800h] [rbp+700h] BYREF
  void *v1712; // [rsp+818h] [rbp+718h]
  _BYTE v1713[4]; // [rsp+870h] [rbp+770h] BYREF
  int v1714; // [rsp+874h] [rbp+774h]
  int v1715; // [rsp+878h] [rbp+778h]
  __int16 v1716; // [rsp+882h] [rbp+782h]
  __int64 v1717; // [rsp+888h] [rbp+788h]
  _BYTE v1718[4]; // [rsp+8E0h] [rbp+7E0h] BYREF
  int v1719; // [rsp+8E4h] [rbp+7E4h]
  int v1720; // [rsp+8E8h] [rbp+7E8h]
  unsigned __int16 *v1721; // [rsp+8F8h] [rbp+7F8h]
  _BYTE v1722[24]; // [rsp+950h] [rbp+850h] BYREF
  char *v1723; // [rsp+968h] [rbp+868h]
  _BYTE v1724[4]; // [rsp+9C0h] [rbp+8C0h] BYREF
  int v1725; // [rsp+9C4h] [rbp+8C4h]
  int v1726; // [rsp+9C8h] [rbp+8C8h]
  unsigned __int16 *v1727; // [rsp+9D8h] [rbp+8D8h]
  _BYTE v1728[24]; // [rsp+A30h] [rbp+930h] BYREF
  char *v1729; // [rsp+A48h] [rbp+948h]
  _BYTE v1730[4]; // [rsp+AA0h] [rbp+9A0h] BYREF
  int v1731; // [rsp+AA4h] [rbp+9A4h]
  int v1732; // [rsp+AA8h] [rbp+9A8h]
  void *v1733; // [rsp+AB8h] [rbp+9B8h]
  _BYTE v1734[4]; // [rsp+B10h] [rbp+A10h] BYREF
  int v1735; // [rsp+B14h] [rbp+A14h]
  int v1736; // [rsp+B18h] [rbp+A18h]
  void *v1737; // [rsp+B28h] [rbp+A28h]
  _BYTE v1738[24]; // [rsp+B80h] [rbp+A80h] BYREF
  __int64 v1739; // [rsp+B98h] [rbp+A98h]
  int v1740; // [rsp+BF0h] [rbp+AF0h] BYREF
  int v1741; // [rsp+BF4h] [rbp+AF4h]
  void *v1742; // [rsp+BF8h] [rbp+AF8h]
  void *v1743; // [rsp+C00h] [rbp+B00h]
  void *v1744; // [rsp+C08h] [rbp+B08h]
  unsigned __int16 *v1745; // [rsp+C10h] [rbp+B10h]
  unsigned __int16 *v1746; // [rsp+C18h] [rbp+B18h]
  __int64 v1747; // [rsp+C20h] [rbp+B20h]
  int v1748; // [rsp+C28h] [rbp+B28h]
  __int128 v1749; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  __int128 v1750; // [rsp+C3Ch] [rbp+B3Ch] BYREF
  unsigned int v1751; // [rsp+C4Ch] [rbp+B4Ch] BYREF
  unsigned int v1752; // [rsp+C50h] [rbp+B50h]
  unsigned int v1753; // [rsp+C54h] [rbp+B54h]
  unsigned int v1754; // [rsp+C58h] [rbp+B58h]
  __int64 v1755; // [rsp+C60h] [rbp+B60h]
  unsigned __int64 v1756; // [rsp+C68h] [rbp+B68h]
  unsigned __int64 v1757; // [rsp+C70h] [rbp+B70h]
  __int64 v1758; // [rsp+C78h] [rbp+B78h]
  __int128 v1759; // [rsp+C80h] [rbp+B80h] BYREF
  __int64 v1760; // [rsp+C90h] [rbp+B90h] BYREF
  unsigned int v1761; // [rsp+C98h] [rbp+B98h]
  int v1762; // [rsp+C9Ch] [rbp+B9Ch]
  __int128 v1763; // [rsp+CA0h] [rbp+BA0h] BYREF
  __int128 v1764; // [rsp+CB0h] [rbp+BB0h] BYREF
  __int128 v1765; // [rsp+CC0h] [rbp+BC0h] BYREF
  char v1766[12]; // [rsp+CD0h] [rbp+BD0h] BYREF
  unsigned int v1767; // [rsp+CDCh] [rbp+BDCh]
  __int128 v1768; // [rsp+CF0h] [rbp+BF0h] BYREF
  __int128 v1769; // [rsp+D00h] [rbp+C00h] BYREF
  __int64 v1770; // [rsp+D10h] [rbp+C10h]
  __int128 v1771; // [rsp+D18h] [rbp+C18h] BYREF
  __int128 v1772; // [rsp+D28h] [rbp+C28h] BYREF
  __int64 v1773; // [rsp+D38h] [rbp+C38h]
  __int128 v1774; // [rsp+D40h] [rbp+C40h] BYREF
  __int128 v1775; // [rsp+D50h] [rbp+C50h]
  __int64 v1776; // [rsp+D60h] [rbp+C60h]
  int v1777; // [rsp+D68h] [rbp+C68h]
  __int128 v1778; // [rsp+D70h] [rbp+C70h] BYREF
  __int128 v1779; // [rsp+D80h] [rbp+C80h]
  __int64 v1780; // [rsp+D90h] [rbp+C90h]
  int v1781; // [rsp+D98h] [rbp+C98h]
  __int128 v1782; // [rsp+DA0h] [rbp+CA0h] BYREF
  __int128 v1783; // [rsp+DB0h] [rbp+CB0h]
  __int64 v1784; // [rsp+DC0h] [rbp+CC0h]
  int v1785; // [rsp+DC8h] [rbp+CC8h]
  __int128 v1786; // [rsp+DD0h] [rbp+CD0h] BYREF
  __int128 v1787; // [rsp+DE0h] [rbp+CE0h]
  __int64 v1788; // [rsp+DF0h] [rbp+CF0h]
  int v1789; // [rsp+DF8h] [rbp+CF8h]
  __int128 v1790; // [rsp+E00h] [rbp+D00h] BYREF
  __int128 v1791; // [rsp+E10h] [rbp+D10h]
  __int64 v1792; // [rsp+E20h] [rbp+D20h]
  int v1793; // [rsp+E28h] [rbp+D28h]
  _DWORD v1794[6]; // [rsp+E30h] [rbp+D30h] BYREF
  char v1795; // [rsp+E4Ah] [rbp+D4Ah]
  unsigned __int16 v1796[34]; // [rsp+E4Ch] [rbp+D4Ch] BYREF
  _DWORD v1797[6]; // [rsp+E90h] [rbp+D90h] BYREF
  char v1798; // [rsp+EAAh] [rbp+DAAh]
  unsigned __int16 v1799[34]; // [rsp+EACh] [rbp+DACh] BYREF
  _DWORD v1800[6]; // [rsp+EF0h] [rbp+DF0h] BYREF
  char v1801; // [rsp+F0Ah] [rbp+E0Ah]
  unsigned __int16 v1802[34]; // [rsp+F0Ch] [rbp+E0Ch] BYREF
  _BYTE v1803[68]; // [rsp+F50h] [rbp+E50h] BYREF
  __int16 v1804; // [rsp+F94h] [rbp+E94h]
  unsigned __int16 v1805; // [rsp+FF6h] [rbp+EF6h]
  __int64 v1806; // [rsp+FFCh] [rbp+EFCh]
  _QWORD v1807[6]; // [rsp+1030h] [rbp+F30h] BYREF
  int v1808; // [rsp+1060h] [rbp+F60h] BYREF
  __int128 v1809; // [rsp+1068h] [rbp+F68h]
  __int128 v1810; // [rsp+1078h] [rbp+F78h]
  __int128 v1811; // [rsp+1088h] [rbp+F88h]
  __int64 v1812; // [rsp+1098h] [rbp+F98h]
  _QWORD v1813[20]; // [rsp+10A0h] [rbp+FA0h] BYREF
  _WORD v1814[8]; // [rsp+1140h] [rbp+1040h] BYREF
  _BYTE v1815[176]; // [rsp+1150h] [rbp+1050h] BYREF
  WCHAR Filename[264]; // [rsp+1200h] [rbp+1100h] BYREF

  v0 = 0;
  v1521 = 0;
  v1605 = 0LL;
  v1523 = 0;
  v1524 = 0;
  v1525 = 0;
  v1468 = 0LL;
  v1526 = 0;
  while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
    ;
  v1 = dword_180038AC0;
  v1466 = -1;
  if ( dword_180038AC0 )
    goto LABEL_48;
  v1376 = 0;
  lpModuleName = 0LL;
  v1625 = 0LL;
  v2 = (char *)MemoryAlloc(0x338uLL);
  v1387 = (unsigned __int16 *)v2;
  if ( v2 )
  {
    v3 = 103LL;
    v4 = v2 + 7;
    v5 = 0;
    v6 = (unsigned __int8 *)&unk_18002EE82;
    v7 = 0;
    v8 = 0;
    v9 = -1;
    do
    {
      v10 = *(v6 - 1) | (*(v6 - 2) << 8);
      v11 = v6[2] << 8;
      v12 = *v6;
      v6 += 8;
      v13 = *(v6 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v13 ^ v8;
      v15 = *(v6 - 3) | ((*(v6 - 4) | ((*(v6 - 5) | v11) << 8)) << 8);
      v16 = v15 ^ v7 ^ v14 ^ 0xAC987321;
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
      v39 = 24670 * __ROL4__(v38 ^ 0x7F1137F, 4);
      v40 = v38;
      v41 = v9 ^ v38;
      v9 = v15;
      v42 = v5 ^ __ROL4__(v40, 2) ^ v39;
      v5 = v13;
      v43 = v42 ^ v37;
      *(v4 - 4) = v43;
      *v4 = v41;
      v4 += 8;
      v44 = __ROR4__(v43, 8);
      *(v4 - 13) = v44;
      v45 = __ROR4__(v41, 8);
      *(v4 - 9) = v45;
      v46 = __ROR4__(v44, 8);
      *(v4 - 14) = v46;
      v47 = __ROR4__(v45, 8);
      *(v4 - 10) = v47;
      v48 = __ROR4__(v46, 8);
      v49 = __ROR4__(v47, 8);
      *(v4 - 15) = v48;
      *(v4 - 11) = v49;
      v7 = __ROR4__(v49, 8);
      v8 = __ROR4__(v48, 8);
      --v3;
    }
    while ( v3 );
    v50 = v1387;
    v0 = 0;
    v51 = 0LL;
    v52 = 0;
    v53 = 0;
    do
      v52 ^= *((_BYTE *)v1387 + v51++);
    while ( v51 < 0x338 );
    if ( v52 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1387;
      v54 = 0;
      v50 = 0LL;
      v1625 = 824LL;
    }
    else
    {
      v54 = -1073425151;
    }
    if ( v50 )
      MemoryFree(v50);
    if ( v54 >= 0 )
    {
      i = lpModuleName;
      HIBYTE(lpModuleName[v1625 / 2 - 1]) = 0;
      memset_0(&unk_180038B80, 0, 0x60uLL);
      if ( !*(_BYTE *)i )
        goto LABEL_39;
      v56 = 0;
      while ( 1 )
      {
        v57 = i;
        v58 = -1LL;
        do
          ++v58;
        while ( i[v58] );
        v59 = &i[v58];
        v60 = (char *)&unk_180038B80 + 24 * v56;
        if ( !GetModuleHandleExW(0, v57, (HMODULE *)v60) )
          break;
        v53 = 0;
        if ( **(_WORD **)v60 == 23117
          && (v61 = *(int *)(*(_QWORD *)v60 + 60LL), (unsigned int)v61 < 0x10000000)
          && (v62 = *(_QWORD *)v60 + v61, v62 >= *(_QWORD *)v60)
          && *(_DWORD *)v62 == 17744 )
        {
          if ( ((*(_WORD *)(v62 + 24) - 267) & 0xFEFF) != 0 )
          {
            v53 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v60 + 12) = *(_QWORD *)(v62 + 136);
            *((_DWORD *)v60 + 2) = *(_DWORD *)(v62 + 80);
          }
        }
        else
        {
          v53 = -1073741701;
        }
        v63 = *(_DWORD *)(v59 + 1);
        v64 = 0;
        for ( i = v59 + 3; v64 < v63; v1376 = v68 + 1 )
        {
          v65 = (const CHAR *)i;
          v66 = -1LL;
          do
            ++v66;
          while ( *((_BYTE *)i + v66) );
          i = (LPCWSTR)((char *)i + v66 + 1);
          if ( v53 < 0 )
          {
            v68 = v1376;
          }
          else
          {
            ProcAddress = GetProcAddress(*(HMODULE *)v60, v65);
            if ( !ProcAddress )
              goto LABEL_39;
            v68 = v1376;
            off_180038000[v1376] = ProcAddress;
          }
          ++v64;
        }
        ++v56;
        if ( !*(_BYTE *)i )
          goto LABEL_39;
      }
    }
  }
  v53 = -1073741702;
LABEL_39:
  if ( lpModuleName )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpModuleName);
  }
  if ( v53 >= 0 )
  {
    v1 = dword_180038AC0;
LABEL_48:
    dword_180038AC0 = v1 + 1;
    goto LABEL_49;
  }
  v70 = 4LL;
  v71 = (HMODULE *)&unk_180038B80;
  do
  {
    if ( *v71 )
      FreeLibrary(*v71);
    v71 += 3;
    --v70;
  }
  while ( v70 );
  memset_0(&unk_180038B80, 0, 0x60uLL);
  memcpy_0(off_180038000, off_18002D340, 0x170uLL);
LABEL_49:
  v72 = 0;
  _InterlockedExchange(&dword_180038BF8, 0);
  v73 = 0;
  String1 = 0LL;
  v1642 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_93;
  v74 = off_180038110[0]();
  if ( !v74 )
  {
LABEL_51:
    LastError = GetLastError();
    v73 = LastError;
    if ( LastError > 0 )
      v73 = (unsigned __int16)LastError | 0x80070000;
    if ( v73 >= 0 )
      v73 = -2147467259;
    goto LABEL_94;
  }
  v1643 = 0LL;
  v76 = 0LL;
  for ( j = 0LL; ; v1643 = j )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180038130[0])(
           v74,
           2LL,
           j,
           v76,
           &v1527) )
    {
      String1 = j;
      goto LABEL_68;
    }
    v78 = GetLastError();
    if ( v78 != 122 )
      break;
    if ( j )
      goto LABEL_62;
    j = (wchar_t *)MemoryAlloc(v1527);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1643);
    if ( !j )
    {
      v73 = -2147024882;
LABEL_68:
      v1643 = 0LL;
      goto LABEL_69;
    }
    v76 = v1527;
  }
  if ( !v78 )
  {
LABEL_62:
    v73 = -2147467259;
    goto LABEL_69;
  }
  if ( v78 > 0 )
    v73 = (unsigned __int16)v78 | 0x80070000;
  else
    v73 = v78;
LABEL_69:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1643);
  if ( v73 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v80 = ((__int64 (__fastcall *)(_QWORD))off_180038128[0])(CurrentThreadId);
    if ( !v80 )
      goto LABEL_51;
    v1644 = 0LL;
    v73 = 0;
    v81 = 0LL;
    for ( k = 0LL; ; v1644 = k )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180038130[0])(
             v80,
             2LL,
             k,
             v81,
             &v1528) )
      {
        v1642 = k;
        goto LABEL_84;
      }
      v83 = GetLastError();
      if ( v83 != 122 )
        break;
      if ( k )
        goto LABEL_78;
      k = (wchar_t *)MemoryAlloc(v1528);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1644);
      if ( !k )
      {
        v73 = -2147024882;
LABEL_84:
        v1644 = 0LL;
        goto LABEL_85;
      }
      v81 = v1528;
    }
    if ( !v83 )
    {
LABEL_78:
      v73 = -2147467259;
      goto LABEL_85;
    }
    v73 = v83 > 0 ? (unsigned __int16)v83 | 0x80070000 : v83;
LABEL_85:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1644);
    if ( v73 >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1642 && !wcscmp_0(v1642, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          goto LABEL_51;
        if ( (Buffer & 0xF) == 0 )
          v72 = 1;
      }
LABEL_93:
      v1526 = v72;
    }
  }
LABEL_94:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1642);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&String1);
  v85 = v1526;
  if ( v73 < 0 )
    v85 = 0;
  v1526 = v85;
  v1467 = LocalAlloc(0x40u, 4uLL);
  v86 = v1467;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1468);
  if ( v86 )
  {
    v1468 = v86;
    v1388 = 0LL;
    *(_OWORD *)v1688 = 0LL;
    v1646 = &unk_180038340;
    v88 = 0LL;
    lpMem = 0LL;
    v1530 = 0;
    v1531 = 0;
    v89 = GetProcessHeap();
    v1405 = 3LL;
    v90 = (unsigned __int16 *)HeapAlloc(v89, 8u, 0xA0uLL);
    v87 = -1073741801;
    if ( !v90 )
    {
      LODWORD(v1458) = -1073741801;
      goto LABEL_227;
    }
    v91 = v1646;
    v1420 = v90;
    *(_OWORD *)v90 = *v1646;
    *((_OWORD *)v90 + 1) = v91[1];
    *((_OWORD *)v90 + 2) = v91[2];
    *((_OWORD *)v90 + 3) = v91[3];
    *((_OWORD *)v90 + 4) = v91[4];
    *((_OWORD *)v90 + 5) = v91[5];
    *((_OWORD *)v90 + 6) = v91[6];
    *((_OWORD *)v90 + 7) = v91[7];
    *((_OWORD *)v90 + 8) = v91[8];
    *((_OWORD *)v90 + 9) = v91[9];
    v1647 = &unk_180038280;
    v92 = GetProcessHeap();
    v93 = HeapAlloc(v92, 8u, 8uLL);
    v94 = v93;
    if ( !v93 )
      goto LABEL_101;
    v1388 = (unsigned __int16 *)v93;
    *v93 = *v1647;
    v1578 = (const wchar_t *)__rdtsc();
    dwBytes = 0;
    v95 = RtlUIntAdd(4LL, 4LL, &v1511);
    v96 = v1567;
    v87 = v95;
    LODWORD(v1458) = v95;
    if ( v95 >= 0 )
      v96 = v1511;
    v1567 = v96;
    if ( v95 < 0 )
      goto LABEL_102;
    v97 = RtlUIntAdd(0LL, v96, &dwBytes);
    v87 = v97 | 0x10000000;
    LODWORD(v1458) = v97 | 0x10000000;
    if ( v97 < 0 )
      goto LABEL_102;
    v99 = RtlUIntAdd(v98, 160LL, &v1568);
    LODWORD(v1458) = v99;
    v87 = v99;
    if ( v99 >= 0 )
      v96 = v1568;
    v1567 = v96;
    if ( v99 < 0 )
      goto LABEL_102;
    v100 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v102 | v100;
    LODWORD(v1458) = v102 | v100;
    if ( (v102 | v100) < 0 )
      goto LABEL_102;
    v103 = RtlUIntAdd(v101, v101 + 4, &v1569);
    LODWORD(v1458) = v103;
    v87 = v103;
    if ( v103 >= 0 )
      v96 = v1569;
    v1567 = v96;
    if ( v103 < 0 )
      goto LABEL_102;
    v104 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v106 | v104;
    LODWORD(v1458) = v106 | v104;
    if ( (v106 | v104) < 0 )
      goto LABEL_102;
    v107 = RtlUIntAdd(v105, v105 + 4, &v1570);
    LODWORD(v1458) = v107;
    v87 = v107;
    if ( v107 >= 0 )
      v96 = v1570;
    v1567 = v96;
    if ( v107 < 0 )
      goto LABEL_102;
    v108 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v111 | v108;
    LODWORD(v1458) = v111 | v108;
    if ( (v111 | v108) < 0 )
      goto LABEL_102;
    if ( StringCchLengthW(v110, v109, &pcchLength) < 0 )
      goto LABEL_120;
    v113 = RtlUIntAdd(v112, (unsigned int)(2 * ++pcchLength), &v1572);
    LODWORD(v1458) = v113;
    v87 = v113;
    if ( v113 >= 0 )
      v96 = v1572;
    v1567 = v96;
    if ( v113 < 0 )
      goto LABEL_102;
    v114 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v116 | v114;
    LODWORD(v1458) = v116 | v114;
    if ( (v116 | v114) < 0 )
      goto LABEL_102;
    v117 = RtlUIntAdd(v115, v115, &v1573);
    LODWORD(v1458) = v117;
    v87 = v117;
    if ( v117 >= 0 )
      v96 = v1573;
    v1567 = v96;
    if ( v117 < 0 )
      goto LABEL_102;
    v118 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v120 | v118;
    LODWORD(v1458) = v120 | v118;
    if ( (v120 | v118) < 0 )
      goto LABEL_102;
    v121 = RtlUIntAdd(v119, v119, &v1574);
    LODWORD(v1458) = v121;
    v87 = v121;
    if ( v121 >= 0 )
      v96 = v1574;
    v1567 = v96;
    if ( v121 < 0 )
      goto LABEL_102;
    v122 = RtlUIntAdd(dwBytes, v96, &dwBytes);
    v87 = v123 | v122;
    LODWORD(v1458) = v123 | v122;
    if ( (v123 | v122) < 0 )
      goto LABEL_102;
    HIDWORD(Size) = dwBytes;
    v124 = dwBytes;
    v125 = GetProcessHeap();
    v126 = HeapAlloc(v125, 8u, v124);
    v127 = v126;
    if ( !v126 )
    {
      v87 = -1073741801;
      goto LABEL_101;
    }
    lpMem = v126;
    LODWORD(Size) = 0;
    v1575 = 0;
    v87 = RtlULongLongAdd(v126, 4LL, &v1681);
    LODWORD(v1458) = v87;
    v129 = 0;
    if ( v87 >= 0 )
    {
      if ( v127 + 2 > (_DWORD *)((char *)v127 + HIDWORD(Size)) )
      {
LABEL_137:
        v87 = -1073741789;
        goto LABEL_101;
      }
      v130 = v1681;
      *v127 = v128;
      *v130 = v1575;
      v129 = Size + 1;
      LODWORD(Size) = Size + 1;
    }
    if ( v87 < 0 )
      goto LABEL_102;
    if ( lpMem )
    {
      v133 = lpMem;
      v1580 = lpMem;
      if ( v129 )
      {
        while ( 1 )
        {
          v134 = RtlUIntAdd((unsigned int)v128, (unsigned int)*v133, &v1473);
          LODWORD(v1458) = v134;
          v87 = v134;
          if ( v134 >= 0 )
            v135 = v1473;
          v1472 = v135;
          if ( v134 < 0 )
            break;
          LODWORD(v1458) = RtlULongLongAdd(v133, v135, &v1580);
          v87 = v1458;
          if ( (v1458 & 0x80000000) != 0LL )
            break;
          v133 = v1580;
          if ( v136 + 1 >= (unsigned int)Size )
            goto LABEL_152;
        }
      }
      else
      {
LABEL_152:
        LODWORD(v1458) = RtlULongLongAdd(v133, v128, &v1690);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          if ( v133 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_137;
          v137 = v1690;
          *v133 = 160;
          *v137 = *(_OWORD *)v90;
          v137[1] = *((_OWORD *)v90 + 1);
          v137[2] = *((_OWORD *)v90 + 2);
          v137[3] = *((_OWORD *)v90 + 3);
          v137[4] = *((_OWORD *)v90 + 4);
          v137[5] = *((_OWORD *)v90 + 5);
          v137[6] = *((_OWORD *)v90 + 6);
          v137[7] = *((_OWORD *)v90 + 7);
          v137[8] = *((_OWORD *)v90 + 8);
          v137[9] = *((_OWORD *)v90 + 9);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v131 = RtlUIntAdd((unsigned int)v128, 160LL, &v1576);
      v132 = v1472;
      v87 = v131;
      LODWORD(v1458) = v131;
      if ( v131 >= 0 )
        v132 = v1576;
      v1472 = v132;
      if ( v131 >= 0 )
      {
        LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v132, (char *)&Size + 4);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_156;
        }
      }
    }
    if ( v87 < 0 )
      goto LABEL_102;
LABEL_156:
    if ( lpMem )
    {
      v140 = lpMem;
      v1581 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v141 = RtlUIntAdd((unsigned int)v128, (unsigned int)*v140, &v1476);
          LODWORD(v1458) = v141;
          v87 = v141;
          if ( v141 >= 0 )
            v142 = v1476;
          v1475 = v142;
          if ( v141 < 0 )
            break;
          LODWORD(v1458) = RtlULongLongAdd(v140, v142, &v1581);
          v87 = v1458;
          if ( (v1458 & 0x80000000) != 0LL )
            break;
          v140 = v1581;
          if ( v143 + 1 >= (unsigned int)Size )
            goto LABEL_168;
        }
      }
      else
      {
LABEL_168:
        LODWORD(v1458) = RtlULongLongAdd(v140, v128, &v1691);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          if ( v140 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_137;
          v144 = v1691;
          *v140 = 8;
          *v144 = *v94;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v138 = RtlUIntAdd((unsigned int)v128, 8LL, &v1474);
      v139 = v1475;
      v87 = v138;
      LODWORD(v1458) = v138;
      if ( v138 >= 0 )
        v139 = v1474;
      v1475 = v139;
      if ( v138 >= 0 )
      {
        LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v139, (char *)&Size + 4);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_172;
        }
      }
    }
    if ( v87 < 0 )
      goto LABEL_102;
LABEL_172:
    psz = v1578;
    if ( lpMem )
    {
      v148 = lpMem;
      v1583 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v149 = RtlUIntAdd((unsigned int)v128, (unsigned int)*v148, &v1479);
          LODWORD(v1458) = v149;
          v87 = v149;
          if ( v149 >= 0 )
            v150 = v1479;
          v1478 = v150;
          if ( v149 < 0 )
            break;
          LODWORD(v1458) = RtlULongLongAdd(v148, v150, &v1583);
          v87 = v1458;
          if ( (v1458 & 0x80000000) != 0LL )
            break;
          v148 = v1583;
          if ( v151 + 1 >= (unsigned int)Size )
            goto LABEL_184;
        }
      }
      else
      {
LABEL_184:
        LODWORD(v1458) = RtlULongLongAdd(v148, v128, &v1692);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          if ( v148 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_137;
          v152 = v1692;
          *v148 = 8;
          v146 = psz;
          *v152 = psz;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v145 = RtlUIntAdd((unsigned int)v128, 8LL, &v1477);
      v147 = v1478;
      v87 = v145;
      LODWORD(v1458) = v145;
      if ( v145 >= 0 )
        v147 = v1477;
      v1478 = v147;
      if ( v145 >= 0 )
      {
        LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v147, (char *)&Size + 4);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_188;
        }
      }
    }
    if ( v87 < 0 )
      goto LABEL_102;
LABEL_188:
    if ( StringCchLengthW(v146, v147, &v1584) < 0 )
    {
LABEL_120:
      v87 = -1073741762;
LABEL_101:
      LODWORD(v1458) = v87;
LABEL_102:
      v88 = v90;
      goto LABEL_227;
    }
    LODWORD(v1458) = RtlULongLongAdd(v1584, 1LL, &v1584);
    v87 = v1458;
    if ( (v1458 & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)v1584 )
      {
        if ( lpMem )
        {
          v156 = lpMem;
          v1585 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v157 = RtlUIntAdd(4LL, (unsigned int)*v156, &v1482);
              LODWORD(v1458) = v157;
              v87 = v157;
              if ( v157 >= 0 )
                v159 = v1482;
              v1481 = v159;
              if ( v157 < 0 )
                break;
              LODWORD(v1458) = RtlULongLongAdd(v156, v159, &v1585);
              v87 = v1458;
              if ( (v1458 & 0x80000000) != 0LL )
                goto LABEL_207;
              v156 = v1585;
              if ( v160 + 1 >= (unsigned int)Size )
                goto LABEL_203;
            }
            v153 = v158;
          }
          else
          {
LABEL_203:
            LODWORD(v1458) = RtlULongLongAdd(v156, 4LL, &v1693);
            v87 = v1458;
            if ( (v1458 & 0x80000000) == 0LL )
            {
              if ( (char *)v156 + v161 + 4 <= (char *)lpMem + HIDWORD(Size) )
              {
                v162 = v1693;
                *v156 = v161;
                memcpy_0(v162, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v161);
                LODWORD(Size) = Size + 1;
LABEL_207:
                v153 = 4LL;
              }
              else
              {
                v87 = -1073741789;
                LODWORD(v1458) = -1073741789;
              }
            }
          }
        }
        else
        {
          v154 = RtlUIntAdd((unsigned int)v153, (unsigned int)(2 * v1584), &v1480);
          v155 = v1481;
          v87 = v154;
          LODWORD(v1458) = v154;
          if ( v154 >= 0 )
            v155 = v1480;
          v1481 = v155;
          if ( v154 >= 0 )
          {
            LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v155, (char *)&Size + 4);
            v87 = v1458;
            if ( (v1458 & 0x80000000) == 0LL )
            {
              LODWORD(Size) = Size + 1;
              v87 = 0;
              LODWORD(v1458) = 0;
            }
          }
        }
      }
      else
      {
        v87 = -1073741811;
        LODWORD(v1458) = -1073741811;
      }
    }
    if ( v87 < 0 )
      goto LABEL_226;
    v1483 = v1526;
    if ( lpMem )
    {
      v165 = lpMem;
      v1586 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v166 = RtlUIntAdd((unsigned int)v153, (unsigned int)*v165, &v1486);
          LODWORD(v1458) = v166;
          v87 = v166;
          if ( v166 >= 0 )
            v167 = v1486;
          v1485 = v167;
          if ( v166 < 0 )
            break;
          LODWORD(v1458) = RtlULongLongAdd(v165, v167, &v1586);
          v87 = v1458;
          if ( (v1458 & 0x80000000) != 0LL )
            break;
          v165 = v1586;
          if ( v168 + 1 >= (unsigned int)Size )
            goto LABEL_223;
        }
      }
      else
      {
LABEL_223:
        LODWORD(v1458) = RtlULongLongAdd(v165, v153, &v1694);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          if ( v165 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_225;
          v176 = v1694;
          *v165 = v153;
          *v176 = v1483;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v163 = RtlUIntAdd((unsigned int)v153, (unsigned int)v153, &v1484);
      v164 = v1485;
      v87 = v163;
      LODWORD(v1458) = v163;
      if ( v163 >= 0 )
        v164 = v1484;
      v1485 = v164;
      if ( v163 >= 0 )
      {
        LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v164, (char *)&Size + 4);
        v87 = v1458;
        if ( (v1458 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_244:
          v1487 = v153;
          if ( !lpMem )
          {
            v177 = RtlUIntAdd((unsigned int)v153, (unsigned int)v153, &v1488);
            v178 = v1489;
            v87 = v177;
            LODWORD(v1458) = v177;
            if ( v177 >= 0 )
              v178 = v1488;
            v1489 = v178;
            if ( v177 >= 0 )
            {
              LODWORD(v1458) = RtlUIntAdd(HIDWORD(Size), v178, (char *)&Size + 4);
              v87 = v1458;
              if ( (v1458 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_260:
                v184 = RtlUIntAdd((unsigned int)v153, (unsigned int)v153, &v1491);
                v186 = v1492;
                v87 = v184;
                LODWORD(v1458) = v184;
                if ( v184 >= 0 )
                  v186 = v1491;
                v1492 = v186;
                if ( v184 < 0 )
                  goto LABEL_285;
                v1493 = v186;
                v187 = RtlUIntAdd(v185, 8LL, &v1494);
                LODWORD(v1458) = v187;
                v189 = v188;
                v87 = v187;
                if ( v187 >= 0 )
                  v189 = v1494;
                v1492 = v189;
                if ( v187 < 0 )
                  goto LABEL_285;
                LODWORD(v1458) = RtlUIntAdd(v188, v189, &v1493);
                v87 = v1458;
                if ( (v1458 & 0x80000000) != 0LL )
                  goto LABEL_285;
                v191 = RtlUIntAdd(v190, v190, &v1495);
                LODWORD(v1458) = v191;
                v87 = v191;
                if ( v191 >= 0 )
                  v189 = v1495;
                v1492 = v189;
                if ( v191 < 0 )
                  goto LABEL_285;
                LODWORD(v1458) = RtlUIntAdd(v1493, v189, &v1493);
                v87 = v1458;
                if ( (v1458 & 0x80000000) != 0LL )
                  goto LABEL_285;
                v193 = RtlUIntAdd(v192, v192, &v1496);
                LODWORD(v1458) = v193;
                v87 = v193;
                if ( v193 >= 0 )
                  v189 = v1496;
                v1492 = v189;
                if ( v193 < 0 )
                  goto LABEL_285;
                LODWORD(v1458) = RtlUIntAdd(v1493, v189, &v1493);
                v87 = v1458;
                if ( (v1458 & 0x80000000) != 0LL )
                  goto LABEL_285;
                v195 = RtlUIntAdd(v194, v194, &v1497);
                LODWORD(v1458) = v195;
                v87 = v195;
                if ( v195 >= 0 )
                  v189 = v1497;
                v1492 = v189;
                if ( v195 < 0 )
                  goto LABEL_285;
                LODWORD(v1458) = RtlUIntAdd(v1493, v189, &v1493);
                v87 = v1458;
                if ( (v1458 & 0x80000000) != 0LL )
                  goto LABEL_285;
                v197 = RtlUIntAdd(v196, v196, &v1464);
                LODWORD(v1458) = v197;
                v87 = v197;
                if ( v197 >= 0 )
                  v189 = v1464;
                v1492 = v189;
                if ( v197 < 0 )
                {
LABEL_285:
                  v198 = v1464;
                }
                else
                {
                  v87 = RtlUIntAdd(v1493, v189, &v1493);
                  LODWORD(v1458) = v87;
                  v198 = v1464;
                  if ( v87 >= 0 )
                    v198 = v1493;
                }
                LODWORD(v1452) = v198;
                if ( v87 >= 0 )
                {
                  v199 = 0LL;
                  v1451 = 0LL;
                  v200 = 0LL;
                  v1588 = 0LL;
                  v1434 = 0LL;
                  v1371 = 0;
                  v1453 = 0LL;
                  v1498 = 0LL;
                  v1456 = 0LL;
                  v1459 = 0LL;
                  v1589 = __rdtsc();
                  v1499 = 8;
                  v201 = RtlUIntAdd(8LL, HIDWORD(Size), &v1499);
                  if ( v201 >= 0 )
                  {
                    v202 = (v1499 + 7) & 0xFFFFFFF8;
                    if ( v202 >= v1499 )
                    {
                      v1499 = (v1499 + 7) & 0xFFFFFFF8;
                      v203 = v202;
                      v204 = GetProcessHeap();
                      v205 = HeapAlloc(v204, 8u, v203);
                      if ( v205 )
                      {
                        v1590 = v205;
                        *v205 = Size;
                        v201 = RtlULongLongAdd(v205, 4LL, &v1590);
                        if ( v201 >= 0 )
                        {
                          v207 = v1590;
                          *(_DWORD *)v1590 = HIDWORD(Size);
                          v201 = RtlULongLongAdd(v207, v206, &v1590);
                          if ( v201 >= 0 )
                          {
                            *(_QWORD *)((char *)v205 + v1499 - 8) = v1589;
                            memcpy_0(v1590, lpMem, HIDWORD(Size));
                            v200 = v1499;
                            v1451 = (unsigned __int16 *)v205;
                            v205 = 0LL;
                          }
                        }
                        if ( v205 )
                        {
                          v208 = GetProcessHeap();
                          HeapFree(v208, 0, v205);
                        }
                        v199 = v1451;
                      }
                      else
                      {
                        v201 = -1073741801;
                        v199 = 0LL;
                      }
                    }
                    else
                    {
                      v201 = -1073741675;
                    }
                  }
                  v87 = v201 | 0x10000000;
                  LODWORD(v1458) = v87;
                  if ( v87 < 0 )
                    goto LABEL_571;
                  v1591 = 0LL;
                  v209 = 0LL;
                  if ( v199 )
                  {
                    v1454 = (void *)v200;
                    if ( v200 && (v211 = MemoryAlloc(v200 + 8), (Src = v211) != 0LL) )
                    {
                      v212 = 0;
                      for ( m = 0LL; m < v200; ++m )
                        v212 ^= *((_BYTE *)v199 + m);
                      v1360 = v212;
                      v214 = v211;
                      v1756 = 0xC81ECB17B1B54A58uLL;
                      LODWORD(v1458) = 0;
                      v215 = -1;
                      v1362 = 0;
                      v216 = v199;
                      v217 = 0;
                      v218 = v200 & 7;
                      if ( (v200 & 7) != 0 )
                      {
                        LODWORD(v1458) = 0;
                        v1362 = 0;
                        v219 = 0;
                        v220 = 0;
                        v221 = 56;
                        do
                        {
                          v222 = *(unsigned __int8 *)v216;
                          v216 = (unsigned __int16 *)((char *)v216 + 1);
                          if ( v220 >= 4 )
                          {
                            v223 = v1362;
                            v219 |= v222 << v221;
                          }
                          else
                          {
                            v223 = (v222 << (v221 - 32)) | v1362;
                            v1362 = v223;
                          }
                          ++v220;
                          v221 -= 8;
                        }
                        while ( v220 < (int)v218 );
                        LODWORD(v1458) = v219;
                        v217 = v223 ^ 0xB17A307A;
                        v224 = v219 ^ 0x42F6B18D;
                        v225 = v223 ^ 0xB17A307A;
                        v226 = v219 ^ 0x42F6B18D;
                        v227 = 0;
                        if ( (v200 & 7) != 0 )
                        {
                          do
                          {
                            if ( v227 >= 4 )
                            {
                              v226 = __ROL4__(v226, 8);
                              v228 = v226;
                            }
                            else
                            {
                              v225 = __ROL4__(v225, 8);
                              v228 = v225;
                            }
                            *v214 = v228;
                            ++v227;
                            ++v214;
                          }
                          while ( v227 < (int)v218 );
                        }
                        if ( v218 <= 4 )
                        {
                          v215 = 0;
                          if ( v218 < 4 )
                            v217 = v217 >> (8 * (4 - v218)) << (8 * (4 - v218));
                        }
                        else
                        {
                          v215 = v224 >> (8 * (8 - v218)) << (8 * (8 - v218));
                        }
                      }
                      v229 = v200 >> 3;
                      if ( v200 >> 3 )
                      {
                        v230 = v214 + 7;
                        v231 = HIDWORD(v1756);
                        v232 = (unsigned __int8 *)(v216 + 1);
                        v233 = v1458;
                        v234 = v1362;
                        v1377 = HIWORD(v1756);
                        v1443 = WORD1(v1756);
                        v235 = WORD2(v1756);
                        do
                        {
                          v236 = v232[1] | ((*v232 | ((*(v232 - 1) | (*(v232 - 2) << 8)) << 8)) << 8);
                          v237 = v232[5] | ((v232[4] | ((v232[3] | (v232[2] << 8)) << 8)) << 8);
                          v1458 = (SIZE_T)(v232 + 8);
                          v238 = v237 ^ v215;
                          v239 = v231 ^ v236 ^ (v238 - 19032) ^ v217;
                          v240 = (__ROR4__(v239, 7) + WORD1(v1756) * __ROR4__(v239 ^ v231, 15)) ^ v238;
                          v241 = (v235 * __ROR4__(v240 - 1313519016, 9) - __ROR4__(v240, 10)) ^ v239;
                          v242 = (__ROL4__(v241, 5) + HIWORD(v1756) * __ROL4__(v235 ^ v241, 4)) ^ v240;
                          v243 = (v231 - (v242 ^ 0xB1B54A58)) ^ v241;
                          v244 = (WORD1(v1756) * (v243 - 19032) - (v243 >> 6)) ^ v242;
                          v245 = (19032 * (v235 ^ __ROR4__(v244, 15))) ^ v243;
                          v246 = (v235 * (HIWORD(v1756) + __ROR4__(~v245, 3))) ^ v244;
                          v247 = (v246 - v231 - 19032) ^ v245;
                          v248 = (v1443 * (v1377 ^ v247)) ^ __ROR4__(v247, 10) ^ v246;
                          v249 = __ROR4__(v248, 3) ^ (v235 * __ROL4__(v248 ^ 0x4A58, 6)) ^ v247;
                          v250 = (19032 * (__ROR4__(v249, 15) - HIWORD(v1756))) ^ v248;
                          v251 = (v250 >> 15) ^ (19032 * __ROL4__(v250 - v235, 3)) ^ (v250 >> 1) ^ (19032
                                                                                                  * (HIWORD(v1756) ^ v250)) ^ v249;
                          v252 = (WORD1(v1756) * (v251 - v235) - (v251 >> 13)) ^ v250;
                          v253 = __ROR4__(v252, 11) ^ (v235 * __ROR4__(-1313519016 - v252, 9)) ^ v251;
                          v254 = (v253 + 1313519016 - HIWORD(v1756)) ^ v252;
                          v255 = (19032 * (v1443 ^ v254) - __ROR4__(v254, 7)) ^ v253;
                          v256 = (WORD1(v1756) * __ROL4__(HIWORD(v1756) ^ v255, 4) - __ROR4__(v255, 16)) ^ v254;
                          v257 = (__ROR4__(v256, 4) + v235 * __ROR4__(-1313519016 - v256, 10)) ^ v255;
                          v258 = __ROR4__(v257, 9) ^ (HIWORD(v1756) * __ROR4__(v257 + 1313519016, 4)) ^ v256;
                          v259 = (19032 * __ROL4__(v231 ^ v258, 8) - __ROL4__(v258, 2)) ^ v257;
                          v260 = (WORD1(v1756) * __ROR4__(v231 - v259, 11) - __ROR4__(v259, 12)) ^ v258;
                          v261 = (v260 >> 8) ^ (v235 * (v260 ^ WORD1(v1756))) ^ v259;
                          v232 += 8;
                          v262 = v261 ^ v231 ^ 0xB1B54A58 ^ v260;
                          v263 = v234 ^ v261;
                          *(v230 - 4) = v263;
                          v264 = v233 ^ v262;
                          *v230 = v264;
                          v234 = v236;
                          v265 = __ROR4__(v263, 8);
                          v233 = v237;
                          *(v230 - 5) = v265;
                          v230 += 8;
                          v266 = __ROR4__(v264, 8);
                          *(v230 - 9) = v266;
                          v267 = __ROR4__(v265, 8);
                          *(v230 - 14) = v267;
                          v268 = __ROR4__(v266, 8);
                          *(v230 - 10) = v268;
                          v269 = __ROR4__(v267, 8);
                          v270 = __ROR4__(v268, 8);
                          *(v230 - 15) = v269;
                          *(v230 - 11) = v270;
                          v215 = __ROR4__(v270, 8);
                          v217 = __ROR4__(v269, 8);
                          --v229;
                        }
                        while ( v229 );
                        v212 = v1360;
                        v0 = 0;
                        v200 = (unsigned __int64)v1454;
                        v209 = 0LL;
                      }
                      v271 = Src;
                      v272 = v200 + 8;
                      *(_QWORD *)((char *)Src + v200) = v212;
                      v1591 = v271;
                      v1592 = (char *)(v200 + 8);
                      v1594 = 8LL;
                      v1593 = &qword_180038330;
                      v1596 = 160LL;
                      v1595 = xmmword_180038290;
                      v273 = GetProcessHeap();
                      v274 = HeapAlloc(v273, 8u, 0x30uLL);
                      v275 = v274;
                      if ( v274 )
                      {
                        *v274 = v272;
                        v276 = GetProcessHeap();
                        v277 = HeapAlloc(v276, 8u, v272);
                        if ( !v277 )
                          goto LABEL_327;
                        *((_QWORD *)v275 + 1) = v277;
                        memcpy_0(v277, Src, v272);
                        v275[4] = 160;
                        v278 = GetProcessHeap();
                        v279 = HeapAlloc(v278, 8u, 0xA0uLL);
                        if ( !v279 )
                          goto LABEL_327;
                        *((_QWORD *)v275 + 3) = v279;
                        *v279 = xmmword_180038290[0];
                        v279[1] = xmmword_180038290[1];
                        v279[2] = xmmword_180038290[2];
                        v279[3] = xmmword_180038290[3];
                        v279[4] = xmmword_180038290[4];
                        v279[5] = xmmword_180038290[5];
                        v279[6] = xmmword_180038290[6];
                        v279[7] = xmmword_180038290[7];
                        v279[8] = xmmword_180038290[8];
                        v279[9] = xmmword_180038290[9];
                        v275[8] = 8;
                        v280 = GetProcessHeap();
                        v281 = HeapAlloc(v280, 8u, 8uLL);
                        if ( v281 )
                        {
                          *((_QWORD *)v275 + 5) = v281;
                          v209 = v275;
                          *v281 = qword_180038330;
                          v210 = 0;
                          v275 = 0LL;
                        }
                        else
                        {
LABEL_327:
                          v210 = -1073741801;
                        }
                        if ( v275 )
                        {
                          v282 = (void *)*((_QWORD *)v275 + 1);
                          if ( v282 )
                          {
                            v283 = GetProcessHeap();
                            HeapFree(v283, 0, v282);
                            *((_QWORD *)v275 + 1) = 0LL;
                          }
                          v284 = (void *)*((_QWORD *)v275 + 3);
                          if ( v284 )
                          {
                            v285 = GetProcessHeap();
                            HeapFree(v285, 0, v284);
                            *((_QWORD *)v275 + 3) = 0LL;
                          }
                          v286 = (void *)*((_QWORD *)v275 + 5);
                          if ( v286 )
                          {
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, v286);
                            *((_QWORD *)v275 + 5) = 0LL;
                          }
                          v288 = GetProcessHeap();
                          HeapFree(v288, 0, v275);
                        }
                      }
                      else
                      {
                        v210 = -1073741801;
                      }
                      if ( v210 >= 0 )
                      {
                        v1588 = v209;
                        v209 = 0LL;
                      }
                    }
                    else
                    {
                      v210 = -1073741823;
                    }
                    v289 = v1591;
                    if ( v1591 )
                    {
                      v290 = GetProcessHeap();
                      HeapFree(v290, 0, v289);
                      v1591 = 0LL;
                    }
                    if ( v209 )
                    {
                      v291 = (void *)v209[1];
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v209[1] = 0LL;
                      }
                      v293 = (void *)v209[3];
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v209[3] = 0LL;
                      }
                      v295 = (void *)v209[5];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v209[5] = 0LL;
                      }
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v209);
                    }
                  }
                  else
                  {
                    v210 = -1073741811;
                  }
                  v87 = v210 | 0x10000000;
                  LODWORD(v1458) = v87;
                  if ( v87 < 0 )
                    goto LABEL_571;
                  v298 = (const void **)v1588;
                  v1500 = 4;
                  v299 = RtlUIntAdd(4LL, *(unsigned int *)v1588, &v1500);
                  if ( v299 < 0
                    || (v299 = RtlUIntAdd(v1500, 4LL, &v1500), v299 < 0)
                    || (v299 = RtlUIntAdd(v1500, *((unsigned int *)v298 + 4), &v1500), v299 < 0)
                    || (v299 = RtlUIntAdd(v1500, 4LL, &v1500), v299 < 0) )
                  {
                    v300 = v1501;
                  }
                  else
                  {
                    v299 = RtlUIntAdd(v1500, *((unsigned int *)v298 + 8), &v1500);
                    v300 = v1501;
                    if ( v299 >= 0 )
                      v300 = v1500;
                    v1501 = v300;
                  }
                  if ( v299 >= 0 )
                  {
                    v301 = v300;
                    v302 = GetProcessHeap();
                    v303 = HeapAlloc(v302, 8u, v301);
                    if ( v303 )
                    {
                      *v303 = *(_DWORD *)v298;
                      v1597 = v303;
                      v299 = RtlULongLongAdd(v303, 4LL, &v1597);
                      if ( v299 >= 0 )
                      {
                        memcpy_0(v1597, v298[1], *(unsigned int *)v298);
                        v299 = RtlULongLongAdd(v1597, *(unsigned int *)v298, &v1597);
                        if ( v299 >= 0 )
                        {
                          v304 = v1597;
                          *(_DWORD *)v1597 = *((_DWORD *)v298 + 4);
                          v299 = RtlULongLongAdd(v304, 4LL, &v1597);
                          if ( v299 >= 0 )
                          {
                            memcpy_0(v1597, v298[3], *((unsigned int *)v298 + 4));
                            v299 = RtlULongLongAdd(v1597, *((unsigned int *)v298 + 4), &v1597);
                            if ( v299 >= 0 )
                            {
                              v305 = v1597;
                              *(_DWORD *)v1597 = *((_DWORD *)v298 + 8);
                              v299 = RtlULongLongAdd(v305, 4LL, &v1597);
                              if ( v299 >= 0 )
                              {
                                memcpy_0(v1597, v298[5], *((unsigned int *)v298 + 8));
                                v299 = RtlULongLongAdd(v1597, *((unsigned int *)v298 + 8), &v1597);
                                if ( v299 >= 0 )
                                {
                                  v1434 = v303;
                                  v303 = 0LL;
                                  v1371 = v1501;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v303 )
                      {
                        v306 = GetProcessHeap();
                        HeapFree(v306, 0, v303);
                      }
                    }
                    else
                    {
                      v299 = -1073741801;
                    }
                  }
                  v87 = v299 | 0x10000000;
                  LODWORD(v1458) = v87;
                  if ( v87 < 0 )
                    goto LABEL_571;
                  v1598 = 0LL;
                  v1502 = 0;
                  v1599 = 0LL;
                  v1503 = 0;
                  v1504 = 8;
                  v307 = RtlUIntAdd(8LL, (unsigned int)v1452, &v1504);
                  v87 = v307 | 0x10000000;
                  LODWORD(v1458) = v307 | 0x10000000;
                  if ( v307 >= 0 )
                  {
                    v309 = (v1504 + 7) & 0xFFFFFFF8;
                    if ( v309 >= v1504 )
                    {
                      v1506 = (v1504 + 7) & 0xFFFFFFF8;
                      v311 = RtlUIntAdd(v309, v308, &v1506);
                      v310 = v1505;
                      v87 = v311;
                      LODWORD(v1458) = v311;
                      if ( v311 >= 0 )
                        v310 = v1506;
                      v1505 = v310;
                    }
                    else
                    {
                      v310 = v1505;
                      v87 = -1073741675;
                      LODWORD(v1458) = -1073741675;
                    }
                    if ( v87 < 0 )
                      goto LABEL_571;
                    if ( !lpMem || (unsigned int)Size <= 1 )
                      goto LABEL_382;
                    v312 = (unsigned int *)lpMem;
                    v1600 = (unsigned int *)lpMem;
                    while ( 1 )
                    {
                      v313 = *v312;
                      LODWORD(v1458) = RtlULongLongAdd(v312, 4LL, &v1600);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                        break;
                      LODWORD(v1458) = RtlULongLongAdd(v1600, v313, &v1600);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                        break;
                      v312 = v1600;
                      if ( v314 != -1 )
                      {
                        LODWORD(v1458) = RtlULongLongAdd(v1600, 4LL, &v1600);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) == 0LL )
                        {
                          v316 = v1600;
                          v1502 = v315;
                          if ( !v315 )
                            v316 = 0LL;
                          v1600 = v316;
                          v1598 = v316;
                        }
                        break;
                      }
                    }
                    if ( v87 < 0 )
                      goto LABEL_571;
                    if ( (unsigned int)Size > 2 )
                    {
                      v317 = (unsigned int *)lpMem;
                      v1601 = (unsigned int *)lpMem;
                      while ( 1 )
                      {
                        v318 = *v317;
                        LODWORD(v1458) = RtlULongLongAdd(v317, 4LL, &v1601);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v1458) = RtlULongLongAdd(v1601, v318, &v1601);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          break;
                        v317 = v1601;
                        if ( (unsigned int)(v319 + 1) >= 2 )
                        {
                          LODWORD(v1458) = RtlULongLongAdd(v1601, 4LL, &v1601);
                          v87 = v1458;
                          if ( (v1458 & 0x80000000) == 0LL )
                          {
                            v321 = v1601;
                            v1503 = v320;
                            if ( !v320 )
                              v321 = 0LL;
                            v1601 = v321;
                            v1599 = v321;
                          }
                          break;
                        }
                      }
                      if ( v87 < 0 )
                        goto LABEL_571;
                      v1507 = 4;
                      LODWORD(v1458) = RtlUIntAdd(4LL, v310, &v1507);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL
                        || (LODWORD(v1458) = RtlUIntAdd(v1507, 4LL, &v1507), v87 = v1458, (v1458 & 0x80000000) != 0LL)
                        || (LODWORD(v1458) = RtlUIntAdd(v1507, v322, &v1507), v87 = v1458, (v1458 & 0x80000000) != 0LL)
                        || (LODWORD(v1458) = RtlUIntAdd(v1507, 4LL, &v1507), v87 = v1458, (v1458 & 0x80000000) != 0LL) )
                      {
                        v324 = v1508;
                      }
                      else
                      {
                        v87 = RtlUIntAdd(v1507, v323, &v1507);
                        LODWORD(v1458) = v87;
                        v324 = v1508;
                        if ( v87 >= 0 )
                          v324 = v1507;
                        v1508 = v324;
                      }
                      if ( v87 < 0 )
                        goto LABEL_571;
                      if ( v324 > 0x400000 )
                      {
                        v87 = -2147418113;
LABEL_570:
                        LODWORD(v1458) = v87;
                        goto LABEL_571;
                      }
                      LODWORD(v1498) = v324;
                    }
                    else
                    {
LABEL_382:
                      v87 = -1073741811;
                      LODWORD(v1458) = -1073741811;
                    }
                  }
                  if ( v87 < 0 )
                    goto LABEL_571;
                  v325 = v1498;
                  v326 = GetProcessHeap();
                  v327 = (int *)HeapAlloc(v326, 8u, v325);
                  if ( v327 )
                  {
                    v328 = v327;
                    v1453 = v327;
                    v87 = 0x10000000;
                  }
                  else
                  {
                    v87 = -805306345;
                    v328 = 0LL;
                  }
                  LODWORD(v1458) = v87;
                  if ( v87 < 0 )
                    goto LABEL_571;
                  if ( !v1434 || !v328 )
                  {
                    v87 = -2147024809;
                    goto LABEL_570;
                  }
                  v1703[0] = v1434;
                  v1704 = v1371;
                  v1705 = v1498;
                  v1703[1] = v328;
                  v1706 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v331 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v332 = ((__int64 (__fastcall *)(__int64, _QWORD *))v331)(134LL, v1703);
                    v330 = v1498;
                    v87 = v332 | 0x10000000;
                    if ( v332 >= 0 )
                      v330 = v1705;
                    LODWORD(v1498) = v330;
                  }
                  else
                  {
                    v329 = GetLastError();
                    LODWORD(v1458) = v329;
                    v87 = v329;
                    if ( v329 > 0 )
                    {
                      v87 = (unsigned __int16)v329 | 0x80070000;
                      LODWORD(v1458) = v87;
                    }
                    v330 = v1498;
                    if ( v87 < 0 )
                      goto LABEL_433;
                    v87 = -2147467259;
                  }
                  LODWORD(v1458) = v87;
LABEL_433:
                  if ( v87 == -805306333 )
                  {
                    v87 = -2147024774;
                    LODWORD(v1458) = -2147024774;
LABEL_571:
                    if ( v1451 )
                    {
                      v454 = GetProcessHeap();
                      HeapFree(v454, 0, v1451);
                    }
                    v455 = v1588;
                    if ( v1588 )
                    {
                      v456 = (void *)*((_QWORD *)v1588 + 1);
                      if ( v456 )
                      {
                        v457 = GetProcessHeap();
                        HeapFree(v457, 0, v456);
                        v455[1] = 0LL;
                      }
                      v458 = (void *)v455[3];
                      if ( v458 )
                      {
                        v459 = GetProcessHeap();
                        HeapFree(v459, 0, v458);
                        v455[3] = 0LL;
                      }
                      v460 = (void *)v455[5];
                      if ( v460 )
                      {
                        v461 = GetProcessHeap();
                        HeapFree(v461, 0, v460);
                        v455[5] = 0LL;
                      }
                      v462 = GetProcessHeap();
                      HeapFree(v462, 0, v455);
                      v1588 = 0LL;
                    }
                    if ( v1434 )
                    {
                      v463 = GetProcessHeap();
                      HeapFree(v463, 0, v1434);
                    }
                    if ( v1453 )
                    {
                      v464 = GetProcessHeap();
                      HeapFree(v464, 0, v1453);
                    }
                    v465 = v1456;
                    if ( v1456 )
                    {
                      v466 = (void *)*((_QWORD *)v1456 + 1);
                      if ( v466 )
                      {
                        v467 = GetProcessHeap();
                        HeapFree(v467, 0, v466);
                        *((_QWORD *)v1456 + 1) = 0LL;
                      }
                      v468 = (void *)v465[3];
                      if ( v468 )
                      {
                        v469 = GetProcessHeap();
                        HeapFree(v469, 0, v468);
                        v465[3] = 0LL;
                      }
                      v470 = (void *)v465[5];
                      if ( v470 )
                      {
                        v471 = GetProcessHeap();
                        HeapFree(v471, 0, v470);
                        v465[5] = 0LL;
                      }
                      v472 = GetProcessHeap();
                      HeapFree(v472, 0, v465);
                    }
                    if ( v1459 )
                    {
                      v473 = GetProcessHeap();
                      HeapFree(v473, 0, v1459);
                    }
                    if ( v87 < 0 )
                      goto LABEL_682;
                    if ( !LODWORD(v1688[0]) )
                      goto LABEL_687;
                    v474 = 4LL;
                    if ( v1688[1] )
                    {
                      v1611 = (int *)v1688[1];
                      LODWORD(v1458) = RtlULongLongAdd(v1688[1], 4LL, &v1611);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                      {
                        v475 = v1512;
                        v476 = v1612;
                      }
                      else
                      {
                        v476 = v1611;
                        v1512 = v475;
                        if ( !v475 )
                          v476 = 0LL;
                        v1611 = v476;
                        v1612 = v476;
                      }
                      if ( (v1458 & 0x80000000) != 0LL )
                        goto LABEL_682;
                      if ( v475 != (_DWORD)v474 )
                        goto LABEL_680;
                      v1531 = *v476;
                    }
                    else
                    {
                      v87 = -1073741811;
                      LODWORD(v1458) = -1073741811;
                    }
                    if ( v87 < 0 )
                      goto LABEL_682;
                    v87 = v1531;
                    if ( v1531 == -805306333 )
                      v87 = -2147024774;
                    LODWORD(v1458) = v87;
                    v1531 = v87;
                    if ( v87 != -2147024774 && v87 < 0 )
                      goto LABEL_682;
                    if ( LODWORD(v1688[0]) != 6 )
                      goto LABEL_687;
                    if ( v1688[1] )
                    {
                      v477 = (int *)v1688[1];
                      v478 = 0;
                      v1613 = (int *)v1688[1];
                      do
                      {
                        LODWORD(v1458) = RtlULongLongAdd(v477, v474, &v1613);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          goto LABEL_623;
                        LODWORD(v1458) = RtlULongLongAdd(v1613, v479, &v1613);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          goto LABEL_623;
                        v477 = v1613;
                        ++v478;
                      }
                      while ( !v478 );
                      v480 = *v1613;
                      LODWORD(v1458) = RtlULongLongAdd(v1613, v474, &v1613);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                      {
LABEL_623:
                        v480 = v1513;
                        v481 = v1614;
                        goto LABEL_624;
                      }
                      v481 = v1613;
                      v1513 = v480;
                      if ( !v480 )
                        v481 = 0LL;
                      v1613 = v481;
                      v1614 = v481;
LABEL_624:
                      if ( v87 < 0 )
                        goto LABEL_682;
                      if ( v480 != 8 )
                        goto LABEL_680;
                      v1615 = *(const wchar_t **)v481;
                    }
                    else
                    {
                      v87 = -1073741811;
                      LODWORD(v1458) = -1073741811;
                    }
                    if ( v87 < 0 )
                      goto LABEL_682;
                    if ( v1688[1] )
                    {
                      v482 = (int *)v1688[1];
                      v483 = 0;
                      v1616 = (int *)v1688[1];
                      do
                      {
                        LODWORD(v1458) = RtlULongLongAdd(v482, v474, &v1616);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          goto LABEL_638;
                        LODWORD(v1458) = RtlULongLongAdd(v1616, v484, &v1616);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) != 0LL )
                          goto LABEL_638;
                        v482 = v1616;
                        ++v483;
                      }
                      while ( v483 < 2 );
                      v485 = *v1616;
                      LODWORD(v1458) = RtlULongLongAdd(v1616, v474, &v1616);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                      {
LABEL_638:
                        v485 = v1514;
                        v486 = v1617;
                        goto LABEL_639;
                      }
                      v486 = v1616;
                      v1514 = v485;
                      if ( !v485 )
                        v486 = 0LL;
                      v1616 = v486;
                      v1617 = v486;
LABEL_639:
                      if ( v87 < 0 )
                        goto LABEL_682;
                      if ( v485 != (_DWORD)v474 )
                        goto LABEL_680;
                      v1515 = *v486;
                    }
                    else
                    {
                      v87 = -1073741811;
                      LODWORD(v1458) = -1073741811;
                    }
                    if ( v87 < 0 )
                      goto LABEL_682;
                    if ( !v1688[1] )
                    {
                      v87 = -1073741811;
                      goto LABEL_681;
                    }
                    v487 = v1688[1];
                    v488 = 0;
                    v1618 = v1688[1];
                    do
                    {
                      LODWORD(v1458) = RtlULongLongAdd(v487, v474, &v1618);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                        goto LABEL_653;
                      LODWORD(v1458) = RtlULongLongAdd(v1618, v489, &v1618);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                        goto LABEL_653;
                      v487 = v1618;
                      ++v488;
                    }
                    while ( v488 < 3 );
                    LODWORD(v1458) = RtlULongLongAdd(v1618, v474, &v1618);
                    v87 = v1458;
                    if ( (v1458 & 0x80000000) != 0LL )
                    {
LABEL_653:
                      v491 = v1619;
                      goto LABEL_654;
                    }
                    v491 = v1618;
                    v1516 = v490;
                    if ( !v490 )
                      v491 = 0LL;
                    v1618 = v491;
                    v1619 = v491;
LABEL_654:
                    if ( v87 < 0 )
                      goto LABEL_682;
                    v492 = (int *)v1688[1];
                    v1620 = (int *)v1688[1];
                    while ( 1 )
                    {
                      LODWORD(v1458) = RtlULongLongAdd(v492, 4LL, &v1620);
                      v87 = v1458;
                      if ( (v1458 & 0x80000000) != 0LL )
                        break;
                      LODWORD(v1458) = RtlULongLongAdd(v1620, v493, &v1620);
                      v87 = v1458;
                      v495 = 4;
                      if ( (v1458 & 0x80000000) != 0LL )
                        goto LABEL_664;
                      v492 = v1620;
                      if ( (unsigned int)(v494 + 1) >= 4 )
                      {
                        LODWORD(v1458) = RtlULongLongAdd(v1620, 4LL, &v1620);
                        v87 = v1458;
                        if ( (v1458 & 0x80000000) == 0LL )
                        {
                          v497 = v1620;
                          v1517 = v496;
                          if ( !v496 )
                            v497 = 0LL;
                          v1620 = v497;
                          v1621 = v497;
LABEL_665:
                          if ( v87 >= 0 )
                          {
                            if ( v496 == v495 )
                            {
                              v1518 = *v497;
                              goto LABEL_668;
                            }
LABEL_680:
                            v87 = -1073741789;
LABEL_681:
                            LODWORD(v1458) = v87;
LABEL_682:
                            v88 = v1420;
LABEL_227:
                            Size = 0LL;
                            v169 = lpMem;
                            if ( lpMem )
                            {
                              v170 = GetProcessHeap();
                              HeapFree(v170, 0, v169);
                              lpMem = 0LL;
                            }
                            v1688[0] = 0LL;
                            v171 = v1688[1];
                            if ( v1688[1] )
                            {
                              v172 = GetProcessHeap();
                              HeapFree(v172, 0, v171);
                              v1688[1] = 0LL;
                            }
                            if ( v88 )
                            {
                              v173 = GetProcessHeap();
                              HeapFree(v173, 0, v88);
                            }
                            if ( v1388 )
                            {
                              v174 = GetProcessHeap();
                              HeapFree(v174, 0, v1388);
                            }
                            if ( v87 < 0 )
                              goto LABEL_1659;
                            if ( !v1526 )
                              goto LABEL_1658;
                            v1624 = 0LL;
                            dword_180038AB0 = v1526;
                            ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
                            if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                              goto LABEL_1269;
                            v1461 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380F8[0])(
                                              0LL,
                                              0LL,
                                              1027LL);
                            if ( !v1461 )
                            {
                              GetLastError();
                              goto LABEL_1269;
                            }
                            v506 = off_180038098[0]();
                            v507 = dword_180038AB0;
                            qword_180038AA8 = v506;
                            LODWORD(v1454) = dword_180038AB0;
                            memset_0(&v1740, 0, 0x70uLL);
                            v1520 = 1;
                            v1455 = 0LL;
                            v1689 = 0LL;
                            v1776 = 0LL;
                            v1774 = 0LL;
                            v1777 = 0;
                            v1775 = 0LL;
                            Src = 0LL;
                            v1571 = 0LL;
                            while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                              ;
                            v508 = dword_180038AC0;
                            if ( !dword_180038AC0 )
                            {
                              v1446 = 0;
                              LODWORD(v1452) = 0;
                              v1371 = 0;
                              v1626 = 0LL;
                              v1627 = 0LL;
                              v509 = (char *)MemoryAlloc(0x338uLL);
                              v1389 = (unsigned __int16 *)v509;
                              if ( v509 )
                              {
                                v510 = 103LL;
                                v511 = 0;
                                v512 = v509 + 7;
                                v513 = 0;
                                v514 = (unsigned __int8 *)&unk_18002EE82;
                                v515 = 0;
                                v516 = -1;
                                do
                                {
                                  v517 = *(v514 - 1) | (*(v514 - 2) << 8);
                                  v518 = v514[2] << 8;
                                  v519 = *v514;
                                  v514 += 8;
                                  v520 = *(v514 - 7) | ((v519 | (v517 << 8)) << 8);
                                  v521 = v520 ^ v515;
                                  v522 = *(v514 - 3) | ((*(v514 - 4) | ((*(v514 - 5) | v518) << 8)) << 8);
                                  v523 = v522 ^ v521 ^ v513 ^ 0xAC987321;
                                  v524 = (__ROL4__(v523, 10) + 4991 * __ROL4__(v523 + 1419157410, 5)) ^ v521;
                                  v525 = (43881 * __ROR4__(v524 + 133239679, 9) - __ROL4__(v524, 2)) ^ v523;
                                  v526 = (24670 * v525 - (v525 >> 13) - 123127970) ^ v524;
                                  v527 = (2033 * __ROL4__(v526 ^ 0xAB69, 6) - __ROL4__(v526, 2)) ^ v525;
                                  v528 = (133239679 - (v527 ^ 0xAB69605E)) ^ v526;
                                  v529 = (43881 * (v528 ^ 0x137F)) ^ __ROR4__(v528, 6) ^ v527;
                                  v530 = (__ROL4__(v529, 2) + 24670 * __ROR4__(v529 + 133239679, 15)) ^ v528;
                                  v531 = (2033 * __ROR4__(v530 + 1419157410, 14) - __ROL4__(v530, 8)) ^ v529;
                                  v532 = __ROR4__(v531, 10) ^ (4991 * __ROR4__(v531 ^ 0xAB69605E, 12)) ^ v530;
                                  v533 = (v532 >> 10) ^ (43881 * (v532 ^ 0x7F1)) ^ v531;
                                  v534 = (2033 * (__ROR4__(~v533, 5) + 24670)) ^ v532;
                                  v535 = v533 ^ (v534 - 2033) ^ 0xAB69605E;
                                  v536 = ((v535 >> 2) + 4991 * __ROL4__(v533 ^ (v534 - 2033) ^ 0xAB6967AF, 2)) ^ v534;
                                  v537 = (__ROL4__(v536, 7) + 43881 * __ROR4__(v536 - 133239679, 6)) ^ v535;
                                  v538 = (24670 * (v537 ^ 0x137F) + __ROR4__(v537, 9)) ^ v536;
                                  v539 = (__ROL4__(v538, 7) + 2033 * __ROL4__(v538 ^ 0xAB69, 5)) ^ v537;
                                  v540 = v538 ^ v539 ^ 0xAC987321;
                                  v541 = (4991 * __ROR4__(v540, 3) - 219010071) ^ v539;
                                  v542 = (24670 * __ROR4__(v541 - 133239679, 1) - __ROR4__(v541, 6)) ^ v540;
                                  v543 = (__ROL4__(v542, 14) + 2033 * __ROL4__(v542 - 1419157410, 3)) ^ v541;
                                  v544 = (4991 * __ROL4__(v543 - 1419157410, 15) - __ROR4__(v543, 14)) ^ v542;
                                  v545 = (v544 >> 3) ^ (43881 * (v544 ^ 0x605E)) ^ v543;
                                  v546 = 24670 * __ROL4__(v545 ^ 0x7F1137F, 4);
                                  v547 = v545;
                                  v548 = v516 ^ v545;
                                  v516 = v522;
                                  v549 = v511 ^ v544 ^ __ROL4__(v547, 2) ^ v546;
                                  v511 = v520;
                                  *(v512 - 4) = v549;
                                  *v512 = v548;
                                  v512 += 8;
                                  v550 = __ROR4__(v549, 8);
                                  *(v512 - 13) = v550;
                                  v551 = __ROR4__(v548, 8);
                                  *(v512 - 9) = v551;
                                  v552 = __ROR4__(v550, 8);
                                  *(v512 - 14) = v552;
                                  v553 = __ROR4__(v551, 8);
                                  *(v512 - 10) = v553;
                                  v554 = __ROR4__(v552, 8);
                                  v555 = __ROR4__(v553, 8);
                                  *(v512 - 15) = v554;
                                  *(v512 - 11) = v555;
                                  v513 = __ROR4__(v555, 8);
                                  v515 = __ROR4__(v554, 8);
                                  --v510;
                                }
                                while ( v510 );
                                v556 = 0;
                                v0 = 0;
                                v507 = (unsigned int)v1454;
                                v557 = 0LL;
                                v87 = v1458;
                                v558 = v1389;
                                do
                                  v556 ^= *((_BYTE *)v1389 + v557++);
                                while ( v557 < 0x338 );
                                if ( v556 == 64LL )
                                {
                                  v559 = 0;
                                  v1626 = (LPCWSTR)v1389;
                                  v558 = 0LL;
                                  v1627 = 824LL;
                                }
                                else
                                {
                                  v559 = -1073425151;
                                }
                                if ( v558 )
                                  MemoryFree(v558);
                                if ( v559 >= 0 )
                                {
                                  v560 = v1626;
                                  HIBYTE(v1626[v1627 / 2 - 1]) = 0;
                                  memset_0(&unk_180038B80, 0, 0x60uLL);
                                  while ( 1 )
                                  {
                                    if ( !*(_BYTE *)v560 )
                                    {
LABEL_730:
                                      v574 = (int)v1452;
                                      goto LABEL_732;
                                    }
                                    v561 = v560;
                                    v562 = -1LL;
                                    do
                                      ++v562;
                                    while ( v560[v562] );
                                    v563 = &v560[v562];
                                    v564 = (char *)&unk_180038B80 + 24 * v1371;
                                    if ( !GetModuleHandleExW(0, v561, (HMODULE *)v564) )
                                      goto LABEL_731;
                                    v565 = *(HMODULE *)v564;
                                    v566 = 0;
                                    LODWORD(v1452) = 0;
                                    if ( *(_WORD *)v565 != 23117 )
                                      break;
                                    v567 = *((int *)v565 + 15);
                                    if ( (unsigned int)v567 >= 0x10000000 )
                                      break;
                                    v568 = *(_QWORD *)v564 + v567;
                                    if ( v568 < *(_QWORD *)v564 || *(_DWORD *)v568 != 17744 )
                                      break;
                                    if ( ((*(_WORD *)(v568 + 24) - 267) & 0xFEFF) != 0 )
                                    {
                                      v566 = -1073741811;
                                      goto LABEL_715;
                                    }
                                    *(_QWORD *)(v564 + 12) = *(_QWORD *)(v568 + 136);
                                    *((_DWORD *)v564 + 2) = *(_DWORD *)(v568 + 80);
LABEL_722:
                                    v569 = *(_DWORD *)(v563 + 1);
                                    v570 = 0;
                                    v560 = v563 + 3;
                                    v1363 = v569;
                                    for ( n = 0; v570 < v1363; n = v570 )
                                    {
                                      v571 = (const CHAR *)v560;
                                      v572 = -1LL;
                                      do
                                        ++v572;
                                      while ( *((_BYTE *)v560 + v572) );
                                      v560 = (LPCWSTR)((char *)v560 + v572 + 1);
                                      if ( v566 >= 0 )
                                      {
                                        v573 = GetProcAddress(*(HMODULE *)v564, v571);
                                        if ( !v573 )
                                          goto LABEL_730;
                                        off_180038000[v1446] = v573;
                                        v566 = (int)v1452;
                                        v570 = n;
                                      }
                                      ++v1446;
                                      ++v570;
                                    }
                                    ++v1371;
                                  }
                                  v566 = -1073741701;
LABEL_715:
                                  LODWORD(v1452) = v566;
                                  goto LABEL_722;
                                }
                              }
LABEL_731:
                              v574 = -1073741702;
LABEL_732:
                              if ( v1626 )
                              {
                                v575 = GetProcessHeap();
                                HeapFree(v575, 0, (LPVOID)v1626);
                              }
                              if ( v574 < 0 )
                              {
                                v576 = (HMODULE *)&unk_180038B80;
                                v577 = 4LL;
                                do
                                {
                                  if ( *v576 )
                                    FreeLibrary(*v576);
                                  v576 += 3;
                                  --v577;
                                }
                                while ( v577 );
                                memset_0(&unk_180038B80, 0, 0x60uLL);
                                memcpy_0(off_180038000, off_18002D340, 0x170uLL);
LABEL_742:
                                v1447 = 0;
                                _InterlockedExchange(&dword_180038BF8, 0);
                                v1628 = 0LL;
                                v1698 = 0LL;
                                LODWORD(v1452) = 0;
                                v1390 = 0LL;
                                v1421 = 0LL;
                                v1451 = 0LL;
                                while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                                  ;
                                v578 = dword_180038AC0;
                                if ( !dword_180038AC0 )
                                {
                                  v1371 = 0;
                                  v1364 = 0;
                                  v1380 = 0;
                                  v1629 = 0LL;
                                  v1630 = 0LL;
                                  LODWORD(v1459) = 0;
                                  v579 = (char *)MemoryAlloc(0x338uLL);
                                  v1435 = (const WCHAR *)v579;
                                  if ( v579 )
                                  {
                                    v580 = 103LL;
                                    v581 = 0;
                                    v582 = v579 + 7;
                                    v583 = 0;
                                    v584 = (unsigned __int8 *)&unk_18002EE82;
                                    v585 = 0;
                                    v586 = -1;
                                    do
                                    {
                                      v587 = *(v584 - 1) | (*(v584 - 2) << 8);
                                      v588 = v584[2] << 8;
                                      v589 = *v584;
                                      v584 += 8;
                                      v590 = *(v584 - 7) | ((v589 | (v587 << 8)) << 8);
                                      v591 = v590 ^ v585;
                                      v592 = *(v584 - 3) | ((*(v584 - 4) | ((*(v584 - 5) | v588) << 8)) << 8);
                                      v593 = v591 ^ v592 ^ v583 ^ 0xAC987321;
                                      v594 = (__ROL4__(v593, 10) + 4991 * __ROL4__(v593 + 1419157410, 5)) ^ v591;
                                      v595 = (43881 * __ROR4__(v594 + 133239679, 9) - __ROL4__(v594, 2)) ^ v593;
                                      v596 = (24670 * v595 - (v595 >> 13) - 123127970) ^ v594;
                                      v597 = (2033 * __ROL4__(v596 ^ 0xAB69, 6) - __ROL4__(v596, 2)) ^ v595;
                                      v598 = (133239679 - (v597 ^ 0xAB69605E)) ^ v596;
                                      v599 = (43881 * (v598 ^ 0x137F)) ^ __ROR4__(v598, 6) ^ v597;
                                      v600 = (__ROL4__(v599, 2) + 24670 * __ROR4__(v599 + 133239679, 15)) ^ v598;
                                      v601 = (2033 * __ROR4__(v600 + 1419157410, 14) - __ROL4__(v600, 8)) ^ v599;
                                      v602 = __ROR4__(v601, 10) ^ (4991 * __ROR4__(v601 ^ 0xAB69605E, 12)) ^ v600;
                                      v603 = (v602 >> 10) ^ (43881 * (v602 ^ 0x7F1)) ^ v601;
                                      v604 = (2033 * (__ROR4__(~v603, 5) + 24670)) ^ v602;
                                      v605 = v603 ^ (v604 - 2033) ^ 0xAB69605E;
                                      v606 = ((v605 >> 2) + 4991 * __ROL4__(v603 ^ (v604 - 2033) ^ 0xAB6967AF, 2)) ^ v604;
                                      v607 = (__ROL4__(v606, 7) + 43881 * __ROR4__(v606 - 133239679, 6)) ^ v605;
                                      v608 = (24670 * (v607 ^ 0x137F) + __ROR4__(v607, 9)) ^ v606;
                                      v609 = (__ROL4__(v608, 7) + 2033 * __ROL4__(v608 ^ 0xAB69, 5)) ^ v607;
                                      v610 = v609 ^ v608 ^ 0xAC987321;
                                      v611 = (4991 * __ROR4__(v610, 3) - 219010071) ^ v609;
                                      v612 = (24670 * __ROR4__(v611 - 133239679, 1) - __ROR4__(v611, 6)) ^ v610;
                                      v613 = (__ROL4__(v612, 14) + 2033 * __ROL4__(v612 - 1419157410, 3)) ^ v611;
                                      v614 = (4991 * __ROL4__(v613 - 1419157410, 15) - __ROR4__(v613, 14)) ^ v612;
                                      v615 = (v614 >> 3) ^ (43881 * (v614 ^ 0x605E)) ^ v613;
                                      v616 = 24670 * __ROL4__(v615 ^ 0x7F1137F, 4);
                                      v617 = v615;
                                      v618 = v586 ^ v615;
                                      v586 = v592;
                                      v619 = v581 ^ __ROL4__(v617, 2) ^ v616;
                                      v581 = v590;
                                      v620 = v619 ^ v614;
                                      *(v582 - 4) = v620;
                                      *v582 = v618;
                                      v582 += 8;
                                      v621 = __ROR4__(v620, 8);
                                      *(v582 - 13) = v621;
                                      v622 = __ROR4__(v618, 8);
                                      *(v582 - 9) = v622;
                                      v623 = __ROR4__(v621, 8);
                                      *(v582 - 14) = v623;
                                      v624 = __ROR4__(v622, 8);
                                      *(v582 - 10) = v624;
                                      v625 = __ROR4__(v623, 8);
                                      v626 = __ROR4__(v624, 8);
                                      *(v582 - 15) = v625;
                                      *(v582 - 11) = v626;
                                      v583 = __ROR4__(v626, 8);
                                      v585 = __ROR4__(v625, 8);
                                      --v580;
                                    }
                                    while ( v580 );
                                    v627 = 0;
                                    v0 = 0;
                                    v507 = (unsigned int)v1454;
                                    v628 = 0LL;
                                    v87 = v1458;
                                    v629 = (WCHAR *)v1435;
                                    do
                                      v627 ^= *((_BYTE *)v1435 + v628++);
                                    while ( v628 < 0x338 );
                                    if ( v627 == 64LL )
                                    {
                                      v630 = (int)v1459;
                                      v1629 = v1435;
                                      v629 = 0LL;
                                      v1630 = 824LL;
                                    }
                                    else
                                    {
                                      v630 = -1073425151;
                                    }
                                    if ( v629 )
                                      MemoryFree(v629);
                                    if ( v630 >= 0 )
                                    {
                                      v631 = v1629;
                                      HIBYTE(v1629[v1630 / 2 - 1]) = 0;
                                      memset_0(&unk_180038B80, 0, 0x60uLL);
                                      while ( 1 )
                                      {
                                        if ( !*(_BYTE *)v631 )
                                        {
LABEL_778:
                                          v644 = v1364;
                                          goto LABEL_780;
                                        }
                                        v632 = v631;
                                        v633 = -1LL;
                                        do
                                          ++v633;
                                        while ( v631[v633] );
                                        v634 = &v631[v633];
                                        v635 = (char *)&unk_180038B80 + 24 * v1380;
                                        if ( !GetModuleHandleExW(0, v632, (HMODULE *)v635) )
                                          goto LABEL_779;
                                        v636 = 0;
                                        v1364 = 0;
                                        if ( **(_WORD **)v635 != 23117 )
                                          break;
                                        v637 = *(int *)(*(_QWORD *)v635 + 60LL);
                                        if ( (unsigned int)v637 >= 0x10000000 )
                                          break;
                                        v638 = *(_QWORD *)v635 + v637;
                                        if ( v638 < *(_QWORD *)v635 || *(_DWORD *)v638 != 17744 )
                                          break;
                                        if ( ((*(_WORD *)(v638 + 24) - 267) & 0xFEFF) != 0 )
                                        {
                                          v636 = -1073741811;
                                          goto LABEL_763;
                                        }
                                        *(_QWORD *)(v635 + 12) = *(_QWORD *)(v638 + 136);
                                        *((_DWORD *)v635 + 2) = *(_DWORD *)(v638 + 80);
LABEL_770:
                                        v639 = *(_DWORD *)(v634 + 1);
                                        v640 = 0;
                                        v631 = v634 + 3;
                                        LODWORD(v1459) = v639;
                                        LODWORD(v1454) = 0;
                                        if ( v639 )
                                        {
                                          do
                                          {
                                            v641 = (const CHAR *)v631;
                                            v642 = -1LL;
                                            do
                                              ++v642;
                                            while ( *((_BYTE *)v631 + v642) );
                                            v631 = (LPCWSTR)((char *)v631 + v642 + 1);
                                            if ( v636 >= 0 )
                                            {
                                              v643 = GetProcAddress(*(HMODULE *)v635, v641);
                                              if ( !v643 )
                                                goto LABEL_778;
                                              off_180038000[v1371] = v643;
                                              v636 = v1364;
                                              v640 = (unsigned int)v1454;
                                            }
                                            ++v1371;
                                            LODWORD(v1454) = ++v640;
                                          }
                                          while ( v640 < (unsigned int)v1459 );
                                        }
                                        ++v1380;
                                      }
                                      v636 = -1073741701;
LABEL_763:
                                      v1364 = v636;
                                      goto LABEL_770;
                                    }
                                  }
LABEL_779:
                                  v644 = -1073741702;
LABEL_780:
                                  if ( v1629 )
                                  {
                                    v645 = GetProcessHeap();
                                    HeapFree(v645, 0, (LPVOID)v1629);
                                  }
                                  if ( v644 < 0 )
                                  {
                                    v646 = (HMODULE *)&unk_180038B80;
                                    v647 = 4LL;
                                    do
                                    {
                                      if ( *v646 )
                                        FreeLibrary(*v646);
                                      v646 += 3;
                                      --v647;
                                    }
                                    while ( v647 );
                                    memset_0(&unk_180038B80, 0, 0x60uLL);
                                    memcpy_0(off_180038000, off_18002D340, 0x170uLL);
LABEL_790:
                                    _InterlockedExchange(&dword_180038BF8, 0);
                                    LODWORD(v1459) = v507 & 0xF;
                                    v1814[0] = (v507 >> 4) & 0xF;
                                    v1814[1] = (v507 >> 8) & 0xF;
                                    v1689 = 0LL;
                                    v1814[2] = (v507 >> 12) & 0xF;
                                    v1436 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380F8[0])(
                                                      0LL,
                                                      0LL,
                                                      1027LL);
                                    LODWORD(v1454) = 0xFFFFFF;
                                    if ( !v1436 )
                                    {
                                      v648 = GetLastError();
                                      v649 = v648;
                                      if ( v648 > 0 )
                                        v649 = (unsigned __int16)v648 | 0x80070000;
                                      if ( v649 >= 0 )
                                        v649 = -2147467259;
LABEL_985:
                                      v784 = 1;
                                      while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                                        ;
                                      v785 = dword_180038AC0;
                                      if ( dword_180038AC0 > 0 )
                                      {
                                        --dword_180038AC0;
                                        if ( v785 == 1 )
                                        {
                                          v786 = 4LL;
                                          v787 = (HMODULE *)&unk_180038B80;
                                          do
                                          {
                                            if ( *v787 )
                                              FreeLibrary(*v787);
                                            v787 += 3;
                                            --v786;
                                          }
                                          while ( v786 );
                                          memset_0(&unk_180038B80, 0, 0x60uLL);
                                          memcpy_0(off_180038000, off_18002D340, 0x170uLL);
                                          v784 = 1;
                                        }
                                      }
                                      _InterlockedExchange(&dword_180038BF8, 0);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1628);
                                      if ( v649 < 0 )
                                        goto LABEL_1188;
                                      v788 = v1689;
                                      v1637 = v1689;
                                      memset_0(v1713, 0, 0x68uLL);
                                      v789 = v1461;
                                      v790 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038050[0])(v1461, 7LL);
                                      if ( !v790
                                        || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180038068[0])(
                                              v790,
                                              104LL,
                                              v1713)
                                        || v1716 != 32
                                        || !v1717
                                        || v1714 <= 0
                                        || v1715 <= 0 )
                                      {
                                        v784 = 0;
                                      }
                                      v1520 = v784;
                                      v791 = v784 == 0;
                                      v792 = (int)v1459;
                                      if ( !v791 || (_DWORD)v1459 == 1 )
                                      {
                                        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180038150)(
                                          &v1749,
                                          v788,
                                          HIDWORD(v1637));
                                        ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180038150)(
                                          &v1750,
                                          v788,
                                          HIDWORD(v1637));
                                        if ( v792 == 1 )
                                          v1571 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_180038028[0])(v1741 == 0 ? 0xB26720 : 0);
                                      }
                                      v1449 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038080)(v789, 1LL);
                                      v793 = 2064;
                                      if ( v1740 )
                                        v793 = 133138;
                                      LODWORD(v1452) = v793;
                                      if ( v1520 )
                                      {
                                        v794 = v1742;
                                        v1373 = v1741;
                                        v1394 = v1745;
                                        v1407 = v1742;
                                        memset_0(v1718, 0, 0x68uLL);
                                        memset_0(v1722, 0, 0x68uLL);
                                        v1422 = 0LL;
                                        v1368 = 0;
                                        v1383 = 0;
                                        v1780 = 0LL;
                                        v1781 = 0;
                                        v1778 = 0LL;
                                        v1779 = 0LL;
                                        v1765 = 0LL;
                                        if ( !v794 )
                                          goto LABEL_1186;
                                        v795 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038050[0])(v789, 7LL);
                                        if ( v795 )
                                        {
                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180038068[0])(
                                                 v795,
                                                 104LL,
                                                 v1718) )
                                          {
                                            v1422 = v1721;
                                            v1368 = v1719;
                                            v1383 = v1720;
                                          }
                                          v796 = ((__int64 (__fastcall *)(LPVOID))off_180038010[0])(v789);
                                          v797 = v796;
                                          if ( v796 )
                                          {
                                            DWORD1(v1778) = DWORD2(v1749) - v1749;
                                            v798 = 0;
                                            DWORD2(v1778) = DWORD1(v1749) - HIDWORD(v1749);
                                            v1638 = 0LL;
                                            LODWORD(v1456) = 0;
                                            v1779 = 0LL;
                                            v1780 = 0LL;
                                            v1781 = 0;
                                            LODWORD(v1778) = 40;
                                            HIDWORD(v1778) = 2097153;
                                            v1451 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180038018[0])(
                                                                          v796,
                                                                          &v1778,
                                                                          0LL,
                                                                          &v1638,
                                                                          0LL,
                                                                          0);
                                            v799 = v1451;
                                            if ( v1451 )
                                            {
                                              v801 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, _BYTE *))off_180038068[0])(
                                                       v1451,
                                                       104LL,
                                                       v1722);
                                              v802 = 0LL;
                                              if ( v801 )
                                                v802 = v1723;
                                              DWORD2(v1765) = DWORD2(v1749) - v1749;
                                              HIDWORD(v1765) = HIDWORD(v1749) - DWORD1(v1749);
                                              v1437 = v802;
                                              ((void (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                v797,
                                                v799);
                                              ((void (__fastcall *)(__int64, __int64))off_180038080)(v797, 1LL);
                                              v1395 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                                            v797,
                                                                            v1394);
                                              v803 = ((__int64 (__fastcall *)(_QWORD))off_180038070[0])(0LL);
                                              ((void (__fastcall *)(__int64, __int128 *, __int64))off_1800380E8[0])(
                                                v797,
                                                &v1765,
                                                v803);
                                              ((void (__fastcall *)(__int64, void *, __int64, __int128 *, _DWORD, _QWORD))off_1800380D8)(
                                                v797,
                                                v1407,
                                                0xFFFFFFFFLL,
                                                &v1765,
                                                (_DWORD)v1452,
                                                0LL);
                                              if ( (_DWORD)v1459 == 1 )
                                              {
                                                if ( v1373 )
                                                  v1374 = ((__int64 (__fastcall *)(__int64))off_180038118[0])(8LL);
                                                else
                                                  v1374 = 0xFFFFFF;
                                              }
                                              else
                                              {
                                                v1374 = -5723992;
                                              }
                                              v804 = 0;
                                              v805 = -(int)v1749;
                                              v806 = 0;
                                              if ( (int)v1749 >= 0 )
                                              {
                                                v804 = v1749;
                                                v805 = 0;
                                              }
                                              v807 = -DWORD1(v1749);
                                              if ( (SDWORD1(v1749) & 0x80000000) == 0 )
                                              {
                                                v806 = DWORD1(v1749);
                                                v807 = 0;
                                              }
                                              v808 = DWORD2(v1765) - v805;
                                              if ( DWORD2(v1765) - v805 >= v1368 - v804 )
                                                v808 = v1368 - v804;
                                              v809 = HIDWORD(v1765) - v807;
                                              if ( HIDWORD(v1765) - v807 >= v1383 - v806 )
                                                v809 = v1383 - v806;
                                              if ( v808 > 0 && v809 > 0 )
                                              {
                                                v1384 = 0;
                                                v810 = (SIZE_T)&v1437[4 * v805 + 4 * (__int64)(v807 * DWORD2(v1765))];
                                                v1408 = v810;
                                                v811 = &v1422[2 * v804 + 2 * (__int64)(v806 * v1368)];
                                                v812 = 4LL * SDWORD2(v1765);
                                                v1453 = (LPVOID)(4LL * v1368);
                                                v1423 = v811;
                                                do
                                                {
                                                  v1369 = 0;
                                                  v813 = (char *)v811 - v810;
                                                  v814 = (unsigned __int8 *)(v810 + 2);
                                                  for ( ii = 0; ii < v808; v1369 = ii )
                                                  {
                                                    if ( (unsigned __int8)((*v814
                                                                          + *(v814 - 2)
                                                                          + 2 * (unsigned int)*(v814 - 1)) >> 2) != 0xFF )
                                                    {
                                                      v816 = (unsigned __int8)~((*v814
                                                                               + *(v814 - 2)
                                                                               + 2 * (unsigned int)*(v814 - 1)) >> 2);
                                                      v814[(_QWORD)v813] -= ~((*v814
                                                                             + *(v814 - 2)
                                                                             + 2 * (unsigned int)*(v814 - 1)) >> 2)
                                                                          * (v1374 - v814[(_QWORD)v813]);
                                                      v817 = v814[(_QWORD)v813 - 1];
                                                      v818 = (unsigned __int64)(2155905153LL
                                                                              * v816
                                                                              * (BYTE1(v1374) - v817)) >> 32;
                                                      v814[(_QWORD)v813 - 1] = v817 + (v818 >> 7 < 0) + (v818 >> 7);
                                                      v819 = v814[(_QWORD)v813 - 2];
                                                      v820 = (unsigned __int64)(2155905153LL
                                                                              * v816
                                                                              * (BYTE2(v1374) - v819)) >> 32;
                                                      v814[(_QWORD)v813 - 2] = v819 + (v820 >> 7 < 0) + (v820 >> 7);
                                                      ii = v1369;
                                                      v814[(_QWORD)v813 + 1] += v816
                                                                              * (255 - v814[(_QWORD)v813 + 1])
                                                                              / 255;
                                                    }
                                                    ++ii;
                                                    v814 += 4;
                                                  }
                                                  v810 = v812 + v1408;
                                                  v811 = (unsigned __int16 *)((char *)v1423 + (_QWORD)v1453);
                                                  v1408 += v812;
                                                  v1423 = (unsigned __int16 *)((char *)v1423 + (_QWORD)v1453);
                                                  ++v1384;
                                                }
                                                while ( v1384 < v809 );
                                                v87 = v1458;
                                                v798 = (int)v1456;
                                              }
                                              ((void (__fastcall *)(unsigned __int16 *))off_180038038)(v1451);
                                              if ( v1395 )
                                                ((void (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                  v797,
                                                  v1395);
                                            }
                                            else
                                            {
                                              v800 = GetLastError();
                                              v798 = v800;
                                              if ( v800 > 0 )
                                                v798 = (unsigned __int16)v800 | 0x80070000;
                                              if ( v798 >= 0 )
                                                v798 = -2147467259;
                                            }
                                            ((void (__fastcall *)(__int64))off_180038030[0])(v797);
                                            if ( v798 < 0 )
                                              goto LABEL_1186;
                                            v821 = v1743;
                                            LODWORD(v1456) = v1741;
                                            v1396 = v1746;
                                            v1409 = v1743;
                                            memset_0(v1724, 0, 0x68uLL);
                                            memset_0(v1728, 0, 0x68uLL);
                                            v1424 = 0LL;
                                            v1375 = 0;
                                            v1370 = 0;
                                            v1784 = 0LL;
                                            v1785 = 0;
                                            v1782 = 0LL;
                                            v1783 = 0LL;
                                            v1759 = 0LL;
                                            if ( !v821 )
                                              goto LABEL_1186;
                                            v822 = v1461;
                                            v823 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038050[0])(
                                                     v1461,
                                                     7LL);
                                            if ( v823 )
                                            {
                                              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180038068[0])(
                                                     v823,
                                                     104LL,
                                                     v1724) )
                                              {
                                                v1424 = v1727;
                                                v1375 = v1725;
                                                v1370 = v1726;
                                              }
                                              v824 = ((__int64 (__fastcall *)(LPVOID))off_180038010[0])(v822);
                                              v825 = v824;
                                              if ( v824 )
                                              {
                                                DWORD1(v1782) = DWORD2(v1750) - v1750;
                                                DWORD2(v1782) = DWORD1(v1750) - HIDWORD(v1750);
                                                v826 = 0;
                                                v1639 = 0LL;
                                                v1783 = 0LL;
                                                v1784 = 0LL;
                                                v1785 = 0;
                                                LODWORD(v1782) = 40;
                                                HIDWORD(v1782) = 2097153;
                                                v1451 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180038018[0])(
                                                                              v824,
                                                                              &v1782,
                                                                              0LL,
                                                                              &v1639,
                                                                              0LL,
                                                                              0);
                                                v827 = v1451;
                                                if ( !v1451 )
                                                {
                                                  v828 = GetLastError();
                                                  v826 = v828;
                                                  if ( v828 > 0 )
                                                    v826 = (unsigned __int16)v828 | 0x80070000;
                                                  if ( v826 >= 0 )
                                                    v826 = -2147467259;
                                                  goto LABEL_1083;
                                                }
                                                v829 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, _BYTE *))off_180038068[0])(
                                                         v1451,
                                                         104LL,
                                                         v1728);
                                                v830 = 0LL;
                                                if ( v829 )
                                                  v830 = v1729;
                                                DWORD2(v1759) = DWORD2(v1750) - v1750;
                                                HIDWORD(v1759) = HIDWORD(v1750) - DWORD1(v1750);
                                                v1438 = v830;
                                                ((void (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                  v825,
                                                  v827);
                                                ((void (__fastcall *)(__int64, __int64))off_180038080)(v825, 1LL);
                                                v1397 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                                              v825,
                                                                              v1396);
                                                v831 = ((__int64 (__fastcall *)(_QWORD))off_180038070[0])(0LL);
                                                ((void (__fastcall *)(__int64, __int128 *, __int64))off_1800380E8[0])(
                                                  v825,
                                                  &v1759,
                                                  v831);
                                                ((void (__fastcall *)(__int64, void *, __int64, __int128 *, _DWORD, _QWORD))off_1800380D8)(
                                                  v825,
                                                  v1409,
                                                  0xFFFFFFFFLL,
                                                  &v1759,
                                                  (_DWORD)v1452,
                                                  0LL);
                                                if ( (_DWORD)v1459 == 1 )
                                                {
                                                  if ( (_DWORD)v1456 )
                                                  {
                                                    v832 = ((__int64 (__fastcall *)(__int64))off_180038118[0])(8LL);
                                                    goto LABEL_1063;
                                                  }
                                                  LODWORD(v1456) = 0xFFFFFF;
                                                }
                                                else
                                                {
                                                  v832 = -5723992;
LABEL_1063:
                                                  LODWORD(v1456) = v832;
                                                  LODWORD(v1454) = v832;
                                                }
                                                v833 = 0;
                                                v834 = -(int)v1750;
                                                v835 = 0;
                                                if ( (int)v1750 >= 0 )
                                                {
                                                  v833 = v1750;
                                                  v834 = 0;
                                                }
                                                v836 = -DWORD1(v1750);
                                                if ( (SDWORD1(v1750) & 0x80000000) == 0 )
                                                {
                                                  v835 = DWORD1(v1750);
                                                  v836 = 0;
                                                }
                                                v837 = DWORD2(v1759) - v834;
                                                if ( DWORD2(v1759) - v834 >= v1375 - v833 )
                                                  v837 = v1375 - v833;
                                                LODWORD(v1459) = v837;
                                                v838 = HIDWORD(v1759) - v836;
                                                if ( HIDWORD(v1759) - v836 >= v1370 - v835 )
                                                  v838 = v1370 - v835;
                                                if ( v837 > 0 && v838 > 0 )
                                                {
                                                  v839 = (int)v1459;
                                                  LODWORD(v1452) = 0;
                                                  v840 = (SIZE_T)&v1438[4 * v834 + 4 * (__int64)(v836 * DWORD2(v1759))];
                                                  v1410 = v840;
                                                  v841 = &v1424[2 * v833 + 2 * (__int64)(v835 * v1375)];
                                                  v1439 = 4LL * SDWORD2(v1759);
                                                  v1453 = (LPVOID)(4LL * v1375);
                                                  v1425 = v841;
                                                  do
                                                  {
                                                    v842 = (char)v1454;
                                                    v843 = (unsigned __int8 *)(v840 + 2);
                                                    LODWORD(v1459) = 0;
                                                    v844 = (char *)v841 - v840;
                                                    v845 = 0;
                                                    do
                                                    {
                                                      if ( (unsigned __int8)((*v843
                                                                            + *(v843 - 2)
                                                                            + 2 * (unsigned int)*(v843 - 1)) >> 2) != 0xFF )
                                                      {
                                                        v846 = (unsigned __int8)~((*v843
                                                                                 + *(v843 - 2)
                                                                                 + 2 * (unsigned int)*(v843 - 1)) >> 2);
                                                        v847 = BYTE1(v1456);
                                                        v843[(_QWORD)v844] -= ~((*v843
                                                                               + *(v843 - 2)
                                                                               + 2 * (unsigned int)*(v843 - 1)) >> 2)
                                                                            * (v842 - v843[(_QWORD)v844]);
                                                        v848 = v843[(_QWORD)v844 - 1];
                                                        v849 = (unsigned __int64)(2155905153LL * v846 * (v847 - v848)) >> 32;
                                                        v850 = BYTE2(v1456);
                                                        v843[(_QWORD)v844 - 1] = v848 + (v849 >> 7 < 0) + (v849 >> 7);
                                                        v851 = v843[(_QWORD)v844 - 2];
                                                        v852 = (unsigned __int64)(2155905153LL * v846 * (v850 - v851)) >> 32;
                                                        v843[(_QWORD)v844 - 2] = v851 + (v852 >> 7 < 0) + (v852 >> 7);
                                                        v845 = (int)v1459;
                                                        v843[(_QWORD)v844 + 1] += v846
                                                                                * (255 - v843[(_QWORD)v844 + 1])
                                                                                / 255;
                                                      }
                                                      ++v845;
                                                      v843 += 4;
                                                      LODWORD(v1459) = v845;
                                                    }
                                                    while ( v845 < v839 );
                                                    v840 = v1439 + v1410;
                                                    v841 = (unsigned __int16 *)((char *)v1425 + (_QWORD)v1453);
                                                    v1410 += v1439;
                                                    v1425 = (unsigned __int16 *)((char *)v1425 + (_QWORD)v1453);
                                                    LODWORD(v1452) = (_DWORD)v1452 + 1;
                                                  }
                                                  while ( (int)v1452 < v838 );
                                                  v87 = v1458;
                                                }
                                                ((void (__fastcall *)(unsigned __int16 *))off_180038038)(v1451);
                                                if ( v1397 )
                                                  ((void (__fastcall *)(__int64, unsigned __int16 *))off_180038078)(
                                                    v825,
                                                    v1397);
LABEL_1083:
                                                ((void (__fastcall *)(__int64))off_180038030[0])(v825);
                                                if ( v826 >= 0 )
                                                {
                                                  v853 = v1461;
                                                  goto LABEL_1181;
                                                }
LABEL_1186:
                                                if ( v1571 )
                                                  ((void (__fastcall *)(LPVOID))off_180038038)(v1571);
LABEL_1188:
                                                if ( v1742 )
                                                {
                                                  v924 = -1LL;
                                                  do
                                                    ++v924;
                                                  while ( *((_WORD *)v1742 + v924) );
                                                  memset(v1742, 0, 2 * v924 + 2);
                                                  MemoryFree(v1742);
                                                  v1742 = 0LL;
                                                }
                                                if ( v1743 )
                                                {
                                                  v925 = -1LL;
                                                  do
                                                    ++v925;
                                                  while ( *((_WORD *)v1743 + v925) );
                                                  memset(v1743, 0, 2 * v925 + 2);
                                                  MemoryFree(v1743);
                                                  v1743 = 0LL;
                                                }
                                                if ( v1744 )
                                                {
                                                  v926 = -1LL;
                                                  do
                                                    ++v926;
                                                  while ( *((_WORD *)v1744 + v926) );
                                                  memset(v1744, 0, 2 * v926 + 2);
                                                  MemoryFree(v1744);
                                                  v1744 = 0LL;
                                                }
                                                if ( v1745 )
                                                {
                                                  off_180038038();
                                                  v1745 = 0LL;
                                                }
                                                if ( v1746 )
                                                {
                                                  off_180038038();
                                                  v1746 = 0LL;
                                                }
                                                if ( v1747 )
                                                {
                                                  off_180038038();
                                                  v1747 = 0LL;
                                                }
                                                while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                                                  ;
                                                v927 = dword_180038AC0;
                                                if ( dword_180038AC0 > 0 )
                                                {
                                                  --dword_180038AC0;
                                                  if ( v927 == 1 )
                                                  {
                                                    v928 = (HMODULE *)&unk_180038B80;
                                                    v929 = 4LL;
                                                    do
                                                    {
                                                      if ( *v928 )
                                                        FreeLibrary(*v928);
                                                      v928 += 3;
                                                      --v929;
                                                    }
                                                    while ( v929 );
                                                    memset_0(&unk_180038B80, 0, 0x60uLL);
                                                    memcpy_0(off_180038000, off_18002D340, 0x170uLL);
                                                  }
                                                }
                                                _InterlockedExchange(&dword_180038BF8, 0);
                                                v1401 = dword_180038AB0;
                                                v1460 = (LPVOID)((unsigned int)off_180038098[0]()
                                                               - (unsigned int)qword_180038AA8);
                                                v1812 = 0LL;
                                                v1809 = 0LL;
                                                v1810 = 0LL;
                                                v1811 = 0LL;
                                                while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                                                  ;
                                                v930 = dword_180038AC0;
                                                if ( !dword_180038AC0 )
                                                {
                                                  v1415 = 0;
                                                  LODWORD(v1451) = 0;
                                                  v1649 = 0LL;
                                                  v1650 = 0LL;
                                                  v931 = (char *)MemoryAlloc(0x338uLL);
                                                  v1463 = v931;
                                                  if ( !v931 )
                                                    goto LABEL_1249;
                                                  v932 = 0;
                                                  v933 = v931 + 7;
                                                  v934 = -1;
                                                  v935 = (unsigned __int8 *)&unk_18002EE82;
                                                  v936 = 0;
                                                  v937 = 0;
                                                  v938 = 103LL;
                                                  do
                                                  {
                                                    v939 = *(v935 - 1) | (*(v935 - 2) << 8);
                                                    v940 = v935[2] << 8;
                                                    v941 = *v935;
                                                    v935 += 8;
                                                    v942 = *(v935 - 7) | ((v941 | (v939 << 8)) << 8);
                                                    v943 = v942 ^ v937;
                                                    v944 = *(v935 - 3) | ((*(v935 - 4) | ((*(v935 - 5) | v940) << 8)) << 8);
                                                    v945 = v943 ^ v944 ^ v936 ^ 0xAC987321;
                                                    v946 = (__ROL4__(v945, 10) + 4991 * __ROL4__(v945 + 1419157410, 5)) ^ v943;
                                                    v947 = (43881 * __ROR4__(v946 + 133239679, 9) - __ROL4__(v946, 2)) ^ v945;
                                                    v948 = (24670 * v947 - (v947 >> 13) - 123127970) ^ v946;
                                                    v949 = (2033 * __ROL4__(v948 ^ 0xAB69, 6) - __ROL4__(v948, 2)) ^ v947;
                                                    v950 = (133239679 - (v949 ^ 0xAB69605E)) ^ v948;
                                                    v951 = (43881 * (v950 ^ 0x137F)) ^ __ROR4__(v950, 6) ^ v949;
                                                    v952 = (__ROL4__(v951, 2) + 24670 * __ROR4__(v951 + 133239679, 15)) ^ v950;
                                                    v953 = (2033 * __ROR4__(v952 + 1419157410, 14) - __ROL4__(v952, 8)) ^ v951;
                                                    v954 = __ROR4__(v953, 10) ^ (4991 * __ROR4__(v953 ^ 0xAB69605E, 12)) ^ v952;
                                                    v955 = v953 ^ (v954 >> 10) ^ (43881 * (v954 ^ 0x7F1));
                                                    v956 = (2033 * (__ROR4__(~v955, 5) + 24670)) ^ v954;
                                                    v957 = v955 ^ (v956 - 2033) ^ 0xAB69605E;
                                                    v958 = ((v957 >> 2)
                                                          + 4991 * __ROL4__(v955 ^ (v956 - 2033) ^ 0xAB6967AF, 2)) ^ v956;
                                                    v959 = (__ROL4__(v958, 7) + 43881 * __ROR4__(v958 - 133239679, 6)) ^ v957;
                                                    v960 = (24670 * (v959 ^ 0x137F) + __ROR4__(v959, 9)) ^ v958;
                                                    v961 = (__ROL4__(v960, 7) + 2033 * __ROL4__(v960 ^ 0xAB69, 5)) ^ v959;
                                                    v962 = v961 ^ v960 ^ 0xAC987321;
                                                    v963 = (4991 * __ROR4__(v962, 3) - 219010071) ^ v961;
                                                    v964 = (24670 * __ROR4__(v963 - 133239679, 1) - __ROR4__(v963, 6)) ^ v962;
                                                    v965 = (__ROL4__(v964, 14) + 2033 * __ROL4__(v964 - 1419157410, 3)) ^ v963;
                                                    v966 = (4991 * __ROL4__(v965 - 1419157410, 15) - __ROR4__(v965, 14)) ^ v964;
                                                    v967 = (v966 >> 3) ^ (43881 * (v966 ^ 0x605E)) ^ v965;
                                                    v968 = 24670 * __ROL4__(v967 ^ 0x7F1137F, 4);
                                                    v969 = v967;
                                                    v970 = v934 ^ v967;
                                                    v934 = v944;
                                                    v971 = v932 ^ __ROL4__(v969, 2) ^ v968;
                                                    v932 = v942;
                                                    v972 = v971 ^ v966;
                                                    *(v933 - 4) = v972;
                                                    *v933 = v970;
                                                    v933 += 8;
                                                    v973 = __ROR4__(v972, 8);
                                                    *(v933 - 13) = v973;
                                                    v974 = __ROR4__(v970, 8);
                                                    *(v933 - 9) = v974;
                                                    v975 = __ROR4__(v973, 8);
                                                    *(v933 - 14) = v975;
                                                    v976 = __ROR4__(v974, 8);
                                                    *(v933 - 10) = v976;
                                                    v977 = __ROR4__(v975, 8);
                                                    v978 = __ROR4__(v976, 8);
                                                    *(v933 - 15) = v977;
                                                    *(v933 - 11) = v978;
                                                    v936 = __ROR4__(v978, 8);
                                                    v937 = __ROR4__(v977, 8);
                                                    --v938;
                                                  }
                                                  while ( v938 );
                                                  v87 = v1458;
                                                  v979 = 0LL;
                                                  v980 = v1463;
                                                  v981 = 0;
                                                  v982 = 0;
                                                  do
                                                    v981 ^= *((_BYTE *)v1463 + v979++);
                                                  while ( v979 < 0x338 );
                                                  if ( v981 == 64LL )
                                                  {
                                                    v1649 = (LPCWSTR)v1463;
                                                    v980 = 0LL;
                                                    v1650 = 824LL;
                                                    v983 = 0;
                                                  }
                                                  else
                                                  {
                                                    v983 = -1073425151;
                                                  }
                                                  if ( v980 )
                                                    MemoryFree(v980);
                                                  if ( v983 < 0 )
                                                    goto LABEL_1249;
                                                  v984 = v1649;
                                                  HIBYTE(v1649[v1650 / 2 - 1]) = 0;
                                                  memset_0(&unk_180038B80, 0, 0x60uLL);
                                                  if ( *(_BYTE *)v984 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v985 = v984;
                                                      v986 = -1LL;
                                                      do
                                                        ++v986;
                                                      while ( v984[v986] );
                                                      v987 = &v984[v986];
                                                      v988 = (char *)&unk_180038B80 + 24 * (unsigned int)v1451;
                                                      if ( !GetModuleHandleExW(0, v985, (HMODULE *)v988) )
                                                        break;
                                                      v982 = 0;
                                                      if ( **(_WORD **)v988 == 23117
                                                        && (v989 = *(int *)(*(_QWORD *)v988 + 60LL),
                                                            (unsigned int)v989 < 0x10000000)
                                                        && (v990 = *(_QWORD *)v988 + v989, v990 >= *(_QWORD *)v988)
                                                        && *(_DWORD *)v990 == 17744 )
                                                      {
                                                        if ( ((*(_WORD *)(v990 + 24) - 267) & 0xFEFF) != 0 )
                                                        {
                                                          v982 = -1073741811;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)(v988 + 12) = *(_QWORD *)(v990 + 136);
                                                          *((_DWORD *)v988 + 2) = *(_DWORD *)(v990 + 80);
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v982 = -1073741701;
                                                      }
                                                      v991 = *(_DWORD *)(v987 + 1);
                                                      v992 = 0;
                                                      v984 = v987 + 3;
                                                      v1430 = v991;
                                                      for ( jj = 0; v992 < v1430; jj = v992 )
                                                      {
                                                        v993 = (const CHAR *)v984;
                                                        v994 = -1LL;
                                                        do
                                                          ++v994;
                                                        while ( *((_BYTE *)v984 + v994) );
                                                        v984 = (LPCWSTR)((char *)v984 + v994 + 1);
                                                        if ( v982 >= 0 )
                                                        {
                                                          v995 = GetProcAddress(*(HMODULE *)v988, v993);
                                                          if ( !v995 )
                                                            goto LABEL_1250;
                                                          off_180038000[v1415] = v995;
                                                          v992 = jj;
                                                        }
                                                        ++v1415;
                                                        ++v992;
                                                      }
                                                      LODWORD(v1451) = (_DWORD)v1451 + 1;
                                                      if ( !*(_BYTE *)v984 )
                                                        goto LABEL_1250;
                                                    }
LABEL_1249:
                                                    v982 = -1073741702;
                                                  }
LABEL_1250:
                                                  if ( v1649 )
                                                  {
                                                    v996 = GetProcessHeap();
                                                    HeapFree(v996, 0, (LPVOID)v1649);
                                                  }
                                                  if ( v982 < 0 )
                                                  {
                                                    v997 = (HMODULE *)&unk_180038B80;
                                                    v998 = 4LL;
                                                    do
                                                    {
                                                      if ( *v997 )
                                                        FreeLibrary(*v997);
                                                      v997 += 3;
                                                      --v998;
                                                    }
                                                    while ( v998 );
                                                    v999 = (HMODULE *)&unk_180038B80;
                                                    memset_0(&unk_180038B80, 0, 0x60uLL);
                                                    memcpy_0(off_180038000, off_18002D340, 0x170uLL);
LABEL_1260:
                                                    v1000 = 4LL;
                                                    _InterlockedExchange(&dword_180038BF8, 0);
                                                    LODWORD(v1812) = v1401;
                                                    LODWORD(v1809) = (_DWORD)v1460;
                                                    v1808 = 1;
                                                    LODWORD(v1810) = -1721306479;
                                                    DWORD2(v1809) = 1;
                                                    LODWORD(v1811) = 1;
                                                    DWORD2(v1810) = 1;
                                                    DWORD2(v1811) = 1;
                                                    ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800380D0)(
                                                      0LL,
                                                      8225LL,
                                                      4LL,
                                                      &v1808);
                                                    while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
                                                      ;
                                                    v1001 = dword_180038AC0;
                                                    if ( dword_180038AC0 > 0 )
                                                    {
                                                      --dword_180038AC0;
                                                      if ( v1001 == 1 )
                                                      {
                                                        do
                                                        {
                                                          if ( *v999 )
                                                            FreeLibrary(*v999);
                                                          v999 += 3;
                                                          --v1000;
                                                        }
                                                        while ( v1000 );
                                                        memset_0(&unk_180038B80, 0, 0x60uLL);
                                                        memcpy_0(off_180038000, off_18002D340, 0x170uLL);
                                                      }
                                                    }
                                                    _InterlockedExchange(&dword_180038BF8, 0);
                                                    ((void (__fastcall *)(_QWORD, LPVOID))off_180038160[0])(0LL, v1461);
                                                    v1467 = v1468;
LABEL_1269:
                                                    SH<void *,SH_HANDLE>::Reset(&v1624);
                                                    if ( v1526 )
                                                    {
                                                      v1460 = 0LL;
                                                      v1697 = 0LL;
                                                      *(_OWORD *)v1700 = 0LL;
                                                      v1651 = &unk_180038340;
                                                      v1002 = 0LL;
                                                      v1003 = GetProcessHeap();
                                                      v1004 = HeapAlloc(v1003, 8u, 0xA0uLL);
                                                      v1005 = v1004;
                                                      if ( !v1004 )
                                                        goto LABEL_1650;
                                                      v1006 = v1651;
                                                      v1460 = v1004;
                                                      *v1004 = *v1651;
                                                      v1004[1] = v1006[1];
                                                      v1004[2] = v1006[2];
                                                      v1004[3] = v1006[3];
                                                      v1004[4] = v1006[4];
                                                      v1004[5] = v1006[5];
                                                      v1004[6] = v1006[6];
                                                      v1004[7] = v1006[7];
                                                      v1004[8] = v1006[8];
                                                      v1004[9] = v1006[9];
                                                      v1652 = &unk_180038280;
                                                      v1007 = GetProcessHeap();
                                                      v1008 = HeapAlloc(v1007, 8u, 8uLL);
                                                      v1002 = v1008;
                                                      if ( !v1008 )
                                                      {
                                                        v1002 = 0LL;
                                                        goto LABEL_1650;
                                                      }
                                                      v1463 = v1008;
                                                      *v1008 = *v1652;
                                                      v1653 = __rdtsc();
                                                      v1532 = 0;
                                                      if ( (int)RtlUIntAdd(4LL, 4LL, &v1533) >= 0
                                                        && (int)RtlUIntAdd(0LL, v1533, &v1532) >= 0
                                                        && (int)RtlUIntAdd(v1009, 160LL, &v1534) >= 0 )
                                                      {
                                                        v1010 = RtlUIntAdd(v1532, v1534, &v1532);
                                                        if ( (v1012 | v1010) >= 0
                                                          && (int)RtlUIntAdd(v1011, 8LL, &v1535) >= 0 )
                                                        {
                                                          v1013 = RtlUIntAdd(v1532, v1535, &v1532);
                                                          if ( (v1015 | v1013) >= 0
                                                            && (int)RtlUIntAdd(v1014, 8LL, v1536) >= 0 )
                                                          {
                                                            v1536[1] = v1536[0];
                                                            v1016 = RtlUIntAdd(v1532, v1536[0], &v1532);
                                                            if ( (v1017 | v1016) >= 0 )
                                                            {
                                                              HIDWORD(v1696) = v1532;
                                                              v1018 = v1532;
                                                              v1019 = GetProcessHeap();
                                                              v1020 = HeapAlloc(v1019, 8u, v1018);
                                                              v1021 = v1020;
                                                              if ( v1020 )
                                                              {
                                                                v1697 = v1020;
                                                                LODWORD(v1696) = 0;
                                                                v1537 = 4;
                                                                if ( (int)RtlULongLongAdd(v1020, 4LL, &v1701) >= 0
                                                                  && v1021 + 2 <= (_DWORD *)((char *)v1021
                                                                                           + HIDWORD(v1696)) )
                                                                {
                                                                  v1023 = v1701;
                                                                  *v1021 = v1022;
                                                                  *v1023 = v1537;
                                                                  v1024 = v1696 + 1;
                                                                  LODWORD(v1696) = v1696 + 1;
                                                                  if ( !v1697 )
                                                                  {
                                                                    if ( (int)RtlUIntAdd(
                                                                                (unsigned int)v1022,
                                                                                160LL,
                                                                                &v1538) >= 0 )
                                                                    {
                                                                      v1539 = v1538;
                                                                      if ( (int)RtlUIntAdd(
                                                                                  HIDWORD(v1696),
                                                                                  v1538,
                                                                                  (char *)&v1696 + 4) >= 0 )
                                                                      {
                                                                        v1026 = v1025 - 3;
                                                                        v1027 = v1025 - 3 + v1696;
                                                                        LODWORD(v1696) = v1027;
                                                                        goto LABEL_1294;
                                                                      }
                                                                    }
                                                                    goto LABEL_1650;
                                                                  }
                                                                  v1028 = v1697;
                                                                  v1654 = v1697;
                                                                  if ( v1024 )
                                                                  {
                                                                    while ( (int)RtlUIntAdd(
                                                                                   (unsigned int)v1022,
                                                                                   (unsigned int)*v1028,
                                                                                   &v1540) >= 0 )
                                                                    {
                                                                      v1539 = v1540;
                                                                      if ( (int)RtlULongLongAdd(v1028, v1540, &v1654) < 0 )
                                                                        break;
                                                                      v1028 = v1654;
                                                                      if ( v1029 + 1 >= v1030 )
                                                                        goto LABEL_1291;
                                                                    }
                                                                    goto LABEL_1650;
                                                                  }
LABEL_1291:
                                                                  if ( (int)RtlULongLongAdd(v1028, v1022, &v1683) < 0
                                                                    || v1028 + 41 > (_DWORD *)((char *)v1697
                                                                                             + HIDWORD(v1696)) )
                                                                  {
                                                                    goto LABEL_1650;
                                                                  }
                                                                  v1031 = v1683;
                                                                  *v1028 = 160;
                                                                  *v1031 = *v1005;
                                                                  v1031[1] = v1005[1];
                                                                  v1031[2] = v1005[2];
                                                                  v1031[3] = v1005[3];
                                                                  v1031[4] = v1005[4];
                                                                  v1031[5] = v1005[5];
                                                                  v1031[6] = v1005[6];
                                                                  v1031[7] = v1005[7];
                                                                  v1031[8] = v1005[8];
                                                                  v1032 = v1005[9];
                                                                  v1026 = 1;
                                                                  v1031[9] = v1032;
                                                                  v1027 = v1696 + 1;
                                                                  LODWORD(v1696) = v1696 + 1;
LABEL_1294:
                                                                  if ( v1697 )
                                                                  {
                                                                    v1035 = (unsigned int *)v1697;
                                                                    v1655 = (unsigned int *)v1697;
                                                                    if ( v1027 )
                                                                    {
                                                                      while ( (int)RtlUIntAdd(
                                                                                     (unsigned int)v1025,
                                                                                     *v1035,
                                                                                     &v1543) >= 0 )
                                                                      {
                                                                        v1542 = v1543;
                                                                        if ( (int)RtlULongLongAdd(v1036, v1543, &v1655) < 0 )
                                                                          break;
                                                                        v1035 = v1655;
                                                                        if ( v1026 + v1037 >= v1027 )
                                                                          goto LABEL_1302;
                                                                      }
                                                                      goto LABEL_1650;
                                                                    }
LABEL_1302:
                                                                    if ( (int)RtlULongLongAdd(v1035, v1025, &v1685) < 0
                                                                      || v1038 + 3 > (_DWORD *)((char *)v1697
                                                                                              + HIDWORD(v1696)) )
                                                                    {
                                                                      goto LABEL_1650;
                                                                    }
                                                                    v1039 = v1685;
                                                                    *v1038 = 8;
                                                                    *v1039 = *v1002;
                                                                    v1034 = v1026 + v1696;
                                                                    LODWORD(v1696) = v1026 + v1696;
                                                                  }
                                                                  else
                                                                  {
                                                                    if ( (int)RtlUIntAdd(
                                                                                (unsigned int)v1025,
                                                                                8LL,
                                                                                &v1541) < 0 )
                                                                      goto LABEL_1650;
                                                                    v1542 = v1541;
                                                                    if ( (int)RtlUIntAdd(
                                                                                HIDWORD(v1696),
                                                                                v1541,
                                                                                (char *)&v1696 + 4) < 0 )
                                                                      goto LABEL_1650;
                                                                    v1034 = v1026 + v1696;
                                                                    LODWORD(v1696) = v1026 + v1696;
                                                                  }
                                                                  v1656 = v1653;
                                                                  if ( v1697 )
                                                                  {
                                                                    v1041 = (unsigned int *)v1697;
                                                                    v1657 = (unsigned int *)v1697;
                                                                    if ( v1034 )
                                                                    {
                                                                      while ( (int)RtlUIntAdd(
                                                                                     (unsigned int)v1033,
                                                                                     *v1041,
                                                                                     &dwBytes_4) >= 0 )
                                                                      {
                                                                        v1561 = dwBytes_4;
                                                                        if ( (int)RtlULongLongAdd(
                                                                                    v1042,
                                                                                    dwBytes_4,
                                                                                    &v1657) < 0 )
                                                                          break;
                                                                        v1041 = v1657;
                                                                        if ( v1026 + v1043 >= v1034 )
                                                                          goto LABEL_1313;
                                                                      }
                                                                      goto LABEL_1650;
                                                                    }
LABEL_1313:
                                                                    if ( (int)RtlULongLongAdd(v1041, v1033, &v1684) < 0
                                                                      || v1044 + 3 > (_DWORD *)((char *)v1697
                                                                                              + HIDWORD(v1696)) )
                                                                    {
                                                                      goto LABEL_1650;
                                                                    }
                                                                    v1045 = v1684;
                                                                    *v1044 = 8;
                                                                    *v1045 = v1656;
                                                                  }
                                                                  else
                                                                  {
                                                                    if ( (int)RtlUIntAdd(
                                                                                (unsigned int)v1033,
                                                                                8LL,
                                                                                &v1544) < 0 )
                                                                      goto LABEL_1650;
                                                                    v1561 = v1544;
                                                                    if ( (int)RtlUIntAdd(
                                                                                HIDWORD(v1696),
                                                                                v1544,
                                                                                (char *)&v1696 + 4) < 0 )
                                                                      goto LABEL_1650;
                                                                  }
                                                                  LODWORD(v1696) = v1026 + v1696;
                                                                  if ( (int)RtlUIntAdd(v1040, v1040, &v1547) < 0 )
                                                                    goto LABEL_1650;
                                                                  v1047 = v1547;
                                                                  v1548 = v1547;
                                                                  if ( (int)RtlUIntAdd(v1046, 8LL, v1549) < 0 )
                                                                    goto LABEL_1650;
                                                                  v1549[1] = v1549[0];
                                                                  if ( (int)RtlUIntAdd(v1047, v1549[0], &v1548) < 0 )
                                                                    goto LABEL_1650;
                                                                  v1402 = v1548;
                                                                  v1471 = 0LL;
                                                                  v1048 = 0LL;
                                                                  v1416 = 0;
                                                                  v1658 = 0LL;
                                                                  v1470 = 0LL;
                                                                  v1431 = 0;
                                                                  v1469 = 0LL;
                                                                  v1550 = 0LL;
                                                                  v1462 = 0LL;
                                                                  v1571 = 0LL;
                                                                  v1659 = __rdtsc();
                                                                  v1551 = 8;
                                                                  v1049 = RtlUIntAdd(8LL, HIDWORD(v1696), &v1551);
                                                                  if ( v1049 >= 0 )
                                                                  {
                                                                    v1052 = (v1551 + 7) & 0xFFFFFFF8;
                                                                    if ( v1052 >= v1551 )
                                                                    {
                                                                      v1551 = (v1551 + 7) & 0xFFFFFFF8;
                                                                      v1053 = v1052;
                                                                      v1054 = GetProcessHeap();
                                                                      v1055 = HeapAlloc(v1054, 8u, v1053);
                                                                      if ( v1055 )
                                                                      {
                                                                        v1660 = v1055;
                                                                        *v1055 = v1696;
                                                                        v1049 = RtlULongLongAdd(v1055, 4LL, &v1660);
                                                                        if ( v1049 < 0
                                                                          || (v1057 = v1660,
                                                                              *(_DWORD *)v1660 = HIDWORD(v1696),
                                                                              v1049 = RtlULongLongAdd(
                                                                                        v1057,
                                                                                        v1056,
                                                                                        &v1660),
                                                                              v1049 < 0) )
                                                                        {
                                                                          v1051 = 0LL;
                                                                          v1050 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          *(_QWORD *)((char *)v1055 + v1551 - 8) = v1659;
                                                                          memcpy_0(v1660, v1697, HIDWORD(v1696));
                                                                          v1050 = v1551;
                                                                          v1051 = v1055;
                                                                          v1471 = v1055;
                                                                          v1055 = 0LL;
                                                                          v1416 = v1551;
                                                                        }
                                                                        if ( v1055 )
                                                                        {
                                                                          v1058 = GetProcessHeap();
                                                                          HeapFree(v1058, 0, v1055);
                                                                          v1050 = v1416;
                                                                          v1051 = v1471;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1049 = -1073741801;
                                                                        v1050 = 0;
                                                                        v1051 = 0LL;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1049 = -1073741675;
                                                                    }
                                                                  }
                                                                  v1059 = v1049 | 0x10000000;
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1661 = 0LL;
                                                                  v1060 = 0LL;
                                                                  v1461 = 0LL;
                                                                  if ( v1051 )
                                                                  {
                                                                    v1062 = v1050;
                                                                    v1455 = (LPVOID)v1050;
                                                                    if ( v1050
                                                                      && (Src = (void *)(v1050 + 8LL),
                                                                          v1063 = MemoryAlloc((unsigned __int64)Src),
                                                                          (v1468 = v1063) != 0LL) )
                                                                    {
                                                                      v1064 = (unsigned __int8 *)v1471;
                                                                      v1065 = 0;
                                                                      v1361 = 0;
                                                                      v1066 = 0LL;
                                                                      if ( v1062 )
                                                                      {
                                                                        do
                                                                          v1065 ^= *((_BYTE *)v1471 + v1066++);
                                                                        while ( v1066 < v1062 );
                                                                        v1361 = v1065;
                                                                      }
                                                                      v1067 = v1063;
                                                                      v1757 = 0xC81ECB17B1B54A58uLL;
                                                                      v1417 = 0;
                                                                      v1068 = -1;
                                                                      LODWORD(v1451) = 0;
                                                                      v1069 = 0;
                                                                      v1070 = v1062 & 7;
                                                                      if ( (v1062 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v1451) = 0;
                                                                        v1417 = 0;
                                                                        v1071 = 0;
                                                                        v1072 = 56;
                                                                        v1073 = 0;
                                                                        do
                                                                        {
                                                                          v1074 = *v1064++;
                                                                          if ( v1071 >= 4 )
                                                                          {
                                                                            v1075 = (v1074 << v1072) | v1417;
                                                                            v1417 = v1075;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1075 = v1417;
                                                                            v1073 |= v1074 << (v1072 - 32);
                                                                          }
                                                                          ++v1071;
                                                                          v1072 -= 8;
                                                                        }
                                                                        while ( v1071 < (int)v1070 );
                                                                        v87 = v1458;
                                                                        LODWORD(v1451) = v1073;
                                                                        v1069 = v1073 ^ 0xB17A307A;
                                                                        v1076 = v1075 ^ 0x42F6B18D;
                                                                        v1077 = v1073 ^ 0xB17A307A;
                                                                        v1078 = v1076;
                                                                        if ( (v1062 & 7) != 0 )
                                                                        {
                                                                          v1079 = 0;
                                                                          do
                                                                          {
                                                                            if ( v1079 >= 4 )
                                                                            {
                                                                              v1078 = __ROL4__(v1078, 8);
                                                                              v1080 = v1078;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1077 = __ROL4__(v1077, 8);
                                                                              v1080 = v1077;
                                                                            }
                                                                            *v1067 = v1080;
                                                                            ++v1079;
                                                                            ++v1067;
                                                                          }
                                                                          while ( v1079 < (int)v1070 );
                                                                          v87 = v1458;
                                                                          v1048 = 0LL;
                                                                        }
                                                                        if ( v1070 <= 4 )
                                                                        {
                                                                          v1068 = 0;
                                                                          if ( v1070 < 4 )
                                                                            v1069 = v1069 >> (8 * (4 - v1070)) << (8 * (4 - v1070));
                                                                        }
                                                                        else
                                                                        {
                                                                          v1068 = v1076 >> (8 * (8 - v1070)) << (8 * (8 - v1070));
                                                                        }
                                                                      }
                                                                      v1456 = (LPVOID)(v1062 >> 3);
                                                                      if ( v1062 >> 3 )
                                                                      {
                                                                        v1081 = v1067 + 7;
                                                                        v1082 = HIDWORD(v1757);
                                                                        v1083 = v1064 + 2;
                                                                        v1084 = (char *)v1456;
                                                                        v1085 = v1417;
                                                                        v1086 = (int)v1451;
                                                                        v1442 = HIWORD(v1757);
                                                                        LODWORD(v1453) = WORD1(v1757);
                                                                        v1087 = WORD2(v1757);
                                                                        do
                                                                        {
                                                                          v1088 = v1083[1] | ((*v1083 | ((*(v1083 - 1) | (*(v1083 - 2) << 8)) << 8)) << 8);
                                                                          v1089 = v1083[5] | ((v1083[4] | ((v1083[3] | (v1083[2] << 8)) << 8)) << 8);
                                                                          v1090 = v1089 ^ v1068;
                                                                          v1091 = v1088 ^ v1082 ^ (v1090 - 19032) ^ v1069;
                                                                          v1092 = (__ROR4__(v1091, 7)
                                                                                 + WORD1(v1757)
                                                                                 * __ROR4__(v1082 ^ v1091, 15)) ^ v1090;
                                                                          v1093 = (v1087
                                                                                 * __ROR4__(v1092 - 1313519016, 9)
                                                                                 - __ROR4__(v1092, 10)) ^ v1091;
                                                                          v1094 = (__ROL4__(v1093, 5)
                                                                                 + HIWORD(v1757)
                                                                                 * __ROL4__(v1087 ^ v1093, 4)) ^ v1092;
                                                                          v1095 = (v1082 - (v1094 ^ 0xB1B54A58)) ^ v1093;
                                                                          v1096 = (WORD1(v1757) * (v1095 - 19032)
                                                                                 - (v1095 >> 6)) ^ v1094;
                                                                          v1097 = (19032 * (v1087 ^ __ROR4__(v1096, 15))) ^ v1095;
                                                                          v1098 = (v1087
                                                                                 * (HIWORD(v1757) + __ROR4__(~v1097, 3))) ^ v1096;
                                                                          v1099 = (v1098 - 19032 - v1082) ^ v1097;
                                                                          v1100 = ((_DWORD)v1453 * (v1442 ^ v1099)) ^ __ROR4__(v1099, 10) ^ v1098;
                                                                          v1101 = __ROR4__(v1100, 3) ^ (v1087 * __ROL4__(v1100 ^ 0x4A58, 6)) ^ v1099;
                                                                          v1102 = (19032
                                                                                 * (__ROR4__(v1101, 15) - HIWORD(v1757))) ^ v1100;
                                                                          v1103 = (v1102 >> 15) ^ (19032
                                                                                                 * __ROL4__(
                                                                                                     v1102 - v1087,
                                                                                                     3)) ^ (v1102 >> 1) ^ (19032 * (HIWORD(v1757) ^ v1102)) ^ v1101;
                                                                          v1104 = (WORD1(v1757) * (v1103 - v1087)
                                                                                 - (v1103 >> 13)) ^ v1102;
                                                                          v1105 = __ROR4__(v1104, 11) ^ (v1087 * __ROR4__(-1313519016 - v1104, 9)) ^ v1103;
                                                                          v1106 = (v1105 + 1313519016 - HIWORD(v1757)) ^ v1104;
                                                                          v1107 = (19032 * ((unsigned int)v1453 ^ v1106)
                                                                                 - __ROR4__(v1106, 7)) ^ v1105;
                                                                          v1108 = (WORD1(v1757)
                                                                                 * __ROL4__(HIWORD(v1757) ^ v1107, 4)
                                                                                 - __ROR4__(v1107, 16)) ^ v1106;
                                                                          v1109 = (__ROR4__(v1108, 4)
                                                                                 + v1087
                                                                                 * __ROR4__(-1313519016 - v1108, 10)) ^ v1107;
                                                                          v1110 = __ROR4__(v1109, 9) ^ (HIWORD(v1757) * __ROR4__(v1109 + 1313519016, 4)) ^ v1108;
                                                                          v1111 = (19032 * __ROL4__(v1110 ^ v1082, 8)
                                                                                 - __ROL4__(v1110, 2)) ^ v1109;
                                                                          v1112 = (WORD1(v1757)
                                                                                 * __ROR4__(v1082 - v1111, 11)
                                                                                 - __ROR4__(v1111, 12)) ^ v1110;
                                                                          v1113 = (v1112 >> 8) ^ (v1087
                                                                                                * (v1112 ^ WORD1(v1757))) ^ v1111;
                                                                          v1083 += 8;
                                                                          v1114 = v1113 ^ v1082 ^ 0xB1B54A58 ^ v1112;
                                                                          v1115 = v1086 ^ v1113;
                                                                          *(v1081 - 4) = v1115;
                                                                          v1116 = v1085 ^ v1114;
                                                                          *v1081 = v1116;
                                                                          v1086 = v1088;
                                                                          v1117 = __ROR4__(v1115, 8);
                                                                          v1085 = v1089;
                                                                          *(v1081 - 5) = v1117;
                                                                          v1081 += 8;
                                                                          v1118 = __ROR4__(v1116, 8);
                                                                          *(v1081 - 9) = v1118;
                                                                          v1119 = __ROR4__(v1117, 8);
                                                                          *(v1081 - 14) = v1119;
                                                                          v1120 = __ROR4__(v1118, 8);
                                                                          *(v1081 - 10) = v1120;
                                                                          v1121 = __ROR4__(v1119, 8);
                                                                          v1122 = __ROR4__(v1120, 8);
                                                                          *(v1081 - 15) = v1121;
                                                                          *(v1081 - 11) = v1122;
                                                                          v1068 = __ROR4__(v1122, 8);
                                                                          v1069 = __ROR4__(v1121, 8);
                                                                          --v1084;
                                                                        }
                                                                        while ( v1084 );
                                                                        v1065 = v1361;
                                                                        v0 = 0;
                                                                        v87 = v1458;
                                                                        v1048 = 0LL;
                                                                        v1062 = (unsigned __int64)v1455;
                                                                      }
                                                                      v1123 = v1468;
                                                                      *(_QWORD *)((char *)v1468 + v1062) = v1065;
                                                                      v1124 = (unsigned int)Src;
                                                                      v1662 = Src;
                                                                      v1661 = v1123;
                                                                      v1664 = 8LL;
                                                                      v1663 = &qword_180038330;
                                                                      v1666 = 160LL;
                                                                      v1665 = xmmword_180038290;
                                                                      v1125 = GetProcessHeap();
                                                                      v1126 = HeapAlloc(v1125, 8u, 0x30uLL);
                                                                      v1127 = v1126;
                                                                      if ( v1126 )
                                                                      {
                                                                        *v1126 = v1124;
                                                                        v1129 = GetProcessHeap();
                                                                        v1130 = HeapAlloc(v1129, 8u, v1124);
                                                                        if ( !v1130 )
                                                                          goto LABEL_1362;
                                                                        *((_QWORD *)v1127 + 1) = v1130;
                                                                        memcpy_0(v1130, v1123, v1124);
                                                                        v1127[4] = 160;
                                                                        v1131 = GetProcessHeap();
                                                                        v1132 = HeapAlloc(v1131, 8u, 0xA0uLL);
                                                                        if ( !v1132 )
                                                                          goto LABEL_1362;
                                                                        *((_QWORD *)v1127 + 3) = v1132;
                                                                        *v1132 = xmmword_180038290[0];
                                                                        v1132[1] = xmmword_180038290[1];
                                                                        v1132[2] = xmmword_180038290[2];
                                                                        v1132[3] = xmmword_180038290[3];
                                                                        v1132[4] = xmmword_180038290[4];
                                                                        v1132[5] = xmmword_180038290[5];
                                                                        v1132[6] = xmmword_180038290[6];
                                                                        v1132[7] = xmmword_180038290[7];
                                                                        v1132[8] = xmmword_180038290[8];
                                                                        v1132[9] = xmmword_180038290[9];
                                                                        v1127[8] = 8;
                                                                        v1133 = GetProcessHeap();
                                                                        v1134 = HeapAlloc(v1133, 8u, 8uLL);
                                                                        if ( v1134 )
                                                                        {
                                                                          *((_QWORD *)v1127 + 5) = v1134;
                                                                          v1128 = v1127;
                                                                          v1461 = v1127;
                                                                          v1061 = 0;
                                                                          *v1134 = qword_180038330;
                                                                          v1127 = 0LL;
                                                                        }
                                                                        else
                                                                        {
LABEL_1362:
                                                                          v1061 = -1073741801;
                                                                          v1128 = 0LL;
                                                                        }
                                                                        if ( v1127 )
                                                                        {
                                                                          v1455 = (LPVOID)*((_QWORD *)v1127 + 1);
                                                                          if ( v1455 )
                                                                          {
                                                                            v1135 = GetProcessHeap();
                                                                            HeapFree(v1135, 0, v1455);
                                                                            *((_QWORD *)v1127 + 1) = 0LL;
                                                                          }
                                                                          v1455 = (LPVOID)*((_QWORD *)v1127 + 3);
                                                                          if ( v1455 )
                                                                          {
                                                                            v1136 = GetProcessHeap();
                                                                            HeapFree(v1136, 0, v1455);
                                                                            *((_QWORD *)v1127 + 3) = 0LL;
                                                                          }
                                                                          v1455 = (LPVOID)*((_QWORD *)v1127 + 5);
                                                                          if ( v1455 )
                                                                          {
                                                                            v1137 = GetProcessHeap();
                                                                            HeapFree(v1137, 0, v1455);
                                                                            *((_QWORD *)v1127 + 5) = 0LL;
                                                                          }
                                                                          v1138 = GetProcessHeap();
                                                                          HeapFree(v1138, 0, v1127);
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1061 = -1073741801;
                                                                        v1128 = 0LL;
                                                                      }
                                                                      if ( v1061 < 0 )
                                                                      {
                                                                        v1060 = v1461;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1658 = v1128;
                                                                        v1060 = 0LL;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1061 = -1073741823;
                                                                    }
                                                                    v1139 = v1661;
                                                                    if ( v1661 )
                                                                    {
                                                                      v1140 = GetProcessHeap();
                                                                      HeapFree(v1140, 0, v1139);
                                                                      v1661 = 0LL;
                                                                    }
                                                                    if ( v1060 )
                                                                    {
                                                                      v1141 = (void *)v1060[1];
                                                                      if ( v1141 )
                                                                      {
                                                                        v1142 = GetProcessHeap();
                                                                        HeapFree(v1142, 0, v1141);
                                                                        v1060[1] = 0LL;
                                                                      }
                                                                      v1143 = (void *)v1060[3];
                                                                      if ( v1143 )
                                                                      {
                                                                        v1144 = GetProcessHeap();
                                                                        HeapFree(v1144, 0, v1143);
                                                                        v1060[3] = 0LL;
                                                                      }
                                                                      v1145 = (void *)v1060[5];
                                                                      if ( v1145 )
                                                                      {
                                                                        v1146 = GetProcessHeap();
                                                                        HeapFree(v1146, 0, v1145);
                                                                        v1060[5] = 0LL;
                                                                      }
                                                                      v1147 = GetProcessHeap();
                                                                      HeapFree(v1147, 0, v1060);
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v1061 = -1073741811;
                                                                  }
                                                                  v1059 = v1061 | 0x10000000;
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1148 = (const void **)v1658;
                                                                  v1552 = 4;
                                                                  v1149 = RtlUIntAdd(
                                                                            4LL,
                                                                            *(unsigned int *)v1658,
                                                                            &v1552);
                                                                  if ( v1149 < 0
                                                                    || (v1149 = RtlUIntAdd(v1552, v1150, &v1552),
                                                                        v1149 < 0)
                                                                    || (v1149 = RtlUIntAdd(
                                                                                  v1552,
                                                                                  *((unsigned int *)v1148 + 4),
                                                                                  &v1552),
                                                                        v1149 < 0)
                                                                    || (v1149 = RtlUIntAdd(v1552, v1151, &v1552),
                                                                        v1149 < 0) )
                                                                  {
                                                                    v1152 = v1553;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1149 = RtlUIntAdd(
                                                                              v1552,
                                                                              *((unsigned int *)v1148 + 8),
                                                                              &v1552);
                                                                    v1152 = v1553;
                                                                    if ( v1149 >= 0 )
                                                                      v1152 = v1552;
                                                                    v1553 = v1152;
                                                                  }
                                                                  if ( v1149 >= 0 )
                                                                  {
                                                                    v1153 = v1152;
                                                                    v1154 = GetProcessHeap();
                                                                    v1155 = HeapAlloc(v1154, 8u, v1153);
                                                                    if ( v1155 )
                                                                    {
                                                                      *v1155 = *(_DWORD *)v1148;
                                                                      v1667 = v1155;
                                                                      v1149 = RtlULongLongAdd(v1155, 4LL, &v1667);
                                                                      if ( v1149 >= 0 )
                                                                      {
                                                                        memcpy_0(
                                                                          v1667,
                                                                          v1148[1],
                                                                          *(unsigned int *)v1148);
                                                                        v1149 = RtlULongLongAdd(
                                                                                  v1667,
                                                                                  *(unsigned int *)v1148,
                                                                                  &v1667);
                                                                        if ( v1149 >= 0 )
                                                                        {
                                                                          v1156 = v1667;
                                                                          *(_DWORD *)v1667 = *((_DWORD *)v1148 + 4);
                                                                          v1149 = RtlULongLongAdd(v1156, 4LL, &v1667);
                                                                          if ( v1149 >= 0 )
                                                                          {
                                                                            memcpy_0(
                                                                              v1667,
                                                                              v1148[3],
                                                                              *((unsigned int *)v1148 + 4));
                                                                            v1149 = RtlULongLongAdd(
                                                                                      v1667,
                                                                                      *((unsigned int *)v1148 + 4),
                                                                                      &v1667);
                                                                            if ( v1149 >= 0 )
                                                                            {
                                                                              v1157 = v1667;
                                                                              *(_DWORD *)v1667 = *((_DWORD *)v1148 + 8);
                                                                              v1149 = RtlULongLongAdd(
                                                                                        v1157,
                                                                                        4LL,
                                                                                        &v1667);
                                                                              if ( v1149 >= 0 )
                                                                              {
                                                                                memcpy_0(
                                                                                  v1667,
                                                                                  v1148[5],
                                                                                  *((unsigned int *)v1148 + 8));
                                                                                v1149 = RtlULongLongAdd(
                                                                                          v1667,
                                                                                          *((unsigned int *)v1148 + 8),
                                                                                          &v1667);
                                                                                if ( v1149 >= 0 )
                                                                                {
                                                                                  v1470 = v1155;
                                                                                  v1155 = 0LL;
                                                                                  v1431 = v1553;
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                      if ( v1155 )
                                                                      {
                                                                        v1158 = GetProcessHeap();
                                                                        HeapFree(v1158, 0, v1155);
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1149 = -1073741801;
                                                                    }
                                                                  }
                                                                  v1059 = v1149 | 0x10000000;
                                                                  if ( v1059 < 0 )
                                                                  {
LABEL_1605:
                                                                    v1316 = v1471;
                                                                    if ( v1471 )
                                                                    {
                                                                      v1317 = GetProcessHeap();
                                                                      HeapFree(v1317, 0, v1316);
                                                                    }
                                                                    v1318 = v1658;
                                                                    if ( v1658 )
                                                                    {
                                                                      v1319 = (void *)*((_QWORD *)v1658 + 1);
                                                                      if ( v1319 )
                                                                      {
                                                                        v1320 = GetProcessHeap();
                                                                        HeapFree(v1320, 0, v1319);
                                                                        v1318[1] = 0LL;
                                                                      }
                                                                      v1321 = (void *)v1318[3];
                                                                      if ( v1321 )
                                                                      {
                                                                        v1322 = GetProcessHeap();
                                                                        HeapFree(v1322, 0, v1321);
                                                                        v1318[3] = 0LL;
                                                                      }
                                                                      v1323 = (void *)v1318[5];
                                                                      if ( v1323 )
                                                                      {
                                                                        v1324 = GetProcessHeap();
                                                                        HeapFree(v1324, 0, v1323);
                                                                        v1318[5] = 0LL;
                                                                      }
                                                                      v1325 = GetProcessHeap();
                                                                      HeapFree(v1325, 0, v1318);
                                                                      v1658 = 0LL;
                                                                    }
                                                                    v1326 = v1470;
                                                                    if ( v1470 )
                                                                    {
                                                                      v1327 = GetProcessHeap();
                                                                      HeapFree(v1327, 0, v1326);
                                                                    }
                                                                    v1328 = v1469;
                                                                    if ( v1469 )
                                                                    {
                                                                      v1329 = GetProcessHeap();
                                                                      HeapFree(v1329, 0, v1328);
                                                                    }
                                                                    if ( v1048 )
                                                                    {
                                                                      v1330 = (void *)v1048[1];
                                                                      if ( v1330 )
                                                                      {
                                                                        v1331 = GetProcessHeap();
                                                                        HeapFree(v1331, 0, v1330);
                                                                        v1048[1] = 0LL;
                                                                      }
                                                                      v1332 = (void *)v1048[3];
                                                                      if ( v1332 )
                                                                      {
                                                                        v1333 = GetProcessHeap();
                                                                        HeapFree(v1333, 0, v1332);
                                                                        v1048[3] = 0LL;
                                                                      }
                                                                      v1334 = (void *)v1048[5];
                                                                      if ( v1334 )
                                                                      {
                                                                        v1335 = GetProcessHeap();
                                                                        HeapFree(v1335, 0, v1334);
                                                                        v1048[5] = 0LL;
                                                                      }
                                                                      v1336 = GetProcessHeap();
                                                                      HeapFree(v1336, 0, v1048);
                                                                    }
                                                                    v1337 = v1571;
                                                                    if ( v1571 )
                                                                    {
                                                                      v1338 = GetProcessHeap();
                                                                      HeapFree(v1338, 0, v1337);
                                                                    }
                                                                    if ( v1059 >= 0 )
                                                                    {
                                                                      if ( LODWORD(v1700[0]) )
                                                                      {
                                                                        v1339 = (unsigned int *)v1700[1];
                                                                        if ( v1700[1] )
                                                                        {
                                                                          v1679[0] = v1700[1];
                                                                          if ( (int)RtlULongLongAdd(
                                                                                      v1700[1],
                                                                                      4LL,
                                                                                      v1679) >= 0 )
                                                                          {
                                                                            v1343 = (int *)v1679[0];
                                                                            v1563[1] = v1341;
                                                                            if ( !v1341 )
                                                                              v1343 = 0LL;
                                                                            v1679[0] = v1343;
                                                                            v1679[1] = v1343;
                                                                            if ( v1341 == (_DWORD)v1342 )
                                                                            {
                                                                              v1564 = *v1343;
                                                                              if ( v1564 >= 0 && v1340 > 1 )
                                                                              {
                                                                                for ( v1680[0] = v1339;
                                                                                      (int)RtlULongLongAdd(
                                                                                             v1339,
                                                                                             v1342,
                                                                                             v1680) >= 0
                                                                                   && (int)RtlULongLongAdd(
                                                                                             v1680[0],
                                                                                             *v1339,
                                                                                             v1680) >= 0;
                                                                                      v1339 = (unsigned int *)v1680[0] )
                                                                                {
                                                                                  if ( v1344 != -1 )
                                                                                  {
                                                                                    v1345 = *(_DWORD *)v1680[0];
                                                                                    if ( (int)RtlULongLongAdd(
                                                                                                v1680[0],
                                                                                                v1342,
                                                                                                v1680) >= 0 )
                                                                                    {
                                                                                      v1346 = (_QWORD *)v1680[0];
                                                                                      v1565 = v1345;
                                                                                      if ( !v1345 )
                                                                                        v1346 = 0LL;
                                                                                      v1680[0] = v1346;
                                                                                      v1680[1] = v1346;
                                                                                      if ( v1345 == 8 )
                                                                                        v1680[2] = *v1346;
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
                                                                    v1002 = v1463;
                                                                    goto LABEL_1650;
                                                                  }
                                                                  v1668 = 0LL;
                                                                  v1554 = 0;
                                                                  v1669 = 0LL;
                                                                  v1555 = 0;
                                                                  v1556 = 8;
                                                                  v1159 = RtlUIntAdd(8LL, v1402, &v1556);
                                                                  v1059 = v1161 | v1159;
                                                                  if ( (v1161 | v1159) >= 0 )
                                                                  {
                                                                    v1162 = (v1556 + 7) & 0xFFFFFFF8;
                                                                    if ( v1162 >= v1556 )
                                                                    {
                                                                      v1558 = (v1556 + 7) & 0xFFFFFFF8;
                                                                      v1163 = RtlUIntAdd(v1162, v1160, &v1558);
                                                                      v1164 = v1557;
                                                                      v1059 = v1163;
                                                                      if ( v1163 >= 0 )
                                                                        v1164 = v1558;
                                                                      v1557 = v1164;
                                                                    }
                                                                    else
                                                                    {
                                                                      v1059 = -1073741675;
                                                                    }
                                                                    if ( v1059 >= 0 )
                                                                    {
                                                                      if ( !v1697 || (unsigned int)v1696 <= 1 )
                                                                        goto LABEL_1418;
                                                                      v1165 = (unsigned int *)v1697;
                                                                      v1166 = 0;
                                                                      v1670 = (unsigned int *)v1697;
                                                                      while ( 1 )
                                                                      {
                                                                        v1167 = *v1165;
                                                                        v1059 = RtlULongLongAdd(v1165, 4LL, &v1670);
                                                                        if ( v1059 < 0 )
                                                                          break;
                                                                        v1059 = RtlULongLongAdd(v1670, v1167, &v1670);
                                                                        if ( v1059 < 0 )
                                                                          break;
                                                                        v1165 = v1670;
                                                                        if ( ++v1166 )
                                                                        {
                                                                          v1168 = *v1670;
                                                                          v1059 = RtlULongLongAdd(v1670, 4LL, &v1670);
                                                                          if ( v1059 >= 0 )
                                                                          {
                                                                            v1169 = v1670;
                                                                            v1554 = v1168;
                                                                            if ( !v1168 )
                                                                              v1169 = 0LL;
                                                                            v1670 = v1169;
                                                                            v1668 = v1169;
                                                                          }
                                                                          break;
                                                                        }
                                                                      }
                                                                      if ( v1059 < 0 )
                                                                        goto LABEL_1605;
                                                                      if ( (unsigned int)v1696 > 2 )
                                                                      {
                                                                        v1170 = (unsigned int *)v1697;
                                                                        v1171 = 0;
                                                                        v1671 = (unsigned int *)v1697;
                                                                        while ( 1 )
                                                                        {
                                                                          v1172 = *v1170;
                                                                          v1059 = RtlULongLongAdd(v1170, 4LL, &v1671);
                                                                          if ( v1059 < 0 )
                                                                            break;
                                                                          v1059 = RtlULongLongAdd(v1671, v1172, &v1671);
                                                                          if ( v1059 < 0 )
                                                                            break;
                                                                          v1170 = v1671;
                                                                          if ( (unsigned int)++v1171 >= 2 )
                                                                          {
                                                                            v1174 = *v1671;
                                                                            v1059 = RtlULongLongAdd(v1671, 4LL, &v1671);
                                                                            if ( v1059 >= 0 )
                                                                            {
                                                                              v1175 = v1671;
                                                                              v1555 = v1174;
                                                                              if ( !v1174 )
                                                                                v1175 = 0LL;
                                                                              v1671 = v1175;
                                                                              v1669 = v1175;
                                                                            }
                                                                            break;
                                                                          }
                                                                        }
                                                                        if ( v1059 >= 0 )
                                                                        {
                                                                          v1559 = 4;
                                                                          v1059 = RtlUIntAdd(4LL, v1173, &v1559);
                                                                          if ( v1059 < 0
                                                                            || (v1059 = RtlUIntAdd(v1559, 4LL, &v1559),
                                                                                v1059 < 0)
                                                                            || (v1059 = RtlUIntAdd(v1559, v1176, &v1559),
                                                                                v1059 < 0)
                                                                            || (v1059 = RtlUIntAdd(v1559, 4LL, &v1559),
                                                                                v1059 < 0) )
                                                                          {
                                                                            v1178 = v1560;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1059 = RtlUIntAdd(v1559, v1177, &v1559);
                                                                            v1178 = v1560;
                                                                            if ( v1059 >= 0 )
                                                                              v1178 = v1559;
                                                                            v1560 = v1178;
                                                                          }
                                                                          if ( v1059 >= 0 )
                                                                          {
                                                                            if ( v1178 > 0x400000 )
                                                                            {
                                                                              v1059 = -2147418113;
                                                                              goto LABEL_1605;
                                                                            }
                                                                            LODWORD(v1550) = v1178;
                                                                          }
                                                                        }
                                                                      }
                                                                      else
                                                                      {
LABEL_1418:
                                                                        v1059 = -1073741811;
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1179 = v1550;
                                                                  v1180 = GetProcessHeap();
                                                                  v1181 = (int *)HeapAlloc(v1180, 8u, v1179);
                                                                  if ( v1181 )
                                                                  {
                                                                    v1182 = v1181;
                                                                    v1469 = v1181;
                                                                    v1059 = 0x10000000;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1059 = -805306345;
                                                                    v1182 = 0LL;
                                                                  }
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  if ( !v1470 || !v1182 )
                                                                  {
                                                                    v1059 = -2147024809;
                                                                    goto LABEL_1605;
                                                                  }
                                                                  v1707[0] = v1470;
                                                                  v1708 = v1431;
                                                                  v1709 = v1550;
                                                                  v1707[1] = v1182;
                                                                  v1710 = 0;
                                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                                    && (v1185 = GetProcAddress(
                                                                                  hModule,
                                                                                  "NtQuerySystemInformation")) != 0LL )
                                                                  {
                                                                    v1186 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1185)(
                                                                              134LL,
                                                                              v1707);
                                                                    v1184 = v1550;
                                                                    v1059 = v1186 | 0x10000000;
                                                                    if ( v1186 >= 0 )
                                                                      v1184 = v1709;
                                                                    LODWORD(v1550) = v1184;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1183 = GetLastError();
                                                                    v1059 = v1183;
                                                                    if ( v1183 > 0 )
                                                                      v1059 = (unsigned __int16)v1183 | 0x80070000;
                                                                    if ( v1059 >= 0 )
                                                                      v1059 = -2147467259;
                                                                    v1184 = v1550;
                                                                  }
                                                                  if ( v1059 == -805306333 )
                                                                  {
                                                                    v1059 = -2147024774;
                                                                    goto LABEL_1605;
                                                                  }
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1461 = 0LL;
                                                                  v1577 = 0;
                                                                  v1673 = v1182;
                                                                  if ( v1184 < 4 )
                                                                  {
LABEL_1473:
                                                                    v1187 = -1073741762;
                                                                    goto LABEL_1526;
                                                                  }
                                                                  v1403 = *v1182;
                                                                  v1187 = RtlULongLongAdd(v1182, 4LL, &v1673);
                                                                  if ( v1187 >= 0 )
                                                                  {
                                                                    v1187 = RtlUIntAdd(0LL, 4LL, &v1577);
                                                                    if ( v1187 >= 0 )
                                                                    {
                                                                      if ( v1188 - v1577 < (unsigned int)v1189 )
                                                                        goto LABEL_1473;
                                                                      v1455 = v1673;
                                                                      Src = v1189;
                                                                      v1187 = RtlULongLongAdd(
                                                                                v1673,
                                                                                (unsigned int)v1189,
                                                                                &v1673);
                                                                      if ( v1187 >= 0 )
                                                                      {
                                                                        v1187 = RtlUIntAdd(v1577, v1190, &v1577);
                                                                        if ( v1187 >= 0 )
                                                                        {
                                                                          if ( v1191 - v1577 < 4 )
                                                                            goto LABEL_1473;
                                                                          v1192 = *(unsigned int *)v1673;
                                                                          v1187 = RtlULongLongAdd(v1673, 4LL, &v1673);
                                                                          if ( v1187 >= 0 )
                                                                          {
                                                                            v1187 = RtlUIntAdd(v1577, 4LL, &v1577);
                                                                            if ( v1187 >= 0 )
                                                                            {
                                                                              if ( v1193 - v1577 < (unsigned int)v1192 )
                                                                                goto LABEL_1473;
                                                                              v1468 = v1673;
                                                                              v1187 = RtlULongLongAdd(
                                                                                        v1673,
                                                                                        (unsigned int)v1192,
                                                                                        &v1673);
                                                                              if ( v1187 >= 0 )
                                                                              {
                                                                                v1187 = RtlUIntAdd(
                                                                                          v1577,
                                                                                          (unsigned int)v1192,
                                                                                          &v1577);
                                                                                if ( v1187 >= 0 )
                                                                                {
                                                                                  if ( v1194 - v1577 < 4 )
                                                                                    goto LABEL_1473;
                                                                                  v1418 = *(_DWORD *)v1673;
                                                                                  v1187 = RtlULongLongAdd(
                                                                                            v1673,
                                                                                            4LL,
                                                                                            &v1673);
                                                                                  if ( v1187 >= 0 )
                                                                                  {
                                                                                    v1187 = RtlUIntAdd(
                                                                                              v1577,
                                                                                              4LL,
                                                                                              &v1577);
                                                                                    if ( v1187 >= 0 )
                                                                                    {
                                                                                      if ( v1195 - v1577 < v1196 )
                                                                                        goto LABEL_1473;
                                                                                      v1187 = RtlUIntAdd(
                                                                                                v1577,
                                                                                                v1196,
                                                                                                &v1577);
                                                                                      if ( v1187 >= 0 )
                                                                                      {
                                                                                        if ( v1197 != v1577
                                                                                          || (unsigned int)(v1199 + v1198 + v1192)
                                                                                           + 12LL != v1197 )
                                                                                        {
                                                                                          goto LABEL_1473;
                                                                                        }
                                                                                        v1200 = GetProcessHeap();
                                                                                        v1201 = HeapAlloc(
                                                                                                  v1200,
                                                                                                  8u,
                                                                                                  0x30uLL);
                                                                                        v1202 = v1201;
                                                                                        if ( !v1201 )
                                                                                        {
                                                                                          v1187 = -1073741801;
                                                                                          goto LABEL_1516;
                                                                                        }
                                                                                        v1203 = v1455;
                                                                                        if ( v1455 )
                                                                                        {
                                                                                          *(_DWORD *)v1201 = v1403;
                                                                                          v1204 = GetProcessHeap();
                                                                                          v1205 = Src;
                                                                                          v1206 = HeapAlloc(
                                                                                                    v1204,
                                                                                                    8u,
                                                                                                    (SIZE_T)Src);
                                                                                          if ( !v1206 )
                                                                                            goto LABEL_1496;
                                                                                          v1202[1] = v1206;
                                                                                          memcpy_0(
                                                                                            v1206,
                                                                                            v1203,
                                                                                            (size_t)v1205);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *(_DWORD *)v1201 = 0;
                                                                                          v1201[1] = 0LL;
                                                                                        }
                                                                                        v1207 = v1468;
                                                                                        if ( v1468 )
                                                                                        {
                                                                                          *((_DWORD *)v1202 + 4) = v1192;
                                                                                          v1208 = GetProcessHeap();
                                                                                          v1209 = HeapAlloc(
                                                                                                    v1208,
                                                                                                    8u,
                                                                                                    v1192);
                                                                                          if ( v1209 )
                                                                                          {
                                                                                            v1202[3] = v1209;
                                                                                            memcpy_0(
                                                                                              v1209,
                                                                                              v1207,
                                                                                              v1192);
                                                                                            goto LABEL_1503;
                                                                                          }
LABEL_1496:
                                                                                          v1187 = -1073741801;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *((_DWORD *)v1202 + 4) = 0;
                                                                                          v1202[3] = 0LL;
LABEL_1503:
                                                                                          if ( v1673 )
                                                                                          {
                                                                                            *((_DWORD *)v1202 + 8) = v1418;
                                                                                            v1210 = GetProcessHeap();
                                                                                            v1211 = HeapAlloc(v1210, 8u, v1418);
                                                                                            if ( !v1211 )
                                                                                              goto LABEL_1496;
                                                                                            v1202[5] = v1211;
                                                                                            memcpy_0(
                                                                                              v1211,
                                                                                              v1673,
                                                                                              v1418);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            *((_DWORD *)v1202 + 8) = 0;
                                                                                            v1202[5] = 0LL;
                                                                                          }
                                                                                          v1461 = v1202;
                                                                                          v1187 = 0;
                                                                                          v1202 = 0LL;
                                                                                        }
                                                                                        if ( v1202 )
                                                                                        {
                                                                                          v1212 = (void *)v1202[1];
                                                                                          if ( v1212 )
                                                                                          {
                                                                                            v1213 = GetProcessHeap();
                                                                                            HeapFree(v1213, 0, v1212);
                                                                                            v1202[1] = 0LL;
                                                                                          }
                                                                                          v1214 = (void *)v1202[3];
                                                                                          if ( v1214 )
                                                                                          {
                                                                                            v1215 = GetProcessHeap();
                                                                                            HeapFree(v1215, 0, v1214);
                                                                                            v1202[3] = 0LL;
                                                                                          }
                                                                                          v1216 = (void *)v1202[5];
                                                                                          if ( v1216 )
                                                                                          {
                                                                                            v1217 = GetProcessHeap();
                                                                                            HeapFree(v1217, 0, v1216);
                                                                                            v1202[5] = 0LL;
                                                                                          }
                                                                                          v1218 = GetProcessHeap();
                                                                                          HeapFree(v1218, 0, v1202);
                                                                                        }
LABEL_1516:
                                                                                        v1048 = v1461;
                                                                                        v1219 = 0LL;
                                                                                        if ( v1187 < 0 )
                                                                                        {
                                                                                          v1219 = v1461;
                                                                                          v1048 = 0LL;
                                                                                        }
                                                                                        v1462 = (__int64)v1048;
                                                                                        if ( v1219 )
                                                                                        {
                                                                                          v1220 = (void *)v1219[1];
                                                                                          if ( v1220 )
                                                                                          {
                                                                                            v1221 = GetProcessHeap();
                                                                                            HeapFree(v1221, 0, v1220);
                                                                                            v1219[1] = 0LL;
                                                                                          }
                                                                                          v1222 = (void *)v1219[3];
                                                                                          if ( v1222 )
                                                                                          {
                                                                                            v1223 = GetProcessHeap();
                                                                                            HeapFree(v1223, 0, v1222);
                                                                                            v1219[3] = 0LL;
                                                                                          }
                                                                                          v1224 = (void *)v1219[5];
                                                                                          if ( v1224 )
                                                                                          {
                                                                                            v1225 = GetProcessHeap();
                                                                                            HeapFree(v1225, 0, v1224);
                                                                                            v1219[5] = 0LL;
                                                                                          }
                                                                                          v1226 = GetProcessHeap();
                                                                                          HeapFree(v1226, 0, v1219);
                                                                                          v1462 = (__int64)v1048;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
LABEL_1526:
                                                                  v1059 = v1187 | 0x10000000;
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1227 = 0LL;
                                                                  v1228 = 0;
                                                                  v1674 = 0LL;
                                                                  if ( !v1048
                                                                    || (v1229 = (unsigned __int8 *)v1048[1],
                                                                        (v1461 = v1229) == 0LL)
                                                                    || !*(_DWORD *)v1048 )
                                                                  {
                                                                    v1059 = -805306355;
                                                                    goto LABEL_1605;
                                                                  }
                                                                  v1230 = (char *)*(unsigned int *)v1048;
                                                                  v1455 = v1230;
                                                                  if ( v1230 )
                                                                  {
                                                                    v1231 = (unsigned __int64)(v1230 - 8);
                                                                    Src = v1230 - 8;
                                                                    v1232 = (unsigned __int16 *)MemoryAlloc((unsigned __int64)(v1230 - 8));
                                                                    v1468 = v1232;
                                                                    v1233 = v1232;
                                                                    if ( v1232 )
                                                                    {
                                                                      v1234 = v1229;
                                                                      v1758 = 0x7F1137FAB69605ELL;
                                                                      v1235 = 0;
                                                                      v1236 = 0;
                                                                      v1237 = 0;
                                                                      v1238 = v1231 & 7;
                                                                      if ( (v1231 & 7) != 0 )
                                                                      {
                                                                        v1466 = 0;
                                                                        v1239 = 56;
                                                                        do
                                                                        {
                                                                          v1240 = *v1234++;
                                                                          if ( v1237 >= 4 )
                                                                          {
                                                                            v1241 = (v1240 << v1239) | v1466;
                                                                            v1466 = v1241;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1241 = v1466;
                                                                            v1236 |= v1240 << (v1239 - 32);
                                                                          }
                                                                          ++v1237;
                                                                          v1239 -= 8;
                                                                        }
                                                                        while ( v1237 < (int)v1238 );
                                                                        v87 = v1458;
                                                                        v1048 = (_QWORD *)v1462;
                                                                        v1419 = v1236;
                                                                        v1242 = v1236;
                                                                        v1243 = v1241 ^ 0x699A899C;
                                                                        v1237 = v1242 ^ 0x92F65A5;
                                                                        v1244 = v1237;
                                                                        v1245 = v1241 ^ 0x699A899C;
                                                                        if ( (v1231 & 7) != 0 )
                                                                        {
                                                                          v1246 = v1233;
                                                                          v1247 = 0;
                                                                          do
                                                                          {
                                                                            v1432 = (unsigned __int16 *)(v1246 + 1);
                                                                            if ( v1247 >= 4 )
                                                                            {
                                                                              v1245 = __ROL4__(v1245, 8);
                                                                              v1248 = v1245;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1244 = __ROL4__(v1244, 8);
                                                                              v1248 = v1244;
                                                                            }
                                                                            *v1246 = v1248;
                                                                            ++v1247;
                                                                            ++v1246;
                                                                          }
                                                                          while ( v1247 < (int)v1238 );
                                                                          v1231 = (unsigned __int64)Src;
                                                                          v1232 = v1432;
                                                                          v87 = v1458;
                                                                          v1235 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1232 = (unsigned __int16 *)v1233;
                                                                        }
                                                                        if ( v1238 <= 4 )
                                                                        {
                                                                          v1236 = 0;
                                                                          if ( v1238 < 4 )
                                                                            v1237 = (unsigned int)v1237 >> (8 * (4 - v1238)) << (8 * (4 - v1238));
                                                                        }
                                                                        else
                                                                        {
                                                                          v1236 = v1243 >> (8 * (8 - v1238)) << (8 * (8 - v1238));
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1419 = 0;
                                                                      }
                                                                      v1453 = (LPVOID)(v1231 >> 3);
                                                                      if ( v1231 >> 3 )
                                                                      {
                                                                        v1249 = HIDWORD(v1758);
                                                                        v1250 = (char *)v1232 + 7;
                                                                        v1251 = HIWORD(v1758);
                                                                        v1252 = v1234 + 2;
                                                                        v1253 = v1419;
                                                                        v1254 = (char *)v1453;
                                                                        v1255 = WORD2(v1758);
                                                                        LODWORD(v1451) = WORD1(v1758);
                                                                        do
                                                                        {
                                                                          v1256 = *(v1252 - 1) | (*(v1252 - 2) << 8);
                                                                          v1257 = v1252[2] << 8;
                                                                          v1258 = *v1252;
                                                                          v1252 += 8;
                                                                          v1259 = *(v1252 - 7) | ((v1258 | (v1256 << 8)) << 8);
                                                                          v1260 = v1259 ^ v1237;
                                                                          v1261 = *(v1252 - 3) | ((*(v1252 - 4) | ((*(v1252 - 5) | v1257) << 8)) << 8);
                                                                          v1262 = v1260 ^ v1249 ^ 0xAB69605E ^ v1261 ^ v1236;
                                                                          v1263 = (__ROL4__(v1262, 10)
                                                                                 + v1255
                                                                                 * __ROL4__(v1262 + 1419157410, 5)) ^ v1260;
                                                                          v1264 = (WORD1(v1758)
                                                                                 * __ROR4__(v1263 + v1249, 9)
                                                                                 - __ROL4__(v1263, 2)) ^ v1262;
                                                                          v1265 = (24670 * (v1264 - v1255)
                                                                                 - (v1264 >> 13)) ^ v1263;
                                                                          v1266 = (v1251
                                                                                 * __ROL4__(v1265 ^ WORD1(v1758), 6)
                                                                                 - __ROL4__(v1265, 2)) ^ v1264;
                                                                          v1267 = (v1249 - (v1266 ^ 0xAB69605E)) ^ v1265;
                                                                          v1268 = ((_DWORD)v1451 * (v1267 ^ v1255)) ^ __ROR4__(v1267, 6) ^ v1266;
                                                                          v1269 = (__ROL4__(v1268, 2)
                                                                                 + 24670 * __ROR4__(v1268 + v1249, 15)) ^ v1267;
                                                                          v1270 = (v1251
                                                                                 * __ROR4__(v1269 + 1419157410, 14)
                                                                                 - __ROL4__(v1269, 8)) ^ v1268;
                                                                          v1271 = __ROR4__(v1270, 10) ^ (v1255 * __ROR4__(v1270 ^ 0xAB69605E, 12)) ^ v1269;
                                                                          v1272 = (v1271 >> 10) ^ (WORD1(v1758)
                                                                                                 * (v1271 ^ v1251)) ^ v1270;
                                                                          v1273 = (v1251 * (__ROR4__(~v1272, 5) + 24670)) ^ v1271;
                                                                          v1274 = (v1273 - v1251) ^ 0xAB69605E ^ v1272;
                                                                          v1275 = ((v1274 >> 2)
                                                                                 + v1255 * __ROL4__(v1274 ^ v1251, 2)) ^ v1273;
                                                                          v1276 = (__ROL4__(v1275, 7)
                                                                                 + WORD1(v1758)
                                                                                 * __ROR4__(v1275 - v1249, 6)) ^ v1274;
                                                                          v1277 = (24670 * (v1276 ^ v1255)
                                                                                 + __ROR4__(v1276, 9)) ^ v1275;
                                                                          v1278 = (__ROL4__(v1277, 7)
                                                                                 + v1251
                                                                                 * __ROL4__(v1277 ^ WORD1(v1758), 5)) ^ v1276;
                                                                          v1279 = v1249 ^ v1278 ^ 0xAB69605E ^ v1277;
                                                                          v1280 = (v1255
                                                                                 * (__ROR4__(v1279, 3) - WORD1(v1758))) ^ v1278;
                                                                          v1281 = (24670 * __ROR4__(v1280 - v1249, 1)
                                                                                 - __ROR4__(v1280, 6)) ^ v1279;
                                                                          v1282 = (__ROL4__(v1281, 14)
                                                                                 + v1251
                                                                                 * __ROL4__(v1281 - 1419157410, 3)) ^ v1280;
                                                                          v1283 = (v1255
                                                                                 * __ROL4__(v1282 - 1419157410, 15)
                                                                                 - __ROR4__(v1282, 14)) ^ v1281;
                                                                          v1284 = (v1283 >> 3) ^ (WORD1(v1758)
                                                                                                * (v1283 ^ 0x605E)) ^ v1282;
                                                                          v1285 = v1466 ^ v1284;
                                                                          v1466 = v1261;
                                                                          v1286 = v1253 ^ __ROL4__(v1284, 2) ^ (24670 * __ROL4__(v1249 ^ v1284, 4));
                                                                          v1253 = v1259;
                                                                          v1287 = v1286 ^ v1283;
                                                                          *(v1250 - 4) = v1287;
                                                                          *v1250 = v1285;
                                                                          v1250 += 8;
                                                                          v1288 = __ROR4__(v1287, 8);
                                                                          *(v1250 - 13) = v1288;
                                                                          v1289 = __ROR4__(v1285, 8);
                                                                          *(v1250 - 9) = v1289;
                                                                          v1290 = __ROR4__(v1288, 8);
                                                                          *(v1250 - 14) = v1290;
                                                                          v1291 = __ROR4__(v1289, 8);
                                                                          *(v1250 - 10) = v1291;
                                                                          v1292 = __ROR4__(v1290, 8);
                                                                          v1293 = __ROR4__(v1291, 8);
                                                                          *(v1250 - 15) = v1292;
                                                                          *(v1250 - 11) = v1293;
                                                                          v1236 = __ROR4__(v1293, 8);
                                                                          v1237 = __ROR4__(v1292, 8);
                                                                          --v1254;
                                                                        }
                                                                        while ( v1254 );
                                                                        v1235 = 0;
                                                                        v0 = 0;
                                                                        v87 = v1458;
                                                                        v1228 = 0;
                                                                        v1048 = (_QWORD *)v1462;
                                                                        v1231 = (unsigned __int64)Src;
                                                                        v1233 = v1468;
                                                                      }
                                                                      for ( kk = 0LL; kk < v1231; ++kk )
                                                                        v1235 ^= v1233[kk];
                                                                      if ( v1235 == *(_QWORD *)((char *)v1461 + v1231) )
                                                                      {
                                                                        v1227 = (int *)v1233;
                                                                        v1295 = 0;
                                                                        v1228 = (_DWORD)v1455 - 8;
                                                                        v1674 = (int *)v1233;
                                                                        v1233 = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1227 = v1674;
                                                                        v1295 = -1073425151;
                                                                      }
                                                                      if ( v1233 )
                                                                      {
                                                                        MemoryFree(v1233);
                                                                        v1227 = v1674;
                                                                      }
                                                                      if ( v1295 >= 0 )
                                                                      {
                                                                        v1296 = v1227;
                                                                        v1571 = v1227;
                                                                        v1227 = 0LL;
                                                                        HIDWORD(v1550) = v1228;
                                                                        v1674 = 0LL;
                                                                        v1059 = 0x10000000;
                                                                        goto LABEL_1567;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1227 = v1674;
                                                                    }
                                                                  }
                                                                  v1228 = HIDWORD(v1550);
                                                                  v1059 = -805306367;
                                                                  v1296 = 0LL;
LABEL_1567:
                                                                  if ( v1227 )
                                                                  {
                                                                    v1297 = GetProcessHeap();
                                                                    HeapFree(v1297, 0, v1227);
                                                                    v1228 = HIDWORD(v1550);
                                                                    v1674 = 0LL;
                                                                  }
                                                                  if ( v1059 < 0 )
                                                                    goto LABEL_1605;
                                                                  v1562[0] = 0;
                                                                  v1675 = v1296;
                                                                  if ( v1228 < 4 )
                                                                    goto LABEL_1603;
                                                                  v1404 = *v1296;
                                                                  v1298 = RtlULongLongAdd(v1296, 4LL, &v1675);
                                                                  if ( v1298 >= 0 )
                                                                  {
                                                                    v1298 = RtlUIntAdd(0LL, v1299, v1562);
                                                                    if ( v1298 >= 0 )
                                                                    {
                                                                      if ( v1228 - v1562[0] < v1300 )
                                                                        goto LABEL_1603;
                                                                      v1298 = RtlULongLongAdd(v1675, v1300, &v1675);
                                                                      if ( v1298 >= 0 )
                                                                      {
                                                                        v1298 = RtlUIntAdd(v1562[0], v1301, v1562);
                                                                        if ( v1298 >= 0 )
                                                                        {
                                                                          if ( v1228 - v1562[0] < v1302 )
                                                                            goto LABEL_1603;
                                                                          v1298 = RtlUIntAdd(v1562[0], v1302, v1562);
                                                                          if ( v1298 >= 0 )
                                                                          {
                                                                            v1304 = v1675;
                                                                            v1305 = v1228;
                                                                            v1306 = (unsigned int)v1303;
                                                                            if ( (char *)v1296 + v1305 < (char *)v1675 + v1303
                                                                              || (unsigned __int64)v1296
                                                                               + v1305
                                                                               - v1303
                                                                               - (_QWORD)v1675 >= 8 )
                                                                            {
                                                                              goto LABEL_1603;
                                                                            }
                                                                            v1433 = 0;
                                                                            v1307 = 0LL;
                                                                            v1298 = 0;
                                                                            if ( !v1675 )
                                                                              goto LABEL_1593;
                                                                            v1298 = RtlULongLongAdd(
                                                                                      v1675,
                                                                                      (unsigned int)v1303,
                                                                                      &v1676);
                                                                            if ( v1298 < 0 )
                                                                              goto LABEL_1601;
                                                                            v1309 = v1676;
                                                                            if ( (unsigned __int64)v1304 < v1676 )
                                                                            {
                                                                              while ( 1 )
                                                                              {
                                                                                v1298 = RtlULongLongAdd(
                                                                                          v1308,
                                                                                          4LL,
                                                                                          &v1677);
                                                                                if ( v1298 < 0 )
                                                                                  goto LABEL_1601;
                                                                                if ( v1677 > v1311 )
                                                                                  goto LABEL_1596;
                                                                                v1312 = RtlUIntAdd(4LL, *v1310, v1563);
                                                                                v1298 = v1312;
                                                                                if ( v1312 >= 0 )
                                                                                  v1314 = v1563[0];
                                                                                v1562[1] = v1314;
                                                                                if ( v1312 < 0 )
                                                                                  goto LABEL_1601;
                                                                                v1298 = RtlULongLongAdd(
                                                                                          v1313,
                                                                                          v1314,
                                                                                          &v1678);
                                                                                if ( v1298 < 0 )
                                                                                  goto LABEL_1601;
                                                                                v1308 = v1678;
                                                                                if ( v1678 > v1309 )
                                                                                  goto LABEL_1596;
                                                                                ++v1433;
                                                                                if ( v1678 >= v1309 )
                                                                                {
                                                                                  LODWORD(v1303) = v1306;
                                                                                  break;
                                                                                }
                                                                              }
                                                                            }
                                                                            if ( v1308 != v1309 )
                                                                            {
LABEL_1596:
                                                                              v1298 = -1073741811;
                                                                            }
                                                                            else
                                                                            {
LABEL_1593:
                                                                              if ( (_DWORD)v1303 )
                                                                              {
                                                                                v1315 = GetProcessHeap();
                                                                                v1307 = HeapAlloc(v1315, 8u, v1306);
                                                                                if ( !v1307 )
                                                                                {
                                                                                  v1298 = -1073741801;
                                                                                  goto LABEL_1601;
                                                                                }
                                                                                v1298 = 0;
                                                                              }
                                                                              if ( v1304 )
                                                                                memcpy_0(v1307, v1304, v1306);
                                                                              LODWORD(v1700[0]) = v1433;
                                                                              v1700[1] = v1307;
LABEL_1601:
                                                                              if ( v1298 >= 0
                                                                                && v1404 != LODWORD(v1700[0]) )
                                                                              {
LABEL_1603:
                                                                                v1298 = -1073741762;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  v1059 = v1298 | 0x10000000;
                                                                  goto LABEL_1605;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_1650:
                                                      v1696 = 0LL;
                                                      v1347 = v1697;
                                                      if ( v1697 )
                                                      {
                                                        v1348 = GetProcessHeap();
                                                        HeapFree(v1348, 0, v1347);
                                                        v1697 = 0LL;
                                                      }
                                                      v1700[0] = 0LL;
                                                      v1349 = v1700[1];
                                                      if ( v1700[1] )
                                                      {
                                                        v1350 = GetProcessHeap();
                                                        HeapFree(v1350, 0, v1349);
                                                        v1700[1] = 0LL;
                                                      }
                                                      v1351 = v1460;
                                                      if ( v1460 )
                                                      {
                                                        v1352 = GetProcessHeap();
                                                        HeapFree(v1352, 0, v1351);
                                                      }
                                                      if ( v1002 )
                                                      {
                                                        v1353 = GetProcessHeap();
                                                        HeapFree(v1353, 0, v1002);
                                                      }
                                                    }
LABEL_1658:
                                                    v1354 = v1524;
                                                    v1566 = v1525;
                                                    v1605 = (int *)v1467;
                                                    v1468 = 0LL;
                                                    goto LABEL_1660;
                                                  }
                                                  v930 = dword_180038AC0;
                                                }
                                                v999 = (HMODULE *)&unk_180038B80;
                                                dword_180038AC0 = v930 + 1;
                                                goto LABEL_1260;
                                              }
                                            }
                                          }
                                        }
LABEL_1089:
                                        GetLastError();
                                        goto LABEL_1186;
                                      }
                                      if ( v1741 || (v854 = -64, v792 == 1) )
                                        v854 = -1;
                                      LOWORD(v1456) = 0;
                                      *(_QWORD *)&v1702 = 0LL;
                                      BYTE2(v1456) = v854;
                                      BYTE3(v1456) = 1;
                                      LODWORD(v1682) = 0;
                                      v1455 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_180038010[0])(v789);
                                      if ( !v1455 )
                                        goto LABEL_1089;
                                      if ( v792 == 1 )
                                      {
                                        v855 = 0;
                                        v856 = DWORD2(v1750) - v1750;
                                        v1385 = 0;
                                        if ( DWORD2(v1750) - (int)v1750 <= DWORD2(v1749) - (int)v1749 )
                                          v856 = DWORD2(v1749) - v1749;
                                        v857 = HIDWORD(v1750) - DWORD1(v1749);
                                        v858 = __PAIR64__(HIDWORD(v1750) - DWORD1(v1749), v856);
                                        if ( v1740 )
                                        {
                                          LODWORD(v1702) = v856 + v1749 - DWORD2(v1749);
                                          v855 = v1702;
                                          LODWORD(v1682) = v856 + v1750 - DWORD2(v1750);
                                          v1385 = v1682;
                                        }
                                        v1386 = v1385 + DWORD2(v1750) - v1750;
                                        v859 = v855 + DWORD2(v1749) - v1749;
                                        DWORD2(v1682) = v1386;
                                        DWORD2(v1702) = v859;
                                        LODWORD(v1453) = DWORD1(v1750) - DWORD1(v1749);
                                        DWORD1(v1682) = DWORD1(v1750) - DWORD1(v1749);
                                        v792 = (int)v1459;
                                        v1440 = HIDWORD(v1750) - DWORD1(v1749);
                                        HIDWORD(v1682) = HIDWORD(v1750) - DWORD1(v1749);
                                        LODWORD(v1467) = HIDWORD(v1749) - DWORD1(v1749);
                                        HIDWORD(v1702) = HIDWORD(v1749) - DWORD1(v1749);
                                      }
                                      else
                                      {
                                        v856 = DWORD2(v1689);
                                        v857 = HIDWORD(v1689);
                                        v1702 = v1749;
                                        v859 = DWORD2(v1749);
                                        LODWORD(v1467) = HIDWORD(v1749);
                                        v1682 = v1750;
                                        v1440 = HIDWORD(v1750);
                                        v1386 = DWORD2(v1750);
                                        LODWORD(v1453) = DWORD1(v1750);
                                        v858 = *((_QWORD *)&v1689 + 1);
                                      }
                                      v1640 = 0LL;
                                      DWORD2(v1774) = -v857;
                                      v1776 = 0LL;
                                      v1775 = 0LL;
                                      v1777 = 0;
                                      LODWORD(v1774) = 40;
                                      DWORD1(v1774) = v856;
                                      HIDWORD(v1774) = 2097153;
                                      v860 = (void *)((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180038018[0])(
                                                       v1455,
                                                       &v1774,
                                                       0LL,
                                                       &v1640,
                                                       0LL,
                                                       0);
                                      Src = v860;
                                      if ( !v860 )
                                      {
                                        GetLastError();
LABEL_1184:
                                        if ( v1455 )
                                          ((void (__fastcall *)(LPVOID))off_180038030[0])(v1455);
                                        goto LABEL_1186;
                                      }
                                      ((void (__fastcall *)(LPVOID, void *))off_180038078)(v1455, v860);
                                      if ( v792 == 1 && v1571 )
                                      {
                                        v1760 = 0LL;
                                        v1762 = HIDWORD(v858);
                                        v1761 = v856;
                                        ((void (__fastcall *)(LPVOID, __int64 *))off_1800380E8[0])(v1455, &v1760);
                                      }
                                      v861 = v1742;
                                      LODWORD(v1451) = v1741;
                                      v1462 = (__int64)v1745;
                                      v1469 = v1742;
                                      memset_0(v1730, 0, 0x68uLL);
                                      memset_0(v1711, 0, 0x68uLL);
                                      v1470 = 0LL;
                                      v1426 = 0;
                                      v1411 = 0;
                                      v1788 = 0LL;
                                      v1789 = 0;
                                      v1786 = 0LL;
                                      v1787 = 0LL;
                                      v1764 = 0LL;
                                      if ( !v861 )
                                        goto LABEL_1182;
                                      v862 = v1455;
                                      v863 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038050[0])(v1455, 7LL);
                                      if ( !v863 )
                                        goto LABEL_1104;
                                      if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180038068[0])(
                                             v863,
                                             104LL,
                                             v1730) )
                                      {
                                        v1470 = v1733;
                                        v1426 = v1731;
                                        v1411 = v1732;
                                      }
                                      v1471 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_180038010[0])(v862);
                                      if ( !v1471 )
                                        goto LABEL_1104;
                                      v864 = v1702;
                                      DWORD2(v1786) = DWORD1(v1702) - (_DWORD)v1467;
                                      v865 = v859 - v1702;
                                      v1645 = 0LL;
                                      v1398 = 0;
                                      v1787 = 0LL;
                                      v1788 = 0LL;
                                      v1789 = 0;
                                      LODWORD(v1786) = 40;
                                      DWORD1(v1786) = v865;
                                      HIDWORD(v1786) = 2097153;
                                      v866 = (void *)((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180038018[0])(
                                                       v1471,
                                                       &v1786,
                                                       0LL,
                                                       &v1645,
                                                       0LL,
                                                       0);
                                      v1463 = v866;
                                      if ( v866 )
                                      {
                                        v869 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_180038068[0])(
                                                 v866,
                                                 104LL,
                                                 v1711);
                                        v870 = 0LL;
                                        DWORD2(v1764) = v865;
                                        if ( v869 )
                                          v870 = v1712;
                                        v871 = DWORD1(v1702);
                                        HIDWORD(v1764) = (_DWORD)v1467 - DWORD1(v1702);
                                        v1460 = v870;
                                        ((void (__fastcall *)(LPVOID, void *))off_180038078)(v1471, v1463);
                                        ((void (__fastcall *)(LPVOID, __int64))off_180038080)(v1471, 1LL);
                                        v1462 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038078)(v1471, v1462);
                                        v872 = ((__int64 (__fastcall *)(_QWORD))off_180038070[0])(0LL);
                                        ((void (__fastcall *)(LPVOID, __int128 *, __int64))off_1800380E8[0])(
                                          v1471,
                                          &v1764,
                                          v872);
                                        ((void (__fastcall *)(LPVOID, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1800380D8)(
                                          v1471,
                                          v1469,
                                          0xFFFFFFFFLL,
                                          &v1764,
                                          (_DWORD)v1452,
                                          0LL);
                                        if ( (_DWORD)v1459 == 1 )
                                        {
                                          if ( (_DWORD)v1451 )
                                            LODWORD(v1451) = ((__int64 (__fastcall *)(__int64))off_180038118[0])(8LL);
                                          else
                                            LODWORD(v1451) = 0xFFFFFF;
                                        }
                                        else
                                        {
                                          LODWORD(v1451) = -5723992;
                                        }
                                        v873 = -v864;
                                        v874 = 0;
                                        v875 = 0;
                                        if ( v864 >= 0 )
                                        {
                                          v874 = v864;
                                          v873 = 0;
                                        }
                                        v876 = -v871;
                                        if ( v871 >= 0 )
                                        {
                                          v876 = 0;
                                          v875 = v871;
                                        }
                                        v877 = DWORD2(v1764) - v873;
                                        if ( DWORD2(v1764) - v873 >= v1426 - v874 )
                                          v877 = v1426 - v874;
                                        v878 = HIDWORD(v1764) - v876;
                                        if ( HIDWORD(v1764) - v876 >= v1411 - v875 )
                                          v878 = v1411 - v875;
                                        if ( v877 > 0 && v878 > 0 )
                                        {
                                          v879 = (char)v1451;
                                          v1412 = 0;
                                          v880 = (unsigned __int8 *)v1460
                                               + 4 * v873
                                               + 4 * (__int64)(DWORD2(v1764) * v876);
                                          v1460 = v880;
                                          v881 = (char *)v1470 + 4 * v874 + 4 * (__int64)(v1426 * v875);
                                          v1469 = (LPVOID)(4LL * SDWORD2(v1764));
                                          v1467 = (void *)(4LL * v1426);
                                          v1470 = v881;
                                          do
                                          {
                                            v1427 = 0;
                                            v882 = v880 + 2;
                                            v883 = 0;
                                            v884 = v881 - (char *)v880;
                                            do
                                            {
                                              if ( (unsigned __int8)((*v882 + *(v882 - 2)
                                                                            + 2 * (unsigned int)*(v882 - 1)) >> 2) != 0xFF )
                                              {
                                                v885 = (unsigned __int8)~((*v882
                                                                         + *(v882 - 2)
                                                                         + 2 * (unsigned int)*(v882 - 1)) >> 2);
                                                v886 = BYTE1(v1451);
                                                v882[v884] -= ~((*v882 + *(v882 - 2) + 2 * (unsigned int)*(v882 - 1)) >> 2)
                                                            * (v879 - v882[v884]);
                                                v887 = v882[v884 - 1];
                                                v888 = (unsigned __int64)(2155905153LL * v885 * (v886 - v887)) >> 32;
                                                v889 = BYTE2(v1451);
                                                v882[v884 - 1] = v887 + (v888 >> 7 < 0) + (v888 >> 7);
                                                v890 = v882[v884 - 2];
                                                v891 = (unsigned __int64)(2155905153LL * v885 * (v889 - v890)) >> 32;
                                                v882[v884 - 2] = v890 + (v891 >> 7 < 0) + (v891 >> 7);
                                                v892 = v882[v884 + 1];
                                                v893 = v885 * (255 - v892);
                                                v883 = v1427;
                                                v882[v884 + 1] = v892 + v893 / 255;
                                              }
                                              ++v883;
                                              v882 += 4;
                                              v1427 = v883;
                                            }
                                            while ( v883 < v877 );
                                            v880 = (unsigned __int8 *)v1460 + (_QWORD)v1469;
                                            v881 = (char *)v1470 + (_QWORD)v1467;
                                            v1460 = (char *)v1460 + (_QWORD)v1469;
                                            v1470 = (char *)v1470 + (_QWORD)v1467;
                                            ++v1412;
                                          }
                                          while ( v1412 < v878 );
                                          v87 = v1458;
                                          v856 = v858;
                                        }
                                        ((void (__fastcall *)(void *))off_180038038)(v1463);
                                        if ( v1462 )
                                          ((void (__fastcall *)(LPVOID, __int64))off_180038078)(v1471, v1462);
                                      }
                                      else
                                      {
                                        v867 = GetLastError();
                                        v1398 = v867;
                                        v868 = v867 < 0;
                                        if ( v867 > 0 )
                                        {
                                          v1398 = (unsigned __int16)v867 | 0x80070000;
                                          v868 = 1;
                                        }
                                        if ( !v868 )
                                          v1398 = -2147467259;
                                      }
                                      ((void (__fastcall *)(LPVOID))off_180038030[0])(v1471);
                                      if ( v1398 < 0 )
                                        goto LABEL_1182;
                                      v894 = v1743;
                                      v1399 = v1741;
                                      v1460 = v1746;
                                      v1463 = v1743;
                                      memset_0(v1734, 0, 0x68uLL);
                                      memset_0(v1738, 0, 0x68uLL);
                                      v1471 = 0LL;
                                      v1413 = 0;
                                      v1428 = 0;
                                      v1792 = 0LL;
                                      v1793 = 0;
                                      v1790 = 0LL;
                                      v1791 = 0LL;
                                      v1763 = 0LL;
                                      if ( !v894 )
                                        goto LABEL_1182;
                                      v895 = v1455;
                                      v896 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038050[0])(v1455, 7LL);
                                      if ( !v896 )
                                        goto LABEL_1104;
                                      if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180038068[0])(
                                             v896,
                                             104LL,
                                             v1734) )
                                      {
                                        v1471 = v1737;
                                        v1413 = v1735;
                                        v1428 = v1736;
                                      }
                                      v1470 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_180038010[0])(v895);
                                      if ( !v1470 )
                                      {
LABEL_1104:
                                        GetLastError();
                                        goto LABEL_1182;
                                      }
                                      v897 = v1386 - v1682;
                                      DWORD2(v1790) = (_DWORD)v1453 - v1440;
                                      v898 = 0;
                                      v1648 = 0LL;
                                      v1791 = 0LL;
                                      v1792 = 0LL;
                                      v1793 = 0;
                                      LODWORD(v1790) = 40;
                                      DWORD1(v1790) = v1386 - v1682;
                                      HIDWORD(v1790) = 2097153;
                                      v899 = (void *)((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180038018[0])(
                                                       v1470,
                                                       &v1790,
                                                       0LL,
                                                       &v1648,
                                                       0LL,
                                                       0);
                                      v1469 = v899;
                                      if ( !v899 )
                                      {
                                        v900 = GetLastError();
                                        v898 = v900;
                                        if ( v900 > 0 )
                                          v898 = (unsigned __int16)v900 | 0x80070000;
                                        if ( v898 >= 0 )
                                          v898 = -2147467259;
LABEL_1177:
                                        ((void (__fastcall *)(LPVOID))off_180038030[0])(v1470);
                                        if ( v898 >= 0 )
                                        {
                                          v853 = v1461;
                                          if ( (_DWORD)v1459 == 1 )
                                            ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, LPVOID, _DWORD, _DWORD, int))off_180038000[0])(
                                              v1461,
                                              (unsigned int)v1749,
                                              DWORD1(v1749),
                                              v856,
                                              HIDWORD(v858),
                                              v1455,
                                              0,
                                              0,
                                              13369376);
                                          else
                                            ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, LPVOID, _DWORD, _DWORD, unsigned int, _DWORD, _DWORD))off_180038040[0])(
                                              v1461,
                                              (unsigned int)v1689,
                                              DWORD1(v1689),
                                              v856,
                                              HIDWORD(v858),
                                              v1455,
                                              0,
                                              0,
                                              v856,
                                              HIDWORD(v858),
                                              (_DWORD)v1456);
LABEL_1181:
                                          ((void (__fastcall *)(LPVOID, _QWORD))off_180038080)(v853, v1449);
                                        }
LABEL_1182:
                                        if ( Src )
                                          ((void (__fastcall *)(void *))off_180038038)(Src);
                                        goto LABEL_1184;
                                      }
                                      v901 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_180038068[0])(
                                               v899,
                                               104LL,
                                               v1738);
                                      v902 = 0LL;
                                      DWORD2(v1763) = v897;
                                      if ( v901 )
                                        v902 = v1739;
                                      v903 = (int)v1453;
                                      HIDWORD(v1763) = v1440 - (_DWORD)v1453;
                                      v1462 = v902;
                                      ((void (__fastcall *)(LPVOID, LPVOID))off_180038078)(v1470, v1469);
                                      ((void (__fastcall *)(LPVOID, __int64))off_180038080)(v1470, 1LL);
                                      v1460 = (LPVOID)((__int64 (__fastcall *)(LPVOID, LPVOID))off_180038078)(
                                                        v1470,
                                                        v1460);
                                      v904 = ((__int64 (__fastcall *)(_QWORD))off_180038070[0])(0LL);
                                      ((void (__fastcall *)(LPVOID, __int128 *, __int64))off_1800380E8[0])(
                                        v1470,
                                        &v1763,
                                        v904);
                                      ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, _DWORD, _QWORD))off_1800380D8)(
                                        v1470,
                                        v1463,
                                        0xFFFFFFFFLL,
                                        &v1763,
                                        (_DWORD)v1452,
                                        0LL);
                                      if ( (_DWORD)v1459 == 1 )
                                      {
                                        if ( v1399 )
                                        {
                                          v905 = ((__int64 (__fastcall *)(__int64))off_180038118[0])(8LL);
                                          goto LABEL_1157;
                                        }
                                        v1400 = 0xFFFFFF;
                                      }
                                      else
                                      {
                                        v905 = -5723992;
LABEL_1157:
                                        v1400 = v905;
                                        LODWORD(v1454) = v905;
                                      }
                                      v906 = -(int)v1682;
                                      v907 = 0;
                                      v908 = 0;
                                      if ( (int)v1682 >= 0 )
                                      {
                                        v907 = v1682;
                                        v906 = 0;
                                      }
                                      v909 = -v903;
                                      if ( v903 >= 0 )
                                      {
                                        v908 = v903;
                                        v909 = 0;
                                      }
                                      v910 = DWORD2(v1763) - v906;
                                      if ( DWORD2(v1763) - v906 >= v1413 - v907 )
                                        v910 = v1413 - v907;
                                      v911 = HIDWORD(v1763) - v909;
                                      if ( HIDWORD(v1763) - v909 >= v1428 - v908 )
                                        v911 = v1428 - v908;
                                      if ( v910 > 0 && v911 > 0 )
                                      {
                                        v912 = v910;
                                        v1429 = 0;
                                        v913 = (unsigned __int8 *)(v1462 + 4 * (v906 + (__int64)(DWORD2(v1763) * v909)));
                                        v1463 = v913;
                                        v914 = (char *)v1471 + 4 * v907 + 4 * (__int64)(v1413 * v908);
                                        v1462 = 4LL * SDWORD2(v1763);
                                        v1451 = (unsigned __int16 *)(4LL * v1413);
                                        v1471 = v914;
                                        do
                                        {
                                          v915 = (char)v1454;
                                          v916 = v913 + 2;
                                          v1414 = 0;
                                          v917 = v914 - (char *)v913;
                                          for ( mm = 0; mm < v912; v1414 = mm )
                                          {
                                            if ( (unsigned __int8)((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2) != 0xFF )
                                            {
                                              v919 = (unsigned __int8)~((*v916
                                                                       + *(v916 - 2)
                                                                       + 2 * (unsigned int)*(v916 - 1)) >> 2);
                                              v916[v917] -= ~((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2)
                                                          * (v915 - v916[v917]);
                                              v920 = v916[v917 - 1];
                                              v921 = (unsigned __int64)(2155905153LL * v919 * (BYTE1(v1400) - v920)) >> 32;
                                              v916[v917 - 1] = v920 + (v921 >> 7 < 0) + (v921 >> 7);
                                              v922 = v916[v917 - 2];
                                              v923 = (unsigned __int64)(2155905153LL * v919 * (BYTE2(v1400) - v922)) >> 32;
                                              v916[v917 - 2] = v922 + (v923 >> 7 < 0) + (v923 >> 7);
                                              mm = v1414;
                                              v916[v917 + 1] += v919 * (255 - v916[v917 + 1]) / 255;
                                            }
                                            ++mm;
                                            v916 += 4;
                                          }
                                          v913 = (unsigned __int8 *)v1463 + v1462;
                                          v914 = (char *)v1471 + (_QWORD)v1451;
                                          v1463 = (char *)v1463 + v1462;
                                          v1471 = (char *)v1471 + (_QWORD)v1451;
                                          ++v1429;
                                        }
                                        while ( v1429 < v911 );
                                        v87 = v1458;
                                      }
                                      ((void (__fastcall *)(LPVOID))off_180038038)(v1469);
                                      if ( v1460 )
                                        ((void (__fastcall *)(LPVOID, LPVOID))off_180038078)(v1470, v1460);
                                      goto LABEL_1177;
                                    }
                                    v1631 = 0LL;
                                    v1632 = 0LL;
                                    v650 = 0LL;
                                    v1633 = 0LL;
                                    v1634 = 0LL;
                                    v649 = 0;
                                    v1635 = 0LL;
                                    v1636 = 0LL;
                                    v1522 = 0;
                                    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800380A0[0])(
                                           8LL,
                                           &v1450,
                                           0LL,
                                           &v1522) )
                                    {
                                      v652 = (char *)MemoryAlloc(2LL * v1522);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1635);
                                      if ( v652 )
                                      {
                                        v1635 = v652;
                                        v1453 = MemoryAlloc(4LL * (v1450 + 1));
                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1636);
                                        if ( v1453 )
                                        {
                                          v1636 = v1453;
                                          if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_1800380A0[0])(
                                                  8LL,
                                                  &v1450,
                                                  v652,
                                                  &v1522) )
                                            goto LABEL_796;
                                          v653 = (char *)v1453;
                                          v654 = v1453;
                                          if ( v1450 )
                                          {
                                            for ( nn = 0; nn < v1450; ++nn )
                                            {
                                              *v654 = ((__int64 (__fastcall *)(char *, _QWORD))off_1800380B0[0])(
                                                        v652,
                                                        0LL);
                                              v656 = -1LL;
                                              do
                                                ++v656;
                                              while ( *(_WORD *)&v652[2 * v656] );
                                              ++v654;
                                              v652 += 2 * v656 + 2;
                                            }
                                            v87 = v1458;
                                            v653 = (char *)v1453;
                                          }
                                          *v654 = 1033;
                                          v650 = v653;
                                          v1631 = v653;
                                          v1371 = v1450 + 1;
                                        }
                                        else
                                        {
                                          v649 = -2147024882;
                                        }
                                        v1636 = 0LL;
                                      }
                                      else
                                      {
                                        v1635 = 0LL;
                                        v649 = -2147024882;
                                      }
                                    }
                                    else
                                    {
LABEL_796:
                                      v651 = GetLastError();
                                      v649 = v651;
                                      if ( v651 > 0 )
                                        v649 = (unsigned __int16)v651 | 0x80070000;
                                      if ( v649 >= 0 )
                                        v649 = -2147467259;
                                    }
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1636);
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1635);
                                    if ( v649 < 0 )
                                    {
                                      v667 = 0LL;
                                    }
                                    else
                                    {
                                      v657 = 0;
                                      v658 = 0;
                                      v1365 = 0;
                                      if ( v1371 )
                                      {
                                        v659 = 0LL;
                                        while ( 2 )
                                        {
                                          v660 = 0;
                                          v661 = dword_180032F60;
                                          do
                                          {
                                            if ( *(_DWORD *)&v650[v659] == *v661 )
                                            {
                                              v657 = v660;
                                              v1365 = v660;
                                              goto LABEL_822;
                                            }
                                            ++v660;
                                            ++v661;
                                          }
                                          while ( v660 < 0x26 );
                                          ++v658;
                                          v659 += 4LL;
                                          if ( v658 < v1371 )
                                            continue;
                                          break;
                                        }
                                      }
LABEL_822:
                                      v662 = v657;
                                      v1372 = 0;
                                      if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1800380A8[0])(
                                             dword_180032F60[v657],
                                             v1815,
                                             85LL)
                                        && ((int (__fastcall *)(_BYTE *, __int64, char *))off_180038090[0])(
                                             v1815,
                                             88LL,
                                             v1766) > 0 )
                                      {
                                        v1372 = (v1767 >> 27) & 1;
                                      }
                                      v663 = L"Segoe UI Light";
                                      v664 = 19LL;
                                      v665 = (const wchar_t **)v1813;
                                      do
                                      {
                                        *v665 = v663;
                                        v666 = -1LL;
                                        do
                                          ++v666;
                                        while ( v663[v666] );
                                        ++v665;
                                        v663 += v666 + 1;
                                        --v664;
                                      }
                                      while ( v664 );
                                      v667 = (unsigned __int16 *)v1813[byte_18002FAA0[3 * v662]];
                                      v1390 = v667;
                                      v1421 = (unsigned __int16 *)v1813[byte_18002FAA0[3 * v662 + 1]];
                                      v1451 = (unsigned __int16 *)v1813[byte_18002FAA0[3 * v662 + 2]];
                                      v649 = 0;
                                      v668 = (char *)MemoryAlloc(0x1C90uLL);
                                      v1453 = v668;
                                      if ( v668 )
                                      {
                                        v669 = v668 + 7;
                                        v670 = -1;
                                        v671 = (unsigned __int8 *)&unk_1800312C2;
                                        v672 = 0;
                                        v673 = 0;
                                        v674 = 0;
                                        v675 = 914LL;
                                        do
                                        {
                                          v676 = *(v671 - 1) | (*(v671 - 2) << 8);
                                          v677 = v671[2] << 8;
                                          v678 = *v671;
                                          v671 += 8;
                                          v679 = *(v671 - 7) | ((v678 | (v676 << 8)) << 8);
                                          v680 = v679 ^ v674;
                                          v681 = *(v671 - 3) | ((*(v671 - 4) | ((*(v671 - 5) | v677) << 8)) << 8);
                                          v682 = v680 ^ v681 ^ v673 ^ 0xAC987321;
                                          v683 = (__ROL4__(v682, 10) + 4991 * __ROL4__(v682 + 1419157410, 5)) ^ v680;
                                          v684 = (43881 * __ROR4__(v683 + 133239679, 9) - __ROL4__(v683, 2)) ^ v682;
                                          v685 = (24670 * v684 - (v684 >> 13) - 123127970) ^ v683;
                                          v686 = (2033 * __ROL4__(v685 ^ 0xAB69, 6) - __ROL4__(v685, 2)) ^ v684;
                                          v687 = (133239679 - (v686 ^ 0xAB69605E)) ^ v685;
                                          v688 = (43881 * (v687 ^ 0x137F)) ^ __ROR4__(v687, 6) ^ v686;
                                          v689 = (__ROL4__(v688, 2) + 24670 * __ROR4__(v688 + 133239679, 15)) ^ v687;
                                          v690 = (2033 * __ROR4__(v689 + 1419157410, 14) - __ROL4__(v689, 8)) ^ v688;
                                          v691 = __ROR4__(v690, 10) ^ (4991 * __ROR4__(v690 ^ 0xAB69605E, 12)) ^ v689;
                                          v692 = v690 ^ (v691 >> 10) ^ (43881 * (v691 ^ 0x7F1));
                                          v693 = (2033 * (__ROR4__(~v692, 5) + 24670)) ^ v691;
                                          v694 = v692 ^ (v693 - 2033) ^ 0xAB69605E;
                                          v695 = ((v694 >> 2) + 4991 * __ROL4__(v692 ^ (v693 - 2033) ^ 0xAB6967AF, 2)) ^ v693;
                                          v696 = (__ROL4__(v695, 7) + 43881 * __ROR4__(v695 - 133239679, 6)) ^ v694;
                                          v697 = (24670 * (v696 ^ 0x137F) + __ROR4__(v696, 9)) ^ v695;
                                          v698 = (__ROL4__(v697, 7) + 2033 * __ROL4__(v697 ^ 0xAB69, 5)) ^ v696;
                                          v699 = v698 ^ v697 ^ 0xAC987321;
                                          v700 = (4991 * __ROR4__(v699, 3) - 219010071) ^ v698;
                                          v701 = (24670 * __ROR4__(v700 - 133239679, 1) - __ROR4__(v700, 6)) ^ v699;
                                          v702 = (__ROL4__(v701, 14) + 2033 * __ROL4__(v701 - 1419157410, 3)) ^ v700;
                                          v703 = (4991 * __ROL4__(v702 - 1419157410, 15) - __ROR4__(v702, 14)) ^ v701;
                                          v704 = (v703 >> 3) ^ (43881 * (v703 ^ 0x605E)) ^ v702;
                                          v705 = 24670 * __ROL4__(v704 ^ 0x7F1137F, 4);
                                          v706 = v704;
                                          v707 = v670 ^ v704;
                                          v670 = v681;
                                          v708 = v672 ^ __ROL4__(v706, 2) ^ v705;
                                          v672 = v679;
                                          v709 = v708 ^ v703;
                                          *(v669 - 4) = v709;
                                          *v669 = v707;
                                          v669 += 8;
                                          v710 = __ROR4__(v709, 8);
                                          *(v669 - 13) = v710;
                                          v711 = __ROR4__(v707, 8);
                                          *(v669 - 9) = v711;
                                          v712 = __ROR4__(v710, 8);
                                          *(v669 - 14) = v712;
                                          v713 = __ROR4__(v711, 8);
                                          *(v669 - 10) = v713;
                                          v714 = __ROR4__(v712, 8);
                                          v715 = __ROR4__(v713, 8);
                                          *(v669 - 15) = v714;
                                          *(v669 - 11) = v715;
                                          v673 = __ROR4__(v715, 8);
                                          v674 = __ROR4__(v714, 8);
                                          --v675;
                                        }
                                        while ( v675 );
                                        v87 = v1458;
                                        v0 = 0;
                                        v716 = v1453;
                                        v717 = 0LL;
                                        v718 = 0LL;
                                        do
                                        {
                                          v719 = _mm_loadu_si128((const __m128i *)((char *)v1453 + v717));
                                          v717 += 16LL;
                                          v720 = _mm_xor_si128(v719, v718);
                                          v718 = v720;
                                        }
                                        while ( v717 < 0x1C90 );
                                        v721 = _mm_xor_si128(v720, _mm_srli_si128(v720, 8));
                                        v722 = _mm_xor_si128(v721, _mm_srli_si128(v721, 4));
                                        v723 = _mm_xor_si128(v722, _mm_srli_si128(v722, 2));
                                        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v723, _mm_srli_si128(v723, 1))) == 127LL )
                                        {
                                          v1632 = v1453;
                                          v716 = 0LL;
                                          v1633 = 7312LL;
                                        }
                                        else
                                        {
                                          v649 = -1073425151;
                                        }
                                        if ( v716 )
                                          MemoryFree(v716);
                                        if ( v649 >= 0 )
                                        {
                                          v724 = v1632;
                                          v725 = v1807;
                                          v726 = 6LL;
                                          do
                                          {
                                            for ( i1 = 0; i1 < 0x26; ++i1 )
                                            {
                                              if ( v1365 == i1 )
                                                *v725 = v724;
                                              v728 = -1LL;
                                              do
                                                ++v728;
                                              while ( v724[v728] );
                                              v724 += v728 + 1;
                                            }
                                            ++v725;
                                            --v726;
                                          }
                                          while ( v726 );
                                          v729 = (void **)MemoryAlloc(0x18uLL);
                                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1634);
                                          if ( v729 )
                                          {
                                            v1366 = 0;
                                            v730 = v729;
                                            v731 = v1814;
                                            v1634 = v729;
                                            v732 = (char *)v729;
                                            v1467 = v1814;
                                            *(_OWORD *)v729 = 0LL;
                                            v729[2] = 0LL;
                                            v733 = 0;
                                            v1453 = v729;
                                            while ( 2 )
                                            {
                                              v734 = *v731;
                                              v735 = &unk_180032FF8;
                                              v736 = 0LL;
                                              while ( v734 != *v735 )
                                              {
                                                v736 = (unsigned int)(v736 + 1);
                                                ++v735;
                                                if ( (unsigned int)v736 >= 6 )
                                                  goto LABEL_864;
                                              }
                                              v737 = (void *)v1807[v736];
                                              v738 = -1LL;
                                              v1456 = v737;
                                              do
                                                ++v738;
                                              while ( *((_BYTE *)v737 + v738) );
                                              v739 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1800380C0[0])(
                                                       65001LL,
                                                       0LL,
                                                       v737,
                                                       (unsigned int)(v738 + 1),
                                                       0LL,
                                                       0);
                                              v1381 = v739;
                                              if ( !v739 )
                                                goto LABEL_867;
                                              v740 = MemoryAlloc(2LL * v739);
                                              *(_QWORD *)v1453 = v740;
                                              if ( !v740 )
                                              {
                                                v649 = -2147024882;
                                                goto LABEL_871;
                                              }
                                              v741 = -1LL;
                                              do
                                                ++v741;
                                              while ( *((_BYTE *)v1456 + v741) );
                                              if ( !((unsigned int (__fastcall *)(__int64, _QWORD, LPVOID, _QWORD, void *, int))off_1800380C0[0])(
                                                      65001LL,
                                                      0LL,
                                                      v1456,
                                                      (unsigned int)(v741 + 1),
                                                      v740,
                                                      v1381) )
                                              {
LABEL_867:
                                                v742 = GetLastError();
                                                v649 = v742;
                                                if ( v742 > 0 )
                                                  v649 = (unsigned __int16)v742 | 0x80070000;
                                                if ( v649 >= 0 )
                                                  v649 = -2147467259;
                                                goto LABEL_871;
                                              }
                                              v732 = (char *)v1453;
                                              v733 = v1366;
LABEL_864:
                                              ++v733;
                                              v731 = (__int16 *)((char *)v1467 + 2);
                                              v1366 = v733;
                                              v732 += 8;
                                              v1467 = (char *)v1467 + 2;
                                              v1453 = v732;
                                              if ( v733 < 3 )
                                                continue;
                                              break;
                                            }
                                            v730 = 0LL;
                                            v1634 = 0LL;
                                            v1628 = v729;
                                            v1740 = v1372;
                                          }
                                          else
                                          {
                                            v730 = 0LL;
                                            v649 = -2147024882;
                                            v1634 = 0LL;
                                          }
LABEL_871:
                                          if ( v730 )
                                          {
                                            v743 = 3LL;
                                            do
                                            {
                                              v744 = *v730;
                                              if ( *v730 )
                                              {
                                                v745 = -1LL;
                                                do
                                                  ++v745;
                                                while ( v744[v745] );
                                                memset(v744, 0, 2 * v745 + 2);
                                                MemoryFree(*v730);
                                                v743 = v1405;
                                              }
                                              ++v730;
                                              v1405 = --v743;
                                            }
                                            while ( v743 );
                                          }
                                        }
                                        v667 = v1390;
                                      }
                                      else
                                      {
                                        v649 = -2147024882;
                                      }
                                    }
                                    if ( v1632 )
                                      memset(v1632, 0, v1633);
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1634);
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1632);
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1631);
                                    if ( v649 >= 0 )
                                    {
                                      v746 = 0;
                                      v649 = 0;
                                      v1742 = *v1628;
                                      v1743 = v1628[1];
                                      v1744 = v1628[2];
                                      v1699 = 0LL;
                                      LODWORD(v1699) = 16;
                                      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_180038168)(
                                                           66LL,
                                                           0LL,
                                                           &v1699,
                                                           0LL) )
                                      {
                                        v746 = BYTE4(v1699) & 1;
                                      }
                                      else
                                      {
                                        v747 = GetLastError();
                                        v649 = v747;
                                        if ( v747 > 0 )
                                          v649 = (unsigned __int16)v747 | 0x80070000;
                                        if ( v649 >= 0 )
                                          v649 = -2147467259;
                                      }
                                      v1741 = v746;
                                      if ( v649 >= 0 )
                                      {
                                        v748 = (int)v1459;
                                        v749 = 42;
                                        switch ( (_DWORD)v1459 )
                                        {
                                          case 1:
                                            LODWORD(v1452) = 11;
LABEL_896:
                                            v1447 = v749;
                                            break;
                                          case 2:
                                            v1447 = 15;
                                            LODWORD(v1452) = 11;
                                            break;
                                          case 3:
                                            v749 = 225;
                                            LODWORD(v1452) = 225;
                                            goto LABEL_896;
                                        }
                                        v750 = 96;
                                        v1367 = 96;
                                        memset_0(v1803, 0, 0xDCuLL);
                                        v1804 = 220;
                                        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800380E0[0])(
                                               0LL,
                                               0xFFFFFFFFLL,
                                               v1803) )
                                        {
                                          v750 = v1805;
                                          *((_QWORD *)&v1698 + 1) = v1806;
                                          if ( v1805 < 0x60u )
                                            v750 = 96;
                                          v1367 = v750;
                                        }
                                        if ( v748 != 1 )
                                          v667 = v1451;
                                        memset_0(v1794, 0, 0x5CuLL);
                                        v649 = 0;
                                        v1406 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380F8[0])(
                                                  0LL,
                                                  0LL,
                                                  1027LL);
                                        if ( !v1406 )
                                        {
LABEL_904:
                                          v751 = GetLastError();
                                          v649 = v751;
                                          if ( v751 > 0 )
                                            v649 = (unsigned __int16)v751 | 0x80070000;
                                          if ( v649 >= 0 )
                                            v649 = -2147467259;
                                          goto LABEL_984;
                                        }
                                        v752 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                 v1447,
                                                 v750,
                                                 72LL);
                                        v1794[4] = 400;
                                        v1795 = 5;
                                        v1794[0] = -v752;
                                        StringCchCopyW(v1796, 0x20uLL, (size_t *)v667);
                                        v753 = ((__int64 (__fastcall *)(_DWORD *))off_180038020[0])(v1794);
                                        if ( v753 )
                                        {
                                          v1745 = (unsigned __int16 *)v753;
                                        }
                                        else
                                        {
                                          v754 = GetLastError();
                                          v649 = v754;
                                          if ( v754 > 0 )
                                            v649 = (unsigned __int16)v754 | 0x80070000;
                                          if ( v649 >= 0 )
                                            v649 = -2147467259;
                                        }
                                        ((void (__fastcall *)(_QWORD, SIZE_T))off_180038160[0])(0LL, v1406);
                                        if ( v649 >= 0 )
                                        {
                                          v755 = v1390;
                                          if ( (_DWORD)v1459 != 1 )
                                            v755 = v1451;
                                          v1391 = v755;
                                          memset_0(v1797, 0, 0x5CuLL);
                                          v649 = 0;
                                          v756 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380F8[0])(
                                                   0LL,
                                                   0LL,
                                                   1027LL);
                                          if ( !v756 )
                                            goto LABEL_904;
                                          v757 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                   (unsigned int)v1452,
                                                   v750,
                                                   72LL);
                                          v1797[4] = 400;
                                          v1797[0] = -v757;
                                          v1798 = 5;
                                          StringCchCopyW(v1799, 0x20uLL, (size_t *)v1391);
                                          v758 = ((__int64 (__fastcall *)(_DWORD *))off_180038020[0])(v1797);
                                          if ( v758 )
                                          {
                                            v1746 = (unsigned __int16 *)v758;
                                          }
                                          else
                                          {
                                            v759 = GetLastError();
                                            v649 = v759;
                                            if ( v759 > 0 )
                                              v649 = (unsigned __int16)v759 | 0x80070000;
                                            if ( v649 >= 0 )
                                              v649 = -2147467259;
                                          }
                                          ((void (__fastcall *)(_QWORD, __int64))off_180038160[0])(0LL, v756);
                                          if ( v649 >= 0 )
                                          {
                                            v760 = 0;
                                            v761 = 0;
                                            switch ( (_DWORD)v1459 )
                                            {
                                              case 1:
                                                goto LABEL_928;
                                              case 2:
                                                v761 = 0;
                                                v760 = SDWORD2(v1698) / 4;
                                                break;
                                              case 3:
LABEL_928:
                                                v760 = DWORD2(v1698);
                                                v761 = HIDWORD(v1698);
                                                break;
                                            }
                                            *((_QWORD *)&v1689 + 1) = __PAIR64__(v761, v760);
                                            if ( (_DWORD)v1459 == 1 )
                                            {
                                              v762 = 150;
                                              v1382 = 32;
LABEL_935:
                                              v763 = 0;
                                            }
                                            else
                                            {
                                              if ( (unsigned int)((_DWORD)v1459 - 2) <= 1 )
                                              {
                                                v762 = 0;
                                                v1382 = 0;
                                                goto LABEL_935;
                                              }
                                              v762 = v1450;
                                              v1382 = v1450;
                                              v763 = v1450;
                                            }
                                            v1448 = v762;
                                            LODWORD(v1452) = v763;
                                            v764 = v760 - v762 - v763;
                                            v649 = 0;
                                            v765 = v1742;
                                            DWORD2(v1750) = v764;
                                            DWORD2(v1749) = v764;
                                            v1392 = (unsigned __int16 *)((__int64 (__fastcall *)(LPVOID, unsigned __int16 *))off_180038078)(
                                                                          v1436,
                                                                          v1745);
                                            if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1800380D8)(
                                                                  v1436,
                                                                  v765,
                                                                  0xFFFFFFFFLL,
                                                                  &v1749,
                                                                  3152,
                                                                  0LL) )
                                              v649 = -2147467259;
                                            if ( v1392 )
                                              ((void (__fastcall *)(LPVOID, unsigned __int16 *))off_180038078)(
                                                v1436,
                                                v1392);
                                            if ( v649 < 0 )
                                              goto LABEL_984;
                                            v649 = 0;
                                            v766 = v1743;
                                            v1393 = (unsigned __int16 *)((__int64 (__fastcall *)(LPVOID, unsigned __int16 *))off_180038078)(
                                                                          v1436,
                                                                          v1746);
                                            if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1800380D8)(
                                                                  v1436,
                                                                  v766,
                                                                  0xFFFFFFFFLL,
                                                                  &v1750,
                                                                  3152,
                                                                  0LL) )
                                              v649 = -2147467259;
                                            if ( v1393 )
                                              ((void (__fastcall *)(LPVOID, unsigned __int16 *))off_180038078)(
                                                v1436,
                                                v1393);
                                            if ( v649 < 0 )
                                              goto LABEL_984;
                                            v767 = (int)v1459;
                                            if ( (unsigned int)((_DWORD)v1459 - 2) <= 1 )
                                            {
                                              v764 = DWORD2(v1750);
                                              if ( SDWORD2(v1749) > SDWORD2(v1750) )
                                                v764 = DWORD2(v1749);
                                            }
                                            if ( v1740 )
                                            {
                                              v768 = (int)v1452;
                                              off_180038150((CPenProcessInfo *)&v1749);
                                              v769 = v764 + v768 - DWORD2(v1750);
                                            }
                                            else
                                            {
                                              off_180038150((CPenProcessInfo *)&v1749);
                                              v769 = v1448;
                                            }
                                            ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_180038150)(
                                              &v1750,
                                              v769,
                                              (unsigned int)(v1382 + HIDWORD(v1749)));
                                            if ( (unsigned int)(v767 - 2) <= 1 )
                                            {
                                              *((_QWORD *)&v1689 + 1) = __PAIR64__(HIDWORD(v1750), v764);
                                              v1748 = -5723992;
                                              goto LABEL_971;
                                            }
                                            if ( v767 != 1 )
                                              goto LABEL_971;
                                            v1748 = 0xFFFFFF;
                                            memset_0(v1800, 0, 0x5CuLL);
                                            v649 = 0;
                                            v770 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380F8[0])(
                                                     0LL,
                                                     0LL,
                                                     1027LL);
                                            if ( !v770 )
                                              goto LABEL_904;
                                            v771 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800380B8[0])(
                                                     11LL,
                                                     v1367);
                                            v1800[4] = 400;
                                            v1800[0] = -v771;
                                            v1801 = 5;
                                            StringCchCopyW(v1802, 0x20uLL, (size_t *)v1421);
                                            v772 = ((__int64 (__fastcall *)(_DWORD *))off_180038020[0])(v1800);
                                            if ( v772 )
                                            {
                                              v1747 = v772;
                                            }
                                            else
                                            {
                                              v773 = GetLastError();
                                              v649 = v773;
                                              if ( v773 > 0 )
                                                v649 = (unsigned __int16)v773 | 0x80070000;
                                              if ( v649 >= 0 )
                                                v649 = -2147467259;
                                            }
                                            ((void (__fastcall *)(_QWORD, __int64))off_180038160[0])(0LL, v770);
                                            if ( v649 >= 0 )
                                            {
                                              v649 = 0;
                                              v774 = v1744;
                                              v1753 = v764;
                                              v775 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180038078)(
                                                       v1436,
                                                       v1747);
                                              if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, unsigned int *, int, _QWORD))off_1800380D8)(
                                                                    v1436,
                                                                    v774,
                                                                    0xFFFFFFFFLL,
                                                                    &v1751,
                                                                    1120,
                                                                    0LL) )
                                                v649 = -2147467259;
                                              if ( v775 )
                                                ((void (__fastcall *)(LPVOID, __int64))off_180038078)(v1436, v775);
                                              if ( v649 >= 0 )
                                              {
                                                v776 = v1753 + 24;
                                                if ( (int)(v1753 + 24) < 90 )
                                                  v776 = 90;
                                                v1753 = v776;
                                                v1754 = 32;
                                                v1751 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                          v1751,
                                                          v1367,
                                                          96LL);
                                                v1752 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                          v1752,
                                                          v1367,
                                                          96LL);
                                                v1753 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                          v1753,
                                                          v1367,
                                                          96LL);
                                                v1754 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800380B8[0])(
                                                          v1754,
                                                          v1367,
                                                          96LL);
                                                off_180038150((CPenProcessInfo *)&v1751);
LABEL_971:
                                                v777 = v1740;
                                                v778 = HIDWORD(v1689);
                                                v779 = DWORD2(v1689);
                                                switch ( (_DWORD)v1459 )
                                                {
                                                  case 1:
                                                    *(_QWORD *)&v1689 = 0LL;
                                                    break;
                                                  case 2:
                                                    v1773 = 0LL;
                                                    v1771 = 0LL;
                                                    v1772 = 0LL;
                                                    v783 = off_180038148[0](0LL);
                                                    LODWORD(v1771) = 40;
                                                    if ( (unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, __int128 *))off_180038108)(
                                                                         v783,
                                                                         &v1771) )
                                                    {
                                                      ((void (__fastcall *)(_QWORD, char *))off_180038140[0])(
                                                        0LL,
                                                        (char *)&v1772 + 4);
                                                      ((void (__fastcall *)(_QWORD, char *))off_180038140[0])(
                                                        0LL,
                                                        (char *)&v1772 + 12);
                                                      if ( v777 )
                                                        v781 = DWORD1(v1772) + 5 * HIDWORD(v1772) / 100;
                                                      else
                                                        v781 = 95 * (HIDWORD(v1772) - v779) / 100;
                                                      v782 = 95 * (v1773 - v778);
LABEL_981:
                                                      LODWORD(v1689) = v781;
                                                      DWORD1(v1689) = v782 / 100;
                                                    }
                                                    break;
                                                  case 3:
                                                    v1770 = 0LL;
                                                    v1768 = 0LL;
                                                    v1769 = 0LL;
                                                    v780 = off_180038148[0](0LL);
                                                    LODWORD(v1768) = 40;
                                                    if ( (unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, __int128 *))off_180038108)(
                                                                         v780,
                                                                         &v1768) )
                                                    {
                                                      ((void (__fastcall *)(_QWORD, char *))off_180038140[0])(
                                                        0LL,
                                                        (char *)&v1769 + 4);
                                                      ((void (__fastcall *)(_QWORD, char *))off_180038140[0])(
                                                        0LL,
                                                        (char *)&v1769 + 12);
                                                      v781 = 50 * (HIDWORD(v1769) - v779) / 100;
                                                      v782 = 50 * (v1770 - v778);
                                                      goto LABEL_981;
                                                    }
                                                    break;
                                                }
                                                v649 = 0;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_984:
                                    ((void (__fastcall *)(_QWORD, LPVOID))off_180038160[0])(0LL, v1436);
                                    goto LABEL_985;
                                  }
                                  v578 = dword_180038AC0;
                                }
                                dword_180038AC0 = v578 + 1;
                                goto LABEL_790;
                              }
                              v508 = dword_180038AC0;
                            }
                            dword_180038AC0 = v508 + 1;
                            goto LABEL_742;
                          }
LABEL_668:
                          if ( v87 < 0 )
                            goto LABEL_682;
                          v498 = (int *)v1688[1];
                          v1622 = (int *)v1688[1];
                          do
                          {
                            v499 = *v498;
                            LODWORD(v1458) = RtlULongLongAdd(v498, 4LL, &v1622);
                            v87 = v1458;
                            if ( (v1458 & 0x80000000) != 0LL )
                              goto LABEL_677;
                            LODWORD(v1458) = RtlULongLongAdd(v1622, v499, &v1622);
                            v87 = v1458;
                            if ( (v1458 & 0x80000000) != 0LL )
                              goto LABEL_677;
                            v498 = v1622;
                          }
                          while ( (unsigned int)(v502 + 1) < 5 );
                          LODWORD(v1458) = RtlULongLongAdd(v1622, 4LL, &v1622);
                          v87 = v1458;
                          if ( (v1458 & 0x80000000) != 0LL )
                          {
LABEL_677:
                            v503 = v1519;
                            v504 = v1623;
                            goto LABEL_678;
                          }
                          v504 = v1622;
                          v1519 = v503;
                          if ( !v503 )
                            v504 = 0LL;
                          v1622 = v504;
                          v1623 = v504;
LABEL_678:
                          if ( v87 < 0 )
                          {
                            v505 = v1530;
                          }
                          else
                          {
                            if ( v503 != 4 )
                              goto LABEL_680;
                            v505 = *v504;
                            v1530 = *v504;
                          }
                          if ( v87 < 0 )
                            goto LABEL_682;
                          if ( v1578 == v1615 )
                          {
                            v1524 = v1515;
                            v1525 = v501;
                            v1526 = v505;
                            if ( v501 <= 4 && v500 <= 4 )
                            {
                              memcpy_0(v1467, v491, v500);
                              if ( v1531 )
                                v87 = v1531;
                            }
                            else
                            {
                              v87 = -2147024774;
                            }
                            goto LABEL_681;
                          }
LABEL_687:
                          v87 = -1073425151;
                          goto LABEL_681;
                        }
LABEL_664:
                        v496 = v1517;
                        v497 = v1621;
                        goto LABEL_665;
                      }
                    }
                    v495 = 4;
                    goto LABEL_664;
                  }
                  if ( v87 < 0 )
                    goto LABEL_571;
                  Src = 0LL;
                  v1509 = 0;
                  v1603 = v328;
                  if ( v330 >= 4 )
                  {
                    v1444 = *v328;
                    v333 = RtlULongLongAdd(v328, 4LL, &v1603);
                    if ( v333 < 0 )
                      goto LABEL_438;
                    v333 = RtlUIntAdd(0LL, 4LL, &v1509);
                    if ( v333 < 0 )
                      goto LABEL_438;
                    if ( v330 - v1509 >= (unsigned int)v337 )
                    {
                      v1454 = v1603;
                      v1458 = v337;
                      v333 = RtlULongLongAdd(v1603, (unsigned int)v337, &v1603);
                      if ( v333 < 0 )
                        goto LABEL_438;
                      v333 = RtlUIntAdd(v1509, v338, &v1509);
                      if ( v333 < 0 )
                        goto LABEL_438;
                      if ( v330 - v1509 >= 4 )
                      {
                        v339 = *(unsigned int *)v1603;
                        v333 = RtlULongLongAdd(v1603, 4LL, &v1603);
                        if ( v333 < 0 )
                          goto LABEL_438;
                        v333 = RtlUIntAdd(v1509, 4LL, &v1509);
                        if ( v333 < 0 )
                          goto LABEL_438;
                        if ( v330 - v1509 >= (unsigned int)v339 )
                        {
                          v1452 = v1603;
                          v333 = RtlULongLongAdd(v1603, (unsigned int)v339, &v1603);
                          if ( v333 < 0 )
                            goto LABEL_438;
                          v333 = RtlUIntAdd(v1509, (unsigned int)v339, &v1509);
                          if ( v333 < 0 )
                            goto LABEL_438;
                          if ( v330 - v1509 >= 4 )
                          {
                            v340 = *(unsigned int *)v1603;
                            v333 = RtlULongLongAdd(v1603, 4LL, &v1603);
                            if ( v333 < 0 )
                              goto LABEL_438;
                            v333 = RtlUIntAdd(v1509, v341, &v1509);
                            if ( v333 < 0 )
                              goto LABEL_438;
                            if ( v330 - v1509 >= (unsigned int)v340 )
                            {
                              v333 = RtlUIntAdd(v1509, (unsigned int)v340, &v1509);
                              if ( v333 < 0 )
                                goto LABEL_438;
                              if ( v330 == v1509 && (unsigned int)(v340 + v339 + v342) + 12LL == v330 )
                              {
                                v343 = GetProcessHeap();
                                v344 = HeapAlloc(v343, 8u, 0x30uLL);
                                v345 = v344;
                                if ( !v344 )
                                {
                                  v333 = -1073741801;
LABEL_484:
                                  v334 = Src;
                                  v361 = 0LL;
                                  if ( v333 < 0 )
                                  {
                                    v361 = Src;
                                    v334 = 0LL;
                                  }
                                  v1456 = v334;
                                  if ( v361 )
                                  {
                                    v362 = (void *)v361[1];
                                    if ( v362 )
                                    {
                                      v363 = GetProcessHeap();
                                      HeapFree(v363, 0, v362);
                                      v361[1] = 0LL;
                                    }
                                    v364 = (void *)v361[3];
                                    if ( v364 )
                                    {
                                      v365 = GetProcessHeap();
                                      HeapFree(v365, 0, v364);
                                      v361[3] = 0LL;
                                    }
                                    v366 = (void *)v361[5];
                                    if ( v366 )
                                    {
                                      v367 = GetProcessHeap();
                                      HeapFree(v367, 0, v366);
                                      v361[5] = 0LL;
                                    }
                                    v368 = GetProcessHeap();
                                    HeapFree(v368, 0, v361);
                                    v334 = v1456;
                                  }
LABEL_439:
                                  v87 = v333 | 0x10000000;
                                  LODWORD(v1458) = v87;
                                  if ( v87 < 0 )
                                    goto LABEL_571;
                                  v1604 = 0LL;
                                  v335 = 0LL;
                                  v336 = 0;
                                  if ( !v334
                                    || (v369 = (unsigned __int8 *)*((_QWORD *)v334 + 1), (Src = v369) == 0LL)
                                    || !*v334 )
                                  {
                                    v87 = -805306355;
                                    goto LABEL_570;
                                  }
                                  v370 = (unsigned int)*v334;
                                  if ( v370 )
                                  {
                                    v371 = v370 - 8;
                                    v1455 = (LPVOID)v371;
                                    v372 = (char *)MemoryAlloc(v371);
                                    v1461 = v372;
                                    v373 = v372;
                                    if ( v372 )
                                    {
                                      v1755 = 0x7F1137FAB69605ELL;
                                      v374 = 0;
                                      v375 = v369;
                                      v376 = 0;
                                      v377 = v371 & 7;
                                      if ( (v371 & 7) != 0 )
                                      {
                                        LODWORD(v1458) = 0;
                                        LODWORD(v1452) = 0;
                                        v378 = 0;
                                        v379 = 56;
                                        do
                                        {
                                          v380 = *v375++;
                                          if ( v376 >= 4 )
                                          {
                                            v381 = (unsigned int)v1452;
                                            v378 |= v380 << v379;
                                          }
                                          else
                                          {
                                            v381 = (v380 << (v379 - 32)) | (unsigned int)v1452;
                                            LODWORD(v1452) = v381;
                                          }
                                          ++v376;
                                          v379 -= 8;
                                        }
                                        while ( v376 < (int)v377 );
                                        LODWORD(v1458) = v378;
                                        v382 = v381 ^ 0x92F65A5;
                                        v383 = v378 ^ 0x699A899C;
                                        v384 = v381 ^ 0x92F65A5;
                                        v385 = v378 ^ 0x699A899C;
                                        v386 = 0;
                                        if ( (v371 & 7) != 0 )
                                        {
                                          v387 = v373;
                                          do
                                          {
                                            v1454 = v387 + 1;
                                            if ( v386 >= 4 )
                                            {
                                              v385 = __ROL4__(v385, 8);
                                              v388 = v385;
                                            }
                                            else
                                            {
                                              v384 = __ROL4__(v384, 8);
                                              v388 = v384;
                                            }
                                            *v387 = v388;
                                            ++v386;
                                            v387 = v1454;
                                          }
                                          while ( v386 < (int)v377 );
                                          v371 = (unsigned __int64)v1455;
                                          v372 = (char *)v1454;
                                          v374 = 0;
                                        }
                                        else
                                        {
                                          v372 = v373;
                                        }
                                        if ( v377 <= 4 )
                                        {
                                          v376 = 0;
                                          if ( v377 < 4 )
                                            v382 = v382 >> (8 * (4 - v377)) << (8 * (4 - v377));
                                        }
                                        else
                                        {
                                          v376 = v383 >> (8 * (8 - v377)) << (8 * (8 - v377));
                                        }
                                      }
                                      else
                                      {
                                        LODWORD(v1458) = -1;
                                        v382 = 0;
                                        LODWORD(v1452) = 0;
                                      }
                                      v389 = v371 >> 3;
                                      if ( v371 >> 3 )
                                      {
                                        v390 = v372 + 7;
                                        v391 = v1458;
                                        v392 = v375 + 2;
                                        v393 = (int)v1452;
                                        v1371 = WORD2(v1755);
                                        v394 = HIDWORD(v1755);
                                        v395 = HIDWORD(v1755) ^ 0xAB69605E;
                                        v1378 = WORD1(v1755);
                                        LODWORD(v1454) = 24670;
                                        do
                                        {
                                          v396 = *(v392 - 1) | (*(v392 - 2) << 8);
                                          v397 = v392[2] << 8;
                                          v398 = *v392;
                                          v392 += 8;
                                          v399 = *(v392 - 7) | ((v398 | (v396 << 8)) << 8);
                                          v400 = v399 ^ v382;
                                          v401 = *(v392 - 3) | ((*(v392 - 4) | ((*(v392 - 5) | v397) << 8)) << 8);
                                          v402 = v400 ^ v395 ^ v401 ^ v376;
                                          v403 = (__ROL4__(v402, 10) + v1371 * __ROL4__(v402 + 1419157410, 5)) ^ v400;
                                          v404 = (WORD1(v1755) * __ROR4__(v394 + v403, 9) - __ROL4__(v403, 2)) ^ v402;
                                          v405 = ((_DWORD)v1454 * (v404 - v1371) - (v404 >> 13)) ^ v403;
                                          v406 = (HIWORD(v1755) * __ROL4__(WORD1(v1755) ^ v405, 6) - __ROL4__(v405, 2)) ^ v404;
                                          v407 = (v394 - (v406 ^ 0xAB69605E)) ^ v405;
                                          v408 = (v1378 * (v407 ^ v1371)) ^ __ROR4__(v407, 6) ^ v406;
                                          v409 = (__ROL4__(v408, 2) + (_DWORD)v1454 * __ROR4__(v394 + v408, 15)) ^ v407;
                                          v410 = (HIWORD(v1755) * __ROR4__(v409 + 1419157410, 14) - __ROL4__(v409, 8)) ^ v408;
                                          v411 = __ROR4__(v410, 10) ^ (v1371 * __ROR4__(v410 ^ 0xAB69605E, 12)) ^ v409;
                                          v412 = (v411 >> 10) ^ (WORD1(v1755) * (HIWORD(v1755) ^ v411)) ^ v410;
                                          v413 = (HIWORD(v1755) * ((_DWORD)v1454 + __ROR4__(~v412, 5))) ^ v411;
                                          v414 = (v413 - HIWORD(v1755)) ^ 0xAB69605E ^ v412;
                                          v415 = ((v414 >> 2) + v1371 * __ROL4__(HIWORD(v1755) ^ v414, 2)) ^ v413;
                                          v416 = (__ROL4__(v415, 7) + WORD1(v1755) * __ROR4__(v415 - v394, 6)) ^ v414;
                                          v417 = ((_DWORD)v1454 * (v416 ^ v1371) + __ROR4__(v416, 9)) ^ v415;
                                          v418 = (__ROL4__(v417, 7) + HIWORD(v1755) * __ROL4__(WORD1(v1755) ^ v417, 5)) ^ v416;
                                          v419 = v395 ^ v418 ^ v417;
                                          v420 = (v1371 * (__ROR4__(v419, 3) - WORD1(v1755))) ^ v418;
                                          v421 = ((_DWORD)v1454 * __ROR4__(v420 - v394, 1) - __ROR4__(v420, 6)) ^ v419;
                                          v422 = (__ROL4__(v421, 14) + HIWORD(v1755) * __ROL4__(v421 - 1419157410, 3)) ^ v420;
                                          v423 = (v1371 * __ROL4__(v422 - 1419157410, 15) - __ROR4__(v422, 14)) ^ v421;
                                          v424 = (v423 >> 3) ^ (WORD1(v1755) * (v423 ^ (unsigned int)v1454)) ^ v422;
                                          v425 = v424 ^ v394;
                                          v426 = v424;
                                          v427 = v391 ^ v424;
                                          v391 = v401;
                                          v428 = v393 ^ __ROL4__(v426, 2) ^ ((_DWORD)v1454 * __ROL4__(v425, 4));
                                          v393 = v399;
                                          v429 = v428 ^ v423;
                                          *(v390 - 4) = v429;
                                          *v390 = v427;
                                          v390 += 8;
                                          v430 = __ROR4__(v429, 8);
                                          *(v390 - 13) = v430;
                                          v431 = __ROR4__(v427, 8);
                                          *(v390 - 9) = v431;
                                          v432 = __ROR4__(v430, 8);
                                          *(v390 - 14) = v432;
                                          v433 = __ROR4__(v431, 8);
                                          *(v390 - 10) = v433;
                                          v434 = __ROR4__(v432, 8);
                                          v435 = __ROR4__(v433, 8);
                                          *(v390 - 15) = v434;
                                          *(v390 - 11) = v435;
                                          v376 = __ROR4__(v435, 8);
                                          v382 = __ROR4__(v434, 8);
                                          --v389;
                                        }
                                        while ( v389 );
                                        v374 = 0;
                                        v0 = 0;
                                        v371 = (unsigned __int64)v1455;
                                        v336 = 0;
                                        v373 = v1461;
                                      }
                                      for ( i2 = 0LL; i2 < v371; ++i2 )
                                        v374 ^= v373[i2];
                                      if ( v374 == *(_QWORD *)((char *)Src + v371) )
                                      {
                                        v335 = v373;
                                        v1604 = v373;
                                        v336 = v371;
                                        v373 = 0LL;
                                        v437 = 0;
                                      }
                                      else
                                      {
                                        v335 = v1604;
                                        v437 = -1073425151;
                                      }
                                      if ( v373 )
                                      {
                                        MemoryFree(v373);
                                        v335 = v1604;
                                      }
                                      if ( v437 >= 0 )
                                      {
                                        v438 = v335;
                                        v1604 = 0LL;
                                        v1459 = v335;
                                        v335 = 0LL;
                                        HIDWORD(v1498) = v336;
                                        v87 = 0x10000000;
                                        goto LABEL_532;
                                      }
                                    }
                                    else
                                    {
                                      v335 = v1604;
                                    }
                                  }
                                  v336 = HIDWORD(v1498);
                                  v87 = -805306367;
                                  v438 = 0LL;
LABEL_532:
                                  LODWORD(v1458) = v87;
                                  if ( v335 )
                                  {
                                    v439 = GetProcessHeap();
                                    HeapFree(v439, 0, v335);
                                    v336 = HIDWORD(v1498);
                                    v1604 = 0LL;
                                  }
                                  if ( v87 < 0 )
                                    goto LABEL_571;
                                  v1510[0] = 0;
                                  v1607 = v438;
                                  if ( v336 >= 4 )
                                  {
                                    LODWORD(v1454) = *v438;
                                    v440 = RtlULongLongAdd(v438, 4LL, &v1607);
                                    if ( v440 < 0 )
                                      goto LABEL_569;
                                    v440 = RtlUIntAdd(0LL, 4LL, v1510);
                                    if ( v440 < 0 )
                                      goto LABEL_569;
                                    if ( v336 - v1510[0] >= 4 )
                                    {
                                      v440 = RtlULongLongAdd(v1607, 4LL, &v1607);
                                      if ( v440 < 0 )
                                        goto LABEL_569;
                                      v440 = RtlUIntAdd(v1510[0], 4LL, v1510);
                                      if ( v440 < 0 )
                                        goto LABEL_569;
                                      if ( v336 - v1510[0] >= v441 )
                                      {
                                        v440 = RtlUIntAdd(v1510[0], v441, v1510);
                                        if ( v440 < 0 )
                                          goto LABEL_569;
                                        v443 = v336;
                                        v444 = (unsigned int)v442;
                                        v445 = (char *)v438 + v443;
                                        v446 = v1607;
                                        if ( v445 >= (char *)v1607 + v442
                                          && (unsigned __int64)v1459 + v443 - v442 - (_QWORD)v1607 < 8 )
                                        {
                                          v1445 = 0;
                                          v447 = 0LL;
                                          v440 = 0;
                                          if ( !v1607 )
                                          {
LABEL_558:
                                            if ( (_DWORD)v442 )
                                            {
                                              v453 = GetProcessHeap();
                                              v447 = HeapAlloc(v453, 8u, v444);
                                              if ( !v447 )
                                              {
                                                v440 = -1073741801;
                                                goto LABEL_566;
                                              }
                                              v440 = 0;
                                            }
                                            if ( v446 )
                                              memcpy_0(v447, v446, v444);
                                            LODWORD(v1688[0]) = v1445;
                                            v1688[1] = v447;
LABEL_566:
                                            if ( v440 < 0 || (_DWORD)v1454 == LODWORD(v1688[0]) )
                                              goto LABEL_569;
                                            goto LABEL_568;
                                          }
                                          v448 = (unsigned int *)v1607;
                                          v440 = RtlULongLongAdd(v1607, (unsigned int)v442, &v1608);
                                          if ( v440 < 0 )
                                            goto LABEL_566;
                                          v449 = (unsigned int *)v1608;
                                          if ( (unsigned __int64)v446 < v1608 )
                                          {
                                            do
                                            {
                                              v440 = RtlULongLongAdd(v448, 4LL, &v1609);
                                              if ( v440 < 0 )
                                                goto LABEL_566;
                                              if ( v1609 > v450 )
                                                goto LABEL_561;
                                              v451 = RtlUIntAdd(4LL, *v448, &v1529);
                                              v440 = v451;
                                              if ( v451 >= 0 )
                                                v452 = v1529;
                                              v1510[1] = v452;
                                              if ( v451 < 0 )
                                                goto LABEL_566;
                                              v440 = RtlULongLongAdd(v448, v452, &v1610);
                                              if ( v440 < 0 )
                                                goto LABEL_566;
                                              v448 = v1610;
                                              if ( v1610 > v449 )
                                                goto LABEL_561;
                                              ++v1445;
                                            }
                                            while ( v1610 < v449 );
                                          }
                                          if ( v448 == v449 )
                                          {
                                            v447 = 0LL;
                                            goto LABEL_558;
                                          }
LABEL_561:
                                          v440 = -1073741811;
LABEL_569:
                                          v87 = v440 | 0x10000000;
                                          goto LABEL_570;
                                        }
                                      }
                                    }
                                  }
LABEL_568:
                                  v440 = -1073741762;
                                  goto LABEL_569;
                                }
                                v346 = v1454;
                                if ( v1454 )
                                {
                                  *(_DWORD *)v344 = v1444;
                                  v347 = GetProcessHeap();
                                  v348 = HeapAlloc(v347, 8u, v1458);
                                  if ( !v348 )
                                  {
LABEL_464:
                                    v333 = -1073741801;
                                    goto LABEL_476;
                                  }
                                  v345[1] = v348;
                                  memcpy_0(v348, v346, v1458);
                                }
                                else
                                {
                                  *(_DWORD *)v344 = 0;
                                  v344[1] = 0LL;
                                }
                                v349 = v1452;
                                if ( v1452 )
                                {
                                  *((_DWORD *)v345 + 4) = v339;
                                  v350 = GetProcessHeap();
                                  v351 = HeapAlloc(v350, 8u, v339);
                                  if ( !v351 )
                                    goto LABEL_464;
                                  v345[3] = v351;
                                  memcpy_0(v351, v349, v339);
                                }
                                else
                                {
                                  *((_DWORD *)v345 + 4) = 0;
                                  v345[3] = 0LL;
                                }
                                if ( v1603 )
                                {
                                  *((_DWORD *)v345 + 8) = v340;
                                  v352 = GetProcessHeap();
                                  v353 = HeapAlloc(v352, 8u, v340);
                                  if ( !v353 )
                                    goto LABEL_464;
                                  v345[5] = v353;
                                  memcpy_0(v353, v1603, v340);
                                }
                                else
                                {
                                  *((_DWORD *)v345 + 8) = 0;
                                  v345[5] = 0LL;
                                }
                                Src = v345;
                                v333 = 0;
                                v345 = 0LL;
LABEL_476:
                                if ( v345 )
                                {
                                  v354 = (void *)v345[1];
                                  if ( v354 )
                                  {
                                    v355 = GetProcessHeap();
                                    HeapFree(v355, 0, v354);
                                    v345[1] = 0LL;
                                  }
                                  v356 = (void *)v345[3];
                                  if ( v356 )
                                  {
                                    v357 = GetProcessHeap();
                                    HeapFree(v357, 0, v356);
                                    v345[3] = 0LL;
                                  }
                                  v358 = (void *)v345[5];
                                  if ( v358 )
                                  {
                                    v359 = GetProcessHeap();
                                    HeapFree(v359, 0, v358);
                                    v345[5] = 0LL;
                                  }
                                  v360 = GetProcessHeap();
                                  HeapFree(v360, 0, v345);
                                }
                                goto LABEL_484;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v333 = -1073741762;
LABEL_438:
                  v334 = 0LL;
                  goto LABEL_439;
                }
LABEL_226:
                v88 = v90;
                goto LABEL_227;
              }
            }
LABEL_259:
            if ( v87 < 0 )
              goto LABEL_226;
            goto LABEL_260;
          }
          v179 = lpMem;
          v1587 = lpMem;
          if ( (_DWORD)Size )
          {
            do
            {
              v180 = RtlUIntAdd((unsigned int)v153, (unsigned int)*v179, &v1490);
              LODWORD(v1458) = v180;
              v87 = v180;
              if ( v180 >= 0 )
                v181 = v1490;
              v1489 = v181;
              if ( v180 < 0 )
                goto LABEL_259;
              LODWORD(v1458) = RtlULongLongAdd(v179, v181, &v1587);
              v87 = v1458;
              if ( (v1458 & 0x80000000) != 0LL )
                goto LABEL_259;
              v179 = v1587;
            }
            while ( v182 + 1 < (unsigned int)Size );
          }
          LODWORD(v1458) = RtlULongLongAdd(v179, v153, &v1695);
          v87 = v1458;
          if ( (v1458 & 0x80000000) != 0LL )
            goto LABEL_259;
          if ( v179 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v183 = v1695;
            *v179 = v153;
            *v183 = v1487;
            LODWORD(Size) = Size + 1;
            goto LABEL_259;
          }
LABEL_225:
          v87 = -1073741789;
          LODWORD(v1458) = -1073741789;
          goto LABEL_226;
        }
      }
    }
    if ( v87 < 0 )
      goto LABEL_226;
    goto LABEL_244;
  }
  v1468 = 0LL;
  v87 = -2147024882;
LABEL_1659:
  v1354 = Buffer;
LABEL_1660:
  while ( _InterlockedCompareExchange(&dword_180038BF8, 1, 0) )
    ;
  v1355 = dword_180038AC0;
  if ( dword_180038AC0 > 0 )
  {
    --dword_180038AC0;
    if ( v1355 == 1 )
    {
      v1356 = (HMODULE *)&unk_180038B80;
      v1357 = 4LL;
      do
      {
        if ( *v1356 )
          FreeLibrary(*v1356);
        v1356 += 3;
        --v1357;
      }
      while ( v1357 );
      memset_0(&unk_180038B80, 0, 0x60uLL);
      memcpy_0(off_180038000, off_18002D340, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_180038BF8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1468);
  if ( v87 < 0 )
  {
    switch ( v87 )
    {
      case -805306316:
        v87 = -1073418222;
LABEL_1671:
        v1523 = v87;
        goto LABEL_1681;
      case -805306139:
      case -1073425151:
        v87 = -1073418201;
        break;
      case -805306306:
        v87 = -1073418200;
        goto LABEL_1671;
    }
    if ( v87 != -2147024774 )
      goto LABEL_1671;
    goto LABEL_1678;
  }
  if ( v1354 != 4 )
  {
LABEL_1678:
    v1523 = -1073418210;
    goto LABEL_1681;
  }
  v1521 = *v1605;
LABEL_1681:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1605);
  v1358 = v1521;
  if ( v1523 < 0 )
    v1358 = 0;
  LOBYTE(v0) = v1358 != 0;
  return v0;
}
