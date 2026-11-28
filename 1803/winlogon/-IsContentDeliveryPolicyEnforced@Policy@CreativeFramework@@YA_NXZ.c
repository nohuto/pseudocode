/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140031144
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140030854 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     wcscmp_0 @ 0x140006142 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140006180 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140011EE0 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14003C574 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x140054628 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14005462C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x140054650 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x140054698 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400546A0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x1400546C4 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1400546E4 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x1400546FC (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x140054718 (StringCchLengthW.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x14005D940 (WlSecureDesktop_midl_user_allocate.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // eax
  char *v2; // r14
  int v3; // ecx
  _BYTE *v4; // r15
  int v5; // esi
  unsigned __int8 *v6; // r12
  int v7; // ebx
  __int64 v8; // r13
  int v9; // r11d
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
  unsigned int v44; // r13d
  int v45; // edi
  LPCWSTR v46; // rdi
  __int64 v47; // rax
  const WCHAR *v48; // rdx
  const WCHAR *v49; // rdi
  char *v50; // rbx
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned int v53; // r15d
  unsigned int i; // r14d
  __int64 v55; // rax
  const CHAR *v56; // rdx
  void **ProcAddress; // rdx
  int v58; // eax
  HANDLE ProcessHeap; // rax
  __int64 v60; // rbx
  HMODULE *v61; // rdi
  int v62; // esi
  signed __int32 LastError; // edi
  __int64 v64; // r14
  bool v65; // sf
  __int64 v66; // r9
  wchar_t *j; // rbx
  wchar_t *v68; // r8
  signed __int32 v69; // eax
  DWORD CurrentThreadId; // eax
  __int64 v71; // r14
  bool v72; // sf
  __int64 v73; // r9
  wchar_t *k; // rbx
  wchar_t *v75; // r8
  signed __int32 v76; // eax
  HANDLE CurrentProcess; // rax
  int v78; // eax
  HLOCAL v79; // rax
  LPVOID v80; // rbx
  void *v81; // rsi
  void *v82; // r13
  HANDLE v83; // rax
  void *v84; // rax
  int v85; // r14d
  void *v86; // r15
  size_t v87; // rbx
  HANDLE v88; // rax
  void *v89; // rax
  void *v90; // r12
  unsigned int v91; // esi
  int v92; // eax
  unsigned int v93; // edi
  int v94; // eax
  unsigned int v95; // r11d
  int v96; // eax
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // r9d
  int v100; // eax
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // r9d
  int v104; // eax
  int v105; // eax
  int v106; // r9d
  unsigned int v107; // r11d
  int v108; // eax
  int v109; // eax
  unsigned int v110; // r11d
  int v111; // eax
  int v112; // eax
  unsigned int v113; // r11d
  int v114; // r9d
  int v115; // eax
  int v116; // eax
  int v117; // r9d
  unsigned int v118; // edi
  HANDLE v119; // rax
  _DWORD *v120; // rdi
  __int64 v121; // r11
  _DWORD *v122; // rcx
  int v123; // eax
  __int64 v124; // rdx
  _DWORD *v125; // rdi
  unsigned int v126; // r9d
  int v127; // r10d
  void *v128; // rcx
  int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // r11
  _DWORD *v132; // rdi
  int v133; // eax
  unsigned int v134; // r9d
  int v135; // r10d
  void *v136; // rdi
  HANDLE v137; // rax
  void *v138; // rdi
  HANDLE v139; // rax
  HANDLE v140; // rax
  HANDLE v141; // rax
  __int64 v142; // r12
  DWORD ModuleFileNameW; // eax
  void *v144; // rcx
  int v145; // eax
  __int64 v146; // rdx
  _DWORD *v147; // rdi
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // r10d
  unsigned __int64 *v151; // rax
  __int64 v152; // r11
  int v153; // eax
  __int64 v154; // rdx
  _DWORD *v155; // rdi
  int v156; // eax
  __int64 v157; // rcx
  unsigned int v158; // r9d
  int v159; // r11d
  __int64 v160; // r10
  void *v161; // rcx
  int v162; // eax
  __int64 v163; // rdx
  __int64 v164; // r11
  _DWORD *v165; // rdi
  unsigned int v166; // r9d
  int v167; // r10d
  int *v168; // rcx
  int v169; // eax
  __int64 v170; // rdx
  unsigned int v171; // r11d
  _DWORD *v172; // rdi
  int v173; // eax
  unsigned int v174; // r9d
  int v175; // r10d
  _DWORD *v176; // rcx
  int v177; // eax
  __int64 v178; // rcx
  unsigned int v179; // r9d
  int v180; // eax
  unsigned int v181; // r9d
  unsigned int v182; // edi
  unsigned int v183; // r11d
  int v184; // eax
  unsigned int v185; // r11d
  int v186; // eax
  unsigned int v187; // r11d
  int v188; // eax
  unsigned int v189; // r11d
  int v190; // eax
  unsigned int v191; // eax
  unsigned __int8 *v192; // r12
  unsigned __int64 v193; // rsi
  LPVOID v194; // r13
  unsigned int v195; // r15d
  int v196; // r14d
  unsigned int v197; // eax
  unsigned int v198; // edi
  HANDLE v199; // rax
  _DWORD *v200; // rdi
  unsigned int v201; // r11d
  void *v202; // rcx
  HANDLE v203; // rax
  _QWORD *v204; // rbx
  int v205; // r14d
  _BYTE *v206; // r13
  unsigned __int8 v207; // dl
  unsigned __int64 m; // rcx
  unsigned int v209; // edi
  int v210; // r11d
  unsigned __int8 *v211; // r14
  int v212; // r12d
  _BYTE *v213; // r8
  int v214; // eax
  int v215; // r11d
  int v216; // r10d
  char v217; // r9
  int v218; // edi
  int v219; // ecx
  unsigned int v220; // r11d
  int v221; // eax
  unsigned __int64 v222; // r15
  unsigned __int8 *v223; // rdx
  int v224; // r13d
  _BYTE *v225; // rsi
  int v226; // ebx
  int v227; // r14d
  int v228; // r10d
  int v229; // eax
  int v230; // r9d
  int v231; // r9d
  int v232; // r11d
  int v233; // r8d
  int v234; // r11d
  int v235; // r8d
  int v236; // r11d
  unsigned int v237; // r8d
  int v238; // r11d
  int v239; // r8d
  int v240; // r11d
  int v241; // r8d
  int v242; // r11d
  int v243; // r8d
  unsigned int v244; // r11d
  unsigned int v245; // r8d
  int v246; // r11d
  int v247; // r8d
  int v248; // r11d
  int v249; // r8d
  int v250; // r11d
  int v251; // r8d
  int v252; // r11d
  int v253; // r8d
  unsigned int v254; // r11d
  int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _QWORD *v258; // rdi
  HANDLE v259; // rax
  void *v260; // rax
  HANDLE v261; // rax
  _OWORD *v262; // rax
  HANDLE v263; // rax
  _QWORD *v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  void *v272; // rdi
  HANDLE v273; // rax
  void *v274; // rdi
  HANDLE v275; // rax
  void *v276; // rdi
  HANDLE v277; // rax
  void *v278; // rdi
  HANDLE v279; // rax
  HANDLE v280; // rax
  const void **v281; // rbx
  int v282; // r14d
  unsigned int v283; // eax
  unsigned int v284; // edi
  HANDLE v285; // rax
  _DWORD *v286; // rdi
  void *v287; // rcx
  void *v288; // rcx
  HANDLE v289; // rax
  int v290; // eax
  unsigned int v291; // ecx
  unsigned int v292; // eax
  unsigned int v293; // edi
  int v294; // eax
  unsigned int *v295; // rcx
  unsigned int v296; // ebx
  int v297; // r9d
  int v298; // r9d
  unsigned int *v299; // rax
  unsigned int *v300; // rcx
  unsigned int v301; // ebx
  int v302; // r9d
  int v303; // r9d
  unsigned int *v304; // rax
  unsigned int v305; // r10d
  unsigned int v306; // r11d
  unsigned int v307; // eax
  void *v308; // rdi
  HANDLE v309; // rax
  _QWORD *v310; // rbx
  void *v311; // rdi
  HANDLE v312; // rax
  void *v313; // rdi
  HANDLE v314; // rax
  void *v315; // rdi
  HANDLE v316; // rax
  HANDLE v317; // rax
  void *v318; // rdi
  HANDLE v319; // rax
  unsigned __int16 *v320; // rdi
  HANDLE v321; // rax
  void *v322; // rdi
  HANDLE v323; // rax
  void *v324; // rdi
  HANDLE v325; // rax
  void *v326; // rdi
  HANDLE v327; // rax
  HANDLE v328; // rax
  void *v329; // rdi
  HANDLE v330; // rax
  __int64 v331; // r11
  unsigned int v332; // edi
  HANDLE v333; // rax
  unsigned __int16 *v334; // rax
  unsigned __int16 *v335; // rbx
  signed __int32 v336; // eax
  unsigned int v337; // edi
  FARPROC v338; // rax
  int v339; // eax
  int v340; // r14d
  unsigned int *v341; // rbx
  SIZE_T v342; // r15
  int v343; // eax
  unsigned int *v344; // r9
  unsigned int *v345; // rcx
  void *v346; // r13
  int *v347; // rdi
  SIZE_T v348; // rbx
  void *v349; // r12
  SIZE_T v350; // rsi
  unsigned int v351; // r10d
  HANDLE v352; // rax
  _QWORD *v353; // rax
  _QWORD *v354; // rdi
  HANDLE v355; // rax
  void *v356; // rax
  HANDLE v357; // rax
  void *v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  void *v361; // rax
  void *v362; // rbx
  HANDLE v363; // rax
  void *v364; // rbx
  HANDLE v365; // rax
  void *v366; // rbx
  HANDLE v367; // rax
  HANDLE v368; // rax
  _QWORD *v369; // rdi
  void *v370; // rbx
  HANDLE v371; // rax
  void *v372; // rbx
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  HANDLE v376; // rax
  unsigned __int8 *v377; // r14
  __int64 v378; // rbx
  unsigned __int64 v379; // rbx
  int *v380; // rsi
  unsigned __int8 v381; // dl
  _BYTE *v382; // r9
  int v383; // r13d
  int v384; // edi
  int v385; // r12d
  int v386; // r10d
  char v387; // r8
  int v388; // eax
  unsigned int v389; // r11d
  unsigned int v390; // r8d
  int v391; // eax
  int v392; // eax
  int v393; // r8d
  unsigned __int64 v394; // r15
  unsigned __int8 *v395; // rsi
  int v396; // ebx
  _BYTE *v397; // rdx
  int v398; // r14d
  int v399; // r10d
  int v400; // r9d
  int v401; // eax
  int v402; // r10d
  int v403; // r11d
  int v404; // r9d
  unsigned int v405; // edi
  int v406; // r11d
  unsigned int v407; // edi
  int v408; // r11d
  int v409; // edi
  unsigned int v410; // r11d
  int v411; // edi
  int v412; // r11d
  int v413; // edi
  unsigned int v414; // r11d
  int v415; // ecx
  int v416; // r11d
  unsigned int v417; // r8d
  int v418; // r11d
  int v419; // r8d
  int v420; // r11d
  int v421; // r8d
  unsigned int v422; // edi
  int v423; // r8d
  int v424; // edi
  int v425; // r8d
  unsigned int v426; // edi
  int v427; // r8d
  int v428; // ecx
  unsigned __int64 n; // rax
  int v430; // ebx
  unsigned int v431; // r9d
  int *v432; // r12
  HANDLE v433; // rax
  unsigned int v434; // r10d
  int v435; // r14d
  int v436; // r9d
  unsigned int v437; // r10d
  SIZE_T v438; // r15
  unsigned int v439; // r10d
  int v440; // r9d
  unsigned int v441; // r9d
  void *v442; // rbx
  void *v443; // r12
  unsigned int v444; // r13d
  unsigned int *v445; // rdi
  unsigned int *v446; // r10
  unsigned __int64 v447; // r10
  int v448; // eax
  unsigned int v449; // r9d
  int v450; // r11d
  HANDLE v451; // rax
  int v452; // r9d
  int *v453; // rax
  LPVOID v454; // rcx
  int v455; // edi
  unsigned int v456; // r9d
  int v457; // edi
  int *v458; // r10
  int *v459; // rax
  LPVOID v460; // rcx
  unsigned int v461; // edi
  unsigned int v462; // r9d
  int v463; // edi
  int *v464; // r10
  int *v465; // rax
  LPVOID v466; // rcx
  unsigned int v467; // edi
  unsigned int v468; // r9d
  int v469; // r10d
  void *v470; // rdi
  LPVOID v471; // rcx
  unsigned int v472; // r11d
  int v473; // r9d
  int v474; // r11d
  int v475; // r9d
  int *v476; // rax
  unsigned int *v477; // rcx
  unsigned int v478; // ebx
  unsigned int v479; // r10d
  unsigned int v480; // r11d
  int v481; // r9d
  int v482; // r9d
  unsigned int *v483; // rax
  int v484; // ecx
  __int64 v485; // rax
  unsigned int v486; // edi
  int v487; // eax
  char *v488; // rax
  int v489; // edx
  __int64 v490; // rdi
  int v491; // esi
  unsigned __int8 *v492; // r14
  int v493; // r15d
  int v494; // ecx
  _BYTE *v495; // r12
  int v496; // ebx
  int v497; // r11d
  int v498; // eax
  int v499; // ebx
  int v500; // r15d
  int v501; // r11d
  unsigned int v502; // r10d
  int v503; // r15d
  unsigned int v504; // r10d
  int v505; // r15d
  int v506; // r10d
  unsigned int v507; // r15d
  int v508; // r10d
  int v509; // r15d
  int v510; // r10d
  unsigned int v511; // r15d
  int v512; // r10d
  int v513; // r15d
  unsigned int v514; // r9d
  int v515; // r15d
  int v516; // r9d
  int v517; // r15d
  int v518; // r9d
  unsigned int v519; // r8d
  int v520; // r9d
  int v521; // r8d
  int v522; // r9d
  unsigned int v523; // r8d
  int v524; // r9d
  int v525; // edx
  unsigned __int64 v526; // rax
  void *v527; // r13
  char v528; // cl
  int v529; // esi
  int v530; // ebx
  LPCWSTR v531; // rbx
  const WCHAR *v532; // rdx
  __int64 v533; // rax
  const WCHAR *v534; // rbx
  char *v535; // r15
  __int64 v536; // rcx
  unsigned __int64 v537; // rcx
  unsigned int v538; // r13d
  const CHAR *v539; // rdx
  __int64 v540; // rax
  void **v541; // rax
  HANDLE v542; // rax
  HMODULE *v543; // rbx
  __int64 v544; // rsi
  int v545; // eax
  __int64 v546; // rax
  WCHAR *v547; // r15
  int v548; // ebx
  int v549; // edi
  int v550; // r9d
  unsigned __int8 *v551; // r13
  int v552; // esi
  _BYTE *v553; // r12
  __int64 v554; // r14
  int v555; // r11d
  int v556; // r10d
  int v557; // eax
  int v558; // r11d
  int v559; // ebx
  int v560; // r10d
  unsigned int v561; // r9d
  int v562; // ebx
  unsigned int v563; // r9d
  int v564; // ebx
  int v565; // r9d
  unsigned int v566; // ebx
  int v567; // r9d
  int v568; // ebx
  int v569; // r9d
  unsigned int v570; // ebx
  int v571; // edx
  int v572; // ebx
  unsigned int v573; // r9d
  int v574; // ebx
  int v575; // r9d
  int v576; // ebx
  int v577; // r9d
  unsigned int v578; // r8d
  int v579; // r9d
  int v580; // r8d
  int v581; // r9d
  unsigned int v582; // r8d
  int v583; // r9d
  int v584; // edx
  char v585; // cl
  unsigned __int64 v586; // rax
  int v587; // esi
  int v588; // ebx
  LPCWSTR v589; // rbx
  const WCHAR *v590; // rdx
  __int64 v591; // rax
  const WCHAR *v592; // rbx
  char *v593; // r15
  __int64 v594; // rcx
  unsigned __int64 v595; // rcx
  unsigned int v596; // r13d
  const CHAR *v597; // rdx
  __int64 v598; // rax
  void **v599; // rax
  HANDLE v600; // rax
  __int64 v601; // rsi
  HMODULE *v602; // rbx
  int v603; // r13d
  signed __int32 v604; // eax
  signed int v605; // r15d
  _QWORD *v606; // rbx
  _DWORD *v607; // rsi
  signed __int32 v608; // eax
  __int64 v609; // rax
  WARBIRD_DELAY_LOAD *v610; // r12
  unsigned int v611; // r13d
  __int64 v612; // rax
  _DWORD *v613; // rdi
  _DWORD *v614; // rsi
  __int64 v615; // rax
  unsigned int v616; // r11d
  unsigned int v617; // r9d
  char IsNull; // r10
  __int64 v619; // r8
  unsigned int v620; // edx
  unsigned int *v621; // rdi
  _DWORD *v622; // rcx
  __int64 v623; // rdi
  const wchar_t *v624; // rcx
  __int64 v625; // r8
  const wchar_t **v626; // rdx
  __int64 v627; // rax
  __int64 v628; // rax
  unsigned __int16 *v629; // rsi
  __int64 v630; // rax
  char *v631; // rax
  int v632; // ecx
  int v633; // r14d
  int v634; // r11d
  _BYTE *v635; // rsi
  int v636; // ebx
  unsigned __int8 *v637; // r12
  __int64 v638; // r13
  int v639; // r9d
  int v640; // r8d
  int v641; // eax
  int v642; // r9d
  int v643; // r11d
  int v644; // r8d
  unsigned int v645; // edi
  int v646; // r11d
  unsigned int v647; // edi
  int v648; // r11d
  int v649; // edi
  unsigned int v650; // r11d
  int v651; // edi
  int v652; // r11d
  int v653; // edi
  unsigned int v654; // r11d
  int v655; // ecx
  int v656; // r11d
  unsigned int v657; // edi
  int v658; // r11d
  int v659; // edi
  int v660; // r11d
  int v661; // edi
  unsigned int v662; // edx
  int v663; // edi
  int v664; // edx
  int v665; // edi
  unsigned int v666; // edx
  int v667; // edi
  int v668; // ecx
  unsigned __int64 v669; // rax
  void *v670; // r10
  __m128i v671; // xmm1
  __m128i v672; // xmm0
  __m128i v673; // xmm0
  __m128i v674; // xmm1
  __m128i v675; // xmm1
  __m128i v676; // xmm1
  char v677; // al
  __int64 v678; // rcx
  _QWORD *v679; // rdi
  __int64 v680; // r8
  unsigned int ii; // edx
  __int64 v682; // rax
  __int64 v683; // rax
  int *v684; // r13
  unsigned int v685; // edx
  __int64 v686; // rsi
  _WORD *v687; // rcx
  __int64 v688; // rax
  __int64 v689; // rdi
  __int64 v690; // rax
  int v691; // eax
  int v692; // r12d
  __int64 v693; // rax
  __int64 v694; // rax
  int v695; // eax
  _QWORD *v696; // rax
  signed __int32 v697; // eax
  __int64 v698; // rsi
  _WORD *v699; // rdi
  __int64 v700; // rcx
  void *v701; // rcx
  char v702; // al
  void **v703; // rcx
  void **v704; // rdx
  int v705; // edi
  __int64 v706; // rdx
  signed __int32 v707; // eax
  unsigned int v708; // r12d
  unsigned __int16 *v709; // rsi
  unsigned __int16 *v710; // rdi
  __int64 v711; // rbx
  signed __int32 v712; // eax
  int v713; // eax
  HMODULE *v714; // rdi
  __int64 v715; // rbx
  unsigned int v716; // edi
  int v717; // ebx
  LPVOID v718; // rsi
  __int64 v719; // rax
  int v720; // eax
  void *v721; // r12
  int v722; // r15d
  __int64 v723; // rax
  int v724; // eax
  __int64 v725; // rax
  signed __int32 v726; // eax
  __int64 v727; // rdi
  int v728; // eax
  __int64 v729; // rax
  signed __int32 v730; // eax
  int v731; // ebx
  unsigned int v732; // edx
  unsigned int v733; // r13d
  int v734; // esi
  unsigned int arg2_low; // ebx
  void *v736; // rdi
  void *v737; // rdi
  __int64 v738; // rdx
  __int64 v739; // rdi
  int v740; // eax
  __int64 v741; // rax
  signed __int32 v742; // eax
  void *v743; // rdi
  __int64 v744; // rbx
  int v745; // eax
  unsigned int v746; // eax
  unsigned int v747; // esi
  int v748; // ebx
  int v749; // edi
  __int64 v750; // rax
  int v751; // edx
  int v752; // ecx
  __int64 v753; // rax
  WARBIRD_DELAY_LOAD *v754; // rsi
  signed int v755; // ebx
  SIZE_T v756; // rdi
  signed __int32 v757; // eax
  bool v758; // zf
  void *v759; // rcx
  __int64 v760; // rax
  __int64 v761; // rdx
  __int64 v762; // r8
  int v763; // eax
  int v764; // r12d
  __int64 type; // r8
  int v766; // edi
  unsigned __int64 v767; // rdx
  int v768; // ecx
  int v769; // r11d
  int v770; // r15d
  unsigned __int8 *v771; // rdi
  unsigned __int16 *v772; // rax
  unsigned __int8 *v773; // r9
  signed __int64 v774; // r10
  int v775; // r8d
  int v776; // edi
  int v777; // edx
  int v778; // edi
  int v779; // edx
  int v780; // edi
  int v781; // ecx
  int v782; // ecx
  void *v783; // rdi
  int v784; // r15d
  LPVOID v785; // rsi
  __int64 v786; // rax
  WARBIRD_DELAY_LOAD *v787; // rsi
  signed int v788; // ebx
  __int64 v789; // rdi
  signed __int32 v790; // eax
  SIZE_T v791; // rcx
  __int64 v792; // rax
  __int64 v793; // rdx
  __int64 v794; // r8
  int v795; // eax
  int arg1_low; // r8d
  int v797; // edx
  int v798; // edi
  int v799; // ecx
  int v800; // r11d
  int v801; // r12d
  int v802; // r15d
  SIZE_T v803; // r12
  unsigned __int16 *v804; // rax
  unsigned __int16 *v805; // rax
  int v806; // edi
  char v807; // r14
  unsigned __int8 *v808; // r9
  char *v809; // r10
  int v810; // r8d
  int v811; // edi
  int v812; // edx
  int v813; // edi
  int v814; // edx
  int v815; // ecx
  LPVOID v816; // rdi
  char v817; // al
  unsigned int v818; // esi
  int v819; // ecx
  int v820; // eax
  int name; // edi
  int v822; // r15d
  int v823; // ebx
  int arg1_high; // r13d
  int arg2_high; // r12d
  void *v826; // rax
  void *v827; // rbx
  LPVOID v828; // rbx
  __int64 v829; // rax
  __int64 v830; // rcx
  __int64 v831; // rcx
  __int64 v832; // rcx
  int v833; // eax
  __int64 v834; // rbx
  HMODULE *v835; // rdi
  int v836; // eax
  int v837; // eax
  char *v838; // rax
  int v839; // edx
  int v840; // ebx
  int v841; // r14d
  int v842; // esi
  _BYTE *v843; // r12
  unsigned __int8 *v844; // r13
  __int64 v845; // rcx
  int v846; // r11d
  int v847; // r10d
  int v848; // eax
  int v849; // r11d
  int v850; // ebx
  int v851; // r10d
  unsigned int v852; // r9d
  int v853; // ebx
  unsigned int v854; // r9d
  int v855; // ebx
  int v856; // r9d
  unsigned int v857; // ebx
  int v858; // r9d
  int v859; // ebx
  int v860; // r9d
  unsigned int v861; // ebx
  int v862; // r9d
  int v863; // ebx
  unsigned int v864; // r8d
  int v865; // ebx
  int v866; // r8d
  int v867; // ebx
  int v868; // r8d
  unsigned int v869; // edi
  int v870; // r8d
  int v871; // edi
  int v872; // r8d
  unsigned int v873; // edi
  int v874; // r8d
  int v875; // edx
  int v876; // esi
  char v877; // cl
  unsigned __int64 v878; // rax
  int v879; // r13d
  void *v880; // r15
  signed __int32 v881; // ebx
  int v882; // edi
  void *v883; // rax
  bool v884; // sf
  int v885; // eax
  unsigned __int16 *v886; // rdi
  __int64 v887; // rcx
  __int64 v888; // rax
  __int64 v889; // rdx
  int v890; // r9d
  SIZE_T v891; // rdx
  int v892; // r10d
  int v893; // ecx
  int v894; // r11d
  int v895; // eax
  __int64 v896; // r8
  __int64 v897; // rdi
  char *v898; // rcx
  int v899; // edi
  unsigned __int8 *v900; // r9
  char *v901; // r10
  int v902; // r8d
  int v903; // edi
  int v904; // edx
  int v905; // edi
  int v906; // edx
  void *v907; // rdi
  LPVOID v908; // rbx
  __int64 v909; // rax
  WARBIRD_DELAY_LOAD *v910; // rdi
  signed int v911; // ebx
  int v912; // r15d
  SIZE_T v913; // rax
  signed __int32 v914; // eax
  int v915; // eax
  __int64 v916; // rcx
  __int64 v917; // rax
  int v918; // eax
  int v919; // r8d
  int v920; // edx
  int v921; // r9d
  int v922; // ecx
  int v923; // r11d
  int v924; // r15d
  __int64 v925; // r13
  char *v926; // rax
  char *v927; // rax
  int v928; // edi
  char v929; // r14
  unsigned __int8 *v930; // r9
  char *v931; // r10
  int v932; // r8d
  int v933; // edi
  int v934; // edx
  int v935; // edi
  int v936; // edx
  int v937; // ecx
  LPCWSTR v938; // rdi
  unsigned int v939; // r13d
  const WCHAR *v940; // rdx
  __int64 v941; // rax
  const WCHAR *v942; // rdi
  char *v943; // rbx
  __int64 v944; // rcx
  unsigned __int64 v945; // rcx
  unsigned int v946; // r12d
  unsigned int jj; // r15d
  const CHAR *v948; // rdx
  __int64 v949; // rax
  void **v950; // rax
  HANDLE v951; // rax
  HMODULE *v952; // rdi
  __int64 v953; // rbx
  int v954; // eax
  HMODULE *v955; // rdi
  __int64 v956; // rbx
  void *v957; // rsi
  HANDLE v958; // rax
  void *v959; // rax
  void *v960; // r15
  size_t v961; // rbx
  HANDLE v962; // rax
  void *v963; // rax
  const void *v964; // r13
  unsigned int v965; // esi
  unsigned int v966; // r11d
  int v967; // eax
  unsigned int v968; // r11d
  int v969; // r9d
  int v970; // eax
  unsigned int v971; // r11d
  int v972; // r9d
  int v973; // eax
  int v974; // r9d
  unsigned int v975; // edi
  HANDLE v976; // rax
  unsigned int *v977; // rax
  unsigned int *v978; // rdi
  unsigned int v979; // r9d
  LPVOID v980; // r11
  int *v981; // rcx
  unsigned int v982; // edi
  _QWORD *v983; // r15
  int v984; // r9d
  __int64 v985; // r11
  int v986; // ebx
  unsigned int *v987; // r9
  __int64 v988; // r9
  int v989; // r10d
  _DWORD *v990; // r9
  int v991; // r12d
  void *v992; // rcx
  __int64 v993; // r11
  unsigned int *v994; // r9
  __int64 v995; // r9
  int v996; // r10d
  int v997; // ebx
  unsigned int *v998; // r9
  void *v999; // rcx
  unsigned int v1000; // r11d
  void *v1001; // rdi
  HANDLE v1002; // rax
  void *v1003; // rdi
  HANDLE v1004; // rax
  HANDLE v1005; // rax
  HANDLE v1006; // rax
  int v1007; // ebx
  unsigned int *v1008; // r9
  __int64 v1009; // r9
  int v1010; // r10d
  _DWORD *v1011; // r9
  unsigned __int64 *v1012; // rax
  __int64 v1013; // rcx
  unsigned int v1014; // edi
  SIZE_T v1015; // r13
  unsigned int v1016; // r12d
  _QWORD *v1017; // rsi
  int v1018; // edi
  unsigned int v1019; // eax
  unsigned int v1020; // edi
  HANDLE v1021; // rax
  _DWORD *v1022; // rbx
  unsigned int v1023; // r11d
  void *v1024; // rcx
  HANDLE v1025; // rax
  int v1026; // edi
  int v1027; // edi
  unsigned __int64 v1028; // rbx
  SIZE_T v1029; // rax
  char *v1030; // r12
  unsigned __int8 v1031; // dl
  unsigned __int64 v1032; // rcx
  int v1033; // r11d
  unsigned __int8 *v1034; // r9
  _BYTE *v1035; // r8
  unsigned int v1036; // edi
  int v1037; // eax
  int v1038; // r13d
  int v1039; // r11d
  char v1040; // r10
  int v1041; // edi
  int v1042; // ecx
  unsigned int v1043; // r11d
  int v1044; // ecx
  int v1045; // eax
  unsigned __int64 v1046; // r13
  _BYTE *v1047; // r12
  int v1048; // r14d
  unsigned __int8 *v1049; // rbx
  int v1050; // esi
  int v1051; // r15d
  int v1052; // edx
  int v1053; // r10d
  int v1054; // r9d
  int v1055; // eax
  int v1056; // r10d
  int v1057; // r9d
  int v1058; // r11d
  int v1059; // r8d
  int v1060; // r11d
  int v1061; // r8d
  int v1062; // r11d
  unsigned int v1063; // r8d
  int v1064; // r11d
  int v1065; // r8d
  int v1066; // r11d
  int v1067; // r8d
  int v1068; // r11d
  int v1069; // r8d
  unsigned int v1070; // r11d
  unsigned int v1071; // r8d
  int v1072; // r11d
  int v1073; // r8d
  int v1074; // r11d
  int v1075; // r8d
  int v1076; // r11d
  int v1077; // r8d
  int v1078; // r11d
  int v1079; // r8d
  unsigned int v1080; // r11d
  int v1081; // eax
  unsigned int v1082; // edi
  HANDLE v1083; // rax
  _DWORD *v1084; // rax
  _DWORD *v1085; // rbx
  HANDLE v1086; // rax
  void *v1087; // rax
  HANDLE v1088; // rax
  _OWORD *v1089; // rax
  HANDLE v1090; // rax
  _QWORD *v1091; // rax
  void *v1092; // r12
  HANDLE v1093; // rax
  void *v1094; // r12
  HANDLE v1095; // rax
  void *v1096; // r12
  HANDLE v1097; // rax
  HANDLE v1098; // rax
  void *v1099; // rbx
  HANDLE v1100; // rax
  void *v1101; // rbx
  HANDLE v1102; // rax
  void *v1103; // rbx
  HANDLE v1104; // rax
  void *v1105; // rbx
  HANDLE v1106; // rax
  HANDLE v1107; // rax
  const void **v1108; // rbx
  int v1109; // edi
  unsigned int v1110; // eax
  unsigned int v1111; // edi
  HANDLE v1112; // rax
  _DWORD *v1113; // r15
  void *v1114; // rcx
  void *v1115; // rcx
  HANDLE v1116; // rax
  int v1117; // eax
  unsigned int v1118; // ecx
  unsigned int v1119; // eax
  int v1120; // eax
  unsigned int v1121; // r9d
  unsigned int *v1122; // rcx
  int v1123; // ebx
  unsigned int v1124; // r15d
  unsigned int v1125; // ebx
  unsigned int *v1126; // rax
  unsigned int *v1127; // rcx
  int v1128; // ebx
  unsigned int v1129; // r15d
  unsigned int v1130; // r9d
  unsigned int v1131; // ebx
  unsigned int *v1132; // rax
  unsigned int v1133; // r10d
  unsigned int v1134; // r11d
  unsigned int v1135; // eax
  void *v1136; // rbx
  HANDLE v1137; // rax
  _QWORD *v1138; // rbx
  void *v1139; // r15
  HANDLE v1140; // rax
  void *v1141; // r15
  HANDLE v1142; // rax
  HANDLE v1143; // rax
  unsigned int v1144; // edi
  HANDLE v1145; // rax
  unsigned __int16 *v1146; // rax
  unsigned __int16 *v1147; // r15
  signed __int32 v1148; // eax
  unsigned int v1149; // r9d
  FARPROC v1150; // rax
  int v1151; // eax
  int v1152; // edi
  int v1153; // r9d
  int v1154; // r9d
  SIZE_T v1155; // r15
  int v1156; // r9d
  int v1157; // r9d
  SIZE_T v1158; // r12
  unsigned int v1159; // r11d
  int v1160; // r9d
  int v1161; // r9d
  HANDLE v1162; // rax
  _QWORD *v1163; // rax
  _QWORD *v1164; // rbx
  void *v1165; // rdi
  HANDLE v1166; // rax
  size_t v1167; // rsi
  void *v1168; // rax
  void *v1169; // rdi
  HANDLE v1170; // rax
  void *v1171; // rax
  void *v1172; // rdi
  HANDLE v1173; // rax
  void *v1174; // rax
  void *v1175; // rsi
  HANDLE v1176; // rax
  void *v1177; // rsi
  HANDLE v1178; // rax
  void *v1179; // rsi
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  _QWORD *v1182; // rbx
  void *v1183; // r15
  HANDLE v1184; // rax
  void *v1185; // r15
  HANDLE v1186; // rax
  void *v1187; // r15
  HANDLE v1188; // rax
  HANDLE v1189; // rax
  SIZE_T v1190; // rdi
  unsigned __int64 v1191; // r15
  int *v1192; // r12
  unsigned __int8 *v1193; // r10
  unsigned __int8 v1194; // dl
  _BYTE *v1195; // r9
  int v1196; // edi
  int v1197; // ebx
  int v1198; // r8d
  char v1199; // r14
  int v1200; // eax
  unsigned int v1201; // r11d
  unsigned int v1202; // r8d
  int v1203; // eax
  int v1204; // eax
  int v1205; // r8d
  unsigned __int64 v1206; // rax
  int v1207; // ebx
  _BYTE *v1208; // r12
  int v1209; // esi
  int v1210; // r14d
  unsigned __int8 *v1211; // r15
  unsigned __int64 v1212; // rdx
  int v1213; // r10d
  int v1214; // r9d
  int v1215; // eax
  int v1216; // r10d
  int v1217; // r11d
  int v1218; // r9d
  unsigned int v1219; // edi
  int v1220; // r11d
  unsigned int v1221; // edi
  int v1222; // r11d
  int v1223; // edi
  unsigned int v1224; // r11d
  int v1225; // edi
  int v1226; // r11d
  int v1227; // edi
  unsigned int v1228; // r11d
  int v1229; // edi
  int v1230; // r11d
  unsigned int v1231; // r8d
  int v1232; // r11d
  int v1233; // r8d
  int v1234; // r11d
  int v1235; // r8d
  unsigned int v1236; // edi
  int v1237; // r8d
  int v1238; // edi
  int v1239; // r8d
  unsigned int v1240; // edi
  int v1241; // r8d
  int v1242; // ecx
  unsigned __int64 mm; // rax
  int *v1244; // rbx
  int v1245; // edi
  unsigned int v1246; // r9d
  int *v1247; // r13
  HANDLE v1248; // rax
  int v1249; // edi
  unsigned int v1250; // r10d
  int v1251; // r9d
  unsigned int v1252; // r10d
  SIZE_T v1253; // r12
  unsigned int v1254; // r10d
  int v1255; // r9d
  unsigned int v1256; // r9d
  void *v1257; // rbx
  void *v1258; // r13
  unsigned __int64 v1259; // r9
  unsigned __int64 v1260; // r11
  unsigned int *v1261; // r9
  unsigned __int64 v1262; // r11
  int v1263; // eax
  __int64 v1264; // r9
  unsigned int v1265; // r10d
  HANDLE v1266; // rax
  HANDLE v1267; // rax
  void *v1268; // rbx
  HANDLE v1269; // rax
  unsigned __int16 *v1270; // rbx
  HANDLE v1271; // rax
  void *v1272; // rbx
  HANDLE v1273; // rax
  void *v1274; // rbx
  HANDLE v1275; // rax
  void *v1276; // rbx
  HANDLE v1277; // rax
  HANDLE v1278; // rax
  void *v1279; // rbx
  HANDLE v1280; // rax
  unsigned int *v1281; // rdi
  unsigned int v1282; // r9d
  int v1283; // r10d
  __int64 v1284; // r11
  _DWORD *v1285; // rax
  int v1286; // r9d
  unsigned int v1287; // edi
  unsigned int *v1288; // rax
  int v1289; // eax
  __int64 v1290; // rsi
  HMODULE *v1291; // rdi
  int v1292; // edi
  int v1294; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1295; // [rsp+64h] [rbp-9Ch]
  char v1296; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v1297; // [rsp+64h] [rbp-9Ch]
  int v1298; // [rsp+68h] [rbp-98h]
  int v1299; // [rsp+68h] [rbp-98h]
  unsigned int v1300; // [rsp+68h] [rbp-98h]
  unsigned int v1301; // [rsp+68h] [rbp-98h]
  int v1302; // [rsp+68h] [rbp-98h]
  int v1303; // [rsp+68h] [rbp-98h]
  int v1304; // [rsp+68h] [rbp-98h]
  int v1305; // [rsp+68h] [rbp-98h]
  int v1306; // [rsp+68h] [rbp-98h]
  int v1307; // [rsp+68h] [rbp-98h]
  int v1308; // [rsp+68h] [rbp-98h]
  int v1309; // [rsp+68h] [rbp-98h]
  unsigned int v1310; // [rsp+68h] [rbp-98h]
  void *v1311; // [rsp+70h] [rbp-90h]
  WARBIRD_DELAY_LOAD *v1312; // [rsp+70h] [rbp-90h]
  unsigned int v1313; // [rsp+70h] [rbp-90h]
  int v1314; // [rsp+70h] [rbp-90h]
  int v1315; // [rsp+70h] [rbp-90h]
  unsigned int *v1316; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v1317; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v1318; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v1319; // [rsp+78h] [rbp-88h]
  int v1320; // [rsp+78h] [rbp-88h]
  LPVOID v1321; // [rsp+78h] [rbp-88h]
  int v1322; // [rsp+80h] [rbp-80h]
  int v1323; // [rsp+80h] [rbp-80h]
  int v1324; // [rsp+80h] [rbp-80h]
  int v1325; // [rsp+80h] [rbp-80h]
  unsigned int v1326; // [rsp+80h] [rbp-80h]
  int v1327; // [rsp+80h] [rbp-80h]
  int v1328; // [rsp+80h] [rbp-80h]
  int v1329; // [rsp+80h] [rbp-80h]
  int v1330; // [rsp+80h] [rbp-80h]
  unsigned int v1331; // [rsp+84h] [rbp-7Ch]
  int v1332; // [rsp+84h] [rbp-7Ch]
  int v1333; // [rsp+84h] [rbp-7Ch]
  int name_high; // [rsp+84h] [rbp-7Ch]
  int v1335; // [rsp+84h] [rbp-7Ch]
  int v1336; // [rsp+88h] [rbp-78h]
  unsigned int v1337; // [rsp+88h] [rbp-78h]
  int v1338; // [rsp+88h] [rbp-78h]
  int v1339; // [rsp+88h] [rbp-78h]
  int v1340; // [rsp+88h] [rbp-78h]
  unsigned int v1341; // [rsp+90h] [rbp-70h]
  unsigned int v1342; // [rsp+94h] [rbp-6Ch] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  int v1344; // [rsp+A0h] [rbp-60h]
  int v1345; // [rsp+A4h] [rbp-5Ch]
  unsigned int v1346; // [rsp+A8h] [rbp-58h]
  unsigned int v1347; // [rsp+ACh] [rbp-54h]
  unsigned int v1348; // [rsp+B0h] [rbp-50h]
  __int64 v1349; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1350; // [rsp+C0h] [rbp-40h]
  unsigned int v1351; // [rsp+C8h] [rbp-38h] BYREF
  int v1352; // [rsp+CCh] [rbp-34h]
  unsigned int v1353; // [rsp+D0h] [rbp-30h] BYREF
  int v1354; // [rsp+D4h] [rbp-2Ch]
  int v1355; // [rsp+D8h] [rbp-28h]
  unsigned int v1356; // [rsp+DCh] [rbp-24h]
  LPVOID v1357; // [rsp+E0h] [rbp-20h]
  void *v1358; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v1359; // [rsp+F0h] [rbp-10h]
  unsigned int dwBytes; // [rsp+F8h] [rbp-8h] BYREF
  int dwBytes_4; // [rsp+FCh] [rbp-4h]
  int v1362; // [rsp+100h] [rbp+0h]
  int v1363; // [rsp+104h] [rbp+4h]
  int v1364; // [rsp+108h] [rbp+8h]
  int v1365; // [rsp+10Ch] [rbp+Ch]
  int v1366; // [rsp+110h] [rbp+10h]
  int v1367; // [rsp+114h] [rbp+14h]
  int v1368; // [rsp+118h] [rbp+18h]
  int v1369; // [rsp+11Ch] [rbp+1Ch]
  int v1370; // [rsp+120h] [rbp+20h]
  int v1371; // [rsp+124h] [rbp+24h]
  size_t v1372; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v1373; // [rsp+130h] [rbp+30h]
  void *v1374; // [rsp+138h] [rbp+38h]
  unsigned int v1375; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v1376; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1377; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1378; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1379; // [rsp+150h] [rbp+50h] BYREF
  LPVOID v1380; // [rsp+158h] [rbp+58h]
  void *v1381; // [rsp+160h] [rbp+60h]
  unsigned int v1382; // [rsp+168h] [rbp+68h]
  unsigned int v1383; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v1384; // [rsp+170h] [rbp+70h]
  SIZE_T v1385; // [rsp+178h] [rbp+78h]
  LPVOID v1386; // [rsp+180h] [rbp+80h]
  int v1387; // [rsp+188h] [rbp+88h]
  int v1388; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1389; // [rsp+190h] [rbp+90h]
  void *v1390; // [rsp+198h] [rbp+98h] BYREF
  void *v1391; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1392; // [rsp+1A8h] [rbp+A8h] BYREF
  LPVOID v1393; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1394; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1395; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v1396; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v1397; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1398; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1399; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned __int64 v1400; // [rsp+1D8h] [rbp+D8h]
  LPVOID v1401; // [rsp+1E0h] [rbp+E0h]
  void *v1402; // [rsp+1E8h] [rbp+E8h] BYREF
  void *v1403; // [rsp+1F0h] [rbp+F0h] BYREF
  LPVOID v1404; // [rsp+1F8h] [rbp+F8h]
  __int64 v1405; // [rsp+200h] [rbp+100h]
  __int64 v1406; // [rsp+208h] [rbp+108h]
  unsigned __int64 v1407; // [rsp+210h] [rbp+110h]
  LPVOID v1408; // [rsp+218h] [rbp+118h] BYREF
  __int64 v1409; // [rsp+220h] [rbp+120h]
  int v1410; // [rsp+228h] [rbp+128h]
  int v1411; // [rsp+22Ch] [rbp+12Ch]
  LPVOID v1412; // [rsp+230h] [rbp+130h]
  unsigned int *v1413; // [rsp+238h] [rbp+138h] BYREF
  int *v1414; // [rsp+240h] [rbp+140h] BYREF
  int *v1415; // [rsp+248h] [rbp+148h] BYREF
  LPVOID v1416; // [rsp+250h] [rbp+150h] BYREF
  LPVOID v1417; // [rsp+258h] [rbp+158h] BYREF
  unsigned int *v1418; // [rsp+260h] [rbp+160h] BYREF
  unsigned int *v1419; // [rsp+268h] [rbp+168h] BYREF
  unsigned int *kk; // [rsp+270h] [rbp+170h] BYREF
  unsigned int *v1421; // [rsp+278h] [rbp+178h] BYREF
  unsigned int *v1422; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1423; // [rsp+288h] [rbp+188h]
  unsigned int v1424; // [rsp+28Ch] [rbp+18Ch]
  unsigned int v1425; // [rsp+290h] [rbp+190h]
  unsigned int v1426; // [rsp+294h] [rbp+194h]
  unsigned int v1427; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1428; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1429; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1430; // [rsp+2A4h] [rbp+1A4h]
  unsigned int v1431; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1432; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1433; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1434; // [rsp+2B4h] [rbp+1B4h] BYREF
  unsigned int v1435; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1436; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1437; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1438; // [rsp+2C4h] [rbp+1C4h] BYREF
  int *v1439; // [rsp+2C8h] [rbp+1C8h]
  int *v1440; // [rsp+2D0h] [rbp+1D0h]
  __int128 v1441; // [rsp+2D8h] [rbp+1D8h]
  unsigned int v1442; // [rsp+2E8h] [rbp+1E8h] BYREF
  int Buffer; // [rsp+2ECh] [rbp+1ECh] BYREF
  unsigned int v1444; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v1445; // [rsp+2F4h] [rbp+1F4h] BYREF
  unsigned int v1446; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned int v1447; // [rsp+2FCh] [rbp+1FCh]
  unsigned int v1448; // [rsp+300h] [rbp+200h]
  int v1449; // [rsp+304h] [rbp+204h]
  int v1450; // [rsp+308h] [rbp+208h]
  unsigned int v1451; // [rsp+30Ch] [rbp+20Ch] BYREF
  unsigned int v1452; // [rsp+310h] [rbp+210h]
  _QWORD *v1453; // [rsp+318h] [rbp+218h] BYREF
  wchar_t *v1454; // [rsp+320h] [rbp+220h] BYREF
  int v1455; // [rsp+328h] [rbp+228h]
  wchar_t *v1456; // [rsp+330h] [rbp+230h] BYREF
  int v1457; // [rsp+338h] [rbp+238h]
  unsigned int v1458; // [rsp+33Ch] [rbp+23Ch]
  __int128 v1459; // [rsp+340h] [rbp+240h]
  unsigned __int64 v1460; // [rsp+350h] [rbp+250h]
  LPVOID v1461; // [rsp+358h] [rbp+258h]
  LPVOID v1462; // [rsp+360h] [rbp+260h]
  LPCWSTR v1463; // [rsp+368h] [rbp+268h]
  LPCWSTR v1464; // [rsp+370h] [rbp+270h]
  _DWORD *v1465; // [rsp+378h] [rbp+278h] BYREF
  LPVOID v1466; // [rsp+380h] [rbp+280h] BYREF
  LPCWSTR v1467; // [rsp+388h] [rbp+288h]
  void *v1468; // [rsp+390h] [rbp+290h] BYREF
  void *v1469; // [rsp+398h] [rbp+298h] BYREF
  LPVOID v1470; // [rsp+3A0h] [rbp+2A0h]
  LPCWSTR lpModuleName; // [rsp+3A8h] [rbp+2A8h]
  void *v1472; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *v1473; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1474; // [rsp+3C0h] [rbp+2C0h]
  __int64 v1475; // [rsp+3C8h] [rbp+2C8h]
  _DWORD v1476[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v1477; // [rsp+3D8h] [rbp+2D8h]
  int v1478; // [rsp+3DCh] [rbp+2DCh]
  int v1479; // [rsp+3E0h] [rbp+2E0h]
  int v1480; // [rsp+3E4h] [rbp+2E4h]
  int v1481; // [rsp+3E8h] [rbp+2E8h]
  int v1482; // [rsp+3ECh] [rbp+2ECh]
  int v1483; // [rsp+3F0h] [rbp+2F0h]
  int v1484; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1485; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned int v1486; // [rsp+3FCh] [rbp+2FCh] BYREF
  unsigned int v1487; // [rsp+400h] [rbp+300h] BYREF
  int v1488; // [rsp+408h] [rbp+308h]
  unsigned int v1489; // [rsp+410h] [rbp+310h] BYREF
  unsigned int v1490; // [rsp+414h] [rbp+314h] BYREF
  unsigned int v1491; // [rsp+418h] [rbp+318h]
  unsigned int v1492; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1493; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v1494; // [rsp+424h] [rbp+324h]
  unsigned int v1495; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1496; // [rsp+42Ch] [rbp+32Ch] BYREF
  unsigned int v1497; // [rsp+430h] [rbp+330h]
  unsigned int v1498; // [rsp+434h] [rbp+334h] BYREF
  unsigned int v1499; // [rsp+438h] [rbp+338h] BYREF
  unsigned int v1500; // [rsp+43Ch] [rbp+33Ch]
  unsigned int v1501; // [rsp+440h] [rbp+340h]
  unsigned int v1502; // [rsp+444h] [rbp+344h]
  _DWORD v1503[2]; // [rsp+448h] [rbp+348h] BYREF
  unsigned int v1504; // [rsp+450h] [rbp+350h] BYREF
  unsigned int v1505; // [rsp+454h] [rbp+354h] BYREF
  unsigned int v1506; // [rsp+458h] [rbp+358h] BYREF
  unsigned int v1507; // [rsp+45Ch] [rbp+35Ch] BYREF
  unsigned int v1508; // [rsp+460h] [rbp+360h] BYREF
  unsigned int v1509; // [rsp+464h] [rbp+364h] BYREF
  unsigned int v1510; // [rsp+468h] [rbp+368h] BYREF
  unsigned int v1511; // [rsp+46Ch] [rbp+36Ch] BYREF
  int v1512; // [rsp+470h] [rbp+370h]
  unsigned int v1513; // [rsp+478h] [rbp+378h] BYREF
  unsigned int v1514; // [rsp+47Ch] [rbp+37Ch] BYREF
  unsigned int v1515; // [rsp+480h] [rbp+380h] BYREF
  unsigned int v1516; // [rsp+484h] [rbp+384h] BYREF
  unsigned int v1517; // [rsp+488h] [rbp+388h] BYREF
  wchar_t *v1518; // [rsp+490h] [rbp+390h] BYREF
  wchar_t *String1; // [rsp+498h] [rbp+398h] BYREF
  _DWORD *v1520; // [rsp+4A0h] [rbp+3A0h] BYREF
  _DWORD *v1521; // [rsp+4A8h] [rbp+3A8h] BYREF
  _DWORD *v1522; // [rsp+4B0h] [rbp+3B0h] BYREF
  size_t v1523; // [rsp+4B8h] [rbp+3B8h] BYREF
  _DWORD *v1524; // [rsp+4C0h] [rbp+3C0h] BYREF
  _DWORD *v1525; // [rsp+4C8h] [rbp+3C8h] BYREF
  _DWORD *v1526; // [rsp+4D0h] [rbp+3D0h] BYREF
  LPVOID v1527; // [rsp+4D8h] [rbp+3D8h]
  int *v1528; // [rsp+4E0h] [rbp+3E0h] BYREF
  WARBIRD_DELAY_LOAD *v1529; // [rsp+4E8h] [rbp+3E8h] BYREF
  _QWORD *v1530; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned int v1531; // [rsp+4F8h] [rbp+3F8h] BYREF
  unsigned int *v1532; // [rsp+500h] [rbp+400h] BYREF
  unsigned int *v1533; // [rsp+508h] [rbp+408h] BYREF
  unsigned int *v1534; // [rsp+510h] [rbp+410h] BYREF
  LPVOID v1535; // [rsp+518h] [rbp+418h]
  _DWORD *v1536; // [rsp+520h] [rbp+420h] BYREF
  void *v1537; // [rsp+528h] [rbp+428h] BYREF
  unsigned int v1538; // [rsp+530h] [rbp+430h] BYREF
  unsigned int v1539; // [rsp+534h] [rbp+434h] BYREF
  unsigned int v1540; // [rsp+538h] [rbp+438h] BYREF
  unsigned int v1541; // [rsp+53Ch] [rbp+43Ch] BYREF
  int v1542; // [rsp+540h] [rbp+440h]
  unsigned int v1543; // [rsp+548h] [rbp+448h] BYREF
  unsigned int v1544; // [rsp+54Ch] [rbp+44Ch] BYREF
  int v1545; // [rsp+550h] [rbp+450h]
  unsigned int v1546; // [rsp+558h] [rbp+458h] BYREF
  unsigned int v1547; // [rsp+55Ch] [rbp+45Ch] BYREF
  unsigned int v1548; // [rsp+560h] [rbp+460h] BYREF
  unsigned int v1549; // [rsp+564h] [rbp+464h] BYREF
  unsigned int v1550; // [rsp+568h] [rbp+468h] BYREF
  int v1551; // [rsp+56Ch] [rbp+46Ch]
  int v1552; // [rsp+570h] [rbp+470h]
  unsigned __int64 v1553; // [rsp+578h] [rbp+478h]
  unsigned __int64 v1554; // [rsp+580h] [rbp+480h]
  unsigned __int64 v1555; // [rsp+588h] [rbp+488h]
  _DWORD *v1556; // [rsp+590h] [rbp+490h] BYREF
  __int64 v1557; // [rsp+598h] [rbp+498h]
  size_t pcchLength; // [rsp+5A0h] [rbp+4A0h] BYREF
  size_t v1559; // [rsp+5A8h] [rbp+4A8h]
  size_t Size; // [rsp+5B0h] [rbp+4B0h]
  unsigned __int64 v1561; // [rsp+5B8h] [rbp+4B8h]
  unsigned __int64 v1562; // [rsp+5C0h] [rbp+4C0h]
  __int64 v1563; // [rsp+5C8h] [rbp+4C8h]
  size_t v1564; // [rsp+5D0h] [rbp+4D0h]
  size_t v1565; // [rsp+5D8h] [rbp+4D8h]
  unsigned __int64 v1566; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1567; // [rsp+5E8h] [rbp+4E8h]
  unsigned __int64 v1568; // [rsp+5F0h] [rbp+4F0h]
  unsigned __int64 v1569; // [rsp+5F8h] [rbp+4F8h]
  unsigned __int16 *v1570; // [rsp+600h] [rbp+500h]
  unsigned __int16 *v1571; // [rsp+608h] [rbp+508h]
  unsigned __int16 *v1572; // [rsp+610h] [rbp+510h]
  _QWORD v1573[2]; // [rsp+618h] [rbp+518h] BYREF
  unsigned __int64 v1574; // [rsp+628h] [rbp+528h]
  SIZE_T v1575; // [rsp+630h] [rbp+530h]
  __int64 *v1576; // [rsp+638h] [rbp+538h]
  __int64 v1577; // [rsp+640h] [rbp+540h]
  _OWORD *v1578; // [rsp+648h] [rbp+548h]
  __int64 v1579; // [rsp+650h] [rbp+550h]
  unsigned int *v1580; // [rsp+658h] [rbp+558h]
  unsigned int *v1581; // [rsp+660h] [rbp+560h]
  HMODULE phModule; // [rsp+668h] [rbp+568h] BYREF
  unsigned __int64 v1583; // [rsp+670h] [rbp+570h] BYREF
  unsigned __int64 v1584; // [rsp+678h] [rbp+578h] BYREF
  unsigned int *v1585; // [rsp+680h] [rbp+580h] BYREF
  int *v1586; // [rsp+688h] [rbp+588h]
  int *v1587; // [rsp+690h] [rbp+590h]
  int *v1588; // [rsp+698h] [rbp+598h]
  void *v1589; // [rsp+6A0h] [rbp+5A0h]
  unsigned int *v1590; // [rsp+6A8h] [rbp+5A8h]
  __int64 v1591; // [rsp+6B0h] [rbp+5B0h]
  __int64 v1592; // [rsp+6B8h] [rbp+5B8h] BYREF
  __int64 v1593; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 v1594; // [rsp+6C8h] [rbp+5C8h] BYREF
  __int64 v1595; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v1596; // [rsp+6D8h] [rbp+5D8h]
  __int64 v1597; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v1598; // [rsp+6E8h] [rbp+5E8h] BYREF
  void *v1599; // [rsp+6F0h] [rbp+5F0h]
  void *v1600; // [rsp+6F8h] [rbp+5F8h]
  unsigned __int64 v1601; // [rsp+700h] [rbp+600h]
  unsigned __int64 v1602; // [rsp+708h] [rbp+608h]
  char *v1603; // [rsp+710h] [rbp+610h]
  __int64 *v1604; // [rsp+718h] [rbp+618h]
  __int64 v1605; // [rsp+720h] [rbp+620h]
  _OWORD *v1606; // [rsp+728h] [rbp+628h]
  __int64 v1607; // [rsp+730h] [rbp+630h]
  unsigned int *v1608; // [rsp+738h] [rbp+638h]
  unsigned int *v1609; // [rsp+740h] [rbp+640h]
  HMODULE hModule; // [rsp+748h] [rbp+648h] BYREF
  unsigned __int64 v1611; // [rsp+750h] [rbp+650h] BYREF
  unsigned __int64 v1612; // [rsp+758h] [rbp+658h] BYREF
  unsigned __int64 v1613; // [rsp+760h] [rbp+660h] BYREF
  unsigned int v1614; // [rsp+768h] [rbp+668h]
  unsigned int v1615; // [rsp+76Ch] [rbp+66Ch]
  void *Src; // [rsp+770h] [rbp+670h]
  int *v1617; // [rsp+778h] [rbp+678h]
  void *v1618; // [rsp+780h] [rbp+680h]
  _QWORD v1619[2]; // [rsp+788h] [rbp+688h] BYREF
  unsigned int v1620; // [rsp+798h] [rbp+698h]
  unsigned int v1621; // [rsp+79Ch] [rbp+69Ch]
  int v1622; // [rsp+7A0h] [rbp+6A0h]
  _QWORD v1623[2]; // [rsp+7A8h] [rbp+6A8h] BYREF
  int v1624; // [rsp+7B8h] [rbp+6B8h]
  unsigned int v1625; // [rsp+7BCh] [rbp+6BCh]
  int v1626; // [rsp+7C0h] [rbp+6C0h]
  __int64 v1627; // [rsp+7C8h] [rbp+6C8h]
  _QWORD v1628[4]; // [rsp+7D8h] [rbp+6D8h] BYREF
  _DWORD *v1629; // [rsp+7F8h] [rbp+6F8h] BYREF
  void *v1630; // [rsp+808h] [rbp+708h] BYREF
  void *v1631; // [rsp+818h] [rbp+718h] BYREF
  unsigned __int64 *v1632; // [rsp+828h] [rbp+728h] BYREF
  void *v1633; // [rsp+838h] [rbp+738h] BYREF
  int *v1634; // [rsp+848h] [rbp+748h] BYREF
  _DWORD *v1635; // [rsp+858h] [rbp+758h] BYREF
  int *v1636; // [rsp+868h] [rbp+768h] BYREF
  void *v1637; // [rsp+878h] [rbp+778h] BYREF
  void *v1638; // [rsp+888h] [rbp+788h] BYREF
  unsigned int v1639; // [rsp+890h] [rbp+790h] BYREF
  int v1640; // [rsp+894h] [rbp+794h]
  void *v1641; // [rsp+898h] [rbp+798h]
  void *v1642; // [rsp+8A0h] [rbp+7A0h]
  void *v1643; // [rsp+8A8h] [rbp+7A8h]
  void *v1644; // [rsp+8B0h] [rbp+7B0h]
  void *v1645; // [rsp+8B8h] [rbp+7B8h]
  __int64 v1646; // [rsp+8C0h] [rbp+7C0h]
  int v1647; // [rsp+8C8h] [rbp+7C8h]
  struct _exception v1648; // [rsp+8CCh] [rbp+7CCh] BYREF
  unsigned int v1649; // [rsp+8F4h] [rbp+7F4h]
  unsigned int v1650; // [rsp+8F8h] [rbp+7F8h]
  _BYTE v1651[4]; // [rsp+900h] [rbp+800h] BYREF
  int v1652; // [rsp+904h] [rbp+804h]
  int v1653; // [rsp+908h] [rbp+808h]
  __int16 v1654; // [rsp+912h] [rbp+812h]
  __int64 v1655; // [rsp+918h] [rbp+818h]
  _BYTE v1656[4]; // [rsp+970h] [rbp+870h] BYREF
  int v1657; // [rsp+974h] [rbp+874h]
  int v1658; // [rsp+978h] [rbp+878h]
  void *v1659; // [rsp+988h] [rbp+888h]
  _BYTE v1660[4]; // [rsp+9E0h] [rbp+8E0h] BYREF
  int v1661; // [rsp+9E4h] [rbp+8E4h]
  int v1662; // [rsp+9E8h] [rbp+8E8h]
  __int64 v1663; // [rsp+9F8h] [rbp+8F8h]
  _BYTE v1664[4]; // [rsp+A50h] [rbp+950h] BYREF
  int v1665; // [rsp+A54h] [rbp+954h]
  int v1666; // [rsp+A58h] [rbp+958h]
  unsigned __int16 *v1667; // [rsp+A68h] [rbp+968h]
  _BYTE v1668[4]; // [rsp+AC0h] [rbp+9C0h] BYREF
  int v1669; // [rsp+AC4h] [rbp+9C4h]
  int v1670; // [rsp+AC8h] [rbp+9C8h]
  unsigned __int16 *v1671; // [rsp+AD8h] [rbp+9D8h]
  _BYTE v1672[24]; // [rsp+B30h] [rbp+A30h] BYREF
  __int64 v1673; // [rsp+B48h] [rbp+A48h]
  _BYTE v1674[24]; // [rsp+BA0h] [rbp+AA0h] BYREF
  void *v1675; // [rsp+BB8h] [rbp+AB8h]
  _BYTE v1676[24]; // [rsp+C10h] [rbp+B10h] BYREF
  SIZE_T v1677; // [rsp+C28h] [rbp+B28h]
  _BYTE v1678[24]; // [rsp+C80h] [rbp+B80h] BYREF
  __int64 v1679; // [rsp+C98h] [rbp+B98h]
  unsigned __int64 v1680; // [rsp+CF0h] [rbp+BF0h]
  unsigned __int64 v1681; // [rsp+CF8h] [rbp+BF8h]
  __int64 v1682; // [rsp+D00h] [rbp+C00h]
  __int64 v1683; // [rsp+D08h] [rbp+C08h]
  __int64 v1684; // [rsp+D10h] [rbp+C10h] BYREF
  __int64 v1685; // [rsp+D18h] [rbp+C18h]
  __int64 v1686; // [rsp+D20h] [rbp+C20h] BYREF
  __int64 v1687; // [rsp+D28h] [rbp+C28h]
  __int64 v1688; // [rsp+D30h] [rbp+C30h] BYREF
  __int64 v1689; // [rsp+D38h] [rbp+C38h]
  __int64 v1690; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v1691; // [rsp+D48h] [rbp+C48h]
  __int64 v1692; // [rsp+D50h] [rbp+C50h] BYREF
  unsigned int v1693; // [rsp+D58h] [rbp+C58h]
  int v1694; // [rsp+D5Ch] [rbp+C5Ch]
  _DWORD v1695[5]; // [rsp+D60h] [rbp+C60h] BYREF
  int v1696; // [rsp+D74h] [rbp+C74h] BYREF
  _DWORD v1697[3]; // [rsp+D7Ch] [rbp+C7Ch] BYREF
  _DWORD v1698[12]; // [rsp+D88h] [rbp+C88h] BYREF
  _DWORD v1699[12]; // [rsp+DB8h] [rbp+CB8h] BYREF
  _DWORD v1700[12]; // [rsp+DE8h] [rbp+CE8h] BYREF
  _DWORD v1701[12]; // [rsp+E18h] [rbp+D18h] BYREF
  _DWORD v1702[12]; // [rsp+E48h] [rbp+D48h] BYREF
  _DWORD v1703[5]; // [rsp+E78h] [rbp+D78h] BYREF
  char v1704[8]; // [rsp+E8Ch] [rbp+D8Ch] BYREF
  _DWORD v1705[3]; // [rsp+E94h] [rbp+D94h] BYREF
  _DWORD v1706[6]; // [rsp+EA0h] [rbp+DA0h] BYREF
  char v1707; // [rsp+EBAh] [rbp+DBAh]
  unsigned __int16 v1708[34]; // [rsp+EBCh] [rbp+DBCh] BYREF
  _DWORD v1709[6]; // [rsp+F00h] [rbp+E00h] BYREF
  char v1710; // [rsp+F1Ah] [rbp+E1Ah]
  unsigned __int16 v1711[34]; // [rsp+F1Ch] [rbp+E1Ch] BYREF
  _DWORD v1712[6]; // [rsp+F60h] [rbp+E60h] BYREF
  char v1713; // [rsp+F7Ah] [rbp+E7Ah]
  unsigned __int16 v1714[34]; // [rsp+F7Ch] [rbp+E7Ch] BYREF
  char v1715[12]; // [rsp+FC0h] [rbp+EC0h] BYREF
  unsigned int v1716; // [rsp+FCCh] [rbp+ECCh]
  _BYTE v1717[68]; // [rsp+FE0h] [rbp+EE0h] BYREF
  __int16 v1718; // [rsp+1024h] [rbp+F24h]
  unsigned __int16 v1719; // [rsp+1086h] [rbp+F86h]
  int v1720; // [rsp+108Ch] [rbp+F8Ch]
  int v1721; // [rsp+1090h] [rbp+F90h]
  int v1722; // [rsp+10C0h] [rbp+FC0h] BYREF
  _DWORD v1723[14]; // [rsp+10C8h] [rbp+FC8h] BYREF
  _QWORD v1724[6]; // [rsp+1100h] [rbp+1000h] BYREF
  _QWORD v1725[20]; // [rsp+1130h] [rbp+1030h] BYREF
  int v1726; // [rsp+11D0h] [rbp+10D0h] BYREF
  __int16 v1727; // [rsp+11D4h] [rbp+10D4h]
  _BYTE v1728[176]; // [rsp+11E0h] [rbp+10E0h] BYREF
  WCHAR Filename[264]; // [rsp+1290h] [rbp+1190h] BYREF

  v1450 = 0;
  v1537 = 0LL;
  v1449 = 0;
  v1436 = 0;
  v1408 = 0LL;
  v1387 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1 = g_WarbirdSecureFunctionsRefCount;
  v1410 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_47;
  v1322 = 0;
  lpModuleName = 0LL;
  v1562 = 0LL;
  v2 = (char *)WlSecureDesktop_midl_user_allocate(824LL);
  v1386 = v2;
  if ( v2 )
  {
    v3 = -1;
    dwBytes_4 = 0;
    v4 = v2 + 7;
    v1369 = 0;
    v5 = 0;
    v6 = (unsigned __int8 *)&unk_140073AA2;
    v7 = 0;
    v8 = 103LL;
    v9 = 0;
    do
    {
      v10 = *(v6 - 1) | (*(v6 - 2) << 8);
      v11 = v6[2] << 8;
      v12 = *v6;
      v6 += 8;
      v13 = *(v6 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v13 ^ v9;
      v15 = *(v6 - 3) | ((*(v6 - 4) | ((*(v6 - 5) | v11) << 8)) << 8);
      v16 = v14 ^ v15 ^ v7 ^ 0xAC987321;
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
      v34 = (4991 * (__ROR4__(v33, 3) - 43881)) ^ v32;
      v35 = (24670 * __ROR4__(v34 - 133239679, 1) - __ROR4__(v34, 6)) ^ v33;
      v36 = (__ROL4__(v35, 14) + 2033 * __ROL4__(v35 - 1419157410, 3)) ^ v34;
      v37 = (4991 * __ROL4__(v36 - 1419157410, 15) - __ROR4__(v36, 14)) ^ v35;
      v38 = (v37 >> 3) ^ (43881 * (v37 ^ 0x605E)) ^ v36;
      dwBytes_4 = v3 ^ v38;
      v3 = v15;
      v39 = v5 ^ __ROL4__(v38, 2) ^ (24670 * __ROL4__(v38 ^ 0x7F1137F, 4));
      v5 = v13;
      v1369 = v39 ^ v37;
      *(v4 - 4) = v39 ^ v37;
      v1369 = __ROR4__(v1369, 8);
      *v4 = dwBytes_4;
      v4 += 8;
      dwBytes_4 = __ROR4__(dwBytes_4, 8);
      *(v4 - 13) = v1369;
      v1369 = __ROR4__(v1369, 8);
      *(v4 - 9) = dwBytes_4;
      dwBytes_4 = __ROR4__(dwBytes_4, 8);
      *(v4 - 14) = v1369;
      v1369 = __ROR4__(v1369, 8);
      *(v4 - 10) = dwBytes_4;
      dwBytes_4 = __ROR4__(dwBytes_4, 8);
      *(v4 - 15) = v1369;
      *(v4 - 11) = dwBytes_4;
      v9 = __ROR4__(v1369, 8);
      v7 = __ROR4__(dwBytes_4, 8);
      v1369 = v9;
      dwBytes_4 = v7;
      --v8;
    }
    while ( v8 );
    v40 = v1386;
    v41 = 0LL;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    do
      v42 ^= *((_BYTE *)v1386 + v41++);
    while ( v41 < 0x338 );
    if ( v42 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1386;
      v40 = 0LL;
      v1562 = 824LL;
      v45 = 0;
    }
    else
    {
      v45 = -1073425151;
    }
    if ( v40 )
      MemoryFree(v40);
    if ( v45 >= 0 )
    {
      v46 = lpModuleName;
      HIBYTE(lpModuleName[v1562 / 2 - 1]) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( !*(_BYTE *)v46 )
        goto LABEL_38;
      while ( 1 )
      {
        v47 = -1LL;
        v48 = v46;
        v43 = 0;
        do
          ++v47;
        while ( v46[v47] );
        v49 = &v46[v47];
        v50 = (char *)&WARBIRD::g_arModuleInfo + 24 * v44;
        if ( !GetModuleHandleExW(0, v48, (HMODULE *)v50) )
          break;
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
        v46 = v49 + 3;
        for ( i = 0; i < v53; v1322 = v58 + 1 )
        {
          v55 = -1LL;
          v56 = (const CHAR *)v46;
          do
            ++v55;
          while ( *((_BYTE *)v46 + v55) );
          v46 = (LPCWSTR)((char *)v46 + v55 + 1);
          if ( v43 < 0 )
          {
            v58 = v1322;
          }
          else
          {
            ProcAddress = (void **)GetProcAddress(*(HMODULE *)v50, v56);
            if ( !ProcAddress )
              goto LABEL_38;
            v58 = v1322;
            (&WARBIRD::g_FuncAddress)[v1322] = ProcAddress;
          }
          ++i;
        }
        ++v44;
        if ( !*(_BYTE *)v46 )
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
  memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
LABEL_48:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  String1 = 0LL;
  v62 = 0;
  v1518 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_100;
  v64 = ((__int64 (*)(void))off_14008C110[0])();
  if ( !v64 )
  {
LABEL_50:
    LastError = GetLastError();
    v65 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v65 = LastError < 0;
    }
    if ( !v65 )
      LastError = -2147467259;
    goto LABEL_101;
  }
  v1456 = 0LL;
  v66 = 0LL;
  for ( j = 0LL; ; v1456 = j )
  {
    v68 = 0LL;
    if ( j )
      v68 = j;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_14008C130[0])(
           v64,
           2LL,
           v68,
           v66,
           &v1451) )
    {
      String1 = j;
      goto LABEL_69;
    }
    v69 = GetLastError();
    if ( v69 != 122 )
      break;
    if ( j )
      goto LABEL_63;
    j = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1451);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1456);
    if ( !j )
    {
      LastError = -2147024882;
LABEL_69:
      v1456 = 0LL;
      goto LABEL_70;
    }
    v66 = v1451;
  }
  if ( !v69 )
  {
LABEL_63:
    LastError = -2147467259;
    goto LABEL_70;
  }
  if ( v69 > 0 )
    LastError = (unsigned __int16)v69 | 0x80070000;
  else
    LastError = v69;
LABEL_70:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1456);
  if ( LastError >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v71 = ((__int64 (__fastcall *)(_QWORD))off_14008C128[0])(CurrentThreadId);
    if ( !v71 )
    {
      LastError = GetLastError();
      v72 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v72 = LastError < 0;
      }
      if ( !v72 )
        LastError = -2147467259;
      goto LABEL_101;
    }
    v1454 = 0LL;
    LastError = 0;
    v73 = 0LL;
    for ( k = 0LL; ; v1454 = k )
    {
      v75 = 0LL;
      if ( k )
        v75 = k;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_14008C130[0])(
             v71,
             2LL,
             v75,
             v73,
             &v1444) )
      {
        v1518 = k;
        goto LABEL_91;
      }
      v76 = GetLastError();
      if ( v76 != 122 )
        break;
      if ( k )
        goto LABEL_85;
      k = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1444);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1454);
      if ( !k )
      {
        LastError = -2147024882;
LABEL_91:
        v1454 = 0LL;
        goto LABEL_92;
      }
      v73 = v1444;
    }
    if ( !v76 )
    {
LABEL_85:
      LastError = -2147467259;
      goto LABEL_92;
    }
    LastError = v76 > 0 ? (unsigned __int16)v76 | 0x80070000 : v76;
