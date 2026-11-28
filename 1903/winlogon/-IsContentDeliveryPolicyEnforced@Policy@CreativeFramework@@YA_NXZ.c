/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140002850
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002798 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140002938 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     RtlUIntAdd @ 0x140002A80 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140002A9C (RtlULongLongAdd.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x140002ABC (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140002F58 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140003354 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14000337C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x1400033B0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140033520 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x140039594 (StringCchLengthW.c)
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     wcscmp_0 @ 0x140039A52 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x14007EA64 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14007EAAC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14007EAD4 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // edi
  int v3; // eax
  __int64 v4; // r13
  __int64 v5; // rax
  _BYTE *j; // rbx
  int v7; // ecx
  __int64 v8; // r11
  int v9; // r13d
  char *v10; // r14
  int v11; // esi
  int v12; // r10d
  __int64 v13; // r12
  int v14; // eax
  int v15; // r9d
  int v16; // r8d
  int v17; // r9d
  int v18; // r10d
  int v19; // r8d
  unsigned int v20; // edi
  int v21; // r10d
  unsigned int v22; // edi
  int v23; // r10d
  int v24; // edi
  unsigned int v25; // r10d
  int v26; // edi
  int v27; // r10d
  int v28; // edi
  unsigned int v29; // r10d
  int v30; // ecx
  int v31; // r10d
  unsigned int v32; // edi
  int v33; // r10d
  int v34; // edi
  int v35; // r10d
  int v36; // edi
  unsigned int v37; // edx
  int v38; // edi
  int v39; // edx
  int v40; // edi
  unsigned int v41; // edx
  int v42; // edi
  int v43; // ecx
  unsigned __int64 v44; // rax
  __m128i v45; // xmm2
  __m128i v46; // xmm1
  int v47; // esi
  unsigned int v48; // r13d
  __m128i v49; // xmm0
  __m128i v50; // xmm0
  __m128i v51; // xmm1
  __m128i v52; // xmm1
  __m128i v53; // xmm1
  __m128i v54; // xmm1
  char i; // cl
  const WCHAR *v56; // rdx
  __int64 v57; // rax
  bool v58; // zf
  _BYTE *v59; // rbx
  char *v60; // rdi
  __int64 v61; // rcx
  unsigned __int64 v62; // rcx
  unsigned int v63; // r12d
  unsigned int v64; // r14d
  const CHAR *v65; // rdx
  __int64 v66; // rax
  void **ProcAddress; // rax
  HANDLE ProcessHeap; // rax
  HMODULE *v69; // rdi
  __int64 v70; // rbx
  int v71; // esi
  signed int v72; // edi
  __int64 v73; // r14
  signed __int32 LastError; // eax
  __int64 v75; // r9
  wchar_t *v76; // rbx
  wchar_t *v77; // r8
  signed __int32 v78; // eax
  __int64 v79; // rax
  DWORD CurrentThreadId; // eax
  __int64 v81; // r14
  __int64 v82; // r9
  wchar_t *v83; // rbx
  wchar_t *v84; // r8
  signed __int32 v85; // eax
  __int64 v86; // rax
  signed __int32 v87; // eax
  HANDLE CurrentProcess; // rax
  int v89; // eax
  HLOCAL v90; // rax
  int v91; // r12d
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // rdi
  size_t v95; // r13
  HANDLE v96; // rax
  void *v97; // rax
  void *v98; // rdi
  int v99; // eax
  __int64 v100; // rcx
  unsigned int v101; // r9d
  int v102; // eax
  unsigned int v103; // r9d
  unsigned int v104; // r11d
  unsigned int v105; // edi
  int v106; // eax
  unsigned int v107; // r10d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r11d
  int v112; // eax
  unsigned int v113; // r10d
  int v114; // eax
  unsigned int v115; // r9d
  unsigned int v116; // r11d
  unsigned int v117; // ecx
  unsigned int v118; // edi
  HANDLE v119; // rax
  _DWORD *v120; // rax
  _DWORD *v121; // rbx
  __int64 v122; // r9
  _DWORD *v123; // rcx
  unsigned int v124; // edi
  __int64 v125; // rdx
  int v126; // eax
  __int64 v127; // rdx
  int v128; // eax
  unsigned int *v129; // r9
  int v130; // eax
  __int64 v131; // rcx
  __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  void *v136; // rcx
  int v137; // eax
  __int64 v138; // rdx
  int v139; // eax
  unsigned int *v140; // r9
  int v141; // eax
  __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  unsigned int *v145; // r9
  unsigned int v146; // r10d
  void *v147; // rcx
  int v148; // eax
  __int64 v149; // rdx
  int v150; // eax
  unsigned int *v151; // r9
  int v152; // eax
  __int64 v153; // r9
  unsigned int v154; // r10d
  int v155; // r11d
  _DWORD *v156; // r9
  unsigned __int64 *v157; // rax
  int v158; // eax
  __int64 v159; // rdx
  int v160; // eax
  unsigned int *v161; // r9
  int v162; // ebx
  int v163; // eax
  __int64 v164; // r9
  unsigned int v165; // r10d
  _DWORD *v166; // r9
  __int64 v167; // r11
  void *v168; // rcx
  int v169; // eax
  __int64 v170; // rdx
  int v171; // eax
  unsigned int *v172; // r9
  int v173; // eax
  __int64 v174; // r9
  unsigned int v175; // r10d
  int v176; // r11d
  _DWORD *v177; // r9
  int *v178; // rcx
  int v179; // eax
  __int64 v180; // rdx
  int v181; // eax
  unsigned int *v182; // r9
  int v183; // eax
  __int64 v184; // r9
  unsigned int v185; // r10d
  int v186; // r11d
  _DWORD *v187; // r9
  _DWORD *v188; // rcx
  int v189; // eax
  __int64 v190; // rcx
  unsigned int v191; // r10d
  int v192; // eax
  unsigned int v193; // r10d
  unsigned int v194; // r9d
  int v195; // eax
  unsigned int v196; // r9d
  int v197; // eax
  unsigned int v198; // r9d
  int v199; // eax
  unsigned int v200; // r9d
  int v201; // eax
  unsigned int v202; // r9d
  int v203; // eax
  unsigned int v204; // r9d
  unsigned __int64 v205; // rbx
  _DWORD *v206; // r10
  unsigned __int16 *v207; // r11
  int v208; // r12d
  unsigned int v209; // ecx
  unsigned int v210; // edi
  HANDLE v211; // rax
  _DWORD *v212; // rdi
  void *v213; // rcx
  HANDLE v214; // rax
  _QWORD *v215; // r13
  int v216; // r12d
  _BYTE *v217; // rdx
  unsigned __int8 v218; // al
  unsigned __int64 v219; // rcx
  __m128i v220; // xmm2
  __m128i v221; // xmm1
  __m128i v222; // xmm0
  __m128i v223; // xmm0
  __m128i v224; // xmm1
  __m128i v225; // xmm1
  __m128i v226; // xmm1
  __m128i v227; // xmm1
  int v228; // r9d
  unsigned __int8 *v229; // rdi
  _BYTE *v230; // r12
  unsigned int v231; // r10d
  unsigned int v232; // eax
  int v233; // r11d
  int v234; // r9d
  char v235; // r8
  int v236; // edx
  unsigned int v237; // r9d
  int v238; // ecx
  char v239; // dl
  unsigned __int64 v240; // r11
  int v241; // ecx
  unsigned __int8 *v242; // rdx
  int v243; // r13d
  int v244; // ebx
  int v245; // r15d
  unsigned int v246; // r14d
  int v247; // r12d
  int v248; // r8d
  int v249; // edi
  int v250; // r9d
  int v251; // edx
  int v252; // r9d
  int v253; // edx
  int v254; // r9d
  unsigned int v255; // edx
  int v256; // r9d
  int v257; // edx
  int v258; // r9d
  int v259; // edx
  int v260; // r9d
  int v261; // edx
  unsigned int v262; // r9d
  unsigned int v263; // edx
  int v264; // r9d
  int v265; // edx
  int v266; // r9d
  int v267; // edx
  int v268; // r9d
  int v269; // edx
  int v270; // r9d
  int v271; // edx
  unsigned int v272; // r9d
  int v273; // edx
  int v274; // eax
  int v275; // edx
  HANDLE v276; // rax
  _DWORD *v277; // rax
  _DWORD *v278; // rdi
  HANDLE v279; // rax
  void *v280; // rax
  HANDLE v281; // rax
  _OWORD *v282; // rax
  HANDLE v283; // rax
  _QWORD *v284; // rax
  void *v285; // rbx
  HANDLE v286; // rax
  void *v287; // rbx
  HANDLE v288; // rax
  void *v289; // rbx
  HANDLE v290; // rax
  HANDLE v291; // rax
  void *v292; // rbx
  HANDLE v293; // rax
  void *v294; // rdi
  HANDLE v295; // rax
  void *v296; // rdi
  HANDLE v297; // rax
  void *v298; // rdi
  HANDLE v299; // rax
  HANDLE v300; // rax
  const void **v301; // rbx
  unsigned int v302; // r9d
  unsigned int v303; // r10d
  int v304; // r12d
  unsigned int v305; // r10d
  unsigned int v306; // eax
  unsigned int v307; // edi
  HANDLE v308; // rax
  _DWORD *v309; // r13
  void *v310; // rcx
  void *v311; // rcx
  unsigned int v312; // r13d
  HANDLE v313; // rax
  unsigned int v314; // ebx
  int v315; // eax
  __int64 v316; // rcx
  int v317; // eax
  unsigned int v318; // r9d
  unsigned int *v319; // rcx
  unsigned int v320; // r13d
  int v321; // r10d
  int v322; // r10d
  unsigned int *v323; // rax
  unsigned int v324; // edi
  HANDLE v325; // rax
  unsigned int *v326; // rax
  unsigned int *v327; // rdi
  void *v328; // rcx
  int v329; // edi
  unsigned int v330; // r9d
  unsigned int v331; // r10d
  unsigned int v332; // edi
  unsigned int *v333; // rax
  unsigned int v334; // r11d
  unsigned int v335; // eax
  signed __int32 v336; // eax
  unsigned int v337; // edx
  unsigned __int16 *v338; // rbx
  int v339; // r12d
  FARPROC v340; // rax
  int v341; // eax
  SIZE_T v342; // r9
  unsigned int *v343; // rcx
  unsigned int *v344; // rdi
  SIZE_T v345; // r12
  unsigned int *v346; // r8
  unsigned int v347; // edi
  unsigned int *v348; // rcx
  unsigned int v349; // r8d
  SIZE_T v350; // r13
  unsigned int v351; // ecx
  HANDLE v352; // rax
  _QWORD *v353; // rdi
  HANDLE v354; // rax
  void *v355; // rax
  HANDLE v356; // rax
  void *v357; // rax
  HANDLE v358; // rax
  void *v359; // rax
  void *v360; // r12
  HANDLE v361; // rax
  void *v362; // r12
  HANDLE v363; // rax
  void *v364; // r12
  HANDLE v365; // rax
  HANDLE v366; // rax
  unsigned __int16 *v367; // rax
  void *v368; // rdi
  HANDLE v369; // rax
  void *v370; // rdi
  HANDLE v371; // rax
  void *v372; // rdi
  HANDLE v373; // rax
  HANDLE v374; // rax
  unsigned __int8 *v375; // r13
  __int64 v376; // rax
  unsigned __int64 v377; // rbx
  __int64 v378; // rax
  unsigned __int16 *v379; // r8
  unsigned __int8 v380; // cl
  unsigned __int8 *v381; // rdi
  _BYTE *v382; // r11
  int v383; // r10d
  int v384; // r9d
  unsigned int v385; // edx
  int v386; // r13d
  char v387; // r8
  int v388; // eax
  int v389; // eax
  unsigned int v390; // r10d
  char v391; // cl
  unsigned __int64 v392; // r12
  int v393; // r13d
  unsigned __int8 *v394; // rcx
  int v395; // ebx
  int v396; // r15d
  int v397; // esi
  unsigned int v398; // r11d
  int v399; // r8d
  int v400; // r9d
  int v401; // edi
  unsigned int v402; // edx
  int v403; // r9d
  unsigned int v404; // edx
  int v405; // r9d
  int v406; // edx
  unsigned int v407; // r9d
  int v408; // edx
  int v409; // r9d
  int v410; // edx
  unsigned int v411; // r9d
  int v412; // edx
  int v413; // r9d
  unsigned int v414; // edx
  int v415; // r9d
  int v416; // edx
  int v417; // r9d
  int v418; // edx
  int v419; // r9d
  int v420; // edx
  int v421; // r9d
  int v422; // edx
  unsigned int v423; // r9d
  int v424; // edx
  int v425; // ecx
  unsigned __int64 v426; // rax
  __m128i v427; // xmm2
  __m128i v428; // xmm1
  __m128i v429; // xmm0
  __m128i v430; // xmm0
  __m128i v431; // xmm1
  __m128i v432; // xmm1
  __m128i v433; // xmm1
  __m128i v434; // xmm1
  void *v435; // rdi
  HANDLE v436; // rax
  int v437; // r12d
  SIZE_T v438; // rdi
  unsigned int v439; // r9d
  int v440; // r10d
  __int64 v441; // rdx
  SIZE_T v442; // r13
  void *v443; // rbx
  void *v444; // rax
  unsigned int v445; // r11d
  SIZE_T v446; // rdx
  unsigned int *v447; // rdi
  unsigned int *v448; // r10
  unsigned __int64 v449; // r10
  int v450; // eax
  unsigned int v451; // r9d
  int v452; // r11d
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
  void *v465; // rdi
  HANDLE v466; // rax
  void *v467; // rdi
  HANDLE v468; // rax
  void *v469; // rdi
  HANDLE v470; // rax
  HANDLE v471; // rax
  HANDLE v472; // rax
  int v473; // r9d
  _DWORD *v474; // rax
  int v475; // eax
  LPVOID v476; // rcx
  int v477; // edi
  unsigned int v478; // r9d
  int v479; // edi
  int *v480; // rax
  LPVOID v481; // rcx
  unsigned int v482; // edi
  unsigned int v483; // r9d
  int v484; // edi
  int *v485; // rax
  LPVOID v486; // rcx
  int v487; // edi
  unsigned int v488; // r9d
  int v489; // r11d
  __int64 v490; // r9
  LPVOID v491; // rcx
  unsigned int v492; // edi
  unsigned int v493; // r10d
  int v494; // edi
  int *v495; // rax
  unsigned int *v496; // rcx
  unsigned int v497; // edi
  unsigned int v498; // ebx
  const void *v499; // r9
  unsigned int v500; // r10d
  unsigned int v501; // r11d
  unsigned int v502; // edi
  unsigned int *v503; // rax
  int v504; // ecx
  void *v505; // rbx
  HANDLE v506; // rax
  void *v507; // rdi
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  DWORD ModuleFileNameW; // eax
  WARBIRD_DELAY_LOAD *v512; // rbx
  __int64 v513; // rax
  unsigned int v514; // edi
  int v515; // eax
  __int64 v516; // rax
  _BYTE *v517; // rbx
  int v518; // ecx
  __int64 v519; // r14
  int v520; // edi
  char *v521; // rsi
  int v522; // r13d
  int v523; // r11d
  __int64 v524; // r12
  int v525; // eax
  int v526; // r10d
  int v527; // r9d
  int v528; // r10d
  int v529; // r11d
  int v530; // r9d
  unsigned int v531; // r8d
  int v532; // r11d
  unsigned int v533; // r8d
  int v534; // r11d
  int v535; // r8d
  unsigned int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  int v539; // r8d
  unsigned int v540; // r11d
  int v541; // ecx
  int v542; // r11d
  unsigned int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  int v546; // r11d
  int v547; // r8d
  unsigned int v548; // r11d
  int v549; // r8d
  int v550; // r11d
  int v551; // r8d
  unsigned int v552; // r11d
  int v553; // r8d
  int v554; // ecx
  unsigned __int64 v555; // rax
  __m128i v556; // xmm2
  __m128i v557; // xmm1
  int v558; // r13d
  __m128i v559; // xmm0
  __m128i v560; // xmm0
  __m128i v561; // xmm1
  __m128i v562; // xmm1
  __m128i v563; // xmm1
  __m128i v564; // xmm1
  char k; // cl
  const WCHAR *v566; // rdx
  __int64 v567; // rax
  _BYTE *v568; // rbx
  HMODULE *v569; // r8
  __int64 v570; // rcx
  unsigned __int64 v571; // rcx
  unsigned int v572; // eax
  unsigned int v573; // ecx
  const CHAR *v574; // rdx
  __int64 v575; // rax
  void **v576; // rax
  HANDLE v577; // rax
  HMODULE *v578; // rbx
  __int64 v579; // r13
  int v580; // eax
  __int64 v581; // rax
  __int64 v582; // r14
  int v583; // ebx
  char *v584; // r12
  int v585; // r13d
  int v586; // esi
  int v587; // r11d
  __int64 v588; // rdi
  int v589; // eax
  int v590; // r10d
  int v591; // r9d
  int v592; // r10d
  int v593; // r11d
  int v594; // r9d
  unsigned int v595; // esi
  int v596; // r11d
  unsigned int v597; // esi
  int v598; // r11d
  int v599; // esi
  unsigned int v600; // r11d
  int v601; // esi
  int v602; // r11d
  int v603; // esi
  unsigned int v604; // r11d
  int v605; // esi
  int v606; // r11d
  unsigned int v607; // r8d
  int v608; // r11d
  int v609; // r8d
  int v610; // r11d
  int v611; // r8d
  unsigned int v612; // edx
  int v613; // r8d
  int v614; // edx
  int v615; // r8d
  unsigned int v616; // edx
  int v617; // r8d
  int v618; // ecx
  unsigned __int64 v619; // rax
  __m128i v620; // xmm2
  WCHAR *v621; // rbx
  __m128i v622; // xmm1
  int v623; // r13d
  __m128i v624; // xmm0
  __m128i v625; // xmm0
  __m128i v626; // xmm1
  __m128i v627; // xmm1
  __m128i v628; // xmm1
  __m128i v629; // xmm1
  char m; // cl
  const WCHAR *v631; // rdx
  __int64 v632; // rax
  WCHAR *v633; // rbx
  HMODULE *v634; // r8
  __int64 v635; // rcx
  unsigned __int64 v636; // rcx
  unsigned int v637; // eax
  unsigned int v638; // ecx
  const CHAR *v639; // rdx
  __int64 v640; // rax
  void **v641; // rax
  HANDLE v642; // rax
  HMODULE *v643; // rbx
  __int64 v644; // r13
  signed __int32 v645; // eax
  signed int v646; // r13d
  _DWORD *v647; // rbx
  signed __int32 v648; // eax
  __int64 v649; // rax
  __int64 v650; // rax
  _DWORD *v651; // rdi
  signed __int32 v652; // eax
  _DWORD *v653; // rax
  WARBIRD_DELAY_LOAD *v654; // rbx
  _DWORD *v655; // r14
  unsigned int jj; // esi
  __int64 v657; // rax
  unsigned int v658; // r8d
  __int64 v659; // rdi
  unsigned int v660; // ecx
  _DWORD *v661; // rdx
  unsigned int v662; // ebx
  __int64 v663; // rax
  wchar_t *v664; // rcx
  __int64 v665; // rax
  wchar_t *v666; // rcx
  wchar_t *v667; // rcx
  __int64 v668; // rax
  wchar_t *v669; // rcx
  wchar_t *v670; // rdx
  __int64 v671; // rax
  wchar_t *v672; // rcx
  __int64 v673; // rax
  wchar_t *v674; // rdx
  __int64 v675; // rax
  wchar_t *v676; // rcx
  __int64 v677; // rax
  wchar_t *v678; // rdx
  __int64 v679; // rax
  wchar_t *v680; // rcx
  __int64 v681; // rax
  __int64 v682; // rdx
  __int64 v683; // rax
  __int64 v684; // rcx
  __int64 v685; // rax
  __int64 v686; // rdx
  __int64 v687; // rax
  __int64 v688; // rcx
  __int64 v689; // rax
  __int64 v690; // rdx
  __int64 v691; // rax
  __int64 v692; // rcx
  __int64 v693; // rax
  __int64 v694; // rdx
  __int64 v695; // rax
  __int64 v696; // rcx
  __int64 v697; // rax
  __int64 v698; // rdx
  __int64 v699; // rax
  __int64 v700; // rax
  const unsigned __int16 *v701; // rbx
  int v702; // ebx
  int v703; // r13d
  int v704; // r11d
  __int64 v705; // rsi
  int v706; // r10d
  char *v707; // r14
  __int64 v708; // r12
  int v709; // eax
  int v710; // r9d
  int v711; // r8d
  int v712; // r9d
  int v713; // r10d
  int v714; // r8d
  unsigned int v715; // r11d
  int v716; // r10d
  unsigned int v717; // r11d
  int v718; // r10d
  int v719; // r11d
  unsigned int v720; // r10d
  int v721; // r11d
  int v722; // r10d
  int v723; // r11d
  unsigned int v724; // r10d
  int v725; // r11d
  int v726; // r10d
  unsigned int v727; // edi
  int v728; // r10d
  int v729; // edi
  int v730; // r10d
  int v731; // edi
  unsigned int v732; // edx
  int v733; // edi
  int v734; // edx
  int v735; // edi
  unsigned int v736; // edx
  int v737; // edi
  int v738; // ecx
  unsigned __int64 v739; // rax
  __m128i v740; // xmm2
  __m128i v741; // xmm1
  __m128i v742; // xmm0
  __m128i v743; // xmm0
  __m128i v744; // xmm1
  __m128i v745; // xmm1
  __m128i v746; // xmm1
  __m128i v747; // xmm1
  char kk; // dl
  _BYTE *v749; // rdx
  __int64 *v750; // rax
  __int64 v751; // rdi
  __int64 v752; // rcx
  char *v753; // rdx
  __int64 v754; // rcx
  __int64 v755; // rdx
  __int64 v756; // rcx
  __int64 v757; // rdx
  __int64 v758; // rcx
  __int64 v759; // rdx
  __int64 v760; // rcx
  __int64 v761; // rdx
  __int64 v762; // rcx
  __int64 v763; // rdx
  __int64 v764; // rcx
  __int64 v765; // rdx
  __int64 v766; // rcx
  __int64 v767; // rdx
  __int64 v768; // rcx
  __int64 v769; // rdx
  __int64 v770; // rcx
  __int64 v771; // rdx
  __int64 v772; // rcx
  __int64 v773; // rdx
  __int64 v774; // rcx
  __int64 v775; // rdx
  __int64 v776; // rcx
  __int64 v777; // rdx
  __int64 v778; // rcx
  __int64 v779; // rdx
  __int64 v780; // rcx
  __int64 v781; // rdx
  __int64 v782; // rcx
  __int64 v783; // rdx
  __int64 v784; // rcx
  __int64 v785; // rdx
  __int64 v786; // rcx
  __int64 v787; // rdx
  __int64 v788; // rcx
  __int64 v789; // rdx
  __int64 v790; // rcx
  __int64 v791; // rdx
  __int64 v792; // rcx
  __int64 v793; // rdx
  __int64 v794; // rcx
  __int64 v795; // rdx
  __int64 v796; // rcx
  __int64 v797; // rdx
  __int64 v798; // rcx
  __int64 v799; // rdx
  __int64 v800; // rcx
  __int64 v801; // rdx
  __int64 v802; // rcx
  __int64 v803; // rdx
  __int64 v804; // rcx
  __int64 v805; // rdx
  __int64 v806; // rcx
  __int64 v807; // rdx
  __int64 v808; // rcx
  __int64 v809; // rdx
  __int64 v810; // rcx
  __int64 v811; // rdx
  __int64 v812; // rcx
  __int64 v813; // rdx
  __int64 v814; // rcx
  __int64 v815; // rdx
  __int64 v816; // rcx
  __int64 v817; // rdx
  __int64 v818; // rcx
  __int64 v819; // rdx
  __int64 v820; // rcx
  __int64 v821; // rdx
  __int64 v822; // rcx
  __int64 v823; // rdx
  __int64 v824; // rcx
  __int64 v825; // rdx
  __int64 v826; // rcx
  __int64 v827; // rax
  __int64 *v828; // rbx
  __int16 *v829; // rcx
  unsigned int v830; // edi
  __int64 *v831; // rdx
  __int16 v832; // r8
  _WORD *v833; // rcx
  __int64 v834; // rax
  __int64 v835; // rdi
  __int64 v836; // rax
  int v837; // eax
  __int64 v838; // rax
  __int64 v839; // rcx
  signed __int32 v840; // eax
  signed __int32 v841; // eax
  __int64 v842; // rax
  _WORD *v843; // rdi
  __int64 v844; // rcx
  int v845; // edi
  signed __int32 v846; // eax
  int v847; // eax
  unsigned int v848; // edi
  signed __int32 v849; // eax
  int v850; // eax
  __int64 v851; // rax
  signed __int32 v852; // eax
  const unsigned __int16 *v853; // rax
  __int64 v854; // rbx
  signed __int32 v855; // eax
  int v856; // eax
  __int64 v857; // rax
  signed __int32 v858; // eax
  int v859; // ebx
  unsigned int v860; // edx
  int v861; // ecx
  int v862; // eax
  unsigned int v863; // ebx
  void *v864; // rdi
  void *v865; // rdi
  __int64 v866; // rdx
  __int64 v867; // rdi
  signed __int32 v868; // eax
  int v869; // eax
  __int64 v870; // rax
  signed __int32 v871; // eax
  void *v872; // rdi
  __int64 v873; // rbx
  int v874; // eax
  int v875; // r13d
  int v876; // ebx
  int v877; // edi
  __int64 v878; // rax
  int v879; // edx
  int v880; // ecx
  __int64 v881; // rax
  int v882; // eax
  HMODULE *v883; // rdi
  __int64 v884; // rbx
  unsigned int v885; // edi
  int v886; // ebx
  __int64 v887; // rax
  int v888; // edi
  int v889; // edx
  __int64 v890; // rcx
  SIZE_T v891; // rax
  int v892; // eax
  void *v893; // rbx
  int v894; // edi
  __int64 v895; // rax
  __int64 v896; // rax
  WARBIRD_DELAY_LOAD *v897; // r13
  signed int v898; // ebx
  __int64 v899; // rax
  signed __int32 v900; // eax
  int v901; // eax
  char *v902; // rcx
  __int64 v903; // rax
  int type; // r8d
  int v905; // edx
  int v906; // r9d
  int v907; // ecx
  int v908; // r10d
  int v909; // edi
  unsigned __int16 *v910; // rdx
  __int64 v911; // rsi
  unsigned __int16 *v912; // rax
  __int64 v913; // r8
  __int64 v914; // r12
  int v915; // r8d
  unsigned __int8 *v916; // r9
  signed __int64 v917; // r11
  int v918; // r8d
  int v919; // edi
  int v920; // edx
  int v921; // edi
  int v922; // edx
  int v923; // edi
  int v924; // ecx
  int v925; // ecx
  void *v926; // rbx
  int v927; // edi
  __int64 v928; // rax
  __int64 v929; // rax
  WARBIRD_DELAY_LOAD *v930; // r13
  signed int v931; // ebx
  __int64 v932; // rax
  signed __int32 v933; // eax
  int v934; // eax
  char *v935; // rcx
  __int64 v936; // rax
  int v937; // eax
  int arg1_low; // r8d
  int v939; // edx
  int arg1_high; // r9d
  int v941; // ecx
  int v942; // r10d
  int v943; // edi
  char v944; // r12
  unsigned __int16 *v945; // rdx
  __int64 v946; // rsi
  unsigned __int16 *v947; // rax
  __int64 v948; // r14
  int v949; // r8d
  unsigned __int8 *v950; // r9
  signed __int64 v951; // r11
  int v952; // r8d
  int v953; // edi
  int v954; // edx
  int v955; // edi
  int v956; // edx
  int v957; // edi
  int v958; // ecx
  int v959; // ecx
  WARBIRD_DELAY_LOAD *v960; // r13
  WARBIRD_DELAY_LOAD *v961; // rbx
  int v962; // edx
  int v963; // ebx
  int v964; // r8d
  int name; // edi
  int arg2_low; // r13d
  __int64 v967; // rax
  void *v968; // rbx
  __int64 v969; // rax
  int v970; // edi
  signed int v971; // ebx
  __int64 v972; // rax
  signed __int32 v973; // eax
  WARBIRD_DELAY_LOAD *v974; // rdi
  int v975; // eax
  char *v976; // rcx
  __int64 v977; // rax
  int v978; // r11d
  int v979; // r9d
  int v980; // edx
  int v981; // ecx
  int v982; // r10d
  int v983; // r8d
  unsigned __int8 *v984; // rdi
  SIZE_T v985; // rax
  unsigned __int16 *v986; // rax
  int v987; // r14d
  unsigned __int8 *v988; // r9
  signed __int64 v989; // r11
  int v990; // r8d
  int v991; // edi
  int v992; // edx
  int v993; // edi
  int v994; // edx
  int v995; // ecx
  void *v996; // rdi
  __int64 v997; // rax
  WARBIRD_DELAY_LOAD *v998; // rdi
  int v999; // r13d
  signed int v1000; // ebx
  __int64 v1001; // rax
  signed __int32 v1002; // eax
  int v1003; // eax
  char *v1004; // rcx
  __int64 v1005; // rax
  int v1006; // eax
  int v1007; // edx
  int v1008; // r8d
  int v1009; // r9d
  int v1010; // ecx
  int v1011; // r10d
  int v1012; // r13d
  char *v1013; // rax
  unsigned __int16 *v1014; // rdi
  __int64 v1015; // rsi
  unsigned __int16 *v1016; // rax
  int v1017; // r8d
  unsigned __int8 *v1018; // r9
  signed __int64 v1019; // r11
  int v1020; // r8d
  int v1021; // edi
  int v1022; // edx
  int v1023; // edi
  int v1024; // edx
  int v1025; // edi
  int v1026; // ecx
  int v1027; // ecx
  bool v1028; // sf
  __int64 v1029; // rcx
  __int64 v1030; // rcx
  __int64 v1031; // rcx
  int v1032; // eax
  HMODULE *v1033; // rdi
  __int64 v1034; // rbx
  int v1035; // eax
  int v1036; // eax
  __int64 v1037; // rax
  _BYTE *v1038; // rbx
  int v1039; // ecx
  __int64 v1040; // r11
  int v1041; // r14d
  char *v1042; // r12
  int v1043; // esi
  int v1044; // r10d
  __int64 v1045; // r13
  int v1046; // eax
  int v1047; // r9d
  int v1048; // r8d
  int v1049; // r9d
  int v1050; // r10d
  int v1051; // r8d
  unsigned int v1052; // edi
  int v1053; // r10d
  unsigned int v1054; // edi
  int v1055; // r10d
  int v1056; // edi
  unsigned int v1057; // r10d
  int v1058; // edi
  int v1059; // r10d
  int v1060; // edi
  unsigned int v1061; // r10d
  int v1062; // ecx
  int v1063; // r10d
  unsigned int v1064; // edi
  int v1065; // r10d
  int v1066; // edi
  int v1067; // r10d
  int v1068; // edi
  unsigned int v1069; // edx
  int v1070; // edi
  int v1071; // edx
  int v1072; // edi
  unsigned int v1073; // edx
  int v1074; // edi
  int v1075; // ecx
  unsigned __int64 v1076; // rax
  __m128i v1077; // xmm2
  __m128i v1078; // xmm1
  int v1079; // r13d
  __m128i v1080; // xmm0
  __m128i v1081; // xmm0
  __m128i v1082; // xmm1
  __m128i v1083; // xmm1
  __m128i v1084; // xmm1
  __m128i v1085; // xmm1
  char n; // cl
  const WCHAR *v1087; // rdx
  __int64 v1088; // rax
  _BYTE *v1089; // rbx
  char *v1090; // rdi
  __int64 v1091; // rcx
  unsigned __int64 v1092; // rcx
  unsigned int v1093; // eax
  unsigned int v1094; // ecx
  const CHAR *v1095; // rdx
  __int64 v1096; // rax
  void **v1097; // rax
  HANDLE v1098; // rax
  HMODULE *v1099; // rdi
  __int64 v1100; // rbx
  int v1101; // eax
  HMODULE *v1102; // rdi
  __int64 v1103; // rbx
  void *v1104; // rbx
  HANDLE v1105; // rax
  void *v1106; // rax
  void *v1107; // rdi
  size_t v1108; // rbx
  HANDLE v1109; // rax
  void *v1110; // rax
  void *v1111; // rdi
  unsigned int v1112; // r13d
  __int64 v1113; // rcx
  unsigned int v1114; // edi
  HANDLE v1115; // rax
  _DWORD *v1116; // rax
  _DWORD *v1117; // rdi
  __int64 v1118; // r11
  int *v1119; // rcx
  int v1120; // r10d
  _DWORD *v1121; // rdi
  int v1122; // r9d
  unsigned int v1123; // r10d
  void *v1124; // rcx
  unsigned int v1125; // edi
  __int64 v1126; // rdx
  unsigned int *v1127; // r9
  __int64 v1128; // r9
  int v1129; // r10d
  unsigned int *v1130; // r9
  void *v1131; // rcx
  unsigned int v1132; // edi
  unsigned int *v1133; // r9
  __int64 v1134; // r9
  int v1135; // r10d
  _DWORD *v1136; // r9
  unsigned __int64 *v1137; // rax
  __int64 v1138; // rcx
  unsigned int v1139; // edi
  unsigned __int16 *v1140; // r13
  int v1141; // edi
  unsigned int v1142; // r9d
  _DWORD *v1143; // r11
  unsigned int v1144; // ecx
  unsigned int v1145; // edi
  HANDLE v1146; // rax
  _DWORD *v1147; // rbx
  unsigned int v1148; // r9d
  void *v1149; // rcx
  HANDLE v1150; // rax
  int v1151; // edi
  unsigned __int8 *v1152; // rdi
  int v1153; // edi
  unsigned __int64 v1154; // rbx
  _BYTE *v1155; // rdx
  unsigned __int8 v1156; // al
  unsigned __int64 v1157; // rcx
  __m128i v1158; // xmm1
  __m128i v1159; // xmm2
  __m128i v1160; // xmm0
  __m128i v1161; // xmm0
  __m128i v1162; // xmm1
  __m128i v1163; // xmm1
  __m128i v1164; // xmm1
  __m128i v1165; // xmm1
  int v1166; // r9d
  _BYTE *v1167; // r10
  unsigned int v1168; // r8d
  unsigned int v1169; // eax
  int v1170; // r11d
  int v1171; // r9d
  char v1172; // r8
  int v1173; // edx
  int v1174; // ecx
  unsigned int v1175; // r9d
  int v1176; // ecx
  char v1177; // r11
  unsigned __int64 v1178; // r11
  int v1179; // ecx
  _BYTE *v1180; // rbx
  int v1181; // r14d
  unsigned __int8 *v1182; // r15
  int v1183; // r12d
  int v1184; // r10d
  int v1185; // r13d
  int v1186; // eax
  int v1187; // edi
  int v1188; // edx
  int v1189; // edi
  int v1190; // edx
  int v1191; // r9d
  int v1192; // r8d
  int v1193; // r9d
  int v1194; // r8d
  int v1195; // r9d
  unsigned int v1196; // r8d
  int v1197; // r9d
  int v1198; // r8d
  int v1199; // r9d
  int v1200; // r8d
  int v1201; // r9d
  int v1202; // r8d
  unsigned int v1203; // r9d
  unsigned int v1204; // r8d
  int v1205; // r9d
  int v1206; // r8d
  int v1207; // r9d
  int v1208; // r8d
  int v1209; // r9d
  int v1210; // r8d
  int v1211; // r9d
  int v1212; // r8d
  unsigned int v1213; // r9d
  int v1214; // r8d
  unsigned int v1215; // edi
  HANDLE v1216; // rax
  _DWORD *v1217; // rax
  _DWORD *v1218; // rbx
  HANDLE v1219; // rax
  void *v1220; // rax
  HANDLE v1221; // rax
  _OWORD *v1222; // rax
  HANDLE v1223; // rax
  _QWORD *v1224; // rax
  void *v1225; // rdi
  HANDLE v1226; // rax
  void *v1227; // rdi
  HANDLE v1228; // rax
  void *v1229; // rdi
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  void *v1232; // rbx
  HANDLE v1233; // rax
  void *v1234; // rbx
  HANDLE v1235; // rax
  void *v1236; // rbx
  HANDLE v1237; // rax
  void *v1238; // rbx
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  const void **v1241; // rbx
  int v1242; // edi
  unsigned int v1243; // r10d
  unsigned int v1244; // eax
  unsigned int v1245; // edi
  HANDLE v1246; // rax
  _DWORD *v1247; // rsi
  int v1248; // eax
  void *v1249; // rcx
  void *v1250; // rcx
  unsigned int v1251; // r13d
  _DWORD *v1252; // rax
  HANDLE v1253; // rax
  unsigned int v1254; // ebx
  int v1255; // eax
  __int64 v1256; // rcx
  int v1257; // eax
  unsigned int v1258; // r9d
  unsigned int *v1259; // rcx
  unsigned int v1260; // esi
  int v1261; // r10d
  int v1262; // r10d
  unsigned int *v1263; // rax
  unsigned int *v1264; // rcx
  unsigned int v1265; // esi
  unsigned int v1266; // r9d
  int v1267; // r10d
  unsigned int v1268; // r10d
  unsigned int *v1269; // rax
  unsigned int v1270; // r11d
  unsigned int v1271; // eax
  WCHAR *v1272; // rsi
  unsigned int v1273; // edi
  HANDLE v1274; // rax
  const WCHAR *v1275; // rax
  signed __int32 v1276; // eax
  unsigned int v1277; // edx
  unsigned __int16 *v1278; // rbx
  int v1279; // edi
  FARPROC v1280; // rax
  int v1281; // eax
  __int64 v1282; // rcx
  unsigned int *v1283; // rdi
  unsigned int *v1284; // r9
  SIZE_T v1285; // rsi
  unsigned int *v1286; // rdi
  unsigned int v1287; // r9d
  unsigned int *v1288; // r10
  unsigned int v1289; // r8d
  SIZE_T v1290; // r13
  unsigned int v1291; // edi
  HANDLE v1292; // rax
  _QWORD *v1293; // rdi
  HANDLE v1294; // rax
  void *v1295; // rax
  HANDLE v1296; // rax
  void *v1297; // rax
  void *v1298; // rsi
  HANDLE v1299; // rax
  void *v1300; // rax
  void *v1301; // rsi
  HANDLE v1302; // rax
  void *v1303; // rsi
  HANDLE v1304; // rax
  void *v1305; // rsi
  HANDLE v1306; // rax
  HANDLE v1307; // rax
  void *v1308; // rsi
  HANDLE v1309; // rax
  void *v1310; // rsi
  HANDLE v1311; // rax
  void *v1312; // rsi
  HANDLE v1313; // rax
  HANDLE v1314; // rax
  unsigned __int8 *v1315; // rsi
  __int64 v1316; // rax
  unsigned __int64 v1317; // rbx
  void *v1318; // rax
  unsigned __int8 v1319; // cl
  unsigned __int8 *v1320; // rdi
  _BYTE *v1321; // r8
  int v1322; // r9d
  unsigned int v1323; // edx
  int v1324; // r10d
  int v1325; // esi
  char v1326; // r14
  int v1327; // eax
  unsigned int v1328; // r10d
  int v1329; // eax
  char v1330; // si
  int v1331; // r10d
  int v1332; // esi
  _BYTE *v1333; // r15
  unsigned __int64 v1334; // r11
  unsigned __int8 *v1335; // r12
  int v1336; // ebx
  int v1337; // r13d
  int v1338; // eax
  int v1339; // r8d
  int v1340; // edi
  int v1341; // r8d
  int v1342; // r9d
  int v1343; // edi
  unsigned int v1344; // edx
  int v1345; // r9d
  unsigned int v1346; // edx
  int v1347; // r9d
  int v1348; // edx
  unsigned int v1349; // r9d
  int v1350; // edx
  int v1351; // r9d
  int v1352; // edx
  unsigned int v1353; // r9d
  int v1354; // edx
  int v1355; // r9d
  unsigned int v1356; // edx
  int v1357; // r9d
  int v1358; // edx
  int v1359; // r9d
  int v1360; // edx
  unsigned int v1361; // r9d
  int v1362; // edx
  int v1363; // r9d
  int v1364; // edx
  unsigned int v1365; // r9d
  int v1366; // edx
  int v1367; // ecx
  unsigned __int64 v1368; // rax
  __m128i v1369; // xmm1
  __m128i v1370; // xmm2
  __m128i v1371; // xmm0
  __m128i v1372; // xmm0
  __m128i v1373; // xmm1
  __m128i v1374; // xmm1
  __m128i v1375; // xmm1
  __m128i v1376; // xmm1
  void *v1377; // rbx
  HANDLE v1378; // rax
  int v1379; // edi
  SIZE_T v1380; // r14
  unsigned int v1381; // r9d
  int v1382; // r10d
  __int64 v1383; // rdx
  void *v1384; // rbx
  unsigned int v1385; // eax
  void *v1386; // r13
  unsigned __int64 v1387; // r9
  unsigned __int64 v1388; // r11
  unsigned int *v1389; // r9
  unsigned __int64 v1390; // r11
  int v1391; // eax
  __int64 v1392; // r9
  unsigned int v1393; // r10d
  HANDLE v1394; // rax
  LPVOID v1395; // rax
  HANDLE v1396; // rax
  _QWORD *v1397; // rbx
  void *v1398; // rsi
  HANDLE v1399; // rax
  void *v1400; // rsi
  HANDLE v1401; // rax
  void *v1402; // rsi
  HANDLE v1403; // rax
  HANDLE v1404; // rax
  HANDLE v1405; // rax
  HANDLE v1406; // rax
  void *v1407; // rbx
  HANDLE v1408; // rax
  void *v1409; // rbx
  HANDLE v1410; // rax
  void *v1411; // rbx
  HANDLE v1412; // rax
  HANDLE v1413; // rax
  HANDLE v1414; // rax
  unsigned int *v1415; // rdi
  int v1416; // r9d
  unsigned int v1417; // r10d
  int *v1418; // rax
  int v1419; // r9d
  int v1420; // edi
  _QWORD *v1421; // rax
  void *v1422; // rdi
  HANDLE v1423; // rax
  void *v1424; // rdi
  HANDLE v1425; // rax
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  int v1428; // edi
  int v1429; // eax
  HMODULE *v1430; // rbx
  unsigned int mm; // [rsp+60h] [rbp-A0h]
  int v1432; // [rsp+60h] [rbp-A0h]
  int v1433; // [rsp+60h] [rbp-A0h]
  int v1434; // [rsp+60h] [rbp-A0h]
  int v1435; // [rsp+60h] [rbp-A0h]
  int v1436; // [rsp+60h] [rbp-A0h]
  int v1437; // [rsp+64h] [rbp-9Ch]
  int v1438; // [rsp+64h] [rbp-9Ch]
  int v1439; // [rsp+64h] [rbp-9Ch]
  int v1440; // [rsp+64h] [rbp-9Ch]
  int v1441; // [rsp+64h] [rbp-9Ch]
  int v1442; // [rsp+64h] [rbp-9Ch]
  int v1443; // [rsp+64h] [rbp-9Ch]
  int v1444; // [rsp+64h] [rbp-9Ch]
  unsigned int v1445; // [rsp+68h] [rbp-98h]
  unsigned int v1446; // [rsp+68h] [rbp-98h]
  unsigned int v1447; // [rsp+68h] [rbp-98h]
  unsigned int v1448; // [rsp+68h] [rbp-98h]
  int v1449; // [rsp+68h] [rbp-98h]
  int v1450; // [rsp+68h] [rbp-98h]
  int v1451; // [rsp+68h] [rbp-98h]
  unsigned int v1452; // [rsp+68h] [rbp-98h]
  int v1453; // [rsp+68h] [rbp-98h]
  int v1454; // [rsp+6Ch] [rbp-94h]
  unsigned int v1455; // [rsp+6Ch] [rbp-94h]
  int v1456; // [rsp+6Ch] [rbp-94h]
  char v1457; // [rsp+6Ch] [rbp-94h]
  int v1458; // [rsp+6Ch] [rbp-94h]
  unsigned int v1459; // [rsp+70h] [rbp-90h]
  int v1460; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v1461; // [rsp+70h] [rbp-90h]
  int v1462; // [rsp+70h] [rbp-90h]
  unsigned int v1463; // [rsp+70h] [rbp-90h]
  unsigned int v1464; // [rsp+70h] [rbp-90h]
  unsigned int v1465; // [rsp+70h] [rbp-90h]
  unsigned int ii; // [rsp+70h] [rbp-90h]
  int v1467; // [rsp+70h] [rbp-90h]
  int v1468; // [rsp+70h] [rbp-90h]
  _DWORD *v1469; // [rsp+78h] [rbp-88h]
  _BYTE *v1470; // [rsp+78h] [rbp-88h]
  __int64 *v1471; // [rsp+78h] [rbp-88h]
  __int64 v1472; // [rsp+78h] [rbp-88h]
  LPVOID v1473; // [rsp+78h] [rbp-88h]
  char *v1474; // [rsp+78h] [rbp-88h]
  char *v1475; // [rsp+78h] [rbp-88h]
  WARBIRD_DELAY_LOAD *v1476; // [rsp+78h] [rbp-88h]
  LPVOID v1477; // [rsp+78h] [rbp-88h]
  _BYTE *v1478; // [rsp+78h] [rbp-88h]
  char *v1479; // [rsp+78h] [rbp-88h]
  LPVOID v1480; // [rsp+78h] [rbp-88h]
  void *v1481; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v1482; // [rsp+80h] [rbp-80h]
  unsigned int v1483; // [rsp+80h] [rbp-80h]
  int v1484; // [rsp+80h] [rbp-80h]
  unsigned int v1485; // [rsp+80h] [rbp-80h]
  unsigned int v1486; // [rsp+80h] [rbp-80h]
  int v1487; // [rsp+80h] [rbp-80h]
  int v1488; // [rsp+80h] [rbp-80h]
  unsigned int v1489; // [rsp+80h] [rbp-80h]
  int v1490; // [rsp+80h] [rbp-80h]
  void *v1491; // [rsp+88h] [rbp-78h]
  int v1492; // [rsp+88h] [rbp-78h]
  int v1493; // [rsp+88h] [rbp-78h]
  int v1494; // [rsp+88h] [rbp-78h]
  int v1495; // [rsp+88h] [rbp-78h]
  int v1496; // [rsp+88h] [rbp-78h]
  unsigned int v1497; // [rsp+88h] [rbp-78h]
  int v1498; // [rsp+88h] [rbp-78h]
  int v1499; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1500; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1501; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1502; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1503; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1504; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1505; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1506; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1507; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1508; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1509; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1510; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1511; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1512; // [rsp+90h] [rbp-70h]
  LPCWSTR lpModuleName; // [rsp+98h] [rbp-68h]
  WCHAR *lpModuleNamea; // [rsp+98h] [rbp-68h]
  WCHAR *lpModuleNameb; // [rsp+98h] [rbp-68h]
  WCHAR *lpModuleNamec; // [rsp+98h] [rbp-68h]
  WCHAR *lpModuleNamed; // [rsp+98h] [rbp-68h]
  WARBIRD_DELAY_LOAD *lpModuleNamee; // [rsp+98h] [rbp-68h]
  LPCWSTR lpModuleNamef; // [rsp+98h] [rbp-68h]
  LPCWSTR lpModuleNameg; // [rsp+98h] [rbp-68h]
  LPCWSTR lpModuleNameh; // [rsp+98h] [rbp-68h]
  LPCWSTR lpModuleNamei; // [rsp+98h] [rbp-68h]
  WARBIRD_DELAY_LOAD *lpModuleNamej; // [rsp+98h] [rbp-68h]
  LPCWSTR lpModuleNamek; // [rsp+98h] [rbp-68h]
  int v1525; // [rsp+A0h] [rbp-60h]
  int v1526; // [rsp+A0h] [rbp-60h]
  unsigned int v1527; // [rsp+A0h] [rbp-60h]
  unsigned int v1528; // [rsp+A0h] [rbp-60h]
  unsigned int v1529; // [rsp+A0h] [rbp-60h]
  int v1530; // [rsp+A0h] [rbp-60h]
  int v1531; // [rsp+A0h] [rbp-60h]
  int v1532; // [rsp+A0h] [rbp-60h]
  void *v1533; // [rsp+A8h] [rbp-58h]
  int v1534; // [rsp+A8h] [rbp-58h]
  int v1535; // [rsp+A8h] [rbp-58h]
  int v1536; // [rsp+A8h] [rbp-58h]
  int v1537; // [rsp+A8h] [rbp-58h]
  int v1538; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v1539; // [rsp+A8h] [rbp-58h]
  int v1540; // [rsp+A8h] [rbp-58h]
  unsigned int v1541; // [rsp+A8h] [rbp-58h]
  void *v1542; // [rsp+B0h] [rbp-50h]
  unsigned __int8 *v1543; // [rsp+B0h] [rbp-50h]
  int v1544; // [rsp+B0h] [rbp-50h]
  int v1545; // [rsp+B0h] [rbp-50h]
  int v1546; // [rsp+B0h] [rbp-50h]
  int v1547; // [rsp+B0h] [rbp-50h]
  unsigned int v1548; // [rsp+B0h] [rbp-50h]
  int v1549; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v1550; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1551; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1552; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1553; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1554; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1555; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1556; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1557; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1558; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1559; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1560; // [rsp+B8h] [rbp-48h]
  int v1561; // [rsp+C0h] [rbp-40h]
  int v1562; // [rsp+C0h] [rbp-40h]
  int v1563; // [rsp+C0h] [rbp-40h]
  int v1564; // [rsp+C0h] [rbp-40h]
  SIZE_T v1565; // [rsp+C8h] [rbp-38h]
  SIZE_T v1566; // [rsp+C8h] [rbp-38h]
  const unsigned __int16 *v1567; // [rsp+C8h] [rbp-38h]
  SIZE_T v1568; // [rsp+C8h] [rbp-38h]
  SIZE_T v1569; // [rsp+C8h] [rbp-38h]
  SIZE_T v1570; // [rsp+C8h] [rbp-38h]
  SIZE_T v1571; // [rsp+C8h] [rbp-38h]
  WARBIRD_DELAY_LOAD *v1572; // [rsp+C8h] [rbp-38h]
  SIZE_T v1573; // [rsp+C8h] [rbp-38h]
  SIZE_T v1574; // [rsp+C8h] [rbp-38h]
  SIZE_T v1575; // [rsp+C8h] [rbp-38h]
  void *v1576; // [rsp+D0h] [rbp-30h]
  int *v1577; // [rsp+D0h] [rbp-30h]
  void *v1578; // [rsp+D0h] [rbp-30h]
  char *v1579; // [rsp+D0h] [rbp-30h]
  __int64 v1580; // [rsp+D0h] [rbp-30h]
  _BYTE *v1581; // [rsp+D8h] [rbp-28h]
  SIZE_T v1582; // [rsp+D8h] [rbp-28h]
  SIZE_T v1583; // [rsp+D8h] [rbp-28h]
  SIZE_T v1584; // [rsp+D8h] [rbp-28h]
  WARBIRD_DELAY_LOAD *v1585; // [rsp+D8h] [rbp-28h]
  const void *v1586; // [rsp+D8h] [rbp-28h]
  SIZE_T v1587; // [rsp+D8h] [rbp-28h]
  int v1588; // [rsp+E0h] [rbp-20h]
  unsigned int v1589; // [rsp+E0h] [rbp-20h]
  int arg2_high; // [rsp+E0h] [rbp-20h]
  unsigned int v1591; // [rsp+E4h] [rbp-1Ch]
  int v1592; // [rsp+E4h] [rbp-1Ch]
  int v1593; // [rsp+E8h] [rbp-18h]
  unsigned __int8 v1594; // [rsp+E8h] [rbp-18h]
  char *v1595; // [rsp+F0h] [rbp-10h]
  unsigned __int8 *v1596; // [rsp+F0h] [rbp-10h]
  const WCHAR *v1597; // [rsp+F0h] [rbp-10h]
  LPVOID v1598; // [rsp+F0h] [rbp-10h]
  int v1599; // [rsp+F0h] [rbp-10h]
  void *v1600; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  const void *dwBytesa; // [rsp+F8h] [rbp-8h]
  SIZE_T dwBytesb; // [rsp+F8h] [rbp-8h]
  SIZE_T dwBytesc; // [rsp+F8h] [rbp-8h]
  const void *dwBytesd; // [rsp+F8h] [rbp-8h]
  _DWORD *dwBytese; // [rsp+F8h] [rbp-8h]
  _BYTE *v1607; // [rsp+100h] [rbp+0h]
  void *v1608; // [rsp+100h] [rbp+0h]
  void *v1609; // [rsp+100h] [rbp+0h]
  void *v1610; // [rsp+100h] [rbp+0h]
  void *v1611; // [rsp+100h] [rbp+0h]
  int v1612; // [rsp+108h] [rbp+8h]
  int v1613; // [rsp+110h] [rbp+10h]
  int v1614; // [rsp+110h] [rbp+10h]
  int name_high; // [rsp+110h] [rbp+10h]
  __int64 v1616; // [rsp+110h] [rbp+10h]
  int Buffer; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v1618; // [rsp+11Ch] [rbp+1Ch] BYREF
  void *v1619; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v1620; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v1621; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v1622; // [rsp+130h] [rbp+30h] BYREF
  int v1623; // [rsp+138h] [rbp+38h]
  unsigned int v1624; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v1625; // [rsp+144h] [rbp+44h]
  unsigned int v1626; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1627; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1628; // [rsp+150h] [rbp+50h]
  unsigned int v1629; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1630; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1631; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v1632; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1633; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v1634; // [rsp+168h] [rbp+68h]
  unsigned int v1635; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v1636; // [rsp+170h] [rbp+70h]
  unsigned int v1637; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1638; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1639; // [rsp+180h] [rbp+80h] BYREF
  int v1640; // [rsp+188h] [rbp+88h]
  unsigned int v1641; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v1642; // [rsp+194h] [rbp+94h]
  unsigned int v1643; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1644; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v1645; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1646; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1647; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1648; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1649; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1650; // [rsp+1B4h] [rbp+B4h] BYREF
  SIZE_T v1651; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1652; // [rsp+1C0h] [rbp+C0h] BYREF
  int v1653; // [rsp+1C4h] [rbp+C4h]
  int v1654; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1655; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1656; // [rsp+1D0h] [rbp+D0h]
  int v1657; // [rsp+1D4h] [rbp+D4h]
  unsigned int v1658; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1659; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1660; // [rsp+1E0h] [rbp+E0h]
  unsigned int v1661; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1662; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v1663; // [rsp+1ECh] [rbp+ECh]
  int v1664; // [rsp+1F0h] [rbp+F0h]
  int v1665; // [rsp+1F4h] [rbp+F4h]
  _DWORD v1666[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v1667; // [rsp+200h] [rbp+100h] BYREF
  int v1668; // [rsp+204h] [rbp+104h]
  int v1669; // [rsp+208h] [rbp+108h]
  int v1670; // [rsp+20Ch] [rbp+10Ch]
  int v1671; // [rsp+210h] [rbp+110h]
  int v1672; // [rsp+214h] [rbp+114h]
  int v1673; // [rsp+218h] [rbp+118h]
  int v1674; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v1675; // [rsp+220h] [rbp+120h]
  int v1676; // [rsp+224h] [rbp+124h]
  int v1677; // [rsp+228h] [rbp+128h]
  int v1678; // [rsp+22Ch] [rbp+12Ch]
  int v1679; // [rsp+230h] [rbp+130h]
  int v1680; // [rsp+234h] [rbp+134h]
  unsigned int v1681; // [rsp+238h] [rbp+138h] BYREF
  unsigned int v1682; // [rsp+23Ch] [rbp+13Ch] BYREF
  int v1683; // [rsp+240h] [rbp+140h]
  int v1684; // [rsp+244h] [rbp+144h]
  int v1685; // [rsp+248h] [rbp+148h]
  unsigned int v1686; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1687; // [rsp+250h] [rbp+150h]
  int v1688; // [rsp+254h] [rbp+154h]
  int v1689; // [rsp+258h] [rbp+158h]
  int v1690; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v1691; // [rsp+260h] [rbp+160h] BYREF
  unsigned int v1692; // [rsp+264h] [rbp+164h] BYREF
  unsigned int v1693; // [rsp+268h] [rbp+168h]
  unsigned int v1694; // [rsp+26Ch] [rbp+16Ch] BYREF
  unsigned int v1695; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1696; // [rsp+274h] [rbp+174h] BYREF
  int v1697; // [rsp+278h] [rbp+178h]
  unsigned int v1698; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1699; // [rsp+284h] [rbp+184h]
  unsigned int v1700; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1701; // [rsp+28Ch] [rbp+18Ch] BYREF
  unsigned int v1702; // [rsp+290h] [rbp+190h]
  unsigned int v1703; // [rsp+294h] [rbp+194h] BYREF
  unsigned int v1704; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1705; // [rsp+29Ch] [rbp+19Ch]
  int v1706; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v1707; // [rsp+2A4h] [rbp+1A4h] BYREF
  unsigned int v1708; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1709; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1710; // [rsp+2B0h] [rbp+1B0h] BYREF
  SIZE_T v1711; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v1712; // [rsp+2BCh] [rbp+1BCh] BYREF
  unsigned int v1713; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1714; // [rsp+2C4h] [rbp+1C4h]
  unsigned int v1715; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1716; // [rsp+2CCh] [rbp+1CCh]
  int v1717; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v1718; // [rsp+2D4h] [rbp+1D4h]
  unsigned int v1719; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1720; // [rsp+2DCh] [rbp+1DCh]
  unsigned int v1721; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned int v1722; // [rsp+2E4h] [rbp+1E4h] BYREF
  unsigned int v1723; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1724; // [rsp+2ECh] [rbp+1ECh] BYREF
  int v1725; // [rsp+2F0h] [rbp+1F0h]
  _DWORD v1726[2]; // [rsp+2F4h] [rbp+1F4h] BYREF
  _DWORD v1727[4]; // [rsp+2FCh] [rbp+1FCh] BYREF
  int v1728; // [rsp+30Ch] [rbp+20Ch]
  int v1729; // [rsp+310h] [rbp+210h]
  unsigned int v1730; // [rsp+314h] [rbp+214h] BYREF
  unsigned int v1731; // [rsp+318h] [rbp+218h] BYREF
  int v1732; // [rsp+31Ch] [rbp+21Ch]
  int v1733; // [rsp+320h] [rbp+220h]
  unsigned int v1734; // [rsp+324h] [rbp+224h] BYREF
  unsigned int v1735; // [rsp+328h] [rbp+228h]
  unsigned int v1736; // [rsp+32Ch] [rbp+22Ch] BYREF
  unsigned int v1737; // [rsp+330h] [rbp+230h] BYREF
  _DWORD *v1738; // [rsp+338h] [rbp+238h] BYREF
  int v1739; // [rsp+340h] [rbp+240h]
  void *v1740; // [rsp+348h] [rbp+248h]
  size_t v1741; // [rsp+350h] [rbp+250h]
  unsigned __int64 v1742; // [rsp+358h] [rbp+258h]
  size_t pcchLength; // [rsp+360h] [rbp+260h] BYREF
  unsigned int *v1744; // [rsp+368h] [rbp+268h] BYREF
  unsigned int *v1745; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v1746; // [rsp+378h] [rbp+278h]
  unsigned int *v1747; // [rsp+380h] [rbp+280h] BYREF
  size_t v1748; // [rsp+388h] [rbp+288h] BYREF
  unsigned int *v1749; // [rsp+390h] [rbp+290h] BYREF
  unsigned int *v1750; // [rsp+398h] [rbp+298h] BYREF
  unsigned int *v1751; // [rsp+3A0h] [rbp+2A0h] BYREF
  LPVOID v1752; // [rsp+3A8h] [rbp+2A8h]
  void *v1753; // [rsp+3B0h] [rbp+2B0h] BYREF
  LPVOID lpMem; // [rsp+3B8h] [rbp+2B8h]
  __int64 v1755; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v1756; // [rsp+3C8h] [rbp+2C8h]
  void *v1757; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 *v1758; // [rsp+3D8h] [rbp+2D8h]
  __int64 v1759; // [rsp+3E0h] [rbp+2E0h]
  void *v1760; // [rsp+3E8h] [rbp+2E8h]
  __int64 v1761; // [rsp+3F0h] [rbp+2F0h]
  LPVOID v1762; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T v1763; // [rsp+400h] [rbp+300h]
  wchar_t *String1; // [rsp+408h] [rbp+308h] BYREF
  wchar_t *v1765; // [rsp+410h] [rbp+310h] BYREF
  __int64 v1766; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1767; // [rsp+420h] [rbp+320h] BYREF
  void *v1768; // [rsp+428h] [rbp+328h] BYREF
  unsigned int *v1769; // [rsp+430h] [rbp+330h]
  unsigned int *v1770; // [rsp+438h] [rbp+338h]
  unsigned int *v1771; // [rsp+440h] [rbp+340h] BYREF
  unsigned int *v1772; // [rsp+448h] [rbp+348h] BYREF
  HMODULE phModule; // [rsp+450h] [rbp+350h] BYREF
  void *v1774; // [rsp+458h] [rbp+358h]
  unsigned __int64 v1775; // [rsp+460h] [rbp+360h]
  void *v1776; // [rsp+468h] [rbp+368h] BYREF
  unsigned __int64 v1777; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int64 v1778; // [rsp+478h] [rbp+378h] BYREF
  unsigned int *v1779; // [rsp+480h] [rbp+380h] BYREF
  _DWORD *v1780; // [rsp+488h] [rbp+388h] BYREF
  _DWORD *v1781; // [rsp+490h] [rbp+390h]
  int *v1782; // [rsp+498h] [rbp+398h] BYREF
  int *v1783; // [rsp+4A0h] [rbp+3A0h]
  __int64 v1784; // [rsp+4A8h] [rbp+3A8h]
  int *v1785; // [rsp+4B0h] [rbp+3B0h] BYREF
  int *v1786; // [rsp+4B8h] [rbp+3B8h]
  _QWORD v1787[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  int *v1788; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v1789; // [rsp+4D8h] [rbp+3D8h]
  unsigned int *v1790; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned int *v1791; // [rsp+4E8h] [rbp+3E8h]
  __int64 v1792; // [rsp+4F0h] [rbp+3F0h] BYREF
  LPVOID v1793; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1794; // [rsp+500h] [rbp+400h]
  void **v1795; // [rsp+508h] [rbp+408h] BYREF
  LPVOID v1796; // [rsp+510h] [rbp+410h]
  __int64 v1797; // [rsp+518h] [rbp+418h]
  _DWORD *v1798; // [rsp+520h] [rbp+420h] BYREF
  void *v1799; // [rsp+528h] [rbp+428h] BYREF
  unsigned __int64 v1800; // [rsp+530h] [rbp+430h]
  __int64 *v1801; // [rsp+538h] [rbp+438h] BYREF
  WARBIRD_DELAY_LOAD *v1802; // [rsp+540h] [rbp+440h] BYREF
  void *Src; // [rsp+548h] [rbp+448h]
  __int64 v1804; // [rsp+550h] [rbp+450h]
  __int64 v1805; // [rsp+558h] [rbp+458h] BYREF
  __int64 v1806; // [rsp+560h] [rbp+460h] BYREF
  __int64 v1807; // [rsp+568h] [rbp+468h] BYREF
  __int64 v1808; // [rsp+570h] [rbp+470h] BYREF
  size_t Size; // [rsp+578h] [rbp+478h]
  __int64 v1810; // [rsp+580h] [rbp+480h] BYREF
  LPVOID v1811; // [rsp+588h] [rbp+488h]
  __int64 v1812; // [rsp+590h] [rbp+490h]
  void *v1813; // [rsp+598h] [rbp+498h]
  size_t v1814; // [rsp+5A0h] [rbp+4A0h]
  void *v1815; // [rsp+5A8h] [rbp+4A8h]
  size_t v1816; // [rsp+5B0h] [rbp+4B0h]
  unsigned __int64 v1817; // [rsp+5B8h] [rbp+4B8h]
  _DWORD *v1818; // [rsp+5C0h] [rbp+4C0h] BYREF
  unsigned int *v1819; // [rsp+5C8h] [rbp+4C8h] BYREF
  unsigned __int64 v1820; // [rsp+5D0h] [rbp+4D0h]
  unsigned int *v1821; // [rsp+5D8h] [rbp+4D8h] BYREF
  LPVOID v1822; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1823; // [rsp+5E8h] [rbp+4E8h]
  void *v1824; // [rsp+5F0h] [rbp+4F0h] BYREF
  __int64 *v1825; // [rsp+5F8h] [rbp+4F8h]
  __int64 v1826; // [rsp+600h] [rbp+500h]
  void *v1827; // [rsp+608h] [rbp+508h]
  __int64 v1828; // [rsp+610h] [rbp+510h]
  LPVOID v1829; // [rsp+618h] [rbp+518h]
  unsigned __int64 v1830; // [rsp+620h] [rbp+520h]
  void *v1831; // [rsp+628h] [rbp+528h] BYREF
  unsigned int *v1832; // [rsp+630h] [rbp+530h]
  unsigned int *v1833; // [rsp+638h] [rbp+538h]
  unsigned int *v1834; // [rsp+640h] [rbp+540h] BYREF
  unsigned int *v1835; // [rsp+648h] [rbp+548h] BYREF
  HMODULE hModule; // [rsp+650h] [rbp+550h] BYREF
  LPVOID v1837; // [rsp+658h] [rbp+558h]
  unsigned __int64 v1838; // [rsp+660h] [rbp+560h]
  void *v1839; // [rsp+668h] [rbp+568h] BYREF
  unsigned __int64 v1840; // [rsp+670h] [rbp+570h] BYREF
  unsigned __int64 v1841; // [rsp+678h] [rbp+578h] BYREF
  unsigned __int64 v1842; // [rsp+680h] [rbp+580h] BYREF
  _QWORD v1843[2]; // [rsp+688h] [rbp+588h] BYREF
  _QWORD v1844[4]; // [rsp+698h] [rbp+598h] BYREF
  _DWORD *v1845; // [rsp+6B8h] [rbp+5B8h] BYREF
  __int128 v1846; // [rsp+6C0h] [rbp+5C0h]
  void *v1847; // [rsp+6D8h] [rbp+5D8h] BYREF
  unsigned __int64 *v1848; // [rsp+6E8h] [rbp+5E8h] BYREF
  size_t v1849; // [rsp+6F0h] [rbp+5F0h] BYREF
  void *v1850; // [rsp+6F8h] [rbp+5F8h]
  size_t v1851; // [rsp+700h] [rbp+600h] BYREF
  void *v1852; // [rsp+708h] [rbp+608h]
  unsigned __int64 v1853; // [rsp+710h] [rbp+610h]
  LPVOID v1854; // [rsp+718h] [rbp+618h]
  __int64 v1855; // [rsp+720h] [rbp+620h]
  unsigned __int64 v1856; // [rsp+728h] [rbp+628h]
  void *v1857; // [rsp+738h] [rbp+638h] BYREF
  void *v1858; // [rsp+748h] [rbp+648h] BYREF
  unsigned __int64 *v1859; // [rsp+758h] [rbp+658h] BYREF
  void *v1860; // [rsp+768h] [rbp+668h] BYREF
  int *v1861; // [rsp+778h] [rbp+678h] BYREF
  _DWORD *v1862; // [rsp+788h] [rbp+688h] BYREF
  unsigned __int64 v1863; // [rsp+790h] [rbp+690h]
  LPVOID v1864; // [rsp+798h] [rbp+698h]
  __int64 v1865; // [rsp+7A0h] [rbp+6A0h]
  __int64 v1866; // [rsp+7A8h] [rbp+6A8h]
  _QWORD v1867[3]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int *v1868; // [rsp+7C8h] [rbp+6C8h] BYREF
  void *v1869; // [rsp+7D8h] [rbp+6D8h] BYREF
  __int128 v1870; // [rsp+7E0h] [rbp+6E0h]
  unsigned __int16 *v1871; // [rsp+7F0h] [rbp+6F0h]
  unsigned __int16 *v1872; // [rsp+7F8h] [rbp+6F8h]
  const unsigned __int16 *v1873; // [rsp+800h] [rbp+700h]
  _QWORD v1874[2]; // [rsp+808h] [rbp+708h] BYREF
  unsigned int v1875; // [rsp+818h] [rbp+718h]
  unsigned int v1876; // [rsp+81Ch] [rbp+71Ch]
  int v1877; // [rsp+820h] [rbp+720h]
  _QWORD v1878[2]; // [rsp+828h] [rbp+728h] BYREF
  unsigned int v1879; // [rsp+838h] [rbp+738h]
  unsigned int v1880; // [rsp+83Ch] [rbp+73Ch]
  int v1881; // [rsp+840h] [rbp+740h]
  _BYTE v1882[24]; // [rsp+850h] [rbp+750h] BYREF
  char *v1883; // [rsp+868h] [rbp+768h]
  _BYTE v1884[4]; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v1885; // [rsp+8C4h] [rbp+7C4h]
  int v1886; // [rsp+8C8h] [rbp+7C8h]
  __int16 v1887; // [rsp+8D2h] [rbp+7D2h]
  __int64 v1888; // [rsp+8D8h] [rbp+7D8h]
  _BYTE v1889[4]; // [rsp+930h] [rbp+830h] BYREF
  int v1890; // [rsp+934h] [rbp+834h]
  int v1891; // [rsp+938h] [rbp+838h]
  unsigned __int16 *v1892; // [rsp+948h] [rbp+848h]
  _BYTE v1893[24]; // [rsp+9A0h] [rbp+8A0h] BYREF
  char *v1894; // [rsp+9B8h] [rbp+8B8h]
  _BYTE v1895[4]; // [rsp+A10h] [rbp+910h] BYREF
  int v1896; // [rsp+A14h] [rbp+914h]
  int v1897; // [rsp+A18h] [rbp+918h]
  unsigned __int16 *v1898; // [rsp+A28h] [rbp+928h]
  _BYTE v1899[24]; // [rsp+A80h] [rbp+980h] BYREF
  char *v1900; // [rsp+A98h] [rbp+998h]
  _BYTE v1901[4]; // [rsp+AF0h] [rbp+9F0h] BYREF
  int v1902; // [rsp+AF4h] [rbp+9F4h]
  int v1903; // [rsp+AF8h] [rbp+9F8h]
  SIZE_T v1904; // [rsp+B08h] [rbp+A08h]
  _BYTE v1905[4]; // [rsp+B60h] [rbp+A60h] BYREF
  int v1906; // [rsp+B64h] [rbp+A64h]
  int v1907; // [rsp+B68h] [rbp+A68h]
  unsigned __int16 *v1908; // [rsp+B78h] [rbp+A78h]
  _BYTE v1909[24]; // [rsp+BD0h] [rbp+AD0h] BYREF
  char *v1910; // [rsp+BE8h] [rbp+AE8h]
  int v1911; // [rsp+C40h] [rbp+B40h] BYREF
  int v1912; // [rsp+C44h] [rbp+B44h]
  void *v1913; // [rsp+C48h] [rbp+B48h]
  void *v1914; // [rsp+C50h] [rbp+B50h]
  void *v1915; // [rsp+C58h] [rbp+B58h]
  WCHAR *v1916; // [rsp+C60h] [rbp+B60h]
  const WCHAR *v1917; // [rsp+C68h] [rbp+B68h]
  __int64 v1918; // [rsp+C70h] [rbp+B70h]
  int v1919; // [rsp+C78h] [rbp+B78h]
  struct _exception v1920; // [rsp+C7Ch] [rbp+B7Ch] BYREF
  unsigned int v1921; // [rsp+CA4h] [rbp+BA4h]
  unsigned int v1922; // [rsp+CA8h] [rbp+BA8h]
  __int64 v1923; // [rsp+CB0h] [rbp+BB0h]
  unsigned __int64 v1924; // [rsp+CB8h] [rbp+BB8h]
  unsigned __int64 v1925; // [rsp+CC0h] [rbp+BC0h]
  __int64 v1926; // [rsp+CC8h] [rbp+BC8h]
  __int64 v1927; // [rsp+CD0h] [rbp+BD0h] BYREF
  __int64 v1928; // [rsp+CD8h] [rbp+BD8h]
  __int64 v1929; // [rsp+CE0h] [rbp+BE0h] BYREF
  int v1930; // [rsp+CE8h] [rbp+BE8h]
  int v1931; // [rsp+CECh] [rbp+BECh]
  __int64 v1932; // [rsp+CF0h] [rbp+BF0h] BYREF
  __int64 v1933; // [rsp+CF8h] [rbp+BF8h]
  __int64 v1934; // [rsp+D00h] [rbp+C00h] BYREF
  __int64 v1935; // [rsp+D08h] [rbp+C08h]
  __int64 v1936; // [rsp+D10h] [rbp+C10h] BYREF
  __int64 v1937; // [rsp+D18h] [rbp+C18h]
  char v1938; // [rsp+D20h] [rbp+C20h] BYREF
  unsigned int v1939; // [rsp+D2Ch] [rbp+C2Ch]
  _DWORD v1940[5]; // [rsp+D40h] [rbp+C40h] BYREF
  char v1941; // [rsp+D54h] [rbp+C54h] BYREF
  _DWORD v1942[3]; // [rsp+D5Ch] [rbp+C5Ch] BYREF
  _DWORD v1943[5]; // [rsp+D68h] [rbp+C68h] BYREF
  int v1944; // [rsp+D7Ch] [rbp+C7Ch] BYREF
  _DWORD v1945[3]; // [rsp+D84h] [rbp+C84h] BYREF
  _DWORD v1946[4]; // [rsp+D90h] [rbp+C90h] BYREF
  __int128 v1947; // [rsp+DA0h] [rbp+CA0h]
  __int64 v1948; // [rsp+DB0h] [rbp+CB0h]
  int v1949; // [rsp+DB8h] [rbp+CB8h]
  _DWORD v1950[4]; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int128 v1951; // [rsp+DD0h] [rbp+CD0h]
  __int64 v1952; // [rsp+DE0h] [rbp+CE0h]
  int v1953; // [rsp+DE8h] [rbp+CE8h]
  _DWORD v1954[4]; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int128 v1955; // [rsp+E00h] [rbp+D00h]
  __int64 v1956; // [rsp+E10h] [rbp+D10h]
  int v1957; // [rsp+E18h] [rbp+D18h]
  _DWORD v1958[4]; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1959; // [rsp+E30h] [rbp+D30h]
  __int64 v1960; // [rsp+E40h] [rbp+D40h]
  int v1961; // [rsp+E48h] [rbp+D48h]
  _DWORD v1962[4]; // [rsp+E50h] [rbp+D50h] BYREF
  __int128 v1963; // [rsp+E60h] [rbp+D60h]
  __int64 v1964; // [rsp+E70h] [rbp+D70h]
  int v1965; // [rsp+E78h] [rbp+D78h]
  _DWORD v1966[6]; // [rsp+E80h] [rbp+D80h] BYREF
  char v1967; // [rsp+E9Ah] [rbp+D9Ah]
  unsigned __int16 v1968; // [rsp+E9Ch] [rbp+D9Ch] BYREF
  _DWORD v1969[6]; // [rsp+EE0h] [rbp+DE0h] BYREF
  char v1970; // [rsp+EFAh] [rbp+DFAh]
  unsigned __int16 v1971; // [rsp+EFCh] [rbp+DFCh] BYREF
  _DWORD v1972[6]; // [rsp+F40h] [rbp+E40h] BYREF
  char v1973; // [rsp+F5Ah] [rbp+E5Ah]
  unsigned __int16 v1974; // [rsp+F5Ch] [rbp+E5Ch] BYREF
  _BYTE v1975[68]; // [rsp+FA0h] [rbp+EA0h] BYREF
  __int16 v1976; // [rsp+FE4h] [rbp+EE4h]
  unsigned __int16 v1977; // [rsp+1046h] [rbp+F46h]
  __int64 v1978; // [rsp+104Ch] [rbp+F4Ch]
  _QWORD v1979[6]; // [rsp+1080h] [rbp+F80h] BYREF
  int v1980; // [rsp+10B0h] [rbp+FB0h] BYREF
  _DWORD v1981[14]; // [rsp+10B8h] [rbp+FB8h] BYREF
  _QWORD v1982[20]; // [rsp+10F0h] [rbp+FF0h]
  int v1983; // [rsp+1190h] [rbp+1090h] BYREF
  __int16 v1984; // [rsp+1194h] [rbp+1094h]
  _BYTE v1985[176]; // [rsp+11A0h] [rbp+10A0h] BYREF
  WCHAR Filename; // [rsp+1250h] [rbp+1150h] BYREF

  v1684 = 0;
  v1753 = 0LL;
  v1685 = 0;
  v1687 = 0;
  v1619 = 0LL;
  v1706 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v3 = g_WarbirdSecureFunctionsRefCount;
  v4 = 4LL;
  v1612 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_50;
  v1588 = 0;
  lpMem = 0LL;
  v1755 = 0LL;
  v5 = WlSecureDesktop_midl_user_allocate(824LL);
  j = (_BYTE *)v5;
  if ( !v5 )
    goto LABEL_48;
  v7 = 0;
  v1729 = 0;
  v1728 = 0;
  v8 = v5 + 7;
  v9 = 0;
  v10 = (char *)&unk_1400958F2;
  v11 = -1;
  v12 = 0;
  v13 = 103LL;
  do
  {
    v14 = (unsigned __int8)*(v10 - 1);
    v15 = (unsigned __int8)*(v10 - 2);
    v16 = (unsigned __int8)v10[2];
    v10 += 8;
    v17 = (unsigned __int8)*(v10 - 7) | (((unsigned __int8)*(v10 - 8) | ((v14 | (v15 << 8)) << 8)) << 8);
    v18 = v17 ^ v12;
    v19 = (unsigned __int8)*(v10 - 3) | (((unsigned __int8)*(v10 - 4) | (((unsigned __int8)*(v10 - 5) | (v16 << 8)) << 8)) << 8);
    v20 = v7 ^ v19 ^ v18 ^ 0xAC987321;
    v21 = (__ROL4__(v20, 10) + 4991 * __ROL4__(v20 + 1419157410, 5)) ^ v18;
    v22 = (43881 * __ROR4__(v21 + 133239679, 9) - __ROL4__(v21, 2)) ^ v20;
    v23 = (24670 * v22 - (v22 >> 13) - 123127970) ^ v21;
    v24 = (2033 * __ROL4__(v23 ^ 0xAB69, 6) - __ROL4__(v23, 2)) ^ v22;
    v25 = (133239679 - (v24 ^ 0xAB69605E)) ^ v23;
    v26 = (43881 * (v25 ^ 0x137F)) ^ __ROR4__(v25, 6) ^ v24;
    v27 = (__ROL4__(v26, 2) + 24670 * __ROR4__(v26 + 133239679, 15)) ^ v25;
    v28 = (2033 * __ROR4__(v27 + 1419157410, 14) - __ROL4__(v27, 8)) ^ v26;
    v29 = __ROR4__(v28, 10) ^ (4991 * __ROR4__(v28 ^ 0xAB69605E, 12)) ^ v27;
    v30 = v28 ^ (v29 >> 10) ^ (43881 * (v29 ^ 0x7F1));
    v31 = (2033 * (__ROR4__(~v30, 5) + 24670)) ^ v29;
    v32 = v30 ^ (v31 - 2033) ^ 0xAB69605E;
    v33 = ((v32 >> 2) + 4991 * __ROL4__(v30 ^ (v31 - 2033) ^ 0xAB6967AF, 2)) ^ v31;
    v34 = (__ROL4__(v33, 7) + 43881 * __ROR4__(v33 - 133239679, 6)) ^ v32;
    v35 = (24670 * (v34 ^ 0x137F) + __ROR4__(v34, 9)) ^ v33;
    v36 = (__ROL4__(v35, 7) + 2033 * __ROL4__(v35 ^ 0xAB69, 5)) ^ v34;
    v37 = v35 ^ v36 ^ 0xAC987321;
    v38 = (4991 * __ROR4__(v37, 3) - 219010071) ^ v36;
    v39 = (24670 * __ROR4__(v38 - 133239679, 1) - __ROR4__(v38, 6)) ^ v37;
    v40 = (__ROL4__(v39, 14) + 2033 * __ROL4__(v39 - 1419157410, 3)) ^ v38;
    v41 = (4991 * __ROL4__(v40 - 1419157410, 15) - __ROR4__(v40, 14)) ^ v39;
    v8 += 8LL;
    v42 = (v41 >> 3) ^ (43881 * (v41 ^ 0x605E)) ^ v40;
    v1728 = v11 ^ v42;
    v11 = v19;
    v43 = v9 ^ __ROL4__(v42, 2) ^ (24670 * __ROL4__(v42 ^ 0x7F1137F, 4));
    v9 = v17;
    v1729 = v43 ^ v41;
    *(_BYTE *)(v8 - 12) = v43 ^ v41;
    v1729 = __ROR4__(v1729, 8);
    *(_BYTE *)(v8 - 8) = v1728;
    v1728 = __ROR4__(v1728, 8);
    *(_BYTE *)(v8 - 13) = v1729;
    v1729 = __ROR4__(v1729, 8);
    *(_BYTE *)(v8 - 9) = v1728;
    v1728 = __ROR4__(v1728, 8);
    *(_BYTE *)(v8 - 14) = v1729;
    v1729 = __ROR4__(v1729, 8);
    *(_BYTE *)(v8 - 10) = v1728;
    v1728 = __ROR4__(v1728, 8);
    *(_BYTE *)(v8 - 15) = v1729;
    *(_BYTE *)(v8 - 11) = v1728;
    v12 = __ROR4__(v1729, 8);
    v7 = __ROR4__(v1728, 8);
    v1729 = v12;
    v1728 = v7;
    --v13;
  }
  while ( v13 );
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  do
  {
    v45 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v44]), v45);
    v49 = _mm_loadu_si128((const __m128i *)&j[v44 + 16]);
    v44 += 32LL;
    v50 = _mm_xor_si128(v49, v46);
    v46 = v50;
  }
  while ( v44 < 0x320 );
  v51 = _mm_xor_si128(v50, v45);
  v52 = _mm_xor_si128(v51, _mm_srli_si128(v51, 8));
  v53 = _mm_xor_si128(v52, _mm_srli_si128(v52, 4));
  v54 = _mm_xor_si128(v53, _mm_srli_si128(v53, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v54, _mm_srli_si128(v54, 1))); v44 < 0x338; ++v44 )
    i ^= j[v44];
  if ( i != 64LL )
  {
    MemoryFree(j);
LABEL_48:
    v47 = -1073741702;
    goto LABEL_38;
  }
  lpMem = j;
  v1755 = 824LL;
  j[823] = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  if ( *j )
  {
    while ( 1 )
    {
      v56 = (const WCHAR *)j;
      v57 = -1LL;
      do
        v58 = *(_WORD *)&j[2 * v57++ + 2] == 0;
      while ( !v58 );
      v59 = &j[2 * v57];
      v60 = (char *)&WARBIRD::g_arModuleInfo + 24 * v48;
      if ( !GetModuleHandleExW(0, v56, (HMODULE *)v60) )
        break;
      v47 = 0;
      if ( **(_WORD **)v60 == 23117 )
      {
        v61 = *(int *)(*(_QWORD *)v60 + 60LL);
        if ( (unsigned int)v61 < 0x10000000 )
        {
          v62 = *(_QWORD *)v60 + v61;
          if ( v62 >= *(_QWORD *)v60 )
          {
            if ( *(_DWORD *)v62 == 17744 )
            {
              if ( ((*(_WORD *)(v62 + 24) - 267) & 0xFEFF) != 0 )
              {
                v47 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v60 + 12) = *(_QWORD *)(v62 + 136);
                *((_DWORD *)v60 + 2) = *(_DWORD *)(v62 + 80);
              }
            }
            else
            {
              v47 = -1073741701;
            }
          }
          else
          {
            v47 = -1073741701;
          }
        }
        else
        {
          v47 = -1073741701;
        }
      }
      else
      {
        v47 = -1073741701;
      }
      v63 = *(_DWORD *)(v59 + 2);
      v64 = 0;
      for ( j = v59 + 6; v64 < v63; ++v64 )
      {
        v65 = j;
        v66 = -1LL;
        do
          ++v66;
        while ( j[v66] );
        j += v66 + 1;
        if ( v47 >= 0 )
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v60, v65);
          if ( !ProcAddress )
            goto LABEL_38;
          (&WARBIRD::g_FuncAddress)[v1588] = ProcAddress;
        }
        ++v1588;
      }
      ++v48;
      if ( !*j )
        goto LABEL_38;
    }
    v47 = -1073741702;
  }
LABEL_38:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  v4 = 4LL;
  if ( v47 >= 0 )
  {
    v3 = g_WarbirdSecureFunctionsRefCount;
LABEL_50:
    g_WarbirdSecureFunctionsRefCount = v3 + 1;
    goto LABEL_51;
  }
  v69 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v70 = 4LL;
  do
  {
    if ( *v69 )
      FreeLibrary(*v69);
    v69 += 3;
    --v70;
  }
  while ( v70 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  qword_1400B20D0 = 0LL;
  WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
  off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_51:
  v71 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v72 = 0;
  String1 = 0LL;
  v1765 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_101;
  v73 = ((__int64 (*)(void))off_1400B2110[0])();
  if ( !v73 )
  {
    LastError = GetLastError();
    v72 = LastError;
    if ( LastError > 0 )
      v72 = (unsigned __int16)LastError | 0x80070000;
LABEL_55:
    if ( v72 >= 0 )
      v72 = -2147467259;
    goto LABEL_102;
  }
  v1766 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  while ( 1 )
  {
    v77 = 0LL;
    if ( v76 )
      v77 = v76;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400B2130[0])(
           v73,
           2LL,
           v77,
           v75,
           &v1730) )
    {
      String1 = v76;
      goto LABEL_72;
    }
    v78 = GetLastError();
    if ( v78 != 122 )
      break;
    if ( v76 )
      goto LABEL_69;
    v79 = WlSecureDesktop_midl_user_allocate(v1730);
    v76 = (wchar_t *)v79;
    if ( !v79 )
    {
      v72 = -2147024882;
LABEL_72:
      v1766 = 0LL;
      goto LABEL_73;
    }
    v75 = v1730;
    v1766 = v79;
  }
  if ( !v78 )
  {
LABEL_69:
    v72 = -2147467259;
    goto LABEL_73;
  }
  if ( v78 > 0 )
    v72 = (unsigned __int16)v78 | 0x80070000;
  else
    v72 = v78;
LABEL_73:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1766);
  if ( v72 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v81 = ((__int64 (__fastcall *)(_QWORD))off_1400B2128[0])(CurrentThreadId);
    if ( !v81 )
      goto LABEL_83;
    v1767 = 0LL;
    v72 = 0;
    v82 = 0LL;
    v83 = 0LL;
    while ( 1 )
    {
      v84 = 0LL;
      if ( v83 )
        v84 = v83;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400B2130[0])(
             v81,
             2LL,
             v84,
             v82,
             &v1731) )
      {
        v1765 = v83;
        goto LABEL_92;
      }
      v85 = GetLastError();
      if ( v85 != 122 )
        break;
      if ( v83 )
        goto LABEL_89;
      v86 = WlSecureDesktop_midl_user_allocate(v1731);
      v83 = (wchar_t *)v86;
      if ( !v86 )
      {
        v72 = -2147024882;
LABEL_92:
        v1767 = 0LL;
        goto LABEL_93;
      }
      v82 = v1731;
      v1767 = v86;
    }
    if ( !v85 )
    {
LABEL_89:
      v72 = -2147467259;
      goto LABEL_93;
    }
    v72 = v85 > 0 ? (unsigned __int16)v85 | 0x80070000 : v85;
LABEL_93:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1767);
    if ( v72 >= 0 )
    {
      if ( String1
        && !wcscmp_0(String1, (const wchar_t *)L"WinSta0")
        && v1765
        && !wcscmp_0(v1765, (const wchar_t *)L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          if ( (Buffer & 0xF) == 0 )
            v71 = 1;
          goto LABEL_101;
        }
LABEL_83:
        v87 = GetLastError();
        v72 = v87;
        if ( v87 > 0 )
          v72 = (unsigned __int16)v87 | 0x80070000;
        goto LABEL_55;
      }
LABEL_101:
      v1706 = v71;
    }
  }
LABEL_102:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1765);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  v89 = v1706;
  if ( v72 < 0 )
    v89 = 0;
  v1706 = v89;
  v1687 = 0;
  v90 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1619, v90);
  v1576 = v1619;
  if ( v1619 )
  {
    v1491 = 0LL;
    v1853 = 0LL;
    v1854 = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v1533 = 0LL;
    v1852 = 0LL;
    v1732 = 0;
    v1733 = 0;
    Size = 160LL;
    v92 = GetProcessHeap();
    v93 = HeapAlloc(v92, 8u, 0xA0uLL);
    v1542 = v93;
    v94 = v93;
    if ( !v93 )
    {
      v91 = -1073741801;
      v1593 = -1073741801;
      goto LABEL_742;
    }
    memcpy_0(v93, Src, Size);
    v95 = (unsigned int)Size;
    v1491 = v94;
    v1740 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v1741 = 8LL;
    v96 = GetProcessHeap();
    v97 = HeapAlloc(v96, 8u, 8uLL);
    v1481 = v97;
    v98 = v97;
    if ( !v97 )
    {
      v91 = -1073741801;
      v4 = 4LL;
      v1593 = -1073741801;
      goto LABEL_742;
    }
    memcpy_0(v97, v1740, v1741);
    v1459 = v1741;
    v1533 = v98;
    v1742 = __rdtsc();
    v99 = RtlUIntAdd(4LL, 4LL, &v1734);
    v101 = v1735;
    v91 = v99;
    v1593 = v99;
    if ( v99 >= 0 )
      v101 = v1734;
    v1735 = v101;
    if ( v99 < 0 )
      goto LABEL_741;
    v102 = RtlUIntAdd(v100, (unsigned int)v95, &v1736);
    v1593 = v102;
    v105 = v103;
    v91 = v102;
    if ( v102 >= 0 )
      v105 = v1736;
    v1735 = v105;
    if ( v102 < 0 )
      goto LABEL_741;
    v91 = 0x10000000;
    if ( v105 + v103 < v103 )
      v91 = -805306219;
    v1593 = v91;
    if ( v105 + v103 >= v103 )
    {
      v106 = RtlUIntAdd(4LL, v104, &v1737);
      v1593 = v106;
      v91 = v106;
      if ( v106 >= 0 )
        v105 = v1737;
      v1735 = v105;
      if ( v106 < 0 )
        goto LABEL_741;
      v91 = 0x10000000;
      if ( v105 + v107 < v107 )
        v91 = -805306219;
      v1593 = v91;
      if ( v105 + v107 < v107 )
      {
        v4 = v100;
        goto LABEL_737;
      }
      v108 = RtlUIntAdd(v100, 8LL, &v1667);
      v1593 = v108;
      v91 = v108;
      if ( v108 >= 0 )
        v105 = v1667;
      v1735 = v105;
      if ( v108 < 0 )
        goto LABEL_741;
      v91 = 0x10000000;
      if ( v105 + v109 < v109 )
        v91 = -805306219;
      v1593 = v91;
      if ( v105 + v109 >= v109 )
      {
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
        {
          v91 = -1073741762;
          v4 = 4LL;
          v1593 = -1073741762;
          goto LABEL_742;
        }
        v110 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1620);
        v1593 = v110;
        v91 = v110;
        if ( v110 >= 0 )
          v105 = v1620;
        v1735 = v105;
        if ( v110 < 0 )
          goto LABEL_741;
        v91 = 0x10000000;
        if ( v105 + v111 < v111 )
          v91 = -805306219;
        v1593 = v91;
        if ( v105 + v111 >= v111 )
        {
          v112 = RtlUIntAdd(4LL, 4LL, &v1621);
          v1593 = v112;
          v91 = v112;
          if ( v112 >= 0 )
            v105 = v1621;
          v1735 = v105;
          if ( v112 < 0 )
            goto LABEL_741;
          v91 = 0x10000000;
          if ( v105 + v113 < v113 )
            v91 = -805306219;
          v1593 = v91;
          if ( v105 + v113 >= v113 )
          {
            v114 = RtlUIntAdd(4LL, 4LL, &v1622);
            v1593 = v114;
            v91 = v114;
            if ( v114 >= 0 )
              v105 = v1622;
            v1735 = v105;
            if ( v114 >= 0 )
            {
              v91 = 0x10000000;
              v117 = v116;
              if ( v105 + v115 >= v115 )
                v117 = v105 + v115;
              else
                v91 = -805306219;
              v1593 = v91;
              if ( v105 + v115 >= v115 )
              {
                HIDWORD(v1851) = v117;
                v118 = v117;
                v119 = GetProcessHeap();
                v120 = HeapAlloc(v119, 8u, v118);
                v121 = v120;
                if ( !v120 )
                {
                  v91 = -1073741801;
                  v4 = 4LL;
                  v1593 = -1073741801;
                  goto LABEL_742;
                }
                v1852 = v120;
                LODWORD(v1851) = 0;
                v1623 = 0;
                v91 = RtlULongLongAdd(v120, 4LL, &v1845);
                v1593 = v91;
                if ( v91 < 0 )
                  goto LABEL_157;
                if ( v121 + 2 > (_DWORD *)((char *)v121 + HIDWORD(v1851)) )
                {
                  v91 = -1073741789;
                  v1593 = -1073741789;
LABEL_157:
                  v4 = v122;
                  goto LABEL_742;
                }
                v123 = v1845;
                *v121 = v122;
                *v123 = v1623;
                v124 = v1851 + 1;
                LODWORD(v1851) = v1851 + 1;
                if ( (_DWORD)v95 )
                {
                  if ( v1852 )
                  {
                    v129 = (unsigned int *)v1852;
                    v1744 = (unsigned int *)v1852;
                    if ( v124 )
                    {
                      while ( 1 )
                      {
                        v130 = RtlUIntAdd(4LL, *v129, &v1626);
                        v1593 = v130;
                        v91 = v130;
                        if ( v130 >= 0 )
                          v133 = v1626;
                        v1625 = v133;
                        if ( v130 < 0 )
                          break;
                        v1593 = RtlULongLongAdd(v132, v133, &v1744);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_175;
                        v129 = v1744;
                        if ( v134 + 1 >= v124 )
                          goto LABEL_171;
                      }
                      v4 = v131;
                    }
                    else
                    {
LABEL_171:
                      v1593 = RtlULongLongAdd(v129, 4LL, &v1857);
                      v91 = v1593;
                      if ( v1593 >= 0 )
                      {
                        if ( (char *)v135 + v95 + 4 > (char *)v1852 + HIDWORD(v1851) )
                        {
                          v91 = -1073741789;
                          v4 = 4LL;
                          v1593 = -1073741789;
                          goto LABEL_742;
                        }
                        v136 = v1857;
                        *v135 = v95;
                        memcpy_0(v136, v1542, v95);
                        v124 = v1851 + 1;
                        LODWORD(v1851) = v1851 + 1;
                      }
LABEL_175:
                      v4 = 4LL;
                    }
                  }
                  else
                  {
                    v125 = (unsigned int)v95;
                    v4 = v122;
                    v126 = RtlUIntAdd((unsigned int)v122, v125, &v1624);
                    v127 = v1625;
                    v91 = v126;
                    v1593 = v126;
                    if ( v126 >= 0 )
                      v127 = v1624;
                    v1625 = v127;
                    if ( v126 >= 0 )
                    {
                      v128 = RtlUIntAdd(HIDWORD(v1851), v127, (char *)&v1851 + 4);
                      v124 = v1851;
                      v91 = v128;
                      v1593 = v128;
                      if ( v128 >= 0 )
                      {
                        v124 = v1851 + 1;
                        LODWORD(v1851) = v1851 + 1;
                        goto LABEL_177;
                      }
                    }
                  }
                }
                else
                {
                  v91 = -1073741811;
                  v4 = v122;
                  v1593 = -1073741811;
                }
                if ( v91 < 0 )
                  goto LABEL_742;
LABEL_177:
                if ( v1459 )
                {
                  if ( v1852 )
                  {
                    v140 = (unsigned int *)v1852;
                    v1745 = (unsigned int *)v1852;
                    if ( v124 )
                    {
                      while ( 1 )
                      {
                        v141 = RtlUIntAdd((unsigned int)v4, *v140, &v1629);
                        v1593 = v141;
                        v91 = v141;
                        if ( v141 >= 0 )
                          v143 = v1629;
                        v1628 = v143;
                        if ( v141 < 0 )
                          break;
                        v1593 = RtlULongLongAdd(v142, v143, &v1745);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          break;
                        v140 = v1745;
                        if ( v144 + 1 >= v124 )
                          goto LABEL_192;
                      }
                    }
                    else
                    {
LABEL_192:
                      v1593 = RtlULongLongAdd(v140, v4, &v1858);
                      v91 = v1593;
                      if ( v1593 >= 0 )
                      {
                        if ( (char *)v145 + v146 + 4 > (char *)v1852 + HIDWORD(v1851) )
                        {
                          v91 = -1073741789;
                          v1593 = -1073741789;
                          goto LABEL_742;
                        }
                        v147 = v1858;
                        *v145 = v146;
                        memcpy_0(v147, v1481, v146);
                        v124 = v1851 + 1;
                        LODWORD(v1851) = v1851 + 1;
                      }
                    }
                  }
                  else
                  {
                    v137 = RtlUIntAdd((unsigned int)v4, v1459, &v1627);
                    v138 = v1628;
                    v91 = v137;
                    v1593 = v137;
                    if ( v137 >= 0 )
                      v138 = v1627;
                    v1628 = v138;
                    if ( v137 >= 0 )
                    {
                      v139 = RtlUIntAdd(HIDWORD(v1851), v138, (char *)&v1851 + 4);
                      v124 = v1851;
                      v91 = v139;
                      v1593 = v139;
                      if ( v139 >= 0 )
                      {
                        v124 = v1851 + 1;
                        LODWORD(v1851) = v1851 + 1;
                        goto LABEL_198;
                      }
                    }
                  }
                }
                else
                {
                  v91 = -1073741811;
                  v1593 = -1073741811;
                }
                if ( v91 < 0 )
                  goto LABEL_742;
LABEL_198:
                v1746 = v1742;
                if ( v1852 )
                {
                  v151 = (unsigned int *)v1852;
                  v1747 = (unsigned int *)v1852;
                  if ( v124 )
                  {
                    while ( 1 )
                    {
                      v152 = RtlUIntAdd((unsigned int)v4, *v151, &v1632);
                      v1593 = v152;
                      v91 = v152;
                      if ( v152 >= 0 )
                        v154 = v1632;
                      v1631 = v154;
                      if ( v152 < 0 )
                        break;
                      v1593 = RtlULongLongAdd(v153, v154, &v1747);
                      v91 = v1593;
                      if ( v1593 < 0 )
                        break;
                      v151 = v1747;
                      if ( v155 + 1 >= v124 )
                        goto LABEL_210;
                    }
                  }
                  else
                  {
LABEL_210:
                    v1593 = RtlULongLongAdd(v151, v4, &v1859);
                    v91 = v1593;
                    if ( v1593 >= 0 )
                    {
                      if ( v156 + 3 > (_DWORD *)((char *)v1852 + HIDWORD(v1851)) )
                      {
                        v91 = -1073741789;
                        v1593 = -1073741789;
                        goto LABEL_742;
                      }
                      v157 = v1859;
                      *v156 = 8;
                      *v157 = v1746;
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                    }
                  }
                }
                else
                {
                  v148 = RtlUIntAdd((unsigned int)v4, 8LL, &v1630);
                  v149 = v1631;
                  v91 = v148;
                  v1593 = v148;
                  if ( v148 >= 0 )
                    v149 = v1630;
                  v1631 = v149;
                  if ( v148 >= 0 )
                  {
                    v150 = RtlUIntAdd(HIDWORD(v1851), v149, (char *)&v1851 + 4);
                    v124 = v1851;
                    v91 = v150;
                    v1593 = v150;
                    if ( v150 >= 0 )
                    {
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                      goto LABEL_215;
                    }
                  }
                }
                if ( v91 < 0 )
                  goto LABEL_742;
LABEL_215:
                if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1748) < 0 )
                {
                  v91 = -1073741762;
                  v1593 = -1073741762;
                  goto LABEL_742;
                }
                v1593 = RtlULongLongAdd(v1748, 1LL, &v1748);
                v91 = v1593;
                if ( v1593 >= 0 )
                {
                  if ( 2 * (_DWORD)v1748 )
                  {
                    if ( !v1852 )
                    {
                      v158 = RtlUIntAdd((unsigned int)v4, (unsigned int)(2 * v1748), &v1633);
                      v159 = v1634;
                      v91 = v158;
                      v1593 = v158;
                      if ( v158 >= 0 )
                        v159 = v1633;
                      v1634 = v159;
                      if ( v158 >= 0 )
                      {
                        v160 = RtlUIntAdd(HIDWORD(v1851), v159, (char *)&v1851 + 4);
                        v124 = v1851;
                        v91 = v160;
                        v1593 = v160;
                        if ( v160 >= 0 )
                        {
                          v124 = v1851 + 1;
                          v1593 = 0;
                          LODWORD(v1851) = v1851 + 1;
                          v91 = 0;
                        }
                      }
                      goto LABEL_237;
                    }
                    v161 = (unsigned int *)v1852;
                    v162 = 0;
                    v1749 = (unsigned int *)v1852;
                    if ( v124 )
                    {
                      do
                      {
                        v163 = RtlUIntAdd((unsigned int)v4, *v161, &v1635);
                        v1593 = v163;
                        v91 = v163;
                        if ( v163 >= 0 )
                          v165 = v1635;
                        v1634 = v165;
                        if ( v163 < 0 )
                          goto LABEL_237;
                        v1593 = RtlULongLongAdd(v164, v165, &v1749);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_237;
                        v161 = v1749;
                      }
                      while ( ++v162 < v124 );
                    }
                    v1593 = RtlULongLongAdd(v161, v4, &v1860);
                    v91 = v1593;
                    if ( v1593 < 0 )
                      goto LABEL_237;
                    if ( (char *)v166 + v167 + 4 <= (char *)v1852 + HIDWORD(v1851) )
                    {
                      v168 = v1860;
                      *v166 = v167;
                      memcpy_0(v168, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v167);
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                      goto LABEL_237;
                    }
                    v91 = -1073741789;
                  }
                  else
                  {
                    v91 = -1073741811;
                  }
                  v1593 = v91;
                }
LABEL_237:
                if ( v91 < 0 )
                  goto LABEL_742;
                v1636 = v1706;
                if ( v1852 )
                {
                  v172 = (unsigned int *)v1852;
                  v1750 = (unsigned int *)v1852;
                  if ( v124 )
                  {
                    while ( 1 )
                    {
                      v173 = RtlUIntAdd((unsigned int)v4, *v172, &v1639);
                      v1593 = v173;
                      v91 = v173;
                      if ( v173 >= 0 )
                        v175 = v1639;
                      v1638 = v175;
                      if ( v173 < 0 )
                        break;
                      v1593 = RtlULongLongAdd(v174, v175, &v1750);
                      v91 = v1593;
                      if ( v1593 < 0 )
                        break;
                      v172 = v1750;
                      if ( v176 + 1 >= v124 )
                        goto LABEL_250;
                    }
                  }
                  else
                  {
LABEL_250:
                    v1593 = RtlULongLongAdd(v172, v4, &v1861);
                    v91 = v1593;
                    if ( v1593 >= 0 )
                    {
                      if ( v177 + 2 > (_DWORD *)((char *)v1852 + HIDWORD(v1851)) )
                      {
                        v91 = -1073741789;
                        v1593 = -1073741789;
                        goto LABEL_742;
                      }
                      v178 = v1861;
                      *v177 = v4;
                      *v178 = v1636;
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                    }
                  }
                }
                else
                {
                  v169 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1637);
                  v170 = v1638;
                  v91 = v169;
                  v1593 = v169;
                  if ( v169 >= 0 )
                    v170 = v1637;
                  v1638 = v170;
                  if ( v169 >= 0 )
                  {
                    v171 = RtlUIntAdd(HIDWORD(v1851), v170, (char *)&v1851 + 4);
                    v124 = v1851;
                    v91 = v171;
                    v1593 = v171;
                    if ( v171 >= 0 )
                    {
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                      goto LABEL_255;
                    }
                  }
                }
                if ( v91 < 0 )
                  goto LABEL_742;
LABEL_255:
                v1640 = v4;
                if ( v1852 )
                {
                  v182 = (unsigned int *)v1852;
                  v1751 = (unsigned int *)v1852;
                  if ( v124 )
                  {
                    while ( 1 )
                    {
                      v183 = RtlUIntAdd((unsigned int)v4, *v182, &v1643);
                      v1593 = v183;
                      v91 = v183;
                      if ( v183 >= 0 )
                        v185 = v1643;
                      v1642 = v185;
                      if ( v183 < 0 )
                        break;
                      v1593 = RtlULongLongAdd(v184, v185, &v1751);
                      v91 = v1593;
                      if ( v1593 < 0 )
                        break;
                      v182 = v1751;
                      if ( v186 + 1 >= v124 )
                        goto LABEL_267;
                    }
                  }
                  else
                  {
LABEL_267:
                    v1593 = RtlULongLongAdd(v182, v4, &v1862);
                    v91 = v1593;
                    if ( v1593 >= 0 )
                    {
                      if ( v187 + 2 > (_DWORD *)((char *)v1852 + HIDWORD(v1851)) )
                      {
                        v91 = -1073741789;
                        v1593 = -1073741789;
                        goto LABEL_742;
                      }
                      v188 = v1862;
                      *v187 = v4;
                      *v188 = v1640;
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                    }
                  }
                }
                else
                {
                  v179 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1641);
                  v180 = v1642;
                  v91 = v179;
                  v1593 = v179;
                  if ( v179 >= 0 )
                    v180 = v1641;
                  v1642 = v180;
                  if ( v179 >= 0 )
                  {
                    v181 = RtlUIntAdd(HIDWORD(v1851), v180, (char *)&v1851 + 4);
                    v124 = v1851;
                    v91 = v181;
                    v1593 = v181;
                    if ( v181 >= 0 )
                    {
                      v124 = v1851 + 1;
                      LODWORD(v1851) = v1851 + 1;
                      goto LABEL_272;
                    }
                  }
                }
                if ( v91 < 0 )
                  goto LABEL_742;
LABEL_272:
                v189 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1644);
                v191 = v1645;
                v91 = v189;
                v1593 = v189;
                if ( v189 >= 0 )
                  v191 = v1644;
                v1645 = v191;
                if ( v189 < 0 )
                  goto LABEL_297;
                v1646 = v191;
                v192 = RtlUIntAdd(v190, 8LL, &v1647);
                v1593 = v192;
                v194 = v193;
                v91 = v192;
                if ( v192 >= 0 )
                  v194 = v1647;
                v1645 = v194;
                if ( v192 < 0 )
                  goto LABEL_297;
                v1593 = RtlUIntAdd(v193, v194, &v1646);
                v91 = v1593;
                if ( v1593 < 0 )
                  goto LABEL_297;
                v195 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1648);
                v1593 = v195;
                v91 = v195;
                if ( v195 >= 0 )
                  v196 = v1648;
                v1645 = v196;
                if ( v195 < 0 )
                  goto LABEL_297;
                v1593 = RtlUIntAdd(v1646, v196, &v1646);
                v91 = v1593;
                if ( v1593 < 0 )
                  goto LABEL_297;
                v197 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1649);
                v1593 = v197;
                v91 = v197;
                if ( v197 >= 0 )
                  v198 = v1649;
                v1645 = v198;
                if ( v197 < 0 )
                  goto LABEL_297;
                v1593 = RtlUIntAdd(v1646, v198, &v1646);
                v91 = v1593;
                if ( v1593 < 0 )
                  goto LABEL_297;
                v199 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1650);
                v1593 = v199;
                v91 = v199;
                if ( v199 >= 0 )
                  v200 = v1650;
                v1645 = v200;
                if ( v199 < 0 )
                  goto LABEL_297;
                v1593 = RtlUIntAdd(v1646, v200, &v1646);
                v91 = v1593;
                if ( v1593 < 0 )
                  goto LABEL_297;
                v201 = RtlUIntAdd((unsigned int)v4, (unsigned int)v4, &v1618);
                v1593 = v201;
                v91 = v201;
                if ( v201 >= 0 )
                  v202 = v1618;
                v1645 = v202;
                if ( v201 < 0 )
                {
LABEL_297:
                  v204 = v1618;
                }
                else
                {
                  v203 = RtlUIntAdd(v1646, v202, &v1646);
                  v204 = v1618;
                  v91 = v203;
                  v1593 = v203;
                  if ( v203 >= 0 )
                    v204 = v1646;
                }
                v1591 = v204;
                if ( v91 < 0 )
                  goto LABEL_742;
                v1543 = 0LL;
                v205 = 0LL;
                v1752 = 0LL;
                v1469 = 0LL;
                v1589 = 0;
                v1565 = 0LL;
                v1651 = 0LL;
                v1550 = 0LL;
                v1500 = 0LL;
                v1756 = __rdtsc();
                v1652 = 8;
                v208 = RtlUIntAdd(8LL, HIDWORD(v1851), &v1652);
                if ( v208 >= 0 )
                {
                  v209 = (v1652 + 7) & 0xFFFFFFF8;
                  if ( v209 >= v1652 )
                  {
                    v1652 = (v1652 + 7) & 0xFFFFFFF8;
                    v210 = v209;
                    v211 = GetProcessHeap();
                    v212 = HeapAlloc(v211, 8u, v210);
                    if ( v212 )
                    {
                      *v212 = v1851;
                      v1757 = v212;
                      v208 = RtlULongLongAdd(v212, v4, &v1757);
                      if ( v208 < 0
                        || (v213 = v1757,
                            *(_DWORD *)v1757 = HIDWORD(v1851),
                            v208 = RtlULongLongAdd(v213, v4, &v1757),
                            v208 < 0) )
                      {
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v212);
                      }
                      else
                      {
                        *(_QWORD *)((char *)v212 + v1652 - 8) = v1756;
                        memcpy_0(v1757, v1852, HIDWORD(v1851));
                        v205 = v1652;
                        v1543 = (unsigned __int8 *)v212;
                      }
                    }
                    else
                    {
                      v208 = -1073741801;
                    }
                    v124 = v1851;
                    v207 = 0LL;
                    v206 = 0LL;
                  }
                  else
                  {
                    v208 = -1073741675;
                  }
                }
                v91 = v208 | 0x10000000;
                v1593 = v91;
                if ( v91 < 0 )
                  goto LABEL_609;
                v215 = 0LL;
                v1758 = 0LL;
                v1759 = 0LL;
                v1760 = 0LL;
                v1761 = 0LL;
                v1762 = 0LL;
                v1763 = 0LL;
                if ( !v1543 )
                {
                  v216 = -1073741811;
                  goto LABEL_368;
                }
                lpModuleName = (LPCWSTR)v205;
                if ( v205 )
                {
                  dwBytes = v205 + 8;
                  v1607 = (_BYTE *)WlSecureDesktop_midl_user_allocate(v205 + 8);
                  v217 = v1607;
                  if ( v1607 )
                  {
                    v218 = 0;
                    v219 = 0LL;
                    v1594 = 0;
                    if ( v205 >= 0x20 )
                    {
                      v220 = 0LL;
                      v221 = 0LL;
                      do
                      {
                        v220 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1543[v219]), v220);
                        v222 = _mm_loadu_si128((const __m128i *)&v1543[v219 + 16]);
                        v219 += 32LL;
                        v223 = _mm_xor_si128(v222, v221);
                        v221 = v223;
                      }
                      while ( v219 < (v205 & 0xFFFFFFFFFFFFFFE0uLL) );
                      v217 = v1607;
                      v224 = _mm_xor_si128(v223, v220);
                      v225 = _mm_xor_si128(v224, _mm_srli_si128(v224, 8));
                      v226 = _mm_xor_si128(v225, _mm_srli_si128(v225, 4));
                      v227 = _mm_xor_si128(v226, _mm_srli_si128(v226, 2));
                      v218 = _mm_cvtsi128_si32(_mm_xor_si128(v227, _mm_srli_si128(v227, 1)));
                      v1594 = v218;
                    }
                    if ( v219 < v205 )
                    {
                      do
                        v218 ^= v1543[v219++];
                      while ( v219 < v205 );
                      v1594 = v218;
                    }
                    v1924 = 0xC81ECB17B1B54A58uLL;
                    v1653 = 0;
                    v228 = -1;
                    v1654 = -1;
                    v229 = v1543;
                    v1613 = 0;
                    v230 = v217;
                    v1437 = 0;
                    v231 = 0;
                    v232 = v205 & 7;
                    if ( (v205 & 7) != 0 )
                    {
                      v233 = 0;
                      v234 = 0;
                      v235 = 56;
                      do
                      {
                        v236 = *v229++;
                        if ( v234 >= 4 )
                          v233 |= v236 << v235;
                        else
                          v231 |= v236 << (v235 - 32);
                        ++v234;
                        v235 -= 8;
                      }
                      while ( v234 < (int)v232 );
                      v217 = v1607;
                      v1437 = v231;
                      v1613 = v233;
                      v231 ^= 0xB17A307A;
                      v237 = v233 ^ 0x42F6B18D;
                      v1653 = v231;
                      v1654 = v233 ^ 0x42F6B18D;
                      v238 = 0;
                      if ( (v205 & 7) != 0 )
                      {
                        do
                        {
                          if ( v238 >= 4 )
                          {
                            v237 = __ROL4__(v237, 8);
                            v239 = v237;
                          }
                          else
                          {
                            v231 = __ROL4__(v231, 8);
                            v239 = v231;
                          }
                          ++v238;
                          *v230++ = v239;
                        }
                        while ( v238 < (int)v232 );
                        v231 = v1653;
                        v237 = v1654;
                        v217 = v1607;
                      }
                      if ( v232 <= 4 )
                      {
                        v228 = 0;
                        v1654 = 0;
                        if ( v232 < 4 )
                        {
                          v231 = v231 >> (8 * (4 - v232)) << (8 * (4 - v232));
                          v1653 = v231;
                        }
                      }
                      else
                      {
                        v228 = v237 >> (8 * (8 - v232)) << (8 * (8 - v232));
                        v1654 = v228;
                      }
                    }
                    v240 = v205 >> 3;
                    if ( v205 >> 3 )
                    {
                      v241 = HIDWORD(v1924);
                      v242 = v229 + 2;
                      v243 = v1613;
                      v244 = v1437;
                      mm = 19032;
                      v1525 = WORD1(v1924);
                      v245 = WORD2(v1924);
                      v246 = HIDWORD(v1924) ^ 0xB1B54A58;
                      v1581 = v230 + 7;
                      v247 = HIWORD(HIDWORD(v1924));
                      do
                      {
                        v248 = v242[1] | ((*v242 | ((*(v242 - 1) | (*(v242 - 2) << 8)) << 8)) << 8);
                        v249 = v242[5] | ((v242[4] | ((v242[3] | (v242[2] << 8)) << 8)) << 8);
                        v1482 = v242 + 8;
                        v250 = v249 ^ v228;
                        v251 = v241 ^ v231 ^ v248 ^ (v250 - 19032);
                        v252 = (__ROR4__(v251, 7) + WORD1(v1924) * __ROR4__(v231 ^ v248 ^ (v250 - 19032), 15)) ^ v250;
                        v253 = (v245 * __ROR4__(v252 - 1313519016, 9) - __ROR4__(v252, 10)) ^ v251;
                        v254 = (__ROL4__(v253, 5) + v247 * __ROL4__(v245 ^ v253, 4)) ^ v252;
                        v255 = (HIDWORD(v1924) - (v254 ^ 0xB1B54A58)) ^ v253;
                        v256 = (WORD1(v1924) * (v255 - 19032) - (v255 >> 6)) ^ v254;
                        v257 = (19032 * (v245 ^ __ROR4__(v256, 15))) ^ v255;
                        v258 = (v245 * (v247 + __ROR4__(~v257, 3))) ^ v256;
                        v259 = (v258 - HIDWORD(v1924) - 19032) ^ v257;
                        v260 = (v1525 * (v247 ^ v259)) ^ __ROR4__(v259, 10) ^ v258;
                        v261 = __ROR4__(v260, 3) ^ (v245 * __ROL4__(v260 ^ 0x4A58, 6)) ^ v259;
                        v262 = (19032 * (__ROR4__(v261, 15) - v247)) ^ v260;
                        v263 = (v262 >> 15) ^ (19032 * __ROL4__(v262 - v245, 3)) ^ (v262 >> 1) ^ (19032 * (v247 ^ v262)) ^ v261;
                        v264 = (WORD1(v1924) * (v263 - v245) - (v263 >> 13)) ^ v262;
                        v265 = __ROR4__(v264, 11) ^ (v245 * __ROR4__(-1313519016 - v264, 9)) ^ v263;
                        v266 = (v265 + 1313519016 - v247) ^ v264;
                        v267 = (19032 * (v1525 ^ v266) - __ROR4__(v266, 7)) ^ v265;
                        v268 = (WORD1(v1924) * __ROL4__(v247 ^ v267, 4) - __ROR4__(v267, 16)) ^ v266;
                        v269 = (__ROR4__(v268, 4) + v245 * __ROR4__(-1313519016 - v268, 10)) ^ v267;
                        v270 = __ROR4__(v269, 9) ^ (v247 * __ROR4__(v269 + 1313519016, 4)) ^ v268;
                        v271 = (19032 * __ROL4__(HIDWORD(v1924) ^ v270, 8) - __ROL4__(v270, 2)) ^ v269;
                        v272 = (WORD1(v1924) * __ROR4__(HIDWORD(v1924) - v271, 11) - __ROR4__(v271, 12)) ^ v270;
                        v273 = (v272 >> 8) ^ (v245 * (WORD1(v1924) ^ v272)) ^ v271;
                        v274 = v243 ^ v273 ^ v272 ^ v246;
                        v275 = v244 ^ v273;
                        v1654 = v274;
                        v244 = v248;
                        v1653 = v275;
                        v243 = v249;
                        *(v1581 - 4) = v275;
                        v1653 = __ROR4__(v1653, 8);
                        v242 = v1482;
                        *v1581 = v1654;
                        v1654 = __ROR4__(v1654, 8);
                        *(v1581 - 5) = v1653;
                        v1653 = __ROR4__(v1653, 8);
                        *(v1581 - 1) = v1654;
                        v1654 = __ROR4__(v1654, 8);
                        *(v1581 - 6) = v1653;
                        v1653 = __ROR4__(v1653, 8);
                        *(v1581 - 2) = v1654;
                        v1654 = __ROR4__(v1654, 8);
                        *(v1581 - 7) = v1653;
                        *(v1581 - 3) = v1654;
                        v231 = __ROR4__(v1653, 8);
                        v228 = __ROR4__(v1654, 8);
                        v1581 += 8;
                        v241 = HIDWORD(v1924);
                        v1653 = v231;
                        v1654 = v228;
                        --v240;
                      }
                      while ( v240 );
                      v205 = (unsigned __int64)lpModuleName;
                      v217 = v1607;
                      v215 = 0LL;
                    }
                    *(_QWORD *)&v217[v205] = v1594;
                    v1763 = dwBytes;
                    v1758 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v1762 = v217;
                    v1759 = 8LL;
                    v1760 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                    v1761 = 160LL;
                    v276 = GetProcessHeap();
                    v277 = HeapAlloc(v276, 8u, 0x30uLL);
                    v278 = v277;
                    if ( v277 )
                    {
                      *v277 = dwBytes;
                      v279 = GetProcessHeap();
                      v280 = HeapAlloc(v279, 8u, (unsigned int)dwBytes);
                      if ( v280 )
                      {
                        *((_QWORD *)v278 + 1) = v280;
                        memcpy_0(v280, v1607, (unsigned int)dwBytes);
                        v278[4] = 160;
                        v281 = GetProcessHeap();
                        v282 = HeapAlloc(v281, 8u, 0xA0uLL);
                        if ( v282 )
                        {
                          *((_QWORD *)v278 + 3) = v282;
                          *v282 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                          v282[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
                          v282[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
                          v282[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
                          v282[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
                          v282[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
                          v282[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
                          v282[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
                          v282[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
                          v282[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
                          v278[8] = 8;
                          v283 = GetProcessHeap();
                          v284 = HeapAlloc(v283, 8u, 8uLL);
                          if ( v284 )
                          {
                            *((_QWORD *)v278 + 5) = v284;
                            v216 = 0;
                            v215 = v278;
                            *v284 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            goto LABEL_354;
                          }
                        }
                      }
                      v285 = (void *)*((_QWORD *)v278 + 1);
                      if ( v285 )
                      {
                        v286 = GetProcessHeap();
                        HeapFree(v286, 0, v285);
                        *((_QWORD *)v278 + 1) = 0LL;
                      }
                      v287 = (void *)*((_QWORD *)v278 + 3);
                      if ( v287 )
                      {
                        v288 = GetProcessHeap();
                        HeapFree(v288, 0, v287);
                        *((_QWORD *)v278 + 3) = 0LL;
                      }
                      v289 = (void *)*((_QWORD *)v278 + 5);
                      if ( v289 )
                      {
                        v290 = GetProcessHeap();
                        HeapFree(v290, 0, v289);
                        *((_QWORD *)v278 + 5) = 0LL;
                      }
                      v291 = GetProcessHeap();
                      HeapFree(v291, 0, v278);
                    }
                    v216 = -1073741801;
LABEL_354:
                    v124 = v1851;
                    v207 = 0LL;
                    v206 = 0LL;
                    if ( v216 >= 0 )
                    {
                      v1752 = v215;
                      v215 = 0LL;
                    }
                    goto LABEL_358;
                  }
                  v124 = v1851;
                  v207 = 0LL;
                  v206 = 0LL;
                }
                v216 = -1073741823;
LABEL_358:
                v292 = v1762;
                if ( v1762 )
                {
                  v293 = GetProcessHeap();
                  HeapFree(v293, 0, v292);
                  v124 = v1851;
                  v207 = 0LL;
                  v206 = 0LL;
                  v1762 = 0LL;
                }
                if ( v215 )
                {
                  v294 = (void *)v215[1];
                  if ( v294 )
                  {
                    v295 = GetProcessHeap();
                    HeapFree(v295, 0, v294);
                    v215[1] = 0LL;
                  }
                  v296 = (void *)v215[3];
                  if ( v296 )
                  {
                    v297 = GetProcessHeap();
                    HeapFree(v297, 0, v296);
                    v215[3] = 0LL;
                  }
                  v298 = (void *)v215[5];
                  if ( v298 )
                  {
                    v299 = GetProcessHeap();
                    HeapFree(v299, 0, v298);
                    v215[5] = 0LL;
                  }
                  v300 = GetProcessHeap();
                  HeapFree(v300, 0, v215);
                  v207 = 0LL;
                  v124 = v1851;
                  v206 = 0LL;
                }
LABEL_368:
                v91 = v216 | 0x10000000;
                v1593 = v91;
                if ( v91 < 0 )
                  goto LABEL_606;
                v301 = (const void **)v1752;
                v1655 = 4;
                v304 = RtlUIntAdd(4LL, *(unsigned int *)v1752, &v1655);
                if ( v304 < 0
                  || (v304 = RtlUIntAdd(v1655, v303, &v1655), v304 < 0)
                  || (v304 = RtlUIntAdd(v1655, *((unsigned int *)v301 + 4), &v1655), v304 < 0)
                  || (v304 = RtlUIntAdd(v1655, v305, &v1655), v304 < 0) )
                {
                  v306 = v1656;
                }
                else
                {
                  v304 = RtlUIntAdd(v1655, *((unsigned int *)v301 + 8), &v1655);
                  v306 = v1656;
                  if ( v304 >= 0 )
                    v306 = v1655;
                  v1656 = v306;
                }
                if ( v304 >= 0 )
                {
                  v307 = v306;
                  v308 = GetProcessHeap();
                  v309 = HeapAlloc(v308, 8u, v307);
                  if ( v309 )
                  {
                    *v309 = *(_DWORD *)v301;
                    v1768 = v309;
                    v304 = RtlULongLongAdd(v309, 4LL, &v1768);
                    if ( v304 >= 0 )
                    {
                      memcpy_0(v1768, v301[1], *(unsigned int *)v301);
                      v304 = RtlULongLongAdd(v1768, *(unsigned int *)v301, &v1768);
                      if ( v304 >= 0 )
                      {
                        v310 = v1768;
                        *(_DWORD *)v1768 = *((_DWORD *)v301 + 4);
                        v304 = RtlULongLongAdd(v310, 4LL, &v1768);
                        if ( v304 >= 0 )
                        {
                          memcpy_0(v1768, v301[3], *((unsigned int *)v301 + 4));
                          v304 = RtlULongLongAdd(v1768, *((unsigned int *)v301 + 4), &v1768);
                          if ( v304 >= 0 )
                          {
                            v311 = v1768;
                            *(_DWORD *)v1768 = *((_DWORD *)v301 + 8);
                            v304 = RtlULongLongAdd(v311, 4LL, &v1768);
                            if ( v304 >= 0 )
                            {
                              memcpy_0(v1768, v301[5], *((unsigned int *)v301 + 8));
                              v304 = RtlULongLongAdd(v1768, *((unsigned int *)v301 + 8), &v1768);
                              if ( v304 >= 0 )
                              {
                                v124 = v1851;
                                v206 = v309;
                                v302 = v1591;
                                v207 = 0LL;
                                v1469 = v309;
                                v312 = v1656;
                                v1589 = v1656;
                                goto LABEL_390;
                              }
                            }
                          }
                        }
                      }
                    }
                    v313 = GetProcessHeap();
                    HeapFree(v313, 0, v309);
                  }
                  else
                  {
                    v304 = -1073741801;
                  }
                  v302 = v1591;
                  v207 = 0LL;
                  v124 = v1851;
                }
                v312 = 0;
                v206 = 0LL;
LABEL_390:
                v91 = v304 | 0x10000000;
                v1593 = v91;
                if ( v91 >= 0 )
                {
                  v314 = 0;
                  v1769 = 0LL;
                  v1658 = 0;
                  v1657 = 0;
                  v1770 = 0LL;
                  v1659 = 8;
                  v315 = RtlUIntAdd(8LL, v302, &v1659);
                  v91 = v315 | 0x10000000;
                  v1593 = v315 | 0x10000000;
                  if ( v315 < 0 )
                    goto LABEL_416;
                  v316 = (v1659 + 7) & 0xFFFFFFF8;
                  if ( (unsigned int)v316 >= v1659 )
                  {
                    v1661 = (v1659 + 7) & 0xFFFFFFF8;
                    v317 = RtlUIntAdd(v316, 8LL, &v1661);
                    v318 = v1660;
                    v91 = v317;
                    v1593 = v317;
                    if ( v317 >= 0 )
                      v318 = v1661;
                    v1660 = v318;
                  }
                  else
                  {
                    v91 = -1073741675;
                    v1593 = -1073741675;
                  }
                  if ( v91 < 0 )
                  {
LABEL_607:
                    v4 = 4LL;
                    goto LABEL_608;
                  }
                  if ( !v1852 )
                  {
                    v91 = -1073741811;
                    v1593 = -1073741811;
                    goto LABEL_416;
                  }
                  if ( v124 <= 1 )
                  {
                    v91 = -1073741811;
                    v1593 = -1073741811;
                    goto LABEL_416;
                  }
                  v319 = (unsigned int *)v1852;
                  v1771 = (unsigned int *)v1852;
                  do
                  {
                    v320 = *v319;
                    v1593 = RtlULongLongAdd(v319, 4LL, &v1771);
                    v91 = v1593;
                    if ( v1593 < 0 || (v1593 = RtlULongLongAdd(v1771, v320, &v1771), v91 = v1593, v1593 < 0) )
                    {
                      v4 = 4LL;
                      goto LABEL_411;
                    }
                    v319 = v1771;
                  }
                  while ( v321 == -1 );
                  v4 = 4LL;
                  v1593 = RtlULongLongAdd(v1771, 4LL, &v1771);
                  v91 = v1593;
                  if ( v1593 >= 0 )
                  {
                    v323 = v1771;
                    v1657 = v322;
                    if ( !v322 )
                      v323 = 0LL;
                    v1771 = v323;
                    v1769 = v323;
                  }
LABEL_411:
                  if ( v91 >= 0 )
                  {
                    if ( v124 > 2 )
                    {
                      v328 = v1852;
                      v329 = 0;
                      v1772 = (unsigned int *)v1852;
                      while ( 1 )
                      {
                        v1593 = RtlULongLongAdd(v328, 4LL, &v1772);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          break;
                        v1593 = RtlULongLongAdd(v1772, v331, &v1772);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          break;
                        v328 = v1772;
                        if ( (unsigned int)++v329 >= 2 )
                        {
                          v332 = *v1772;
                          v1593 = RtlULongLongAdd(v1772, 4LL, &v1772);
                          v91 = v1593;
                          if ( v1593 >= 0 )
                          {
                            v333 = v1772;
                            v314 = v332;
                            if ( !v332 )
                              v333 = 0LL;
                            v1658 = v332;
                            v1772 = v333;
                            v1770 = v333;
                          }
                          break;
                        }
                      }
                      if ( v91 >= 0 )
                      {
                        v1662 = 4;
                        v1593 = RtlUIntAdd(4LL, v330, &v1662);
                        v91 = v1593;
                        if ( v1593 < 0
                          || (v1593 = RtlUIntAdd(v1662, 4LL, &v1662), v91 = v1593, v1593 < 0)
                          || (v1593 = RtlUIntAdd(v1662, v334, &v1662), v91 = v1593, v1593 < 0)
                          || (v1593 = RtlUIntAdd(v1662, 4LL, &v1662), v91 = v1593, v1593 < 0) )
                        {
                          v335 = v1663;
                        }
                        else
                        {
                          v91 = RtlUIntAdd(v1662, v314, &v1662);
                          v1593 = v91;
                          v335 = v1663;
                          if ( v91 >= 0 )
                            v335 = v1662;
                          v1663 = v335;
                        }
                        if ( v91 >= 0 )
                        {
                          v206 = v1469;
                          if ( v335 > 0x400000 )
                          {
                            v91 = -2147418113;
                            v1593 = -2147418113;
LABEL_608:
                            v207 = 0LL;
                            goto LABEL_609;
                          }
                          LODWORD(v1651) = v335;
                          goto LABEL_415;
                        }
                      }
                    }
                    else
                    {
                      v91 = -1073741811;
                      v1593 = -1073741811;
                    }
                  }
                  v206 = v1469;
LABEL_415:
                  v312 = v1589;
LABEL_416:
                  if ( v91 >= 0 )
                  {
                    v324 = v1651;
                    v325 = GetProcessHeap();
                    v326 = (unsigned int *)HeapAlloc(v325, 8u, v324);
                    if ( v326 )
                    {
                      v327 = v326;
                      v1565 = (SIZE_T)v326;
                      v91 = 0x10000000;
                    }
                    else
                    {
                      v91 = -805306345;
                      v327 = 0LL;
                    }
                    v206 = v1469;
                    v1593 = v91;
                    if ( v91 < 0 )
                      goto LABEL_444;
                    if ( !v1469 )
                    {
                      v91 = -2147024809;
                      v1593 = -2147024809;
LABEL_444:
                      v4 = 4LL;
                      v207 = 0LL;
                      goto LABEL_610;
                    }
                    if ( !v327 )
                    {
                      v91 = -2147024809;
                      v4 = 4LL;
                      v1593 = -2147024809;
                      v207 = 0LL;
                      goto LABEL_610;
                    }
                    v1876 = v1651;
                    v1874[0] = v1469;
                    v1875 = v312;
                    v1874[1] = v327;
                    v1877 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                    {
                      v340 = GetProcAddress(phModule, "NtQuerySystemInformation");
                      if ( v340 )
                      {
                        v341 = ((__int64 (__fastcall *)(__int64, _QWORD *))v340)(134LL, v1874);
                        v337 = v1651;
                        v91 = v341 | 0x10000000;
                        v1593 = v341 | 0x10000000;
                        if ( v341 >= 0 )
                          v337 = v1876;
                        LODWORD(v1651) = v337;
                        goto LABEL_461;
                      }
                      v336 = GetLastError();
                      v1593 = v336;
                      v91 = v336;
                      if ( v336 <= 0 )
                      {
LABEL_450:
                        v337 = v1651;
                        if ( v91 >= 0 )
                        {
                          v91 = -2147467259;
                          v1593 = -2147467259;
                          goto LABEL_452;
                        }
LABEL_461:
                        if ( v91 == -805306333 )
                        {
                          v91 = -2147024774;
                          v1593 = -2147024774;
                          goto LABEL_463;
                        }
LABEL_452:
                        if ( v91 < 0 )
                          goto LABEL_463;
                        v338 = 0LL;
                        if ( v337 < 4 )
                        {
                          v339 = -1073741762;
LABEL_518:
                          v367 = 0LL;
LABEL_519:
                          v91 = v339 | 0x10000000;
                          v1593 = v91;
                          if ( v91 >= 0 )
                          {
                            v1774 = 0LL;
                            v1775 = 0LL;
                            if ( !v367 )
                            {
LABEL_521:
                              v327 = (unsigned int *)v1565;
                              v4 = 4LL;
                              v206 = v1469;
                              v91 = -805306355;
                              v1593 = -805306355;
                              v207 = 0LL;
                              goto LABEL_610;
                            }
                            v375 = (unsigned __int8 *)*((_QWORD *)v367 + 1);
                            v1583 = (SIZE_T)v375;
                            if ( !v375 )
                            {
                              v327 = (unsigned int *)v1565;
                              v91 = -805306355;
                              v206 = v1469;
                              v4 = 4LL;
                              v1593 = -805306355;
                              v207 = 0LL;
                              goto LABEL_610;
                            }
                            v376 = *(unsigned int *)v367;
                            if ( !(_DWORD)v376 )
                              goto LABEL_521;
                            v377 = v376 - 8;
                            v1609 = (void *)(v376 - 8);
                            v378 = WlSecureDesktop_midl_user_allocate(v376 - 8);
                            dwBytesb = v378;
                            v379 = (unsigned __int16 *)v378;
                            if ( !v378 )
                              goto LABEL_559;
                            v380 = 0;
                            v1923 = 0x7F1137FAB69605ELL;
                            v1664 = 0;
                            v381 = v375;
                            v382 = (_BYTE *)v378;
                            v383 = 0;
                            v384 = 0;
                            v385 = v377 & 7;
                            if ( (v377 & 7) == 0 )
                            {
                              v1526 = 0;
                              v1460 = -1;
                              v1665 = 0;
                              goto LABEL_542;
                            }
                            v1665 = -1;
                            v386 = 0;
                            v387 = 56;
                            do
                            {
                              v388 = *v381++;
                              if ( v384 >= 4 )
                                v386 |= v388 << v387;
                              else
                                v383 |= v388 << (v387 - 32);
                              ++v384;
                              v387 -= 8;
                            }
                            while ( v384 < (int)v385 );
                            v379 = (unsigned __int16 *)v382;
                            v1526 = v383;
                            v1460 = v386;
                            v389 = 0;
                            v384 = v383 ^ 0x92F65A5;
                            v390 = v386 ^ 0x699A899C;
                            v1664 = v384;
                            v1665 = v386 ^ 0x699A899C;
                            if ( (v377 & 7) != 0 )
                            {
                              do
                              {
                                if ( v389 >= 4 )
                                {
                                  v390 = __ROL4__(v390, 8);
                                  v391 = v390;
                                }
                                else
                                {
                                  v384 = __ROL4__(v384, 8);
                                  v391 = v384;
                                }
                                ++v389;
                                *v382++ = v391;
                              }
                              while ( v389 < (int)v385 );
                              v384 = v1664;
                              v390 = v1665;
                              v380 = 0;
                            }
                            if ( v385 <= 4 )
                            {
                              v383 = 0;
                              v1665 = 0;
                              if ( v385 >= 4 )
                                goto LABEL_541;
                              v384 = (unsigned int)v384 >> (8 * (4 - v385)) << (8 * (4 - v385));
                              v1664 = v384;
                            }
                            else
                            {
                              v383 = v390 >> (8 * (8 - v385)) << (8 * (8 - v385));
                              v1665 = v383;
                            }
                            v380 = 0;
LABEL_541:
                            v375 = (unsigned __int8 *)v1583;
LABEL_542:
                            v392 = v377 >> 3;
                            if ( v377 >> 3 )
                            {
                              v393 = HIDWORD(v1923);
                              v394 = v381 + 2;
                              v395 = v1460;
                              v396 = v1526;
                              v1454 = WORD2(v1923);
                              v397 = HIWORD(HIDWORD(v1923));
                              mm = HIDWORD(v1923) ^ 0xAB69605E;
                              lpModuleNamea = (WCHAR *)(v382 + 7);
                              v398 = HIDWORD(v1923) ^ 0xAB69605E;
                              v1438 = WORD1(v1923);
                              do
                              {
                                v399 = v394[1] | ((*v394 | ((*(v394 - 1) | (*(v394 - 2) << 8)) << 8)) << 8);
                                v400 = v399 ^ v384;
                                v1461 = v394 + 8;
                                v401 = v394[5] | ((v394[4] | ((v394[3] | (v394[2] << 8)) << 8)) << 8);
                                v402 = v400 ^ v401 ^ v383 ^ v393 ^ 0xAB69605E;
                                v403 = (__ROL4__(v402, 10) + v1454 * __ROL4__(v402 + 1419157410, 5)) ^ v400;
                                v404 = (WORD1(v1923) * __ROR4__(v403 + v393, 9) - __ROL4__(v403, 2)) ^ v402;
                                v405 = (24670 * (v404 - v1454) - (v404 >> 13)) ^ v403;
                                v406 = (v397 * __ROL4__(WORD1(v1923) ^ v405, 6) - __ROL4__(v405, 2)) ^ v404;
                                v407 = (v393 - (v406 ^ 0xAB69605E)) ^ v405;
                                v408 = (v1438 * (v407 ^ v1454)) ^ __ROR4__(v407, 6) ^ v406;
                                v409 = (__ROL4__(v408, 2) + 24670 * __ROR4__(v408 + v393, 15)) ^ v407;
                                v410 = (v397 * __ROR4__(v409 + 1419157410, 14) - __ROL4__(v409, 8)) ^ v408;
                                v411 = __ROR4__(v410, 10) ^ (v1454 * __ROR4__(v410 ^ 0xAB69605E, 12)) ^ v409;
                                v412 = (v411 >> 10) ^ (WORD1(v1923) * (v411 ^ v397)) ^ v410;
                                v413 = (v397 * (__ROR4__(~v412, 5) + 24670)) ^ v411;
                                v414 = (v413 - v397) ^ 0xAB69605E ^ v412;
                                v415 = ((v414 >> 2) + v1454 * __ROL4__(v397 ^ v414, 2)) ^ v413;
                                v416 = (__ROL4__(v415, 7) + WORD1(v1923) * __ROR4__(v415 - v393, 6)) ^ v414;
                                v417 = (24670 * (v416 ^ v1454) + __ROR4__(v416, 9)) ^ v415;
                                v418 = (__ROL4__(v417, 7) + v397 * __ROL4__(WORD1(v1923) ^ v417, 5)) ^ v416;
                                v419 = v418 ^ v398 ^ v417;
                                v420 = (v1454 * (__ROR4__(v419, 3) - WORD1(v1923))) ^ v418;
                                v421 = (24670 * __ROR4__(v420 - v393, 1) - __ROR4__(v420, 6)) ^ v419;
                                v422 = (__ROL4__(v421, 14) + v397 * __ROL4__(v421 - 1419157410, 3)) ^ v420;
                                v423 = (v1454 * __ROL4__(v422 - 1419157410, 15) - __ROR4__(v422, 14)) ^ v421;
                                v424 = (v423 >> 3) ^ (WORD1(v1923) * (v423 ^ 0x605E)) ^ v422;
                                v1665 = v395 ^ v424;
                                v395 = v401;
                                v425 = v396 ^ __ROL4__(v424, 2) ^ (24670 * __ROL4__(v424 ^ v393, 4));
                                v396 = v399;
                                v1664 = v425 ^ v423;
                                *((_BYTE *)lpModuleNamea - 4) = v425 ^ v423;
                                v1664 = __ROR4__(v1664, 8);
                                *(_BYTE *)lpModuleNamea = v1665;
                                v1665 = __ROR4__(v1665, 8);
                                *((_BYTE *)lpModuleNamea - 5) = v1664;
                                v1664 = __ROR4__(v1664, 8);
                                *((_BYTE *)lpModuleNamea - 1) = v1665;
                                v1665 = __ROR4__(v1665, 8);
                                *((_BYTE *)lpModuleNamea - 6) = v1664;
                                v1664 = __ROR4__(v1664, 8);
                                *((_BYTE *)lpModuleNamea - 2) = v1665;
                                v1665 = __ROR4__(v1665, 8);
                                *((_BYTE *)lpModuleNamea - 7) = v1664;
                                *((_BYTE *)lpModuleNamea - 3) = v1665;
                                v384 = __ROR4__(v1664, 8);
                                v383 = __ROR4__(v1665, 8);
                                lpModuleNamea += 4;
                                v394 = v1461;
                                v1664 = v384;
                                v1665 = v383;
                                --v392;
                              }
                              while ( v392 );
                              v377 = (unsigned __int64)v1609;
                              v379 = (unsigned __int16 *)dwBytesb;
                              v380 = 0;
                              v375 = (unsigned __int8 *)v1583;
                            }
                            v426 = 0LL;
                            if ( v377 )
                            {
                              if ( v377 >= 0x20 )
                              {
                                v427 = 0LL;
                                v428 = 0LL;
                                do
                                {
                                  v427 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v379 + v426)), v427);
                                  v429 = _mm_loadu_si128((const __m128i *)((char *)v379 + v426 + 16));
                                  v426 += 32LL;
                                  v430 = _mm_xor_si128(v429, v428);
                                  v428 = v430;
                                }
                                while ( v426 < (v377 & 0xFFFFFFFFFFFFFFE0uLL) );
                                v431 = _mm_xor_si128(v430, v427);
                                v432 = _mm_xor_si128(v431, _mm_srli_si128(v431, 8));
                                v433 = _mm_xor_si128(v432, _mm_srli_si128(v432, 4));
                                v434 = _mm_xor_si128(v433, _mm_srli_si128(v433, 2));
                                v380 = _mm_cvtsi128_si32(_mm_xor_si128(v434, _mm_srli_si128(v434, 1)));
                              }
                              for ( ; v426 < v377; ++v426 )
                                v380 ^= *((_BYTE *)v379 + v426);
                            }
                            if ( v380 == *(_QWORD *)&v375[v377] )
                            {
                              v91 = 0x10000000;
                              v1775 = v377;
                              v1593 = 0x10000000;
                              v207 = v379;
                              v1500 = v379;
                              v1774 = 0LL;
                              HIDWORD(v1651) = v377;
                              goto LABEL_562;
                            }
                            MemoryFree(v379);
LABEL_559:
                            v435 = v1774;
                            v91 = -805306367;
                            v1593 = -805306367;
                            if ( v1774 )
                            {
                              v436 = GetProcessHeap();
                              HeapFree(v436, 0, v435);
                              v1774 = 0LL;
                            }
                            LODWORD(v377) = HIDWORD(v1651);
                            v207 = 0LL;
LABEL_562:
                            v4 = 4LL;
                            if ( v91 < 0 )
                            {
LABEL_596:
                              v327 = (unsigned int *)v1565;
                              v206 = v1469;
                              goto LABEL_610;
                            }
                            v1666[0] = 0;
                            v1776 = v207;
                            if ( (unsigned int)v377 < 4 )
                            {
                              v437 = -1073741762;
LABEL_595:
                              v91 = v437 | 0x10000000;
                              v1593 = v91;
                              goto LABEL_596;
                            }
                            v1484 = *(_DWORD *)v207;
                            v437 = RtlULongLongAdd(v207, 4LL, &v1776);
                            if ( v437 < 0 )
                              goto LABEL_595;
                            v437 = RtlUIntAdd(0LL, 4LL, v1666);
                            if ( v437 < 0 )
                              goto LABEL_595;
                            if ( (unsigned int)(v377 - v1666[0]) < 4 )
                            {
                              v437 = -1073741762;
                              goto LABEL_595;
                            }
                            v438 = *(unsigned int *)v1776;
                            v437 = RtlULongLongAdd(v1776, 4LL, &v1776);
                            if ( v437 < 0 )
                              goto LABEL_595;
                            v437 = RtlUIntAdd(v439, 4LL, v1666);
                            if ( v437 < 0 )
                              goto LABEL_595;
                            if ( (int)v377 - v1666[0] < (unsigned int)v438 )
                            {
                              v437 = -1073741762;
                              goto LABEL_595;
                            }
                            v437 = RtlUIntAdd(v1666[0], (unsigned int)v438, v1666);
                            if ( v437 < 0 )
                              goto LABEL_595;
                            v441 = (unsigned int)v377;
                            v442 = v438;
                            v443 = v1776;
                            if ( (char *)v207 + v441 < (char *)v1776 + v438
                              || (unsigned __int64)v207 + v441 - v438 - (_QWORD)v1776 >= 8 )
                            {
                              v437 = -1073741762;
                              goto LABEL_594;
                            }
                            v1527 = 0;
                            v444 = 0LL;
                            v1584 = 0LL;
                            v437 = 0;
                            v445 = 0;
                            if ( v1776 )
                            {
                              v446 = v438;
                              v447 = (unsigned int *)v1776;
                              v437 = RtlULongLongAdd(v1776, v446, &v1777);
                              if ( v437 < 0 )
                              {
LABEL_602:
                                if ( v437 >= 0 && v440 != (_DWORD)v1853 )
                                  v437 = -1073741762;
                                goto LABEL_593;
                              }
                              v448 = (unsigned int *)v1777;
                              if ( (unsigned __int64)v443 < v1777 )
                              {
                                while ( 1 )
                                {
                                  v437 = RtlULongLongAdd(v447, 4LL, &v1778);
                                  if ( v437 < 0 )
                                    break;
                                  if ( v1778 > v449 )
                                    goto LABEL_592;
                                  v450 = RtlUIntAdd(4LL, *v447, &v1686);
                                  v437 = v450;
                                  if ( v450 >= 0 )
                                    v451 = v1686;
                                  v1666[1] = v451;
                                  if ( v450 < 0 )
                                    break;
                                  v437 = RtlULongLongAdd(v447, v451, &v1779);
                                  if ( v437 < 0 )
                                    break;
                                  v447 = v1779;
                                  if ( v1779 > v448 )
                                    goto LABEL_592;
                                  v445 = v452 + 1;
                                  v1527 = v445;
                                  if ( v1779 >= v448 )
                                    goto LABEL_587;
                                }
                                v440 = v1484;
                                goto LABEL_602;
                              }
LABEL_587:
                              if ( v447 != v448 )
                              {
LABEL_592:
                                v437 = -1073741811;
LABEL_593:
                                v207 = v1500;
LABEL_594:
                                v4 = 4LL;
                                goto LABEL_595;
                              }
                              v440 = v1484;
                              LODWORD(v438) = v442;
                              v444 = 0LL;
                            }
                            if ( (_DWORD)v438 )
                            {
                              v453 = GetProcessHeap();
                              v444 = HeapAlloc(v453, 8u, v442);
                              v440 = v1484;
                              v1584 = (SIZE_T)v444;
                              if ( !v444 )
                              {
                                v437 = -1073741801;
                                goto LABEL_602;
                              }
                              v445 = v1527;
                              v437 = 0;
                            }
                            if ( v443 )
                            {
                              memcpy_0(v444, v443, v442);
                              v444 = (void *)v1584;
                              v445 = v1527;
                              v440 = v1484;
                            }
                            v1854 = v444;
                            v1853 = __PAIR64__(v438, v445);
                            goto LABEL_602;
                          }
LABEL_463:
                          v206 = v1469;
                          v4 = 4LL;
                          v207 = 0LL;
                          goto LABEL_610;
                        }
                        v342 = *v327;
                        v343 = v327 + 1;
                        v1483 = *v327;
                        if ( v327 + 1 < v327 )
                        {
                          v339 = -1073741675;
                          goto LABEL_518;
                        }
                        if ( v337 - 4 < (unsigned int)v342 )
                        {
                          v339 = -1073741762;
                          goto LABEL_518;
                        }
                        v344 = (unsigned int *)((char *)v343 + v342);
                        v1582 = v342;
                        if ( (unsigned int *)((char *)v343 + v342) < v343 || (unsigned int)v342 >= 0xFFFFFFFC )
                          goto LABEL_514;
                        if ( v337 - ((_DWORD)v342 + 4) >= 4 )
                        {
                          v345 = *v344;
                          v346 = v344 + 1;
                          v1608 = v344 + 1;
                          if ( v344 + 1 < v344 )
                            goto LABEL_514;
                          v347 = v342 + 8;
                          if ( (int)v342 + 8 < (unsigned int)(v342 + 4) )
                            goto LABEL_514;
                          if ( v337 - v347 >= (unsigned int)v345 )
                          {
                            v348 = (unsigned int *)((char *)v346 + v345);
                            if ( (unsigned int *)((char *)v346 + v345) < v346 )
                              goto LABEL_514;
                            v349 = v345 + v347;
                            if ( (unsigned int)v345 + v347 < v347 )
                              goto LABEL_514;
                            if ( v337 - v349 >= 4 )
                            {
                              v350 = *v348;
                              dwBytesa = v348 + 1;
                              if ( v348 + 1 < v348 )
                                goto LABEL_514;
                              v351 = v349 + 4;
                              if ( v349 + 4 < v349 )
                                goto LABEL_514;
                              if ( v337 - v351 >= (unsigned int)v350 )
                              {
                                if ( v351 + (unsigned int)v350 >= v351 )
                                {
                                  if ( v337 == v351 + (_DWORD)v350 && (unsigned int)(v342 + v345 + v350) + 12LL == v337 )
                                  {
                                    v352 = GetProcessHeap();
                                    v353 = HeapAlloc(v352, 8u, 0x30uLL);
                                    if ( !v353 )
                                    {
                                      v339 = -1073741801;
LABEL_504:
                                      if ( v339 >= 0 )
                                      {
                                        v327 = (unsigned int *)v1565;
                                        v367 = v338;
                                        v1550 = v338;
                                        goto LABEL_519;
                                      }
                                      if ( v338 )
                                      {
                                        v368 = (void *)*((_QWORD *)v338 + 1);
                                        if ( v368 )
                                        {
                                          v369 = GetProcessHeap();
                                          HeapFree(v369, 0, v368);
                                          *((_QWORD *)v338 + 1) = 0LL;
                                        }
                                        v370 = (void *)*((_QWORD *)v338 + 3);
                                        if ( v370 )
                                        {
                                          v371 = GetProcessHeap();
                                          HeapFree(v371, 0, v370);
                                          *((_QWORD *)v338 + 3) = 0LL;
                                        }
                                        v372 = (void *)*((_QWORD *)v338 + 5);
                                        if ( v372 )
                                        {
                                          v373 = GetProcessHeap();
                                          HeapFree(v373, 0, v372);
                                          *((_QWORD *)v338 + 5) = 0LL;
                                        }
                                        v374 = GetProcessHeap();
                                        HeapFree(v374, 0, v338);
                                      }
                                      goto LABEL_517;
                                    }
                                    if ( v1565 == -4LL )
                                    {
                                      *(_DWORD *)v353 = 0;
                                      v353[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v353 = v1483;
                                      v354 = GetProcessHeap();
                                      v355 = HeapAlloc(v354, 8u, v1582);
                                      if ( !v355 )
                                        goto LABEL_495;
                                      v353[1] = v355;
                                      memcpy_0(v355, (const void *)(v1565 + 4), v1582);
                                    }
                                    if ( v1608 )
                                    {
                                      *((_DWORD *)v353 + 4) = v345;
                                      v356 = GetProcessHeap();
                                      v357 = HeapAlloc(v356, 8u, v345);
                                      if ( !v357 )
                                        goto LABEL_495;
                                      v353[3] = v357;
                                      memcpy_0(v357, v1608, v345);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v353 + 4) = 0;
                                      v353[3] = 0LL;
                                    }
                                    if ( !dwBytesa )
                                    {
                                      *((_DWORD *)v353 + 8) = 0;
                                      v353[5] = 0LL;
                                      goto LABEL_503;
                                    }
                                    *((_DWORD *)v353 + 8) = v350;
                                    v358 = GetProcessHeap();
                                    v359 = HeapAlloc(v358, 8u, v350);
                                    if ( v359 )
                                    {
                                      v353[5] = v359;
                                      memcpy_0(v359, dwBytesa, v350);
LABEL_503:
                                      v338 = (unsigned __int16 *)v353;
                                      v339 = 0;
                                      goto LABEL_504;
                                    }
LABEL_495:
                                    v360 = (void *)v353[1];
                                    if ( v360 )
                                    {
                                      v361 = GetProcessHeap();
                                      HeapFree(v361, 0, v360);
                                      v353[1] = 0LL;
                                    }
                                    v362 = (void *)v353[3];
                                    if ( v362 )
                                    {
                                      v363 = GetProcessHeap();
                                      HeapFree(v363, 0, v362);
                                      v353[3] = 0LL;
                                    }
                                    v364 = (void *)v353[5];
                                    if ( v364 )
                                    {
                                      v365 = GetProcessHeap();
                                      HeapFree(v365, 0, v364);
                                      v353[5] = 0LL;
                                    }
                                    v366 = GetProcessHeap();
                                    HeapFree(v366, 0, v353);
                                    v339 = -1073741801;
                                    goto LABEL_504;
                                  }
                                  goto LABEL_516;
                                }
LABEL_514:
                                v339 = -1073741675;
LABEL_517:
                                v327 = (unsigned int *)v1565;
                                goto LABEL_518;
                              }
                            }
                          }
                        }
LABEL_516:
                        v339 = -1073741762;
                        goto LABEL_517;
                      }
                    }
                    else
                    {
                      v336 = GetLastError();
                      v1593 = v336;
                      v91 = v336;
                      if ( v336 <= 0 )
                        goto LABEL_450;
                    }
                    v91 = (unsigned __int16)v336 | 0x80070000;
                    v1593 = v91;
                    goto LABEL_450;
                  }
                  goto LABEL_607;
                }
LABEL_606:
                v4 = 4LL;
LABEL_609:
                v327 = 0LL;
LABEL_610:
                if ( v1543 )
                {
                  v454 = GetProcessHeap();
                  HeapFree(v454, 0, v1543);
                  v207 = v1500;
                  v206 = v1469;
                }
                v455 = v1752;
                if ( v1752 )
                {
                  v456 = (void *)*((_QWORD *)v1752 + 1);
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
                  v327 = (unsigned int *)v1565;
                  v207 = v1500;
                  v206 = v1469;
                  v1752 = 0LL;
                }
                if ( v206 )
                {
                  v463 = GetProcessHeap();
                  HeapFree(v463, 0, v1469);
                  v207 = v1500;
                }
                if ( v327 )
                {
                  v464 = GetProcessHeap();
                  HeapFree(v464, 0, v327);
                  v207 = v1500;
                }
                if ( v1550 )
                {
                  v465 = (void *)*((_QWORD *)v1550 + 1);
                  if ( v465 )
                  {
                    v466 = GetProcessHeap();
                    HeapFree(v466, 0, v465);
                    *((_QWORD *)v1550 + 1) = 0LL;
                  }
                  v467 = (void *)*((_QWORD *)v1550 + 3);
                  if ( v467 )
                  {
                    v468 = GetProcessHeap();
                    HeapFree(v468, 0, v467);
                    *((_QWORD *)v1550 + 3) = 0LL;
                  }
                  v469 = (void *)*((_QWORD *)v1550 + 5);
                  if ( v469 )
                  {
                    v470 = GetProcessHeap();
                    HeapFree(v470, 0, v469);
                    *((_QWORD *)v1550 + 5) = 0LL;
                  }
                  v471 = GetProcessHeap();
                  HeapFree(v471, 0, v1550);
                  v207 = v1500;
                }
                if ( v207 )
                {
                  v472 = GetProcessHeap();
                  HeapFree(v472, 0, v1500);
                }
                if ( v91 < 0 )
                  goto LABEL_742;
                if ( !(_DWORD)v1853 )
                {
                  v91 = -1073425151;
                  v1593 = -1073425151;
                  goto LABEL_742;
                }
                if ( v1854 )
                {
                  v1780 = v1854;
                  v1593 = RtlULongLongAdd(v1854, v4, &v1780);
                  v91 = v1593;
                  if ( v1593 < 0 )
                  {
                    v473 = v1668;
                    v474 = v1781;
                  }
                  else
                  {
                    v474 = v1780;
                    v1668 = v473;
                    if ( !v473 )
                      v474 = 0LL;
                    v1780 = v474;
                    v1781 = v474;
                  }
                  if ( v1593 >= 0 )
                  {
                    if ( v473 != 4 )
                    {
                      v91 = -1073741789;
                      v1593 = -1073741789;
                      goto LABEL_742;
                    }
                    v475 = *v474;
                    v1733 = v475;
LABEL_649:
                    if ( v91 < 0 )
                      goto LABEL_742;
                    if ( v475 == -805306333 )
                    {
                      v1733 = -2147024774;
                    }
                    else if ( v475 != -2147024774 )
                    {
                      v1593 = v475;
                      v91 = v475;
                      if ( v475 < 0 )
                        goto LABEL_742;
                    }
                    if ( (_DWORD)v1853 != 6 )
                    {
                      v91 = -1073425151;
                      v1593 = -1073425151;
                      goto LABEL_742;
                    }
                    if ( v1854 )
                    {
                      v476 = v1854;
                      v477 = 0;
                      v1782 = (int *)v1854;
                      do
                      {
                        v1593 = RtlULongLongAdd(v476, v4, &v1782);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_666;
                        v1593 = RtlULongLongAdd(v1782, v478, &v1782);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_666;
                        v476 = v1782;
                        ++v477;
                      }
                      while ( !v477 );
                      v479 = *v1782;
                      v1593 = RtlULongLongAdd(v1782, v4, &v1782);
                      v91 = v1593;
                      if ( v1593 < 0 )
                      {
LABEL_666:
                        v479 = v1669;
                        v480 = v1783;
                        goto LABEL_667;
                      }
                      v480 = v1782;
                      v1669 = v479;
                      if ( !v479 )
                        v480 = 0LL;
                      v1782 = v480;
                      v1783 = v480;
LABEL_667:
                      if ( v91 < 0 )
                        goto LABEL_742;
                      if ( v479 != 8 )
                      {
                        v91 = -1073741789;
                        v1593 = -1073741789;
                        goto LABEL_742;
                      }
                      v1784 = *(_QWORD *)v480;
                    }
                    else
                    {
                      v91 = -1073741811;
                      v1593 = -1073741811;
                    }
                    if ( v91 < 0 )
                      goto LABEL_742;
                    if ( v1854 )
                    {
                      v481 = v1854;
                      v482 = 0;
                      v1785 = (int *)v1854;
                      do
                      {
                        v1593 = RtlULongLongAdd(v481, v4, &v1785);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_682;
                        v1593 = RtlULongLongAdd(v1785, v483, &v1785);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_682;
                        v481 = v1785;
                        ++v482;
                      }
                      while ( v482 < 2 );
                      v484 = *v1785;
                      v1593 = RtlULongLongAdd(v1785, v4, &v1785);
                      v91 = v1593;
                      if ( v1593 < 0 )
                      {
LABEL_682:
                        v484 = v1670;
                        v485 = v1786;
                        goto LABEL_683;
                      }
                      v485 = v1785;
                      v1670 = v484;
                      if ( !v484 )
                        v485 = 0LL;
                      v1785 = v485;
                      v1786 = v485;
LABEL_683:
                      if ( v91 < 0 )
                        goto LABEL_742;
                      if ( v484 != 4 )
                      {
                        v91 = -1073741789;
                        v1593 = -1073741789;
                        goto LABEL_742;
                      }
                      v1671 = *v485;
                    }
                    else
                    {
                      v91 = -1073741811;
                      v1593 = -1073741811;
                    }
                    if ( v91 < 0 )
                      goto LABEL_742;
                    if ( !v1854 )
                    {
                      v91 = -1073741811;
                      v1593 = -1073741811;
                      goto LABEL_742;
                    }
                    v486 = v1854;
                    v487 = 0;
                    v1787[0] = v1854;
                    while ( 1 )
                    {
                      v1593 = RtlULongLongAdd(v486, v4, v1787);
                      v91 = v1593;
                      if ( v1593 < 0 )
                        break;
                      v1593 = RtlULongLongAdd(v1787[0], v488, v1787);
                      v91 = v1593;
                      if ( v1593 < 0 )
                        break;
                      v486 = (LPVOID)v1787[0];
                      if ( (unsigned int)++v487 >= 3 )
                      {
                        v1593 = RtlULongLongAdd(v1787[0], v4, v1787);
                        v91 = v1593;
                        if ( v1593 >= 0 )
                        {
                          v490 = v1787[0];
                          v1672 = v489;
                          if ( !v489 )
                            v490 = 0LL;
                          v1787[0] = v490;
                          v1787[1] = v490;
                        }
                        break;
                      }
                    }
                    if ( v91 >= 0 )
                    {
                      v491 = v1854;
                      v492 = 0;
                      v1788 = (int *)v1854;
                      do
                      {
                        v1593 = RtlULongLongAdd(v491, v4, &v1788);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_707;
                        v1593 = RtlULongLongAdd(v1788, v493, &v1788);
                        v91 = v1593;
                        if ( v1593 < 0 )
                          goto LABEL_707;
                        v491 = v1788;
                        ++v492;
                      }
                      while ( v492 < 4 );
                      v494 = *v1788;
                      v1593 = RtlULongLongAdd(v1788, v4, &v1788);
                      v91 = v1593;
                      if ( v1593 < 0 )
                      {
LABEL_707:
                        v494 = v1673;
                        v495 = v1789;
                        goto LABEL_708;
                      }
                      v495 = v1788;
                      v1673 = v494;
                      if ( !v494 )
                        v495 = 0LL;
                      v1788 = v495;
                      v1789 = v495;
LABEL_708:
                      if ( v91 >= 0 )
                      {
                        if ( v494 != 4 )
                        {
                          v91 = -1073741789;
                          v1593 = -1073741789;
                          goto LABEL_742;
                        }
                        v1674 = *v495;
                      }
                      if ( v91 >= 0 )
                      {
                        v496 = (unsigned int *)v1854;
                        v497 = 0;
                        v1790 = (unsigned int *)v1854;
                        do
                        {
                          v498 = *v496;
                          v1593 = RtlULongLongAdd(v496, v4, &v1790);
                          v91 = v1593;
                          if ( v1593 < 0 )
                            goto LABEL_721;
                          v1593 = RtlULongLongAdd(v1790, v498, &v1790);
                          v91 = v1593;
                          if ( v1593 < 0 )
                            goto LABEL_721;
                          v496 = v1790;
                          ++v497;
                        }
                        while ( v497 < 5 );
                        v502 = *v1790;
                        v1593 = RtlULongLongAdd(v1790, v4, &v1790);
                        v91 = v1593;
                        if ( v1593 < 0 )
                        {
LABEL_721:
                          v502 = v1675;
                          v503 = v1791;
                          goto LABEL_722;
                        }
                        v503 = v1790;
                        v1675 = v502;
                        if ( !v502 )
                          v503 = 0LL;
                        v1790 = v503;
                        v1791 = v503;
LABEL_722:
                        if ( v91 < 0 )
                        {
                          v504 = v1732;
                        }
                        else
                        {
                          if ( v502 != 4 )
                          {
                            v91 = -1073741789;
                            v1593 = -1073741789;
                            goto LABEL_742;
                          }
                          v504 = *v503;
                          v1732 = *v503;
                        }
                        if ( v91 >= 0 )
                        {
                          if ( v1742 != v1784 )
                          {
                            v91 = -1073425151;
                            v1593 = -1073425151;
                            goto LABEL_742;
                          }
                          v1685 = v1671;
                          v1687 = v500;
                          v1706 = v504;
                          if ( v500 > 4 )
                          {
                            v91 = -2147024774;
                            v1593 = -2147024774;
                            goto LABEL_742;
                          }
                          if ( v501 > 4 )
                          {
                            v91 = -2147024774;
                            v1593 = -2147024774;
                            goto LABEL_742;
                          }
                          memcpy_0(v1576, v499, v501);
                          goto LABEL_737;
                        }
                      }
                    }
LABEL_742:
                    v505 = v1852;
                    v1851 = 0LL;
                    if ( v1852 )
                    {
                      v506 = GetProcessHeap();
                      HeapFree(v506, 0, v505);
                      v1852 = 0LL;
                    }
                    v507 = v1854;
                    v1853 = 0LL;
                    if ( v1854 )
                    {
                      v508 = GetProcessHeap();
                      HeapFree(v508, 0, v507);
                      v1854 = 0LL;
                    }
                    if ( v1491 )
                    {
                      v509 = GetProcessHeap();
                      HeapFree(v509, 0, v1491);
                    }
                    if ( v1533 )
                    {
                      v510 = GetProcessHeap();
                      HeapFree(v510, 0, v1533);
                    }
                    if ( v91 < 0 )
                      goto LABEL_1953;
                    if ( !v1706 )
                      goto LABEL_1952;
                    v1792 = 0LL;
                    g_WarbirdNotificationInformation = v1706;
                    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
                    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                    {
LABEL_1532:
                      SH<void *,SH_HANDLE>::Reset(&v1792);
                      if ( v1706 )
                      {
                        v1600 = 0LL;
                        v1863 = 0LL;
                        v1104 = 0LL;
                        v1864 = 0LL;
                        v1813 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                        v1850 = 0LL;
                        v1690 = 0;
                        v1814 = 160LL;
                        v1105 = GetProcessHeap();
                        v1106 = HeapAlloc(v1105, 8u, 0xA0uLL);
                        v1586 = v1106;
                        v1107 = v1106;
                        if ( !v1106 )
                        {
LABEL_1944:
                          v1422 = v1850;
                          v1849 = 0LL;
                          if ( v1850 )
                          {
                            v1423 = GetProcessHeap();
                            HeapFree(v1423, 0, v1422);
                            v1850 = 0LL;
                          }
                          v1424 = v1864;
                          v1863 = 0LL;
                          if ( v1864 )
                          {
                            v1425 = GetProcessHeap();
                            HeapFree(v1425, 0, v1424);
                            v1864 = 0LL;
                          }
                          if ( v1104 )
                          {
                            v1426 = GetProcessHeap();
                            HeapFree(v1426, 0, v1104);
                          }
                          if ( v1600 )
                          {
                            v1427 = GetProcessHeap();
                            HeapFree(v1427, 0, v1600);
                          }
                          goto LABEL_1952;
                        }
                        memcpy_0(v1106, v1813, v1814);
                        v1108 = (unsigned int)v1814;
                        v1815 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        v1611 = v1107;
                        v1816 = 8LL;
                        v1109 = GetProcessHeap();
                        v1110 = HeapAlloc(v1109, 8u, 8uLL);
                        dwBytesd = v1110;
                        v1111 = v1110;
                        if ( !v1110 )
                          goto LABEL_1943;
                        memcpy_0(v1110, v1815, v1816);
                        v1112 = v1816;
                        v1600 = v1111;
                        v1691 = 0;
                        v1817 = __rdtsc();
                        if ( (int)RtlUIntAdd(4LL, 4LL, &v1692) >= 0 )
                        {
                          v1693 = v1692;
                          if ( (int)RtlUIntAdd(0LL, v1692, &v1691) < 0 )
                            goto LABEL_1941;
                          if ( (int)RtlUIntAdd(4LL, (unsigned int)v1108, &v1694) < 0 )
                            goto LABEL_1587;
                          v1693 = v1694;
                          if ( (int)RtlUIntAdd(v1691, v1694, &v1691) < 0 )
                            goto LABEL_1941;
                          if ( (int)RtlUIntAdd(4LL, v1112, &v1695) < 0 )
                            goto LABEL_1587;
                          v1693 = v1695;
                          if ( (int)RtlUIntAdd(v1691, v1695, &v1691) < 0 )
                            goto LABEL_1941;
                          if ( (int)RtlUIntAdd(4LL, 8LL, &v1696) < 0 )
                            goto LABEL_1587;
                          v1693 = v1696;
                          if ( (int)RtlUIntAdd(v1691, v1696, &v1691) < 0 )
                          {
LABEL_1941:
                            v4 = 4LL;
                            goto LABEL_1943;
                          }
                          HIDWORD(v1849) = v1691;
                          v1114 = v1691;
                          v1115 = GetProcessHeap();
                          v1116 = HeapAlloc(v1115, 8u, v1114);
                          v1117 = v1116;
                          if ( !v1116 )
                            goto LABEL_1942;
                          v1850 = v1116;
                          v1697 = 4;
                          LODWORD(v1849) = 0;
                          if ( (int)RtlULongLongAdd(v1116, 4LL, &v1868) < 0 )
                            goto LABEL_1550;
                          if ( v1117 + 2 > (_DWORD *)((char *)v1117 + HIDWORD(v1849)) )
                            goto LABEL_1550;
                          v1119 = v1868;
                          *v1117 = v1118;
                          *v1119 = v1697;
                          v1120 = v1849 + 1;
                          LODWORD(v1849) = v1849 + 1;
                          if ( !(_DWORD)v1108 )
                            goto LABEL_1550;
                          if ( v1850 )
                          {
                            v1121 = v1850;
                            v1818 = v1850;
                            if ( !v1120 )
                            {
LABEL_1555:
                              if ( (int)RtlULongLongAdd(v1121, v1118, &v1869) < 0
                                || (char *)v1121 + v1108 + 4 > (char *)v1850 + HIDWORD(v1849) )
                              {
                                goto LABEL_1550;
                              }
                              v1124 = v1869;
                              *v1121 = v1108;
                              memcpy_0(v1124, v1586, v1108);
                              v1118 = 4LL;
                              goto LABEL_1558;
                            }
                            while ( (int)RtlUIntAdd((unsigned int)v1118, (unsigned int)*v1121, &v1700) >= 0 )
                            {
                              v1699 = v1700;
                              if ( (int)RtlULongLongAdd(v1121, v1700, &v1818) < 0 )
                                goto LABEL_1550;
                              v1121 = v1818;
                              if ( v1122 + 1 >= v1123 )
                                goto LABEL_1555;
                            }
                          }
                          else if ( (int)RtlUIntAdd((unsigned int)v1118, (unsigned int)v1108, &v1698) >= 0 )
                          {
                            v1699 = v1698;
                            if ( (int)RtlUIntAdd(HIDWORD(v1849), v1698, (char *)&v1849 + 4) < 0 )
                            {
LABEL_1550:
                              v4 = v1118;
                              goto LABEL_1943;
                            }
LABEL_1558:
                            v1125 = v1849 + 1;
                            LODWORD(v1849) = v1849 + 1;
                            if ( v1112 )
                            {
                              if ( !v1850 )
                              {
                                v1126 = v1112;
                                v4 = 4LL;
                                if ( (int)RtlUIntAdd(4LL, v1126, &v1701) < 0 )
                                  goto LABEL_1943;
                                v1702 = v1701;
                                if ( (int)RtlUIntAdd(HIDWORD(v1849), v1701, (char *)&v1849 + 4) < 0 )
                                  goto LABEL_1943;
                                goto LABEL_1570;
                              }
                              v1127 = (unsigned int *)v1850;
                              v1819 = (unsigned int *)v1850;
                              if ( v1125 )
                              {
                                while ( (int)RtlUIntAdd((unsigned int)v1118, *v1127, &v1703) >= 0 )
                                {
                                  v1702 = v1703;
                                  if ( (int)RtlULongLongAdd(v1128, v1703, &v1819) < 0 )
                                    break;
                                  v1127 = v1819;
                                  if ( v1129 + 1 >= v1125 )
                                    goto LABEL_1567;
                                }
                              }
                              else
                              {
LABEL_1567:
                                if ( (int)RtlULongLongAdd(v1127, v1118, &v1847) >= 0
                                  && (char *)v1130 + v1112 + 4 <= (char *)v1850 + HIDWORD(v1849) )
                                {
                                  v1131 = v1847;
                                  *v1130 = v1112;
                                  memcpy_0(v1131, dwBytesd, v1112);
                                  v4 = 4LL;
LABEL_1570:
                                  v1132 = v1849 + 1;
                                  LODWORD(v1849) = v1849 + 1;
                                  v1820 = v1817;
                                  if ( !v1850 )
                                  {
                                    if ( (int)RtlUIntAdd(4LL, 8LL, &v1704) < 0 )
                                      goto LABEL_1943;
                                    v1705 = v1704;
                                    if ( (int)RtlUIntAdd(HIDWORD(v1849), v1704, (char *)&v1849 + 4) < 0 )
                                      goto LABEL_1943;
LABEL_1581:
                                    LODWORD(v1849) = v1849 + 1;
                                    if ( (int)RtlUIntAdd(4LL, 4LL, &v1707) < 0 )
                                      goto LABEL_1943;
                                    v1139 = v1707;
                                    v1708 = v1707;
                                    v1709 = v1707;
                                    if ( (int)RtlUIntAdd(v1138, 8LL, &v1710) < 0 )
                                      goto LABEL_1943;
                                    v1708 = v1710;
                                    if ( (int)RtlUIntAdd(v1139, v1710, &v1709) < 0 )
                                      goto LABEL_1943;
                                    v1497 = v1709;
                                    v1140 = 0LL;
                                    v1587 = 0LL;
                                    v1822 = 0LL;
                                    dwBytese = 0LL;
                                    lpModuleNamek = 0LL;
                                    v1711 = 0LL;
                                    v1512 = 0LL;
                                    v1560 = 0LL;
                                    v1823 = __rdtsc();
                                    v1712 = 8;
                                    v1141 = RtlUIntAdd(8LL, HIDWORD(v1849), &v1712);
                                    if ( v1141 >= 0 )
                                    {
                                      v1144 = (v1712 + 7) & 0xFFFFFFF8;
                                      if ( v1144 >= v1712 )
                                      {
                                        v1712 = (v1712 + 7) & 0xFFFFFFF8;
                                        v1145 = v1144;
                                        v1146 = GetProcessHeap();
                                        v1147 = HeapAlloc(v1146, 8u, v1145);
                                        if ( v1147 )
                                        {
                                          v1824 = v1147;
                                          *v1147 = v1849;
                                          v1141 = RtlULongLongAdd(v1147, 4LL, &v1824);
                                          if ( v1141 >= 0 )
                                          {
                                            v1149 = v1824;
                                            *(_DWORD *)v1824 = HIDWORD(v1849);
                                            v1141 = RtlULongLongAdd(v1149, v1148, &v1824);
                                            if ( v1141 >= 0 )
                                            {
                                              *(_QWORD *)((char *)v1147 + v1712 - 8) = v1823;
                                              memcpy_0(v1824, v1850, HIDWORD(v1849));
                                              v1142 = v1712;
                                              v1143 = 0LL;
                                              v1587 = (SIZE_T)v1147;
                                              goto LABEL_1596;
                                            }
                                          }
                                          v1150 = GetProcessHeap();
                                          HeapFree(v1150, 0, v1147);
                                        }
                                        else
                                        {
                                          v1141 = -1073741801;
                                        }
                                        v1143 = 0LL;
                                        v1142 = 0;
                                      }
                                      else
                                      {
                                        v1141 = -1073741675;
                                      }
                                    }
                                    v1147 = 0LL;
LABEL_1596:
                                    v1151 = v1141 | 0x10000000;
                                    if ( v1151 < 0 )
                                    {
                                      v1272 = 0LL;
                                      v1252 = 0LL;
                                      goto LABEL_1898;
                                    }
                                    v1152 = (unsigned __int8 *)v1587;
                                    v1825 = 0LL;
                                    v1826 = 0LL;
                                    v1827 = 0LL;
                                    v1828 = 0LL;
                                    v1829 = 0LL;
                                    v1830 = 0LL;
                                    if ( !v1587 )
                                    {
                                      v1153 = -1073741811;
                                      goto LABEL_1656;
                                    }
                                    v1154 = v1142;
                                    v1573 = v1142;
                                    if ( v1142 )
                                    {
                                      v1478 = (_BYTE *)WlSecureDesktop_midl_user_allocate(v1142 + 8LL);
                                      v1155 = v1478;
                                      if ( v1478 )
                                      {
                                        v1156 = 0;
                                        v1157 = 0LL;
                                        v1539 = 0;
                                        if ( v1154 )
                                        {
                                          if ( v1154 >= 0x20 )
                                          {
                                            v1158 = 0LL;
                                            v1159 = 0LL;
                                            do
                                            {
                                              v1158 = _mm_xor_si128(
                                                        _mm_loadu_si128((const __m128i *)(v1157 + v1587)),
                                                        v1158);
                                              v1160 = _mm_loadu_si128((const __m128i *)(v1157 + v1587 + 16));
                                              v1157 += 32LL;
                                              v1161 = _mm_xor_si128(v1160, v1159);
                                              v1159 = v1161;
                                            }
                                            while ( v1157 < (v1154 & 0xFFFFFFE0) );
                                            v1155 = v1478;
                                            v1162 = _mm_xor_si128(v1158, v1161);
                                            v1163 = _mm_xor_si128(v1162, _mm_srli_si128(v1162, 8));
                                            v1164 = _mm_xor_si128(v1163, _mm_srli_si128(v1163, 4));
                                            v1165 = _mm_xor_si128(v1164, _mm_srli_si128(v1164, 2));
                                            v1156 = _mm_cvtsi128_si32(_mm_xor_si128(v1165, _mm_srli_si128(v1165, 1)));
                                            v1539 = v1156;
                                          }
                                          if ( v1157 < v1154 )
                                          {
                                            do
                                            {
                                              v1156 ^= *(_BYTE *)(v1157 + v1587);
                                              ++v1157;
                                            }
                                            while ( v1157 < v1154 );
                                            v1539 = v1156;
                                          }
                                        }
                                        v1925 = 0xC81ECB17B1B54A58uLL;
                                        v1713 = 0;
                                        v1166 = -1;
                                        v1714 = -1;
                                        v1167 = v1155;
                                        v1490 = 0;
                                        v1168 = 0;
                                        v1467 = 0;
                                        v1169 = v1154 & 7;
                                        if ( (v1154 & 7) != 0 )
                                        {
                                          v1467 = 0;
                                          v1170 = 0;
                                          v1171 = 0;
                                          v1172 = 56;
                                          do
                                          {
                                            v1173 = *v1152++;
                                            if ( v1171 >= 4 )
                                            {
                                              v1174 = v1467;
                                              v1170 |= v1173 << v1172;
                                            }
                                            else
                                            {
                                              v1174 = (v1173 << (v1172 - 32)) | v1467;
                                              v1467 = v1174;
                                            }
                                            ++v1171;
                                            v1172 -= 8;
                                          }
                                          while ( v1171 < (int)v1169 );
                                          v1155 = v1478;
                                          v1490 = v1170;
                                          v1168 = v1174 ^ 0xB17A307A;
                                          v1175 = v1170 ^ 0x42F6B18D;
                                          v1713 = v1174 ^ 0xB17A307A;
                                          v1176 = 0;
                                          v1714 = v1170 ^ 0x42F6B18D;
                                          if ( (v1154 & 7) != 0 )
                                          {
                                            do
                                            {
                                              v1619 = v1167 + 1;
                                              if ( v1176 >= 4 )
                                              {
                                                v1175 = __ROL4__(v1175, 8);
                                                v1177 = v1175;
                                              }
                                              else
                                              {
                                                v1168 = __ROL4__(v1168, 8);
                                                v1177 = v1168;
                                              }
                                              *v1167 = v1177;
                                              ++v1176;
                                              v1167 = v1619;
                                            }
                                            while ( v1176 < (int)v1169 );
                                            v1168 = v1713;
                                            v1175 = v1714;
                                          }
                                          if ( v1169 <= 4 )
                                          {
                                            v1166 = 0;
                                            v1714 = 0;
                                            if ( v1169 < 4 )
                                            {
                                              v1168 = v1168 >> (8 * (4 - v1169)) << (8 * (4 - v1169));
                                              v1713 = v1168;
                                            }
                                          }
                                          else
                                          {
                                            v1166 = v1175 >> (8 * (8 - v1169)) << (8 * (8 - v1169));
                                            v1714 = v1166;
                                          }
                                        }
                                        v1178 = v1154 >> 3;
                                        if ( v1154 >> 3 )
                                        {
                                          v1179 = HIDWORD(v1925);
                                          v1180 = v1167 + 7;
                                          v1181 = v1490;
                                          v1182 = v1152 + 2;
                                          v1183 = v1467;
                                          v1184 = HIWORD(HIDWORD(v1925));
                                          v1453 = WORD1(v1925);
                                          v1185 = WORD2(v1925);
                                          do
                                          {
                                            v1186 = *(v1182 - 1);
                                            v1187 = *(v1182 - 2);
                                            v1188 = v1182[2];
                                            v1182 += 8;
                                            v1189 = *(v1182 - 7) | ((*(v1182 - 8) | ((v1186 | (v1187 << 8)) << 8)) << 8);
                                            v1190 = *(v1182 - 3) | ((*(v1182 - 4) | ((*(v1182 - 5) | (v1188 << 8)) << 8)) << 8);
                                            v1191 = v1190 ^ v1166;
                                            v1192 = v1179 ^ v1189 ^ (v1191 - 19032) ^ v1168;
                                            v1193 = (__ROR4__(v1192, 7)
                                                   + WORD1(v1925) * __ROR4__(HIDWORD(v1925) ^ v1192, 15)) ^ v1191;
                                            v1194 = (v1185 * __ROR4__(v1193 - 1313519016, 9) - __ROR4__(v1193, 10)) ^ v1192;
                                            v1195 = (__ROL4__(v1194, 5) + v1184 * __ROL4__(v1194 ^ v1185, 4)) ^ v1193;
                                            v1196 = (HIDWORD(v1925) - (v1195 ^ 0xB1B54A58)) ^ v1194;
                                            v1197 = (WORD1(v1925) * (v1196 - 19032) - (v1196 >> 6)) ^ v1195;
                                            v1198 = (19032 * (v1185 ^ __ROR4__(v1197, 15))) ^ v1196;
                                            v1199 = (v1185 * (v1184 + __ROR4__(~v1198, 3))) ^ v1197;
                                            v1200 = (v1199 - HIDWORD(v1925) - 19032) ^ v1198;
                                            v1201 = (v1453 * (v1184 ^ v1200)) ^ __ROR4__(v1200, 10) ^ v1199;
                                            v1202 = __ROR4__(v1201, 3) ^ (v1185 * __ROL4__(v1201 ^ 0x4A58, 6)) ^ v1200;
                                            v1203 = (19032 * (__ROR4__(v1202, 15) - v1184)) ^ v1201;
                                            v1204 = (v1203 >> 15) ^ (19032 * __ROL4__(v1203 - v1185, 3)) ^ (v1203 >> 1) ^ (19032 * (v1184 ^ v1203)) ^ v1202;
                                            v1205 = (WORD1(v1925) * (v1204 - v1185) - (v1204 >> 13)) ^ v1203;
                                            v1206 = __ROR4__(v1205, 11) ^ (v1185 * __ROR4__(-1313519016 - v1205, 9)) ^ v1204;
                                            v1207 = (v1206 + 1313519016 - v1184) ^ v1205;
                                            v1208 = (19032 * (v1453 ^ v1207) - __ROR4__(v1207, 7)) ^ v1206;
                                            v1209 = (WORD1(v1925) * __ROL4__(v1184 ^ v1208, 4) - __ROR4__(v1208, 16)) ^ v1207;
                                            v1210 = (__ROR4__(v1209, 4) + v1185 * __ROR4__(-1313519016 - v1209, 10)) ^ v1208;
                                            v1180 += 8;
                                            v1211 = __ROR4__(v1210, 9) ^ (v1184 * __ROR4__(v1210 + 1313519016, 4)) ^ v1209;
                                            v1212 = (19032 * __ROL4__(v1211 ^ HIDWORD(v1925), 8) - __ROL4__(v1211, 2)) ^ v1210;
                                            v1213 = (WORD1(v1925) * __ROR4__(HIDWORD(v1925) - v1212, 11)
                                                   - __ROR4__(v1212, 12)) ^ v1211;
                                            v1214 = (v1213 >> 8) ^ (v1185 * (v1213 ^ WORD1(v1925))) ^ v1212;
                                            v1179 = HIDWORD(v1925);
                                            v1713 = v1183 ^ v1214;
                                            v1714 = v1181 ^ HIDWORD(v1925) ^ v1214 ^ v1213 ^ 0xB1B54A58;
                                            v1183 = v1189;
                                            *(v1180 - 12) = v1713;
                                            v1181 = v1190;
                                            v1713 = __ROR4__(v1713, 8);
                                            *(v1180 - 8) = v1714;
                                            v1714 = __ROR4__(v1714, 8);
                                            *(v1180 - 13) = v1713;
                                            v1713 = __ROR4__(v1713, 8);
                                            *(v1180 - 9) = v1714;
                                            v1714 = __ROR4__(v1714, 8);
                                            *(v1180 - 14) = v1713;
                                            v1713 = __ROR4__(v1713, 8);
                                            *(v1180 - 10) = v1714;
                                            v1714 = __ROR4__(v1714, 8);
                                            *(v1180 - 15) = v1713;
                                            *(v1180 - 11) = v1714;
                                            v1168 = __ROR4__(v1713, 8);
                                            v1166 = __ROR4__(v1714, 8);
                                            v1713 = v1168;
                                            v1714 = v1166;
                                            --v1178;
                                          }
                                          while ( v1178 );
                                          v91 = v1593;
                                          v1154 = v1573;
                                          v1140 = 0LL;
                                          v1155 = v1478;
                                        }
                                        v1215 = v1154 + 8;
                                        *(_QWORD *)&v1155[v1154] = v1539;
                                        v1829 = v1155;
                                        v1825 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                        v1830 = v1154 + 8;
                                        v1826 = 8LL;
                                        v1827 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                        v1828 = 160LL;
                                        v1216 = GetProcessHeap();
                                        v1217 = HeapAlloc(v1216, 8u, 0x30uLL);
                                        v1218 = v1217;
                                        if ( v1217 )
                                        {
                                          *v1217 = v1215;
                                          v1219 = GetProcessHeap();
                                          v1220 = HeapAlloc(v1219, 8u, v1215);
                                          if ( v1220 )
                                          {
                                            *((_QWORD *)v1218 + 1) = v1220;
                                            memcpy_0(v1220, v1478, v1215);
                                            v1218[4] = 160;
                                            v1221 = GetProcessHeap();
                                            v1222 = HeapAlloc(v1221, 8u, 0xA0uLL);
                                            if ( v1222 )
                                            {
                                              *((_QWORD *)v1218 + 3) = v1222;
                                              *v1222 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                              v1222[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 1);
                                              v1222[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 2);
                                              v1222[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 3);
                                              v1222[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 4);
                                              v1222[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 5);
                                              v1222[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 6);
                                              v1222[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 7);
                                              v1222[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 8);
                                              v1222[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                         + 9);
                                              v1218[8] = 8;
                                              v1223 = GetProcessHeap();
                                              v1224 = HeapAlloc(v1223, 8u, 8uLL);
                                              if ( v1224 )
                                              {
                                                *((_QWORD *)v1218 + 5) = v1224;
                                                v1153 = 0;
                                                v1140 = (unsigned __int16 *)v1218;
                                                *v1224 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                goto LABEL_1642;
                                              }
                                            }
                                          }
                                          v1225 = (void *)*((_QWORD *)v1218 + 1);
                                          if ( v1225 )
                                          {
                                            v1226 = GetProcessHeap();
                                            HeapFree(v1226, 0, v1225);
                                            *((_QWORD *)v1218 + 1) = 0LL;
                                          }
                                          v1227 = (void *)*((_QWORD *)v1218 + 3);
                                          if ( v1227 )
                                          {
                                            v1228 = GetProcessHeap();
                                            HeapFree(v1228, 0, v1227);
                                            *((_QWORD *)v1218 + 3) = 0LL;
                                          }
                                          v1229 = (void *)*((_QWORD *)v1218 + 5);
                                          if ( v1229 )
                                          {
                                            v1230 = GetProcessHeap();
                                            HeapFree(v1230, 0, v1229);
                                            *((_QWORD *)v1218 + 5) = 0LL;
                                          }
                                          v1231 = GetProcessHeap();
                                          HeapFree(v1231, 0, v1218);
                                        }
                                        v1153 = -1073741801;
LABEL_1642:
                                        v1143 = 0LL;
                                        if ( v1153 >= 0 )
                                        {
                                          v1822 = v1140;
                                          v1140 = 0LL;
                                        }
                                        goto LABEL_1646;
                                      }
                                      v1143 = 0LL;
                                    }
                                    v1153 = -1073741823;
LABEL_1646:
                                    v1232 = v1829;
                                    if ( v1829 )
                                    {
                                      v1233 = GetProcessHeap();
                                      HeapFree(v1233, 0, v1232);
                                      v1143 = 0LL;
                                      v1829 = 0LL;
                                    }
                                    if ( v1140 )
                                    {
                                      v1234 = (void *)*((_QWORD *)v1140 + 1);
                                      if ( v1234 )
                                      {
                                        v1235 = GetProcessHeap();
                                        HeapFree(v1235, 0, v1234);
                                        *((_QWORD *)v1140 + 1) = 0LL;
                                      }
                                      v1236 = (void *)*((_QWORD *)v1140 + 3);
                                      if ( v1236 )
                                      {
                                        v1237 = GetProcessHeap();
                                        HeapFree(v1237, 0, v1236);
                                        *((_QWORD *)v1140 + 3) = 0LL;
                                      }
                                      v1238 = (void *)*((_QWORD *)v1140 + 5);
                                      if ( v1238 )
                                      {
                                        v1239 = GetProcessHeap();
                                        HeapFree(v1239, 0, v1238);
                                        *((_QWORD *)v1140 + 5) = 0LL;
                                      }
                                      v1240 = GetProcessHeap();
                                      HeapFree(v1240, 0, v1140);
                                      v1143 = 0LL;
                                    }
LABEL_1656:
                                    v1151 = v1153 | 0x10000000;
                                    if ( v1151 < 0 )
                                    {
                                      v1140 = 0LL;
                                      v1272 = 0LL;
                                      v1252 = 0LL;
                                      goto LABEL_1897;
                                    }
                                    v1241 = (const void **)v1822;
                                    v1715 = 4;
                                    v1242 = RtlUIntAdd(4LL, *(unsigned int *)v1822, &v1715);
                                    if ( v1242 < 0
                                      || (v1242 = RtlUIntAdd(v1715, 4LL, &v1715), v1242 < 0)
                                      || (v1242 = RtlUIntAdd(v1715, *((unsigned int *)v1241 + 4), &v1715), v1242 < 0)
                                      || (v1242 = RtlUIntAdd(v1715, 4LL, &v1715), v1242 < 0) )
                                    {
                                      v1244 = v1716;
                                    }
                                    else
                                    {
                                      v1242 = RtlUIntAdd(v1715, *((unsigned int *)v1241 + 8), &v1715);
                                      v1244 = v1716;
                                      if ( v1242 >= 0 )
                                        v1244 = v1715;
                                      v1716 = v1244;
                                    }
                                    if ( v1242 >= 0 )
                                    {
                                      v1245 = v1244;
                                      v1246 = GetProcessHeap();
                                      v1247 = HeapAlloc(v1246, 8u, v1245);
                                      if ( v1247 )
                                      {
                                        v1248 = *(_DWORD *)v1241;
                                        v1831 = v1247;
                                        *v1247 = v1248;
                                        v1242 = RtlULongLongAdd(v1247, 4LL, &v1831);
                                        if ( v1242 >= 0 )
                                        {
                                          memcpy_0(v1831, v1241[1], *(unsigned int *)v1241);
                                          v1242 = RtlULongLongAdd(v1831, *(unsigned int *)v1241, &v1831);
                                          if ( v1242 >= 0 )
                                          {
                                            v1249 = v1831;
                                            *(_DWORD *)v1831 = *((_DWORD *)v1241 + 4);
                                            v1242 = RtlULongLongAdd(v1249, 4LL, &v1831);
                                            if ( v1242 >= 0 )
                                            {
                                              memcpy_0(v1831, v1241[3], *((unsigned int *)v1241 + 4));
                                              v1242 = RtlULongLongAdd(v1831, *((unsigned int *)v1241 + 4), &v1831);
                                              if ( v1242 >= 0 )
                                              {
                                                v1250 = v1831;
                                                *(_DWORD *)v1831 = *((_DWORD *)v1241 + 8);
                                                v1242 = RtlULongLongAdd(v1250, 4LL, &v1831);
                                                if ( v1242 >= 0 )
                                                {
                                                  memcpy_0(v1831, v1241[5], *((unsigned int *)v1241 + 8));
                                                  v1242 = RtlULongLongAdd(v1831, *((unsigned int *)v1241 + 8), &v1831);
                                                  if ( v1242 >= 0 )
                                                  {
                                                    v1251 = v1716;
                                                    v1252 = v1247;
                                                    v1243 = v1497;
                                                    v1143 = 0LL;
                                                    dwBytese = v1247;
                                                    goto LABEL_1678;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v1253 = GetProcessHeap();
                                        HeapFree(v1253, 0, v1247);
                                      }
                                      else
                                      {
                                        v1242 = -1073741801;
                                      }
                                      v1243 = v1497;
                                      v1143 = 0LL;
                                    }
                                    v1251 = 0;
                                    v1252 = 0LL;
LABEL_1678:
                                    v1151 = v1242 | 0x10000000;
                                    if ( v1151 < 0 )
                                    {
                                      v1140 = 0LL;
                                      v1272 = 0LL;
                                      goto LABEL_1897;
                                    }
                                    v1254 = 0;
                                    v1832 = 0LL;
                                    v1718 = 0;
                                    v1717 = 0;
                                    v1833 = 0LL;
                                    v1719 = 8;
                                    v1255 = RtlUIntAdd(8LL, v1243, &v1719);
                                    v1151 = v1255 | 0x10000000;
                                    if ( v1255 >= 0 )
                                    {
                                      v1256 = (v1719 + 7) & 0xFFFFFFF8;
                                      if ( (unsigned int)v1256 >= v1719 )
                                      {
                                        v1721 = (v1719 + 7) & 0xFFFFFFF8;
                                        v1257 = RtlUIntAdd(v1256, 8LL, &v1721);
                                        v1258 = v1720;
                                        v1151 = v1257;
                                        if ( v1257 >= 0 )
                                          v1258 = v1721;
                                        v1720 = v1258;
                                      }
                                      else
                                      {
                                        v1151 = -1073741675;
                                      }
                                      if ( v1151 < 0 )
                                        goto LABEL_1721;
                                      if ( v1850 )
                                      {
                                        if ( (unsigned int)v1849 > 1 )
                                        {
                                          v1259 = (unsigned int *)v1850;
                                          v1834 = (unsigned int *)v1850;
                                          while ( 1 )
                                          {
                                            v1260 = *v1259;
                                            v1151 = RtlULongLongAdd(v1259, 4LL, &v1834);
                                            if ( v1151 < 0 )
                                              break;
                                            v1151 = RtlULongLongAdd(v1834, v1260, &v1834);
                                            if ( v1151 < 0 )
                                              break;
                                            v1259 = v1834;
                                            if ( v1261 != -1 )
                                            {
                                              v1151 = RtlULongLongAdd(v1834, 4LL, &v1834);
                                              if ( v1151 >= 0 )
                                              {
                                                v1263 = v1834;
                                                v1717 = v1262;
                                                if ( !v1262 )
                                                  v1263 = 0LL;
                                                v1834 = v1263;
                                                v1832 = v1263;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v1151 < 0 )
                                            goto LABEL_1721;
                                          if ( (unsigned int)v1849 > 2 )
                                          {
                                            v1264 = (unsigned int *)v1850;
                                            v1835 = (unsigned int *)v1850;
                                            while ( 1 )
                                            {
                                              v1265 = *v1264;
                                              v1151 = RtlULongLongAdd(v1264, 4LL, &v1835);
                                              if ( v1151 < 0 )
                                                break;
                                              v1151 = RtlULongLongAdd(v1835, v1265, &v1835);
                                              if ( v1151 < 0 )
                                                break;
                                              v1264 = v1835;
                                              if ( (unsigned int)(v1267 + 1) >= 2 )
                                              {
                                                v1151 = RtlULongLongAdd(v1835, 4LL, &v1835);
                                                if ( v1151 >= 0 )
                                                {
                                                  v1269 = v1835;
                                                  v1254 = v1268;
                                                  if ( !v1268 )
                                                    v1269 = 0LL;
                                                  v1718 = v1268;
                                                  v1835 = v1269;
                                                  v1833 = v1269;
                                                }
                                                break;
                                              }
                                            }
                                            if ( v1151 < 0 )
                                              goto LABEL_1721;
                                            v1722 = 4;
                                            v1151 = RtlUIntAdd(4LL, v1266, &v1722);
                                            if ( v1151 < 0
                                              || (v1151 = RtlUIntAdd(v1722, 4LL, &v1722), v1151 < 0)
                                              || (v1151 = RtlUIntAdd(v1722, v1270, &v1722), v1151 < 0)
                                              || (v1151 = RtlUIntAdd(v1722, 4LL, &v1722), v1151 < 0) )
                                            {
                                              v1271 = v1723;
                                            }
                                            else
                                            {
                                              v1151 = RtlUIntAdd(v1722, v1254, &v1722);
                                              v1271 = v1723;
                                              if ( v1151 >= 0 )
                                                v1271 = v1722;
                                              v1723 = v1271;
                                            }
                                            if ( v1151 < 0 )
                                              goto LABEL_1721;
                                            if ( v1271 > 0x400000 )
                                            {
                                              v1151 = -2147418113;
                                              goto LABEL_1721;
                                            }
                                            LODWORD(v1711) = v1271;
                                          }
                                          else
                                          {
                                            v1151 = -1073741811;
                                          }
                                        }
                                        else
                                        {
                                          v1151 = -1073741811;
                                        }
                                      }
                                      else
                                      {
                                        v1151 = -1073741811;
                                      }
                                    }
                                    if ( v1151 >= 0 )
                                    {
                                      v1273 = v1711;
                                      v1274 = GetProcessHeap();
                                      v1275 = (const WCHAR *)HeapAlloc(v1274, 8u, v1273);
                                      if ( v1275 )
                                      {
                                        v1272 = (WCHAR *)v1275;
                                        lpModuleNamek = v1275;
                                        v1151 = 0x10000000;
                                      }
                                      else
                                      {
                                        v1151 = -805306345;
                                        v1272 = 0LL;
                                      }
                                      v1252 = dwBytese;
                                      if ( v1151 < 0 )
                                        goto LABEL_1730;
                                      if ( !dwBytese )
                                      {
                                        v1151 = -2147024809;
LABEL_1730:
                                        v1140 = 0LL;
                                        v1143 = 0LL;
LABEL_1897:
                                        v1147 = (_DWORD *)v1587;
LABEL_1898:
                                        if ( v1147 )
                                        {
                                          v1396 = GetProcessHeap();
                                          HeapFree(v1396, 0, v1147);
                                          v1143 = v1560;
                                          v1252 = dwBytese;
                                        }
                                        v1397 = v1822;
                                        if ( v1822 )
                                        {
                                          v1398 = (void *)*((_QWORD *)v1822 + 1);
                                          if ( v1398 )
                                          {
                                            v1399 = GetProcessHeap();
                                            HeapFree(v1399, 0, v1398);
                                            v1397[1] = 0LL;
                                          }
                                          v1400 = (void *)v1397[3];
                                          if ( v1400 )
                                          {
                                            v1401 = GetProcessHeap();
                                            HeapFree(v1401, 0, v1400);
                                            v1397[3] = 0LL;
                                          }
                                          v1402 = (void *)v1397[5];
                                          if ( v1402 )
                                          {
                                            v1403 = GetProcessHeap();
                                            HeapFree(v1403, 0, v1402);
                                            v1397[5] = 0LL;
                                          }
                                          v1404 = GetProcessHeap();
                                          HeapFree(v1404, 0, v1397);
                                          v1143 = v1560;
                                          v1272 = (WCHAR *)lpModuleNamek;
                                          v1252 = dwBytese;
                                          v1822 = 0LL;
                                        }
                                        if ( v1252 )
                                        {
                                          v1405 = GetProcessHeap();
                                          HeapFree(v1405, 0, dwBytese);
                                          v1143 = v1560;
                                        }
                                        if ( v1272 )
                                        {
                                          v1406 = GetProcessHeap();
                                          HeapFree(v1406, 0, v1272);
                                          v1143 = v1560;
                                        }
                                        if ( v1140 )
                                        {
                                          v1407 = (void *)*((_QWORD *)v1140 + 1);
                                          if ( v1407 )
                                          {
                                            v1408 = GetProcessHeap();
                                            HeapFree(v1408, 0, v1407);
                                            *((_QWORD *)v1140 + 1) = 0LL;
                                          }
                                          v1409 = (void *)*((_QWORD *)v1140 + 3);
                                          if ( v1409 )
                                          {
                                            v1410 = GetProcessHeap();
                                            HeapFree(v1410, 0, v1409);
                                            *((_QWORD *)v1140 + 3) = 0LL;
                                          }
                                          v1411 = (void *)*((_QWORD *)v1140 + 5);
                                          if ( v1411 )
                                          {
                                            v1412 = GetProcessHeap();
                                            HeapFree(v1412, 0, v1411);
                                            *((_QWORD *)v1140 + 5) = 0LL;
                                          }
                                          v1413 = GetProcessHeap();
                                          HeapFree(v1413, 0, v1140);
                                          v1143 = v1560;
                                        }
                                        if ( v1143 )
                                        {
                                          v1414 = GetProcessHeap();
                                          HeapFree(v1414, 0, v1560);
                                        }
                                        if ( v1151 >= 0 )
                                        {
                                          if ( (_DWORD)v1863 )
                                          {
                                            v1415 = (unsigned int *)v1864;
                                            if ( v1864 )
                                            {
                                              v4 = 4LL;
                                              v1843[0] = v1864;
                                              if ( (int)RtlULongLongAdd(v1864, 4LL, v1843) >= 0 )
                                              {
                                                v1418 = (int *)v1843[0];
                                                v1727[1] = v1416;
                                                if ( !v1416 )
                                                  v1418 = 0LL;
                                                v1843[0] = v1418;
                                                v1843[1] = v1418;
                                                if ( v1416 == 4 )
                                                {
                                                  v1690 = *v1418;
                                                  if ( v1690 >= 0 && v1417 > 1 )
                                                  {
                                                    for ( v1844[0] = v1415;
                                                          (int)RtlULongLongAdd(v1415, 4LL, v1844) >= 0
                                                       && (int)RtlULongLongAdd(v1844[0], *v1415, v1844) >= 0;
                                                          v1415 = (unsigned int *)v1844[0] )
                                                    {
                                                      if ( v1419 != -1 )
                                                      {
                                                        v1420 = *(_DWORD *)v1844[0];
                                                        if ( (int)RtlULongLongAdd(v1844[0], 4LL, v1844) >= 0 )
                                                        {
                                                          v1421 = (_QWORD *)v1844[0];
                                                          v1727[2] = v1420;
                                                          if ( !v1420 )
                                                            v1421 = 0LL;
                                                          v1844[0] = v1421;
                                                          v1844[1] = v1421;
                                                          if ( v1420 == 8 )
                                                            v1844[2] = *v1421;
                                                        }
                                                        goto LABEL_1943;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_1943;
                                            }
                                          }
                                        }
                                        goto LABEL_1942;
                                      }
                                      if ( !v1272 )
                                      {
                                        v1151 = -2147024809;
                                        v1140 = 0LL;
                                        v1143 = 0LL;
                                        goto LABEL_1897;
                                      }
                                      v1878[0] = dwBytese;
                                      v1880 = v1711;
                                      v1879 = v1251;
                                      v1878[1] = v1272;
                                      v1881 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                      {
                                        v1280 = GetProcAddress(hModule, "NtQuerySystemInformation");
                                        if ( v1280 )
                                        {
                                          v1281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1280)(134LL, v1878);
                                          v1277 = v1711;
                                          v1151 = v1281 | 0x10000000;
                                          if ( v1281 >= 0 )
                                            v1277 = v1880;
                                          LODWORD(v1711) = v1277;
                                          goto LABEL_1747;
                                        }
                                        v1276 = GetLastError();
                                        v1151 = v1276;
                                        if ( v1276 <= 0 )
                                        {
LABEL_1736:
                                          v1277 = v1711;
                                          if ( v1151 >= 0 )
                                          {
                                            v1151 = -2147467259;
                                            goto LABEL_1738;
                                          }
LABEL_1747:
                                          if ( v1151 == -805306333 )
                                          {
                                            v1151 = -2147024774;
                                            goto LABEL_1749;
                                          }
LABEL_1738:
                                          if ( v1151 >= 0 )
                                          {
                                            v1278 = 0LL;
                                            if ( v1277 < 4 )
                                            {
                                              v1279 = -1073741762;
LABEL_1806:
                                              v1140 = 0LL;
LABEL_1807:
                                              v1151 = v1279 | 0x10000000;
                                              if ( v1151 >= 0 )
                                              {
                                                v1838 = 0LL;
                                                v1837 = 0LL;
                                                if ( !v1140 )
                                                {
                                                  v1151 = -805306355;
                                                  v1143 = 0LL;
                                                  goto LABEL_1896;
                                                }
                                                v1315 = (unsigned __int8 *)*((_QWORD *)v1140 + 1);
                                                v1575 = (SIZE_T)v1315;
                                                if ( !v1315 || (v1316 = *(unsigned int *)v1140, !(_DWORD)v1316) )
                                                {
                                                  v1151 = -805306355;
                                                  v1143 = 0LL;
                                                  goto LABEL_1895;
                                                }
                                                v1317 = v1316 - 8;
                                                v1480 = (LPVOID)(v1316 - 8);
                                                v1318 = (void *)WlSecureDesktop_midl_user_allocate(v1316 - 8);
                                                v1619 = v1318;
                                                v1143 = v1318;
                                                if ( v1318 )
                                                {
                                                  v1319 = 0;
                                                  v1926 = 0x7F1137FAB69605ELL;
                                                  v1739 = 0;
                                                  v1320 = v1315;
                                                  v1321 = v1318;
                                                  v1322 = 0;
                                                  v1323 = v1317 & 7;
                                                  if ( (v1317 & 7) != 0 )
                                                  {
                                                    v1725 = -1;
                                                    v1324 = 0;
                                                    v1325 = 0;
                                                    v1326 = 56;
                                                    do
                                                    {
                                                      v1327 = *v1320++;
                                                      if ( v1322 >= 4 )
                                                        v1324 |= v1327 << v1326;
                                                      else
                                                        v1325 |= v1327 << (v1326 - 32);
                                                      ++v1322;
                                                      v1326 -= 8;
                                                    }
                                                    while ( v1322 < (int)v1323 );
                                                    v1612 = v1324;
                                                    v1540 = v1325;
                                                    v1328 = v1324 ^ 0x699A899C;
                                                    v1322 = v1325 ^ 0x92F65A5;
                                                    v1725 = v1328;
                                                    v1739 = v1325 ^ 0x92F65A5;
                                                    v1329 = 0;
                                                    if ( (v1317 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v1329 >= 4 )
                                                        {
                                                          v1328 = __ROL4__(v1328, 8);
                                                          v1330 = v1328;
                                                        }
                                                        else
                                                        {
                                                          v1322 = __ROL4__(v1322, 8);
                                                          v1330 = v1322;
                                                        }
                                                        ++v1329;
                                                        *v1321++ = v1330;
                                                      }
                                                      while ( v1329 < (int)v1323 );
                                                      v1322 = v1739;
                                                      v1328 = v1725;
                                                      v1140 = v1512;
                                                    }
                                                    if ( v1323 <= 4 )
                                                    {
                                                      v1331 = 0;
                                                      v1725 = 0;
                                                      if ( v1323 < 4 )
                                                      {
                                                        v1322 = (unsigned int)v1322 >> (8 * (4 - v1323)) << (8 * (4 - v1323));
                                                        v1739 = v1322;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1331 = v1328 >> (8 * (8 - v1323)) << (8 * (8 - v1323));
                                                      v1725 = v1331;
                                                    }
                                                    v1315 = (unsigned __int8 *)v1575;
                                                  }
                                                  else
                                                  {
                                                    v1540 = 0;
                                                    v1331 = 0;
                                                    v1725 = 0;
                                                  }
                                                  if ( v1317 >> 3 )
                                                  {
                                                    v1332 = HIDWORD(v1926);
                                                    v1333 = v1321 + 7;
                                                    v1334 = v1317 >> 3;
                                                    v1335 = v1320 + 2;
                                                    v1336 = v1540;
                                                    v1549 = WORD2(v1926);
                                                    v1468 = WORD1(v1926);
                                                    v1337 = HIWORD(HIDWORD(v1926));
                                                    do
                                                    {
                                                      v1338 = *(v1335 - 1);
                                                      v1339 = *(v1335 - 2);
                                                      v1340 = v1335[2];
                                                      v1335 += 8;
                                                      v1341 = *(v1335 - 7) | ((*(v1335 - 8) | ((v1338 | (v1339 << 8)) << 8)) << 8);
                                                      v1342 = v1341 ^ v1322;
                                                      v1343 = *(v1335 - 3) | ((*(v1335 - 4) | ((*(v1335 - 5) | (v1340 << 8)) << 8)) << 8);
                                                      v1344 = v1342 ^ v1343 ^ v1331 ^ v1332 ^ 0xAB69605E;
                                                      v1345 = (__ROL4__(v1344, 10)
                                                             + v1549 * __ROL4__(v1344 + 1419157410, 5)) ^ v1342;
                                                      v1346 = (WORD1(v1926) * __ROR4__(v1332 + v1345, 9)
                                                             - __ROL4__(v1345, 2)) ^ v1344;
                                                      v1347 = (24670 * (v1346 - v1549) - (v1346 >> 13)) ^ v1345;
                                                      v1348 = (v1337 * __ROL4__(WORD1(v1926) ^ v1347, 6)
                                                             - __ROL4__(v1347, 2)) ^ v1346;
                                                      v1349 = (v1332 - (v1348 ^ 0xAB69605E)) ^ v1347;
                                                      v1350 = (v1468 * (v1549 ^ v1349)) ^ __ROR4__(v1349, 6) ^ v1348;
                                                      v1351 = (__ROL4__(v1350, 2) + 24670 * __ROR4__(v1332 + v1350, 15)) ^ v1349;
                                                      v1352 = (v1337 * __ROR4__(v1351 + 1419157410, 14)
                                                             - __ROL4__(v1351, 8)) ^ v1350;
                                                      v1353 = __ROR4__(v1352, 10) ^ (v1549
                                                                                   * __ROR4__(v1352 ^ 0xAB69605E, 12)) ^ v1351;
                                                      v1354 = (v1353 >> 10) ^ (WORD1(v1926) * (v1353 ^ v1337)) ^ v1352;
                                                      v1355 = (v1337 * (__ROR4__(~v1354, 5) + 24670)) ^ v1353;
                                                      v1356 = (v1355 - v1337) ^ 0xAB69605E ^ v1354;
                                                      v1357 = ((v1356 >> 2) + v1549 * __ROL4__(v1337 ^ v1356, 2)) ^ v1355;
                                                      v1358 = (__ROL4__(v1357, 7)
                                                             + WORD1(v1926) * __ROR4__(v1357 - v1332, 6)) ^ v1356;
                                                      v1359 = (24670 * (v1549 ^ v1358) + __ROR4__(v1358, 9)) ^ v1357;
                                                      v1360 = (__ROL4__(v1359, 7)
                                                             + v1337 * __ROL4__(WORD1(v1926) ^ v1359, 5)) ^ v1358;
                                                      v1361 = v1360 ^ v1332 ^ 0xAB69605E ^ v1359;
                                                      v1362 = (v1549 * (__ROR4__(v1361, 3) - WORD1(v1926))) ^ v1360;
                                                      v1333 += 8;
                                                      v1363 = (24670 * __ROR4__(v1362 - v1332, 1) - __ROR4__(v1362, 6)) ^ v1361;
                                                      v1364 = (__ROL4__(v1363, 14)
                                                             + v1337 * __ROL4__(v1363 - 1419157410, 3)) ^ v1362;
                                                      v1365 = (v1549 * __ROL4__(v1364 - 1419157410, 15)
                                                             - __ROR4__(v1364, 14)) ^ v1363;
                                                      v1366 = (v1365 >> 3) ^ (WORD1(v1926) * (v1365 ^ 0x605E)) ^ v1364;
                                                      v1725 = v1612 ^ v1366;
                                                      v1612 = v1343;
                                                      v1367 = v1336 ^ __ROL4__(v1366, 2) ^ (24670
                                                                                          * __ROL4__(v1366 ^ v1332, 4));
                                                      v1336 = v1341;
                                                      v1739 = v1367 ^ v1365;
                                                      *(v1333 - 12) = v1367 ^ v1365;
                                                      v1739 = __ROR4__(v1739, 8);
                                                      *(v1333 - 8) = v1725;
                                                      v1725 = __ROR4__(v1725, 8);
                                                      *(v1333 - 13) = v1739;
                                                      v1739 = __ROR4__(v1739, 8);
                                                      *(v1333 - 9) = v1725;
                                                      v1725 = __ROR4__(v1725, 8);
                                                      *(v1333 - 14) = v1739;
                                                      v1739 = __ROR4__(v1739, 8);
                                                      *(v1333 - 10) = v1725;
                                                      v1725 = __ROR4__(v1725, 8);
                                                      *(v1333 - 15) = v1739;
                                                      *(v1333 - 11) = v1725;
                                                      v1322 = __ROR4__(v1739, 8);
                                                      v1331 = __ROR4__(v1725, 8);
                                                      v1739 = v1322;
                                                      v1725 = v1331;
                                                      --v1334;
                                                    }
                                                    while ( v1334 );
                                                    v91 = v1593;
                                                    v1317 = (unsigned __int64)v1480;
                                                    v1143 = v1619;
                                                    v1319 = 0;
                                                    v1315 = (unsigned __int8 *)v1575;
                                                    v1140 = v1512;
                                                  }
                                                  v1368 = 0LL;
                                                  if ( v1317 )
                                                  {
                                                    if ( v1317 >= 0x20 )
                                                    {
                                                      v1369 = 0LL;
                                                      v1370 = 0LL;
                                                      do
                                                      {
                                                        v1369 = _mm_xor_si128(
                                                                  _mm_loadu_si128((const __m128i *)((char *)v1143 + v1368)),
                                                                  v1369);
                                                        v1371 = _mm_loadu_si128((const __m128i *)((char *)v1143
                                                                                                + v1368
                                                                                                + 16));
                                                        v1368 += 32LL;
                                                        v1372 = _mm_xor_si128(v1371, v1370);
                                                        v1370 = v1372;
                                                      }
                                                      while ( v1368 < (v1317 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                      v1373 = _mm_xor_si128(v1369, v1372);
                                                      v1374 = _mm_xor_si128(v1373, _mm_srli_si128(v1373, 8));
                                                      v1375 = _mm_xor_si128(v1374, _mm_srli_si128(v1374, 4));
                                                      v1376 = _mm_xor_si128(v1375, _mm_srli_si128(v1375, 2));
                                                      v1319 = _mm_cvtsi128_si32(_mm_xor_si128(v1376, _mm_srli_si128(v1376, 1)));
                                                    }
                                                    for ( ; v1368 < v1317; ++v1368 )
                                                      v1319 ^= *((_BYTE *)v1143 + v1368);
                                                  }
                                                  if ( v1319 == *(_QWORD *)&v1315[v1317] )
                                                  {
                                                    v1838 = v1317;
                                                    v1151 = 0x10000000;
                                                    v1560 = (unsigned __int16 *)v1143;
                                                    v1837 = 0LL;
                                                    HIDWORD(v1711) = v1317;
LABEL_1848:
                                                    if ( v1151 < 0 )
                                                    {
LABEL_1895:
                                                      v1272 = (WCHAR *)lpModuleNamek;
                                                      goto LABEL_1896;
                                                    }
                                                    v1726[0] = 0;
                                                    v1839 = v1143;
                                                    if ( (unsigned int)v1317 < 4 )
                                                      goto LABEL_1854;
                                                    v1499 = *v1143;
                                                    v1379 = RtlULongLongAdd(v1143, 4LL, &v1839);
                                                    if ( v1379 < 0 )
                                                      goto LABEL_1890;
                                                    v1379 = RtlUIntAdd(0LL, 4LL, v1726);
                                                    if ( v1379 < 0 )
                                                      goto LABEL_1890;
                                                    if ( (unsigned int)(v1317 - v1726[0]) < 4 )
                                                    {
                                                      v1379 = -1073741762;
LABEL_1890:
                                                      v1151 = v1379 | 0x10000000;
                                                      goto LABEL_1895;
                                                    }
                                                    v1380 = *(unsigned int *)v1839;
                                                    v1379 = RtlULongLongAdd(v1839, 4LL, &v1839);
                                                    if ( v1379 < 0 )
                                                      goto LABEL_1890;
                                                    v1379 = RtlUIntAdd(v1381, 4LL, v1726);
                                                    if ( v1379 < 0 )
                                                      goto LABEL_1890;
                                                    if ( (int)v1317 - v1726[0] < (unsigned int)v1380 )
                                                    {
                                                      v1379 = -1073741762;
                                                      goto LABEL_1890;
                                                    }
                                                    v1379 = RtlUIntAdd(v1726[0], (unsigned int)v1380, v1726);
                                                    if ( v1379 < 0 )
                                                      goto LABEL_1890;
                                                    v1383 = (unsigned int)v1317;
                                                    v1384 = v1839;
                                                    if ( (char *)v1143 + v1383 < (char *)v1839 + v1380
                                                      || (unsigned __int64)v1143 + v1383 - v1380 - (_QWORD)v1839 >= 8 )
                                                    {
LABEL_1854:
                                                      v1379 = -1073741762;
                                                      goto LABEL_1890;
                                                    }
                                                    v1385 = 0;
                                                    v1386 = 0LL;
                                                    v1541 = 0;
                                                    v1379 = 0;
                                                    if ( v1839 )
                                                    {
                                                      v1379 = RtlULongLongAdd(v1839, v1380, &v1840);
                                                      if ( v1379 < 0 )
                                                      {
LABEL_1886:
                                                        if ( v1379 >= 0 && v1382 != (_DWORD)v1863 )
                                                          v1379 = -1073741762;
                                                        goto LABEL_1889;
                                                      }
                                                      v1388 = v1840;
                                                      if ( (unsigned __int64)v1384 < v1840 )
                                                      {
                                                        while ( 1 )
                                                        {
                                                          v1379 = RtlULongLongAdd(v1387, 4LL, &v1841);
                                                          if ( v1379 < 0 )
                                                            break;
                                                          if ( v1841 > v1390 )
                                                            goto LABEL_1874;
                                                          v1391 = RtlUIntAdd(4LL, *v1389, v1727);
                                                          v1379 = v1391;
                                                          if ( v1391 >= 0 )
                                                            v1393 = v1727[0];
                                                          v1726[1] = v1393;
                                                          if ( v1391 < 0 )
                                                            break;
                                                          v1379 = RtlULongLongAdd(v1392, v1393, &v1842);
                                                          if ( v1379 < 0 )
                                                            break;
                                                          v1387 = v1842;
                                                          if ( v1842 > v1388 )
                                                          {
LABEL_1874:
                                                            v1143 = v1560;
                                                            v1379 = -1073741811;
                                                            goto LABEL_1889;
                                                          }
                                                          v1385 = ++v1541;
                                                          if ( v1842 >= v1388 )
                                                          {
                                                            v1382 = v1499;
                                                            goto LABEL_1876;
                                                          }
                                                        }
                                                        v1382 = v1499;
                                                        v1143 = v1560;
                                                        goto LABEL_1886;
                                                      }
                                                      v1385 = 0;
LABEL_1876:
                                                      v58 = v1387 == v1388;
                                                      v1143 = v1560;
                                                      if ( !v58 )
                                                      {
                                                        v1379 = -1073741811;
LABEL_1889:
                                                        v1140 = v1512;
                                                        goto LABEL_1890;
                                                      }
                                                    }
                                                    if ( (_DWORD)v1380 )
                                                    {
                                                      v1394 = GetProcessHeap();
                                                      v1395 = HeapAlloc(v1394, 8u, v1380);
                                                      v1382 = v1499;
                                                      v1386 = v1395;
                                                      v1143 = v1560;
                                                      if ( !v1395 )
                                                      {
                                                        v1379 = -1073741801;
                                                        goto LABEL_1886;
                                                      }
                                                      v1385 = v1541;
                                                      v1379 = 0;
                                                    }
                                                    if ( v1384 )
                                                    {
                                                      memcpy_0(v1386, v1384, v1380);
                                                      v1385 = v1541;
                                                      v1382 = v1499;
                                                      v1143 = v1560;
                                                    }
                                                    v1864 = v1386;
                                                    v1863 = __PAIR64__(v1380, v1385);
                                                    goto LABEL_1886;
                                                  }
                                                  MemoryFree(v1143);
                                                }
                                                v1377 = v1837;
                                                v1151 = -805306367;
                                                if ( v1837 )
                                                {
                                                  v1378 = GetProcessHeap();
                                                  HeapFree(v1378, 0, v1377);
                                                  v1837 = 0LL;
                                                }
                                                LODWORD(v1317) = HIDWORD(v1711);
                                                v1143 = 0LL;
                                                goto LABEL_1848;
                                              }
                                              goto LABEL_1750;
                                            }
                                            v1282 = *(unsigned int *)v1272;
                                            v1283 = (unsigned int *)(v1272 + 2);
                                            v1498 = *(_DWORD *)v1272;
                                            if ( v1272 + 2 < v1272 )
                                              goto LABEL_1803;
                                            if ( v1277 - 4 < (unsigned int)v1282 )
                                            {
                                              v1279 = -1073741762;
                                              goto LABEL_1806;
                                            }
                                            v1284 = (unsigned int *)((char *)v1283 + v1282);
                                            v1574 = *(unsigned int *)v1272;
                                            v1479 = (char *)v1283 + v1282;
                                            if ( (unsigned int *)((char *)v1283 + v1282) < v1283
                                              || (unsigned int)v1282 >= 0xFFFFFFFC )
                                            {
LABEL_1803:
                                              v1279 = -1073741675;
                                              goto LABEL_1806;
                                            }
                                            if ( v1277 - ((_DWORD)v1282 + 4) < 4 )
                                            {
                                              v1279 = -1073741762;
                                              goto LABEL_1806;
                                            }
                                            v1285 = *v1284;
                                            v1286 = v1284 + 1;
                                            if ( v1284 + 1 < v1284 )
                                              goto LABEL_1802;
                                            v1287 = v1282 + 8;
                                            if ( (int)v1282 + 8 < (unsigned int)(v1282 + 4) )
                                              goto LABEL_1802;
                                            if ( v1277 - v1287 >= (unsigned int)v1285 )
                                            {
                                              v1288 = (unsigned int *)((char *)v1286 + v1285);
                                              if ( (unsigned int *)((char *)v1286 + v1285) < v1286 )
                                                goto LABEL_1802;
                                              v1289 = v1285 + v1287;
                                              if ( (unsigned int)v1285 + v1287 < v1287 )
                                                goto LABEL_1802;
                                              if ( v1277 - v1289 >= 4 )
                                              {
                                                v1290 = *v1288;
                                                v1619 = v1288 + 1;
                                                if ( v1288 + 1 < v1288 )
                                                  goto LABEL_1802;
                                                v1291 = v1289 + 4;
                                                if ( v1289 + 4 < v1289 )
                                                  goto LABEL_1802;
                                                if ( v1277 - v1291 >= (unsigned int)v1290 )
                                                {
                                                  if ( v1291 + (unsigned int)v1290 >= v1291 )
                                                  {
                                                    if ( v1277 == v1291 + (_DWORD)v1290
                                                      && (unsigned int)(v1285 + v1290 + v1282) + 12LL == v1277 )
                                                    {
                                                      v1292 = GetProcessHeap();
                                                      v1293 = HeapAlloc(v1292, 8u, 0x30uLL);
                                                      if ( !v1293 )
                                                      {
                                                        v1279 = -1073741801;
LABEL_1792:
                                                        if ( v1279 >= 0 )
                                                        {
                                                          v1272 = (WCHAR *)lpModuleNamek;
                                                          v1140 = v1278;
                                                          v1512 = v1278;
                                                          goto LABEL_1807;
                                                        }
                                                        if ( v1278 )
                                                        {
                                                          v1308 = (void *)*((_QWORD *)v1278 + 1);
                                                          if ( v1308 )
                                                          {
                                                            v1309 = GetProcessHeap();
                                                            HeapFree(v1309, 0, v1308);
                                                            *((_QWORD *)v1278 + 1) = 0LL;
                                                          }
                                                          v1310 = (void *)*((_QWORD *)v1278 + 3);
                                                          if ( v1310 )
                                                          {
                                                            v1311 = GetProcessHeap();
                                                            HeapFree(v1311, 0, v1310);
                                                            *((_QWORD *)v1278 + 3) = 0LL;
                                                          }
                                                          v1312 = (void *)*((_QWORD *)v1278 + 5);
                                                          if ( v1312 )
                                                          {
                                                            v1313 = GetProcessHeap();
                                                            HeapFree(v1313, 0, v1312);
                                                            *((_QWORD *)v1278 + 5) = 0LL;
                                                          }
                                                          v1314 = GetProcessHeap();
                                                          HeapFree(v1314, 0, v1278);
                                                        }
                                                        goto LABEL_1805;
                                                      }
                                                      if ( lpModuleNamek == (LPCWSTR)-4LL )
                                                      {
                                                        *(_DWORD *)v1293 = 0;
                                                        v1293[1] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v1293 = v1498;
                                                        v1294 = GetProcessHeap();
                                                        v1295 = HeapAlloc(v1294, 8u, v1574);
                                                        if ( !v1295 )
                                                          goto LABEL_1783;
                                                        v1293[1] = v1295;
                                                        memcpy_0(v1295, lpModuleNamek + 2, v1574);
                                                      }
                                                      if ( v1479 == (char *)-4LL )
                                                      {
                                                        *((_DWORD *)v1293 + 4) = 0;
                                                        v1293[3] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v1293 + 4) = v1285;
                                                        v1296 = GetProcessHeap();
                                                        v1297 = HeapAlloc(v1296, 8u, v1285);
                                                        if ( !v1297 )
                                                          goto LABEL_1783;
                                                        v1293[3] = v1297;
                                                        memcpy_0(v1297, v1479 + 4, v1285);
                                                      }
                                                      v1298 = v1619;
                                                      if ( !v1619 )
                                                      {
                                                        *((_DWORD *)v1293 + 8) = 0;
                                                        v1293[5] = 0LL;
                                                        goto LABEL_1791;
                                                      }
                                                      *((_DWORD *)v1293 + 8) = v1290;
                                                      v1299 = GetProcessHeap();
                                                      v1300 = HeapAlloc(v1299, 8u, v1290);
                                                      if ( v1300 )
                                                      {
                                                        v1293[5] = v1300;
                                                        memcpy_0(v1300, v1298, v1290);
LABEL_1791:
                                                        v1278 = (unsigned __int16 *)v1293;
                                                        v1279 = 0;
                                                        goto LABEL_1792;
                                                      }
LABEL_1783:
                                                      v1301 = (void *)v1293[1];
                                                      if ( v1301 )
                                                      {
                                                        v1302 = GetProcessHeap();
                                                        HeapFree(v1302, 0, v1301);
                                                        v1293[1] = 0LL;
                                                      }
                                                      v1303 = (void *)v1293[3];
                                                      if ( v1303 )
                                                      {
                                                        v1304 = GetProcessHeap();
                                                        HeapFree(v1304, 0, v1303);
                                                        v1293[3] = 0LL;
                                                      }
                                                      v1305 = (void *)v1293[5];
                                                      if ( v1305 )
                                                      {
                                                        v1306 = GetProcessHeap();
                                                        HeapFree(v1306, 0, v1305);
                                                        v1293[5] = 0LL;
                                                      }
                                                      v1307 = GetProcessHeap();
                                                      HeapFree(v1307, 0, v1293);
                                                      v1279 = -1073741801;
                                                      goto LABEL_1792;
                                                    }
                                                    goto LABEL_1804;
                                                  }
LABEL_1802:
                                                  v1279 = -1073741675;
LABEL_1805:
                                                  v1272 = (WCHAR *)lpModuleNamek;
                                                  goto LABEL_1806;
                                                }
                                              }
                                            }
LABEL_1804:
                                            v1279 = -1073741762;
                                            goto LABEL_1805;
                                          }
LABEL_1749:
                                          v1140 = 0LL;
LABEL_1750:
                                          v1143 = 0LL;
                                          goto LABEL_1896;
                                        }
                                      }
                                      else
                                      {
                                        v1276 = GetLastError();
                                        v1151 = v1276;
                                        if ( v1276 <= 0 )
                                          goto LABEL_1736;
                                      }
                                      v1151 = (unsigned __int16)v1276 | 0x80070000;
                                      goto LABEL_1736;
                                    }
LABEL_1721:
                                    v1140 = 0LL;
                                    v1143 = 0LL;
                                    v1272 = 0LL;
LABEL_1896:
                                    v1252 = dwBytese;
                                    goto LABEL_1897;
                                  }
                                  v1133 = (unsigned int *)v1850;
                                  v1821 = (unsigned int *)v1850;
                                  if ( v1132 )
                                  {
                                    while ( (int)RtlUIntAdd(4LL, *v1133, &v1724) >= 0 )
                                    {
                                      v1705 = v1724;
                                      if ( (int)RtlULongLongAdd(v1134, v1724, &v1821) < 0 )
                                        break;
                                      v1133 = v1821;
                                      if ( v1135 + 1 >= v1132 )
                                        goto LABEL_1578;
                                    }
                                    goto LABEL_1943;
                                  }
LABEL_1578:
                                  if ( (int)RtlULongLongAdd(v1133, 4LL, &v1848) >= 0
                                    && v1136 + 3 <= (_DWORD *)((char *)v1850 + HIDWORD(v1849)) )
                                  {
                                    v1137 = v1848;
                                    *v1136 = 8;
                                    *v1137 = v1820;
                                    goto LABEL_1581;
                                  }
LABEL_1943:
                                  v1104 = v1611;
                                  goto LABEL_1944;
                                }
                              }
                            }
LABEL_1942:
                            v4 = 4LL;
                            goto LABEL_1943;
                          }
                        }
LABEL_1587:
                        v4 = v1113;
                        goto LABEL_1943;
                      }
LABEL_1952:
                      v1428 = v1685;
                      v1727[3] = v1687;
                      v1753 = v1576;
                      v1619 = 0LL;
                      goto LABEL_1954;
                    }
                    v1585 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20F8[0])(
                                                    0LL,
                                                    0LL,
                                                    1027LL);
                    v512 = v1585;
                    if ( !v1585 )
                    {
                      GetLastError();
                      goto LABEL_1532;
                    }
                    v513 = ((__int64 (*)(void))off_1400B2098[0])();
                    v514 = g_WarbirdNotificationInformation;
                    g_WarbirdPaintInitTime = v513;
                    v1485 = g_WarbirdNotificationInformation;
                    memset_0(&v1911, 0, 0x70uLL);
                    v1610 = 0LL;
                    v1855 = 0LL;
                    v1856 = 0LL;
                    v1676 = 1;
                    memset_0(v1946, 0, 0x2CuLL);
                    dwBytesc = 0LL;
                    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                      ;
                    v515 = g_WarbirdSecureFunctionsRefCount;
                    if ( g_WarbirdSecureFunctionsRefCount )
                      goto LABEL_803;
                    v1462 = 0;
                    v1455 = 0;
                    v1793 = 0LL;
                    v1794 = 0LL;
                    v516 = WlSecureDesktop_midl_user_allocate(824LL);
                    v517 = (_BYTE *)v516;
                    if ( v516 )
                    {
                      v518 = 0;
                      v1678 = 0;
                      v1677 = 0;
                      v519 = v516 + 7;
                      v520 = 0;
                      v521 = (char *)&unk_1400958F2;
                      v522 = -1;
                      v523 = 0;
                      v524 = 103LL;
                      do
                      {
                        v525 = (unsigned __int8)*(v521 - 1);
                        v526 = (unsigned __int8)*(v521 - 2);
                        v527 = (unsigned __int8)v521[2];
                        v521 += 8;
                        v528 = (unsigned __int8)*(v521 - 7) | (((unsigned __int8)*(v521 - 8) | ((v525 | (v526 << 8)) << 8)) << 8);
                        v529 = v528 ^ v523;
                        v530 = (unsigned __int8)*(v521 - 3) | (((unsigned __int8)*(v521 - 4) | (((unsigned __int8)*(v521 - 5) | (v527 << 8)) << 8)) << 8);
                        v531 = v518 ^ v530 ^ v529 ^ 0xAC987321;
                        v532 = (__ROL4__(v531, 10) + 4991 * __ROL4__(v531 + 1419157410, 5)) ^ v529;
                        v533 = (43881 * __ROR4__(v532 + 133239679, 9) - __ROL4__(v532, 2)) ^ v531;
                        v534 = (24670 * v533 - (v533 >> 13) - 123127970) ^ v532;
                        v535 = (2033 * __ROL4__(v534 ^ 0xAB69, 6) - __ROL4__(v534, 2)) ^ v533;
                        v536 = (133239679 - (v535 ^ 0xAB69605E)) ^ v534;
                        v537 = (43881 * (v536 ^ 0x137F)) ^ __ROR4__(v536, 6) ^ v535;
                        v538 = (__ROL4__(v537, 2) + 24670 * __ROR4__(v537 + 133239679, 15)) ^ v536;
                        v539 = (2033 * __ROR4__(v538 + 1419157410, 14) - __ROL4__(v538, 8)) ^ v537;
                        v540 = __ROR4__(v539, 10) ^ (4991 * __ROR4__(v539 ^ 0xAB69605E, 12)) ^ v538;
                        v541 = v539 ^ (v540 >> 10) ^ (43881 * (v540 ^ 0x7F1));
                        v542 = (2033 * (__ROR4__(~v541, 5) + 24670)) ^ v540;
                        v543 = v541 ^ (v542 - 2033) ^ 0xAB69605E;
                        v544 = ((v543 >> 2) + 4991 * __ROL4__(v541 ^ (v542 - 2033) ^ 0xAB6967AF, 2)) ^ v542;
                        v545 = (__ROL4__(v544, 7) + 43881 * __ROR4__(v544 - 133239679, 6)) ^ v543;
                        v546 = (24670 * (v545 ^ 0x137F) + __ROR4__(v545, 9)) ^ v544;
                        v547 = (__ROL4__(v546, 7) + 2033 * __ROL4__(v546 ^ 0xAB69, 5)) ^ v545;
                        v548 = v547 ^ v546 ^ 0xAC987321;
                        v549 = (4991 * __ROR4__(v548, 3) - 219010071) ^ v547;
                        v550 = (24670 * __ROR4__(v549 - 133239679, 1) - __ROR4__(v549, 6)) ^ v548;
                        v551 = (__ROL4__(v550, 14) + 2033 * __ROL4__(v550 - 1419157410, 3)) ^ v549;
                        v552 = (4991 * __ROL4__(v551 - 1419157410, 15) - __ROR4__(v551, 14)) ^ v550;
                        v519 += 8LL;
                        v553 = (v552 >> 3) ^ (43881 * (v552 ^ 0x605E)) ^ v551;
                        v1677 = v522 ^ v553;
                        v522 = v530;
                        v554 = v520 ^ __ROL4__(v553, 2) ^ (24670 * __ROL4__(v553 ^ 0x7F1137F, 4));
                        v520 = v528;
                        v1678 = v554 ^ v552;
                        *(_BYTE *)(v519 - 12) = v554 ^ v552;
                        v1678 = __ROR4__(v1678, 8);
                        *(_BYTE *)(v519 - 8) = v1677;
                        v1677 = __ROR4__(v1677, 8);
                        *(_BYTE *)(v519 - 13) = v1678;
                        v1678 = __ROR4__(v1678, 8);
                        *(_BYTE *)(v519 - 9) = v1677;
                        v1677 = __ROR4__(v1677, 8);
                        *(_BYTE *)(v519 - 14) = v1678;
                        v1678 = __ROR4__(v1678, 8);
                        *(_BYTE *)(v519 - 10) = v1677;
                        v1677 = __ROR4__(v1677, 8);
                        *(_BYTE *)(v519 - 15) = v1678;
                        *(_BYTE *)(v519 - 11) = v1677;
                        v523 = __ROR4__(v1678, 8);
                        v518 = __ROR4__(v1677, 8);
                        v1678 = v523;
                        v1677 = v518;
                        --v524;
                      }
                      while ( v524 );
                      v514 = v1485;
                      v555 = 0LL;
                      v91 = v1593;
                      v556 = 0LL;
                      v557 = 0LL;
                      v558 = 0;
                      do
                      {
                        v556 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v517[v555]), v556);
                        v559 = _mm_loadu_si128((const __m128i *)&v517[v555 + 16]);
                        v555 += 32LL;
                        v560 = _mm_xor_si128(v559, v557);
                        v557 = v560;
                      }
                      while ( v555 < 0x320 );
                      v561 = _mm_xor_si128(v560, v556);
                      v562 = _mm_xor_si128(v561, _mm_srli_si128(v561, 8));
                      v563 = _mm_xor_si128(v562, _mm_srli_si128(v562, 4));
                      v564 = _mm_xor_si128(v563, _mm_srli_si128(v563, 2));
                      for ( k = _mm_cvtsi128_si32(_mm_xor_si128(v564, _mm_srli_si128(v564, 1))); v555 < 0x338; ++v555 )
                        k ^= v517[v555];
                      if ( k == 64LL )
                      {
                        v1793 = v517;
                        v1794 = 824LL;
                        v517[823] = 0;
                        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                        if ( !*v517 )
                        {
LABEL_794:
                          if ( v1793 )
                          {
                            v577 = GetProcessHeap();
                            HeapFree(v577, 0, v1793);
                          }
                          if ( v558 < 0 )
                          {
                            v578 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                            v579 = 4LL;
                            do
                            {
                              if ( *v578 )
                                FreeLibrary(*v578);
                              v578 += 3;
                              --v579;
                            }
                            while ( v579 );
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            qword_1400B20D0 = 0LL;
                            WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                            off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            v512 = v1585;
                            off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_804:
                            v1463 = 0;
                            v1529 = 0;
                            _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                            v1983 = 0;
                            v1871 = 0LL;
                            v1872 = 0LL;
                            v1873 = 0LL;
                            v1865 = 0LL;
                            v1866 = 0LL;
                            v1984 = 0;
                            v1795 = 0LL;
                            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                              ;
                            v580 = g_WarbirdSecureFunctionsRefCount;
                            if ( g_WarbirdSecureFunctionsRefCount )
                              goto LABEL_850;
                            v1456 = 0;
                            v1445 = 0;
                            v1796 = 0LL;
                            v1797 = 0LL;
                            v581 = WlSecureDesktop_midl_user_allocate(824LL);
                            lpModuleNamec = (WCHAR *)v581;
                            if ( v581 )
                            {
                              v582 = v581 + 7;
                              v583 = -1;
                              v584 = (char *)&unk_1400958F2;
                              v585 = 0;
                              v1679 = 0;
                              v586 = 0;
                              v1680 = 0;
                              v587 = 0;
                              v588 = 103LL;
                              do
                              {
                                v589 = (unsigned __int8)*(v584 - 1);
                                v590 = (unsigned __int8)*(v584 - 2);
                                v591 = (unsigned __int8)v584[2];
                                v584 += 8;
                                v592 = (unsigned __int8)*(v584 - 7) | (((unsigned __int8)*(v584 - 8) | ((v589 | (v590 << 8)) << 8)) << 8);
                                v593 = v592 ^ v587;
                                v594 = (unsigned __int8)*(v584 - 3) | (((unsigned __int8)*(v584 - 4) | (((unsigned __int8)*(v584 - 5) | (v591 << 8)) << 8)) << 8);
                                v595 = v593 ^ v594 ^ v586 ^ 0xAC987321;
                                v596 = (__ROL4__(v595, 10) + 4991 * __ROL4__(v595 + 1419157410, 5)) ^ v593;
                                v597 = (43881 * __ROR4__(v596 + 133239679, 9) - __ROL4__(v596, 2)) ^ v595;
                                v598 = (24670 * v597 - (v597 >> 13) - 123127970) ^ v596;
                                v599 = (2033 * __ROL4__(v598 ^ 0xAB69, 6) - __ROL4__(v598, 2)) ^ v597;
                                v600 = (133239679 - (v599 ^ 0xAB69605E)) ^ v598;
                                v601 = (43881 * (v600 ^ 0x137F)) ^ __ROR4__(v600, 6) ^ v599;
                                v602 = (__ROL4__(v601, 2) + 24670 * __ROR4__(v601 + 133239679, 15)) ^ v600;
                                v603 = (2033 * __ROR4__(v602 + 1419157410, 14) - __ROL4__(v602, 8)) ^ v601;
                                v604 = __ROR4__(v603, 10) ^ (4991 * __ROR4__(v603 ^ 0xAB69605E, 12)) ^ v602;
                                v605 = (v604 >> 10) ^ (43881 * (v604 ^ 0x7F1)) ^ v603;
                                v606 = (2033 * (__ROR4__(~v605, 5) + 24670)) ^ v604;
                                v607 = v605 ^ (v606 - 2033) ^ 0xAB69605E;
                                v608 = ((v607 >> 2) + 4991 * __ROL4__(v605 ^ (v606 - 2033) ^ 0xAB6967AF, 2)) ^ v606;
                                v609 = (__ROL4__(v608, 7) + 43881 * __ROR4__(v608 - 133239679, 6)) ^ v607;
                                v610 = (24670 * (v609 ^ 0x137F) + __ROR4__(v609, 9)) ^ v608;
                                v611 = (__ROL4__(v610, 7) + 2033 * __ROL4__(v610 ^ 0xAB69, 5)) ^ v609;
                                v612 = v610 ^ v611 ^ 0xAC987321;
                                v613 = (4991 * __ROR4__(v612, 3) - 219010071) ^ v611;
                                v614 = (24670 * __ROR4__(v613 - 133239679, 1) - __ROR4__(v613, 6)) ^ v612;
                                v615 = (__ROL4__(v614, 14) + 2033 * __ROL4__(v614 - 1419157410, 3)) ^ v613;
                                v616 = (4991 * __ROL4__(v615 - 1419157410, 15) - __ROR4__(v615, 14)) ^ v614;
                                v582 += 8LL;
                                v617 = (v616 >> 3) ^ (43881 * (v616 ^ 0x605E)) ^ v615;
                                v1679 = v583 ^ v617;
                                v583 = v594;
                                v618 = v585 ^ __ROL4__(v617, 2) ^ (24670 * __ROL4__(v617 ^ 0x7F1137F, 4));
                                v585 = v592;
                                v1680 = v618 ^ v616;
                                *(_BYTE *)(v582 - 12) = v618 ^ v616;
                                v1680 = __ROR4__(v1680, 8);
                                *(_BYTE *)(v582 - 8) = v1679;
                                v1679 = __ROR4__(v1679, 8);
                                *(_BYTE *)(v582 - 13) = v1680;
                                v1680 = __ROR4__(v1680, 8);
                                *(_BYTE *)(v582 - 9) = v1679;
                                v1679 = __ROR4__(v1679, 8);
                                *(_BYTE *)(v582 - 14) = v1680;
                                v1680 = __ROR4__(v1680, 8);
                                *(_BYTE *)(v582 - 10) = v1679;
                                v1679 = __ROR4__(v1679, 8);
                                *(_BYTE *)(v582 - 15) = v1680;
                                *(_BYTE *)(v582 - 11) = v1679;
                                v587 = __ROR4__(v1680, 8);
                                v586 = __ROR4__(v1679, 8);
                                v1680 = v587;
                                v1679 = v586;
                                --v588;
                              }
                              while ( v588 );
                              v514 = v1485;
                              v619 = 0LL;
                              v91 = v1593;
                              v620 = 0LL;
                              v621 = lpModuleNamec;
                              v622 = 0LL;
                              v623 = 0;
                              do
                              {
                                v620 = _mm_xor_si128(
                                         _mm_loadu_si128((const __m128i *)((char *)lpModuleNamec + v619)),
                                         v620);
                                v624 = _mm_loadu_si128((const __m128i *)((char *)lpModuleNamec + v619 + 16));
                                v619 += 32LL;
                                v625 = _mm_xor_si128(v624, v622);
                                v622 = v625;
                              }
                              while ( v619 < 0x320 );
                              v626 = _mm_xor_si128(v625, v620);
                              v627 = _mm_xor_si128(v626, _mm_srli_si128(v626, 8));
                              v628 = _mm_xor_si128(v627, _mm_srli_si128(v627, 4));
                              v629 = _mm_xor_si128(v628, _mm_srli_si128(v628, 2));
                              for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v629, _mm_srli_si128(v629, 1)));
                                    v619 < 0x338;
                                    ++v619 )
                              {
                                m ^= *((_BYTE *)lpModuleNamec + v619);
                              }
                              if ( m == 64LL )
                              {
                                v1796 = lpModuleNamec;
                                v1797 = 824LL;
                                *((_BYTE *)lpModuleNamec + 823) = 0;
                                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                if ( !*(_BYTE *)lpModuleNamec )
                                {
LABEL_841:
                                  if ( v1796 )
                                  {
                                    v642 = GetProcessHeap();
                                    HeapFree(v642, 0, v1796);
                                  }
                                  if ( v623 < 0 )
                                  {
                                    v643 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                    v644 = 4LL;
                                    do
                                    {
                                      if ( *v643 )
                                        FreeLibrary(*v643);
                                      v643 += 3;
                                      --v644;
                                    }
                                    while ( v644 );
                                    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                    qword_1400B20D0 = 0LL;
                                    WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                                    off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    v512 = v1585;
                                    off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                    off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                    off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_851:
                                    _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                    memset_0(&v1911, 0, 0x70uLL);
                                    v1855 = 0LL;
                                    v1487 = v514 & 0xF;
                                    LOWORD(v1983) = (v514 >> 4) & 0xF;
                                    HIWORD(v1983) = (v514 >> 8) & 0xF;
                                    v1984 = (v514 >> 12) & 0xF;
                                    lpModuleNamee = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20F8[0])(
                                                                            0LL,
                                                                            0LL,
                                                                            1027LL);
                                    v1457 = -1;
                                    if ( !lpModuleNamee )
                                    {
                                      v645 = GetLastError();
                                      v646 = v645;
                                      if ( v645 > 0 )
                                        v646 = (unsigned __int16)v645 | 0x80070000;
                                      if ( v646 >= 0 )
                                        v646 = -2147467259;
LABEL_1242:
                                      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                        ;
                                      v882 = g_WarbirdSecureFunctionsRefCount;
                                      if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                      {
                                        --g_WarbirdSecureFunctionsRefCount;
                                        if ( v882 == 1 )
                                        {
                                          v883 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                          v884 = 4LL;
                                          do
                                          {
                                            if ( *v883 )
                                              FreeLibrary(*v883);
                                            v883 += 3;
                                            --v884;
                                          }
                                          while ( v884 );
                                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                          qword_1400B20D0 = 0LL;
                                          WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                                          off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          v512 = v1585;
                                          off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                                        }
                                      }
                                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1795);
                                      if ( v646 < 0 )
                                      {
LABEL_1449:
                                        if ( v1913 )
                                        {
                                          v1029 = -1LL;
                                          do
                                            v58 = *((_WORD *)v1913 + ++v1029) == 0;
                                          while ( !v58 );
                                          memset(v1913, 0, 2 * v1029 + 2);
                                          MemoryFree(v1913);
                                          v1913 = 0LL;
                                        }
                                        if ( v1914 )
                                        {
                                          v1030 = -1LL;
                                          do
                                            v58 = *((_WORD *)v1914 + ++v1030) == 0;
                                          while ( !v58 );
                                          memset(v1914, 0, 2 * v1030 + 2);
                                          MemoryFree(v1914);
                                          v1914 = 0LL;
                                        }
                                        if ( v1915 )
                                        {
                                          v1031 = -1LL;
                                          do
                                            v58 = *((_WORD *)v1915 + ++v1031) == 0;
                                          while ( !v58 );
                                          memset(v1915, 0, 2 * v1031 + 2);
                                          MemoryFree(v1915);
                                          v1915 = 0LL;
                                        }
                                        if ( v1916 )
                                        {
                                          ((void (*)(void))off_1400B2038)();
                                          v1916 = 0LL;
                                        }
                                        if ( v1917 )
                                        {
                                          ((void (*)(void))off_1400B2038)();
                                          v1917 = 0LL;
                                        }
                                        if ( v1918 )
                                        {
                                          ((void (*)(void))off_1400B2038)();
                                          v1918 = 0LL;
                                        }
                                        while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                          ;
                                        v1032 = g_WarbirdSecureFunctionsRefCount;
                                        v4 = 4LL;
                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                        {
                                          --g_WarbirdSecureFunctionsRefCount;
                                          if ( v1032 == 1 )
                                          {
                                            v1033 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                            v1034 = 4LL;
                                            do
                                            {
                                              if ( *v1033 )
                                                FreeLibrary(*v1033);
                                              v1033 += 3;
                                              --v1034;
                                            }
                                            while ( v1034 );
                                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                            qword_1400B20D0 = 0LL;
                                            WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                                            off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            v512 = v1585;
                                            off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          }
                                        }
                                        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                        v1496 = g_WarbirdNotificationInformation;
                                        v1035 = ((__int64 (*)(void))off_1400B2098[0])();
                                        v1980 = 0;
                                        v1599 = v1035 - g_WarbirdPaintInitTime;
                                        memset_0(v1981, 0, sizeof(v1981));
                                        while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                          ;
                                        v1036 = g_WarbirdSecureFunctionsRefCount;
                                        if ( g_WarbirdSecureFunctionsRefCount )
                                          goto LABEL_1521;
                                        v1538 = 0;
                                        v1489 = 0;
                                        v1811 = 0LL;
                                        v1812 = 0LL;
                                        v1037 = WlSecureDesktop_midl_user_allocate(824LL);
                                        v1038 = (_BYTE *)v1037;
                                        if ( v1037 )
                                        {
                                          v1039 = 0;
                                          v1689 = 0;
                                          v1688 = 0;
                                          v1040 = v1037 + 7;
                                          v1041 = 0;
                                          v1042 = (char *)&unk_1400958F2;
                                          v1043 = -1;
                                          v1044 = 0;
                                          v1045 = 103LL;
                                          do
                                          {
                                            v1046 = (unsigned __int8)*(v1042 - 1);
                                            v1047 = (unsigned __int8)*(v1042 - 2);
                                            v1048 = (unsigned __int8)v1042[2];
                                            v1042 += 8;
                                            v1049 = (unsigned __int8)*(v1042 - 7) | (((unsigned __int8)*(v1042 - 8) | ((v1046 | (v1047 << 8)) << 8)) << 8);
                                            v1050 = v1049 ^ v1044;
                                            v1051 = (unsigned __int8)*(v1042 - 3) | (((unsigned __int8)*(v1042 - 4) | (((unsigned __int8)*(v1042 - 5) | (v1048 << 8)) << 8)) << 8);
                                            v1052 = v1050 ^ v1039 ^ v1051 ^ 0xAC987321;
                                            v1053 = (__ROL4__(v1052, 10) + 4991 * __ROL4__(v1052 + 1419157410, 5)) ^ v1050;
                                            v1054 = (43881 * __ROR4__(v1053 + 133239679, 9) - __ROL4__(v1053, 2)) ^ v1052;
                                            v1055 = (24670 * v1054 - (v1054 >> 13) - 123127970) ^ v1053;
                                            v1056 = (2033 * __ROL4__(v1055 ^ 0xAB69, 6) - __ROL4__(v1055, 2)) ^ v1054;
                                            v1057 = (133239679 - (v1056 ^ 0xAB69605E)) ^ v1055;
                                            v1058 = (43881 * (v1057 ^ 0x137F)) ^ __ROR4__(v1057, 6) ^ v1056;
                                            v1059 = (__ROL4__(v1058, 2) + 24670 * __ROR4__(v1058 + 133239679, 15)) ^ v1057;
                                            v1060 = (2033 * __ROR4__(v1059 + 1419157410, 14) - __ROL4__(v1059, 8)) ^ v1058;
                                            v1061 = __ROR4__(v1060, 10) ^ (4991 * __ROR4__(v1060 ^ 0xAB69605E, 12)) ^ v1059;
                                            v1062 = v1060 ^ (v1061 >> 10) ^ (43881 * (v1061 ^ 0x7F1));
                                            v1063 = (2033 * (__ROR4__(~v1062, 5) + 24670)) ^ v1061;
                                            v1064 = v1062 ^ (v1063 - 2033) ^ 0xAB69605E;
                                            v1065 = ((v1064 >> 2)
                                                   + 4991 * __ROL4__(v1062 ^ (v1063 - 2033) ^ 0xAB6967AF, 2)) ^ v1063;
                                            v1066 = (__ROL4__(v1065, 7) + 43881 * __ROR4__(v1065 - 133239679, 6)) ^ v1064;
                                            v1067 = (24670 * (v1066 ^ 0x137F) + __ROR4__(v1066, 9)) ^ v1065;
                                            v1068 = (__ROL4__(v1067, 7) + 2033 * __ROL4__(v1067 ^ 0xAB69, 5)) ^ v1066;
                                            v1069 = v1067 ^ v1068 ^ 0xAC987321;
                                            v1070 = (4991 * __ROR4__(v1069, 3) - 219010071) ^ v1068;
                                            v1071 = (24670 * __ROR4__(v1070 - 133239679, 1) - __ROR4__(v1070, 6)) ^ v1069;
                                            v1072 = (__ROL4__(v1071, 14) + 2033 * __ROL4__(v1071 - 1419157410, 3)) ^ v1070;
                                            v1073 = (4991 * __ROL4__(v1072 - 1419157410, 15) - __ROR4__(v1072, 14)) ^ v1071;
                                            v1040 += 8LL;
                                            v1074 = (v1073 >> 3) ^ (43881 * (v1073 ^ 0x605E)) ^ v1072;
                                            v1688 = v1043 ^ v1074;
                                            v1043 = v1051;
                                            v1075 = v1041 ^ __ROL4__(v1074, 2) ^ (24670 * __ROL4__(v1074 ^ 0x7F1137F, 4));
                                            v1041 = v1049;
                                            v1689 = v1075 ^ v1073;
                                            *(_BYTE *)(v1040 - 12) = v1075 ^ v1073;
                                            v1689 = __ROR4__(v1689, 8);
                                            *(_BYTE *)(v1040 - 8) = v1688;
                                            v1688 = __ROR4__(v1688, 8);
                                            *(_BYTE *)(v1040 - 13) = v1689;
                                            v1689 = __ROR4__(v1689, 8);
                                            *(_BYTE *)(v1040 - 9) = v1688;
                                            v1688 = __ROR4__(v1688, 8);
                                            *(_BYTE *)(v1040 - 14) = v1689;
                                            v1689 = __ROR4__(v1689, 8);
                                            *(_BYTE *)(v1040 - 10) = v1688;
                                            v1688 = __ROR4__(v1688, 8);
                                            *(_BYTE *)(v1040 - 15) = v1689;
                                            *(_BYTE *)(v1040 - 11) = v1688;
                                            v1044 = __ROR4__(v1689, 8);
                                            v1039 = __ROR4__(v1688, 8);
                                            v1689 = v1044;
                                            v1688 = v1039;
                                            --v1045;
                                          }
                                          while ( v1045 );
                                          v91 = v1593;
                                          v1076 = 0LL;
                                          v1077 = 0LL;
                                          v1078 = 0LL;
                                          v1079 = 0;
                                          do
                                          {
                                            v1077 = _mm_xor_si128(
                                                      _mm_loadu_si128((const __m128i *)&v1038[v1076]),
                                                      v1077);
                                            v1080 = _mm_loadu_si128((const __m128i *)&v1038[v1076 + 16]);
                                            v1076 += 32LL;
                                            v1081 = _mm_xor_si128(v1080, v1078);
                                            v1078 = v1081;
                                          }
                                          while ( v1076 < 0x320 );
                                          v1082 = _mm_xor_si128(v1081, v1077);
                                          v1083 = _mm_xor_si128(v1082, _mm_srli_si128(v1082, 8));
                                          v1084 = _mm_xor_si128(v1083, _mm_srli_si128(v1083, 4));
                                          v1085 = _mm_xor_si128(v1084, _mm_srli_si128(v1084, 2));
                                          for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v1085, _mm_srli_si128(v1085, 1)));
                                                v1076 < 0x338;
                                                ++v1076 )
                                          {
                                            n ^= v1038[v1076];
                                          }
                                          if ( n == 64LL )
                                          {
                                            v1811 = v1038;
                                            v1812 = 824LL;
                                            v1038[823] = 0;
                                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                            if ( *v1038 )
                                            {
                                              while ( 1 )
                                              {
                                                v1087 = (const WCHAR *)v1038;
                                                v1088 = -1LL;
                                                do
                                                  v58 = *(_WORD *)&v1038[2 * v1088++ + 2] == 0;
                                                while ( !v58 );
                                                v1089 = &v1038[2 * v1088];
                                                v1090 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1489;
                                                if ( !GetModuleHandleExW(0, v1087, (HMODULE *)v1090) )
                                                  break;
                                                v1079 = 0;
                                                if ( **(_WORD **)v1090 == 23117 )
                                                {
                                                  v1091 = *(int *)(*(_QWORD *)v1090 + 60LL);
                                                  if ( (unsigned int)v1091 < 0x10000000 )
                                                  {
                                                    v1092 = *(_QWORD *)v1090 + v1091;
                                                    if ( v1092 >= *(_QWORD *)v1090 )
                                                    {
                                                      if ( *(_DWORD *)v1092 == 17744 )
                                                      {
                                                        if ( ((*(_WORD *)(v1092 + 24) - 267) & 0xFEFF) != 0 )
                                                        {
                                                          v1079 = -1073741811;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)(v1090 + 12) = *(_QWORD *)(v1092 + 136);
                                                          *((_DWORD *)v1090 + 2) = *(_DWORD *)(v1092 + 80);
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1079 = -1073741701;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1079 = -1073741701;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1079 = -1073741701;
                                                  }
                                                }
                                                else
                                                {
                                                  v1079 = -1073741701;
                                                }
                                                v1093 = *(_DWORD *)(v1089 + 2);
                                                v1094 = 0;
                                                v1038 = v1089 + 6;
                                                v1548 = v1093;
                                                for ( ii = 0; v1094 < v1548; ii = v1094 )
                                                {
                                                  v1095 = v1038;
                                                  v1096 = -1LL;
                                                  do
                                                    ++v1096;
                                                  while ( v1038[v1096] );
                                                  v1038 += v1096 + 1;
                                                  if ( v1079 >= 0 )
                                                  {
                                                    v1097 = (void **)GetProcAddress(*(HMODULE *)v1090, v1095);
                                                    if ( !v1097 )
                                                      goto LABEL_1509;
                                                    (&WARBIRD::g_FuncAddress)[v1538] = v1097;
                                                    v1094 = ii;
                                                  }
                                                  ++v1538;
                                                  ++v1094;
                                                }
                                                ++v1489;
                                                if ( !*v1038 )
                                                  goto LABEL_1509;
                                              }
                                              v1079 = -1073741702;
                                            }
                                            goto LABEL_1509;
                                          }
                                          MemoryFree(v1038);
                                        }
                                        v1079 = -1073741702;
LABEL_1509:
                                        if ( v1811 )
                                        {
                                          v1098 = GetProcessHeap();
                                          HeapFree(v1098, 0, v1811);
                                        }
                                        v1028 = v1079 < 0;
                                        v4 = 4LL;
                                        if ( v1028 )
                                        {
                                          v1099 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                          v1100 = 4LL;
                                          do
                                          {
                                            if ( *v1099 )
                                              FreeLibrary(*v1099);
                                            v1099 += 3;
                                            --v1100;
                                          }
                                          while ( v1100 );
                                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                          qword_1400B20D0 = 0LL;
                                          WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                                          off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          v512 = v1585;
                                          off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                          off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                          off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          goto LABEL_1522;
                                        }
                                        v1036 = g_WarbirdSecureFunctionsRefCount;
                                        v512 = v1585;
LABEL_1521:
                                        g_WarbirdSecureFunctionsRefCount = v1036 + 1;
LABEL_1522:
                                        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                        v1981[12] = v1496;
                                        v1981[0] = v1599;
                                        v1980 = 1;
                                        v1981[4] = -1721306479;
                                        v1981[2] = 1;
                                        v1981[8] = 1;
                                        v1981[6] = 1;
                                        v1981[10] = 1;
                                        ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400B20D0)(
                                          0LL,
                                          8225LL,
                                          4LL,
                                          &v1980);
                                        while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                          ;
                                        v1101 = g_WarbirdSecureFunctionsRefCount;
                                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                        {
                                          --g_WarbirdSecureFunctionsRefCount;
                                          if ( v1101 == 1 )
                                          {
                                            v1102 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                                            v1103 = 4LL;
                                            do
                                            {
                                              if ( *v1102 )
                                                FreeLibrary(*v1102);
                                              v1102 += 3;
                                              --v1103;
                                            }
                                            while ( v1103 );
                                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                                            qword_1400B20D0 = 0LL;
                                            WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                                            off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            v512 = v1585;
                                            off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
                                            off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                                            off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                                          }
                                        }
                                        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                        off_1400B2160[0](0LL, (int)v512);
                                        v1576 = v1619;
                                        goto LABEL_1532;
                                      }
                                      v885 = v1855;
                                      v1804 = v1855;
                                      memset_0(v1884, 0, 0x68uLL);
                                      v886 = 1;
                                      v887 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2050[0])(
                                               v1585,
                                               7LL);
                                      if ( !v887
                                        || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                              v887,
                                              104LL,
                                              v1884)
                                        || v1887 != 32
                                        || !v1888
                                        || v1885 <= 0
                                        || v1886 <= 0 )
                                      {
                                        v886 = 0;
                                      }
                                      v1676 = v886;
                                      if ( v886 || v1487 == 1 )
                                      {
                                        ((void (__fastcall *)(struct _exception *, _QWORD, _QWORD))off_1400B2150)(
                                          &v1920,
                                          v885,
                                          HIDWORD(v1804));
                                        ((void (__fastcall *)(double *, _QWORD, _QWORD))off_1400B2150)(
                                          &v1920.arg1,
                                          v885,
                                          HIDWORD(v1804));
                                        v888 = v1487;
                                        if ( v1487 == 1 )
                                        {
                                          v890 = 11691808LL;
                                          if ( v1912 )
                                            v890 = 0LL;
                                          LODWORD(v891) = off_1400B2028((WARBIRD_DELAY_LOAD *)v890, v889);
                                          dwBytesc = v891;
                                        }
                                      }
                                      else
                                      {
                                        v888 = v1487;
                                      }
                                      v512 = v1585;
                                      v1465 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2080)(
                                                v1585,
                                                1LL);
                                      v892 = 2064;
                                      if ( v1911 )
                                        v892 = 133138;
                                      v1531 = v892;
                                      if ( v1676 )
                                      {
                                        v893 = v1913;
                                        v1433 = v1912;
                                        lpModuleNamef = v1916;
                                        v1504 = (unsigned __int16 *)v1913;
                                        memset_0(v1889, 0, 0x68uLL);
                                        memset_0(v1893, 0, 0x68uLL);
                                        v1552 = 0LL;
                                        v1449 = 0;
                                        v894 = 0;
                                        v1441 = 0;
                                        memset_0(v1950, 0, 0x2CuLL);
                                        v58 = v893 == 0LL;
                                        v1936 = 0LL;
                                        v512 = v1585;
                                        v1937 = 0LL;
                                        if ( v58 )
                                          goto LABEL_1447;
                                        v895 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2050[0])(
                                                 v1585,
                                                 7LL);
                                        if ( v895 )
                                        {
                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                 v895,
                                                 104LL,
                                                 v1889) )
                                          {
                                            v894 = v1890;
                                            v1552 = v1892;
                                            v1441 = v1891;
                                            v1449 = v1890;
                                          }
                                          v896 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2010[0])(v1585);
                                          v897 = (WARBIRD_DELAY_LOAD *)v896;
                                          if ( v896 )
                                          {
                                            v1950[1] = LODWORD(v1920.name) - v1920.type;
                                            v1950[2] = *(&v1920.type + 1) - HIDWORD(v1920.name);
                                            v898 = 0;
                                            v1805 = 0LL;
                                            v1951 = 0LL;
                                            v1952 = 0LL;
                                            v1953 = 0;
                                            v1950[0] = 40;
                                            v1950[3] = 2097153;
                                            v899 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400B2018[0])(
                                                     v896,
                                                     v1950,
                                                     0LL,
                                                     &v1805,
                                                     0LL,
                                                     0);
                                            v1568 = v899;
                                            if ( v899 )
                                            {
                                              v901 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                       v899,
                                                       104LL,
                                                       v1893);
                                              v902 = 0LL;
                                              if ( v901 )
                                                v902 = v1894;
                                              LODWORD(v1937) = LODWORD(v1920.name) - v1920.type;
                                              HIDWORD(v1937) = HIDWORD(v1920.name) - *(&v1920.type + 1);
                                              v1474 = v902;
                                              off_1400B2078(v897, v1568);
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2080)(
                                                v897,
                                                1LL);
                                              lpModuleNameg = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_1400B2078)(
                                                                         v897,
                                                                         lpModuleNamef);
                                              v903 = ((__int64 (__fastcall *)(_QWORD))off_1400B2070[0])(0LL);
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1400B20E8[0])(
                                                v897,
                                                &v1936,
                                                v903);
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1400B20D8)(
                                                v897,
                                                v1504,
                                                0xFFFFFFFFLL,
                                                &v1936,
                                                v1531,
                                                0LL);
                                              if ( v1487 == 1 )
                                              {
                                                if ( v1433 )
                                                  v1434 = ((__int64 (__fastcall *)(__int64))off_1400B2118[0])(8LL);
                                                else
                                                  v1434 = 0xFFFFFF;
                                              }
                                              else
                                              {
                                                v1434 = -5723992;
                                              }
                                              type = 0;
                                              v905 = -v1920.type;
                                              v906 = 0;
                                              if ( v1920.type >= 0 )
                                              {
                                                type = v1920.type;
                                                v905 = 0;
                                              }
                                              v907 = -*(&v1920.type + 1);
                                              if ( *(&v1920.type + 1) >= 0 )
                                              {
                                                v906 = *(&v1920.type + 1);
                                                v907 = 0;
                                              }
                                              v908 = v1937 - v905;
                                              if ( (int)v1937 - v905 >= v894 - type )
                                                v908 = v894 - type;
                                              v909 = HIDWORD(v1937) - v907;
                                              if ( HIDWORD(v1937) - v907 >= v1441 - v906 )
                                                v909 = v1441 - v906;
                                              v1442 = v909;
                                              if ( v908 > 0 && v909 > 0 )
                                              {
                                                v910 = (unsigned __int16 *)&v1474[4 * v905
                                                                                + 4 * (__int64)(v907 * (int)v1937)];
                                                v1505 = v910;
                                                v911 = 2LL * (int)v1937;
                                                v912 = &v1552[2 * type + 2 * (__int64)(v906 * v1449)];
                                                v913 = 4LL * v1449;
                                                v1553 = v912;
                                                v1450 = 0;
                                                v914 = v913;
                                                do
                                                {
                                                  v1614 = 0;
                                                  v915 = 0;
                                                  v916 = (unsigned __int8 *)(v910 + 1);
                                                  v917 = (char *)v912 - (char *)v910;
                                                  do
                                                  {
                                                    if ( (unsigned __int8)((*v916
                                                                          + *(v916 - 2)
                                                                          + 2 * (unsigned int)*(v916 - 1)) >> 2) != 0xFF )
                                                    {
                                                      v918 = (unsigned __int8)~((*v916
                                                                               + *(v916 - 2)
                                                                               + 2 * (unsigned int)*(v916 - 1)) >> 2);
                                                      v916[v917] -= ~((*v916
                                                                     + *(v916 - 2)
                                                                     + 2 * (unsigned int)*(v916 - 1)) >> 2)
                                                                  * (v1434 - v916[v917]);
                                                      v919 = v916[v917 - 1];
                                                      v920 = (unsigned __int64)(2155905153LL
                                                                              * v918
                                                                              * (BYTE1(v1434) - v919)) >> 32;
                                                      v916[v917 - 1] = v919 + (v920 >> 7 < 0) + (v920 >> 7);
                                                      v921 = v916[v917 - 2];
                                                      v922 = (unsigned __int64)(2155905153LL
                                                                              * v918
                                                                              * (BYTE2(v1434) - v921)) >> 32;
                                                      v916[v917 - 2] = v921 + (v922 >> 7 < 0) + (v922 >> 7);
                                                      v923 = v916[v917 + 1];
                                                      v924 = v918 * (255 - v923);
                                                      v915 = v1614;
                                                      v916[v917 + 1] = v923 + v924 / 255;
                                                    }
                                                    ++v915;
                                                    v916 += 4;
                                                    v1614 = v915;
                                                  }
                                                  while ( v915 < v908 );
                                                  v925 = v1450;
                                                  v910 = &v1505[v911];
                                                  v912 = (unsigned __int16 *)((char *)v1553 + v914);
                                                  v1505 = (unsigned __int16 *)((char *)v1505 + v911 * 2);
                                                  v1553 = (unsigned __int16 *)((char *)v1553 + v914);
                                                  ++v1450;
                                                }
                                                while ( v925 + 1 < v1442 );
                                                v91 = v1593;
                                              }
                                              ((void (__fastcall *)(SIZE_T))off_1400B2038)(v1568);
                                              if ( lpModuleNameg )
                                                off_1400B2078(v897, (int)lpModuleNameg);
                                            }
                                            else
                                            {
                                              v900 = GetLastError();
                                              v898 = v900;
                                              if ( v900 > 0 )
                                                v898 = (unsigned __int16)v900 | 0x80070000;
                                              if ( v898 >= 0 )
                                                v898 = -2147467259;
                                            }
                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2030[0])(v897);
                                            if ( v898 < 0 )
                                              goto LABEL_1446;
                                            v926 = v1914;
                                            v1435 = v1912;
                                            lpModuleNameh = v1917;
                                            v1506 = (unsigned __int16 *)v1914;
                                            memset_0(v1895, 0, 0x68uLL);
                                            memset_0(v1899, 0, 0x68uLL);
                                            v1554 = 0LL;
                                            v1451 = 0;
                                            v927 = 0;
                                            v1443 = 0;
                                            memset_0(v1954, 0, 0x2CuLL);
                                            v58 = v926 == 0LL;
                                            v1927 = 0LL;
                                            v512 = v1585;
                                            v1928 = 0LL;
                                            if ( v58 )
                                              goto LABEL_1447;
                                            v928 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2050[0])(
                                                     v1585,
                                                     7LL);
                                            if ( !v928 )
                                              goto LABEL_1347;
                                            if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                   v928,
                                                   104LL,
                                                   v1895) )
                                            {
                                              v927 = v1896;
                                              v1554 = v1898;
                                              v1443 = v1897;
                                              v1451 = v1896;
                                            }
                                            v929 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2010[0])(v1585);
                                            v930 = (WARBIRD_DELAY_LOAD *)v929;
                                            if ( !v929 )
                                              goto LABEL_1347;
                                            v1954[1] = LODWORD(v1920.arg2) - LODWORD(v1920.arg1);
                                            v1954[2] = HIDWORD(v1920.arg1) - HIDWORD(v1920.arg2);
                                            v931 = 0;
                                            v1806 = 0LL;
                                            v1955 = 0LL;
                                            v1956 = 0LL;
                                            v1957 = 0;
                                            v1954[0] = 40;
                                            v1954[3] = 2097153;
                                            v932 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400B2018[0])(
                                                     v929,
                                                     v1954,
                                                     0LL,
                                                     &v1806,
                                                     0LL,
                                                     0);
                                            v1569 = v932;
                                            if ( !v932 )
                                            {
                                              v933 = GetLastError();
                                              v931 = v933;
                                              if ( v933 > 0 )
                                                v931 = (unsigned __int16)v933 | 0x80070000;
                                              if ( v931 >= 0 )
                                                v931 = -2147467259;
LABEL_1344:
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2030[0])(v930);
                                              if ( v931 < 0 )
                                              {
LABEL_1446:
                                                v512 = v1585;
LABEL_1447:
                                                if ( dwBytesc )
                                                  ((void (__fastcall *)(SIZE_T))off_1400B2038)(dwBytesc);
                                                goto LABEL_1449;
                                              }
                                              v960 = v1585;
                                              v961 = 0LL;
LABEL_1440:
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD))off_1400B2080)(
                                                v960,
                                                v1465);
                                              goto LABEL_1442;
                                            }
                                            v934 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                     v932,
                                                     104LL,
                                                     v1899);
                                            v935 = 0LL;
                                            if ( v934 )
                                              v935 = v1900;
                                            LODWORD(v1928) = LODWORD(v1920.arg2) - LODWORD(v1920.arg1);
                                            HIDWORD(v1928) = HIDWORD(v1920.arg2) - HIDWORD(v1920.arg1);
                                            v1475 = v935;
                                            off_1400B2078(v930, v1569);
                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2080)(
                                              v930,
                                              1LL);
                                            lpModuleNamei = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_1400B2078)(
                                                                       v930,
                                                                       lpModuleNameh);
                                            v936 = ((__int64 (__fastcall *)(_QWORD))off_1400B2070[0])(0LL);
                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1400B20E8[0])(
                                              v930,
                                              &v1927,
                                              v936);
                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1400B20D8)(
                                              v930,
                                              v1506,
                                              0xFFFFFFFFLL,
                                              &v1927,
                                              v1531,
                                              0LL);
                                            if ( v1487 == 1 )
                                            {
                                              if ( !v1435 )
                                              {
                                                v1488 = 0xFFFFFF;
LABEL_1325:
                                                arg1_low = 0;
                                                v939 = -LODWORD(v1920.arg1);
                                                arg1_high = 0;
                                                if ( SLODWORD(v1920.arg1) >= 0 )
                                                {
                                                  arg1_low = LODWORD(v1920.arg1);
                                                  v939 = 0;
                                                }
                                                v941 = -HIDWORD(v1920.arg1);
                                                if ( v1920.arg1 >= 0.0 )
                                                {
                                                  arg1_high = HIDWORD(v1920.arg1);
                                                  v941 = 0;
                                                }
                                                v942 = v1928 - v939;
                                                if ( (int)v1928 - v939 >= v927 - arg1_low )
                                                  v942 = v927 - arg1_low;
                                                v943 = HIDWORD(v1928) - v941;
                                                if ( HIDWORD(v1928) - v941 >= v1443 - arg1_high )
                                                  v943 = v1443 - arg1_high;
                                                v1532 = v943;
                                                if ( v942 > 0 && v943 > 0 )
                                                {
                                                  v944 = v1457;
                                                  v945 = (unsigned __int16 *)&v1475[4 * v939
                                                                                  + 4 * (__int64)((int)v1928 * v941)];
                                                  v1507 = v945;
                                                  v946 = 2LL * (int)v1928;
                                                  v947 = &v1554[2 * arg1_low + 2 * (__int64)(arg1_high * v1451)];
                                                  v1555 = v947;
                                                  v1436 = 0;
                                                  v948 = 2LL * v1451;
                                                  do
                                                  {
                                                    v1458 = 0;
                                                    v949 = 0;
                                                    v950 = (unsigned __int8 *)(v945 + 1);
                                                    v951 = (char *)v947 - (char *)v945;
                                                    do
                                                    {
                                                      if ( (unsigned __int8)((*v950
                                                                            + *(v950 - 2)
                                                                            + 2 * (unsigned int)*(v950 - 1)) >> 2) != 0xFF )
                                                      {
                                                        v952 = (unsigned __int8)~((*v950
                                                                                 + *(v950 - 2)
                                                                                 + 2 * (unsigned int)*(v950 - 1)) >> 2);
                                                        v950[v951] -= ~((*v950
                                                                       + *(v950 - 2)
                                                                       + 2 * (unsigned int)*(v950 - 1)) >> 2)
                                                                    * (v944 - v950[v951]);
                                                        v953 = v950[v951 - 1];
                                                        v954 = (unsigned __int64)(2155905153LL
                                                                                * v952
                                                                                * (BYTE1(v1488) - v953)) >> 32;
                                                        v950[v951 - 1] = v953 + (v954 >> 7 < 0) + (v954 >> 7);
                                                        v955 = v950[v951 - 2];
                                                        v956 = (unsigned __int64)(2155905153LL
                                                                                * v952
                                                                                * (BYTE2(v1488) - v955)) >> 32;
                                                        v950[v951 - 2] = v955 + (v956 >> 7 < 0) + (v956 >> 7);
                                                        v957 = v950[v951 + 1];
                                                        v958 = v952 * (255 - v957);
                                                        v949 = v1458;
                                                        v950[v951 + 1] = v957 + v958 / 255;
                                                      }
                                                      ++v949;
                                                      v950 += 4;
                                                      v1458 = v949;
                                                    }
                                                    while ( v949 < v942 );
                                                    v959 = v1436;
                                                    v945 = &v1507[v946];
                                                    v947 = &v1555[v948];
                                                    v1507 = (unsigned __int16 *)((char *)v1507 + v946 * 2);
                                                    v1555 = (unsigned __int16 *)((char *)v1555 + v948 * 2);
                                                    ++v1436;
                                                  }
                                                  while ( v959 + 1 < v1532 );
                                                  v91 = v1593;
                                                }
                                                ((void (__fastcall *)(SIZE_T))off_1400B2038)(v1569);
                                                if ( lpModuleNamei )
                                                  off_1400B2078(v930, (int)lpModuleNamei);
                                                goto LABEL_1344;
                                              }
                                              v937 = ((__int64 (__fastcall *)(__int64))off_1400B2118[0])(8LL);
                                            }
                                            else
                                            {
                                              v937 = -5723992;
                                            }
                                            v1488 = v937;
                                            v1457 = v937;
                                            goto LABEL_1325;
                                          }
                                        }
LABEL_1347:
                                        GetLastError();
                                        goto LABEL_1447;
                                      }
                                      v1870 = 0uLL;
                                      v1846 = 0uLL;
                                      lpModuleNamej = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2010[0])(v1585);
                                      if ( !lpModuleNamej )
                                        goto LABEL_1347;
                                      if ( v888 == 1 )
                                      {
                                        v962 = 0;
                                        v963 = LODWORD(v1920.arg2) - LODWORD(v1920.arg1);
                                        v964 = 0;
                                        if ( LODWORD(v1920.arg2) - LODWORD(v1920.arg1) <= LODWORD(v1920.name)
                                                                                        - v1920.type )
                                          v963 = LODWORD(v1920.name) - v1920.type;
                                        v1452 = v963;
                                        v1444 = HIDWORD(v1920.arg2) - *(&v1920.type + 1);
                                        if ( v1911 )
                                        {
                                          v962 = v963 + v1920.type - LODWORD(v1920.name);
                                          v964 = v963 + LODWORD(v1920.arg1) - LODWORD(v1920.arg2);
                                          LODWORD(v1870) = v962;
                                          LODWORD(v1846) = v964;
                                        }
                                        name = v962 + LODWORD(v1920.name) - v1920.type;
                                        DWORD2(v1870) = name;
                                        name_high = HIDWORD(v1920.name) - *(&v1920.type + 1);
                                        arg2_low = v964 + LODWORD(v1920.arg2) - LODWORD(v1920.arg1);
                                        HIDWORD(v1870) = HIDWORD(v1920.name) - *(&v1920.type + 1);
                                        DWORD2(v1846) = arg2_low;
                                        arg2_high = HIDWORD(v1920.arg2) - *(&v1920.type + 1);
                                        HIDWORD(v1846) = HIDWORD(v1920.arg2) - *(&v1920.type + 1);
                                        v1592 = HIDWORD(v1920.arg1) - *(&v1920.type + 1);
                                        DWORD1(v1846) = HIDWORD(v1920.arg1) - *(&v1920.type + 1);
                                      }
                                      else
                                      {
                                        v963 = v1856;
                                        v1444 = HIDWORD(v1856);
                                        v1870 = *(_OWORD *)&v1920.type;
                                        name = (int)v1920.name;
                                        v1846 = *(_OWORD *)&v1920.arg1;
                                        arg2_low = LODWORD(v1920.arg2);
                                        name_high = HIDWORD(v1920.name);
                                        arg2_high = HIDWORD(v1920.arg2);
                                        v1592 = HIDWORD(v1920.arg1);
                                        v1452 = v1856;
                                      }
                                      v1946[2] = -v1444;
                                      v1807 = 0LL;
                                      v1947 = 0LL;
                                      v1948 = 0LL;
                                      v1949 = 0;
                                      v1946[0] = 40;
                                      v1946[1] = v963;
                                      v1946[3] = 2097153;
                                      v967 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400B2018[0])(
                                               lpModuleNamej,
                                               v1946,
                                               0LL,
                                               &v1807,
                                               0LL,
                                               0);
                                      v1610 = (void *)v967;
                                      if ( !v967 )
                                      {
                                        GetLastError();
                                        v961 = lpModuleNamej;
LABEL_1444:
                                        if ( v961 )
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2030[0])(v961);
                                        goto LABEL_1446;
                                      }
                                      off_1400B2078(lpModuleNamej, v967);
                                      if ( v1487 == 1 && dwBytesc )
                                      {
                                        v1931 = v1444;
                                        v1929 = 0LL;
                                        v1930 = v963;
                                        off_1400B20E8[0](lpModuleNamej, (int)&v1929);
                                      }
                                      v968 = v1913;
                                      v1544 = v1912;
                                      v1508 = (unsigned __int16 *)v1916;
                                      v1556 = (unsigned __int16 *)v1913;
                                      memset_0(v1901, 0, 0x68uLL);
                                      memset_0(v1882, 0, 0x68uLL);
                                      v1570 = 0LL;
                                      v1534 = 0;
                                      v1492 = 0;
                                      memset_0(v1958, 0, 0x2CuLL);
                                      v58 = v968 == 0LL;
                                      v1932 = 0LL;
                                      v961 = lpModuleNamej;
                                      v1933 = 0LL;
                                      if ( !v58 )
                                      {
                                        v969 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2050[0])(
                                                 lpModuleNamej,
                                                 7LL);
                                        if ( !v969 )
                                          goto LABEL_1403;
                                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                               v969,
                                               104LL,
                                               v1901) )
                                        {
                                          v1570 = v1904;
                                          v1534 = v1902;
                                          v1492 = v1903;
                                        }
                                        v1476 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2010[0])(lpModuleNamej);
                                        if ( !v1476 )
                                        {
LABEL_1403:
                                          GetLastError();
                                          goto LABEL_1442;
                                        }
                                        v970 = name - v1870;
                                        v1958[2] = DWORD1(v1870) - name_high;
                                        v971 = 0;
                                        v1808 = 0LL;
                                        v1959 = 0LL;
                                        v1960 = 0LL;
                                        v1961 = 0;
                                        v1958[0] = 40;
                                        v1958[1] = v970;
                                        v1958[3] = 2097153;
                                        v972 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400B2018[0])(
                                                 v1476,
                                                 v1958,
                                                 0LL,
                                                 &v1808,
                                                 0LL,
                                                 0);
                                        v1578 = (void *)v972;
                                        if ( v972 )
                                        {
                                          v975 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                   v972,
                                                   104LL,
                                                   v1882);
                                          v976 = 0LL;
                                          LODWORD(v1933) = v970;
                                          if ( v975 )
                                            v976 = v1883;
                                          v974 = v1476;
                                          HIDWORD(v1933) = name_high - DWORD1(v1870);
                                          v1595 = v976;
                                          off_1400B2078(v1476, (int)v1578);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2080)(
                                            v1476,
                                            1LL);
                                          v1509 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400B2078)(
                                                                        v1476,
                                                                        v1508);
                                          v977 = ((__int64 (__fastcall *)(_QWORD))off_1400B2070[0])(0LL);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1400B20E8[0])(
                                            v1476,
                                            &v1932,
                                            v977);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1400B20D8)(
                                            v1476,
                                            v1556,
                                            0xFFFFFFFFLL,
                                            &v1932,
                                            v1531,
                                            0LL);
                                          if ( v1487 == 1 )
                                          {
                                            if ( v1544 )
                                              v1545 = ((__int64 (__fastcall *)(__int64))off_1400B2118[0])(8LL);
                                            else
                                              v1545 = 0xFFFFFF;
                                          }
                                          else
                                          {
                                            v1545 = -5723992;
                                          }
                                          v978 = 0;
                                          v979 = -(int)v1870;
                                          v980 = 0;
                                          if ( (int)v1870 >= 0 )
                                          {
                                            v978 = v1870;
                                            v979 = 0;
                                          }
                                          v981 = -DWORD1(v1870);
                                          if ( (SDWORD1(v1870) & 0x80000000) == 0 )
                                          {
                                            v980 = DWORD1(v1870);
                                            v981 = 0;
                                          }
                                          v982 = v1933 - v979;
                                          if ( (int)v1933 - v979 >= v1534 - v978 )
                                            v982 = v1534 - v978;
                                          v983 = HIDWORD(v1933) - v981;
                                          if ( HIDWORD(v1933) - v981 >= v1492 - v980 )
                                            v983 = v1492 - v980;
                                          v1493 = v983;
                                          if ( v982 > 0 && v983 > 0 )
                                          {
                                            v984 = (unsigned __int8 *)&v1595[4 * v979 + 4 * (__int64)(v981 * (int)v1933)];
                                            v1596 = v984;
                                            v985 = v1570;
                                            v1571 = 4LL * (int)v1933;
                                            v986 = (unsigned __int16 *)(v985 + 4 * (v978 + (__int64)(v1534 * v980)));
                                            v1616 = 2LL * v1534;
                                            v1557 = v986;
                                            v1535 = 0;
                                            do
                                            {
                                              v987 = 0;
                                              v988 = v984 + 2;
                                              v989 = (char *)v986 - (char *)v984;
                                              do
                                              {
                                                if ( (unsigned __int8)((*v988
                                                                      + *(v988 - 2)
                                                                      + 2 * (unsigned int)*(v988 - 1)) >> 2) != 0xFF )
                                                {
                                                  v990 = (unsigned __int8)~((*v988
                                                                           + *(v988 - 2)
                                                                           + 2 * (unsigned int)*(v988 - 1)) >> 2);
                                                  v988[v989] -= ~((*v988 + *(v988 - 2) + 2 * (unsigned int)*(v988 - 1)) >> 2)
                                                              * (v1545 - v988[v989]);
                                                  v991 = v988[v989 - 1];
                                                  v992 = (unsigned __int64)(2155905153LL * v990 * (BYTE1(v1545) - v991)) >> 32;
                                                  v988[v989 - 1] = v991 + (v992 >> 7 < 0) + (v992 >> 7);
                                                  v993 = v988[v989 - 2];
                                                  v994 = (unsigned __int64)(2155905153LL * v990 * (BYTE2(v1545) - v993)) >> 32;
                                                  v988[v989 - 2] = v993 + (v994 >> 7 < 0) + (v994 >> 7);
                                                  v988[v989 + 1] += v990 * (255 - v988[v989 + 1]) / 255;
                                                }
                                                v988 += 4;
                                                ++v987;
                                              }
                                              while ( v987 < v982 );
                                              v995 = v1535;
                                              v984 = &v1596[v1571];
                                              v986 = &v1557[v1616];
                                              v1596 += v1571;
                                              v1557 = (unsigned __int16 *)((char *)v1557 + v1616 * 2);
                                              ++v1535;
                                            }
                                            while ( v995 + 1 < v1493 );
                                            v974 = v1476;
                                          }
                                          ((void (__fastcall *)(void *))off_1400B2038)(v1578);
                                          if ( v1509 )
                                            off_1400B2078(v974, (int)v1509);
                                        }
                                        else
                                        {
                                          v973 = GetLastError();
                                          v971 = v973;
                                          if ( v973 > 0 )
                                            v971 = (unsigned __int16)v973 | 0x80070000;
                                          v974 = v1476;
                                          if ( v971 >= 0 )
                                            v971 = -2147467259;
                                        }
                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2030[0])(v974);
                                        if ( v971 >= 0 )
                                        {
                                          v996 = v1914;
                                          v1494 = v1912;
                                          v1597 = v1917;
                                          v1510 = (unsigned __int16 *)v1914;
                                          memset_0(v1905, 0, 0x68uLL);
                                          memset_0(v1909, 0, 0x68uLL);
                                          v1558 = 0LL;
                                          v1536 = 0;
                                          v1546 = 0;
                                          memset_0(v1962, 0, 0x2CuLL);
                                          v961 = lpModuleNamej;
                                          v1934 = 0LL;
                                          v1935 = 0LL;
                                          if ( !v996 )
                                            goto LABEL_1442;
                                          v997 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2050[0])(
                                                   lpModuleNamej,
                                                   7LL);
                                          if ( !v997 )
                                            goto LABEL_1403;
                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                 v997,
                                                 104LL,
                                                 v1905) )
                                          {
                                            v1558 = v1908;
                                            v1536 = v1906;
                                            v1546 = v1907;
                                          }
                                          v1572 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2010[0])(lpModuleNamej);
                                          v998 = v1572;
                                          if ( !v1572 )
                                            goto LABEL_1403;
                                          v999 = arg2_low - v1846;
                                          v1962[2] = v1592 - arg2_high;
                                          v1000 = 0;
                                          v1810 = 0LL;
                                          v1963 = 0LL;
                                          v1964 = 0LL;
                                          v1965 = 0;
                                          v1962[0] = 40;
                                          v1962[1] = v999;
                                          v1962[3] = 2097153;
                                          v1001 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400B2018[0])(
                                                    v1572,
                                                    v1962,
                                                    0LL,
                                                    &v1810,
                                                    0LL,
                                                    0);
                                          v1477 = (LPVOID)v1001;
                                          if ( !v1001 )
                                          {
                                            v1002 = GetLastError();
                                            v1000 = v1002;
                                            if ( v1002 > 0 )
                                              v1000 = (unsigned __int16)v1002 | 0x80070000;
                                            if ( v1000 >= 0 )
                                              v1000 = -2147467259;
LABEL_1436:
                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400B2030[0])(v998);
                                            v1028 = v1000 < 0;
                                            v961 = lpModuleNamej;
                                            if ( v1028 )
                                              goto LABEL_1442;
                                            v960 = v1585;
                                            if ( v1487 == 1 )
                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD, _QWORD, _QWORD, int, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                                v1585,
                                                (unsigned int)v1920.type,
                                                *((unsigned int *)&v1920.type + 1),
                                                v1452,
                                                v1444,
                                                lpModuleNamej,
                                                0,
                                                0,
                                                13369376);
                                            else
                                              off_1400B2040[0](v1585, (HDC)(unsigned int)v1855, HIDWORD(v1855));
                                            goto LABEL_1440;
                                          }
                                          v1003 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400B2068[0])(
                                                    v1001,
                                                    104LL,
                                                    v1909);
                                          v1004 = 0LL;
                                          LODWORD(v1935) = v999;
                                          if ( v1003 )
                                            v1004 = v1910;
                                          HIDWORD(v1935) = arg2_high - v1592;
                                          v1579 = v1004;
                                          off_1400B2078(v1572, (int)v1477);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2080)(
                                            v1572,
                                            1LL);
                                          v1598 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_1400B2078)(
                                                            v1572,
                                                            v1597);
                                          v1005 = ((__int64 (__fastcall *)(_QWORD))off_1400B2070[0])(0LL);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1400B20E8[0])(
                                            v1572,
                                            &v1934,
                                            v1005);
                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int64 *, int, _QWORD))off_1400B20D8)(
                                            v1572,
                                            v1510,
                                            0xFFFFFFFFLL,
                                            &v1934,
                                            v1531,
                                            0LL);
                                          if ( v1487 == 1 )
                                          {
                                            if ( !v1494 )
                                            {
                                              v1495 = 0xFFFFFF;
LABEL_1417:
                                              v1007 = -(int)v1846;
                                              v1008 = 0;
                                              v1009 = 0;
                                              if ( (int)v1846 >= 0 )
                                              {
                                                v1008 = v1846;
                                                v1007 = 0;
                                              }
                                              v1010 = -v1592;
                                              if ( v1592 >= 0 )
                                              {
                                                v1009 = v1592;
                                                v1010 = 0;
                                              }
                                              v1011 = v1935 - v1007;
                                              if ( (int)v1935 - v1007 >= v1536 - v1008 )
                                                v1011 = v1536 - v1008;
                                              v1012 = HIDWORD(v1935) - v1010;
                                              if ( HIDWORD(v1935) - v1010 >= v1546 - v1009 )
                                                v1012 = v1546 - v1009;
                                              if ( v1011 > 0 && v1012 > 0 )
                                              {
                                                v1013 = v1579;
                                                v1580 = 2LL * (int)v1935;
                                                v1014 = (unsigned __int16 *)&v1013[4 * v1007
                                                                                 + 4 * (__int64)(v1010 * (int)v1935)];
                                                v1511 = v1014;
                                                v1015 = 2LL * v1536;
                                                v1016 = &v1558[2 * v1008 + 2 * (__int64)(v1009 * v1536)];
                                                v1537 = 0;
                                                v1559 = v1016;
                                                do
                                                {
                                                  v1547 = 0;
                                                  v1017 = 0;
                                                  v1018 = (unsigned __int8 *)(v1014 + 1);
                                                  v1019 = (char *)v1016 - (char *)v1014;
                                                  do
                                                  {
                                                    if ( (unsigned __int8)((*v1018
                                                                          + *(v1018 - 2)
                                                                          + 2 * (unsigned int)*(v1018 - 1)) >> 2) != 0xFF )
                                                    {
                                                      v1020 = (unsigned __int8)~((*v1018
                                                                                + *(v1018 - 2)
                                                                                + 2 * (unsigned int)*(v1018 - 1)) >> 2);
                                                      v1018[v1019] -= ~((*v1018
                                                                       + *(v1018 - 2)
                                                                       + 2 * (unsigned int)*(v1018 - 1)) >> 2)
                                                                    * (v1457 - v1018[v1019]);
                                                      v1021 = v1018[v1019 - 1];
                                                      v1022 = (unsigned __int64)(2155905153LL
                                                                               * v1020
                                                                               * (BYTE1(v1495) - v1021)) >> 32;
                                                      v1018[v1019 - 1] = v1021 + (v1022 >> 7 < 0) + (v1022 >> 7);
                                                      v1023 = v1018[v1019 - 2];
                                                      v1024 = (unsigned __int64)(2155905153LL
                                                                               * v1020
                                                                               * (BYTE2(v1495) - v1023)) >> 32;
                                                      v1018[v1019 - 2] = v1023 + (v1024 >> 7 < 0) + (v1024 >> 7);
                                                      v1025 = v1018[v1019 + 1];
                                                      v1026 = v1020 * (255 - v1025);
                                                      v1017 = v1547;
                                                      v1018[v1019 + 1] = v1025 + v1026 / 255;
                                                    }
                                                    ++v1017;
                                                    v1018 += 4;
                                                    v1547 = v1017;
                                                  }
                                                  while ( v1017 < v1011 );
                                                  v1027 = v1537;
                                                  v1014 = &v1511[v1580];
                                                  v1016 = &v1559[v1015];
                                                  v1511 = (unsigned __int16 *)((char *)v1511 + v1580 * 2);
                                                  v1559 = (unsigned __int16 *)((char *)v1559 + v1015 * 2);
                                                  ++v1537;
                                                }
                                                while ( v1027 + 1 < v1012 );
                                                v998 = v1572;
                                              }
                                              ((void (__fastcall *)(LPVOID))off_1400B2038)(v1477);
                                              if ( v1598 )
                                                off_1400B2078(v998, (int)v1598);
                                              goto LABEL_1436;
                                            }
                                            v1006 = ((__int64 (__fastcall *)(__int64))off_1400B2118[0])(8LL);
                                          }
                                          else
                                          {
                                            v1006 = -5723992;
                                          }
                                          v1495 = v1006;
                                          v1457 = v1006;
                                          goto LABEL_1417;
                                        }
                                        v961 = lpModuleNamej;
                                      }
LABEL_1442:
                                      if ( v1610 )
                                        ((void (__fastcall *)(void *))off_1400B2038)(v1610);
                                      goto LABEL_1444;
                                    }
                                    v1799 = 0LL;
                                    v647 = 0LL;
                                    v1800 = 0LL;
                                    v1798 = 0LL;
                                    v1801 = 0LL;
                                    v646 = 0;
                                    v1802 = 0LL;
                                    v1738 = 0LL;
                                    v1681 = 0;
                                    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400B20A0[0])(
                                           8LL,
                                           &v1682,
                                           0LL,
                                           &v1681) )
                                    {
                                      v649 = WlSecureDesktop_midl_user_allocate(2LL * v1681);
                                      SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1802, v649);
                                      if ( v1802 )
                                      {
                                        v650 = WlSecureDesktop_midl_user_allocate(4LL * (v1682 + 1));
                                        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1738, v650);
                                        v651 = v1738;
                                        if ( v1738 )
                                        {
                                          if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1400B20A0[0])(
                                                 8LL,
                                                 &v1682,
                                                 v1802,
                                                 &v1681) )
                                          {
                                            v653 = v651;
                                            if ( v1682 )
                                            {
                                              v654 = v1802;
                                              v655 = v651;
                                              for ( jj = 0; jj < v1682; ++jj )
                                              {
                                                *v655 = off_1400B20B0(v654, 0);
                                                v657 = -1LL;
                                                do
                                                  v58 = *((_WORD *)v654 + ++v657) == 0;
                                                while ( !v58 );
                                                ++v655;
                                                v654 = (WARBIRD_DELAY_LOAD *)((char *)v654 + 2 * v657 + 2);
                                              }
                                              v1738 = v655;
                                              v653 = v655;
                                            }
                                            *v653 = 1033;
                                            v647 = v651;
                                            v1738 = 0LL;
                                            mm = v1682 + 1;
                                            v1798 = v651;
                                          }
                                          else
                                          {
                                            v652 = GetLastError();
                                            v646 = v652;
                                            if ( v652 > 0 )
                                              v646 = (unsigned __int16)v652 | 0x80070000;
                                            if ( v646 >= 0 )
                                              v646 = -2147467259;
                                          }
                                        }
                                        else
                                        {
                                          v646 = -2147024882;
                                        }
                                      }
                                      else
                                      {
                                        v646 = -2147024882;
                                      }
                                    }
                                    else
                                    {
                                      v648 = GetLastError();
                                      v646 = v648;
                                      if ( v648 > 0 )
                                        v646 = (unsigned __int16)v648 | 0x80070000;
                                      if ( v646 >= 0 )
                                        v646 = -2147467259;
                                    }
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1738);
                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1802);
                                    if ( v646 < 0 )
                                    {
                                      v701 = v1873;
                                      v1551 = v1872;
                                      v1501 = v1871;
                                      v1566 = (SIZE_T)v1873;
LABEL_1126:
                                      if ( v1799 )
                                        memset(v1799, 0, v1800);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1801);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1799);
                                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1798);
                                      if ( v646 < 0 )
                                        goto LABEL_1241;
                                      v845 = 0;
                                      v646 = 0;
                                      v1913 = *v1795;
                                      v1914 = v1795[1];
                                      v1915 = v1795[2];
                                      v1867[1] = 0LL;
                                      v1867[0] = 16LL;
                                      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))off_1400B2168)(
                                                           66LL,
                                                           0LL,
                                                           v1867,
                                                           0LL) )
                                      {
                                        v845 = BYTE4(v1867[0]) & 1;
                                      }
                                      else
                                      {
                                        v846 = GetLastError();
                                        v646 = v846;
                                        if ( v846 > 0 )
                                          v646 = (unsigned __int16)v846 | 0x80070000;
                                        if ( v646 >= 0 )
                                          v646 = -2147467259;
                                      }
                                      v1912 = v845;
                                      if ( v646 < 0 )
                                        goto LABEL_1241;
                                      v847 = 42;
                                      if ( v1487 != 1 )
                                      {
                                        if ( v1487 == 2 )
                                        {
                                          v1463 = 15;
                                          v1529 = 11;
                                        }
                                        else if ( v1487 == 3 )
                                        {
                                          v847 = 225;
                                          v1529 = 225;
LABEL_1142:
                                          v1463 = v847;
                                        }
                                        v848 = 96;
                                        v1448 = 96;
                                        memset_0(v1975, 0, 0xDCuLL);
                                        v1976 = 220;
                                        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400B20E0[0])(
                                               0LL,
                                               0xFFFFFFFFLL,
                                               v1975) )
                                        {
                                          v848 = v1977;
                                          v1866 = v1978;
                                          if ( v1977 < 0x60u )
                                            v848 = 96;
                                          v1865 = 0LL;
                                          v1448 = v848;
                                        }
                                        if ( v1487 == 1 )
                                          v701 = v1501;
                                        memset_0(v1966, 0, 0x5CuLL);
                                        v646 = 0;
                                        v1473 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20F8[0])(
                                                          0LL,
                                                          0LL,
                                                          1027LL);
                                        if ( v1473 )
                                        {
                                          v850 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                   v1463,
                                                   v848,
                                                   72LL);
                                          v1966[4] = 400;
                                          v1967 = 5;
                                          v1966[0] = -v850;
                                          StringCchCopyW(&v1968, 0x20uLL, v701);
                                          v851 = ((__int64 (__fastcall *)(_DWORD *))off_1400B2020[0])(v1966);
                                          if ( v851 )
                                          {
                                            v1916 = (WCHAR *)v851;
                                          }
                                          else
                                          {
                                            v852 = GetLastError();
                                            v646 = v852;
                                            if ( v852 > 0 )
                                              v646 = (unsigned __int16)v852 | 0x80070000;
                                            if ( v646 >= 0 )
                                              v646 = -2147467259;
                                          }
                                          off_1400B2160[0](0LL, (int)v1473);
                                        }
                                        else
                                        {
                                          v849 = GetLastError();
                                          v646 = v849;
                                          if ( v849 > 0 )
                                            v646 = (unsigned __int16)v849 | 0x80070000;
                                          if ( v646 < 0 )
                                            goto LABEL_1241;
                                          v646 = -2147467259;
                                        }
                                        if ( v646 < 0 )
                                          goto LABEL_1241;
                                        v853 = (const unsigned __int16 *)v1566;
                                        if ( v1487 == 1 )
                                          v853 = v1501;
                                        v1567 = v853;
                                        memset_0(v1969, 0, 0x5CuLL);
                                        v646 = 0;
                                        v854 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20F8[0])(
                                                 0LL,
                                                 0LL,
                                                 1027LL);
                                        if ( v854 )
                                        {
                                          v856 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                   v1529,
                                                   v848,
                                                   72LL);
                                          v1969[4] = 400;
                                          v1969[0] = -v856;
                                          v1970 = 5;
                                          StringCchCopyW(&v1971, 0x20uLL, v1567);
                                          v857 = ((__int64 (__fastcall *)(_DWORD *))off_1400B2020[0])(v1969);
                                          if ( v857 )
                                          {
                                            v1917 = (const WCHAR *)v857;
                                          }
                                          else
                                          {
                                            v858 = GetLastError();
                                            v646 = v858;
                                            if ( v858 > 0 )
                                              v646 = (unsigned __int16)v858 | 0x80070000;
                                            if ( v646 >= 0 )
                                              v646 = -2147467259;
                                          }
                                          off_1400B2160[0](0LL, v854);
                                        }
                                        else
                                        {
                                          v855 = GetLastError();
                                          v646 = v855;
                                          if ( v855 > 0 )
                                            v646 = (unsigned __int16)v855 | 0x80070000;
                                          if ( v646 < 0 )
                                            goto LABEL_1241;
                                          v646 = -2147467259;
                                        }
                                        if ( v646 < 0 )
                                          goto LABEL_1241;
                                        v859 = 0;
                                        v860 = 0;
                                        if ( v1487 != 1 )
                                        {
                                          if ( v1487 == 2 )
                                          {
                                            v860 = 0;
                                            v859 = (int)v1866 / 4;
LABEL_1181:
                                            v1856 = __PAIR64__(v860, v859);
                                            if ( v1487 == 1 )
                                            {
                                              v861 = 150;
                                              v1440 = 32;
                                            }
                                            else
                                            {
                                              if ( (unsigned int)(v1487 - 2) > 1 )
                                              {
                                                v861 = v1561;
                                                v1440 = v1561;
                                                v862 = v1561;
LABEL_1188:
                                                v1464 = v861;
                                                v1530 = v862;
                                                v863 = v859 - v861 - v862;
                                                v646 = 0;
                                                v864 = v1913;
                                                LODWORD(v1920.arg2) = v863;
                                                LODWORD(v1920.name) = v863;
                                                v1502 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, WCHAR *))off_1400B2078)(
                                                                              lpModuleNamee,
                                                                              v1916);
                                                if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, struct _exception *, int, _QWORD))off_1400B20D8)(
                                                                      lpModuleNamee,
                                                                      v864,
                                                                      0xFFFFFFFFLL,
                                                                      &v1920,
                                                                      3152,
                                                                      0LL) )
                                                  v646 = -2147467259;
                                                if ( v1502 )
                                                  off_1400B2078(lpModuleNamee, (int)v1502);
                                                if ( v646 < 0 )
                                                  goto LABEL_1241;
                                                v646 = 0;
                                                v865 = v1914;
                                                v1503 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_1400B2078)(
                                                                              lpModuleNamee,
                                                                              v1917);
                                                if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, double *, int, _QWORD))off_1400B20D8)(
                                                                      lpModuleNamee,
                                                                      v865,
                                                                      0xFFFFFFFFLL,
                                                                      &v1920.arg1,
                                                                      3152,
                                                                      0LL) )
                                                  v646 = -2147467259;
                                                if ( v1503 )
                                                  off_1400B2078(lpModuleNamee, (int)v1503);
                                                if ( v646 < 0 )
                                                  goto LABEL_1241;
                                                if ( (unsigned int)(v1487 - 2) <= 1 )
                                                {
                                                  v863 = LODWORD(v1920.arg2);
                                                  if ( SLODWORD(v1920.name) > SLODWORD(v1920.arg2) )
                                                    v863 = (unsigned int)v1920.name;
                                                }
                                                if ( v1911 )
                                                {
                                                  off_1400B2150(&v1920);
                                                  v866 = v863 + v1530 - LODWORD(v1920.arg2);
                                                }
                                                else
                                                {
                                                  off_1400B2150(&v1920);
                                                  v866 = v1464;
                                                }
                                                ((void (__fastcall *)(double *, __int64, _QWORD))off_1400B2150)(
                                                  &v1920.arg1,
                                                  v866,
                                                  (unsigned int)(v1440 + HIDWORD(v1920.name)));
                                                if ( (unsigned int)(v1487 - 2) <= 1 )
                                                {
                                                  v1856 = __PAIR64__(HIDWORD(v1920.arg2), v863);
                                                  v1919 = -5723992;
                                                  goto LABEL_1228;
                                                }
                                                if ( v1487 != 1 )
                                                  goto LABEL_1228;
                                                v1919 = 0xFFFFFF;
                                                memset_0(v1972, 0, 0x5CuLL);
                                                v646 = 0;
                                                v867 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20F8[0])(
                                                         0LL,
                                                         0LL,
                                                         1027LL);
                                                if ( v867 )
                                                {
                                                  v869 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400B20B8)(
                                                           11LL,
                                                           v1448);
                                                  v1972[4] = 400;
                                                  v1972[0] = -v869;
                                                  v1973 = 5;
                                                  StringCchCopyW(&v1974, 0x20uLL, v1551);
                                                  v870 = ((__int64 (__fastcall *)(_DWORD *))off_1400B2020[0])(v1972);
                                                  if ( v870 )
                                                  {
                                                    v1918 = v870;
                                                  }
                                                  else
                                                  {
                                                    v871 = GetLastError();
                                                    v646 = v871;
                                                    if ( v871 > 0 )
                                                      v646 = (unsigned __int16)v871 | 0x80070000;
                                                    if ( v646 >= 0 )
                                                      v646 = -2147467259;
                                                  }
                                                  off_1400B2160[0](0LL, v867);
                                                }
                                                else
                                                {
                                                  v868 = GetLastError();
                                                  v646 = v868;
                                                  if ( v868 > 0 )
                                                    v646 = (unsigned __int16)v868 | 0x80070000;
                                                  if ( v646 < 0 )
                                                    goto LABEL_1241;
                                                  v646 = -2147467259;
                                                }
                                                if ( v646 >= 0 )
                                                {
                                                  v646 = 0;
                                                  v872 = v1915;
                                                  v1921 = v863;
                                                  v873 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400B2078)(
                                                           lpModuleNamee,
                                                           v1918);
                                                  if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, double *, int, _QWORD))off_1400B20D8)(
                                                                        lpModuleNamee,
                                                                        v872,
                                                                        0xFFFFFFFFLL,
                                                                        &v1920.retval,
                                                                        1120,
                                                                        0LL) )
                                                    v646 = -2147467259;
                                                  if ( v873 )
                                                    off_1400B2078(lpModuleNamee, v873);
                                                  if ( v646 >= 0 )
                                                  {
                                                    v874 = v1921 + 24;
                                                    if ( (int)(v1921 + 24) < 90 )
                                                      v874 = 90;
                                                    v1921 = v874;
                                                    v1922 = 32;
                                                    LODWORD(v1920.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                                              LODWORD(v1920.retval),
                                                                              v1448,
                                                                              96LL);
                                                    HIDWORD(v1920.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                                              HIDWORD(v1920.retval),
                                                                              v1448,
                                                                              96LL);
                                                    v1921 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                              v1921,
                                                              v1448,
                                                              96LL);
                                                    v1922 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400B20B8)(
                                                              v1922,
                                                              v1448,
                                                              96LL);
                                                    off_1400B2150((struct _exception *)&v1920.retval);
LABEL_1228:
                                                    v875 = v1911;
                                                    v876 = HIDWORD(v1856);
                                                    v877 = v1856;
                                                    switch ( v1487 )
                                                    {
                                                      case 1:
                                                        v1855 = 0LL;
                                                        goto LABEL_1240;
                                                      case 2:
                                                        memset_0(v1943, 0, 0x28uLL);
                                                        v881 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400B2148[0])(
                                                                 0LL,
                                                                 1LL);
                                                        v1943[0] = 40;
                                                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_1400B2108)(
                                                                              v881,
                                                                              v1943) )
                                                        {
LABEL_1240:
                                                          v646 = 0;
                                                          goto LABEL_1241;
                                                        }
                                                        ((void (__fastcall *)(_QWORD, int *))off_1400B2140[0])(
                                                          0LL,
                                                          &v1944);
                                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400B2140[0])(
                                                          0LL,
                                                          v1945);
                                                        if ( v875 )
                                                          v879 = v1944 + 5 * v1945[0] / 100;
                                                        else
                                                          v879 = 95 * (v1945[0] - v877) / 100;
                                                        v880 = 95 * (v1945[1] - v876);
                                                        break;
                                                      case 3:
                                                        memset_0(v1940, 0, 0x28uLL);
                                                        v878 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400B2148[0])(
                                                                 0LL,
                                                                 1LL);
                                                        v1940[0] = 40;
                                                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_1400B2108)(
                                                                              v878,
                                                                              v1940) )
                                                          goto LABEL_1240;
                                                        ((void (__fastcall *)(_QWORD, char *))off_1400B2140[0])(
                                                          0LL,
                                                          &v1941);
                                                        ((void (__fastcall *)(_QWORD, _DWORD *))off_1400B2140[0])(
                                                          0LL,
                                                          v1942);
                                                        v879 = 50 * (v1942[0] - v877) / 100;
                                                        v880 = 50 * (v1942[1] - v876);
                                                        break;
                                                      default:
                                                        goto LABEL_1240;
                                                    }
                                                    LODWORD(v1855) = v879;
                                                    HIDWORD(v1855) = v880 / 100;
                                                    goto LABEL_1240;
                                                  }
                                                }
LABEL_1241:
                                                off_1400B2160[0](0LL, (int)lpModuleNamee);
                                                v512 = v1585;
                                                goto LABEL_1242;
                                              }
                                              v861 = 0;
                                              v1440 = 0;
                                            }
                                            v862 = 0;
                                            goto LABEL_1188;
                                          }
                                          if ( v1487 != 3 )
                                            goto LABEL_1181;
                                        }
                                        v859 = v1866;
                                        v860 = HIDWORD(v1866);
                                        goto LABEL_1181;
                                      }
                                      v1529 = 11;
                                      goto LABEL_1142;
                                    }
                                    v1446 = 0;
                                    v658 = 0;
                                    if ( mm )
                                    {
                                      v659 = 0LL;
                                      while ( 2 )
                                      {
                                        v660 = 0;
                                        v661 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
                                        do
                                        {
                                          if ( v647[v659] == *v661 )
                                          {
                                            v662 = v660;
                                            v1446 = v660;
                                            goto LABEL_885;
                                          }
                                          ++v660;
                                          ++v661;
                                        }
                                        while ( v660 < 0x26 );
                                        ++v658;
                                        ++v659;
                                        if ( v658 < mm )
                                          continue;
                                        break;
                                      }
                                    }
                                    v662 = 0;
LABEL_885:
                                    v1432 = 0;
                                    if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400B20A8[0])(
                                           *((unsigned int *)&`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray
                                           + v662),
                                           v1985,
                                           85LL)
                                      && ((int (__fastcall *)(_BYTE *, __int64, char *))off_1400B2090[0])(
                                           v1985,
                                           88LL,
                                           &v1938) > 0 )
                                    {
                                      v1432 = (v1939 >> 27) & 1;
                                    }
                                    v663 = -1LL;
                                    v1982[0] = L"Segoe UI Light";
                                    do
                                      v58 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[++v663] == 0;
                                    while ( !v58 );
                                    v664 = &`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[v663];
                                    v665 = -1LL;
                                    v666 = v664 + 1;
                                    v1982[1] = v666;
                                    do
                                      v58 = v666[++v665] == 0;
                                    while ( !v58 );
                                    v667 = &v666[v665];
                                    v668 = -1LL;
                                    v669 = v667 + 1;
                                    v1982[2] = v669;
                                    do
                                      ++v668;
                                    while ( v669[v668] );
                                    v670 = &v669[v668 + 1];
                                    v671 = -1LL;
                                    v1982[3] = v670;
                                    do
                                      ++v671;
                                    while ( v670[v671] );
                                    v672 = &v670[v671 + 1];
                                    v673 = -1LL;
                                    v1982[4] = v672;
                                    do
                                      ++v673;
                                    while ( v672[v673] );
                                    v674 = &v672[v673 + 1];
                                    v675 = -1LL;
                                    v1982[5] = v674;
                                    do
                                      ++v675;
                                    while ( v674[v675] );
                                    v676 = &v674[v675 + 1];
                                    v677 = -1LL;
                                    v1982[6] = v676;
                                    do
                                      ++v677;
                                    while ( v676[v677] );
                                    v678 = &v676[v677 + 1];
                                    v679 = -1LL;
                                    v1982[7] = v678;
                                    do
                                      ++v679;
                                    while ( v678[v679] );
                                    v680 = (__int64)&v678[v679 + 1];
                                    v681 = -1LL;
                                    v1982[8] = v680;
                                    do
                                      ++v681;
                                    while ( *(_WORD *)(v680 + 2 * v681) );
                                    v682 = v680 + 2 * (v681 + 1);
                                    v683 = -1LL;
                                    v1982[9] = v682;
                                    do
                                      ++v683;
                                    while ( *(_WORD *)(v682 + 2 * v683) );
                                    v684 = v682 + 2 * (v683 + 1);
                                    v685 = -1LL;
                                    v1982[10] = v684;
                                    do
                                      ++v685;
                                    while ( *(_WORD *)(v684 + 2 * v685) );
                                    v686 = v684 + 2 * (v685 + 1);
                                    v687 = -1LL;
                                    v1982[11] = v686;
                                    do
                                      ++v687;
                                    while ( *(_WORD *)(v686 + 2 * v687) );
                                    v688 = v686 + 2 * (v687 + 1);
                                    v689 = -1LL;
                                    v1982[12] = v688;
                                    do
                                      ++v689;
                                    while ( *(_WORD *)(v688 + 2 * v689) );
                                    v690 = v688 + 2 * (v689 + 1);
                                    v691 = -1LL;
                                    v1982[13] = v690;
                                    do
                                      ++v691;
                                    while ( *(_WORD *)(v690 + 2 * v691) );
                                    v692 = v690 + 2 * (v691 + 1);
                                    v693 = -1LL;
                                    v1982[14] = v692;
                                    do
                                      ++v693;
                                    while ( *(_WORD *)(v692 + 2 * v693) );
                                    v694 = v692 + 2 * (v693 + 1);
                                    v695 = -1LL;
                                    v1982[15] = v694;
                                    do
                                      ++v695;
                                    while ( *(_WORD *)(v694 + 2 * v695) );
                                    v696 = v694 + 2 * (v695 + 1);
                                    v697 = -1LL;
                                    v1982[16] = v696;
                                    do
                                      ++v697;
                                    while ( *(_WORD *)(v696 + 2 * v697) );
                                    v698 = v696 + 2 * (v697 + 1);
                                    v699 = -1LL;
                                    v1982[17] = v698;
                                    do
                                      v58 = *(_WORD *)(v698 + 2 * v699++ + 2) == 0;
                                    while ( !v58 );
                                    v1982[18] = v698 + 2 + 2 * v699;
                                    v1501 = (unsigned __int16 *)v1982[*((unsigned __int8 *)&unk_1400994A0 + 3 * v662)];
                                    v1871 = v1501;
                                    v1551 = (unsigned __int16 *)v1982[*((unsigned __int8 *)&unk_1400994A1 + 3 * v662)];
                                    v1872 = v1551;
                                    v1566 = v1982[*((unsigned __int8 *)&unk_1400994A2 + 3 * v662)];
                                    v1873 = (const unsigned __int16 *)v1566;
                                    v700 = WlSecureDesktop_midl_user_allocate(7312LL);
                                    v1470 = (_BYTE *)v700;
                                    if ( !v700 )
                                    {
                                      v701 = (const unsigned __int16 *)v1566;
                                      v646 = -2147024882;
                                      goto LABEL_1126;
                                    }
                                    v702 = 0;
                                    v1683 = 0;
                                    v703 = -1;
                                    v704 = 0;
                                    v705 = v700 + 7;
                                    v706 = 0;
                                    v707 = (char *)&unk_14009F572;
                                    v708 = 914LL;
                                    do
                                    {
                                      v709 = (unsigned __int8)*(v707 - 1);
                                      v710 = (unsigned __int8)*(v707 - 2);
                                      v711 = (unsigned __int8)v707[2];
                                      v707 += 8;
                                      v712 = (unsigned __int8)*(v707 - 7) | (((unsigned __int8)*(v707 - 8) | ((v709 | (v710 << 8)) << 8)) << 8);
                                      v713 = v712 ^ v706;
                                      v714 = (unsigned __int8)*(v707 - 3) | (((unsigned __int8)*(v707 - 4) | (((unsigned __int8)*(v707 - 5) | (v711 << 8)) << 8)) << 8);
                                      v715 = v713 ^ v714 ^ v704 ^ 0xAC987321;
                                      v716 = (__ROL4__(v715, 10) + 4991 * __ROL4__(v715 + 1419157410, 5)) ^ v713;
                                      v717 = (43881 * __ROR4__(v716 + 133239679, 9) - __ROL4__(v716, 2)) ^ v715;
                                      v718 = (24670 * v717 - (v717 >> 13) - 123127970) ^ v716;
                                      v719 = (2033 * __ROL4__(v718 ^ 0xAB69, 6) - __ROL4__(v718, 2)) ^ v717;
                                      v720 = (133239679 - (v719 ^ 0xAB69605E)) ^ v718;
                                      v721 = (43881 * (v720 ^ 0x137F)) ^ __ROR4__(v720, 6) ^ v719;
                                      v722 = (__ROL4__(v721, 2) + 24670 * __ROR4__(v721 + 133239679, 15)) ^ v720;
                                      v723 = (2033 * __ROR4__(v722 + 1419157410, 14) - __ROL4__(v722, 8)) ^ v721;
                                      v724 = __ROR4__(v723, 10) ^ (4991 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                                      v725 = (v724 >> 10) ^ (43881 * (v724 ^ 0x7F1)) ^ v723;
                                      v726 = (2033 * (__ROR4__(~v725, 5) + 24670)) ^ v724;
                                      v727 = v725 ^ (v726 - 2033) ^ 0xAB69605E;
                                      v728 = ((v727 >> 2) + 4991 * __ROL4__(v725 ^ (v726 - 2033) ^ 0xAB6967AF, 2)) ^ v726;
                                      v729 = (__ROL4__(v728, 7) + 43881 * __ROR4__(v728 - 133239679, 6)) ^ v727;
                                      v730 = (24670 * (v729 ^ 0x137F) + __ROR4__(v729, 9)) ^ v728;
                                      v731 = (__ROL4__(v730, 7) + 2033 * __ROL4__(v730 ^ 0xAB69, 5)) ^ v729;
                                      v732 = v730 ^ v731 ^ 0xAC987321;
                                      v733 = (4991 * __ROR4__(v732, 3) - 219010071) ^ v731;
                                      v734 = (24670 * __ROR4__(v733 - 133239679, 1) - __ROR4__(v733, 6)) ^ v732;
                                      v735 = (__ROL4__(v734, 14) + 2033 * __ROL4__(v734 - 1419157410, 3)) ^ v733;
                                      v736 = (4991 * __ROL4__(v735 - 1419157410, 15) - __ROR4__(v735, 14)) ^ v734;
                                      v705 += 8LL;
                                      v737 = (v736 >> 3) ^ (43881 * (v736 ^ 0x605E)) ^ v735;
                                      v1683 = v703 ^ v737;
                                      v703 = v714;
                                      v738 = v702 ^ __ROL4__(v737, 2) ^ (24670 * __ROL4__(v737 ^ 0x7F1137F, 4));
                                      v702 = v712;
                                      *(_BYTE *)(v705 - 12) = v738 ^ v736;
                                      v1562 = __ROR4__(v738 ^ v736, 8);
                                      *(_BYTE *)(v705 - 8) = v1683;
                                      v1683 = __ROR4__(v1683, 8);
                                      *(_BYTE *)(v705 - 13) = v1562;
                                      v1563 = __ROR4__(v1562, 8);
                                      *(_BYTE *)(v705 - 9) = v1683;
                                      v1683 = __ROR4__(v1683, 8);
                                      *(_BYTE *)(v705 - 14) = v1563;
                                      v1564 = __ROR4__(v1563, 8);
                                      *(_BYTE *)(v705 - 10) = v1683;
                                      v1683 = __ROR4__(v1683, 8);
                                      *(_BYTE *)(v705 - 15) = v1564;
                                      *(_BYTE *)(v705 - 11) = v1683;
                                      v706 = __ROR4__(v1564, 8);
                                      v704 = __ROR4__(v1683, 8);
                                      v1561 = v706;
                                      v1683 = v704;
                                      --v708;
                                    }
                                    while ( v708 );
                                    v739 = 0LL;
                                    v91 = v1593;
                                    v740 = 0LL;
                                    v646 = 0;
                                    v741 = 0LL;
                                    do
                                    {
                                      v740 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1470[v739]), v740);
                                      v742 = _mm_loadu_si128((const __m128i *)&v1470[v739 + 16]);
                                      v739 += 32LL;
                                      v743 = _mm_xor_si128(v742, v741);
                                      v741 = v743;
                                    }
                                    while ( v739 < 0x1C80 );
                                    v744 = _mm_xor_si128(v743, v740);
                                    v745 = _mm_xor_si128(v744, _mm_srli_si128(v744, 8));
                                    v746 = _mm_xor_si128(v745, _mm_srli_si128(v745, 4));
                                    v747 = _mm_xor_si128(v746, _mm_srli_si128(v746, 2));
                                    for ( kk = _mm_cvtsi128_si32(_mm_xor_si128(v747, _mm_srli_si128(v747, 1)));
                                          v739 < 0x1C90;
                                          ++v739 )
                                    {
                                      kk ^= v1470[v739];
                                    }
                                    if ( kk == 127LL )
                                    {
                                      v1799 = v1470;
                                      v1800 = 7312LL;
                                    }
                                    else
                                    {
                                      v646 = -1073425151;
                                      MemoryFree(v1470);
                                    }
                                    if ( v646 < 0 )
                                    {
LABEL_1108:
                                      v701 = (const unsigned __int16 *)v1566;
                                      goto LABEL_1126;
                                    }
                                    v749 = v1799;
                                    v750 = v1979;
                                    v751 = 6LL;
                                    do
                                    {
                                      if ( !v1446 )
                                        *v750 = (__int64)v749;
                                      v752 = -1LL;
                                      do
                                        ++v752;
                                      while ( v749[v752] );
                                      v753 = &v749[v752 + 1];
                                      if ( v1446 == 1 )
                                        *v750 = (__int64)v753;
                                      v754 = -1LL;
                                      do
                                        ++v754;
                                      while ( v753[v754] );
                                      v755 = (__int64)&v753[v754 + 1];
                                      if ( v1446 == 2 )
                                        *v750 = v755;
                                      v756 = -1LL;
                                      do
                                        ++v756;
                                      while ( *(_BYTE *)(v755 + v756) );
                                      v757 = v756 + v755 + 1;
                                      if ( v1446 == 3 )
                                        *v750 = v757;
                                      v758 = -1LL;
                                      do
                                        ++v758;
                                      while ( *(_BYTE *)(v757 + v758) );
                                      v759 = v758 + v757 + 1;
                                      if ( v1446 == 4 )
                                        *v750 = v759;
                                      v760 = -1LL;
                                      do
                                        ++v760;
                                      while ( *(_BYTE *)(v759 + v760) );
                                      v761 = v760 + v759 + 1;
                                      if ( v1446 == 5 )
                                        *v750 = v761;
                                      v762 = -1LL;
                                      do
                                        ++v762;
                                      while ( *(_BYTE *)(v761 + v762) );
                                      v763 = v762 + v761 + 1;
                                      if ( v1446 == 6 )
                                        *v750 = v763;
                                      v764 = -1LL;
                                      do
                                        ++v764;
                                      while ( *(_BYTE *)(v763 + v764) );
                                      v765 = v764 + v763 + 1;
                                      if ( v1446 == 7 )
                                        *v750 = v765;
                                      v766 = -1LL;
                                      do
                                        ++v766;
                                      while ( *(_BYTE *)(v765 + v766) );
                                      v767 = v766 + v765 + 1;
                                      if ( v1446 == 8 )
                                        *v750 = v767;
                                      v768 = -1LL;
                                      do
                                        ++v768;
                                      while ( *(_BYTE *)(v767 + v768) );
                                      v769 = v768 + v767 + 1;
                                      if ( v1446 == 9 )
                                        *v750 = v769;
                                      v770 = -1LL;
                                      do
                                        ++v770;
                                      while ( *(_BYTE *)(v769 + v770) );
                                      v771 = v770 + v769 + 1;
                                      if ( v1446 == 10 )
                                        *v750 = v771;
                                      v772 = -1LL;
                                      do
                                        ++v772;
                                      while ( *(_BYTE *)(v771 + v772) );
                                      v773 = v772 + v771 + 1;
                                      if ( v1446 == 11 )
                                        *v750 = v773;
                                      v774 = -1LL;
                                      do
                                        ++v774;
                                      while ( *(_BYTE *)(v773 + v774) );
                                      v775 = v774 + v773 + 1;
                                      if ( v1446 == 12 )
                                        *v750 = v775;
                                      v776 = -1LL;
                                      do
                                        ++v776;
                                      while ( *(_BYTE *)(v775 + v776) );
                                      v777 = v776 + v775 + 1;
                                      if ( v1446 == 13 )
                                        *v750 = v777;
                                      v778 = -1LL;
                                      do
                                        ++v778;
                                      while ( *(_BYTE *)(v777 + v778) );
                                      v779 = v778 + v777 + 1;
                                      if ( v1446 == 14 )
                                        *v750 = v779;
                                      v780 = -1LL;
                                      do
                                        ++v780;
                                      while ( *(_BYTE *)(v779 + v780) );
                                      v781 = v780 + v779 + 1;
                                      if ( v1446 == 15 )
                                        *v750 = v781;
                                      v782 = -1LL;
                                      do
                                        ++v782;
                                      while ( *(_BYTE *)(v781 + v782) );
                                      v783 = v782 + v781 + 1;
                                      if ( v1446 == 16 )
                                        *v750 = v783;
                                      v784 = -1LL;
                                      do
                                        ++v784;
                                      while ( *(_BYTE *)(v783 + v784) );
                                      v785 = v784 + v783 + 1;
                                      if ( v1446 == 17 )
                                        *v750 = v785;
                                      v786 = -1LL;
                                      do
                                        ++v786;
                                      while ( *(_BYTE *)(v785 + v786) );
                                      v787 = v786 + v785 + 1;
                                      if ( v1446 == 18 )
                                        *v750 = v787;
                                      v788 = -1LL;
                                      do
                                        ++v788;
                                      while ( *(_BYTE *)(v787 + v788) );
                                      v789 = v788 + v787 + 1;
                                      if ( v1446 == 19 )
                                        *v750 = v789;
                                      v790 = -1LL;
                                      do
                                        ++v790;
                                      while ( *(_BYTE *)(v789 + v790) );
                                      v791 = v790 + v789 + 1;
                                      if ( v1446 == 20 )
                                        *v750 = v791;
                                      v792 = -1LL;
                                      do
                                        ++v792;
                                      while ( *(_BYTE *)(v791 + v792) );
                                      v793 = v792 + v791 + 1;
                                      if ( v1446 == 21 )
                                        *v750 = v793;
                                      v794 = -1LL;
                                      do
                                        ++v794;
                                      while ( *(_BYTE *)(v793 + v794) );
                                      v795 = v794 + v793 + 1;
                                      if ( v1446 == 22 )
                                        *v750 = v795;
                                      v796 = -1LL;
                                      do
                                        ++v796;
                                      while ( *(_BYTE *)(v795 + v796) );
                                      v797 = v796 + v795 + 1;
                                      if ( v1446 == 23 )
                                        *v750 = v797;
                                      v798 = -1LL;
                                      do
                                        ++v798;
                                      while ( *(_BYTE *)(v797 + v798) );
                                      v799 = v798 + v797 + 1;
                                      if ( v1446 == 24 )
                                        *v750 = v799;
                                      v800 = -1LL;
                                      do
                                        ++v800;
                                      while ( *(_BYTE *)(v799 + v800) );
                                      v801 = v800 + v799 + 1;
                                      if ( v1446 == 25 )
                                        *v750 = v801;
                                      v802 = -1LL;
                                      do
                                        ++v802;
                                      while ( *(_BYTE *)(v801 + v802) );
                                      v803 = v802 + v801 + 1;
                                      if ( v1446 == 26 )
                                        *v750 = v803;
                                      v804 = -1LL;
                                      do
                                        ++v804;
                                      while ( *(_BYTE *)(v803 + v804) );
                                      v805 = v804 + v803 + 1;
                                      if ( v1446 == 27 )
                                        *v750 = v805;
                                      v806 = -1LL;
                                      do
                                        ++v806;
                                      while ( *(_BYTE *)(v805 + v806) );
                                      v807 = v806 + v805 + 1;
                                      if ( v1446 == 28 )
                                        *v750 = v807;
                                      v808 = -1LL;
                                      do
                                        ++v808;
                                      while ( *(_BYTE *)(v807 + v808) );
                                      v809 = v808 + v807 + 1;
                                      if ( v1446 == 29 )
                                        *v750 = v809;
                                      v810 = -1LL;
                                      do
                                        ++v810;
                                      while ( *(_BYTE *)(v809 + v810) );
                                      v811 = v810 + v809 + 1;
                                      if ( v1446 == 30 )
                                        *v750 = v811;
                                      v812 = -1LL;
                                      do
                                        ++v812;
                                      while ( *(_BYTE *)(v811 + v812) );
                                      v813 = v812 + v811 + 1;
                                      if ( v1446 == 31 )
                                        *v750 = v813;
                                      v814 = -1LL;
                                      do
                                        ++v814;
                                      while ( *(_BYTE *)(v813 + v814) );
                                      v815 = v814 + v813 + 1;
                                      if ( v1446 == 32 )
                                        *v750 = v815;
                                      v816 = -1LL;
                                      do
                                        ++v816;
                                      while ( *(_BYTE *)(v815 + v816) );
                                      v817 = v816 + v815 + 1;
                                      if ( v1446 == 33 )
                                        *v750 = v817;
                                      v818 = -1LL;
                                      do
                                        ++v818;
                                      while ( *(_BYTE *)(v817 + v818) );
                                      v819 = v818 + v817 + 1;
                                      if ( v1446 == 34 )
                                        *v750 = v819;
                                      v820 = -1LL;
                                      do
                                        ++v820;
                                      while ( *(_BYTE *)(v819 + v820) );
                                      v821 = v820 + v819 + 1;
                                      if ( v1446 == 35 )
                                        *v750 = v821;
                                      v822 = -1LL;
                                      do
                                        ++v822;
                                      while ( *(_BYTE *)(v821 + v822) );
                                      v823 = v822 + v821 + 1;
                                      if ( v1446 == 36 )
                                        *v750 = v823;
                                      v824 = -1LL;
                                      do
                                        ++v824;
                                      while ( *(_BYTE *)(v823 + v824) );
                                      v825 = v824 + v823 + 1;
                                      if ( v1446 == 37 )
                                        *v750 = v825;
                                      v826 = -1LL;
                                      do
                                        ++v826;
                                      while ( *(_BYTE *)(v825 + v826) );
                                      ++v750;
                                      v749 = (_BYTE *)(v826 + v825 + 1);
                                      --v751;
                                    }
                                    while ( v751 );
                                    v827 = WlSecureDesktop_midl_user_allocate(24LL);
                                    SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1801, v827);
                                    v828 = v1801;
                                    if ( !v1801 )
                                    {
                                      v701 = (const unsigned __int16 *)v1566;
                                      v646 = -2147024882;
                                      goto LABEL_1126;
                                    }
                                    v1447 = 0;
                                    *v1801 = 0LL;
                                    v829 = (__int16 *)&v1983;
                                    v828[1] = 0LL;
                                    v830 = 0;
                                    v828[2] = 0LL;
                                    v831 = v828;
                                    v1471 = v828;
                                    v1577 = &v1983;
                                    while ( 2 )
                                    {
                                      v832 = *v829;
                                      v833 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
                                      v834 = 0LL;
                                      while ( v832 != *v833 )
                                      {
                                        v834 = (unsigned int)(v834 + 1);
                                        ++v833;
                                        if ( (unsigned int)v834 >= 6 )
                                          goto LABEL_1106;
                                      }
                                      v835 = v1979[v834];
                                      v836 = -1LL;
                                      do
                                        v58 = *(_BYTE *)(v835 + v836++ + 1) == 0;
                                      while ( !v58 );
                                      v837 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400B20C0[0])(
                                               65001LL,
                                               0LL,
                                               v835,
                                               (unsigned int)(v836 + 1),
                                               0LL,
                                               0);
                                      v1439 = v837;
                                      if ( v837 )
                                      {
                                        v838 = WlSecureDesktop_midl_user_allocate(2LL * v837);
                                        *v1471 = v838;
                                        if ( !v838 )
                                        {
                                          v646 = -2147024882;
                                          goto LABEL_1118;
                                        }
                                        v839 = -1LL;
                                        do
                                          v58 = *(_BYTE *)(v835 + v839++ + 1) == 0;
                                        while ( !v58 );
                                        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, int))off_1400B20C0[0])(
                                               65001LL,
                                               0LL,
                                               v835,
                                               (unsigned int)(v839 + 1),
                                               v838,
                                               v1439) )
                                        {
                                          v831 = v1471;
                                          v830 = v1447;
LABEL_1106:
                                          ++v830;
                                          v829 = (__int16 *)v1577 + 1;
                                          v1447 = v830;
                                          ++v831;
                                          v1577 = (int *)((char *)v1577 + 2);
                                          v1471 = v831;
                                          if ( v830 < 3 )
                                            continue;
                                          v1911 = v1432;
                                          v1801 = 0LL;
                                          v1795 = (void **)v828;
                                          goto LABEL_1108;
                                        }
                                        v840 = GetLastError();
                                        v646 = v840;
                                        if ( v840 > 0 )
                                          v646 = (unsigned __int16)v840 | 0x80070000;
                                        if ( v646 < 0 )
                                        {
LABEL_1118:
                                          v842 = 3LL;
                                          v1472 = 3LL;
                                          do
                                          {
                                            v843 = (_WORD *)*v828;
                                            if ( *v828 )
                                            {
                                              v844 = -1LL;
                                              do
                                                v58 = v843[++v844] == 0;
                                              while ( !v58 );
                                              memset(v843, 0, 2 * v844 + 2);
                                              MemoryFree((void *)*v828);
                                              v842 = v1472;
                                            }
                                            ++v828;
                                            v1472 = --v842;
                                          }
                                          while ( v842 );
                                          v701 = (const unsigned __int16 *)v1566;
                                          goto LABEL_1126;
                                        }
                                      }
                                      else
                                      {
                                        v841 = GetLastError();
                                        v646 = v841;
                                        if ( v841 > 0 )
                                          v646 = (unsigned __int16)v841 | 0x80070000;
                                        if ( v646 < 0 )
                                          goto LABEL_1118;
                                      }
                                      break;
                                    }
                                    v646 = -2147467259;
                                    goto LABEL_1118;
                                  }
                                  v580 = g_WarbirdSecureFunctionsRefCount;
                                  v512 = v1585;
LABEL_850:
                                  g_WarbirdSecureFunctionsRefCount = v580 + 1;
                                  goto LABEL_851;
                                }
                                while ( 1 )
                                {
                                  v631 = v621;
                                  v632 = -1LL;
                                  do
                                    v58 = v621[++v632] == 0;
                                  while ( !v58 );
                                  v633 = &v621[v632];
                                  lpModuleNamed = (WCHAR *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1445);
                                  if ( !GetModuleHandleExW(0, v631, (HMODULE *)lpModuleNamed) )
                                    break;
                                  v634 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1445);
                                  v623 = 0;
                                  if ( **(_WORD **)lpModuleNamed == 23117 )
                                  {
                                    v635 = *(int *)(*(_QWORD *)lpModuleNamed + 60LL);
                                    if ( (unsigned int)v635 < 0x10000000 )
                                    {
                                      v636 = *(_QWORD *)lpModuleNamed + v635;
                                      if ( v636 >= *(_QWORD *)lpModuleNamed )
                                      {
                                        if ( *(_DWORD *)v636 == 17744 )
                                        {
                                          if ( ((*(_WORD *)(v636 + 24) - 267) & 0xFEFF) != 0 )
                                          {
                                            v623 = -1073741811;
                                          }
                                          else
                                          {
                                            *(_QWORD *)(lpModuleNamed + 6) = *(_QWORD *)(v636 + 136);
                                            *((_DWORD *)lpModuleNamed + 2) = *(_DWORD *)(v636 + 80);
                                          }
                                        }
                                        else
                                        {
                                          v623 = -1073741701;
                                        }
                                      }
                                      else
                                      {
                                        v623 = -1073741701;
                                      }
                                    }
                                    else
                                    {
                                      v623 = -1073741701;
                                    }
                                  }
                                  else
                                  {
                                    v623 = -1073741701;
                                  }
                                  v637 = *(_DWORD *)(v633 + 1);
                                  v638 = 0;
                                  v621 = v633 + 3;
                                  v1486 = v637;
                                  for ( mm = 0; v638 < v1486; mm = v638 )
                                  {
                                    v639 = (const CHAR *)v621;
                                    v640 = -1LL;
                                    do
                                      ++v640;
                                    while ( *((_BYTE *)v621 + v640) );
                                    v621 = (WCHAR *)((char *)v621 + v640 + 1);
                                    if ( v623 >= 0 )
                                    {
                                      v641 = (void **)GetProcAddress(*v634, v639);
                                      if ( !v641 )
                                        goto LABEL_841;
                                      v634 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1445);
                                      (&WARBIRD::g_FuncAddress)[v1456] = v641;
                                      v638 = mm;
                                    }
                                    ++v1456;
                                    ++v638;
                                  }
                                  ++v1445;
                                  if ( !*(_BYTE *)v621 )
                                    goto LABEL_841;
                                }
                              }
                              else
                              {
                                MemoryFree(lpModuleNamec);
                              }
                            }
                            v623 = -1073741702;
                            goto LABEL_841;
                          }
                          v515 = g_WarbirdSecureFunctionsRefCount;
                          v512 = v1585;
LABEL_803:
                          g_WarbirdSecureFunctionsRefCount = v515 + 1;
                          goto LABEL_804;
                        }
                        while ( 1 )
                        {
                          v566 = (const WCHAR *)v517;
                          v567 = -1LL;
                          do
                            v58 = *(_WORD *)&v517[2 * v567++ + 2] == 0;
                          while ( !v58 );
                          v568 = &v517[2 * v567];
                          lpModuleNameb = (WCHAR *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1455);
                          if ( !GetModuleHandleExW(0, v566, (HMODULE *)lpModuleNameb) )
                            break;
                          v569 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1455);
                          v558 = 0;
                          if ( **(_WORD **)lpModuleNameb == 23117 )
                          {
                            v570 = *(int *)(*(_QWORD *)lpModuleNameb + 60LL);
                            if ( (unsigned int)v570 < 0x10000000 )
                            {
                              v571 = *(_QWORD *)lpModuleNameb + v570;
                              if ( v571 >= *(_QWORD *)lpModuleNameb )
                              {
                                if ( *(_DWORD *)v571 == 17744 )
                                {
                                  if ( ((*(_WORD *)(v571 + 24) - 267) & 0xFEFF) != 0 )
                                  {
                                    v558 = -1073741811;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(lpModuleNameb + 6) = *(_QWORD *)(v571 + 136);
                                    *((_DWORD *)lpModuleNameb + 2) = *(_DWORD *)(v571 + 80);
                                  }
                                }
                                else
                                {
                                  v558 = -1073741701;
                                }
                              }
                              else
                              {
                                v558 = -1073741701;
                              }
                            }
                            else
                            {
                              v558 = -1073741701;
                            }
                          }
                          else
                          {
                            v558 = -1073741701;
                          }
                          v572 = *(_DWORD *)(v568 + 2);
                          v573 = 0;
                          v517 = v568 + 6;
                          v1528 = v572;
                          for ( mm = 0; v573 < v1528; mm = v573 )
                          {
                            v574 = v517;
                            v575 = -1LL;
                            do
                              ++v575;
                            while ( v517[v575] );
                            v517 += v575 + 1;
                            if ( v558 >= 0 )
                            {
                              v576 = (void **)GetProcAddress(*v569, v574);
                              if ( !v576 )
                                goto LABEL_794;
                              v569 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1455);
                              (&WARBIRD::g_FuncAddress)[v1462] = v576;
                              v573 = mm;
                            }
                            ++v1462;
                            ++v573;
                          }
                          ++v1455;
                          if ( !*v517 )
                            goto LABEL_794;
                        }
                      }
                      else
                      {
                        MemoryFree(v517);
                      }
                    }
                    v558 = -1073741702;
                    goto LABEL_794;
                  }
                }
                else
                {
                  v91 = -1073741811;
                  v1593 = -1073741811;
                }
                v475 = v1733;
                goto LABEL_649;
              }
              goto LABEL_736;
            }
LABEL_741:
            v4 = v100;
            goto LABEL_742;
          }
        }
      }
    }
LABEL_736:
    v4 = 4LL;
LABEL_737:
    if ( v91 >= 0 )
    {
      if ( v1733 )
        v91 = v1733;
      v1593 = v91;
    }
    goto LABEL_742;
  }
  v91 = -2147024882;
LABEL_1953:
  v1428 = Buffer;
LABEL_1954:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1429 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1429 == 1 )
    {
      v1430 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1430 )
          FreeLibrary(*v1430);
        v1430 += 3;
        --v4;
      }
      while ( v4 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      qword_1400B20D0 = 0LL;
      WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2028 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2038 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2040[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2048 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2078 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2080 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20B8 = WARBIRD_DELAY_LOAD::MulDiv;
      off_1400B20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20D8 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2100 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2108 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2138 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2140[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2148[0] = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2150 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2158 = (__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *__hidden, HDC, int))WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400B2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400B2168 = WARBIRD_DELAY_LOAD::GetSysColor;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1619);
  if ( v91 >= 0 && v1428 == 4 )
    v1684 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1753);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1753);
  v1 = v1684;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return (unsigned int)(v1 - 3) > 2;
}