LABEL_92:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1454);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1518 && !wcscmp_0(v1518, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          goto LABEL_50;
        if ( (Buffer & 0xF) == 0 )
          v62 = 1;
      }
LABEL_100:
      v1387 = v62;
    }
  }
LABEL_101:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1518);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&String1);
  v78 = v1387;
  if ( LastError < 0 )
    v78 = 0;
  v1387 = v78;
  v1436 = 0;
  v79 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1408, v79);
  v80 = v1408;
  v1381 = v1408;
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1408) || !v80 )
  {
    v85 = -2147024882;
    LODWORD(v142) = 0;
LABEL_1704:
    v1007 = v1388;
    goto LABEL_1705;
  }
  v81 = 0LL;
  v1342 = 0;
  v82 = 0LL;
  lpMem = 0LL;
  v1455 = 0;
  v1400 = 0LL;
  v1401 = 0LL;
  v1411 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  v83 = GetProcessHeap();
  v84 = HeapAlloc(v83, 8u, 0xA0uLL);
  v85 = -1073741801;
  v86 = v84;
  if ( !v84 )
    goto LABEL_106;
  memcpy_0(v84, Src, Size);
  v87 = (unsigned int)Size;
  v81 = v86;
  v1311 = v86;
  v1618 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1559 = 8LL;
  v88 = GetProcessHeap();
  v89 = HeapAlloc(v88, 8u, 8uLL);
  v90 = v89;
  if ( !v89 )
  {
LABEL_106:
    v1294 = -1073741801;
    goto LABEL_181;
  }
  memcpy_0(v89, v1618, v1559);
  v91 = v1559;
  v82 = v90;
  v1358 = v90;
  v1569 = __rdtsc();
  dwBytes = 0;
  v92 = RtlUIntAdd(4LL, 4LL, &v1505);
  v93 = v1389;
  v85 = v92;
  v1294 = v92;
  if ( v92 >= 0 )
    v93 = v1505;
  v1389 = v93;
  if ( v92 < 0 )
    goto LABEL_127;
  v94 = RtlUIntAdd(0LL, v93, &dwBytes);
  v85 = v94 | 0x10000000;
  v1294 = v94 | 0x10000000;
  if ( v94 < 0 )
    goto LABEL_127;
  v96 = RtlUIntAdd(v95, (unsigned int)v87, &v1506);
  v1294 = v96;
  v85 = v96;
  if ( v96 >= 0 )
    v93 = v1506;
  v1389 = v93;
  if ( v96 < 0 )
    goto LABEL_127;
  v97 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v99 | v97;
  v1294 = v99 | v97;
  if ( (v99 | v97) < 0 )
    goto LABEL_127;
  v100 = RtlUIntAdd(v98, v91, &v1507);
  v1294 = v100;
  v85 = v100;
  if ( v100 >= 0 )
    v93 = v1507;
  v1389 = v93;
  if ( v100 < 0 )
    goto LABEL_127;
  v101 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v103 | v101;
  v1294 = v103 | v101;
  if ( (v103 | v101) < 0 )
    goto LABEL_127;
  v104 = RtlUIntAdd(v102, v102 + 4, &v1508);
  v1294 = v104;
  v85 = v104;
  if ( v104 >= 0 )
    v93 = v1508;
  v1389 = v93;
  if ( v104 < 0 )
    goto LABEL_127;
  v105 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v106 | v105;
  v1294 = v106 | v105;
  if ( (v106 | v105) < 0 )
    goto LABEL_127;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v85 = -1073741762;
LABEL_126:
    v1294 = v85;
LABEL_127:
    v81 = v86;
    goto LABEL_181;
  }
  v108 = RtlUIntAdd(v107, (unsigned int)(2 * ++pcchLength), &v1509);
  v1294 = v108;
  v85 = v108;
  if ( v108 >= 0 )
    v93 = v1509;
  v1389 = v93;
  if ( v108 < 0 )
    goto LABEL_127;
  v109 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v109 | 0x10000000;
  v1294 = v109 | 0x10000000;
  if ( v109 < 0 )
    goto LABEL_127;
  v111 = RtlUIntAdd(v110, v110, &v1510);
  v1294 = v111;
  v85 = v111;
  if ( v111 >= 0 )
    v93 = v1510;
  v1389 = v93;
  if ( v111 < 0 )
    goto LABEL_127;
  v112 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v114 | v112;
  v1294 = v114 | v112;
  if ( (v114 | v112) < 0 )
    goto LABEL_127;
  v115 = RtlUIntAdd(v113, v113, &v1511);
  v1294 = v115;
  v85 = v115;
  if ( v115 >= 0 )
    v93 = v1511;
  v1389 = v93;
  if ( v115 < 0 )
    goto LABEL_127;
  v116 = RtlUIntAdd(dwBytes, v93, &dwBytes);
  v85 = v117 | v116;
  v1294 = v117 | v116;
  if ( (v117 | v116) < 0 )
    goto LABEL_127;
  v1342 = dwBytes;
  v118 = dwBytes;
  v119 = GetProcessHeap();
  v120 = HeapAlloc(v119, 8u, v118);
  if ( !v120 )
  {
    v85 = -1073741801;
    goto LABEL_126;
  }
  lpMem = v120;
  v1512 = 0;
  v85 = RtlULongLongAdd(v120, 4LL, &v1629);
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_127;
  if ( v120 + 2 > (_DWORD *)((char *)v120 + v1342) )
  {
LABEL_144:
    v85 = -1073741789;
    goto LABEL_126;
  }
  v122 = v1629;
  *v120 = v121;
  *v122 = v1512;
  v1341 = 1;
  if ( !(_DWORD)v87 )
  {
    v85 = -1073741811;
    v1294 = -1073741811;
    goto LABEL_162;
  }
  if ( lpMem )
  {
    v125 = lpMem;
    v1520 = lpMem;
    do
    {
      v85 = RtlUIntAdd((unsigned int)v121, (unsigned int)*v125, &v1514);
      v1294 = v85;
      if ( v85 >= 0 )
        v126 = v1514;
      v1437 = v126;
      if ( v85 < 0 )
        goto LABEL_162;
      v85 = RtlULongLongAdd(v125, v126, &v1520);
      v1294 = v85;
      if ( v85 < 0 )
        goto LABEL_162;
      v125 = v1520;
    }
    while ( v127 == -1 );
    v85 = RtlULongLongAdd(v1520, v121, &v1630);
    v1294 = v85;
    if ( v85 >= 0 )
    {
      if ( (char *)v125 + v87 + 4 > (char *)lpMem + v1342 )
        goto LABEL_144;
      v128 = v1630;
      *v125 = v87;
      memcpy_0(v128, v86, v87);
      v1341 = 2;
      LODWORD(v121) = 4;
    }
LABEL_162:
    if ( v85 < 0 )
      goto LABEL_180;
    goto LABEL_163;
  }
  v123 = RtlUIntAdd((unsigned int)v121, (unsigned int)v87, &v1513);
  v124 = v1437;
  v85 = v123;
  v1294 = v123;
  if ( v123 >= 0 )
    v124 = v1513;
  v1437 = v124;
  if ( v123 < 0 )
    goto LABEL_162;
  v85 = RtlUIntAdd(v1342, v124, &v1342);
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_180;
  v1341 = 2;
LABEL_163:
  if ( v91 )
  {
    if ( !lpMem )
    {
      v129 = RtlUIntAdd((unsigned int)v121, v91, &v1515);
      v130 = v1430;
      v85 = v129;
      v1294 = v129;
      if ( v129 >= 0 )
        v130 = v1515;
      v1430 = v130;
      if ( v129 < 0 )
        goto LABEL_180;
      v1294 = RtlUIntAdd(v1342, v130, &v1342);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_180;
      ++v1341;
      goto LABEL_200;
    }
    v132 = lpMem;
    v1521 = lpMem;
    do
    {
      v133 = RtlUIntAdd((unsigned int)v121, (unsigned int)*v132, &v1516);
      v1294 = v133;
      v85 = v133;
      if ( v133 >= 0 )
        v134 = v1516;
      v1430 = v134;
      if ( v133 < 0 )
        goto LABEL_180;
      v1294 = RtlULongLongAdd(v132, v134, &v1521);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_180;
      v132 = v1521;
    }
    while ( v135 + 1 < v1341 );
    v1294 = RtlULongLongAdd(v1521, v121, &v1631);
    v85 = v1294;
    if ( v1294 < 0 )
    {
LABEL_180:
      v81 = v86;
      goto LABEL_181;
    }
    if ( (char *)v132 + v91 + 4 > (char *)lpMem + v1342 )
    {
LABEL_178:
      v85 = -1073741789;
LABEL_179:
      v1294 = v85;
      goto LABEL_180;
    }
    v144 = v1631;
    *v132 = v91;
    memcpy_0(v144, v90, v91);
    ++v1341;
  }
  else
  {
    v85 = -1073741811;
    v1294 = -1073741811;
  }
  if ( v85 < 0 )
    goto LABEL_180;
  v131 = 4LL;
LABEL_200:
  v1574 = v1569;
  if ( lpMem )
  {
    v147 = lpMem;
    v1522 = lpMem;
    if ( v1341 )
    {
      do
      {
        v148 = RtlUIntAdd((unsigned int)v131, (unsigned int)*v147, &v1531);
        v1294 = v148;
        v85 = v148;
        if ( v148 >= 0 )
          v149 = v1531;
        v1432 = v149;
        if ( v148 < 0 )
          goto LABEL_180;
        v1294 = RtlULongLongAdd(v147, v149, &v1522);
        v85 = v1294;
        if ( v1294 < 0 )
          goto LABEL_180;
        v147 = v1522;
      }
      while ( v150 + 1 < v1341 );
    }
    v1294 = RtlULongLongAdd(v147, v131, &v1632);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_180;
    if ( v147 + 3 <= (_DWORD *)((char *)lpMem + v1342) )
    {
      v151 = v1632;
      *v147 = 8;
      *v151 = v1574;
      ++v1341;
      goto LABEL_215;
    }
    goto LABEL_178;
  }
  v145 = RtlUIntAdd((unsigned int)v131, 8LL, &v1517);
  v146 = v1432;
  v85 = v145;
  v1294 = v145;
  if ( v145 >= 0 )
    v146 = v1517;
  v1432 = v146;
  if ( v145 < 0 )
    goto LABEL_180;
  v1294 = RtlUIntAdd(v1342, v146, &v1342);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_180;
  ++v1341;
LABEL_215:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1523) < 0 )
  {
    v85 = -1073741762;
    goto LABEL_179;
  }
  v1294 = RtlULongLongAdd(v1523, 1LL, &v1523);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_180;
  if ( 2 * (_DWORD)v1523 )
  {
    if ( lpMem )
    {
      v155 = lpMem;
      v1524 = lpMem;
      if ( v1341 )
      {
        while ( 1 )
        {
          v156 = RtlUIntAdd(4LL, (unsigned int)*v155, &v1539);
          v1294 = v156;
          v85 = v156;
          if ( v156 >= 0 )
            v158 = v1539;
          v1423 = v158;
          if ( v156 < 0 )
            break;
          v1294 = RtlULongLongAdd(v155, v158, &v1524);
          v85 = v1294;
          if ( v1294 < 0 )
            goto LABEL_235;
          v155 = v1524;
          if ( v159 + 1 >= v1341 )
            goto LABEL_231;
        }
        v152 = v157;
      }
      else
      {
LABEL_231:
        v1294 = RtlULongLongAdd(v155, 4LL, &v1633);
        v85 = v1294;
        if ( v1294 < 0 )
          goto LABEL_180;
        if ( (char *)v155 + v160 + 4 <= (char *)lpMem + v1342 )
        {
          v161 = v1633;
          *v155 = v160;
          memcpy_0(v161, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v160);
          ++v1341;
LABEL_235:
          v152 = 4LL;
        }
        else
        {
          v85 = -1073741789;
          v1294 = -1073741789;
        }
      }
    }
    else
    {
      v153 = RtlUIntAdd((unsigned int)v152, (unsigned int)(2 * v1523), &v1538);
      v154 = v1423;
      v85 = v153;
      v1294 = v153;
      if ( v153 >= 0 )
        v154 = v1538;
      v1423 = v154;
      if ( v153 < 0 )
        goto LABEL_180;
      v85 = RtlUIntAdd(v1342, v154, &v1342);
      v1294 = v85;
      if ( v85 < 0 )
        goto LABEL_180;
      ++v1341;
      v85 = 0;
      v1294 = 0;
    }
  }
  else
  {
    v85 = -1073741811;
    v1294 = -1073741811;
  }
  if ( v85 < 0 )
    goto LABEL_180;
  v1542 = v1387;
  if ( !lpMem )
  {
    v162 = RtlUIntAdd((unsigned int)v152, (unsigned int)v152, &v1540);
    v163 = v1424;
    v85 = v162;
    v1294 = v162;
    if ( v162 >= 0 )
      v163 = v1540;
    v1424 = v163;
    if ( v162 < 0 )
      goto LABEL_180;
    v85 = RtlUIntAdd(v1342, v163, &v1342);
    v1294 = v85;
    if ( v85 < 0 )
      goto LABEL_180;
    ++v1341;
    goto LABEL_255;
  }
  v165 = lpMem;
  v1525 = lpMem;
  if ( v1341 )
  {
    do
    {
      v85 = RtlUIntAdd((unsigned int)v152, (unsigned int)*v165, &v1541);
      v1294 = v85;
      if ( v85 >= 0 )
        v166 = v1541;
      v1424 = v166;
      if ( v85 < 0 )
        goto LABEL_180;
      v85 = RtlULongLongAdd(v165, v166, &v1525);
      v1294 = v85;
      if ( v85 < 0 )
        goto LABEL_180;
      v165 = v1525;
    }
    while ( v167 + 1 < v1341 );
  }
  v85 = RtlULongLongAdd(v165, v152, &v1634);
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_180;
  if ( v165 + 2 > (_DWORD *)((char *)lpMem + v1342) )
    goto LABEL_253;
  v168 = v1634;
  *v165 = v164;
  *v168 = v1542;
  ++v1341;
LABEL_255:
  v1545 = v164;
  if ( lpMem )
  {
    v172 = lpMem;
    v1526 = lpMem;
    if ( v1341 )
    {
      do
      {
        v173 = RtlUIntAdd((unsigned int)v164, (unsigned int)*v172, &v1544);
        v1294 = v173;
        v85 = v173;
        if ( v173 >= 0 )
          v174 = v1544;
        v1425 = v174;
        if ( v173 < 0 )
          goto LABEL_180;
        v1294 = RtlULongLongAdd(v172, v174, &v1526);
        v85 = v1294;
        if ( v1294 < 0 )
          goto LABEL_180;
        v172 = v1526;
      }
      while ( v175 + 1 < v1341 );
    }
    v1294 = RtlULongLongAdd(v172, v164, &v1635);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_180;
    if ( v172 + 2 <= (_DWORD *)((char *)lpMem + v1342) )
    {
      v176 = v1635;
      *v172 = v171;
      *v176 = v1545;
      ++v1341;
      goto LABEL_270;
    }
LABEL_253:
    v85 = -1073741789;
    v1294 = -1073741789;
    goto LABEL_180;
  }
  v169 = RtlUIntAdd((unsigned int)v164, (unsigned int)v164, &v1543);
  v170 = v1425;
  v85 = v169;
  v1294 = v169;
  if ( v169 >= 0 )
    v170 = v1543;
  v1425 = v170;
  if ( v169 < 0 )
    goto LABEL_180;
  v1294 = RtlUIntAdd(v1342, v170, &v1342);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_180;
  ++v1341;
LABEL_270:
  v177 = RtlUIntAdd(v171, v171, &v1546);
  v179 = v1398;
  v85 = v177;
  v1294 = v177;
  if ( v177 >= 0 )
    v179 = v1546;
  v1398 = v179;
  if ( v177 < 0 )
    goto LABEL_295;
  v1376 = v179;
  v180 = RtlUIntAdd(v178, 8LL, &v1547);
  v1294 = v180;
  v182 = v181;
  v85 = v180;
  if ( v180 >= 0 )
    v182 = v1547;
  v1398 = v182;
  if ( v180 < 0 )
    goto LABEL_295;
  v1294 = RtlUIntAdd(v181, v182, &v1376);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_295;
  v184 = RtlUIntAdd(v183, v183, &v1548);
  v1294 = v184;
  v85 = v184;
  if ( v184 >= 0 )
    v182 = v1548;
  v1398 = v182;
  if ( v184 < 0 )
    goto LABEL_295;
  v1294 = RtlUIntAdd(v1376, v182, &v1376);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_295;
  v186 = RtlUIntAdd(v185, v185, &v1549);
  v1294 = v186;
  v85 = v186;
  if ( v186 >= 0 )
    v182 = v1549;
  v1398 = v182;
  if ( v186 < 0 )
    goto LABEL_295;
  v1294 = RtlUIntAdd(v1376, v182, &v1376);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_295;
  v188 = RtlUIntAdd(v187, v187, &v1550);
  v1294 = v188;
  v85 = v188;
  if ( v188 >= 0 )
    v182 = v1550;
  v1398 = v182;
  if ( v188 < 0 )
    goto LABEL_295;
  v1294 = RtlUIntAdd(v1376, v182, &v1376);
  v85 = v1294;
  if ( v1294 < 0 )
    goto LABEL_295;
  v190 = RtlUIntAdd(v189, v189, &v1438);
  v1294 = v190;
  v85 = v190;
  if ( v190 >= 0 )
    v182 = v1438;
  v1398 = v182;
  if ( v190 < 0 )
  {
LABEL_295:
    v191 = v1438;
  }
  else
  {
    v85 = RtlUIntAdd(v1376, v182, &v1376);
    v1294 = v85;
    v191 = v1438;
    if ( v85 >= 0 )
      v191 = v1376;
  }
  v1331 = v191;
  if ( v85 < 0 )
    goto LABEL_180;
  v192 = 0LL;
  v1412 = 0LL;
  v193 = 0LL;
  v194 = 0LL;
  v1462 = 0LL;
  v195 = 0;
  v1380 = 0LL;
  v1346 = 0;
  v1359 = 0LL;
  v1384 = 0;
  v1316 = 0LL;
  v1393 = 0LL;
  v1428 = 0;
  v1567 = __rdtsc();
  v1392 = 8;
  v196 = RtlUIntAdd(8LL, v1342, &v1392);
  if ( v196 >= 0 )
  {
    v197 = (v1392 + 7) & 0xFFFFFFF8;
    if ( v197 >= v1392 )
    {
      v1392 = (v1392 + 7) & 0xFFFFFFF8;
      v198 = v197;
      v199 = GetProcessHeap();
      v200 = HeapAlloc(v199, 8u, v198);
      if ( v200 )
      {
        v1472 = v200;
        *v200 = v1341;
        v196 = RtlULongLongAdd(v200, 4LL, &v1472);
        if ( v196 >= 0 )
        {
          v202 = v1472;
          *(_DWORD *)v1472 = v1342;
          v196 = RtlULongLongAdd(v202, v201, &v1472);
          if ( v196 >= 0 )
          {
            *(_QWORD *)((char *)v200 + v1392 - 8) = v1567;
            memcpy_0(v1472, lpMem, v1342);
            v193 = v1392;
            v192 = (unsigned __int8 *)v200;
            v1412 = v200;
            v200 = 0LL;
          }
        }
        if ( v200 )
        {
          v203 = GetProcessHeap();
          HeapFree(v203, 0, v200);
        }
      }
      else
      {
        v196 = -1073741801;
      }
    }
    else
    {
      v196 = -1073741675;
    }
  }
  v85 = v196 | 0x10000000;
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_427;
  v1576 = 0LL;
  v204 = 0LL;
  v1577 = 0LL;
  v1578 = 0LL;
  v1579 = 0LL;
  v1527 = 0LL;
  v1575 = 0LL;
  v1386 = 0LL;
  if ( v192 )
  {
    v1357 = (LPVOID)v193;
    if ( v193 && (v1385 = v193 + 8, v206 = (_BYTE *)WlSecureDesktop_midl_user_allocate(v193 + 8), (v1374 = v206) != 0LL) )
    {
      v207 = 0;
      for ( m = 0LL; m < v193; ++m )
        v207 ^= v192[m];
      v1295 = v207;
      v209 = 0;
      v1355 = 0;
      v1323 = 0;
      v210 = -1;
      v211 = v192;
      v1347 = -1;
      v212 = 0;
      v1681 = 0xC81ECB17B1B54A58uLL;
      v213 = v206;
      v214 = v193 & 7;
      if ( (v193 & 7) != 0 )
      {
        v215 = 0;
        v216 = 0;
        v217 = 56;
        do
        {
          v218 = *v211;
          if ( v216 >= 4 )
            v212 |= v218 << v217;
          else
            v215 |= v218 << (v217 - 32);
          ++v216;
          v217 -= 8;
          ++v211;
        }
        while ( v216 < v214 );
        v1323 = v215;
        v219 = 0;
        v209 = v215 ^ 0xB17A307A;
        v220 = v212 ^ 0x42F6B18D;
        v1355 = v209;
        v1347 = v212 ^ 0x42F6B18D;
        if ( (v193 & 7) != 0 )
        {
          do
          {
            if ( v219 >= 4 )
            {
              v220 = __ROL4__(v220, 8);
              *v213 = v220;
            }
            else
            {
              v209 = __ROL4__(v209, 8);
              *v213 = v209;
            }
            ++v219;
            ++v213;
          }
          while ( v219 < v214 );
          v209 = v1355;
          v220 = v1347;
        }
        v221 = v214 - 4;
        if ( v221 <= 0 )
        {
          v1347 = 0;
          v210 = 0;
          if ( v221 < 0 )
          {
            v209 = v209 >> (-8 * v221) << (-8 * v221);
            v1355 = v209;
          }
        }
        else
        {
          v210 = v220 >> (8 * (4 - v221)) << (8 * (4 - v221));
          v1347 = v210;
        }
      }
      v222 = v193 >> 3;
      if ( v193 >> 3 )
      {
        v223 = v211 + 2;
        v224 = WORD2(v1681);
        v225 = v213 + 7;
        v226 = v1323;
        v227 = HIDWORD(v1681);
        v1298 = HIWORD(HIDWORD(v1681));
        LODWORD(v1350) = WORD1(v1681);
        do
        {
          v228 = v223[1] | ((*v223 | ((*(v223 - 1) | (*(v223 - 2) << 8)) << 8)) << 8);
          v229 = v223[5];
          v230 = (v223[4] | ((v223[3] | (v223[2] << 8)) << 8)) << 8;
          v223 += 8;
          v231 = v229 | v230;
          v232 = v231 ^ v210;
          v233 = v227 ^ v209 ^ v228 ^ (v232 - 19032);
          v234 = (__ROR4__(v233, 7) + WORD1(v1681) * __ROR4__(v209 ^ v228 ^ (v232 - 19032), 15)) ^ v232;
          v235 = (v224 * __ROR4__(v234 - 1313519016, 9) - __ROR4__(v234, 10)) ^ v233;
          v236 = (__ROL4__(v235, 5) + v1298 * __ROL4__(v224 ^ v235, 4)) ^ v234;
          v237 = (v227 - (v236 ^ 0xB1B54A58)) ^ v235;
          v238 = (WORD1(v1681) * (v237 - 19032) - (v237 >> 6)) ^ v236;
          v239 = (19032 * (v224 ^ __ROR4__(v238, 15))) ^ v237;
          v240 = (v224 * (v1298 + __ROR4__(~v239, 3))) ^ v238;
          v241 = (v240 - v227 - 19032) ^ v239;
          v242 = ((_DWORD)v1350 * (v241 ^ v1298)) ^ __ROR4__(v241, 10) ^ v240;
          v243 = __ROR4__(v242, 3) ^ (v224 * __ROL4__(v242 ^ 0x4A58, 6)) ^ v241;
          v244 = (19032 * (__ROR4__(v243, 15) - v1298)) ^ v242;
          v245 = (v244 >> 15) ^ (19032 * __ROL4__(v244 - v224, 3)) ^ (v244 >> 1) ^ (19032 * (v244 ^ v1298)) ^ v243;
          v246 = (WORD1(v1681) * (v245 - v224) - (v245 >> 13)) ^ v244;
          v247 = __ROR4__(v246, 11) ^ (v224 * __ROR4__(-1313519016 - v246, 9)) ^ v245;
          v248 = (v247 - v1298 + 1313519016) ^ v246;
          v249 = (19032 * (WORD1(v1681) ^ v248) - __ROR4__(v248, 7)) ^ v247;
          v250 = (WORD1(v1681) * __ROL4__(v1298 ^ v249, 4) - __ROR4__(v249, 16)) ^ v248;
          v251 = (__ROR4__(v250, 4) + v224 * __ROR4__(-1313519016 - v250, 10)) ^ v249;
          v252 = __ROR4__(v251, 9) ^ (v1298 * __ROR4__(v251 + 1313519016, 4)) ^ v250;
          v253 = (19032 * __ROL4__(v227 ^ v252, 8) - __ROL4__(v252, 2)) ^ v251;
          v254 = (WORD1(v1681) * __ROR4__(v227 - v253, 11) - __ROR4__(v253, 12)) ^ v252;
          v255 = (v254 >> 8) ^ (v224 * (v254 ^ WORD1(v1681))) ^ v253;
          v1355 = v226 ^ v255;
          v226 = v228;
          v1347 = v254 ^ v255 ^ v227 ^ v212 ^ 0xB1B54A58;
          v212 = v231;
          *(v225 - 4) = v1355;
          v1355 = __ROR4__(v1355, 8);
          *v225 = v1347;
          v225 += 8;
          v1347 = __ROR4__(v1347, 8);
          *(v225 - 13) = v1355;
          v1355 = __ROR4__(v1355, 8);
          *(v225 - 9) = v1347;
          v1347 = __ROR4__(v1347, 8);
          *(v225 - 14) = v1355;
          v1355 = __ROR4__(v1355, 8);
          *(v225 - 10) = v1347;
          v1347 = __ROR4__(v1347, 8);
          *(v225 - 15) = v1355;
          *(v225 - 11) = v1347;
          v209 = __ROR4__(v1355, 8);
          v210 = __ROR4__(v1347, 8);
          v1355 = v209;
          v1347 = v210;
          --v222;
        }
        while ( v222 );
        v207 = v1295;
        v204 = v1386;
        v193 = (unsigned __int64)v1357;
        v206 = v1374;
      }
      *(_QWORD *)&v206[v193] = v207;
      v256 = v1385;
      v1575 = v1385;
      v1527 = v206;
      v1576 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v1577 = 8LL;
      v1578 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v1579 = 160LL;
      v257 = GetProcessHeap();
      v258 = HeapAlloc(v257, 8u, 0x30uLL);
      if ( v258 )
      {
        *(_DWORD *)v258 = v256;
        v259 = GetProcessHeap();
        v260 = HeapAlloc(v259, 8u, v256);
        if ( !v260 )
          goto LABEL_337;
        v258[1] = v260;
        memcpy_0(v260, v206, v256);
        *((_DWORD *)v258 + 4) = 160;
        v261 = GetProcessHeap();
        v262 = HeapAlloc(v261, 8u, 0xA0uLL);
        if ( !v262 )
          goto LABEL_337;
        v258[3] = v262;
        *v262 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v262[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v262[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v262[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v262[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v262[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v262[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v262[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v262[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v262[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        *((_DWORD *)v258 + 8) = 8;
        v263 = GetProcessHeap();
        v264 = HeapAlloc(v263, 8u, 8uLL);
        if ( v264 )
        {
          v258[5] = v264;
          v204 = v258;
          *v264 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v205 = 0;
          v258 = 0LL;
        }
        else
        {
LABEL_337:
          v205 = -1073741801;
        }
        if ( v258 )
        {
          v265 = (void *)v258[1];
          if ( v265 )
          {
            v266 = GetProcessHeap();
            HeapFree(v266, 0, v265);
            v258[1] = 0LL;
          }
          v267 = (void *)v258[3];
          if ( v267 )
          {
            v268 = GetProcessHeap();
            HeapFree(v268, 0, v267);
            v258[3] = 0LL;
          }
          v269 = (void *)v258[5];
          if ( v269 )
          {
            v270 = GetProcessHeap();
            HeapFree(v270, 0, v269);
            v258[5] = 0LL;
          }
          v271 = GetProcessHeap();
          HeapFree(v271, 0, v258);
        }
      }
      else
      {
        v205 = -1073741801;
      }
      v195 = v1346;
      if ( v205 >= 0 )
      {
        v1462 = v204;
        v204 = 0LL;
      }
    }
    else
    {
      v205 = -1073741823;
    }
    v272 = v1527;
    if ( v1527 )
    {
      v273 = GetProcessHeap();
      HeapFree(v273, 0, v272);
      v1527 = 0LL;
    }
    if ( v204 )
    {
      v274 = (void *)v204[1];
      if ( v274 )
      {
        v275 = GetProcessHeap();
        HeapFree(v275, 0, v274);
        v204[1] = 0LL;
      }
      v276 = (void *)v204[3];
      if ( v276 )
      {
        v277 = GetProcessHeap();
        HeapFree(v277, 0, v276);
        v204[3] = 0LL;
      }
      v278 = (void *)v204[5];
      if ( v278 )
      {
        v279 = GetProcessHeap();
        HeapFree(v279, 0, v278);
        v204[5] = 0LL;
      }
      v280 = GetProcessHeap();
      HeapFree(v280, 0, v204);
    }
    v194 = v1380;
  }
  else
  {
    v205 = -1073741811;
  }
  v85 = v205 | 0x10000000;
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_427;
  v281 = (const void **)v1462;
  v1377 = 4;
  v282 = RtlUIntAdd(4LL, *(unsigned int *)v1462, &v1377);
  if ( v282 < 0
    || (v282 = RtlUIntAdd(v1377, 4LL, &v1377), v282 < 0)
    || (v282 = RtlUIntAdd(v1377, *((unsigned int *)v281 + 4), &v1377), v282 < 0)
    || (v282 = RtlUIntAdd(v1377, 4LL, &v1377), v282 < 0) )
  {
    v283 = v1426;
  }
  else
  {
    v282 = RtlUIntAdd(v1377, *((unsigned int *)v281 + 8), &v1377);
    v283 = v1426;
    if ( v282 >= 0 )
      v283 = v1377;
    v1426 = v283;
  }
  if ( v282 >= 0 )
  {
    v284 = v283;
    v285 = GetProcessHeap();
    v286 = HeapAlloc(v285, 8u, v284);
    if ( v286 )
    {
      *v286 = *(_DWORD *)v281;
      v1390 = v286;
      v282 = RtlULongLongAdd(v286, 4LL, &v1390);
      if ( v282 >= 0 )
      {
        memcpy_0(v1390, v281[1], *(unsigned int *)v281);
        v282 = RtlULongLongAdd(v1390, *(unsigned int *)v281, &v1390);
        if ( v282 >= 0 )
        {
          v287 = v1390;
          *(_DWORD *)v1390 = *((_DWORD *)v281 + 4);
          v282 = RtlULongLongAdd(v287, 4LL, &v1390);
          if ( v282 >= 0 )
          {
            memcpy_0(v1390, v281[3], *((unsigned int *)v281 + 4));
            v282 = RtlULongLongAdd(v1390, *((unsigned int *)v281 + 4), &v1390);
            if ( v282 >= 0 )
            {
              v288 = v1390;
              *(_DWORD *)v1390 = *((_DWORD *)v281 + 8);
              v282 = RtlULongLongAdd(v288, 4LL, &v1390);
              if ( v282 >= 0 )
              {
                memcpy_0(v1390, v281[5], *((unsigned int *)v281 + 8));
                v282 = RtlULongLongAdd(v1390, *((unsigned int *)v281 + 8), &v1390);
                if ( v282 >= 0 )
                {
                  v195 = v1426;
                  v194 = v286;
                  v1380 = v286;
                  v286 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v286 )
      {
        v289 = GetProcessHeap();
        HeapFree(v289, 0, v286);
      }
    }
    else
    {
      v282 = -1073741801;
    }
  }
  v85 = v282 | 0x10000000;
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_427;
  v1580 = 0LL;
  v1551 = 0;
  v1581 = 0LL;
  v1552 = 0;
  v1427 = 8;
  v290 = RtlUIntAdd(8LL, v1331, &v1427);
  v85 = v290 | 0x10000000;
  v1294 = v290 | 0x10000000;
  if ( v290 >= 0 )
  {
    v292 = (v1427 + 7) & 0xFFFFFFF8;
    if ( v292 >= v1427 )
    {
      v1442 = (v1427 + 7) & 0xFFFFFFF8;
      v294 = RtlUIntAdd(v292, v291, &v1442);
      v293 = v1458;
      v85 = v294;
      if ( v294 >= 0 )
        v293 = v1442;
      v1458 = v293;
    }
    else
    {
      v293 = v1458;
      v85 = -1073741675;
    }
    v1294 = v85;
    if ( v85 >= 0 )
    {
      if ( lpMem && v1341 > 1 )
      {
        v295 = (unsigned int *)lpMem;
        v1421 = (unsigned int *)lpMem;
        while ( 1 )
        {
          v296 = *v295;
          v1294 = RtlULongLongAdd(v295, 4LL, &v1421);
          v85 = v1294;
          if ( v1294 < 0 )
            break;
          v1294 = RtlULongLongAdd(v1421, v296, &v1421);
          v85 = v1294;
          if ( v1294 < 0 )
            break;
          v295 = v1421;
          if ( v297 != -1 )
          {
            v1294 = RtlULongLongAdd(v1421, 4LL, &v1421);
            v85 = v1294;
            if ( v1294 >= 0 )
            {
              v299 = v1421;
              v1551 = v298;
              if ( !v298 )
                v299 = 0LL;
              v1421 = v299;
              v1580 = v299;
            }
            break;
          }
        }
        if ( v85 >= 0 )
        {
          if ( v1341 > 2 )
          {
            v300 = (unsigned int *)lpMem;
            v1413 = (unsigned int *)lpMem;
            while ( 1 )
            {
              v301 = *v300;
              v1294 = RtlULongLongAdd(v300, 4LL, &v1413);
              v85 = v1294;
              if ( v1294 < 0 )
                break;
              v1294 = RtlULongLongAdd(v1413, v301, &v1413);
              v85 = v1294;
              if ( v1294 < 0 )
                break;
              v300 = v1413;
              if ( (unsigned int)(v302 + 1) >= 2 )
              {
                v1294 = RtlULongLongAdd(v1413, 4LL, &v1413);
                v85 = v1294;
                if ( v1294 >= 0 )
                {
                  v304 = v1413;
                  v1552 = v303;
                  if ( !v303 )
                    v304 = 0LL;
                  v1413 = v304;
                  v1581 = v304;
                }
                break;
              }
            }
            if ( v85 >= 0 )
            {
              v1375 = 4;
              v1294 = RtlUIntAdd(4LL, v293, &v1375);
              v85 = v1294;
              if ( v1294 < 0
                || (v1294 = RtlUIntAdd(v1375, 4LL, &v1375), v85 = v1294, v1294 < 0)
                || (v1294 = RtlUIntAdd(v1375, v305, &v1375), v85 = v1294, v1294 < 0)
                || (v1294 = RtlUIntAdd(v1375, 4LL, &v1375), v85 = v1294, v1294 < 0) )
              {
                v307 = v1452;
              }
              else
              {
                v85 = RtlUIntAdd(v1375, v306, &v1375);
                v1294 = v85;
                v307 = v1452;
                if ( v85 >= 0 )
                  v307 = v1375;
                v1452 = v307;
              }
              if ( v85 >= 0 )
              {
                if ( v307 > 0x400000 )
                {
                  v85 = -2147418113;
LABEL_426:
                  v1294 = v85;
                  goto LABEL_427;
                }
                v1384 = v307;
              }
            }
          }
          else
          {
            v85 = -1073741811;
            v1294 = -1073741811;
          }
        }
      }
      else
      {
        v85 = -1073741811;
        v1294 = -1073741811;
      }
    }
  }
  if ( v85 < 0 )
    goto LABEL_427;
  v332 = v1384;
  v333 = GetProcessHeap();
  v334 = (unsigned __int16 *)HeapAlloc(v333, 8u, v332);
  if ( v334 )
  {
    v335 = v334;
    v1359 = v334;
    v85 = 0x10000000;
  }
  else
  {
    v85 = -805306345;
    v335 = 0LL;
  }
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_427;
  if ( !v194 || !v335 )
  {
    v85 = -2147024809;
    goto LABEL_426;
  }
  v1620 = v195;
  v1619[0] = v194;
  v1622 = 0;
  v1619[1] = v335;
  v1621 = v1384;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (v338 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v339 = ((__int64 (__fastcall *)(__int64, _QWORD *))v338)(134LL, v1619);
    v337 = v1384;
    v85 = v339 | 0x10000000;
    if ( v339 >= 0 )
      v337 = v1621;
    v1384 = v337;
  }
  else
  {
    v336 = GetLastError();
    v1294 = v336;
    v85 = v336;
    if ( v336 > 0 )
    {
      v85 = (unsigned __int16)v336 | 0x80070000;
      v1294 = v85;
    }
    v337 = v1384;
    if ( v85 < 0 )
      goto LABEL_474;
    v85 = -2147467259;
  }
  v1294 = v85;
LABEL_474:
  if ( v85 == -805306333 )
  {
    v85 = -2147024774;
    v1294 = -2147024774;
    goto LABEL_427;
  }
  if ( v85 < 0 )
    goto LABEL_427;
  v1404 = 0LL;
  v1351 = 0;
  v1402 = v335;
  if ( v337 < 4 )
  {
    v340 = -1073741762;
    v341 = 0LL;
    goto LABEL_489;
  }
  v342 = *(unsigned int *)v335;
  v343 = RtlULongLongAdd(v335, 4LL, &v1402);
  v344 = 0LL;
  v340 = v343;
  if ( v343 < 0 )
    goto LABEL_488;
  v340 = RtlUIntAdd(0LL, 4LL, &v1351);
  if ( v340 < 0 )
  {
LABEL_483:
    v341 = v345;
    goto LABEL_489;
  }
  if ( v337 - v1351 < (unsigned int)v342 )
  {
    v340 = -1073741762;
    goto LABEL_483;
  }
  v346 = v1402;
  v340 = RtlULongLongAdd(v1402, v342, &v1402);
  if ( v340 < 0 )
    goto LABEL_488;
  v340 = RtlUIntAdd(v1351, (unsigned int)v342, &v1351);
  if ( v340 < 0 )
    goto LABEL_488;
  if ( v337 - v1351 < 4 )
    goto LABEL_487;
  v348 = *(unsigned int *)v1402;
  v340 = RtlULongLongAdd(v1402, 4LL, &v1402);
  if ( v340 < 0 )
    goto LABEL_488;
  v340 = RtlUIntAdd(v1351, 4LL, &v1351);
  if ( v340 < 0 )
    goto LABEL_488;
  if ( v337 - v1351 < (unsigned int)v348 )
    goto LABEL_487;
  v349 = v1402;
  v340 = RtlULongLongAdd(v1402, (unsigned int)v348, &v1402);
  if ( v340 < 0 )
    goto LABEL_488;
  v340 = RtlUIntAdd(v1351, (unsigned int)v348, &v1351);
  if ( v340 < 0 )
    goto LABEL_488;
  if ( v337 - v1351 < 4 )
    goto LABEL_487;
  v350 = *(unsigned int *)v1402;
  v340 = RtlULongLongAdd(v1402, 4LL, &v1402);
  if ( v340 < 0 )
    goto LABEL_488;
  v340 = RtlUIntAdd(v1351, v351, &v1351);
  if ( v340 < 0 )
    goto LABEL_488;
  if ( v337 - v1351 < (unsigned int)v350 )
    goto LABEL_487;
  v340 = RtlUIntAdd(v1351, (unsigned int)v350, &v1351);
  if ( v340 < 0 )
    goto LABEL_488;
  if ( v337 != v1351 || (unsigned int)(v350 + v348 + v342) + 12LL != v337 )
  {
LABEL_487:
    v340 = -1073741762;
LABEL_488:
    v341 = v344;
    goto LABEL_489;
  }
  v352 = GetProcessHeap();
  v353 = HeapAlloc(v352, 8u, 0x30uLL);
  v354 = v353;
  if ( v353 )
  {
    if ( v346 )
    {
      *(_DWORD *)v353 = v342;
      v355 = GetProcessHeap();
      v356 = HeapAlloc(v355, 8u, v342);
      if ( !v356 )
      {
LABEL_508:
        v340 = -1073741801;
        goto LABEL_520;
      }
      v354[1] = v356;
      memcpy_0(v356, v346, v342);
    }
    else
    {
      *(_DWORD *)v353 = 0;
      v353[1] = 0LL;
    }
    if ( v349 )
    {
      *((_DWORD *)v354 + 4) = v348;
      v357 = GetProcessHeap();
      v358 = HeapAlloc(v357, 8u, v348);
      if ( !v358 )
        goto LABEL_508;
      v354[3] = v358;
      memcpy_0(v358, v349, v348);
    }
    else
    {
      *((_DWORD *)v354 + 4) = 0;
      v354[3] = 0LL;
    }
    v359 = v1402;
    if ( v1402 )
    {
      *((_DWORD *)v354 + 8) = v350;
      v360 = GetProcessHeap();
      v361 = HeapAlloc(v360, 8u, v350);
      if ( !v361 )
        goto LABEL_508;
      v354[5] = v361;
      memcpy_0(v361, v359, v350);
    }
    else
    {
      *((_DWORD *)v354 + 8) = 0;
      v354[5] = 0LL;
    }
    v1404 = v354;
    v340 = 0;
    v354 = 0LL;
LABEL_520:
    if ( v354 )
    {
      v362 = (void *)v354[1];
      if ( v362 )
      {
        v363 = GetProcessHeap();
        HeapFree(v363, 0, v362);
        v354[1] = 0LL;
      }
      v364 = (void *)v354[3];
      if ( v364 )
      {
        v365 = GetProcessHeap();
        HeapFree(v365, 0, v364);
        v354[3] = 0LL;
      }
      v366 = (void *)v354[5];
      if ( v366 )
      {
        v367 = GetProcessHeap();
        HeapFree(v367, 0, v366);
        v354[5] = 0LL;
      }
      v368 = GetProcessHeap();
      HeapFree(v368, 0, v354);
    }
    goto LABEL_528;
  }
  v340 = -1073741801;
LABEL_528:
  v341 = (unsigned int *)v1404;
  v369 = 0LL;
  if ( v340 < 0 )
  {
    v369 = v1404;
    v341 = 0LL;
  }
  v1316 = v341;
  if ( v369 )
  {
    v370 = (void *)v369[1];
    if ( v370 )
    {
      v371 = GetProcessHeap();
      HeapFree(v371, 0, v370);
      v369[1] = 0LL;
    }
    v372 = (void *)v369[3];
    if ( v372 )
    {
      v373 = GetProcessHeap();
      HeapFree(v373, 0, v372);
      v369[3] = 0LL;
    }
    v374 = (void *)v369[5];
    if ( v374 )
    {
      v375 = GetProcessHeap();
      HeapFree(v375, 0, v374);
      v369[5] = 0LL;
    }
    v376 = GetProcessHeap();
    HeapFree(v376, 0, v369);
    v341 = v1316;
  }
LABEL_489:
  v85 = v340 | 0x10000000;
  v1294 = v85;
  if ( v85 < 0 )
    goto LABEL_427;
  v1439 = 0LL;
  v347 = 0LL;
  v1568 = 0LL;
  if ( !v341 || (v377 = (unsigned __int8 *)*((_QWORD *)v341 + 1), (v1374 = v377) == 0LL) || !*v341 )
  {
    v85 = -805306355;
    goto LABEL_426;
  }
  v378 = *v341;
  LODWORD(v1349) = 0;
  if ( v378 )
  {
    v379 = v378 - 8;
    v1386 = (LPVOID)v379;
    v1357 = (LPVOID)WlSecureDesktop_midl_user_allocate(v379);
    v380 = (int *)v1357;
    if ( v1357 )
    {
      v1352 = 0;
      v381 = 0;
      v382 = v1357;
      v1682 = 0x7F1137FAB69605ELL;
      v383 = 0;
      v384 = v379 & 7;
      if ( (v379 & 7) != 0 )
      {
        v1344 = -1;
        v385 = 0;
        v386 = 0;
        v387 = 56;
        do
        {
          v388 = *v377;
          if ( v386 >= 4 )
            v385 |= v388 << v387;
          else
            v383 |= v388 << (v387 - 32);
          ++v386;
          v387 -= 8;
          ++v377;
        }
        while ( v386 < v384 );
        v389 = v383 ^ 0x92F65A5;
        v390 = v385 ^ 0x699A899C;
        v1352 = v383 ^ 0x92F65A5;
        v391 = 0;
        v1344 = v385 ^ 0x699A899C;
        if ( (v379 & 7) != 0 )
        {
          do
          {
            if ( v391 >= 4 )
            {
              v390 = __ROL4__(v390, 8);
              *v382 = v390;
            }
            else
            {
              v389 = __ROL4__(v389, 8);
              *v382 = v389;
            }
            ++v391;
            ++v382;
          }
          while ( v391 < v384 );
          v389 = v1352;
          v390 = v1344;
        }
        v392 = v384 - 4;
        if ( v384 - 4 <= 0 )
        {
          v1344 = 0;
          v393 = 0;
          if ( v392 < 0 )
          {
            v389 = v389 >> (-8 * v392) << (-8 * v392);
            v1352 = v389;
          }
        }
        else
        {
          v393 = v390 >> (8 * (4 - v392)) << (8 * (4 - v392));
          v1344 = v393;
        }
      }
      else
      {
        v385 = -1;
        v1344 = 0;
        v393 = 0;
        v389 = 0;
      }
      v394 = v379 >> 3;
      if ( v379 >> 3 )
      {
        v395 = v377 + 2;
        v396 = WORD2(v1682);
        v397 = v382 + 7;
        v1336 = HIWORD(HIDWORD(v1682));
        v398 = HIDWORD(v1682);
        LODWORD(v1350) = WORD1(v1682);
        do
        {
          v399 = *(v395 - 1) | (*(v395 - 2) << 8);
          v400 = v395[2] << 8;
          v401 = *v395;
          v395 += 8;
          v402 = *(v395 - 7) | ((v401 | (v399 << 8)) << 8);
          v403 = v402 ^ v389;
          v404 = *(v395 - 3) | ((*(v395 - 4) | ((*(v395 - 5) | v400) << 8)) << 8);
          v405 = v403 ^ v393 ^ v404 ^ v398 ^ 0xAB69605E;
          v406 = (__ROL4__(v405, 10) + v396 * __ROL4__(v405 + 1419157410, 5)) ^ v403;
          v407 = (WORD1(v1682) * __ROR4__(v398 + v406, 9) - __ROL4__(v406, 2)) ^ v405;
          v408 = (24670 * (v407 - v396) - (v407 >> 13)) ^ v406;
          v409 = (v1336 * __ROL4__(WORD1(v1682) ^ v408, 6) - __ROL4__(v408, 2)) ^ v407;
          v410 = (v398 - (v409 ^ 0xAB69605E)) ^ v408;
          v411 = ((_DWORD)v1350 * (v410 ^ v396)) ^ __ROR4__(v410, 6) ^ v409;
          v412 = (__ROL4__(v411, 2) + 24670 * __ROR4__(v398 + v411, 15)) ^ v410;
          v413 = (v1336 * __ROR4__(v412 + 1419157410, 14) - __ROL4__(v412, 8)) ^ v411;
          v414 = __ROR4__(v413, 10) ^ (v396 * __ROR4__(v413 ^ 0xAB69605E, 12)) ^ v412;
          v415 = v413 ^ (v414 >> 10) ^ (WORD1(v1682) * (v1336 ^ v414));
          v416 = (v1336 * (__ROR4__(~v415, 5) + 24670)) ^ v414;
          v417 = v415 ^ (v416 - v1336) ^ 0xAB69605E;
          v418 = ((v417 >> 2) + v396 * __ROL4__(v1336 ^ v417, 2)) ^ v416;
          v419 = (__ROL4__(v418, 7) + WORD1(v1682) * __ROR4__(v418 - v398, 6)) ^ v417;
          v420 = (24670 * (v419 ^ v396) + __ROR4__(v419, 9)) ^ v418;
          v421 = (__ROL4__(v420, 7) + v1336 * __ROL4__(WORD1(v1682) ^ v420, 5)) ^ v419;
          v422 = v398 ^ v420 ^ v421 ^ 0xAB69605E;
          v423 = (v396 * (__ROR4__(v422, 3) - WORD1(v1682))) ^ v421;
          v424 = (24670 * __ROR4__(v423 - v398, 1) - __ROR4__(v423, 6)) ^ v422;
          v425 = (__ROL4__(v424, 14) + v1336 * __ROL4__(v424 - 1419157410, 3)) ^ v423;
          v426 = (v396 * __ROL4__(v425 - 1419157410, 15) - __ROR4__(v425, 14)) ^ v424;
          v427 = (v426 >> 3) ^ (WORD1(v1682) * (v426 ^ 0x605E)) ^ v425;
          v1344 = v385 ^ v427;
          v385 = v404;
          v428 = v383 ^ __ROL4__(v427, 2) ^ (24670 * __ROL4__(v427 ^ v398, 4));
          v383 = v402;
          v1352 = v428 ^ v426;
          *(v397 - 4) = v428 ^ v426;
          v1352 = __ROR4__(v1352, 8);
          *v397 = v1344;
          v1344 = __ROR4__(v1344, 8);
          *(v397 - 5) = v1352;
          v1352 = __ROR4__(v1352, 8);
          *(v397 - 1) = v1344;
          v1344 = __ROR4__(v1344, 8);
          *(v397 - 6) = v1352;
          v1352 = __ROR4__(v1352, 8);
          *(v397 - 2) = v1344;
          v1344 = __ROR4__(v1344, 8);
          *(v397 - 7) = v1352;
          *(v397 - 3) = v1344;
          v397 += 8;
          v389 = __ROR4__(v1352, 8);
          v393 = __ROR4__(v1344, 8);
          v1352 = v389;
          v1344 = v393;
          --v394;
        }
        while ( v394 );
        v381 = 0;
        v379 = (unsigned __int64)v1386;
        v380 = (int *)v1357;
      }
      for ( n = 0LL; n < v379; ++n )
        v381 ^= *((_BYTE *)v380 + n);
      if ( v381 == *(_QWORD *)((char *)v1374 + v379) )
      {
        v347 = v380;
        v1439 = v380;
        v1568 = v379;
        v380 = 0LL;
        v430 = v1349;
      }
      else
      {
        v347 = v1439;
        v430 = -1073425151;
      }
      if ( v380 )
      {
        MemoryFree(v380);
        v347 = v1439;
      }
      if ( v430 >= 0 )
      {
        v431 = v1568;
        v432 = v347;
        v1393 = v347;
        v85 = 0x10000000;
        v347 = 0LL;
        v1428 = v1568;
        v1439 = 0LL;
        goto LABEL_574;
      }
    }
    else
    {
      v347 = v1439;
    }
  }
  v431 = v1428;
  v85 = -805306367;
  v432 = (int *)v1393;
LABEL_574:
  v1294 = v85;
  if ( v347 )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v347);
    v431 = v1428;
    v1439 = 0LL;
  }
  if ( v85 >= 0 )
  {
    v1394 = 0;
    v1473 = v432;
    if ( v431 < 4 )
      goto LABEL_610;
    v1299 = *v432;
    v435 = RtlULongLongAdd(v432, 4LL, &v1473);
    if ( v435 < 0 )
      goto LABEL_611;
    v435 = RtlUIntAdd(0LL, v434, &v1394);
    if ( v435 < 0 )
      goto LABEL_611;
    if ( v436 - v1394 < v437 )
      goto LABEL_610;
    v438 = *(unsigned int *)v1473;
    v435 = RtlULongLongAdd(v1473, v437, &v1473);
    if ( v435 < 0 )
      goto LABEL_611;
    v435 = RtlUIntAdd(v1394, v439, &v1394);
    if ( v435 < 0 )
      goto LABEL_611;
    if ( v440 - v1394 < (unsigned int)v438 )
      goto LABEL_610;
    v435 = RtlUIntAdd(v1394, (unsigned int)v438, &v1394);
    if ( v435 >= 0 )
    {
      v442 = v1473;
      if ( (char *)v432 + v441 < (char *)v1473 + v438 || v441 + (char *)v432 - (_BYTE *)v1473 - v438 >= 8 )
      {
LABEL_610:
        v435 = -1073741762;
        goto LABEL_611;
      }
      v443 = 0LL;
      v435 = 0;
      v444 = 0;
      if ( !v1473 )
      {
LABEL_599:
        if ( (_DWORD)v438 )
        {
          v451 = GetProcessHeap();
          v443 = HeapAlloc(v451, 8u, v438);
          if ( !v443 )
          {
            v435 = -1073741801;
LABEL_607:
            v450 = v1299;
LABEL_608:
            if ( v435 < 0 || v450 == (_DWORD)v1400 )
              goto LABEL_611;
            goto LABEL_610;
          }
          v435 = 0;
        }
        if ( v442 )
          memcpy_0(v443, v442, v438);
        v1401 = v443;
        v1400 = __PAIR64__(v438, v444);
        goto LABEL_607;
      }
      v445 = (unsigned int *)v1473;
      v435 = RtlULongLongAdd(v1473, (unsigned int)v438, &v1583);
      if ( v435 >= 0 )
      {
        v446 = (unsigned int *)v1583;
        if ( (unsigned __int64)v442 < v1583 )
        {
          do
          {
            v435 = RtlULongLongAdd(v445, 4LL, &v1584);
            if ( v435 < 0 )
              goto LABEL_611;
            if ( v1584 > v447 )
              goto LABEL_602;
            v448 = RtlUIntAdd(4LL, *v445, v1476);
            v435 = v448;
            if ( v448 >= 0 )
              v449 = v1476[0];
            v1476[1] = v449;
            if ( v448 < 0 )
              goto LABEL_611;
            v435 = RtlULongLongAdd(v445, v449, &v1585);
            if ( v435 < 0 )
              goto LABEL_608;
            v445 = v1585;
            if ( v1585 > v446 )
              goto LABEL_602;
            ++v444;
          }
          while ( v1585 < v446 );
        }
        if ( v445 == v446 )
          goto LABEL_599;
LABEL_602:
        v435 = -1073741811;
      }
    }
LABEL_611:
    v85 = v435 | 0x10000000;
    goto LABEL_426;
  }
LABEL_427:
  v308 = v1412;
  if ( v1412 )
  {
    v309 = GetProcessHeap();
    HeapFree(v309, 0, v308);
  }
  v310 = v1462;
  if ( v1462 )
  {
    v311 = (void *)*((_QWORD *)v1462 + 1);
    if ( v311 )
    {
      v312 = GetProcessHeap();
      HeapFree(v312, 0, v311);
      v310[1] = 0LL;
    }
    v313 = (void *)v310[3];
    if ( v313 )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, v313);
      v310[3] = 0LL;
    }
    v315 = (void *)v310[5];
    if ( v315 )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, v315);
      v310[5] = 0LL;
    }
    v317 = GetProcessHeap();
    HeapFree(v317, 0, v310);
    v1462 = 0LL;
  }
  v318 = v1380;
  if ( v1380 )
  {
    v319 = GetProcessHeap();
    HeapFree(v319, 0, v318);
  }
  v320 = v1359;
  if ( v1359 )
  {
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v320);
  }
  if ( v1316 )
  {
    v322 = (void *)*((_QWORD *)v1316 + 1);
    if ( v322 )
    {
      v323 = GetProcessHeap();
      HeapFree(v323, 0, v322);
      *((_QWORD *)v1316 + 1) = 0LL;
    }
    v324 = (void *)*((_QWORD *)v1316 + 3);
    if ( v324 )
    {
      v325 = GetProcessHeap();
      HeapFree(v325, 0, v324);
      *((_QWORD *)v1316 + 3) = 0LL;
    }
    v326 = (void *)*((_QWORD *)v1316 + 5);
    if ( v326 )
    {
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v326);
      *((_QWORD *)v1316 + 5) = 0LL;
    }
    v328 = GetProcessHeap();
    HeapFree(v328, 0, v1316);
  }
  v329 = v1393;
  if ( v1393 )
  {
    v330 = GetProcessHeap();
    HeapFree(v330, 0, v329);
  }
  if ( v85 < 0 )
    goto LABEL_695;
  if ( !(_DWORD)v1400 )
    goto LABEL_700;
  v331 = 4LL;
  if ( v1401 )
  {
    v1528 = (int *)v1401;
    v1294 = RtlULongLongAdd(v1401, 4LL, &v1528);
    v85 = v1294;
    if ( v1294 < 0 )
    {
      v452 = v1477;
      v453 = v1586;
    }
    else
    {
      v453 = v1528;
      v1477 = v452;
      if ( !v452 )
        v453 = 0LL;
      v1528 = v453;
      v1586 = v453;
    }
    if ( v1294 >= 0 )
    {
      if ( v452 != (_DWORD)v331 )
        goto LABEL_693;
      v1411 = *v453;
    }
  }
  else
  {
    v85 = -1073741811;
    v1294 = -1073741811;
  }
  if ( v85 < 0 )
    goto LABEL_695;
  v85 = v1411;
  if ( v1411 == -805306333 )
    v85 = -2147024774;
  v1294 = v85;
  v1411 = v85;
  if ( v85 != -2147024774 && v85 < 0 )
    goto LABEL_695;
  if ( (_DWORD)v1400 != 6 )
    goto LABEL_700;
  if ( v1401 )
  {
    v454 = v1401;
    v455 = 0;
    v1414 = (int *)v1401;
    do
    {
      v1294 = RtlULongLongAdd(v454, v331, &v1414);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_636;
      v1294 = RtlULongLongAdd(v1414, v456, &v1414);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_636;
      v454 = v1414;
      ++v455;
    }
    while ( !v455 );
    v457 = *v1414;
    v1294 = RtlULongLongAdd(v1414, v331, &v1414);
    v85 = v1294;
    if ( v1294 < 0 )
    {
LABEL_636:
      v457 = v1478;
      v459 = v1587;
      goto LABEL_637;
    }
    v459 = v1414;
    v1478 = v457;
    if ( !v457 )
      v459 = v458;
    v1414 = v459;
    v1587 = v459;
LABEL_637:
    if ( v85 >= 0 )
    {
      if ( v457 != 8 )
        goto LABEL_693;
      v1591 = *(_QWORD *)v459;
    }
  }
  else
  {
    v85 = -1073741811;
    v1294 = -1073741811;
  }
  if ( v85 < 0 )
    goto LABEL_695;
  if ( v1401 )
  {
    v460 = v1401;
    v461 = 0;
    v1415 = (int *)v1401;
    do
    {
      v1294 = RtlULongLongAdd(v460, v331, &v1415);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_651;
      v1294 = RtlULongLongAdd(v1415, v462, &v1415);
      v85 = v1294;
      if ( v1294 < 0 )
        goto LABEL_651;
      v460 = v1415;
      ++v461;
    }
    while ( v461 < 2 );
    v463 = *v1415;
    v1294 = RtlULongLongAdd(v1415, v331, &v1415);
    v85 = v1294;
    if ( v1294 < 0 )
    {
LABEL_651:
      v463 = v1479;
      v465 = v1588;
      goto LABEL_652;
    }
    v465 = v1415;
    v1479 = v463;
    if ( !v463 )
      v465 = v464;
    v1415 = v465;
    v1588 = v465;
LABEL_652:
    if ( v85 >= 0 )
    {
      if ( v463 != (_DWORD)v331 )
        goto LABEL_693;
      v1484 = *v465;
    }
  }
  else
  {
    v85 = -1073741811;
    v1294 = -1073741811;
  }
  if ( v85 < 0 )
    goto LABEL_695;
  if ( !v1401 )
  {
    v85 = -1073741811;
    goto LABEL_694;
  }
  v466 = v1401;
  v467 = 0;
  v1416 = v1401;
  do
  {
    v1294 = RtlULongLongAdd(v466, v331, &v1416);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_666;
    v1294 = RtlULongLongAdd(v1416, v468, &v1416);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_666;
    v466 = v1416;
    ++v467;
  }
  while ( v467 < 3 );
  v1294 = RtlULongLongAdd(v1416, v331, &v1416);
  v85 = v1294;
  if ( v1294 < 0 )
  {
LABEL_666:
    v470 = v1589;
    goto LABEL_667;
  }
  v470 = v1416;
  v1480 = v469;
  if ( !v469 )
    v470 = 0LL;
  v1416 = v470;
  v1589 = v470;
LABEL_667:
  if ( v85 < 0 )
    goto LABEL_695;
  v471 = v1401;
  v1417 = v1401;
  do
  {
    v1294 = RtlULongLongAdd(v471, 4LL, &v1417);
    v85 = v1294;
    if ( v1294 < 0 )
    {
      v474 = 4;
      goto LABEL_677;
    }
    v1294 = RtlULongLongAdd(v1417, v472, &v1417);
    v85 = v1294;
    v474 = 4;
    if ( v1294 < 0 )
      goto LABEL_677;
    v471 = v1417;
  }
  while ( (unsigned int)(v473 + 1) < 4 );
  v1294 = RtlULongLongAdd(v1417, 4LL, &v1417);
  v85 = v1294;
  if ( v1294 < 0 )
  {
LABEL_677:
    v475 = v1481;
    v476 = v1617;
    goto LABEL_678;
  }
  v476 = (int *)v1417;
  v1481 = v475;
  if ( !v475 )
    v476 = 0LL;
  v1417 = v476;
  v1617 = v476;
LABEL_678:
  if ( v85 >= 0 )
  {
    if ( v475 == v474 )
    {
      v1482 = *v476;
      goto LABEL_681;
    }
LABEL_693:
    v85 = -1073741789;
LABEL_694:
    v1294 = v85;
    goto LABEL_695;
  }
LABEL_681:
  if ( v85 < 0 )
    goto LABEL_695;
  v477 = (unsigned int *)v1401;
  v1418 = (unsigned int *)v1401;
  do
  {
    v478 = *v477;
    v1294 = RtlULongLongAdd(v477, 4LL, &v1418);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_690;
    v1294 = RtlULongLongAdd(v1418, v478, &v1418);
    v85 = v1294;
    if ( v1294 < 0 )
      goto LABEL_690;
    v477 = v1418;
  }
  while ( (unsigned int)(v481 + 1) < 5 );
  v1294 = RtlULongLongAdd(v1418, 4LL, &v1418);
  v85 = v1294;
  if ( v1294 < 0 )
  {
LABEL_690:
    v482 = v1483;
    v483 = v1590;
    goto LABEL_691;
  }
  v483 = v1418;
  v1483 = v482;
  if ( !v482 )
    v483 = 0LL;
  v1418 = v483;
  v1590 = v483;
LABEL_691:
  if ( v85 < 0 )
  {
    v484 = v1455;
  }
  else
  {
    if ( v482 != 4 )
      goto LABEL_693;
    v484 = *v483;
    v1455 = *v483;
  }
  if ( v85 < 0 )
    goto LABEL_695;
  if ( v1569 != v1591 )
  {
LABEL_700:
    v85 = -1073425151;
    goto LABEL_694;
  }
  v1449 = v1484;
  v1436 = v480;
  v1387 = v484;
  if ( v480 <= 4 && v479 <= 4 )
  {
    memcpy_0(v1381, v470, v479);
    if ( v1411 )
      v85 = v1411;
    goto LABEL_694;
  }
  v85 = -2147024774;
  v1294 = -2147024774;
LABEL_695:
  v81 = v1311;
  v82 = v1358;
LABEL_181:
  v1342 = 0;
  v136 = lpMem;
  if ( lpMem )
  {
    v137 = GetProcessHeap();
    HeapFree(v137, 0, v136);
    lpMem = 0LL;
  }
  v1400 = 0LL;
  v138 = v1401;
  if ( v1401 )
  {
    v139 = GetProcessHeap();
    HeapFree(v139, 0, v138);
    v1401 = 0LL;
  }
  if ( v81 )
  {
    v140 = GetProcessHeap();
    HeapFree(v140, 0, v81);
  }
  if ( v82 )
  {
    v141 = GetProcessHeap();
    HeapFree(v141, 0, v82);
  }
  v142 = 0LL;
  if ( v85 < 0 )
    goto LABEL_1704;
  if ( !v1387 )
    goto LABEL_1361;
  v1598 = 0LL;
  g_WarbirdNotificationInformation = v1387;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    goto LABEL_1302;
  v1380 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0F8[0])(0LL, 0LL, 1027LL);
  if ( !v1380 )
  {
    GetLastError();
    goto LABEL_1302;
  }
  v485 = ((__int64 (*)(void))off_14008C098[0])();
  v486 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v485;
  v1300 = g_WarbirdNotificationInformation;
  memset_0(&v1639, 0, 0x70uLL);
  v1457 = 1;
  v1406 = 0LL;
  v1407 = 0LL;
  v1393 = 0LL;
  v1386 = 0LL;
  memset_0(v1699, 0, 0x2CuLL);
  v1404 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v487 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_754:
    g_WarbirdSecureFunctionsRefCount = v487 + 1;
    goto LABEL_755;
  }
  v1324 = 0;
  v1346 = 0;
  v1463 = 0LL;
  v1553 = 0LL;
  v488 = (char *)WlSecureDesktop_midl_user_allocate(824LL);
  v1357 = v488;
  if ( !v488 )
    goto LABEL_744;
  v489 = 0;
  v1370 = 0;
  v490 = 103LL;
  v1362 = 0;
  v491 = 0;
  v492 = (unsigned __int8 *)&unk_140073AA2;
  v493 = 0;
  v494 = -1;
  v495 = v488 + 7;
  do
  {
    v496 = *(v492 - 1) | (*(v492 - 2) << 8);
    v497 = v492[2] << 8;
    v498 = *v492;
    v492 += 8;
    v499 = *(v492 - 7) | ((v498 | (v496 << 8)) << 8);
    v500 = v499 ^ v493;
    v501 = *(v492 - 3) | ((*(v492 - 4) | ((*(v492 - 5) | v497) << 8)) << 8);
    v502 = v500 ^ v489 ^ v501 ^ 0xAC987321;
    v503 = (__ROL4__(v502, 10) + 4991 * __ROL4__(v502 + 1419157410, 5)) ^ v500;
    v504 = (43881 * __ROR4__(v503 + 133239679, 9) - __ROL4__(v503, 2)) ^ v502;
    v505 = (24670 * v504 - (v504 >> 13) - 123127970) ^ v503;
    v506 = (2033 * __ROL4__(v505 ^ 0xAB69, 6) - __ROL4__(v505, 2)) ^ v504;
    v507 = (133239679 - (v506 ^ 0xAB69605E)) ^ v505;
    v508 = (43881 * (v507 ^ 0x137F)) ^ __ROR4__(v507, 6) ^ v506;
    v509 = (__ROL4__(v508, 2) + 24670 * __ROR4__(v508 + 133239679, 15)) ^ v507;
    v510 = (2033 * __ROR4__(v509 + 1419157410, 14) - __ROL4__(v509, 8)) ^ v508;
    v511 = __ROR4__(v510, 10) ^ (4991 * __ROR4__(v510 ^ 0xAB69605E, 12)) ^ v509;
    v512 = (v511 >> 10) ^ (43881 * (v511 ^ 0x7F1)) ^ v510;
    v513 = (2033 * (__ROR4__(~v512, 5) + 24670)) ^ v511;
    v514 = v512 ^ (v513 - 2033) ^ 0xAB69605E;
    v515 = ((v514 >> 2) + 4991 * __ROL4__(v512 ^ (v513 - 2033) ^ 0xAB6967AF, 2)) ^ v513;
    v516 = (__ROL4__(v515, 7) + 43881 * __ROR4__(v515 - 133239679, 6)) ^ v514;
    v517 = (24670 * (v516 ^ 0x137F) + __ROR4__(v516, 9)) ^ v515;
    v518 = (__ROL4__(v517, 7) + 2033 * __ROL4__(v517 ^ 0xAB69, 5)) ^ v516;
    v519 = v517 ^ v518 ^ 0xAC987321;
    v520 = (4991 * (__ROR4__(v519, 3) - 43881)) ^ v518;
    v521 = (24670 * __ROR4__(v520 - 133239679, 1) - __ROR4__(v520, 6)) ^ v519;
    v522 = (__ROL4__(v521, 14) + 2033 * __ROL4__(v521 - 1419157410, 3)) ^ v520;
    v523 = (4991 * __ROL4__(v522 - 1419157410, 15) - __ROR4__(v522, 14)) ^ v521;
    v524 = (v523 >> 3) ^ (43881 * (v523 ^ 0x605E)) ^ v522;
    v1362 = v494 ^ v524;
    v494 = v501;
    v525 = v491 ^ __ROL4__(v524, 2) ^ (24670 * __ROL4__(v524 ^ 0x7F1137F, 4));
    v491 = v499;
    v1370 = v525 ^ v523;
    *(v495 - 4) = v525 ^ v523;
    v1370 = __ROR4__(v1370, 8);
    *v495 = v1362;
    v495 += 8;
    v1362 = __ROR4__(v1362, 8);
    *(v495 - 13) = v1370;
    v1370 = __ROR4__(v1370, 8);
    *(v495 - 9) = v1362;
    v1362 = __ROR4__(v1362, 8);
    *(v495 - 14) = v1370;
    v1370 = __ROR4__(v1370, 8);
    *(v495 - 10) = v1362;
    v1362 = __ROR4__(v1362, 8);
    *(v495 - 15) = v1370;
    *(v495 - 11) = v1362;
    v493 = __ROR4__(v1370, 8);
    v489 = __ROR4__(v1362, 8);
    v1370 = v493;
    v1362 = v489;
    --v490;
  }
  while ( v490 );
  v486 = v1300;
  v142 = 0LL;
  v85 = v1294;
  v526 = 0LL;
  v527 = v1357;
  v528 = 0;
  v529 = 0;
  do
    v528 ^= *((_BYTE *)v1357 + v526++);
  while ( v526 < 0x338 );
  if ( v528 == 64LL )
  {
    v1463 = (LPCWSTR)v1357;
    v530 = 0;
    v527 = 0LL;
    v1553 = 824LL;
  }
  else
  {
    v530 = -1073425151;
  }
  if ( v527 )
    MemoryFree(v527);
  if ( v530 >= 0 )
  {
    v531 = v1463;
    HIBYTE(v1463[v1553 / 2 - 1]) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    while ( *(_BYTE *)v531 )
    {
      v532 = v531;
      v533 = -1LL;
      do
        ++v533;
      while ( v531[v533] );
      v534 = &v531[v533];
      v535 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1346;
      if ( !GetModuleHandleExW(0, v532, (HMODULE *)v535) )
        goto LABEL_744;
      v529 = 0;
      if ( **(_WORD **)v535 == 23117
        && (v536 = *(int *)(*(_QWORD *)v535 + 60LL), (unsigned int)v536 < 0x10000000)
        && (v537 = *(_QWORD *)v535 + v536, v537 >= *(_QWORD *)v535)
        && *(_DWORD *)v537 == 17744 )
      {
        if ( ((*(_WORD *)(v537 + 24) - 267) & 0xFEFF) != 0 )
        {
          v529 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v535 + 12) = *(_QWORD *)(v537 + 136);
          *((_DWORD *)v535 + 2) = *(_DWORD *)(v537 + 80);
        }
      }
      else
      {
        v529 = -1073741701;
      }
      v538 = *(_DWORD *)(v534 + 1);
      v531 = v534 + 3;
      if ( v538 )
      {
        do
        {
          v539 = (const CHAR *)v531;
          v540 = -1LL;
          do
            ++v540;
          while ( *((_BYTE *)v531 + v540) );
          v531 = (LPCWSTR)((char *)v531 + v540 + 1);
          if ( v529 >= 0 )
          {
            v541 = (void **)GetProcAddress(*(HMODULE *)v535, v539);
            if ( !v541 )
            {
              v142 = 0LL;
              goto LABEL_745;
            }
            (&WARBIRD::g_FuncAddress)[v1324] = v541;
          }
          ++v1324;
          LODWORD(v142) = v142 + 1;
        }
        while ( (unsigned int)v142 < v538 );
      }
      ++v1346;
      v142 = 0LL;
    }
  }
  else
  {
LABEL_744:
    v529 = -1073741702;
  }
LABEL_745:
  if ( v1463 )
  {
    v542 = GetProcessHeap();
    HeapFree(v542, 0, (LPVOID)v1463);
  }
  if ( v529 >= 0 )
  {
    v487 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_754;
  }
  v543 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v544 = 4LL;
  do
  {
    if ( *v543 )
      FreeLibrary(*v543);
    v543 += 3;
    --v544;
  }
  while ( v544 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
LABEL_755:
  v1337 = 0;
  LODWORD(v1381) = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1726 = 0;
  v1570 = 0LL;
  v1571 = 0LL;
  v1572 = 0LL;
  v1474 = 0LL;
  v1475 = 0LL;
  v1727 = 0;
  v1530 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v545 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_801;
  v1325 = 0;
  LODWORD(v1350) = 0;
  v1346 = 0;
  v1464 = 0LL;
  v1554 = 0LL;
  v546 = WlSecureDesktop_midl_user_allocate(824LL);
  v547 = (WCHAR *)v546;
  if ( v546 )
  {
    v548 = 0;
    v1363 = 0;
    v549 = 0;
    v1371 = 0;
    v550 = 0;
    v551 = (unsigned __int8 *)&unk_140073AA2;
    v552 = -1;
    v553 = (_BYTE *)(v546 + 7);
    v554 = 103LL;
    do
    {
      v555 = *(v551 - 1) | (*(v551 - 2) << 8);
      v556 = v551[2] << 8;
      v557 = *v551;
      v551 += 8;
      v558 = *(v551 - 7) | ((v557 | (v555 << 8)) << 8);
      v559 = v558 ^ v548;
      v560 = *(v551 - 3) | ((*(v551 - 4) | ((*(v551 - 5) | v556) << 8)) << 8);
      v561 = v559 ^ v560 ^ v550 ^ 0xAC987321;
      v562 = (__ROL4__(v561, 10) + 4991 * __ROL4__(v561 + 1419157410, 5)) ^ v559;
      v563 = (43881 * __ROR4__(v562 + 133239679, 9) - __ROL4__(v562, 2)) ^ v561;
      v564 = (24670 * v563 - (v563 >> 13) - 123127970) ^ v562;
      v565 = (2033 * __ROL4__(v564 ^ 0xAB69, 6) - __ROL4__(v564, 2)) ^ v563;
      v566 = (133239679 - (v565 ^ 0xAB69605E)) ^ v564;
      v567 = (43881 * (v566 ^ 0x137F)) ^ __ROR4__(v566, 6) ^ v565;
      v568 = (__ROL4__(v567, 2) + 24670 * __ROR4__(v567 + 133239679, 15)) ^ v566;
      v569 = (2033 * __ROR4__(v568 + 1419157410, 14) - __ROL4__(v568, 8)) ^ v567;
      v570 = __ROR4__(v569, 10) ^ (4991 * __ROR4__(v569 ^ 0xAB69605E, 12)) ^ v568;
      v571 = v569 ^ (v570 >> 10) ^ (43881 * (v570 ^ 0x7F1));
      v572 = (2033 * (__ROR4__(~v571, 5) + 24670)) ^ v570;
      v573 = v571 ^ (v572 - 2033) ^ 0xAB69605E;
      v574 = ((v573 >> 2) + 4991 * __ROL4__(v571 ^ (v572 - 2033) ^ 0xAB6967AF, 2)) ^ v572;
      v575 = (__ROL4__(v574, 7) + 43881 * __ROR4__(v574 - 133239679, 6)) ^ v573;
      v576 = (24670 * (v575 ^ 0x137F) + __ROR4__(v575, 9)) ^ v574;
      v577 = (__ROL4__(v576, 7) + 2033 * __ROL4__(v576 ^ 0xAB69, 5)) ^ v575;
      v578 = v576 ^ v577 ^ 0xAC987321;
      v579 = (4991 * (__ROR4__(v578, 3) - 43881)) ^ v577;
      v580 = (24670 * __ROR4__(v579 - 133239679, 1) - __ROR4__(v579, 6)) ^ v578;
      v581 = (__ROL4__(v580, 14) + 2033 * __ROL4__(v580 - 1419157410, 3)) ^ v579;
      v582 = (4991 * __ROL4__(v581 - 1419157410, 15) - __ROR4__(v581, 14)) ^ v580;
      v583 = (v582 >> 3) ^ (43881 * (v582 ^ 0x605E)) ^ v581;
      v1363 = v552 ^ v583;
      v552 = v560;
      v584 = v549 ^ __ROL4__(v583, 2) ^ (24670 * __ROL4__(v583 ^ 0x7F1137F, 4));
      v549 = v558;
      v1371 = v584 ^ v582;
      *(v553 - 4) = v584 ^ v582;
      v1371 = __ROR4__(v1371, 8);
      *v553 = v1363;
      v553 += 8;
      v1363 = __ROR4__(v1363, 8);
      *(v553 - 13) = v1371;
      v1371 = __ROR4__(v1371, 8);
      *(v553 - 9) = v1363;
      v1363 = __ROR4__(v1363, 8);
      *(v553 - 14) = v1371;
      v1371 = __ROR4__(v1371, 8);
      *(v553 - 10) = v1363;
      v1363 = __ROR4__(v1363, 8);
      *(v553 - 15) = v1371;
      *(v553 - 11) = v1363;
      v548 = __ROR4__(v1371, 8);
      v550 = __ROR4__(v1363, 8);
      v1371 = v548;
      v1363 = v550;
      --v554;
    }
    while ( v554 );
    v585 = 0;
    v142 = 0LL;
    v486 = v1300;
    v586 = 0LL;
    v85 = v1294;
    v587 = (int)v1350;
    do
      v585 ^= *((_BYTE *)v547 + v586++);
    while ( v586 < 0x338 );
    if ( v585 == 64LL )
    {
      v1464 = v547;
      v588 = (int)v1350;
      v547 = 0LL;
      v1554 = 824LL;
    }
    else
    {
      v588 = -1073425151;
    }
    if ( v547 )
      MemoryFree(v547);
    if ( v588 >= 0 )
    {
      v589 = v1464;
      HIBYTE(v1464[v1554 / 2 - 1]) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( !*(_BYTE *)v589 )
        goto LABEL_792;
      while ( 1 )
      {
        v590 = v589;
        v591 = -1LL;
        do
          ++v591;
        while ( v589[v591] );
        v592 = &v589[v591];
        v593 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1346;
        if ( !GetModuleHandleExW(0, v590, (HMODULE *)v593) )
          break;
        v587 = 0;
        if ( **(_WORD **)v593 == 23117
          && (v594 = *(int *)(*(_QWORD *)v593 + 60LL), (unsigned int)v594 < 0x10000000)
          && (v595 = *(_QWORD *)v593 + v594, v595 >= *(_QWORD *)v593)
          && *(_DWORD *)v595 == 17744 )
        {
          if ( ((*(_WORD *)(v595 + 24) - 267) & 0xFEFF) != 0 )
          {
            v587 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v593 + 12) = *(_QWORD *)(v595 + 136);
            *((_DWORD *)v593 + 2) = *(_DWORD *)(v595 + 80);
          }
        }
        else
        {
          v587 = -1073741701;
        }
        v596 = *(_DWORD *)(v592 + 1);
        v589 = v592 + 3;
        if ( v596 )
        {
          do
          {
            v597 = (const CHAR *)v589;
            v598 = -1LL;
            do
              ++v598;
            while ( *((_BYTE *)v589 + v598) );
            v589 = (LPCWSTR)((char *)v589 + v598 + 1);
            if ( v587 >= 0 )
            {
              v599 = (void **)GetProcAddress(*(HMODULE *)v593, v597);
              if ( !v599 )
              {
                v142 = 0LL;
                goto LABEL_792;
              }
              (&WARBIRD::g_FuncAddress)[v1325] = v599;
            }
            ++v1325;
            LODWORD(v142) = v142 + 1;
          }
          while ( (unsigned int)v142 < v596 );
        }
        v142 = 0LL;
        ++v1346;
        if ( !*(_BYTE *)v589 )
          goto LABEL_792;
      }
    }
  }
  v587 = -1073741702;
LABEL_792:
  if ( v1464 )
  {
    v600 = GetProcessHeap();
    HeapFree(v600, 0, (LPVOID)v1464);
  }
  if ( v587 >= 0 )
  {
    v545 = g_WarbirdSecureFunctionsRefCount;
LABEL_801:
    g_WarbirdSecureFunctionsRefCount = v545 + 1;
    goto LABEL_802;
  }
  v601 = 4LL;
  v602 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v602 )
      FreeLibrary(*v602);
    v602 += 3;
    --v601;
  }
  while ( v601 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
LABEL_802:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1639, 0, 0x70uLL);
  v1406 = 0LL;
  v603 = v486 & 0xF;
  v1365 = v603;
  LOWORD(v1726) = (v486 >> 4) & 0xF;
  HIWORD(v1726) = (v486 >> 8) & 0xF;
  v1727 = (v486 >> 12) & 0xF;
  v1312 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0F8[0])(0LL, 0LL, 1027LL);
  LODWORD(v1412) = 0xFFFFFF;
  if ( v1312 )
  {
    v1556 = 0LL;
    v606 = 0LL;
    v1466 = 0LL;
    v1555 = 0LL;
    v607 = 0LL;
    v1453 = 0LL;
    v1529 = 0LL;
    v1465 = 0LL;
    v605 = 0;
    v1429 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_14008C0A0[0])(
           8LL,
           &v1399,
           0LL,
           &v1429) )
    {
      v609 = WlSecureDesktop_midl_user_allocate(2LL * v1429);
      SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1529, v609);
      v610 = v1529;
      v611 = 0;
      if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1529)
        || !v610
        || (v612 = WlSecureDesktop_midl_user_allocate(4LL * (v1399 + 1)),
            SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1465, v612),
            v613 = v1465,
            (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1465))
        || !v613 )
      {
        v142 = 0LL;
        v605 = -2147024882;
        goto LABEL_826;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_14008C0A0[0])(
             8LL,
             &v1399,
             v610,
             &v1429) )
      {
        v614 = v613;
        if ( v1399 )
        {
          do
          {
            *v614 = off_14008C0B0(v610, 0);
            v615 = -1LL;
            do
              ++v615;
            while ( *((_WORD *)v610 + v615) );
            ++v614;
            v610 = (WARBIRD_DELAY_LOAD *)((char *)v610 + 2 * v615 + 2);
            ++v611;
          }
          while ( v611 < v1399 );
          v85 = v1294;
        }
        *v614 = 1033;
        v142 = 0LL;
        v607 = v613;
        v1465 = 0LL;
        v1300 = v1399 + 1;
        v1556 = v613;
LABEL_826:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1465);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1529);
        if ( v605 < 0 )
        {
          v1317 = v1572;
          v1350 = v1571;
          v1359 = v1570;
          goto LABEL_890;
        }
        v616 = 0;
        v1326 = 0;
        if ( v1300 )
        {
          IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v607);
          v619 = 0LL;
LABEL_829:
          v620 = 0;
          v621 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
          while ( 1 )
          {
            v622 = v607;
            if ( IsNull )
              v622 = 0LL;
            if ( v622[v619] == *v621 )
              break;
            ++v621;
            if ( ++v620 >= 0x26 )
            {
              ++v617;
              ++v619;
              if ( v617 >= v1300 )
                goto LABEL_837;
              goto LABEL_829;
            }
          }
          v616 = v620;
          v1326 = v620;
        }
LABEL_837:
        v623 = v616;
        v1346 = 0;
        if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_14008C0A8[0])(
               `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v616],
               v1728,
               85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, char *))off_14008C090[0])(v1728, 88LL, v1715) > 0 )
        {
          v1346 = (v1716 >> 27) & 1;
        }
        v624 = L"Segoe UI Light";
        v625 = 19LL;
        v626 = (const wchar_t **)v1725;
        do
        {
          *v626 = v624;
          v627 = -1LL;
          do
            ++v627;
          while ( v624[v627] );
          ++v626;
          v624 += v627 + 1;
          --v625;
        }
        while ( v625 );
        v628 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v623 + 1];
        v1359 = (unsigned __int16 *)v1725[`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v623]];
        v1570 = v1359;
        v629 = (unsigned __int16 *)v1725[v628];
        v630 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v623 + 2];
        v1350 = v629;
        v1571 = v629;
        v1317 = (unsigned __int16 *)v1725[v630];
        v1572 = v1317;
        v605 = 0;
        v631 = (char *)WlSecureDesktop_midl_user_allocate(7312LL);
        v1357 = v631;
        if ( !v631 )
          goto LABEL_845;
        v632 = 0;
        v1367 = 0;
        v633 = 0;
        v1364 = 0;
        v634 = 0;
        v635 = v631 + 7;
        v636 = -1;
        v637 = (unsigned __int8 *)&unk_14007C012;
        v638 = 914LL;
        do
        {
          v639 = *(v637 - 1) | (*(v637 - 2) << 8);
          v640 = v637[2] << 8;
          v641 = *v637;
          v637 += 8;
          v642 = *(v637 - 7) | ((v641 | (v639 << 8)) << 8);
          v643 = v642 ^ v634;
          v644 = *(v637 - 3) | ((*(v637 - 4) | ((*(v637 - 5) | v640) << 8)) << 8);
          v645 = v643 ^ v632 ^ v644 ^ 0xAC987321;
          v646 = (__ROL4__(v645, 10) + 4991 * __ROL4__(v645 + 1419157410, 5)) ^ v643;
          v647 = (43881 * __ROR4__(v646 + 133239679, 9) - __ROL4__(v646, 2)) ^ v645;
          v648 = (24670 * v647 - (v647 >> 13) - 123127970) ^ v646;
          v649 = (2033 * __ROL4__(v648 ^ 0xAB69, 6) - __ROL4__(v648, 2)) ^ v647;
          v650 = (133239679 - (v649 ^ 0xAB69605E)) ^ v648;
          v651 = (43881 * (v650 ^ 0x137F)) ^ __ROR4__(v650, 6) ^ v649;
          v652 = (__ROL4__(v651, 2) + 24670 * __ROR4__(v651 + 133239679, 15)) ^ v650;
          v653 = (2033 * __ROR4__(v652 + 1419157410, 14) - __ROL4__(v652, 8)) ^ v651;
          v654 = __ROR4__(v653, 10) ^ (4991 * __ROR4__(v653 ^ 0xAB69605E, 12)) ^ v652;
          v655 = v653 ^ (v654 >> 10) ^ (43881 * (v654 ^ 0x7F1));
          v656 = (2033 * (__ROR4__(~v655, 5) + 24670)) ^ v654;
          v657 = v655 ^ (v656 - 2033) ^ 0xAB69605E;
          v658 = ((v657 >> 2) + 4991 * __ROL4__(v655 ^ (v656 - 2033) ^ 0xAB6967AF, 2)) ^ v656;
          v659 = (__ROL4__(v658, 7) + 43881 * __ROR4__(v658 - 133239679, 6)) ^ v657;
          v660 = (24670 * (v659 ^ 0x137F) + __ROR4__(v659, 9)) ^ v658;
          v661 = (__ROL4__(v660, 7) + 2033 * __ROL4__(v660 ^ 0xAB69, 5)) ^ v659;
          v662 = v660 ^ v661 ^ 0xAC987321;
          v663 = (4991 * (__ROR4__(v662, 3) - 43881)) ^ v661;
          v664 = (24670 * __ROR4__(v663 - 133239679, 1) - __ROR4__(v663, 6)) ^ v662;
          v665 = (__ROL4__(v664, 14) + 2033 * __ROL4__(v664 - 1419157410, 3)) ^ v663;
          v666 = (4991 * __ROL4__(v665 - 1419157410, 15) - __ROR4__(v665, 14)) ^ v664;
          v667 = (v666 >> 3) ^ (43881 * (v666 ^ 0x605E)) ^ v665;
          v1364 = v636 ^ v667;
          v636 = v644;
          v668 = v633 ^ __ROL4__(v667, 2) ^ (24670 * __ROL4__(v667 ^ 0x7F1137F, 4));
          v633 = v642;
          v1367 = v668 ^ v666;
          *(v635 - 4) = v668 ^ v666;
          v1367 = __ROR4__(v1367, 8);
          *v635 = v1364;
          v635 += 8;
          v1364 = __ROR4__(v1364, 8);
          *(v635 - 13) = v1367;
          v1367 = __ROR4__(v1367, 8);
          *(v635 - 9) = v1364;
          v1364 = __ROR4__(v1364, 8);
          *(v635 - 14) = v1367;
          v1367 = __ROR4__(v1367, 8);
          *(v635 - 10) = v1364;
          v1364 = __ROR4__(v1364, 8);
          *(v635 - 15) = v1367;
          *(v635 - 11) = v1364;
          v634 = __ROR4__(v1367, 8);
          v632 = __ROR4__(v1364, 8);
          v1367 = v634;
          v1364 = v632;
          --v638;
        }
        while ( v638 );
        v606 = v1453;
        v142 = 0LL;
        v85 = v1294;
        v669 = 0LL;
        v670 = v1357;
        v671 = 0LL;
        do
        {
          v672 = _mm_loadu_si128((const __m128i *)((char *)v1357 + v669));
          v669 += 16LL;
          v673 = _mm_xor_si128(v672, v671);
          v671 = v673;
        }
        while ( v669 < 0x1C90 );
        v674 = _mm_xor_si128(v673, _mm_srli_si128(v673, 8));
        v675 = _mm_xor_si128(v674, _mm_srli_si128(v674, 4));
        v676 = _mm_xor_si128(v675, _mm_srli_si128(v675, 2));
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v676, _mm_srli_si128(v676, 1))) == 127LL )
        {
          v1466 = v1357;
          v670 = 0LL;
          v1555 = 7312LL;
        }
        else
        {
          v605 = -1073425151;
        }
        if ( v670 )
          MemoryFree(v670);
        if ( v605 >= 0 )
        {
          v677 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1466);
          v679 = v1724;
          v680 = 6LL;
          if ( v677 )
            v678 = 0LL;
          do
          {
            for ( ii = 0; ii < 0x26; ++ii )
            {
              if ( v1326 == ii )
                *v679 = v678;
              v682 = -1LL;
              do
                ++v682;
              while ( *(_BYTE *)(v678 + v682) );
              v678 += v682 + 1;
            }
            ++v679;
            --v680;
          }
          while ( v680 );
          v683 = WlSecureDesktop_midl_user_allocate(24LL);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1453, v683);
          v606 = v1453;
          if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1453) || !v606 )
          {
LABEL_845:
            v605 = -2147024882;
            goto LABEL_890;
          }
          v684 = &v1726;
          *v606 = 0LL;
          v685 = 0;
          v606[1] = 0LL;
          v686 = 0LL;
          v606[2] = 0LL;
          v1301 = 0;
          while ( 2 )
          {
            v687 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
            v688 = 0LL;
            while ( *(_WORD *)v684 != *v687 )
            {
              v688 = (unsigned int)(v688 + 1);
              ++v687;
              if ( (unsigned int)v688 >= 6 )
                goto LABEL_880;
            }
            v689 = v1724[v688];
            v690 = -1LL;
            do
              ++v690;
            while ( *(_BYTE *)(v689 + v690) );
            v691 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_14008C0C0[0])(
                     65001LL,
                     0LL,
                     v689,
                     (unsigned int)(v690 + 1),
                     0LL,
                     0);
            v692 = v691;
            if ( v691 )
            {
              v693 = WlSecureDesktop_midl_user_allocate(2LL * v691);
              v606[v686] = v693;
              if ( !v693 )
              {
                v605 = -2147024882;
                v142 = 0LL;
                goto LABEL_890;
              }
              v694 = -1LL;
              do
                ++v694;
              while ( *(_BYTE *)(v689 + v694) );
              v695 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, int))off_14008C0C0[0])(
                       65001LL,
                       0LL,
                       v689,
                       (unsigned int)(v694 + 1),
                       v606[v686],
                       v692);
              v142 = 0LL;
              if ( v695 )
              {
                v685 = v1301;
LABEL_880:
                ++v685;
                v684 = (int *)((char *)v684 + 2);
                ++v686;
                v1301 = v685;
                if ( v685 < 3 )
                  continue;
                v696 = v606;
                v606 = 0LL;
                v1530 = v696;
                v1639 = v1346;
                v1453 = 0LL;
                goto LABEL_890;
              }
              v697 = GetLastError();
            }
            else
            {
              v697 = GetLastError();
              v142 = 0LL;
            }
            break;
          }
          v605 = v697;
          if ( v697 > 0 )
            v605 = (unsigned __int16)v697 | 0x80070000;
          if ( v605 >= 0 )
            v605 = -2147467259;
        }
LABEL_890:
        if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v606) && v606 )
        {
          v698 = 0LL;
          v142 = 3LL;
          do
          {
            v699 = (_WORD *)v606[v698];
            if ( v699 )
            {
              v700 = -1LL;
              do
                ++v700;
              while ( v699[v700] );
              memset(v699, 0, 2 * v700 + 2);
              MemoryFree((void *)v606[v698]);
            }
            ++v698;
            --v142;
          }
          while ( v142 );
        }
        if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1466) && v701 )
          memset(v701, 0, v1555);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1453);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1466);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1556);
        if ( v605 < 0 )
        {
          v603 = v1365;
          goto LABEL_932;
        }
        v702 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1530);
        v704 = v703;
        v705 = v142;
        if ( v702 )
          v704 = (void **)v142;
        v605 = v142;
        v1641 = *v704;
        v706 = (__int64)v703;
        if ( v702 )
        {
          v703 = (void **)v142;
          v706 = v142;
        }
        v1642 = *(void **)(v706 + 8);
        v1643 = v703[2];
        v1573[1] = 0LL;
        v1573[0] = 16LL;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))off_14008C168)(
                             66LL,
                             0LL,
                             v1573,
                             0LL) )
        {
          v705 = BYTE4(v1573[0]) & 1;
        }
        else
        {
          v707 = GetLastError();
          v605 = v707;
          if ( v707 > 0 )
            v605 = (unsigned __int16)v707 | 0x80070000;
          if ( v605 >= 0 )
            v605 = -2147467259;
        }
        v603 = v1365;
        v1640 = v705;
        if ( v605 < 0 )
          goto LABEL_932;
        if ( v1365 == 1 )
        {
          v1337 = 42;
        }
        else
        {
          if ( v1365 != 2 )
          {
            if ( v1365 == 3 )
            {
              v1337 = 225;
              LODWORD(v1381) = 225;
            }
            goto LABEL_920;
          }
          v1337 = 15;
        }
        LODWORD(v1381) = 11;
LABEL_920:
        v708 = 96;
        memset_0(v1717, 0, 0xDCuLL);
        v1718 = 220;
        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_14008C0E0[0])(0LL, 0xFFFFFFFFLL, v1717) )
        {
          v708 = v1719;
          LODWORD(v1475) = v1720;
          if ( v1719 < 0x60u )
            v708 = 96;
          v1474 = 0LL;
          HIDWORD(v1475) = v1721;
        }
        v709 = v1317;
        v710 = v1317;
        if ( v603 == 1 )
          v710 = v1359;
        memset_0(v1706, 0, 0x5CuLL);
        v605 = 0;
        v711 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0F8[0])(0LL, 0LL, 1027LL);
        if ( !v711 )
          goto LABEL_927;
        v724 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)(v1337, v708, 72LL);
        v1706[4] = 400;
        v1707 = 5;
        v1706[0] = -v724;
        StringCchCopyW(v1708, 0x20uLL, (size_t *)v710);
        v725 = ((__int64 (__fastcall *)(_DWORD *))off_14008C020[0])(v1706);
        if ( v725 )
        {
          v1644 = (void *)v725;
        }
        else
        {
          v726 = GetLastError();
          v605 = v726;
          if ( v726 > 0 )
            v605 = (unsigned __int16)v726 | 0x80070000;
          if ( v605 >= 0 )
            v605 = -2147467259;
        }
        off_14008C160[0](0LL, v711);
        if ( v605 < 0 )
          goto LABEL_931;
        if ( v603 == 1 )
          v709 = v1359;
        memset_0(v1709, 0, 0x5CuLL);
        v605 = 0;
        v727 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0F8[0])(0LL, 0LL, 1027LL);
        if ( !v727 )
          goto LABEL_927;
        v728 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)((unsigned int)v1381, v708, 72LL);
        v1709[4] = 400;
        v1710 = 5;
        v1709[0] = -v728;
        StringCchCopyW(v1711, 0x20uLL, (size_t *)v709);
        v729 = ((__int64 (__fastcall *)(_DWORD *))off_14008C020[0])(v1709);
        if ( v729 )
        {
          v1645 = (void *)v729;
        }
        else
        {
          v730 = GetLastError();
          v605 = v730;
          if ( v730 > 0 )
            v605 = (unsigned __int16)v730 | 0x80070000;
          if ( v605 >= 0 )
            v605 = -2147467259;
        }
        off_14008C160[0](0LL, v727);
        if ( v605 < 0 )
          goto LABEL_931;
        v731 = 0;
        v732 = 0;
        if ( v603 != 1 )
        {
          if ( v603 == 2 )
          {
            v732 = 0;
            v731 = (int)v1475 / 4;
LABEL_981:
            v1407 = __PAIR64__(v732, v731);
            if ( v603 == 1 )
            {
              v733 = 150;
              LODWORD(v1381) = 32;
            }
            else
            {
              if ( (unsigned int)(v603 - 2) > 1 )
              {
                v734 = v1388;
                v733 = v1388;
                LODWORD(v1381) = v1388;
                goto LABEL_988;
              }
              v733 = 0;
              LODWORD(v1381) = 0;
            }
            v734 = 0;
LABEL_988:
            arg2_low = v731 - v733 - v734;
            v605 = 0;
            v736 = v1641;
            LODWORD(v1648.arg2) = arg2_low;
            LODWORD(v1648.name) = arg2_low;
            v1357 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_14008C078)(v1312, v1644);
            if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, struct _exception *, int, _QWORD))off_14008C0D8)(
                                  v1312,
                                  v736,
                                  0xFFFFFFFFLL,
                                  &v1648,
                                  3152,
                                  0LL) )
              v605 = -2147467259;
            if ( v1357 )
              off_14008C078(v1312, (int)v1357);
            if ( v605 < 0 )
              goto LABEL_1037;
            v605 = 0;
            v737 = v1642;
            v1357 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_14008C078)(v1312, v1645);
            if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, double *, int, _QWORD))off_14008C0D8)(
                                  v1312,
                                  v737,
                                  0xFFFFFFFFLL,
                                  &v1648.arg1,
                                  3152,
                                  0LL) )
              v605 = -2147467259;
            if ( v1357 )
              off_14008C078(v1312, (int)v1357);
            if ( v605 < 0 )
            {
LABEL_1037:
              v603 = v1365;
              goto LABEL_931;
            }
            if ( (unsigned int)(v1365 - 2) <= 1 )
            {
              arg2_low = LODWORD(v1648.arg2);
              if ( SLODWORD(v1648.name) > SLODWORD(v1648.arg2) )
                arg2_low = (unsigned int)v1648.name;
            }
            if ( v1639 )
            {
              off_14008C150(&v1648);
              v738 = arg2_low + v734 - LODWORD(v1648.arg2);
            }
            else
            {
              off_14008C150(&v1648);
              v738 = v733;
            }
            ((void (__fastcall *)(double *, __int64, _QWORD))off_14008C150)(
              &v1648.arg1,
              v738,
              (unsigned int)((_DWORD)v1381 + HIDWORD(v1648.name)));
            v603 = v1365;
            if ( (unsigned int)(v1365 - 2) <= 1 )
            {
              v1407 = __PAIR64__(HIDWORD(v1648.arg2), arg2_low);
              v1647 = -5723992;
            }
            else if ( v1365 == 1 )
            {
              v1647 = 0xFFFFFF;
              memset_0(v1712, 0, 0x5CuLL);
              v605 = 0;
              v739 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0F8[0])(0LL, 0LL, 1027LL);
              if ( v739 )
              {
                v740 = ((__int64 (__fastcall *)(__int64, _QWORD))off_14008C0B8)(11LL, v708);
                v1712[4] = 400;
                v1712[0] = -v740;
                v1713 = 5;
                StringCchCopyW(v1714, 0x20uLL, (size_t *)v1350);
                v741 = ((__int64 (__fastcall *)(_DWORD *))off_14008C020[0])(v1712);
                if ( v741 )
                {
                  v1646 = v741;
                }
                else
                {
                  v742 = GetLastError();
                  v605 = v742;
                  if ( v742 > 0 )
                    v605 = (unsigned __int16)v742 | 0x80070000;
                  if ( v605 >= 0 )
                    v605 = -2147467259;
                }
                off_14008C160[0](0LL, v739);
                if ( v605 >= 0 )
                {
                  v605 = 0;
                  v743 = v1643;
                  v1649 = arg2_low;
                  v744 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_14008C078)(v1312, v1646);
                  if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, double *, int, _QWORD))off_14008C0D8)(
                                        v1312,
                                        v743,
                                        0xFFFFFFFFLL,
                                        &v1648.retval,
                                        1120,
                                        0LL) )
                    v605 = -2147467259;
                  if ( v744 )
                    off_14008C078(v1312, v744);
                  if ( v605 >= 0 )
                  {
                    v745 = v1649 + 24;
                    if ( (int)(v1649 + 24) < 90 )
                      v745 = 90;
                    v1649 = v745;
                    v1650 = 32;
                    LODWORD(v1648.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)(
                                              LODWORD(v1648.retval),
                                              v708,
                                              96LL);
                    HIDWORD(v1648.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)(
                                              HIDWORD(v1648.retval),
                                              v708,
                                              96LL);
                    v1649 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)(v1649, v708, 96LL);
                    v746 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008C0B8)(v1650, v708, 96LL);
                    v142 = 0LL;
                    v1650 = v746;
                    off_14008C150((struct _exception *)&v1648.retval);
LABEL_1024:
                    v747 = v1639;
                    v748 = HIDWORD(v1407);
                    v749 = v1407;
                    switch ( v603 )
                    {
                      case 1:
                        v1406 = 0LL;
                        goto LABEL_1036;
                      case 2:
                        memset_0(v1695, 0, 0x28uLL);
                        v753 = ((__int64 (__fastcall *)(_QWORD, __int64))off_14008C148[0])(0LL, 1LL);
                        v1695[0] = 40;
                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_14008C108)(v753, v1695) )
                        {
LABEL_1036:
                          v605 = 0;
                          goto LABEL_932;
                        }
                        ((void (__fastcall *)(_QWORD, int *))off_14008C140[0])(0LL, &v1696);
                        ((void (__fastcall *)(_QWORD, _DWORD *))off_14008C140[0])(0LL, v1697);
                        if ( v747 )
                          v751 = v1696 + 5 * v1697[0] / 100;
                        else
                          v751 = 95 * (v1697[0] - v749) / 100;
                        v752 = 95 * (v1697[1] - v748);
                        break;
                      case 3:
                        memset_0(v1703, 0, 0x28uLL);
                        v750 = ((__int64 (__fastcall *)(_QWORD, __int64))off_14008C148[0])(0LL, 1LL);
                        v1703[0] = 40;
                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_14008C108)(v750, v1703) )
                          goto LABEL_1036;
                        ((void (__fastcall *)(_QWORD, char *))off_14008C140[0])(0LL, v1704);
                        ((void (__fastcall *)(_QWORD, _DWORD *))off_14008C140[0])(0LL, v1705);
                        v751 = 50 * (v1705[0] - v749) / 100;
                        v752 = 50 * (v1705[1] - v748);
                        break;
                      default:
                        goto LABEL_1036;
                    }
                    LODWORD(v1406) = v751;
                    HIDWORD(v1406) = v752 / 100;
                    goto LABEL_1036;
                  }
                }
LABEL_931:
                v142 = 0LL;
LABEL_932:
                off_14008C160[0](0LL, (int)v1312);
                goto LABEL_933;
              }
LABEL_927:
              v712 = GetLastError();
              v605 = v712;
              if ( v712 > 0 )
                v605 = (unsigned __int16)v712 | 0x80070000;
              if ( v605 >= 0 )
                v605 = -2147467259;
              goto LABEL_931;
            }
            v142 = 0LL;
            goto LABEL_1024;
          }
          if ( v603 != 3 )
            goto LABEL_981;
        }
        v731 = v1475;
        v732 = HIDWORD(v1475);
        goto LABEL_981;
      }
      v608 = GetLastError();
      v142 = 0LL;
    }
    else
    {
      v608 = GetLastError();
    }
    v605 = v608;
    if ( v608 > 0 )
      v605 = (unsigned __int16)v608 | 0x80070000;
    if ( v605 >= 0 )
      v605 = -2147467259;
    goto LABEL_826;
  }
  v604 = GetLastError();
  v605 = v604;
  if ( v604 > 0 )
    v605 = (unsigned __int16)v604 | 0x80070000;
  if ( v605 >= 0 )
    v605 = -2147467259;
LABEL_933:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v713 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v713 == 1 )
    {
      v714 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v715 = 4LL;
      do
      {
        if ( *v714 )
          FreeLibrary(*v714);
        v714 += 3;
        --v715;
      }
      while ( v715 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v142);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1530);
  if ( v605 < 0 )
    goto LABEL_1141;
  v716 = v1406;
  v1557 = v1406;
  memset_0(v1651, 0, 0x68uLL);
  v717 = 1;
  v718 = v1380;
  v719 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C050[0])(v1380, 7LL);
  if ( !v719
    || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v719, 104LL, v1651)
    || v1654 != 32
    || v1655 == v142
    || v1652 <= (int)v142
    || v1653 <= (int)v142 )
  {
    v717 = v142;
  }
  v1457 = v717;
  if ( v717 || v603 == 1 )
  {
    ((void (__fastcall *)(struct _exception *, _QWORD, _QWORD))off_14008C150)(&v1648, v716, HIDWORD(v1557));
    ((void (__fastcall *)(double *, _QWORD, _QWORD))off_14008C150)(&v1648.arg1, v716, HIDWORD(v1557));
    if ( v603 == 1 )
      v1404 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_14008C028[0])(v1640 == 0 ? 0xB26720 : 0);
  }
  v1313 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C080)(v718, 1LL);
  v720 = 2064;
  if ( v1639 != (_DWORD)v142 )
    v720 = 133138;
  LODWORD(v1381) = v720;
  if ( v1457 == (_DWORD)v142 )
  {
    if ( v1640 != (_DWORD)v142 || (v817 = -64, v603 == 1) )
      v817 = -1;
    LOWORD(v1346) = 0;
    BYTE2(v1346) = v817;
    v1441 = 0uLL;
    v1459 = 0uLL;
    HIBYTE(v1346) = 1;
    v1393 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_14008C010[0])(v718);
    if ( !v1393 )
    {
      GetLastError();
      goto LABEL_1139;
    }
    if ( v603 == 1 )
    {
      v818 = LODWORD(v1648.arg2) - LODWORD(v1648.arg1);
      if ( LODWORD(v1648.arg2) - LODWORD(v1648.arg1) <= LODWORD(v1648.name) - v1648.type )
        v818 = LODWORD(v1648.name) - v1648.type;
      v819 = 0;
      v1330 = HIDWORD(v1648.arg2) - *(&v1648.type + 1);
      v820 = 0;
      if ( v1639 )
      {
        v819 = v1648.type + v818 - LODWORD(v1648.name);
        v820 = LODWORD(v1648.arg1) + v818 - LODWORD(v1648.arg2);
        LODWORD(v1441) = v819;
        LODWORD(v1459) = v820;
      }
      name = v819 + LODWORD(v1648.name) - v1648.type;
      name_high = HIDWORD(v1648.name) - *(&v1648.type + 1);
      v822 = v820 + LODWORD(v1648.arg2) - LODWORD(v1648.arg1);
      HIDWORD(v1441) = HIDWORD(v1648.name) - *(&v1648.type + 1);
      v823 = HIDWORD(v1648.arg2) - *(&v1648.type + 1);
      arg1_high = HIDWORD(v1648.arg1) - *(&v1648.type + 1);
      arg2_high = HIDWORD(v1648.arg2) - *(&v1648.type + 1);
      DWORD2(v1441) = name;
      HIDWORD(v1459) = HIDWORD(v1648.arg2) - *(&v1648.type + 1);
      DWORD2(v1459) = v822;
      DWORD1(v1459) = HIDWORD(v1648.arg1) - *(&v1648.type + 1);
    }
    else
    {
      v823 = HIDWORD(v1407);
      v818 = v1407;
      v1441 = *(_OWORD *)&v1648.type;
      name = (int)v1648.name;
      v1459 = *(_OWORD *)&v1648.arg1;
      arg2_high = HIDWORD(v1648.arg2);
      v822 = LODWORD(v1648.arg2);
      arg1_high = HIDWORD(v1648.arg1);
      name_high = HIDWORD(v1648.name);
      v1330 = HIDWORD(v1407);
    }
    LODWORD(v1350) = arg1_high;
    LODWORD(v1349) = v822;
    v1594 = 0LL;
    memset_0(v1699, 0, 0x2CuLL);
    v1699[0] = 40;
    v1699[1] = v818;
    v1699[2] = -v823;
    v1699[3] = 2097153;
    v826 = (void *)((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008C018[0])(
                     v1393,
                     v1699,
                     0LL,
                     &v1594,
                     0LL,
                     0);
    v1386 = v826;
    if ( !v826 )
    {
      GetLastError();
      v142 = 0LL;
LABEL_1137:
      if ( v1393 )
        ((void (__fastcall *)(LPVOID))off_14008C030[0])(v1393);
      goto LABEL_1139;
    }
    off_14008C078((WARBIRD_DELAY_LOAD *)v1393, (int)v826);
    if ( v1365 == 1 && v1404 )
    {
      v1692 = 0LL;
      v1693 = v818;
      v1694 = v823;
      ((void (__fastcall *)(LPVOID, __int64 *, LPVOID))off_14008C0E8[0])(v1393, &v1692, v1404);
    }
    v827 = v1641;
    v1338 = v1640;
    v1374 = v1644;
    v1385 = (SIZE_T)v1641;
    memset_0(v1660, 0, 0x68uLL);
    memset_0(v1672, 0, 0x68uLL);
    v1409 = 0LL;
    v1306 = 0;
    LODWORD(v1358) = 0;
    memset_0(v1701, 0, 0x2CuLL);
    v1684 = 0LL;
    v1685 = 0LL;
    if ( !v827 )
      goto LABEL_1134;
    v828 = v1393;
    v829 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C050[0])(v1393, 7LL);
    if ( v829 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v829, 104LL, v1660) )
      {
        v1409 = v1663;
        v1306 = v1661;
        LODWORD(v1358) = v1662;
      }
      v1359 = (unsigned __int16 *)((__int64 (__fastcall *)(LPVOID))off_14008C010[0])(v828);
      if ( v1359 )
      {
        v1595 = 0LL;
        v881 = 0;
        memset_0(v1701, 0, 0x2CuLL);
        v882 = name - v1441;
        v1701[2] = DWORD1(v1441) - name_high;
        v1701[0] = 40;
        v1701[1] = v882;
        v1701[3] = 2097153;
        v883 = (void *)((__int64 (__fastcall *)(unsigned __int16 *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008C018[0])(
                         v1359,
                         v1701,
                         0LL,
                         &v1595,
                         0LL,
                         0);
        v1357 = v883;
        if ( v883 )
        {
          v885 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_14008C068[0])(v883, 104LL, v1672);
          LODWORD(v1685) = v882;
          v886 = v1359;
          v887 = 0LL;
          if ( v885 )
            v887 = v1673;
          HIDWORD(v1685) = name_high - DWORD1(v1441);
          v1405 = v887;
          off_14008C078((WARBIRD_DELAY_LOAD *)v1359, (int)v1357);
          ((void (__fastcall *)(unsigned __int16 *, __int64))off_14008C080)(v886, 1LL);
          v1397 = (void *)((__int64 (__fastcall *)(unsigned __int16 *, void *))off_14008C078)(v886, v1374);
          v888 = ((__int64 (__fastcall *)(_QWORD))off_14008C070[0])(0LL);
          ((void (__fastcall *)(unsigned __int16 *, __int64 *, __int64))off_14008C0E8[0])(v886, &v1684, v888);
          ((void (__fastcall *)(unsigned __int16 *, SIZE_T, __int64, __int64 *, _DWORD, _QWORD))off_14008C0D8)(
            v886,
            v1385,
            0xFFFFFFFFLL,
            &v1684,
            (_DWORD)v1381,
            0LL);
          if ( v1365 == 1 )
          {
            if ( v1338 )
              v1339 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))off_14008C118[0])(8LL, v889, 0LL);
            else
              v1339 = 0xFFFFFF;
          }
          else
          {
            v1339 = -5723992;
          }
          v890 = 0;
          v891 = (unsigned int)-(int)v1441;
          v892 = 0;
          if ( (int)v1441 >= 0 )
          {
            v890 = v1441;
            v891 = 0LL;
          }
          v893 = -DWORD1(v1441);
          if ( (SDWORD1(v1441) & 0x80000000) == 0 )
          {
            v892 = DWORD1(v1441);
            v893 = 0;
          }
          v894 = v1685 - v891;
          if ( (int)v1685 - (int)v891 >= v1306 - v890 )
            v894 = v1306 - v890;
          v895 = HIDWORD(v1685) - v893;
          if ( HIDWORD(v1685) - v893 >= (int)v1358 - v892 )
            v895 = (_DWORD)v1358 - v892;
          v896 = 0LL;
          if ( v894 > 0 && v895 > 0 )
          {
            v897 = v1306;
            v1308 = 0;
            v891 = v1405 + 4 * ((int)v891 + (__int64)(v893 * (int)v1685));
            v1385 = v891;
            v898 = (char *)(v1409 + 4 * (v890 + (__int64)(v892 * (int)v897)));
            v1409 = 4LL * (int)v1685;
            v1405 = 4 * v897;
            v1374 = v898;
            do
            {
              LODWORD(v1358) = 0;
              v899 = 0;
              v900 = (unsigned __int8 *)(v891 + 2);
              v901 = &v898[-v891];
              do
              {
                if ( (unsigned __int8)((*v900 + *(v900 - 2) + 2 * (unsigned int)*(v900 - 1)) >> 2) != 0xFF )
                {
                  v902 = (unsigned __int8)~((*v900 + *(v900 - 2) + 2 * (unsigned int)*(v900 - 1)) >> 2);
                  v900[(_QWORD)v901] -= ~((*v900 + *(v900 - 2) + 2 * (unsigned int)*(v900 - 1)) >> 2)
                                      * (v1339 - v900[(_QWORD)v901]);
                  v903 = v900[(_QWORD)v901 - 1];
                  v904 = (unsigned __int64)(2155905153LL * v902 * (BYTE1(v1339) - v903)) >> 32;
                  v900[(_QWORD)v901 - 1] = v903 + (v904 >> 7 < 0) + (v904 >> 7);
                  v905 = v900[(_QWORD)v901 - 2];
                  v906 = (unsigned __int64)(2155905153LL * v902 * (BYTE2(v1339) - v905)) >> 32;
                  v900[(_QWORD)v901 - 2] = v905 + (v906 >> 7 < 0) + (v906 >> 7);
                  v899 = (int)v1358;
                  v900[(_QWORD)v901 + 1] += v902 * (255 - v900[(_QWORD)v901 + 1]) / 255;
                }
                ++v899;
                v900 += 4;
                LODWORD(v1358) = v899;
              }
              while ( v899 < v894 );
              v891 = v1409 + v1385;
              v898 = (char *)v1374 + v1405;
              v896 = (unsigned int)(v1308 + 1);
              v1385 += v1409;
              v1374 = (char *)v1374 + v1405;
              v1308 = v896;
            }
            while ( (int)v896 < v895 );
            v85 = v1294;
            v822 = v1349;
            v881 = 0;
            arg1_high = (int)v1350;
            v886 = v1359;
          }
          ((void (__fastcall *)(LPVOID, SIZE_T, __int64))off_14008C038)(v1357, v891, v896);
          if ( v1397 )
            off_14008C078((WARBIRD_DELAY_LOAD *)v886, (int)v1397);
        }
        else
        {
          v881 = GetLastError();
          v884 = v881 < 0;
          if ( v881 > 0 )
          {
            v881 = (unsigned __int16)v881 | 0x80070000;
            v884 = v881 < 0;
          }
          if ( !v884 )
            v881 = -2147467259;
        }
        ((void (__fastcall *)(unsigned __int16 *))off_14008C030[0])(v1359);
        if ( v881 < 0 )
          goto LABEL_1134;
        v907 = v1642;
        v1320 = v1640;
        v1397 = v1645;
        v1374 = v1642;
        memset_0(v1656, 0, 0x68uLL);
        memset_0(v1678, 0, 0x68uLL);
        v1357 = 0LL;
        LODWORD(v1350) = 0;
        LODWORD(v1349) = 0;
        memset_0(v1700, 0, 0x2CuLL);
        v1688 = 0LL;
        v1689 = 0LL;
        if ( !v907 )
          goto LABEL_1134;
        v908 = v1393;
        v909 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C050[0])(v1393, 7LL);
        if ( v909 )
        {
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v909, 104LL, v1656) )
          {
            v1357 = v1659;
            LODWORD(v1350) = v1657;
            LODWORD(v1349) = v1658;
          }
          v910 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_14008C010[0])(v908);
          v1409 = (__int64)v910;
          if ( v910 )
          {
            v1597 = 0LL;
            LODWORD(v1358) = 0;
            v911 = 0;
            memset_0(v1700, 0, 0x2CuLL);
            v912 = v822 - v1459;
            v1700[0] = 40;
            v1700[1] = v912;
            v1700[2] = arg1_high - arg2_high;
            v1700[3] = 2097153;
            v913 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008C018[0])(
                     v910,
                     v1700,
                     0LL,
                     &v1597,
                     0LL,
                     0);
            v1385 = v913;
            if ( !v913 )
            {
              v914 = GetLastError();
              v142 = 0LL;
              v911 = v914;
              if ( v914 > 0 )
                v911 = (unsigned __int16)v914 | 0x80070000;
              if ( v911 >= 0 )
                v911 = -2147467259;
              goto LABEL_1249;
            }
            v915 = ((__int64 (__fastcall *)(SIZE_T, __int64, _BYTE *))off_14008C068[0])(v913, 104LL, v1678);
            LODWORD(v1689) = v912;
            v916 = 0LL;
            if ( v915 )
              v916 = v1679;
            v1405 = v916;
            HIDWORD(v1689) = arg2_high - arg1_high;
            off_14008C078(v910, v1385);
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_14008C080)(v910, 1LL);
            v1359 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_14008C078)(
                                          v910,
                                          v1397);
            v917 = ((__int64 (__fastcall *)(_QWORD))off_14008C070[0])(0LL);
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_14008C0E8[0])(v910, &v1688, v917);
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *, _DWORD, _QWORD))off_14008C0D8)(
              v910,
              v1374,
              0xFFFFFFFFLL,
              &v1688,
              (_DWORD)v1381,
              0LL);
            if ( v1365 == 1 )
            {
              if ( !v1320 )
              {
                v1335 = 0xFFFFFF;
LABEL_1230:
                v919 = 0;
                v920 = -(int)v1459;
                v921 = 0;
                if ( (int)v1459 >= 0 )
                {
                  v920 = 0;
                  v919 = v1459;
                }
                v922 = -arg1_high;
                if ( arg1_high >= 0 )
                {
                  v922 = 0;
                  v921 = arg1_high;
                }
                v923 = v1689 - v920;
                if ( (int)v1689 - v920 >= (int)v1350 - v919 )
                  v923 = (_DWORD)v1350 - v919;
                v924 = HIDWORD(v1689) - v922;
                if ( HIDWORD(v1689) - v922 >= (int)v1349 - v921 )
                  v924 = v1349 - v921;
                if ( v923 > 0 && v924 > 0 )
                {
                  v1397 = (void *)(4LL * (int)v1689);
                  v925 = v1405 + 4 * (v920 + (__int64)(v922 * (int)v1689));
                  v926 = (char *)v1357;
                  v1357 = (LPVOID)(4LL * (int)v1350);
                  v927 = &v926[4 * v919 + 4 * (__int64)(v921 * (int)v1350)];
                  LODWORD(v1349) = 0;
                  v1374 = v927;
                  do
                  {
                    LODWORD(v1350) = 0;
                    v928 = 0;
                    v929 = (char)v1412;
                    v930 = (unsigned __int8 *)(v925 + 2);
                    v931 = &v927[-v925];
                    do
                    {
                      if ( (unsigned __int8)((*v930 + *(v930 - 2) + 2 * (unsigned int)*(v930 - 1)) >> 2) != 0xFF )
                      {
                        v932 = (unsigned __int8)~((*v930 + *(v930 - 2) + 2 * (unsigned int)*(v930 - 1)) >> 2);
                        v930[(_QWORD)v931] -= ~((*v930 + *(v930 - 2) + 2 * (unsigned int)*(v930 - 1)) >> 2)
                                            * (v929 - v930[(_QWORD)v931]);
                        v933 = v930[(_QWORD)v931 - 1];
                        v934 = (unsigned __int64)(2155905153LL * v932 * (BYTE1(v1335) - v933)) >> 32;
                        v930[(_QWORD)v931 - 1] = v933 + (v934 >> 7 < 0) + (v934 >> 7);
                        v935 = v930[(_QWORD)v931 - 2];
                        v936 = (unsigned __int64)(2155905153LL * v932 * (BYTE2(v1335) - v935)) >> 32;
                        v930[(_QWORD)v931 - 2] = v935 + (v936 >> 7 < 0) + (v936 >> 7);
                        v928 = (int)v1350;
                        v930[(_QWORD)v931 + 1] += v932 * (255 - v930[(_QWORD)v931 + 1]) / 255;
                      }
                      ++v928;
                      v930 += 4;
                      LODWORD(v1350) = v928;
                    }
                    while ( v928 < v923 );
                    v937 = v1349;
                    v927 = (char *)v1374 + (_QWORD)v1357;
                    v925 += (__int64)v1397;
                    v1374 = (char *)v1374 + (_QWORD)v1357;
                    LODWORD(v1349) = v1349 + 1;
                  }
                  while ( v937 + 1 < v924 );
                  v85 = v1294;
                  v911 = (int)v1358;
                  v910 = (WARBIRD_DELAY_LOAD *)v1409;
                }
                ((void (__fastcall *)(SIZE_T))off_14008C038)(v1385);
                v142 = 0LL;
                if ( v1359 )
                  off_14008C078(v910, (int)v1359);
LABEL_1249:
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_14008C030[0])(v910);
                if ( v911 >= 0 )
                {
                  v816 = v1380;
                  if ( v1365 == 1 )
                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, int, LPVOID, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                      v1380,
                      (unsigned int)v1648.type,
                      *((unsigned int *)&v1648.type + 1),
                      v818,
                      v1330,
                      v1393,
                      0,
                      0,
                      13369376);
                  else
                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, int, LPVOID, _DWORD, _DWORD, unsigned int, int, unsigned int))off_14008C040[0])(
                      v1380,
                      (unsigned int)v1406,
                      HIDWORD(v1406),
                      v818,
                      v1330,
                      v1393,
                      0,
                      0,
                      v818,
                      v1330,
                      v1346);
LABEL_1253:
                  ((void (__fastcall *)(LPVOID, _QWORD))off_14008C080)(v816, v1313);
                }
                goto LABEL_1135;
              }
              v918 = ((__int64 (__fastcall *)(__int64))off_14008C118[0])(8LL);
            }
            else
            {
              v918 = -5723992;
            }
            v1335 = v918;
            LODWORD(v1412) = v918;
            goto LABEL_1230;
          }
        }
      }
    }
    GetLastError();
LABEL_1134:
    v142 = 0LL;
LABEL_1135:
    if ( v1386 )
      ((void (__fastcall *)(LPVOID))off_14008C038)(v1386);
    goto LABEL_1137;
  }
  v721 = v1641;
  LODWORD(v1350) = v1640;
  v1357 = v1644;
  memset_0(v1668, 0, 0x68uLL);
  memset_0(v1674, 0, 0x68uLL);
  v1359 = 0LL;
  v1327 = 0;
  v1302 = 0;
  v722 = 0;
  memset_0(v1702, 0, 0x2CuLL);
  v1686 = 0LL;
  v1687 = 0LL;
  if ( !v721 )
    goto LABEL_959;
  v723 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C050[0])(v718, 7LL);
  if ( !v723 )
    goto LABEL_958;
  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v723, 104LL, v1668) )
  {
    v722 = v1669;
    v1359 = v1671;
    v1302 = v1670;
    v1327 = v1669;
  }
  v754 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_14008C010[0])(v718);
  if ( !v754 )
    goto LABEL_958;
  v755 = 0;
  v1592 = 0LL;
  LODWORD(v1349) = 0;
  memset_0(v1702, 0, 0x2CuLL);
  v1702[1] = LODWORD(v1648.name) - v1648.type;
  v1702[2] = *(&v1648.type + 1) - HIDWORD(v1648.name);
  v1702[0] = 40;
  v1702[3] = 2097153;
  v1385 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008C018[0])(
            v754,
            v1702,
            0LL,
            &v1592,
            0LL,
            0);
  v756 = v1385;
  if ( !v1385 )
  {
    v757 = GetLastError();
    v142 = 0LL;
    v755 = v757;
    if ( v757 > 0 )
      v755 = (unsigned __int16)v757 | 0x80070000;
    if ( v755 >= 0 )
      v755 = -2147467259;
    goto LABEL_1074;
  }
  v758 = ((unsigned int (__fastcall *)(SIZE_T, __int64, _BYTE *))off_14008C068[0])(v1385, 104LL, v1674) == 0;
  v759 = 0LL;
  if ( !v758 )
    v759 = v1675;
  LODWORD(v1687) = LODWORD(v1648.name) - v1648.type;
  HIDWORD(v1687) = HIDWORD(v1648.name) - *(&v1648.type + 1);
  v1374 = v759;
  off_14008C078(v754, v756);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_14008C080)(v754, 1LL);
  v1405 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_14008C078)(v754, v1357);
  v760 = ((__int64 (__fastcall *)(_QWORD))off_14008C070[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_14008C0E8[0])(v754, &v1686, v760);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *, _DWORD, _QWORD))off_14008C0D8)(
    v754,
    v721,
    0xFFFFFFFFLL,
    &v1686,
    (_DWORD)v1381,
    0LL);
  if ( v1365 != 1 )
  {
    v764 = -5723992;
    goto LABEL_1054;
  }
  if ( !(_DWORD)v1350 )
  {
    v764 = 0xFFFFFF;
LABEL_1054:
    v1332 = v764;
    goto LABEL_1055;
  }
  v763 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))off_14008C118[0])(8LL, v761, v762, 0LL);
  LOBYTE(v764) = v763;
  v1332 = v763;
LABEL_1055:
  type = 0LL;
  v766 = -v1648.type;
  v767 = 0LL;
  if ( v1648.type >= 0 )
  {
    type = (unsigned int)v1648.type;
    v766 = 0;
  }
  v768 = -*(&v1648.type + 1);
  if ( *(&v1648.type + 1) >= 0 )
  {
    v767 = *((unsigned int *)&v1648.type + 1);
    v768 = 0;
  }
  v769 = v1687 - v766;
  if ( (int)v1687 - v766 >= v722 - (int)type )
    v769 = v722 - type;
  v770 = HIDWORD(v1687) - v768;
  if ( HIDWORD(v1687) - v768 >= v1302 - (int)v767 )
    v770 = v1302 - v767;
  if ( v769 > 0 && v770 > 0 )
  {
    v771 = (unsigned __int8 *)v1374 + 4 * v766 + 4 * (__int64)((int)v1687 * v768);
    v1318 = v771;
    v1357 = (LPVOID)(4LL * (int)v1687);
    v772 = &v1359[2 * (int)type + 2 * (__int64)(v1327 * (int)v767)];
    v1359 = (unsigned __int16 *)(4LL * v1327);
    v1350 = v772;
    v1328 = 0;
    do
    {
      v1303 = 0;
      LODWORD(type) = 0;
      v773 = v771 + 2;
      v774 = (char *)v772 - (char *)v771;
      do
      {
        if ( (unsigned __int8)((*v773 + *(v773 - 2) + 2 * (unsigned int)*(v773 - 1)) >> 2) != 0xFF )
        {
          v775 = (unsigned __int8)~((*v773 + *(v773 - 2) + 2 * (unsigned int)*(v773 - 1)) >> 2);
          v773[v774] -= ~((*v773 + *(v773 - 2) + 2 * (unsigned int)*(v773 - 1)) >> 2) * (v764 - v773[v774]);
          v776 = v773[v774 - 1];
          v777 = (unsigned __int64)(2155905153LL * v775 * (BYTE1(v1332) - v776)) >> 32;
          v773[v774 - 1] = v776 + (v777 >> 7 < 0) + (v777 >> 7);
          v778 = v773[v774 - 2];
          v779 = (unsigned __int64)(2155905153LL * v775 * (BYTE2(v1332) - v778)) >> 32;
          v773[v774 - 2] = v778 + (v779 >> 7 < 0) + (v779 >> 7);
          v780 = v773[v774 + 1];
          v781 = v775 * (255 - v780);
          LODWORD(type) = v1303;
          v773[v774 + 1] = v780
                         + ((((unsigned __int64)(2155905153LL * v781) >> 32) & 0x80000000) != 0LL)
                         + ((int)((unsigned __int64)(2155905153LL * v781) >> 32) >> 7);
        }
        type = (unsigned int)(type + 1);
        v773 += 4;
        v1303 = type;
      }
      while ( (int)type < v769 );
      v782 = v1328;
      v767 = (unsigned __int64)v1357;
      v771 = &v1318[(_QWORD)v1357];
      v772 = (unsigned __int16 *)((char *)v1350 + (_QWORD)v1359);
      v1318 = &v1318[(_QWORD)v1357];
      v1350 = (unsigned __int16 *)((char *)v1350 + (_QWORD)v1359);
      ++v1328;
    }
    while ( v782 + 1 < v770 );
    v85 = v1294;
    v755 = v1349;
  }
  ((void (__fastcall *)(SIZE_T, unsigned __int64, __int64, _QWORD))off_14008C038)(v1385, v767, type, 0LL);
  v142 = 0LL;
  if ( v1405 )
    off_14008C078(v754, v1405);
LABEL_1074:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_14008C030[0])(v754);
  if ( v755 < 0 )
    goto LABEL_1139;
  v783 = v1642;
  LODWORD(v1350) = v1640;
  v1357 = v1645;
  v1374 = v1642;
  memset_0(v1664, 0, 0x68uLL);
  memset_0(v1676, 0, 0x68uLL);
  v1359 = 0LL;
  v1304 = 0;
  v784 = 0;
  memset_0(v1698, 0, 0x2CuLL);
  v1690 = 0LL;
  v1691 = 0LL;
  if ( !v783 )
  {
LABEL_959:
    v142 = 0LL;
    goto LABEL_1139;
  }
  v785 = v1380;
  v786 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008C050[0])(v1380, 7LL);
  if ( !v786 )
    goto LABEL_958;
  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v786, 104LL, v1664) )
  {
    v784 = v1665;
    LODWORD(v142) = v1666;
    v1359 = v1667;
    v1304 = v1665;
  }
  v787 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_14008C010[0])(v785);
  if ( !v787 )
  {
LABEL_958:
    GetLastError();
    goto LABEL_959;
  }
  v1593 = 0LL;
  v788 = 0;
  LODWORD(v1349) = 0;
  memset_0(v1698, 0, 0x2CuLL);
  v1698[1] = LODWORD(v1648.arg2) - LODWORD(v1648.arg1);
  v1698[2] = HIDWORD(v1648.arg1) - HIDWORD(v1648.arg2);
  v1698[0] = 40;
  v1698[3] = 2097153;
  v1405 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008C018[0])(
            v787,
            v1698,
            0LL,
            &v1593,
            0LL,
            0);
  v789 = v1405;
  if ( !v1405 )
  {
    v790 = GetLastError();
    v142 = 0LL;
    v788 = v790;
    if ( v790 > 0 )
      v788 = (unsigned __int16)v790 | 0x80070000;
    if ( v788 >= 0 )
      v788 = -2147467259;
    goto LABEL_1112;
  }
  v758 = ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008C068[0])(v1405, 104LL, v1676) == 0;
  v791 = 0LL;
  if ( !v758 )
    v791 = v1677;
  LODWORD(v1691) = LODWORD(v1648.arg2) - LODWORD(v1648.arg1);
  HIDWORD(v1691) = HIDWORD(v1648.arg2) - HIDWORD(v1648.arg1);
  v1385 = v791;
  off_14008C078(v787, v789);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_14008C080)(v787, 1LL);
  v1409 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_14008C078)(v787, v1357);
  v792 = ((__int64 (__fastcall *)(_QWORD))off_14008C070[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_14008C0E8[0])(v787, &v1690, v792);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *, _DWORD, _QWORD))off_14008C0D8)(
    v787,
    v1374,
    0xFFFFFFFFLL,
    &v1690,
    (_DWORD)v1381,
    0LL);
  if ( v1365 == 1 )
  {
    if ( (_DWORD)v1350 )
    {
      v795 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))off_14008C118[0])(8LL, v793, v794, 0LL);
      goto LABEL_1092;
    }
    v1333 = 0xFFFFFF;
  }
  else
  {
    v795 = -5723992;
LABEL_1092:
    v1333 = v795;
    LODWORD(v1412) = v795;
  }
  arg1_low = 0;
  v797 = 0;
  v798 = -LODWORD(v1648.arg1);
  if ( SLODWORD(v1648.arg1) >= 0 )
  {
    arg1_low = LODWORD(v1648.arg1);
    v798 = 0;
  }
  v799 = -HIDWORD(v1648.arg1);
  if ( v1648.arg1 >= 0.0 )
  {
    v799 = 0;
    v797 = HIDWORD(v1648.arg1);
  }
  v800 = v1691 - v798;
  if ( (int)v1691 - v798 >= v784 - arg1_low )
    v800 = v784 - arg1_low;
  v801 = v142 - v797;
  v802 = HIDWORD(v1691) - v799;
  if ( HIDWORD(v1691) - v799 >= v801 )
    v802 = v801;
  v142 = 0LL;
  if ( v800 > 0 && v802 > 0 )
  {
    v803 = v1385 + 4 * (v798 + (__int64)(v799 * (int)v1691));
    v804 = v1359;
    v1357 = (LPVOID)(4LL * (int)v1691);
    v1359 = (unsigned __int16 *)(4LL * v1304);
    v805 = &v804[2 * arg1_low + 2 * (__int64)(v1304 * v797)];
    v1329 = 0;
    v1319 = v805;
    do
    {
      v1305 = 0;
      v806 = 0;
      v807 = (char)v1412;
      v808 = (unsigned __int8 *)(v803 + 2);
      v809 = (char *)v805 - v803;
      do
      {
        if ( (unsigned __int8)((*v808 + *(v808 - 2) + 2 * (unsigned int)*(v808 - 1)) >> 2) != 0xFF )
        {
          v810 = (unsigned __int8)~((*v808 + *(v808 - 2) + 2 * (unsigned int)*(v808 - 1)) >> 2);
          v808[(_QWORD)v809] -= ~((*v808 + *(v808 - 2) + 2 * (unsigned int)*(v808 - 1)) >> 2)
                              * (v807 - v808[(_QWORD)v809]);
          v811 = v808[(_QWORD)v809 - 1];
          v812 = (unsigned __int64)(2155905153LL * v810 * (BYTE1(v1333) - v811)) >> 32;
          v808[(_QWORD)v809 - 1] = v811 + (v812 >> 7 < 0) + (v812 >> 7);
          v813 = v808[(_QWORD)v809 - 2];
          v814 = (unsigned __int64)(2155905153LL * v810 * (BYTE2(v1333) - v813)) >> 32;
          v808[(_QWORD)v809 - 2] = v813 + (v814 >> 7 < 0) + (v814 >> 7);
          v806 = v1305;
          v808[(_QWORD)v809 + 1] += ((((unsigned __int64)(2155905153LL * v810 * (255 - v808[(_QWORD)v809 + 1])) >> 32) & 0x80000000) != 0LL)
                                  + ((int)((unsigned __int64)(2155905153LL * v810 * (255 - v808[(_QWORD)v809 + 1])) >> 32) >> 7);
        }
        ++v806;
        v808 += 4;
        v1305 = v806;
      }
      while ( v806 < v800 );
      v815 = v1329;
      v805 = (unsigned __int16 *)((char *)v1319 + (_QWORD)v1359);
      v803 += (SIZE_T)v1357;
      v1319 = (unsigned __int16 *)((char *)v1319 + (_QWORD)v1359);
      ++v1329;
    }
    while ( v815 + 1 < v802 );
    v85 = v1294;
    v142 = 0LL;
    v788 = v1349;
  }
  ((void (__fastcall *)(__int64))off_14008C038)(v1405);
  if ( v1409 )
    off_14008C078(v787, v1409);
LABEL_1112:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_14008C030[0])(v787);
  if ( v788 >= 0 )
  {
    v816 = v1380;
    goto LABEL_1253;
  }
LABEL_1139:
  if ( v1404 )
    ((void (__fastcall *)(LPVOID))off_14008C038)(v1404);
LABEL_1141:
  if ( v1641 )
  {
    v830 = -1LL;
    do
      ++v830;
    while ( *((_WORD *)v1641 + v830) != (_WORD)v142 );
    memset(v1641, 0, 2 * v830 + 2);
    MemoryFree(v1641);
    v1641 = (void *)v142;
  }
  if ( v1642 )
  {
    v831 = -1LL;
    do
      ++v831;
    while ( *((_WORD *)v1642 + v831) != (_WORD)v142 );
    memset(v1642, 0, 2 * v831 + 2);
    MemoryFree(v1642);
    v1642 = (void *)v142;
  }
  if ( v1643 )
  {
    v832 = -1LL;
    do
      ++v832;
    while ( *((_WORD *)v1643 + v832) != (_WORD)v142 );
    memset(v1643, 0, 2 * v832 + 2);
    MemoryFree(v1643);
    v1643 = (void *)v142;
  }
  if ( v1644 )
  {
    ((void (*)(void))off_14008C038)();
    v1644 = (void *)v142;
  }
  if ( v1645 )
  {
    ((void (*)(void))off_14008C038)();
    v1645 = (void *)v142;
  }
  if ( v1646 )
  {
    ((void (*)(void))off_14008C038)();
    v1646 = v142;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v833 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v833 == 1 )
    {
      v834 = 4LL;
      v835 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v835 )
          FreeLibrary(*v835);
        v835 += 3;
        --v834;
      }
      while ( v834 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v142);
  LODWORD(v1349) = g_WarbirdNotificationInformation;
  v836 = ((__int64 (*)(void))off_14008C098[0])();
  v1722 = v142;
  v1386 = (LPVOID)(unsigned int)(v836 - g_WarbirdPaintInitTime);
  memset_0(v1723, 0, sizeof(v1723));
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v837 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_1291;
  v1307 = v142;
  v1314 = v142;
  v1467 = (LPCWSTR)v142;
  v1563 = v142;
  v838 = (char *)WlSecureDesktop_midl_user_allocate(824LL);
  v1397 = v838;
  if ( v838 )
  {
    v839 = v142;
    v1296 = v142;
    v840 = v142;
    v1366 = v142;
    v841 = v142;
    v1368 = v142;
    v842 = -1;
    v843 = v838 + 7;
    v844 = (unsigned __int8 *)&unk_140073AA2;
    v845 = 103LL;
    do
    {
      v846 = *(v844 - 1) | (*(v844 - 2) << 8);
      v847 = v844[2] << 8;
      v848 = *v844;
      v844 += 8;
      v849 = *(v844 - 7) | ((v848 | (v846 << 8)) << 8);
      v850 = v849 ^ v840;
      v851 = *(v844 - 3) | ((*(v844 - 4) | ((*(v844 - 5) | v847) << 8)) << 8);
      v852 = v850 ^ v839 ^ v851 ^ 0xAC987321;
      v853 = (__ROL4__(v852, 10) + 4991 * __ROL4__(v852 + 1419157410, 5)) ^ v850;
      v854 = (43881 * __ROR4__(v853 + 133239679, 9) - __ROL4__(v853, 2)) ^ v852;
      v855 = (24670 * v854 - (v854 >> 13) - 123127970) ^ v853;
      v856 = (2033 * __ROL4__(v855 ^ 0xAB69, 6) - __ROL4__(v855, 2)) ^ v854;
      v857 = (133239679 - (v856 ^ 0xAB69605E)) ^ v855;
      v858 = (43881 * (v857 ^ 0x137F)) ^ __ROR4__(v857, 6) ^ v856;
      v859 = (__ROL4__(v858, 2) + 24670 * __ROR4__(v858 + 133239679, 15)) ^ v857;
      v860 = (2033 * __ROR4__(v859 + 1419157410, 14) - __ROL4__(v859, 8)) ^ v858;
      v861 = __ROR4__(v860, 10) ^ (4991 * __ROR4__(v860 ^ 0xAB69605E, 12)) ^ v859;
      v862 = (v861 >> 10) ^ (43881 * (v861 ^ 0x7F1)) ^ v860;
      v863 = (2033 * (__ROR4__(~v862, 5) + 24670)) ^ v861;
      v864 = v862 ^ (v863 - 2033) ^ 0xAB69605E;
      v865 = ((v864 >> 2) + 4991 * __ROL4__(v862 ^ (v863 - 2033) ^ 0xAB6967AF, 2)) ^ v863;
      v866 = (__ROL4__(v865, 7) + 43881 * __ROR4__(v865 - 133239679, 6)) ^ v864;
      v867 = (24670 * (v866 ^ 0x137F) + __ROR4__(v866, 9)) ^ v865;
      v868 = (__ROL4__(v867, 7) + 2033 * __ROL4__(v867 ^ 0xAB69, 5)) ^ v866;
      v869 = v867 ^ v868 ^ 0xAC987321;
      v870 = (4991 * (__ROR4__(v869, 3) - 43881)) ^ v868;
      v871 = (24670 * __ROR4__(v870 - 133239679, 1) - __ROR4__(v870, 6)) ^ v869;
      v872 = (__ROL4__(v871, 14) + 2033 * __ROL4__(v871 - 1419157410, 3)) ^ v870;
      v873 = (4991 * __ROL4__(v872 - 1419157410, 15) - __ROR4__(v872, 14)) ^ v871;
      v874 = (v873 >> 3) ^ (43881 * (v873 ^ 0x605E)) ^ v872;
      v1366 = v842 ^ v874;
      v842 = v851;
      v875 = v841 ^ __ROL4__(v874, 2) ^ (24670 * __ROL4__(v874 ^ 0x7F1137F, 4));
      v841 = v849;
      v1368 = v875 ^ v873;
      *(v843 - 4) = v875 ^ v873;
      v1368 = __ROR4__(v1368, 8);
      *v843 = v1366;
      v843 += 8;
      v1366 = __ROR4__(v1366, 8);
      *(v843 - 13) = v1368;
      v1368 = __ROR4__(v1368, 8);
      *(v843 - 9) = v1366;
      v1366 = __ROR4__(v1366, 8);
      *(v843 - 14) = v1368;
      v1368 = __ROR4__(v1368, 8);
      *(v843 - 10) = v1366;
      v1366 = __ROR4__(v1366, 8);
      *(v843 - 15) = v1368;
      *(v843 - 11) = v1366;
      v840 = __ROR4__(v1368, 8);
      v839 = __ROR4__(v1366, 8);
      v1368 = v840;
      v1366 = v839;
      --v845;
    }
    while ( v845 );
    v876 = v1314;
    v142 = 0LL;
    v877 = v1296;
    v878 = 0LL;
    v85 = v1294;
    v879 = v1314;
    v880 = v1397;
    do
      v877 ^= *((_BYTE *)v1397 + v878++);
    while ( v878 < 0x338 );
    if ( v877 == 64LL )
    {
      v1467 = (LPCWSTR)v1397;
      v880 = 0LL;
      v1563 = 824LL;
    }
    else
    {
      v879 = -1073425151;
    }
    if ( v880 )
      MemoryFree(v880);
    if ( v879 >= 0 )
    {
      v938 = v1467;
      *((_BYTE *)v1467 + v1563 - 1) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( !*(_BYTE *)v938 )
        goto LABEL_1282;
      v939 = v1314;
      while ( 1 )
      {
        v940 = v938;
        v941 = -1LL;
        do
          ++v941;
        while ( v938[v941] );
        v942 = &v938[v941];
        v943 = (char *)&WARBIRD::g_arModuleInfo + 24 * v939;
        if ( !GetModuleHandleExW(0, v940, (HMODULE *)v943) )
          break;
        v876 = 0;
        if ( **(_WORD **)v943 == 23117
          && (v944 = *(int *)(*(_QWORD *)v943 + 60LL), (unsigned int)v944 < 0x10000000)
          && (v945 = *(_QWORD *)v943 + v944, v945 >= *(_QWORD *)v943)
          && *(_DWORD *)v945 == 17744 )
        {
          if ( ((*(_WORD *)(v945 + 24) - 267) & 0xFEFF) != 0 )
          {
            v876 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v943 + 12) = *(_QWORD *)(v945 + 136);
            *((_DWORD *)v943 + 2) = *(_DWORD *)(v945 + 80);
          }
        }
        else
        {
          v876 = -1073741701;
        }
        v946 = *(_DWORD *)(v942 + 1);
        v938 = v942 + 3;
        for ( jj = 0; jj < v946; ++jj )
        {
          v948 = (const CHAR *)v938;
          v949 = -1LL;
          do
            ++v949;
          while ( *((_BYTE *)v938 + v949) );
          v938 = (LPCWSTR)((char *)v938 + v949 + 1);
          if ( v876 >= 0 )
          {
            v950 = (void **)GetProcAddress(*(HMODULE *)v943, v948);
            if ( !v950 )
            {
              v142 = 0LL;
              goto LABEL_1282;
            }
            (&WARBIRD::g_FuncAddress)[v1307] = v950;
          }
          ++v1307;
        }
        ++v939;
        v142 = 0LL;
        if ( !*(_BYTE *)v938 )
          goto LABEL_1282;
      }
    }
  }
  v876 = -1073741702;
LABEL_1282:
  if ( v1467 != (LPCWSTR)v142 )
  {
    v951 = GetProcessHeap();
    HeapFree(v951, 0, (LPVOID)v1467);
  }
  if ( v876 >= 0 )
  {
    v837 = g_WarbirdSecureFunctionsRefCount;
LABEL_1291:
    g_WarbirdSecureFunctionsRefCount = v837 + 1;
    goto LABEL_1292;
  }
  v952 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v953 = 4LL;
  do
  {
    if ( *v952 )
      FreeLibrary(*v952);
    v952 += 3;
    --v953;
  }
  while ( v953 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
LABEL_1292:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v142);
  v1723[0] = (_DWORD)v1386;
  v1723[12] = v1349;
  v1722 = 1;
  v1723[4] = -1721306479;
  v1723[2] = 1;
  v1723[8] = 1;
  v1723[6] = 1;
  v1723[10] = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_14008C0D0)(0LL, 8225LL, 4LL, &v1722);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v954 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v954 == 1 )
    {
      v955 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v956 = 4LL;
      do
      {
        if ( *v955 )
          FreeLibrary(*v955);
        v955 += 3;
        --v956;
      }
      while ( v956 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v142);
  off_14008C160[0](0LL, (int)v1380);
  v1381 = v1408;
LABEL_1302:
  SH<void *,SH_HANDLE>::Reset(&v1598);
  if ( v1387 == (_DWORD)v142 )
    goto LABEL_1361;
  v1372 = 0LL;
  v1373 = 0LL;
  v957 = (void *)v142;
  v1460 = 0LL;
  v1461 = 0LL;
  v1599 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v1388 = 0;
  v1564 = 160LL;
  v958 = GetProcessHeap();
  v959 = HeapAlloc(v958, 8u, 0xA0uLL);
  v960 = v959;
  if ( !v959 )
    goto LABEL_1352;
  memcpy_0(v959, v1599, v1564);
  v961 = (unsigned int)v1564;
  v957 = v960;
  v1321 = v960;
  v1565 = 8LL;
  v1600 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v962 = GetProcessHeap();
  v963 = HeapAlloc(v962, 8u, 8uLL);
  v964 = v963;
  if ( !v963 )
    goto LABEL_1352;
  memcpy_0(v963, v1600, v1565);
  v965 = v1565;
  v142 = (__int64)v964;
  v1349 = (__int64)v964;
  v1601 = __rdtsc();
  v1383 = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v1485) < 0 )
    goto LABEL_1329;
  v1431 = v1485;
  if ( (int)RtlUIntAdd(0LL, v1485, &v1383) < 0 )
    goto LABEL_1329;
  if ( (int)RtlUIntAdd(v966, (unsigned int)v961, &v1486) < 0 )
    goto LABEL_1329;
  v1431 = v1486;
  v967 = RtlUIntAdd(v1383, v1486, &v1383);
  if ( (v969 | v967) < 0 )
    goto LABEL_1329;
  if ( (int)RtlUIntAdd(v968, v965, &v1504) < 0 )
    goto LABEL_1329;
  v1431 = v1504;
  v970 = RtlUIntAdd(v1383, v1504, &v1383);
  if ( (v972 | v970) < 0 )
    goto LABEL_1329;
  if ( (int)RtlUIntAdd(v971, 8LL, &v1487) < 0 )
    goto LABEL_1329;
  v1431 = v1487;
  v973 = RtlUIntAdd(v1383, v1487, &v1383);
  if ( (v974 | v973) < 0 )
    goto LABEL_1329;
  HIDWORD(v1372) = v1383;
  v975 = v1383;
  v976 = GetProcessHeap();
  v977 = (unsigned int *)HeapAlloc(v976, 8u, v975);
  v978 = v977;
  if ( !v977 )
    goto LABEL_1329;
  v1373 = v977;
  LODWORD(v1372) = 0;
  v1488 = 4;
  if ( (int)RtlULongLongAdd(v977, 4LL, &v1636) < 0 || v978 + 2 > (unsigned int *)((char *)v978 + HIDWORD(v1372)) )
    goto LABEL_1329;
  v981 = v1636;
  *v978 = v979;
  *v981 = v1488;
  v982 = v1372 + 1;
  LODWORD(v1372) = v1372 + 1;
  if ( !(_DWORD)v961 )
  {
    v986 = 1;
    v991 = -1073741811;
    goto LABEL_1331;
  }
  if ( v1373 != v980 )
  {
    v987 = (unsigned int *)v1373;
    v1532 = (unsigned int *)v1373;
    if ( v982 )
    {
      while ( (int)RtlUIntAdd(4LL, *v987, &v1490) >= 0 )
      {
        v1491 = v1490;
        if ( (int)RtlULongLongAdd(v988, v1490, &v1532) < 0 )
          goto LABEL_1329;
        v987 = v1532;
        if ( v989 + 1 >= v982 )
          goto LABEL_1325;
      }
      goto LABEL_1351;
    }
LABEL_1325:
    v991 = RtlULongLongAdd(v987, 4LL, &v1637);
    if ( v991 >= 0 )
    {
      if ( (char *)v990 + v961 + 4 > (char *)v1373 + HIDWORD(v1372) )
      {
        v957 = v960;
        v142 = (__int64)v964;
        goto LABEL_1352;
      }
      v992 = v1637;
      *v990 = v961;
      memcpy_0(v992, v960, v961);
      v986 = 1;
      v982 = v1372 + 1;
      LODWORD(v1372) = v1372 + 1;
LABEL_1331:
      v983 = 0LL;
      v65 = v991 < 0;
      v142 = (__int64)v964;
      if ( v65 )
        goto LABEL_1351;
      v985 = 4LL;
LABEL_1333:
      if ( v965 )
      {
        if ( !v1373 )
        {
          if ( (int)RtlUIntAdd((unsigned int)v985, v965, &v1492) < 0 )
            goto LABEL_1351;
          v1494 = v1492;
          if ( (int)RtlUIntAdd(HIDWORD(v1372), v1492, (char *)&v1372 + 4) < 0 )
            goto LABEL_1351;
          v982 = v986 + v1372;
          LODWORD(v1372) = v986 + v1372;
LABEL_1348:
          v1602 = v1601;
          if ( v1373 )
          {
            v1008 = (unsigned int *)v1373;
            v1534 = (unsigned int *)v1373;
            if ( v982 )
            {
              while ( (int)RtlUIntAdd((unsigned int)v993, *v1008, &v1496) >= 0 )
              {
                v1497 = v1496;
                if ( (int)RtlULongLongAdd(v1009, v1496, &v1534) < 0 )
                  break;
                v1008 = v1534;
                if ( v986 + v1010 >= v982 )
                  goto LABEL_1366;
              }
              goto LABEL_1351;
            }
LABEL_1366:
            if ( (int)RtlULongLongAdd(v1008, v993, v1628) < 0 || v1011 + 3 > (_DWORD *)((char *)v1373 + HIDWORD(v1372)) )
              goto LABEL_1351;
            v1012 = (unsigned __int64 *)v1628[0];
            *v1011 = 8;
            *v1012 = v1602;
          }
          else
          {
            if ( (int)RtlUIntAdd((unsigned int)v993, 8LL, &v1495) < 0 )
              goto LABEL_1351;
            v1497 = v1495;
            if ( (int)RtlUIntAdd(HIDWORD(v1372), v1495, (char *)&v1372 + 4) < 0 )
              goto LABEL_1351;
          }
          LODWORD(v1372) = v986 + v1372;
          if ( (int)RtlUIntAdd(v1000, v1000, &v1498) < 0 )
            goto LABEL_1351;
          v1014 = v1498;
          v1500 = v1498;
          v1445 = v1498;
          if ( (int)RtlUIntAdd(v1013, 8LL, &v1499) < 0 )
            goto LABEL_1351;
          v1500 = v1499;
          if ( (int)RtlUIntAdd(v1014, v1499, &v1445) < 0 )
            goto LABEL_1351;
          v1015 = 0LL;
          v1357 = 0LL;
          v1016 = 0;
          v1470 = 0LL;
          v1404 = 0LL;
          v1017 = 0LL;
          LODWORD(v1350) = 0;
          v1359 = 0LL;
          v1382 = 0;
          v1380 = 0LL;
          v1408 = 0LL;
          v1435 = 0;
          v1566 = __rdtsc();
          v1395 = 8;
          v1018 = RtlUIntAdd(8LL, HIDWORD(v1372), &v1395);
          if ( v1018 >= 0 )
          {
            v1019 = (v1395 + 7) & 0xFFFFFFF8;
            if ( v1019 >= v1395 )
            {
              v1395 = (v1395 + 7) & 0xFFFFFFF8;
              v1020 = v1019;
              v1021 = GetProcessHeap();
              v1022 = HeapAlloc(v1021, 8u, v1020);
              if ( v1022 )
              {
                v1468 = v1022;
                *v1022 = v1372;
                v1018 = RtlULongLongAdd(v1022, 4LL, &v1468);
                if ( v1018 >= 0 )
                {
                  v1024 = v1468;
                  *(_DWORD *)v1468 = HIDWORD(v1372);
                  v1018 = RtlULongLongAdd(v1024, v1023, &v1468);
                  if ( v1018 >= 0 )
                  {
                    *(_QWORD *)((char *)v1022 + v1395 - 8) = v1566;
                    memcpy_0(v1468, v1373, HIDWORD(v1372));
                    v1016 = v1395;
                    v1015 = (SIZE_T)v1022;
                    v1357 = v1022;
                    v1022 = 0LL;
                  }
                }
                if ( v1022 )
                {
                  v1025 = GetProcessHeap();
                  HeapFree(v1025, 0, v1022);
                }
              }
              else
              {
                v1018 = -1073741801;
              }
            }
            else
            {
              v1018 = -1073741675;
            }
          }
          v1026 = v1018 | 0x10000000;
          if ( v1026 < 0 )
          {
LABEL_1503:
            v1136 = v1357;
            if ( v1357 )
            {
              v1137 = GetProcessHeap();
              HeapFree(v1137, 0, v1136);
            }
            v1138 = v1470;
            if ( v1470 )
            {
              v1139 = (void *)*((_QWORD *)v1470 + 1);
              if ( v1139 )
              {
                v1140 = GetProcessHeap();
                HeapFree(v1140, 0, v1139);
                v1138[1] = 0LL;
              }
              v1141 = (void *)v1138[3];
              if ( v1141 )
              {
                v1142 = GetProcessHeap();
                HeapFree(v1142, 0, v1141);
                v1138[3] = 0LL;
              }
              v983 = (_QWORD *)v1138[5];
              if ( v983 )
              {
                v1143 = GetProcessHeap();
                HeapFree(v1143, 0, v983);
                v983 = 0LL;
                v1138[5] = 0LL;
              }
              v1267 = GetProcessHeap();
              HeapFree(v1267, 0, v1138);
              v1470 = v983;
            }
            v1268 = v1404;
            if ( v1404 )
            {
              v1269 = GetProcessHeap();
              HeapFree(v1269, 0, v1268);
            }
            v1270 = v1359;
            if ( v1359 )
            {
              v1271 = GetProcessHeap();
              HeapFree(v1271, 0, v1270);
            }
            if ( v1017 )
            {
              v1272 = (void *)v1017[1];
              if ( v1272 )
              {
                v1273 = GetProcessHeap();
                HeapFree(v1273, 0, v1272);
                v1017[1] = v983;
              }
              v1274 = (void *)v1017[3];
              if ( v1274 )
              {
                v1275 = GetProcessHeap();
                HeapFree(v1275, 0, v1274);
                v1017[3] = v983;
              }
              v1276 = (void *)v1017[5];
              if ( v1276 )
              {
                v1277 = GetProcessHeap();
                HeapFree(v1277, 0, v1276);
                v1017[5] = v983;
              }
              v1278 = GetProcessHeap();
              HeapFree(v1278, 0, v1017);
            }
            v1279 = v1408;
            if ( v1408 )
            {
              v1280 = GetProcessHeap();
              HeapFree(v1280, 0, v1279);
            }
            if ( v1026 >= 0 )
            {
              if ( (_DWORD)v1460 )
              {
                v1281 = (unsigned int *)v1461;
                if ( v1461 )
                {
                  v1536 = v1461;
                  if ( (int)RtlULongLongAdd(v1461, 4LL, &v1536) >= 0 )
                  {
                    v1285 = v1536;
                    v1596 = v1283;
                    if ( !v1283 )
                      v1285 = v983;
                    v1536 = v1285;
                    v1628[1] = v1285;
                    if ( v1283 == (_DWORD)v1284 )
                    {
                      v1388 = *v1285;
                      if ( v1388 >= 0 && v1282 > 1 )
                      {
                        for ( kk = v1281;
                              (int)RtlULongLongAdd(v1281, v1284, &kk) >= 0 && (int)RtlULongLongAdd(kk, *v1281, &kk) >= 0;
                              v1281 = kk )
                        {
                          if ( v1286 != -1 )
                          {
                            v1287 = *kk;
                            if ( (int)RtlULongLongAdd(kk, v1284, &kk) >= 0 )
                            {
                              v1288 = kk;
                              v1615 = v1287;
                              if ( !v1287 )
                                v1288 = (unsigned int *)v983;
                              kk = v1288;
                              v1628[2] = v1288;
                              if ( v1287 == 8 )
                                v1627 = *(_QWORD *)v1288;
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
            v142 = v1349;
            goto LABEL_1351;
          }
          v1604 = 0LL;
          v1605 = 0LL;
          v1606 = 0LL;
          v1607 = 0LL;
          v1535 = 0LL;
          v1603 = 0LL;
          if ( v1015 )
          {
            v1028 = v1016;
            v1374 = (void *)v1016;
            if ( v1016
              && (v1029 = WlSecureDesktop_midl_user_allocate(v1016 + 8LL), v1385 = v1029, (v1030 = (char *)v1029) != 0LL) )
            {
              v1031 = 0;
              v1032 = 0LL;
              v1297 = 0;
              if ( v1028 )
              {
                do
                {
                  v1031 ^= *(_BYTE *)(v1032 + v1015);
                  ++v1032;
                }
                while ( v1032 < v1028 );
                v1297 = v1031;
              }
              v1356 = 0;
              v1680 = 0xC81ECB17B1B54A58uLL;
              v1033 = -1;
              v1348 = -1;
              v1309 = 0;
              v1034 = (unsigned __int8 *)v1015;
              v1340 = 0;
              v1035 = (_BYTE *)v1029;
              v1036 = 0;
              v1037 = v1028 & 7;
              if ( (v1028 & 7) != 0 )
              {
                v1340 = 0;
                v1038 = 0;
                v1039 = 0;
                v1040 = 56;
                do
                {
                  v1041 = *v1034;
                  v1397 = v1034 + 1;
                  if ( v1039 >= 4 )
                  {
                    v1042 = v1340;
                    v1038 |= v1041 << v1040;
                  }
                  else
                  {
                    v1042 = (v1041 << (v1040 - 32)) | v1340;
                    v1340 = v1042;
                  }
                  ++v1039;
                  v1040 -= 8;
                  v1034 = (unsigned __int8 *)v1397;
                }
                while ( v1039 < v1037 );
                v85 = v1294;
                v1309 = v1038;
                v1036 = v1042 ^ 0xB17A307A;
                v1043 = v1038 ^ 0x42F6B18D;
                v1356 = v1042 ^ 0xB17A307A;
                v1044 = 0;
                v1348 = v1038 ^ 0x42F6B18D;
                if ( (v1028 & 7) != 0 )
                {
                  do
                  {
                    if ( v1044 >= 4 )
                    {
                      v1043 = __ROL4__(v1043, 8);
                      *v1035 = v1043;
                    }
                    else
                    {
                      v1036 = __ROL4__(v1036, 8);
                      *v1035 = v1036;
                    }
                    ++v1044;
                    ++v1035;
                  }
                  while ( v1044 < v1037 );
                  v1036 = v1356;
                  v1017 = 0LL;
                  v1043 = v1348;
                }
                v1045 = v1037 - 4;
                if ( v1045 <= 0 )
                {
                  v1348 = 0;
                  v1033 = 0;
                  if ( v1045 < 0 )
                  {
                    v1036 = v1036 >> (-8 * v1045) << (-8 * v1045);
                    v1356 = v1036;
                  }
                }
                else
                {
                  v1033 = v1043 >> (8 * (4 - v1045)) << (8 * (4 - v1045));
                  v1348 = v1033;
                }
              }
              v1046 = v1028 >> 3;
              if ( v1028 >> 3 )
              {
                v1047 = v1035 + 7;
                v1048 = WORD2(v1680);
                v1049 = v1034 + 2;
                v1050 = v1309;
                v1051 = v1340;
                v1052 = HIWORD(HIDWORD(v1680));
                do
                {
                  v1053 = *(v1049 - 1) | (*(v1049 - 2) << 8);
                  v1054 = v1049[2] << 8;
                  v1055 = *v1049;
                  v1049 += 8;
                  v1056 = *(v1049 - 7) | ((v1055 | (v1053 << 8)) << 8);
                  v1057 = *(v1049 - 3) | ((*(v1049 - 4) | ((*(v1049 - 5) | v1054) << 8)) << 8);
                  v1058 = v1057 ^ v1033;
                  v1059 = HIDWORD(v1680) ^ v1036 ^ v1056 ^ (v1058 - 19032);
                  v1060 = (__ROR4__(v1059, 7) + WORD1(v1680) * __ROR4__(v1036 ^ v1056 ^ (v1058 - 19032), 15)) ^ v1058;
                  v1061 = (v1048 * __ROR4__(v1060 - 1313519016, 9) - __ROR4__(v1060, 10)) ^ v1059;
                  v1062 = (__ROL4__(v1061, 5) + v1052 * __ROL4__(v1048 ^ v1061, 4)) ^ v1060;
                  v1063 = (HIDWORD(v1680) - (v1062 ^ 0xB1B54A58)) ^ v1061;
                  v1064 = (WORD1(v1680) * (v1063 - 19032) - (v1063 >> 6)) ^ v1062;
                  v1065 = (19032 * (v1048 ^ __ROR4__(v1064, 15))) ^ v1063;
                  v1066 = (v1048 * (v1052 + __ROR4__(~v1065, 3))) ^ v1064;
                  v1067 = (v1066 - HIDWORD(v1680) - 19032) ^ v1065;
                  v1068 = (WORD1(v1680) * (v1052 ^ v1067)) ^ __ROR4__(v1067, 10) ^ v1066;
                  v1069 = __ROR4__(v1068, 3) ^ (v1048 * __ROL4__(v1068 ^ 0x4A58, 6)) ^ v1067;
                  v1070 = (19032 * (__ROR4__(v1069, 15) - v1052)) ^ v1068;
                  v1071 = (v1070 >> 15) ^ (19032 * __ROL4__(v1070 - v1048, 3)) ^ (v1070 >> 1) ^ (19032 * (v1052 ^ v1070)) ^ v1069;
                  v1072 = (WORD1(v1680) * (v1071 - v1048) - (v1071 >> 13)) ^ v1070;
                  v1073 = __ROR4__(v1072, 11) ^ (v1048 * __ROR4__(-1313519016 - v1072, 9)) ^ v1071;
                  v1074 = (v1073 - v1052 + 1313519016) ^ v1072;
                  v1075 = (19032 * (WORD1(v1680) ^ v1074) - __ROR4__(v1074, 7)) ^ v1073;
                  v1076 = (WORD1(v1680) * __ROL4__(v1052 ^ v1075, 4) - __ROR4__(v1075, 16)) ^ v1074;
                  v1077 = (__ROR4__(v1076, 4) + v1048 * __ROR4__(-1313519016 - v1076, 10)) ^ v1075;
                  v1078 = __ROR4__(v1077, 9) ^ (v1052 * __ROR4__(v1077 + 1313519016, 4)) ^ v1076;
                  v1079 = (19032 * __ROL4__(HIDWORD(v1680) ^ v1078, 8) - __ROL4__(v1078, 2)) ^ v1077;
                  v1080 = (WORD1(v1680) * __ROR4__(HIDWORD(v1680) - v1079, 11) - __ROR4__(v1079, 12)) ^ v1078;
                  v1081 = (v1080 >> 8) ^ (v1048 * (WORD1(v1680) ^ v1080)) ^ v1079;
                  v1356 = v1051 ^ v1081;
                  v1051 = v1056;
                  v1348 = v1081 ^ v1080 ^ v1050 ^ HIDWORD(v1680) ^ 0xB1B54A58;
                  v1050 = v1057;
                  *(v1047 - 4) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *v1047 = v1348;
                  v1047 += 8;
                  v1348 = __ROR4__(v1348, 8);
                  *(v1047 - 13) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *(v1047 - 9) = v1348;
                  v1348 = __ROR4__(v1348, 8);
                  *(v1047 - 14) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *(v1047 - 10) = v1348;
                  v1348 = __ROR4__(v1348, 8);
                  *(v1047 - 15) = v1356;
                  *(v1047 - 11) = v1348;
                  v1036 = __ROR4__(v1356, 8);
                  v1033 = __ROR4__(v1348, 8);
                  v1356 = v1036;
                  v1348 = v1033;
                  --v1046;
                }
                while ( v1046 );
                v1017 = v1380;
                v1031 = v1297;
                v983 = v1380;
                v85 = v1294;
                v1028 = (unsigned __int64)v1374;
                v1030 = (char *)v1385;
              }
              v1082 = v1028 + 8;
              *(_QWORD *)&v1030[v1028] = v1031;
              v1535 = v1030;
              v1603 = (char *)(v1028 + 8);
              v1604 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v1605 = 8LL;
              v1607 = 160LL;
              v1606 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v1083 = GetProcessHeap();
              v1084 = HeapAlloc(v1083, 8u, 0x30uLL);
              v1085 = v1084;
              if ( v1084 )
              {
                *v1084 = v1082;
                v1086 = GetProcessHeap();
                v1087 = HeapAlloc(v1086, 8u, v1082);
                if ( v1087
                  && (*((_QWORD *)v1085 + 1) = v1087,
                      memcpy_0(v1087, v1030, v1082),
                      v1085[4] = 160,
                      v1088 = GetProcessHeap(),
                      (v1089 = HeapAlloc(v1088, 8u, 0xA0uLL)) != 0LL) )
                {
                  *((_QWORD *)v1085 + 3) = v1089;
                  *v1089 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v1089[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v1089[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v1089[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v1089[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v1089[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v1089[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v1089[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v1089[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v1089[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  v1085[8] = 8;
                  v1090 = GetProcessHeap();
                  v1091 = HeapAlloc(v1090, 8u, 8uLL);
                  LODWORD(v1015) = 0;
                  if ( v1091 )
                  {
                    *((_QWORD *)v1085 + 5) = v1091;
                    v983 = v1085;
                    *v1091 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v1027 = 0;
                    v1085 = 0LL;
                  }
                  else
                  {
                    v1027 = -1073741801;
                  }
                }
                else
                {
                  v1027 = -1073741801;
                  LODWORD(v1015) = 0;
                }
                if ( v1085 )
                {
                  v1092 = (void *)*((_QWORD *)v1085 + 1);
                  if ( v1092 )
                  {
                    v1093 = GetProcessHeap();
                    HeapFree(v1093, 0, v1092);
                    *((_QWORD *)v1085 + 1) = 0LL;
                  }
                  v1094 = (void *)*((_QWORD *)v1085 + 3);
                  if ( v1094 )
                  {
                    v1095 = GetProcessHeap();
                    HeapFree(v1095, 0, v1094);
                    *((_QWORD *)v1085 + 3) = 0LL;
                  }
                  v1096 = (void *)*((_QWORD *)v1085 + 5);
                  if ( v1096 )
                  {
                    v1097 = GetProcessHeap();
                    HeapFree(v1097, 0, v1096);
                    *((_QWORD *)v1085 + 5) = 0LL;
                  }
                  v1098 = GetProcessHeap();
                  HeapFree(v1098, 0, v1085);
                }
              }
              else
              {
                v1027 = -1073741801;
                LODWORD(v1015) = 0;
              }
              if ( v1027 >= 0 )
              {
                v1470 = v983;
                v983 = 0LL;
              }
            }
            else
            {
              v1027 = -1073741823;
              LODWORD(v1015) = 0;
            }
            v1099 = v1535;
            if ( v1535 )
            {
              v1100 = GetProcessHeap();
              HeapFree(v1100, 0, v1099);
              v1535 = 0LL;
            }
            if ( v983 )
            {
              v1101 = (void *)v983[1];
              if ( v1101 )
              {
                v1102 = GetProcessHeap();
                HeapFree(v1102, 0, v1101);
                v983[1] = 0LL;
              }
              v1103 = (void *)v983[3];
              if ( v1103 )
              {
                v1104 = GetProcessHeap();
                HeapFree(v1104, 0, v1103);
                v983[3] = 0LL;
              }
              v1105 = (void *)v983[5];
              if ( v1105 )
              {
                v1106 = GetProcessHeap();
                HeapFree(v1106, 0, v1105);
                v983[5] = 0LL;
              }
              v1107 = GetProcessHeap();
              HeapFree(v1107, 0, v983);
            }
          }
          else
          {
            v1027 = -1073741811;
          }
          v1026 = v1027 | 0x10000000;
          if ( v1026 >= 0 )
          {
            v1108 = (const void **)v1470;
            v1378 = 4;
            v1109 = RtlUIntAdd(4LL, *(unsigned int *)v1470, &v1378);
            if ( v1109 < 0
              || (v1109 = RtlUIntAdd(v1378, 4LL, &v1378), v1109 < 0)
              || (v1109 = RtlUIntAdd(v1378, *((unsigned int *)v1108 + 4), &v1378), v1109 < 0)
              || (v1109 = RtlUIntAdd(v1378, 4LL, &v1378), v1109 < 0) )
            {
              v1110 = v1433;
            }
            else
            {
              v1109 = RtlUIntAdd(v1378, *((unsigned int *)v1108 + 8), &v1378);
              v1110 = v1433;
              if ( v1109 >= 0 )
                v1110 = v1378;
              v1433 = v1110;
            }
            if ( v1109 >= 0 )
            {
              v1111 = v1110;
              v1112 = GetProcessHeap();
              v1113 = HeapAlloc(v1112, 8u, v1111);
              if ( v1113 )
              {
                *v1113 = *(_DWORD *)v1108;
                v1391 = v1113;
                v1109 = RtlULongLongAdd(v1113, 4LL, &v1391);
                if ( v1109 >= 0 )
                {
                  memcpy_0(v1391, v1108[1], *(unsigned int *)v1108);
                  v1109 = RtlULongLongAdd(v1391, *(unsigned int *)v1108, &v1391);
                  if ( v1109 >= 0 )
                  {
                    v1114 = v1391;
                    *(_DWORD *)v1391 = *((_DWORD *)v1108 + 4);
                    v1109 = RtlULongLongAdd(v1114, 4LL, &v1391);
                    if ( v1109 >= 0 )
                    {
                      memcpy_0(v1391, v1108[3], *((unsigned int *)v1108 + 4));
                      v1109 = RtlULongLongAdd(v1391, *((unsigned int *)v1108 + 4), &v1391);
                      if ( v1109 >= 0 )
                      {
                        v1115 = v1391;
                        *(_DWORD *)v1391 = *((_DWORD *)v1108 + 8);
                        v1109 = RtlULongLongAdd(v1115, 4LL, &v1391);
                        if ( v1109 >= 0 )
                        {
                          memcpy_0(v1391, v1108[5], *((unsigned int *)v1108 + 8));
                          v1109 = RtlULongLongAdd(v1391, *((unsigned int *)v1108 + 8), &v1391);
                          if ( v1109 >= 0 )
                          {
                            v1404 = v1113;
                            v1113 = 0LL;
                            LODWORD(v1350) = v1433;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v1113 )
                {
                  v1116 = GetProcessHeap();
                  HeapFree(v1116, 0, v1113);
                }
              }
              else
              {
                v1109 = -1073741801;
              }
            }
            v1026 = v1109 | 0x10000000;
            if ( v1026 >= 0 )
            {
              v1608 = 0LL;
              v1501 = 0;
              v1609 = 0LL;
              v1502 = 0;
              v1434 = 8;
              v1117 = RtlUIntAdd(8LL, v1445, &v1434);
              v1026 = v1117 | 0x10000000;
              if ( v1117 >= 0 )
              {
                v1119 = (v1434 + 7) & 0xFFFFFFF8;
                if ( v1119 >= v1434 )
                {
                  v1446 = (v1434 + 7) & 0xFFFFFFF8;
                  v1120 = RtlUIntAdd(v1119, v1118, &v1446);
                  v1121 = v1447;
                  v1026 = v1120;
                  if ( v1120 >= 0 )
                    v1121 = v1446;
                  v1447 = v1121;
                }
                else
                {
                  v1026 = -1073741675;
                }
                if ( v1026 >= 0 )
                {
                  if ( v1373 && (unsigned int)v1372 > 1 )
                  {
                    v1122 = (unsigned int *)v1373;
                    v1123 = 0;
                    v1422 = (unsigned int *)v1373;
                    while ( 1 )
                    {
                      v1124 = *v1122;
                      v1026 = RtlULongLongAdd(v1122, 4LL, &v1422);
                      if ( v1026 < 0 )
                        break;
                      v1026 = RtlULongLongAdd(v1422, v1124, &v1422);
                      if ( v1026 < 0 )
                        break;
                      v1122 = v1422;
                      if ( ++v1123 )
                      {
                        v1125 = *v1422;
                        v1026 = RtlULongLongAdd(v1422, 4LL, &v1422);
                        if ( v1026 >= 0 )
                        {
                          v1126 = v1422;
                          v1501 = v1125;
                          if ( !v1125 )
                            v1126 = 0LL;
                          v1422 = v1126;
                          v1608 = v1126;
                        }
                        break;
                      }
                    }
                    if ( v1026 >= 0 )
                    {
                      if ( (unsigned int)v1372 > 2 )
                      {
                        v1127 = (unsigned int *)v1373;
                        v1128 = 0;
                        v1419 = (unsigned int *)v1373;
                        while ( 1 )
                        {
                          v1129 = *v1127;
                          v1026 = RtlULongLongAdd(v1127, 4LL, &v1419);
                          if ( v1026 < 0 )
                            break;
                          v1026 = RtlULongLongAdd(v1419, v1129, &v1419);
                          if ( v1026 < 0 )
                            break;
                          v1127 = v1419;
                          if ( (unsigned int)++v1128 >= 2 )
                          {
                            v1131 = *v1419;
                            v1026 = RtlULongLongAdd(v1419, 4LL, &v1419);
                            if ( v1026 >= 0 )
                            {
                              v1132 = v1419;
                              v1502 = v1131;
                              if ( !v1131 )
                                v1132 = 0LL;
                              v1419 = v1132;
                              v1609 = v1132;
                            }
                            break;
                          }
                        }
                        if ( v1026 >= 0 )
                        {
                          v1379 = 4;
                          v1026 = RtlUIntAdd(4LL, v1130, &v1379);
                          if ( v1026 < 0
                            || (v1026 = RtlUIntAdd(v1379, 4LL, &v1379), v1026 < 0)
                            || (v1026 = RtlUIntAdd(v1379, v1133, &v1379), v1026 < 0)
                            || (v1026 = RtlUIntAdd(v1379, 4LL, &v1379), v1026 < 0) )
                          {
                            v1135 = v1448;
                          }
                          else
                          {
                            v1026 = RtlUIntAdd(v1379, v1134, &v1379);
                            v1135 = v1448;
                            if ( v1026 >= 0 )
                              v1135 = v1379;
                            v1448 = v1135;
                          }
                          if ( v1026 >= 0 )
                          {
                            if ( v1135 > 0x400000 )
                            {
                              v1026 = -2147418113;
                              goto LABEL_1502;
                            }
                            v1382 = v1135;
                          }
                        }
                      }
                      else
                      {
                        v1026 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    v1026 = -1073741811;
                  }
                }
              }
              if ( v1026 < 0 )
                goto LABEL_1502;
              v1144 = v1382;
              v1145 = GetProcessHeap();
              v1146 = (unsigned __int16 *)HeapAlloc(v1145, 8u, v1144);
              if ( v1146 )
              {
                v1147 = v1146;
                v1359 = v1146;
                v1026 = 0x10000000;
              }
              else
              {
                v1147 = v1359;
                v1026 = -805306345;
              }
              if ( v1026 < 0 )
                goto LABEL_1502;
              if ( v1404 && v1147 )
              {
                v1623[0] = v1404;
                v1624 = (int)v1350;
                v1625 = v1382;
                v1623[1] = v1147;
                v1626 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v1150 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v1151 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1150)(134LL, v1623);
                  v1149 = v1382;
                  v1026 = v1151 | 0x10000000;
                  if ( v1151 >= 0 )
                    v1149 = v1625;
                  v1382 = v1149;
                }
                else
                {
                  v1148 = GetLastError();
                  v1026 = v1148;
                  if ( v1148 > 0 )
                    v1026 = (unsigned __int16)v1148 | 0x80070000;
                  if ( v1026 >= 0 )
                    v1026 = -2147467259;
                  v1149 = v1382;
                }
                if ( v1026 == -805306333 )
                {
                  v1026 = -2147024774;
                  goto LABEL_1502;
                }
                if ( v1026 < 0 )
                  goto LABEL_1502;
                v1386 = 0LL;
                v1353 = 0;
                v1403 = v1147;
                if ( v1149 < 4 )
                {
                  v1152 = -1073741762;
                  goto LABEL_1541;
                }
                v1015 = *(unsigned int *)v1147;
                v1152 = RtlULongLongAdd(v1147, 4LL, &v1403);
                if ( v1152 < 0 )
                  goto LABEL_1540;
                v1152 = RtlUIntAdd(0LL, 4LL, &v1353);
                if ( v1152 < 0 )
                  goto LABEL_1540;
                if ( v1153 - v1353 >= (unsigned int)v1015 )
                {
                  v1397 = v1403;
                  v1152 = RtlULongLongAdd(v1403, v1015, &v1403);
                  if ( v1152 < 0 )
                    goto LABEL_1540;
                  v1152 = RtlUIntAdd(v1353, (unsigned int)v1015, &v1353);
                  if ( v1152 < 0 )
                    goto LABEL_1540;
                  if ( v1154 - v1353 >= 4 )
                  {
                    v1155 = *(unsigned int *)v1403;
                    v1152 = RtlULongLongAdd(v1403, 4LL, &v1403);
                    if ( v1152 < 0 )
                      goto LABEL_1540;
                    v1152 = RtlUIntAdd(v1353, 4LL, &v1353);
                    if ( v1152 < 0 )
                      goto LABEL_1540;
                    if ( v1156 - v1353 >= (unsigned int)v1155 )
                    {
                      v1374 = v1403;
                      v1152 = RtlULongLongAdd(v1403, (unsigned int)v1155, &v1403);
                      if ( v1152 < 0 )
                        goto LABEL_1540;
                      v1152 = RtlUIntAdd(v1353, (unsigned int)v1155, &v1353);
                      if ( v1152 < 0 )
                        goto LABEL_1540;
                      if ( v1157 - v1353 >= 4 )
                      {
                        v1158 = *(unsigned int *)v1403;
                        v1152 = RtlULongLongAdd(v1403, 4LL, &v1403);
                        if ( v1152 < 0 )
                          goto LABEL_1540;
                        v1152 = RtlUIntAdd(v1353, v1159, &v1353);
                        if ( v1152 < 0 )
                          goto LABEL_1540;
                        if ( v1160 - v1353 >= (unsigned int)v1158 )
                        {
                          v1152 = RtlUIntAdd(v1353, (unsigned int)v1158, &v1353);
                          if ( v1152 < 0 )
                            goto LABEL_1540;
                          if ( v1161 == v1353 && (unsigned int)(v1015 + v1158 + v1155) + 12LL == v1161 )
                          {
                            v1162 = GetProcessHeap();
                            v1163 = HeapAlloc(v1162, 8u, 0x30uLL);
                            v1164 = v1163;
                            if ( !v1163 )
                            {
                              v1152 = -1073741801;
                              LODWORD(v1015) = 0;
LABEL_1583:
                              v1017 = v1386;
                              v1182 = 0LL;
                              if ( v1152 < 0 )
                              {
                                v1182 = v1386;
                                v1017 = 0LL;
                              }
                              v1380 = v1017;
                              if ( v1182 )
                              {
                                v1183 = (void *)v1182[1];
                                if ( v1183 )
                                {
                                  v1184 = GetProcessHeap();
                                  HeapFree(v1184, 0, v1183);
                                  v1182[1] = 0LL;
                                }
                                v1185 = (void *)v1182[3];
                                if ( v1185 )
                                {
                                  v1186 = GetProcessHeap();
                                  HeapFree(v1186, 0, v1185);
                                  v1182[3] = 0LL;
                                }
                                v1187 = (void *)v1182[5];
                                if ( v1187 )
                                {
                                  v1188 = GetProcessHeap();
                                  HeapFree(v1188, 0, v1187);
                                  v1182[5] = 0LL;
                                }
                                v1189 = GetProcessHeap();
                                HeapFree(v1189, 0, v1182);
                                v1380 = v1017;
                              }
LABEL_1541:
                              v1026 = v1152 | 0x10000000;
                              if ( v1026 < 0 )
                                goto LABEL_1502;
                              v1561 = 0LL;
                              v1440 = 0LL;
                              if ( !v1017 || (v1190 = v1017[1], (v1385 = v1190) == 0) || !*(_DWORD *)v1017 )
                              {
                                v1026 = -805306355;
                                goto LABEL_1502;
                              }
                              v1191 = *(unsigned int *)v1017 - 8LL;
                              v1386 = (LPVOID)v1191;
                              v1374 = (void *)WlSecureDesktop_midl_user_allocate(v1191);
                              v1192 = (int *)v1374;
                              if ( v1374 )
                              {
                                v1193 = (unsigned __int8 *)v1190;
                                v1194 = 0;
                                v1195 = v1374;
                                v1683 = 0x7F1137FAB69605ELL;
                                v1196 = v1191 & 7;
                                if ( (v1191 & 7) != 0 )
                                {
                                  v1354 = 0;
                                  v1345 = -1;
                                  v1197 = 0;
                                  v1198 = 0;
                                  v1410 = 0;
                                  v1199 = 56;
                                  do
                                  {
                                    v1200 = *v1193;
                                    if ( v1198 >= 4 )
                                      v1197 |= v1200 << v1199;
                                    else
                                      LODWORD(v1015) = (v1200 << (v1199 - 32)) | v1015;
                                    ++v1198;
                                    v1199 -= 8;
                                    ++v1193;
                                  }
                                  while ( v1198 < v1196 );
                                  v85 = v1294;
                                  v1017 = v1380;
                                  v1410 = v1197;
                                  v1201 = v1015 ^ 0x92F65A5;
                                  v1202 = v1197 ^ 0x699A899C;
                                  v1354 = v1015 ^ 0x92F65A5;
                                  v1345 = v1197 ^ 0x699A899C;
                                  v1203 = 0;
                                  if ( (v1191 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v1203 >= 4 )
                                      {
                                        v1202 = __ROL4__(v1202, 8);
                                        *v1195 = v1202;
                                      }
                                      else
                                      {
                                        v1201 = __ROL4__(v1201, 8);
                                        *v1195 = v1201;
                                      }
                                      ++v1203;
                                      ++v1195;
                                    }
                                    while ( v1203 < v1196 );
                                    v1201 = v1354;
                                    v1202 = v1345;
                                  }
                                  v1204 = v1196 - 4;
                                  if ( v1196 - 4 <= 0 )
                                  {
                                    v1345 = 0;
                                    v1205 = 0;
                                    if ( v1204 < 0 )
                                    {
                                      v1201 = v1201 >> (-8 * v1204) << (-8 * v1204);
                                      v1354 = v1201;
                                    }
                                  }
                                  else
                                  {
                                    v1205 = v1202 >> (8 * (4 - v1204)) << (8 * (4 - v1204));
                                    v1345 = v1205;
                                  }
                                }
                                else
                                {
                                  v1205 = 0;
                                  v1345 = 0;
                                  v1201 = 0;
                                  v1354 = 0;
                                }
                                v1206 = v1191 >> 3;
                                if ( v1191 >> 3 )
                                {
                                  v1207 = HIDWORD(v1683);
                                  v1208 = v1195 + 7;
                                  v1209 = WORD2(v1683);
                                  v1210 = HIWORD(HIDWORD(v1683));
                                  v1211 = v1193 + 2;
                                  v1212 = v1206;
                                  do
                                  {
                                    v1213 = *(v1211 - 1) | (*(v1211 - 2) << 8);
                                    v1214 = v1211[2] << 8;
                                    v1215 = *v1211;
                                    v1211 += 8;
                                    v1216 = *(v1211 - 7) | ((v1215 | (v1213 << 8)) << 8);
                                    v1217 = v1216 ^ v1201;
                                    v1218 = *(v1211 - 3) | ((*(v1211 - 4) | ((*(v1211 - 5) | v1214) << 8)) << 8);
                                    v1219 = v1205 ^ v1218 ^ v1217 ^ v1207 ^ 0xAB69605E;
                                    v1220 = (__ROL4__(v1219, 10) + v1209 * __ROL4__(v1219 + 1419157410, 5)) ^ v1217;
                                    v1221 = (WORD1(v1683) * __ROR4__(v1207 + v1220, 9) - __ROL4__(v1220, 2)) ^ v1219;
                                    v1222 = (24670 * (v1221 - v1209) - (v1221 >> 13)) ^ v1220;
                                    v1223 = (v1210 * __ROL4__(v1222 ^ WORD1(v1683), 6) - __ROL4__(v1222, 2)) ^ v1221;
                                    v1224 = (v1207 - (v1223 ^ 0xAB69605E)) ^ v1222;
                                    v1225 = (WORD1(v1683) * (v1224 ^ v1209)) ^ __ROR4__(v1224, 6) ^ v1223;
                                    v1226 = (__ROL4__(v1225, 2) + 24670 * __ROR4__(v1207 + v1225, 15)) ^ v1224;
                                    v1227 = (v1210 * __ROR4__(v1226 + 1419157410, 14) - __ROL4__(v1226, 8)) ^ v1225;
                                    v1228 = __ROR4__(v1227, 10) ^ (v1209 * __ROR4__(v1227 ^ 0xAB69605E, 12)) ^ v1226;
                                    v1229 = (v1228 >> 10) ^ (WORD1(v1683) * (v1228 ^ v1210)) ^ v1227;
                                    v1230 = (v1210 * (__ROR4__(~v1229, 5) + 24670)) ^ v1228;
                                    v1231 = v1229 ^ (v1230 - v1210) ^ 0xAB69605E;
                                    v1232 = ((v1231 >> 2) + v1209 * __ROL4__(v1231 ^ v1210, 2)) ^ v1230;
                                    v1233 = (__ROL4__(v1232, 7) + WORD1(v1683) * __ROR4__(v1232 - v1207, 6)) ^ v1231;
                                    v1234 = (24670 * (v1233 ^ v1209) + __ROR4__(v1233, 9)) ^ v1232;
                                    v1235 = (__ROL4__(v1234, 7) + v1210 * __ROL4__(v1234 ^ WORD1(v1683), 5)) ^ v1233;
                                    v1236 = v1207 ^ v1234 ^ v1235 ^ 0xAB69605E;
                                    v1237 = (v1209 * (__ROR4__(v1236, 3) - WORD1(v1683))) ^ v1235;
                                    v1238 = (24670 * __ROR4__(v1237 - v1207, 1) - __ROR4__(v1237, 6)) ^ v1236;
                                    v1239 = (__ROL4__(v1238, 14) + v1210 * __ROL4__(v1238 - 1419157410, 3)) ^ v1237;
                                    v1240 = (v1209 * __ROL4__(v1239 - 1419157410, 15) - __ROR4__(v1239, 14)) ^ v1238;
                                    v1241 = (v1240 >> 3) ^ (WORD1(v1683) * (v1240 ^ 0x605E)) ^ v1239;
                                    v1345 = v1410 ^ v1241;
                                    v1410 = v1218;
                                    v1242 = v1015 ^ __ROL4__(v1241, 2) ^ (24670 * __ROL4__(v1241 ^ v1207, 4));
                                    LODWORD(v1015) = v1216;
                                    v1354 = v1242 ^ v1240;
                                    *(v1208 - 4) = v1242 ^ v1240;
                                    v1354 = __ROR4__(v1354, 8);
                                    *v1208 = v1345;
                                    v1208 += 8;
                                    v1345 = __ROR4__(v1345, 8);
                                    *(v1208 - 13) = v1354;
                                    v1354 = __ROR4__(v1354, 8);
                                    *(v1208 - 9) = v1345;
                                    v1345 = __ROR4__(v1345, 8);
                                    *(v1208 - 14) = v1354;
                                    v1354 = __ROR4__(v1354, 8);
                                    *(v1208 - 10) = v1345;
                                    v1345 = __ROR4__(v1345, 8);
                                    *(v1208 - 15) = v1354;
                                    *(v1208 - 11) = v1345;
                                    v1201 = __ROR4__(v1354, 8);
                                    v1205 = __ROR4__(v1345, 8);
                                    v1354 = v1201;
                                    v1345 = v1205;
                                    --v1212;
                                  }
                                  while ( v1212 );
                                  v1194 = 0;
                                  v85 = v1294;
                                  v1017 = v1380;
                                  v1191 = (unsigned __int64)v1386;
                                  v1192 = (int *)v1374;
                                }
                                for ( mm = 0LL; mm < v1191; ++mm )
                                  v1194 ^= *((_BYTE *)v1192 + mm);
                                if ( v1194 == *(_QWORD *)(v1191 + v1385) )
                                {
                                  v1245 = 0;
                                  v1244 = v1192;
                                  v1440 = v1192;
                                  v1192 = 0LL;
                                  v1561 = v1191;
                                }
                                else
                                {
                                  v1244 = v1440;
                                  v1245 = -1073425151;
                                }
                                if ( v1192 )
                                {
                                  MemoryFree(v1192);
                                  v1244 = v1440;
                                }
                                if ( v1245 >= 0 )
                                {
                                  v1246 = v1561;
                                  v983 = 0LL;
                                  v1247 = v1244;
                                  v1408 = v1244;
                                  v1244 = 0LL;
                                  v1435 = v1561;
                                  v1440 = 0LL;
                                  v1026 = 0x10000000;
                                  goto LABEL_1628;
                                }
                              }
                              else
                              {
                                v1244 = v1440;
                              }
                              v1246 = v1435;
                              v1026 = -805306367;
                              v1247 = (int *)v1408;
                              v983 = 0LL;
LABEL_1628:
                              if ( v1244 )
                              {
                                v1248 = GetProcessHeap();
                                HeapFree(v1248, 0, v1244);
                                v1246 = v1435;
                                v1440 = 0LL;
                              }
                              if ( v1026 < 0 )
                                goto LABEL_1503;
                              v1396 = 0;
                              v1469 = v1247;
                              if ( v1246 >= 4 )
                              {
                                v1315 = *v1247;
                                v1249 = RtlULongLongAdd(v1247, 4LL, &v1469);
                                if ( v1249 < 0 )
                                  goto LABEL_1666;
                                v1249 = RtlUIntAdd(0LL, v1250, &v1396);
                                if ( v1249 < 0 )
                                  goto LABEL_1666;
                                if ( v1251 - v1396 >= v1252 )
                                {
                                  v1253 = *(unsigned int *)v1469;
                                  v1249 = RtlULongLongAdd(v1469, v1252, &v1469);
                                  if ( v1249 < 0 )
                                    goto LABEL_1666;
                                  v1249 = RtlUIntAdd(v1396, v1254, &v1396);
                                  if ( v1249 < 0 )
                                    goto LABEL_1666;
                                  if ( v1255 - v1396 >= (unsigned int)v1253 )
                                  {
                                    v1249 = RtlUIntAdd(v1396, (unsigned int)v1253, &v1396);
                                    if ( v1249 < 0 )
                                      goto LABEL_1666;
                                    v1257 = v1469;
                                    if ( (char *)v1247 + v1256 >= (char *)v1469 + v1253
                                      && (unsigned __int64)v1247 + v1256 - v1253 - (_QWORD)v1469 < 8 )
                                    {
                                      v1310 = 0;
                                      v1258 = 0LL;
                                      v1249 = 0;
                                      if ( !v1469 )
                                        goto LABEL_1653;
                                      v1249 = RtlULongLongAdd(v1469, (unsigned int)v1253, &v1611);
                                      if ( v1249 < 0 )
                                        goto LABEL_1661;
                                      v1260 = v1611;
                                      if ( (unsigned __int64)v1257 < v1611 )
                                      {
                                        do
                                        {
                                          v1249 = RtlULongLongAdd(v1259, 4LL, &v1612);
                                          if ( v1249 < 0 )
                                            goto LABEL_1661;
                                          if ( v1612 > v1262 )
                                            goto LABEL_1656;
                                          v1263 = RtlUIntAdd(4LL, *v1261, v1503);
                                          v1249 = v1263;
                                          if ( v1263 >= 0 )
                                            v1265 = v1503[0];
                                          v1503[1] = v1265;
                                          if ( v1263 < 0 )
                                            goto LABEL_1661;
                                          v1249 = RtlULongLongAdd(v1264, v1265, &v1613);
                                          if ( v1249 < 0 )
                                            goto LABEL_1661;
                                          v1259 = v1613;
                                          if ( v1613 > v1260 )
                                            goto LABEL_1656;
                                          ++v1310;
                                        }
                                        while ( v1613 < v1260 );
                                      }
                                      if ( v1259 == v1260 )
                                      {
LABEL_1653:
                                        if ( (_DWORD)v1253 )
                                        {
                                          v1266 = GetProcessHeap();
                                          v1258 = HeapAlloc(v1266, 8u, v1253);
                                          if ( !v1258 )
                                          {
                                            v1249 = -1073741801;
                                            goto LABEL_1661;
                                          }
                                          v1249 = 0;
                                        }
                                        if ( v1257 )
                                          memcpy_0(v1258, v1257, v1253);
                                        v1460 = __PAIR64__(v1253, v1310);
                                        v1461 = v1258;
LABEL_1661:
                                        v983 = 0LL;
                                        if ( v1249 < 0 || v1315 == (_DWORD)v1460 )
                                          goto LABEL_1666;
                                        goto LABEL_1665;
                                      }
LABEL_1656:
                                      v1249 = -1073741811;
                                      v983 = 0LL;
LABEL_1666:
                                      v1026 = v1249 | 0x10000000;
                                      goto LABEL_1503;
                                    }
                                    v983 = 0LL;
                                  }
                                }
                              }
LABEL_1665:
                              v1249 = -1073741762;
                              goto LABEL_1666;
                            }
                            v1165 = v1397;
                            if ( v1397 )
                            {
                              *(_DWORD *)v1163 = v1015;
                              v1166 = GetProcessHeap();
                              v1167 = v1015;
                              v1168 = HeapAlloc(v1166, 8u, v1015);
                              LODWORD(v1015) = 0;
                              if ( !v1168 )
                              {
LABEL_1563:
                                v1152 = -1073741801;
                                goto LABEL_1575;
                              }
                              v1164[1] = v1168;
                              memcpy_0(v1168, v1165, v1167);
                            }
                            else
                            {
                              LODWORD(v1015) = 0;
                              *(_DWORD *)v1163 = 0;
                              v1163[1] = 0LL;
                            }
                            v1169 = v1374;
                            if ( v1374 )
                            {
                              *((_DWORD *)v1164 + 4) = v1155;
                              v1170 = GetProcessHeap();
                              v1171 = HeapAlloc(v1170, 8u, v1155);
                              if ( !v1171 )
                                goto LABEL_1563;
                              v1164[3] = v1171;
                              memcpy_0(v1171, v1169, v1155);
                            }
                            else
                            {
                              *((_DWORD *)v1164 + 4) = 0;
                              v1164[3] = 0LL;
                            }
                            v1172 = v1403;
                            if ( v1403 )
                            {
                              *((_DWORD *)v1164 + 8) = v1158;
                              v1173 = GetProcessHeap();
                              v1174 = HeapAlloc(v1173, 8u, v1158);
                              if ( !v1174 )
                                goto LABEL_1563;
                              v1164[5] = v1174;
                              memcpy_0(v1174, v1172, v1158);
                            }
                            else
                            {
                              *((_DWORD *)v1164 + 8) = 0;
                              v1164[5] = 0LL;
                            }
                            v1386 = v1164;
                            v1152 = 0;
                            v1164 = 0LL;
LABEL_1575:
                            if ( v1164 )
                            {
                              v1175 = (void *)v1164[1];
                              if ( v1175 )
                              {
                                v1176 = GetProcessHeap();
                                HeapFree(v1176, 0, v1175);
                                v1164[1] = 0LL;
                              }
                              v1177 = (void *)v1164[3];
                              if ( v1177 )
                              {
                                v1178 = GetProcessHeap();
                                HeapFree(v1178, 0, v1177);
                                v1164[3] = 0LL;
                              }
                              v1179 = (void *)v1164[5];
                              if ( v1179 )
                              {
                                v1180 = GetProcessHeap();
                                HeapFree(v1180, 0, v1179);
                                v1164[5] = 0LL;
                              }
                              v1181 = GetProcessHeap();
                              HeapFree(v1181, 0, v1164);
                            }
                            goto LABEL_1583;
                          }
                        }
                      }
                    }
                  }
                }
                v1152 = -1073741762;
LABEL_1540:
                LODWORD(v1015) = 0;
                goto LABEL_1541;
              }
              v1026 = -2147024809;
            }
          }
LABEL_1502:
          v983 = 0LL;
          goto LABEL_1503;
        }
        v994 = (unsigned int *)v1373;
        v1533 = (unsigned int *)v1373;
        if ( v982 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v985, *v994, &v1493) >= 0 )
          {
            v1494 = v1493;
            if ( (int)RtlULongLongAdd(v995, v1493, &v1533) < 0 )
              break;
            v994 = v1533;
            if ( v986 + v996 >= v982 )
              goto LABEL_1342;
          }
          goto LABEL_1351;
        }
LABEL_1342:
        v997 = RtlULongLongAdd(v994, v985, &v1638);
        if ( v997 < 0 || (char *)v998 + v965 + 4 > (char *)v1373 + HIDWORD(v1372) )
          goto LABEL_1351;
        v999 = v1638;
        *v998 = v965;
        memcpy_0(v999, v964, v965);
        v982 = v1372 + 1;
        LODWORD(v1372) = v1372 + 1;
      }
      else
      {
        v997 = -1073741811;
      }
      if ( v997 < 0 )
        goto LABEL_1351;
      v986 = 1;
      v993 = 4LL;
      goto LABEL_1348;
    }
    v142 = (__int64)v964;
LABEL_1329:
    v957 = v960;
    goto LABEL_1352;
  }
  v983 = 0LL;
  if ( (int)RtlUIntAdd(v979, (unsigned int)v961, &v1489) >= 0 )
  {
    v1491 = v1489;
    if ( (int)RtlUIntAdd(HIDWORD(v1372), v1489, (char *)&v1372 + 4) >= 0 )
    {
      v986 = v984 - 3;
      v982 = v984 - 3 + v1372;
      LODWORD(v1372) = v982;
      goto LABEL_1333;
    }
  }
LABEL_1351:
  v957 = v1321;
LABEL_1352:
  v1001 = v1373;
  v1372 = 0LL;
  if ( v1373 )
  {
    v1002 = GetProcessHeap();
    HeapFree(v1002, 0, v1001);
    v1373 = 0LL;
  }
  v1003 = v1461;
  v1460 = 0LL;
  if ( v1461 )
  {
    v1004 = GetProcessHeap();
    HeapFree(v1004, 0, v1003);
    v1461 = 0LL;
  }
  if ( v957 )
  {
    v1005 = GetProcessHeap();
    HeapFree(v1005, 0, v957);
  }
  if ( v142 )
  {
    v1006 = GetProcessHeap();
    HeapFree(v1006, 0, (LPVOID)v142);
  }
  v142 = 0LL;
LABEL_1361:
  v1007 = v1449;
  v1614 = v1436;
  v1537 = v1381;
  v1408 = (LPVOID)v142;
LABEL_1705:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1289 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1289 == 1 )
    {
      v1290 = 4LL;
      v1291 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1291 )
          FreeLibrary(*v1291);
        v1291 += 3;
        --v1290;
      }
      while ( v1290 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_14006D520, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, v142);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1408);
  if ( v85 >= 0 && v1007 == 4 )
    v1450 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1537);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1537);
  v1292 = v1450;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return (unsigned int)(v1292 - 3) > 2;
}
