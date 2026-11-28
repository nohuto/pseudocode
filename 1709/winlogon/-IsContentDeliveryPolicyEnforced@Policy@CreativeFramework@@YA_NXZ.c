/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400023F0
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400054A8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x140001F78 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x140001F7C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140001FA8 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140001FCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     StringLengthWorkerW @ 0x140002370 (StringLengthWorkerW.c)
 *     RtlUIntAdd @ 0x1400023B0 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x1400023CC (RtlULongLongAdd.c)
 *     WARBIRD::GetFunctionAddress @ 0x1400051F0 (WARBIRD--GetFunctionAddress.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140008420 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140008A00 (WlSecureDesktop_midl_user_allocate.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x1400344DC (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x140034500 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     wcscmp_0 @ 0x140034CE2 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140034D20 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400690D8 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(unsigned __int64 this)
{
  int v1; // r13d
  int v2; // eax
  const WCHAR *v3; // rax
  int v4; // ecx
  char *v5; // rsi
  int v6; // r15d
  char *v7; // r14
  int v8; // r11d
  __int64 v9; // r12
  int v10; // ebx
  int v11; // eax
  int v12; // r10d
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  int v16; // r9d
  unsigned int v17; // edi
  int v18; // r11d
  unsigned int v19; // edi
  int v20; // r11d
  int v21; // edi
  unsigned int v22; // r11d
  int v23; // edi
  int v24; // r11d
  int v25; // edi
  unsigned int v26; // r11d
  int v27; // edi
  int v28; // r11d
  unsigned int v29; // r8d
  int v30; // r11d
  int v31; // r8d
  int v32; // r11d
  int v33; // r8d
  unsigned int v34; // r11d
  int v35; // r8d
  int v36; // r11d
  int v37; // r8d
  unsigned int v38; // r11d
  int v39; // r8d
  int v40; // ecx
  CreativeFramework::Policy *j; // rbx
  unsigned __int64 v42; // rax
  __m128i v43; // xmm2
  __m128i v44; // xmm1
  int FunctionAddress; // r15d
  int v46; // r12d
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  __m128i v52; // xmm1
  char i; // cl
  HMODULE *v54; // rdi
  const WCHAR *v55; // rdx
  __int64 v56; // rax
  bool v57; // zf
  char *v58; // rbx
  char *v59; // rsi
  unsigned int v60; // r14d
  unsigned int v61; // edi
  __int64 v62; // rax
  HANDLE ProcessHeap; // rax
  int v64; // r14d
  signed int v65; // ebx
  __int64 v66; // rsi
  wchar_t *v67; // rdi
  __int64 v68; // r9
  DWORD CurrentThreadId; // eax
  __int64 v70; // rsi
  wchar_t *v71; // rdi
  __int64 v72; // r9
  __int64 v73; // r14
  HLOCAL v74; // rax
  void *v75; // r12
  unsigned __int16 *v76; // rbx
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r15
  size_t v80; // r14
  HANDLE v81; // rax
  unsigned __int16 *v82; // rax
  unsigned int v83; // r12d
  __int64 v84; // rcx
  int v85; // esi
  unsigned int v86; // r10d
  unsigned int v87; // r11d
  unsigned int v88; // r10d
  int v89; // eax
  unsigned int v90; // r11d
  int v91; // edi
  int v92; // edx
  unsigned int v93; // r10d
  unsigned int v94; // r11d
  unsigned int v95; // eax
  unsigned int v96; // edi
  HANDLE v97; // rax
  _DWORD *v98; // rax
  unsigned int v99; // edi
  int *v100; // r10
  int v101; // ebx
  unsigned __int64 v102; // r10
  _DWORD *v103; // rdx
  unsigned int v104; // r9d
  unsigned int v105; // r8d
  char *v106; // rdx
  unsigned int v107; // r9d
  unsigned int v108; // r8d
  __int64 v109; // r9
  unsigned int v110; // r8d
  _DWORD *v111; // rdx
  unsigned int v112; // edi
  unsigned int v113; // r8d
  _DWORD *v114; // rdx
  unsigned int v115; // edi
  unsigned int v116; // r8d
  _DWORD *v117; // rdx
  unsigned int v118; // edi
  int v119; // eax
  unsigned int v120; // ecx
  int v121; // edi
  unsigned int v122; // r10d
  int v123; // r15d
  char *v124; // rdi
  unsigned int v125; // ebx
  unsigned int v126; // r12d
  _QWORD *v127; // r14
  int v128; // esi
  unsigned int v129; // ecx
  unsigned int v130; // edi
  HANDLE v131; // rax
  char *v132; // rax
  __int64 v133; // rdx
  void *v134; // rcx
  unsigned __int64 v135; // r12
  __int64 v136; // rax
  char *v137; // r9
  unsigned __int64 v138; // rcx
  __m128i v139; // xmm2
  __m128i v140; // xmm1
  __m128i v141; // xmm0
  __m128i v142; // xmm0
  __m128i v143; // xmm1
  __m128i v144; // xmm1
  __m128i v145; // xmm1
  __m128i v146; // xmm1
  unsigned __int8 *v147; // rbx
  int v148; // r10d
  unsigned int v149; // edx
  _BYTE *v150; // r11
  int v151; // esi
  int v152; // edi
  unsigned __int64 v153; // r15
  int v154; // r13d
  _BYTE *v155; // r11
  unsigned __int8 *v156; // rbx
  int v157; // eax
  int v158; // r9d
  int v159; // r8d
  int v160; // r9d
  int v161; // r8d
  int v162; // r10d
  unsigned int v163; // edi
  int v164; // r10d
  int v165; // edi
  int v166; // r10d
  unsigned int v167; // edi
  int v168; // r10d
  int v169; // edi
  int v170; // r10d
  int v171; // edi
  int v172; // r10d
  int v173; // edi
  unsigned int v174; // r10d
  unsigned int v175; // edi
  int v176; // r10d
  int v177; // edi
  int v178; // r10d
  int v179; // edi
  int v180; // r10d
  int v181; // edi
  int v182; // r10d
  int v183; // edi
  unsigned int v184; // r10d
  int v185; // eax
  unsigned int v186; // ebx
  HANDLE v187; // rax
  _DWORD *v188; // rax
  _DWORD *v189; // rdi
  HANDLE v190; // rax
  void *v191; // rax
  HANDLE v192; // rax
  _OWORD *v193; // rax
  HANDLE v194; // rax
  _QWORD *v195; // rax
  int v196; // esi
  void *v197; // rdi
  HANDLE v198; // rax
  const void **v199; // rbx
  int v200; // esi
  unsigned int v201; // eax
  unsigned int v202; // edi
  HANDLE v203; // rax
  _DWORD *v204; // rax
  void *v205; // r14
  void *v206; // rcx
  void *v207; // rcx
  int v208; // ebx
  int v209; // eax
  unsigned int v210; // ecx
  _DWORD *v211; // rcx
  int v212; // edi
  unsigned int v213; // r11d
  int v214; // edi
  _DWORD *v215; // rax
  int *v216; // rcx
  unsigned int v217; // edi
  char *v218; // rdx
  int v219; // edi
  void *v220; // rax
  int v221; // r10d
  unsigned int v222; // eax
  unsigned int v223; // edi
  HANDLE v224; // rax
  unsigned int *v225; // rax
  unsigned int *v226; // rdi
  FARPROC ProcAddress; // rax
  int v228; // eax
  unsigned int v229; // edx
  __int64 v230; // r14
  char *v231; // r12
  unsigned int *v232; // rdi
  SIZE_T v233; // rsi
  char *v234; // r15
  unsigned int v235; // edi
  unsigned int *v236; // rcx
  unsigned int v237; // r8d
  SIZE_T v238; // rbx
  unsigned int v239; // ecx
  HANDLE v240; // rax
  _QWORD *v241; // rax
  _QWORD *v242; // rdi
  HANDLE v243; // rax
  void *v244; // rax
  HANDLE v245; // rax
  void *v246; // rax
  const void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rax
  int v250; // esi
  const WCHAR *v251; // rbx
  unsigned __int64 v252; // r12
  __int64 v253; // rax
  _BYTE *v254; // rcx
  unsigned __int8 v255; // r14
  const WCHAR *v256; // rsi
  _BYTE *v257; // rbx
  unsigned int v258; // r10d
  int v259; // edx
  int v260; // r11d
  unsigned __int64 v261; // r15
  int v262; // r14d
  _BYTE *v263; // rbx
  int v264; // r13d
  unsigned __int8 *v265; // rsi
  int v266; // eax
  int v267; // r9d
  int v268; // r8d
  int v269; // r9d
  int v270; // r10d
  int v271; // r8d
  unsigned int v272; // r11d
  int v273; // r10d
  unsigned int v274; // r11d
  int v275; // r10d
  int v276; // r11d
  unsigned int v277; // r10d
  int v278; // r11d
  int v279; // r10d
  int v280; // r11d
  unsigned int v281; // r10d
  int v282; // r11d
  int v283; // r10d
  unsigned int v284; // edi
  int v285; // r10d
  int v286; // edi
  int v287; // r10d
  int v288; // edi
  unsigned int v289; // edx
  int v290; // edi
  int v291; // edx
  int v292; // edi
  unsigned int v293; // edx
  int v294; // edi
  int v295; // ecx
  unsigned __int64 v296; // rax
  __m128i v297; // xmm2
  __m128i v298; // xmm1
  __m128i v299; // xmm0
  __m128i v300; // xmm0
  __m128i v301; // xmm1
  __m128i v302; // xmm1
  __m128i v303; // xmm1
  __m128i v304; // xmm1
  _DWORD *v305; // r8
  size_t v306; // r15
  char *v307; // r14
  unsigned __int64 v308; // rdi
  size_t v309; // rsi
  void *v310; // r12
  unsigned int v311; // ebx
  char *v312; // rcx
  unsigned int v313; // r8d
  int v314; // esi
  char *v315; // rdx
  HANDLE v316; // rax
  HANDLE v317; // rax
  _QWORD *v318; // rbx
  void *v319; // rdi
  HANDLE v320; // rax
  void *v321; // rdi
  HANDLE v322; // rax
  void *v323; // rdi
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  void *v328; // rdi
  HANDLE v329; // rax
  void *v330; // rdi
  HANDLE v331; // rax
  void *v332; // rdi
  HANDLE v333; // rax
  HANDLE v334; // rax
  void *v335; // rdi
  HANDLE v336; // rax
  int v337; // edx
  int v338; // r10d
  int *v339; // rax
  int v340; // eax
  _DWORD *v341; // rcx
  int v342; // edi
  unsigned int v343; // r10d
  int v344; // edi
  _QWORD *v345; // rax
  unsigned int *v346; // rcx
  unsigned int v347; // edi
  char *v348; // rdx
  unsigned int v349; // edi
  _DWORD *v350; // rax
  unsigned int *v351; // rcx
  unsigned int v352; // edi
  char *v353; // rdx
  int v354; // eax
  unsigned int v355; // r10d
  const void *v356; // r11
  unsigned int *v357; // rcx
  unsigned int v358; // edi
  char *v359; // rdx
  unsigned int v360; // edi
  unsigned int *v361; // rax
  unsigned int *v362; // rcx
  unsigned int v363; // edi
  char *v364; // rdx
  unsigned int v365; // edi
  int *v366; // rax
  void *v367; // rdi
  HANDLE v368; // rax
  void *v369; // rdi
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // ebx
  int v374; // eax
  HMODULE *v375; // rdi
  int v376; // edi
  __int64 v377; // rdx
  __int64 v378; // rcx
  __int64 v379; // r8
  signed __int32 v381; // eax
  __int64 v382; // rax
  signed __int32 v383; // eax
  __int64 v384; // rax
  __int64 v385; // rbx
  signed __int32 LastError; // eax
  signed __int32 v387; // eax
  HANDLE CurrentProcess; // rax
  signed __int32 v389; // eax
  int v390; // edx
  int v391; // eax
  int v392; // edx
  int v393; // eax
  int v394; // edx
  int v395; // eax
  int v396; // edx
  int v397; // eax
  int v398; // edx
  int v399; // eax
  int v400; // edx
  int v401; // eax
  int v402; // edx
  HANDLE v403; // rax
  int v404; // r8d
  int v405; // r9d
  char v406; // dl
  int v407; // eax
  unsigned int v408; // r10d
  int v409; // eax
  int v410; // eax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rdi
  HANDLE v419; // rax
  void *v420; // rdi
  HANDLE v421; // rax
  void *v422; // rdi
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  signed __int32 v426; // eax
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  void *v436; // rbx
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  HANDLE v440; // rax
  int v441; // r11d
  int v442; // r8d
  char v443; // di
  int v444; // eax
  unsigned int v445; // r11d
  int v446; // eax
  int v447; // eax
  void *v448; // rdi
  HANDLE v449; // rax
  DWORD ModuleFileNameW; // eax
  LPVOID v451; // rbx
  void *v452; // r14
  void *v453; // rbx
  HANDLE v454; // rax
  void *v455; // rax
  void *v456; // r15
  size_t v457; // rbx
  HANDLE v458; // rax
  void *v459; // rax
  void *v460; // r12
  unsigned int v461; // r14d
  unsigned int v462; // edi
  HANDLE v463; // rax
  _DWORD *v464; // rax
  _DWORD *v465; // rdi
  __int64 v466; // rdx
  int *v467; // rcx
  int v468; // r10d
  __int64 v469; // rax
  unsigned int v470; // edi
  int v471; // eax
  const WCHAR *v472; // rax
  int v473; // ecx
  int v474; // r15d
  int v475; // ebx
  int v476; // r13d
  char *v477; // r12
  char *v478; // rdi
  __int64 v479; // r14
  int v480; // eax
  int v481; // r11d
  int v482; // r10d
  int v483; // r11d
  int v484; // r15d
  int v485; // r10d
  unsigned int v486; // r8d
  int v487; // r15d
  unsigned int v488; // r8d
  int v489; // r15d
  int v490; // r8d
  unsigned int v491; // r15d
  int v492; // r8d
  int v493; // r15d
  int v494; // r8d
  unsigned int v495; // r15d
  int v496; // r8d
  int v497; // r15d
  unsigned int v498; // r9d
  int v499; // r15d
  int v500; // r9d
  int v501; // r15d
  int v502; // r9d
  unsigned int v503; // r15d
  int v504; // r9d
  int v505; // r15d
  int v506; // r9d
  unsigned int v507; // r15d
  int v508; // r9d
  int v509; // ecx
  LPCWSTR v510; // rbx
  unsigned __int64 v511; // rax
  int v512; // r14d
  __m128i v513; // xmm2
  __m128i v514; // xmm1
  __m128i v515; // xmm0
  __m128i v516; // xmm0
  __m128i v517; // xmm1
  __m128i v518; // xmm1
  __m128i v519; // xmm1
  __m128i v520; // xmm1
  char m; // cl
  const WCHAR *v522; // rdx
  __int64 v523; // rax
  const WCHAR *v524; // rbx
  char *v525; // r15
  __int64 v526; // rcx
  unsigned __int64 v527; // rcx
  unsigned int v528; // eax
  unsigned int v529; // r12d
  LPCWSTR v530; // rcx
  __int64 v531; // rax
  int v532; // eax
  HANDLE v533; // rax
  HMODULE *v534; // rbx
  __int64 v535; // r14
  int v536; // eax
  const WCHAR *v537; // rax
  int v538; // ecx
  int v539; // r15d
  int v540; // ebx
  int v541; // r13d
  char *v542; // r12
  char *v543; // rdi
  __int64 v544; // r14
  int v545; // eax
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  int v549; // r15d
  int v550; // r10d
  unsigned int v551; // r8d
  int v552; // r15d
  unsigned int v553; // r8d
  int v554; // r15d
  int v555; // r8d
  unsigned int v556; // r15d
  int v557; // r8d
  int v558; // r15d
  int v559; // r8d
  unsigned int v560; // r15d
  int v561; // r8d
  int v562; // r15d
  unsigned int v563; // r9d
  int v564; // r15d
  int v565; // r9d
  int v566; // r15d
  int v567; // r9d
  unsigned int v568; // edx
  int v569; // r9d
  int v570; // edx
  int v571; // r9d
  unsigned int v572; // edx
  int v573; // r9d
  int v574; // ecx
  LPCWSTR v575; // rbx
  unsigned __int64 v576; // rax
  int v577; // r14d
  __m128i v578; // xmm2
  __m128i v579; // xmm1
  __m128i v580; // xmm0
  __m128i v581; // xmm0
  __m128i v582; // xmm1
  __m128i v583; // xmm1
  __m128i v584; // xmm1
  __m128i v585; // xmm1
  char ii; // cl
  const WCHAR *v587; // rdx
  __int64 v588; // rax
  const WCHAR *v589; // rbx
  char *v590; // r15
  __int64 v591; // rcx
  unsigned __int64 v592; // rcx
  unsigned int v593; // eax
  unsigned int v594; // r12d
  LPCWSTR v595; // rcx
  __int64 v596; // rax
  int v597; // eax
  HANDLE v598; // rax
  HMODULE *v599; // rbx
  __int64 v600; // r14
  int v601; // r15d
  signed __int32 v602; // eax
  signed int v603; // r14d
  _DWORD *v604; // rbx
  signed __int32 v605; // eax
  __int64 v606; // rax
  __int64 v607; // r15
  __int64 v608; // rax
  _DWORD *v609; // rdi
  signed __int32 v610; // eax
  _DWORD *v611; // rbx
  unsigned int v612; // r12d
  __int64 v613; // rax
  unsigned int v614; // r9d
  unsigned int v615; // r8d
  __int64 v616; // rdi
  unsigned int v617; // ecx
  unsigned int *v618; // rdx
  __int64 v619; // rdi
  const wchar_t *v620; // rcx
  __int64 v621; // r8
  unsigned __int16 **v622; // rdx
  __int64 v623; // rax
  unsigned __int16 *v624; // r15
  __int64 v625; // rax
  unsigned __int16 *v626; // rbx
  __int64 v627; // rax
  const unsigned __int16 *v628; // r12
  const WCHAR *v629; // rax
  int v630; // ecx
  char *v631; // r15
  int v632; // ebx
  char *v633; // r12
  int v634; // r14d
  __int64 v635; // r11
  int v636; // eax
  int v637; // r10d
  int v638; // r9d
  int v639; // r10d
  int v640; // ebx
  int v641; // r9d
  unsigned int v642; // edi
  int v643; // ebx
  unsigned int v644; // edi
  int v645; // ebx
  int v646; // edi
  unsigned int v647; // ebx
  int v648; // edi
  int v649; // ebx
  int v650; // edi
  unsigned int v651; // ebx
  int v652; // edi
  int v653; // ebx
  unsigned int v654; // r8d
  int v655; // ebx
  int v656; // r8d
  int v657; // ebx
  int v658; // r8d
  unsigned int v659; // ebx
  int v660; // r8d
  int v661; // ebx
  int v662; // r8d
  unsigned int v663; // ebx
  int v664; // r8d
  int v665; // ecx
  unsigned __int64 v666; // rax
  __m128i v667; // xmm1
  __m128i v668; // xmm2
  __m128i v669; // xmm0
  __m128i v670; // xmm0
  __m128i v671; // xmm1
  __m128i v672; // xmm1
  __m128i v673; // xmm1
  __m128i v674; // xmm1
  char nn; // cl
  WCHAR *v676; // rdx
  unsigned __int16 **v677; // rdi
  __int64 v678; // r8
  unsigned int i1; // ecx
  __int64 v680; // rax
  __int64 v681; // rax
  __int64 *v682; // rbx
  __int16 *v683; // r12
  unsigned int v684; // edi
  __int64 *v685; // rdx
  _WORD *v686; // rcx
  __int64 v687; // rax
  unsigned __int16 *v688; // rdi
  __int64 v689; // rax
  int v690; // eax
  int v691; // r15d
  __int64 v692; // rax
  __int64 v693; // rcx
  signed __int32 v694; // eax
  signed __int32 v695; // eax
  __int64 v696; // r15
  _WORD *v697; // rdi
  __int64 v698; // rcx
  int v699; // edi
  signed __int32 v700; // eax
  unsigned int v701; // edi
  const unsigned __int16 *v702; // rbx
  __int64 v703; // r15
  signed __int32 v704; // eax
  int v705; // eax
  __int64 v706; // rax
  signed __int32 v707; // eax
  __int64 v708; // rbx
  signed __int32 v709; // eax
  int v710; // eax
  __int64 v711; // rax
  signed __int32 v712; // eax
  int v713; // ebx
  unsigned int v714; // edx
  unsigned int v715; // r12d
  int v716; // r15d
  unsigned int v717; // ebx
  void *v718; // rdi
  void *v719; // rdi
  __int64 v720; // rdx
  __int64 v721; // rdi
  signed __int32 v722; // eax
  unsigned int v723; // r15d
  int v724; // eax
  __int64 v725; // rax
  signed __int32 v726; // eax
  void *v727; // rdi
  __int64 v728; // rbx
  int v729; // eax
  int v730; // r14d
  int v731; // ebx
  int v732; // edi
  __int64 v733; // rax
  int v734; // edx
  int v735; // ecx
  __int64 v736; // rax
  int v737; // eax
  HMODULE *v738; // rdi
  __int64 v739; // rbx
  unsigned int v740; // edi
  int v741; // ebx
  __int64 v742; // rax
  int v743; // eax
  int v744; // r15d
  void *v745; // r12
  __int64 v746; // rax
  __int64 v747; // r14
  signed int v748; // ebx
  LPVOID v749; // rdi
  signed __int32 v750; // eax
  int v751; // eax
  __int64 v752; // rcx
  __int64 v753; // rax
  signed int v754; // eax
  int v755; // r15d
  int type; // r8d
  int v757; // edi
  int v758; // edx
  int v759; // ecx
  int v760; // r11d
  int v761; // r10d
  unsigned __int8 *v762; // rdi
  unsigned __int16 *v763; // rdx
  int v764; // r8d
  unsigned __int8 *v765; // r9
  signed __int64 v766; // r12
  int v767; // r8d
  int v768; // ecx
  int v769; // edi
  int v770; // edx
  int v771; // ecx
  int v772; // edi
  int v773; // edx
  int v774; // edi
  int v775; // ecx
  void *v776; // rdi
  int v777; // r12d
  int v778; // r15d
  __int64 v779; // rax
  __int64 v780; // r14
  signed int v781; // ebx
  __int64 v782; // rax
  signed __int32 v783; // eax
  int v784; // eax
  __int64 v785; // rcx
  __int64 v786; // rax
  int v787; // eax
  int arg1_low; // r8d
  int v789; // edi
  int arg1_high; // edx
  int v791; // ecx
  int v792; // r11d
  int v793; // r10d
  int v794; // r15d
  __int64 v795; // r12
  unsigned __int16 *v796; // rcx
  char v797; // bl
  int v798; // edi
  unsigned __int8 *v799; // r9
  char *v800; // r15
  int v801; // r8d
  int v802; // ecx
  int v803; // edi
  int v804; // edx
  int v805; // ecx
  int v806; // edi
  int v807; // edx
  int v808; // edx
  char v809; // al
  int v810; // edx
  int v811; // ecx
  int v812; // edi
  int v813; // ebx
  int arg2_low; // eax
  int v815; // r14d
  unsigned int name; // r15d
  int v817; // r12d
  const WCHAR *v818; // rax
  void *v819; // r12
  __int64 v820; // rax
  int v821; // r15d
  const WCHAR *v822; // rax
  signed __int32 v823; // eax
  bool v824; // sf
  int v825; // eax
  void *v826; // rcx
  __int64 v827; // rax
  void *v828; // rdx
  unsigned __int16 *v829; // r12
  int v830; // edx
  int v831; // ecx
  int v832; // edx
  int v833; // ecx
  int v834; // r11d
  int v835; // r10d
  __int64 v836; // rax
  __int64 v837; // rdx
  unsigned __int8 *v838; // r8
  char v839; // r15
  __int64 v840; // rcx
  char *v841; // rdx
  int v842; // r14d
  int v843; // edi
  unsigned __int8 *v844; // r9
  signed __int64 v845; // r12
  int v846; // r8d
  int v847; // ecx
  int v848; // edi
  int v849; // edx
  int v850; // ecx
  int v851; // edi
  int v852; // edx
  void *v853; // rdi
  __int64 v854; // r15
  __int64 v855; // rax
  __int64 v856; // r12
  signed int v857; // r15d
  __int64 v858; // rax
  signed __int32 v859; // eax
  unsigned int v860; // edi
  int v861; // eax
  void *v862; // rcx
  __int64 v863; // rax
  int v864; // eax
  int v865; // edx
  int v866; // ecx
  int v867; // edx
  int v868; // ecx
  __int64 v869; // r9
  int v870; // r11d
  int v871; // r10d
  char *v872; // rdi
  const WCHAR *v873; // rcx
  char v874; // r15
  int v875; // r14d
  unsigned __int8 *v876; // r9
  __int64 v877; // rbx
  int v878; // r8d
  int v879; // ecx
  int v880; // edi
  int v881; // edx
  int v882; // ecx
  int v883; // edi
  int v884; // edx
  int v885; // edx
  __int64 v886; // rcx
  __int64 v887; // rcx
  __int64 v888; // rcx
  int v889; // eax
  HMODULE *v890; // rdi
  __int64 v891; // rbx
  int v892; // eax
  int v893; // r15d
  int v894; // eax
  const WCHAR *v895; // rax
  int v896; // r12d
  int v897; // r11d
  int v898; // r10d
  char *v899; // r15
  __int64 v900; // r13
  char *v901; // rbx
  int v902; // r14d
  int v903; // eax
  int v904; // r9d
  int v905; // r8d
  int v906; // r9d
  int v907; // r10d
  int v908; // r8d
  unsigned int v909; // r11d
  int v910; // r10d
  unsigned int v911; // r11d
  int v912; // r10d
  int v913; // r11d
  unsigned int v914; // r10d
  int v915; // r11d
  int v916; // r10d
  int v917; // r11d
  unsigned int v918; // r10d
  int v919; // r11d
  int v920; // r10d
  unsigned int v921; // edi
  int v922; // r10d
  int v923; // edi
  int v924; // r10d
  int v925; // edi
  unsigned int v926; // edx
  int v927; // edi
  int v928; // edx
  int v929; // edi
  unsigned int v930; // edx
  int v931; // edi
  int v932; // ecx
  int v933; // r14d
  unsigned __int64 v934; // rax
  LPCWSTR mm; // rbx
  unsigned int v936; // r12d
  __m128i v937; // xmm1
  __m128i v938; // xmm2
  __m128i v939; // xmm0
  __m128i v940; // xmm0
  __m128i v941; // xmm1
  __m128i v942; // xmm1
  __m128i v943; // xmm1
  __m128i v944; // xmm1
  char kk; // cl
  const WCHAR *v946; // rdx
  __int64 v947; // rax
  const WCHAR *v948; // rbx
  char *v949; // rdi
  __int64 v950; // rcx
  unsigned __int64 v951; // rcx
  unsigned int v952; // r12d
  unsigned int v953; // r15d
  LPCWSTR v954; // rcx
  __int64 v955; // rax
  int v956; // eax
  HANDLE v957; // rax
  __int64 v958; // rbx
  int v959; // eax
  HMODULE *v960; // rdi
  __int64 v961; // rbx
  int *v962; // rdi
  unsigned int v963; // r10d
  int v964; // r11d
  void *v965; // rcx
  unsigned int v966; // edi
  int *v967; // r10
  unsigned __int64 v968; // r10
  int v969; // r11d
  unsigned int *v970; // r10
  void *v971; // rcx
  unsigned int v972; // edi
  int *v973; // r10
  unsigned __int64 v974; // r10
  int v975; // r11d
  _DWORD *v976; // r10
  unsigned __int64 *v977; // rax
  unsigned int v978; // ecx
  unsigned int v979; // edi
  unsigned int v980; // r15d
  unsigned __int64 v981; // r12
  _QWORD *v982; // r14
  int v983; // edi
  int *v984; // r10
  LPVOID v985; // r11
  unsigned int v986; // ecx
  unsigned int v987; // edi
  HANDLE v988; // rax
  _DWORD *v989; // rbx
  __int64 v990; // rdx
  void *v991; // rcx
  HANDLE v992; // rax
  int v993; // edi
  unsigned __int8 *v994; // rdi
  int v995; // edi
  unsigned __int64 v996; // rbx
  void *v997; // rax
  unsigned __int8 v998; // dl
  unsigned __int64 v999; // rcx
  __m128i v1000; // xmm1
  __m128i v1001; // xmm2
  __m128i v1002; // xmm0
  __m128i v1003; // xmm0
  __m128i v1004; // xmm1
  __m128i v1005; // xmm1
  __m128i v1006; // xmm1
  __m128i v1007; // xmm1
  unsigned __int8 *v1008; // r9
  int v1009; // r10d
  unsigned int v1010; // edx
  _BYTE *v1011; // r8
  int v1012; // r15d
  int v1013; // edi
  int v1014; // r10d
  char v1015; // dl
  int v1016; // eax
  unsigned int v1017; // r10d
  int v1018; // eax
  int v1019; // eax
  unsigned __int64 v1020; // r11
  _BYTE *v1021; // r14
  unsigned __int8 *v1022; // rbx
  int v1023; // eax
  int v1024; // r9d
  int v1025; // r8d
  int v1026; // r9d
  int v1027; // r8d
  int v1028; // r10d
  unsigned int v1029; // edi
  int v1030; // r10d
  int v1031; // edi
  int v1032; // r10d
  unsigned int v1033; // edi
  int v1034; // r10d
  int v1035; // edi
  int v1036; // r10d
  int v1037; // edi
  int v1038; // r10d
  int v1039; // edi
  unsigned int v1040; // r10d
  unsigned int v1041; // edi
  int v1042; // r10d
  int v1043; // edi
  int v1044; // r10d
  int v1045; // edi
  int v1046; // r10d
  int v1047; // edi
  int v1048; // r10d
  int v1049; // edi
  unsigned int v1050; // r10d
  int v1051; // eax
  int v1052; // eax
  void *v1053; // rdi
  unsigned int v1054; // r15d
  HANDLE v1055; // rax
  _DWORD *v1056; // rax
  _DWORD *v1057; // rbx
  HANDLE v1058; // rax
  void *v1059; // rax
  HANDLE v1060; // rax
  _OWORD *v1061; // rax
  HANDLE v1062; // rax
  _QWORD *v1063; // rax
  void *v1064; // rdi
  HANDLE v1065; // rax
  void *v1066; // rdi
  HANDLE v1067; // rax
  void *v1068; // rdi
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  void *v1071; // rbx
  HANDLE v1072; // rax
  void *v1073; // rbx
  HANDLE v1074; // rax
  void *v1075; // rbx
  HANDLE v1076; // rax
  void *v1077; // rbx
  HANDLE v1078; // rax
  HANDLE v1079; // rax
  const void **v1080; // rbx
  int v1081; // edi
  unsigned int v1082; // eax
  unsigned int v1083; // edi
  HANDLE v1084; // rax
  _DWORD *v1085; // r14
  void *v1086; // rcx
  void *v1087; // rcx
  unsigned int v1088; // r15d
  HANDLE v1089; // rax
  int v1090; // ebx
  int v1091; // r14d
  int v1092; // eax
  unsigned int v1093; // ecx
  int v1094; // eax
  unsigned int v1095; // r10d
  unsigned int *v1096; // rcx
  unsigned int v1097; // r15d
  int v1098; // r11d
  int v1099; // r11d
  unsigned int *v1100; // rax
  unsigned int v1101; // edi
  HANDLE v1102; // rax
  LPVOID v1103; // rax
  unsigned int *v1104; // rcx
  unsigned int v1105; // r15d
  int v1106; // r10d
  int v1107; // r11d
  int v1108; // r11d
  unsigned int *v1109; // rax
  int v1110; // ecx
  unsigned int v1111; // eax
  signed __int32 v1112; // eax
  unsigned int v1113; // edx
  _QWORD *v1114; // rbx
  signed int v1115; // edi
  FARPROC v1116; // rax
  int v1117; // eax
  HANDLE v1118; // rax
  _QWORD *v1119; // rbx
  void *v1120; // r14
  HANDLE v1121; // rax
  void *v1122; // r14
  HANDLE v1123; // rax
  void *v1124; // r14
  HANDLE v1125; // rax
  HANDLE v1126; // rax
  HANDLE v1127; // rax
  HANDLE v1128; // rax
  void *v1129; // rbx
  HANDLE v1130; // rax
  void *v1131; // rbx
  HANDLE v1132; // rax
  void *v1133; // rbx
  HANDLE v1134; // rax
  HANDLE v1135; // rax
  HANDLE v1136; // rax
  unsigned int *v1137; // rdi
  int v1138; // edx
  unsigned int v1139; // r10d
  int v1140; // r11d
  _DWORD *v1141; // rax
  int v1142; // r10d
  __int64 v1143; // r10
  unsigned __int64 v1144; // r14
  unsigned __int64 v1145; // r8
  unsigned int v1146; // ecx
  const WCHAR *v1147; // r11
  unsigned __int64 v1148; // r15
  unsigned int v1149; // eax
  unsigned int v1150; // r8d
  unsigned __int64 v1151; // rcx
  unsigned int v1152; // eax
  unsigned int v1153; // r9d
  SIZE_T v1154; // r12
  __int64 v1155; // rdi
  unsigned int v1156; // eax
  int v1157; // r8d
  unsigned int v1158; // ecx
  unsigned int v1159; // eax
  HANDLE v1160; // rax
  _QWORD *v1161; // rax
  _QWORD *v1162; // rdi
  HANDLE v1163; // rax
  void *v1164; // rax
  LPCWSTR v1165; // r8
  HANDLE v1166; // rax
  LPCWSTR v1167; // r14
  void *v1168; // rax
  void *v1169; // r15
  HANDLE v1170; // rax
  void *v1171; // rax
  void *v1172; // r14
  HANDLE v1173; // rax
  void *v1174; // r14
  HANDLE v1175; // rax
  void *v1176; // r14
  HANDLE v1177; // rax
  HANDLE v1178; // rax
  void *v1179; // r14
  HANDLE v1180; // rax
  void *v1181; // r14
  HANDLE v1182; // rax
  void *v1183; // r14
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  unsigned __int8 *v1186; // rdi
  __int64 v1187; // rax
  LPCWSTR v1188; // rbx
  void *v1189; // rax
  int *v1190; // r14
  unsigned __int8 *v1191; // r9
  unsigned __int8 v1192; // cl
  _BYTE *v1193; // r8
  int v1194; // r15d
  int v1195; // edx
  int v1196; // edi
  int v1197; // r12d
  char v1198; // r10
  int v1199; // eax
  unsigned int v1200; // r11d
  unsigned int v1201; // edx
  int v1202; // eax
  int v1203; // eax
  unsigned __int64 v1204; // r12
  int v1205; // r13d
  _BYTE *v1206; // r14
  unsigned __int8 *v1207; // rbx
  int v1208; // eax
  int v1209; // r10d
  int v1210; // r9d
  int v1211; // r10d
  int v1212; // r11d
  int v1213; // r9d
  unsigned int v1214; // edi
  int v1215; // r11d
  unsigned int v1216; // edi
  int v1217; // r11d
  int v1218; // edi
  unsigned int v1219; // r11d
  int v1220; // edi
  int v1221; // r11d
  int v1222; // edi
  unsigned int v1223; // r11d
  int v1224; // edi
  int v1225; // r11d
  unsigned int v1226; // r8d
  int v1227; // r11d
  int v1228; // r8d
  int v1229; // r11d
  int v1230; // r8d
  unsigned int v1231; // edx
  int v1232; // r8d
  int v1233; // edx
  int v1234; // r8d
  unsigned int v1235; // edx
  int v1236; // r8d
  int v1237; // ecx
  unsigned __int64 v1238; // rax
  __m128i v1239; // xmm1
  __m128i v1240; // xmm2
  __m128i v1241; // xmm0
  __m128i v1242; // xmm0
  __m128i v1243; // xmm1
  __m128i v1244; // xmm1
  __m128i v1245; // xmm1
  __m128i v1246; // xmm1
  void *v1247; // rbx
  HANDLE v1248; // rax
  int v1249; // edi
  int v1250; // edx
  __int64 v1251; // rdx
  SIZE_T v1252; // r12
  int v1253; // edx
  unsigned int v1254; // r10d
  int v1255; // r11d
  void *v1256; // rbx
  unsigned int v1257; // eax
  void *v1258; // r14
  unsigned __int64 v1259; // r10
  unsigned __int64 v1260; // r14
  int *v1261; // r10
  int v1262; // eax
  unsigned __int64 v1263; // r10
  unsigned int v1264; // r11d
  HANDLE v1265; // rax
  LPVOID v1266; // rax
  unsigned int v1267; // edi
  unsigned int *v1268; // rax
  void *v1269; // rdi
  HANDLE v1270; // rax
  void *v1271; // rdi
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  unsigned int v1275; // [rsp+60h] [rbp-A0h]
  unsigned int v1276; // [rsp+60h] [rbp-A0h]
  int v1277; // [rsp+60h] [rbp-A0h]
  unsigned int v1278; // [rsp+64h] [rbp-9Ch]
  unsigned int v1279; // [rsp+64h] [rbp-9Ch]
  int v1280; // [rsp+64h] [rbp-9Ch]
  int v1281; // [rsp+64h] [rbp-9Ch]
  int v1282; // [rsp+64h] [rbp-9Ch]
  int v1283; // [rsp+64h] [rbp-9Ch]
  int arg2_high; // [rsp+64h] [rbp-9Ch]
  int v1285; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v1286; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 *v1287; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v1288; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v1289; // [rsp+68h] [rbp-98h]
  LPVOID v1290; // [rsp+68h] [rbp-98h]
  int v1291; // [rsp+68h] [rbp-98h]
  int v1292; // [rsp+68h] [rbp-98h]
  int v1293; // [rsp+68h] [rbp-98h]
  int v1294; // [rsp+68h] [rbp-98h]
  LPVOID v1295; // [rsp+70h] [rbp-90h]
  LPVOID v1296; // [rsp+70h] [rbp-90h]
  unsigned int v1297; // [rsp+70h] [rbp-90h]
  int v1298; // [rsp+70h] [rbp-90h]
  int v1299; // [rsp+78h] [rbp-88h]
  void *v1300; // [rsp+78h] [rbp-88h]
  unsigned int n; // [rsp+78h] [rbp-88h]
  unsigned int jj; // [rsp+78h] [rbp-88h]
  __int64 *v1303; // [rsp+78h] [rbp-88h]
  int v1304; // [rsp+78h] [rbp-88h]
  int v1305; // [rsp+78h] [rbp-88h]
  int v1306; // [rsp+78h] [rbp-88h]
  int v1307; // [rsp+78h] [rbp-88h]
  void *v1308; // [rsp+80h] [rbp-80h]
  LPVOID v1309; // [rsp+80h] [rbp-80h]
  int v1310; // [rsp+80h] [rbp-80h]
  int v1311; // [rsp+80h] [rbp-80h]
  int v1312; // [rsp+80h] [rbp-80h]
  void *v1313; // [rsp+88h] [rbp-78h]
  LPVOID v1314; // [rsp+88h] [rbp-78h]
  LPVOID v1315; // [rsp+88h] [rbp-78h]
  unsigned int *v1316; // [rsp+90h] [rbp-70h]
  unsigned int v1317; // [rsp+90h] [rbp-70h]
  int v1318; // [rsp+90h] [rbp-70h]
  int v1319; // [rsp+90h] [rbp-70h]
  int v1320; // [rsp+90h] [rbp-70h]
  char *v1321; // [rsp+90h] [rbp-70h]
  int v1322; // [rsp+90h] [rbp-70h]
  int *v1323; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v1324; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1325; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1326; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1327; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1328; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1329; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1330; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1331; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1332; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1333; // [rsp+98h] [rbp-68h]
  int v1334; // [rsp+98h] [rbp-68h]
  unsigned int v1335; // [rsp+A0h] [rbp-60h]
  int v1336; // [rsp+A0h] [rbp-60h]
  int v1337; // [rsp+A0h] [rbp-60h]
  int v1338; // [rsp+A0h] [rbp-60h]
  int v1339; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1340; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1341; // [rsp+A0h] [rbp-60h]
  unsigned int v1342; // [rsp+A0h] [rbp-60h]
  unsigned int v1343; // [rsp+A8h] [rbp-58h]
  unsigned int v1344; // [rsp+ACh] [rbp-54h] BYREF
  void *v1345; // [rsp+B0h] [rbp-50h]
  unsigned int v1346; // [rsp+B8h] [rbp-48h]
  signed int v1347; // [rsp+BCh] [rbp-44h]
  int v1348; // [rsp+C0h] [rbp-40h]
  int v1349; // [rsp+C4h] [rbp-3Ch]
  int v1350; // [rsp+C8h] [rbp-38h]
  int v1351; // [rsp+CCh] [rbp-34h]
  unsigned __int8 *v1352; // [rsp+D0h] [rbp-30h]
  LPVOID v1353; // [rsp+D8h] [rbp-28h]
  int v1354; // [rsp+E0h] [rbp-20h]
  int v1355; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1356; // [rsp+E8h] [rbp-18h]
  unsigned int v1357; // [rsp+ECh] [rbp-14h]
  unsigned int v1358; // [rsp+F0h] [rbp-10h]
  LPCWSTR v1359; // [rsp+F8h] [rbp-8h]
  int v1360; // [rsp+100h] [rbp+0h]
  int v1361; // [rsp+104h] [rbp+4h]
  int v1362; // [rsp+108h] [rbp+8h]
  int v1363; // [rsp+10Ch] [rbp+Ch]
  int v1364; // [rsp+110h] [rbp+10h]
  size_t v1365; // [rsp+118h] [rbp+18h] BYREF
  void *v1366; // [rsp+120h] [rbp+20h]
  int v1367; // [rsp+128h] [rbp+28h]
  int v1368; // [rsp+12Ch] [rbp+2Ch]
  int v1369; // [rsp+130h] [rbp+30h]
  int v1370; // [rsp+134h] [rbp+34h]
  int v1371; // [rsp+138h] [rbp+38h]
  unsigned int v1372; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int dwBytes; // [rsp+140h] [rbp+40h] BYREF
  unsigned int dwBytes_4; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1375; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1376; // [rsp+14Ch] [rbp+4Ch] BYREF
  _QWORD *v1377; // [rsp+150h] [rbp+50h]
  int v1378; // [rsp+158h] [rbp+58h]
  int v1379; // [rsp+15Ch] [rbp+5Ch]
  int v1380; // [rsp+160h] [rbp+60h]
  unsigned int v1381; // [rsp+164h] [rbp+64h]
  unsigned int v1382; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1383; // [rsp+16Ch] [rbp+6Ch]
  __int64 v1384; // [rsp+170h] [rbp+70h]
  __int64 v1385; // [rsp+178h] [rbp+78h]
  LPCWSTR v1386; // [rsp+180h] [rbp+80h]
  void *v1387; // [rsp+188h] [rbp+88h]
  int v1388; // [rsp+190h] [rbp+90h]
  int v1389; // [rsp+194h] [rbp+94h]
  int v1390; // [rsp+198h] [rbp+98h]
  int v1391; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v1392; // [rsp+1A0h] [rbp+A0h]
  LPCWSTR lpModuleName; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1394; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1395; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1396; // [rsp+1B8h] [rbp+B8h] BYREF
  void *v1397; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v1398; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1399; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v1400; // [rsp+1D4h] [rbp+D4h]
  unsigned __int64 v1401; // [rsp+1D8h] [rbp+D8h]
  LPVOID v1402; // [rsp+1E0h] [rbp+E0h]
  __int64 v1403; // [rsp+1E8h] [rbp+E8h]
  unsigned __int64 v1404; // [rsp+1F0h] [rbp+F0h]
  _DWORD *v1405; // [rsp+1F8h] [rbp+F8h] BYREF
  _DWORD *v1406; // [rsp+200h] [rbp+100h] BYREF
  unsigned int *k; // [rsp+208h] [rbp+108h] BYREF
  unsigned int *v1408; // [rsp+210h] [rbp+110h] BYREF
  unsigned int *v1409; // [rsp+218h] [rbp+118h] BYREF
  unsigned int v1410; // [rsp+220h] [rbp+120h]
  unsigned int v1411; // [rsp+224h] [rbp+124h]
  int v1412; // [rsp+228h] [rbp+128h]
  unsigned int v1413; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v1414; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v1415; // [rsp+234h] [rbp+134h]
  unsigned int v1416; // [rsp+238h] [rbp+138h]
  unsigned int v1417; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v1418; // [rsp+240h] [rbp+140h]
  __int64 v1419; // [rsp+248h] [rbp+148h]
  unsigned int v1420; // [rsp+250h] [rbp+150h]
  int v1421; // [rsp+254h] [rbp+154h]
  void *v1422; // [rsp+258h] [rbp+158h]
  const void *v1423; // [rsp+260h] [rbp+160h] BYREF
  int v1424; // [rsp+268h] [rbp+168h]
  int v1425; // [rsp+26Ch] [rbp+16Ch]
  unsigned int v1426; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1427; // [rsp+274h] [rbp+174h] BYREF
  int v1428; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v1429; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1430; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1431; // [rsp+284h] [rbp+184h]
  unsigned int v1432; // [rsp+288h] [rbp+188h]
  void *v1433; // [rsp+290h] [rbp+190h] BYREF
  int v1434; // [rsp+298h] [rbp+198h]
  int v1435; // [rsp+29Ch] [rbp+19Ch]
  _DWORD *v1436; // [rsp+2A0h] [rbp+1A0h] BYREF
  int Buffer; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v1438; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1439; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v1440; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1441; // [rsp+2C0h] [rbp+1C0h] BYREF
  _DWORD *v1442; // [rsp+2C8h] [rbp+1C8h] BYREF
  int *v1443; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int *v1444; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v1445; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v1446; // [rsp+2F0h] [rbp+1F0h]
  LPVOID v1447; // [rsp+2F8h] [rbp+1F8h]
  __int128 v1448; // [rsp+300h] [rbp+200h]
  __int64 v1449; // [rsp+310h] [rbp+210h] BYREF
  void *v1450; // [rsp+318h] [rbp+218h] BYREF
  void *v1451; // [rsp+320h] [rbp+220h]
  LPVOID v1452; // [rsp+328h] [rbp+228h]
  size_t v1453; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v1454; // [rsp+338h] [rbp+238h] BYREF
  WCHAR *v1455; // [rsp+340h] [rbp+240h] BYREF
  void *v1456; // [rsp+348h] [rbp+248h] BYREF
  LPVOID v1457; // [rsp+350h] [rbp+250h]
  void *v1458; // [rsp+358h] [rbp+258h] BYREF
  LPVOID v1459; // [rsp+360h] [rbp+260h]
  __int64 v1460; // [rsp+368h] [rbp+268h] BYREF
  __int64 v1461; // [rsp+370h] [rbp+270h]
  __int64 v1462; // [rsp+378h] [rbp+278h]
  int v1463; // [rsp+380h] [rbp+280h]
  int v1464; // [rsp+384h] [rbp+284h]
  unsigned int v1465; // [rsp+388h] [rbp+288h]
  unsigned int v1466; // [rsp+38Ch] [rbp+28Ch]
  unsigned int v1467; // [rsp+390h] [rbp+290h]
  unsigned int v1468; // [rsp+394h] [rbp+294h]
  unsigned int v1469; // [rsp+398h] [rbp+298h]
  int v1470; // [rsp+39Ch] [rbp+29Ch]
  int v1471; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v1472; // [rsp+3A4h] [rbp+2A4h] BYREF
  int v1473; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v1474; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1475; // [rsp+3B8h] [rbp+2B8h] BYREF
  unsigned int v1476; // [rsp+3BCh] [rbp+2BCh] BYREF
  unsigned int v1477; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v1478; // [rsp+3C4h] [rbp+2C4h] BYREF
  unsigned int v1479; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v1480; // [rsp+3CCh] [rbp+2CCh]
  unsigned int v1481; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v1482; // [rsp+3D4h] [rbp+2D4h] BYREF
  unsigned int v1483; // [rsp+3D8h] [rbp+2D8h]
  int v1484; // [rsp+3DCh] [rbp+2DCh] BYREF
  int v1485; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v1486; // [rsp+3E4h] [rbp+2E4h]
  int v1487; // [rsp+3E8h] [rbp+2E8h]
  int v1488; // [rsp+3ECh] [rbp+2ECh]
  int v1489[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v1490; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v1491; // [rsp+3FCh] [rbp+2FCh] BYREF
  int v1492; // [rsp+400h] [rbp+300h] BYREF
  int v1493; // [rsp+404h] [rbp+304h] BYREF
  int v1494; // [rsp+408h] [rbp+308h] BYREF
  int v1495; // [rsp+40Ch] [rbp+30Ch] BYREF
  int v1496; // [rsp+410h] [rbp+310h] BYREF
  int v1497; // [rsp+414h] [rbp+314h] BYREF
  int v1498; // [rsp+418h] [rbp+318h]
  int v1499; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v1500; // [rsp+424h] [rbp+324h] BYREF
  int v1501; // [rsp+428h] [rbp+328h] BYREF
  int v1502; // [rsp+42Ch] [rbp+32Ch] BYREF
  int v1503; // [rsp+430h] [rbp+330h] BYREF
  LPVOID lpMem; // [rsp+438h] [rbp+338h]
  wchar_t *v1505; // [rsp+440h] [rbp+340h] BYREF
  wchar_t *String1; // [rsp+448h] [rbp+348h] BYREF
  size_t pcchLength; // [rsp+450h] [rbp+350h] BYREF
  LPVOID v1508; // [rsp+458h] [rbp+358h]
  int *v1509; // [rsp+460h] [rbp+360h] BYREF
  LPVOID v1510; // [rsp+468h] [rbp+368h]
  LPVOID v1511; // [rsp+470h] [rbp+370h]
  __int64 v1512; // [rsp+478h] [rbp+378h] BYREF
  void **v1513; // [rsp+480h] [rbp+380h] BYREF
  int v1514; // [rsp+488h] [rbp+388h] BYREF
  LPVOID v1515; // [rsp+490h] [rbp+390h]
  int *v1516; // [rsp+498h] [rbp+398h] BYREF
  int *v1517; // [rsp+4A0h] [rbp+3A0h] BYREF
  int *v1518; // [rsp+4A8h] [rbp+3A8h] BYREF
  LPVOID v1519; // [rsp+4B0h] [rbp+3B0h]
  _DWORD *v1520; // [rsp+4B8h] [rbp+3B8h] BYREF
  void *v1521; // [rsp+4C0h] [rbp+3C0h] BYREF
  int v1522; // [rsp+4C8h] [rbp+3C8h]
  int v1523; // [rsp+4D0h] [rbp+3D0h] BYREF
  int v1524; // [rsp+4D8h] [rbp+3D8h]
  int v1525; // [rsp+4E0h] [rbp+3E0h] BYREF
  int v1526; // [rsp+4E4h] [rbp+3E4h] BYREF
  int v1527; // [rsp+4E8h] [rbp+3E8h] BYREF
  int v1528; // [rsp+4ECh] [rbp+3ECh] BYREF
  int v1529; // [rsp+4F0h] [rbp+3F0h] BYREF
  int v1530; // [rsp+4F4h] [rbp+3F4h] BYREF
  int v1531; // [rsp+4F8h] [rbp+3F8h]
  int v1532; // [rsp+4FCh] [rbp+3FCh]
  unsigned int v1533; // [rsp+500h] [rbp+400h]
  unsigned int v1534; // [rsp+504h] [rbp+404h]
  unsigned int v1535; // [rsp+508h] [rbp+408h]
  CreativeFramework::Policy *v1536; // [rsp+510h] [rbp+410h] BYREF
  size_t v1537; // [rsp+518h] [rbp+418h]
  __int64 (__fastcall *v1538)(); // [rsp+520h] [rbp+420h] BYREF
  size_t v1539; // [rsp+528h] [rbp+428h]
  size_t v1540; // [rsp+530h] [rbp+430h]
  unsigned __int64 v1541; // [rsp+538h] [rbp+438h]
  size_t Size; // [rsp+540h] [rbp+440h]
  unsigned __int64 v1543; // [rsp+548h] [rbp+448h]
  unsigned __int64 v1544; // [rsp+550h] [rbp+450h]
  __int64 (__fastcall *v1545)(); // [rsp+558h] [rbp+458h] BYREF
  __int64 (__fastcall *v1546)(); // [rsp+560h] [rbp+460h] BYREF
  unsigned __int64 v1547; // [rsp+568h] [rbp+468h]
  _DWORD *v1548; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int16 *v1549; // [rsp+578h] [rbp+478h]
  unsigned __int16 *v1550; // [rsp+580h] [rbp+480h]
  const unsigned __int16 *v1551; // [rsp+588h] [rbp+488h]
  int v1552; // [rsp+590h] [rbp+490h] BYREF
  __int64 v1553; // [rsp+594h] [rbp+494h]
  int v1554; // [rsp+59Ch] [rbp+49Ch]
  __int64 v1555; // [rsp+5A0h] [rbp+4A0h]
  __int64 v1556; // [rsp+5A8h] [rbp+4A8h]
  __int64 v1557; // [rsp+5B0h] [rbp+4B0h]
  _DWORD *v1558; // [rsp+5B8h] [rbp+4B8h]
  void *v1559; // [rsp+5C0h] [rbp+4C0h]
  HMODULE phModule; // [rsp+5C8h] [rbp+4C8h] BYREF
  unsigned __int64 v1561; // [rsp+5D0h] [rbp+4D0h]
  int *v1562; // [rsp+5D8h] [rbp+4D8h]
  _QWORD *v1563; // [rsp+5E0h] [rbp+4E0h]
  _DWORD *v1564; // [rsp+5E8h] [rbp+4E8h]
  const void *v1565; // [rsp+5F0h] [rbp+4F0h]
  unsigned int *v1566; // [rsp+5F8h] [rbp+4F8h]
  int *v1567; // [rsp+600h] [rbp+500h]
  __int64 v1568; // [rsp+608h] [rbp+508h]
  __int64 v1569; // [rsp+610h] [rbp+510h]
  __int64 v1570; // [rsp+618h] [rbp+518h]
  __int64 v1571; // [rsp+620h] [rbp+520h] BYREF
  __int64 v1572; // [rsp+628h] [rbp+528h] BYREF
  __int64 v1573; // [rsp+630h] [rbp+530h] BYREF
  __int64 v1574; // [rsp+638h] [rbp+538h] BYREF
  unsigned int v1575; // [rsp+640h] [rbp+540h]
  __int64 v1576; // [rsp+648h] [rbp+548h] BYREF
  __int64 v1577; // [rsp+650h] [rbp+550h]
  __int64 v1578; // [rsp+658h] [rbp+558h] BYREF
  void *v1579; // [rsp+660h] [rbp+560h]
  void *v1580; // [rsp+668h] [rbp+568h]
  unsigned __int64 v1581; // [rsp+670h] [rbp+570h]
  unsigned __int64 v1582; // [rsp+678h] [rbp+578h]
  LPCWSTR v1583; // [rsp+680h] [rbp+580h]
  __int64 *v1584; // [rsp+688h] [rbp+588h]
  __int64 v1585; // [rsp+690h] [rbp+590h]
  _OWORD *v1586; // [rsp+698h] [rbp+598h]
  __int64 v1587; // [rsp+6A0h] [rbp+5A0h]
  unsigned int *v1588; // [rsp+6A8h] [rbp+5A8h]
  unsigned int *v1589; // [rsp+6B0h] [rbp+5B0h]
  HMODULE hModule; // [rsp+6B8h] [rbp+5B8h] BYREF
  LPCWSTR v1591; // [rsp+6C0h] [rbp+5C0h]
  unsigned __int64 v1592; // [rsp+6C8h] [rbp+5C8h] BYREF
  unsigned __int64 v1593; // [rsp+6D0h] [rbp+5D0h] BYREF
  unsigned __int64 v1594; // [rsp+6D8h] [rbp+5D8h] BYREF
  _OWORD *v1595; // [rsp+6E0h] [rbp+5E0h]
  unsigned int v1596; // [rsp+6E8h] [rbp+5E8h]
  __int64 v1597; // [rsp+6F0h] [rbp+5F0h]
  void *Src; // [rsp+6F8h] [rbp+5F8h]
  void *v1599; // [rsp+700h] [rbp+600h]
  unsigned __int64 v1600; // [rsp+708h] [rbp+608h]
  int v1601; // [rsp+710h] [rbp+610h]
  unsigned __int64 v1602; // [rsp+718h] [rbp+618h]
  __int64 *v1603; // [rsp+720h] [rbp+620h]
  _QWORD v1604[2]; // [rsp+728h] [rbp+628h] BYREF
  unsigned int v1605; // [rsp+738h] [rbp+638h]
  unsigned int v1606; // [rsp+73Ch] [rbp+63Ch]
  int v1607; // [rsp+740h] [rbp+640h]
  _QWORD v1608[2]; // [rsp+748h] [rbp+648h] BYREF
  unsigned int v1609; // [rsp+758h] [rbp+658h]
  unsigned int v1610; // [rsp+75Ch] [rbp+65Ch]
  int v1611; // [rsp+760h] [rbp+660h]
  unsigned int *v1612; // [rsp+768h] [rbp+668h]
  __int64 v1613; // [rsp+770h] [rbp+670h]
  void *v1614; // [rsp+780h] [rbp+680h] BYREF
  int *v1615; // [rsp+790h] [rbp+690h] BYREF
  void *v1616; // [rsp+7A0h] [rbp+6A0h] BYREF
  __int64 v1617[2]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v1618; // [rsp+7C0h] [rbp+6C0h] BYREF
  int v1619; // [rsp+7C4h] [rbp+6C4h]
  void *v1620; // [rsp+7C8h] [rbp+6C8h]
  void *v1621; // [rsp+7D0h] [rbp+6D0h]
  void *v1622; // [rsp+7D8h] [rbp+6D8h]
  const WCHAR *v1623; // [rsp+7E0h] [rbp+6E0h]
  const WCHAR *v1624; // [rsp+7E8h] [rbp+6E8h]
  __int64 v1625; // [rsp+7F0h] [rbp+6F0h]
  int v1626; // [rsp+7F8h] [rbp+6F8h]
  struct _exception v1627; // [rsp+7FCh] [rbp+6FCh] BYREF
  unsigned int v1628; // [rsp+824h] [rbp+724h]
  unsigned int v1629; // [rsp+828h] [rbp+728h]
  _BYTE v1630[4]; // [rsp+830h] [rbp+730h] BYREF
  int v1631; // [rsp+834h] [rbp+734h]
  int v1632; // [rsp+838h] [rbp+738h]
  __int16 v1633; // [rsp+842h] [rbp+742h]
  __int64 v1634; // [rsp+848h] [rbp+748h]
  _BYTE v1635[4]; // [rsp+8A0h] [rbp+7A0h] BYREF
  int v1636; // [rsp+8A4h] [rbp+7A4h]
  int v1637; // [rsp+8A8h] [rbp+7A8h]
  const WCHAR *v1638; // [rsp+8B8h] [rbp+7B8h]
  _BYTE v1639[4]; // [rsp+910h] [rbp+810h] BYREF
  int v1640; // [rsp+914h] [rbp+814h]
  int v1641; // [rsp+918h] [rbp+818h]
  __int64 v1642; // [rsp+928h] [rbp+828h]
  _BYTE v1643[4]; // [rsp+980h] [rbp+880h] BYREF
  int v1644; // [rsp+984h] [rbp+884h]
  int v1645; // [rsp+988h] [rbp+888h]
  unsigned __int16 *v1646; // [rsp+998h] [rbp+898h]
  _BYTE v1647[4]; // [rsp+9F0h] [rbp+8F0h] BYREF
  int v1648; // [rsp+9F4h] [rbp+8F4h]
  int v1649; // [rsp+9F8h] [rbp+8F8h]
  unsigned __int16 *v1650; // [rsp+A08h] [rbp+908h]
  _BYTE v1651[24]; // [rsp+A60h] [rbp+960h] BYREF
  __int64 v1652; // [rsp+A78h] [rbp+978h]
  _BYTE v1653[24]; // [rsp+AD0h] [rbp+9D0h] BYREF
  void *v1654; // [rsp+AE8h] [rbp+9E8h]
  _BYTE v1655[24]; // [rsp+B40h] [rbp+A40h] BYREF
  void *v1656; // [rsp+B58h] [rbp+A58h]
  _BYTE v1657[24]; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int64 v1658; // [rsp+BC8h] [rbp+AC8h]
  __int64 v1659; // [rsp+C20h] [rbp+B20h] BYREF
  __int64 v1660; // [rsp+C28h] [rbp+B28h]
  __int64 v1661; // [rsp+C30h] [rbp+B30h] BYREF
  __int64 v1662; // [rsp+C38h] [rbp+B38h]
  __int64 v1663; // [rsp+C40h] [rbp+B40h] BYREF
  __int64 v1664; // [rsp+C48h] [rbp+B48h]
  __int64 v1665; // [rsp+C50h] [rbp+B50h] BYREF
  __int64 v1666; // [rsp+C58h] [rbp+B58h]
  __int64 v1667; // [rsp+C60h] [rbp+B60h] BYREF
  int v1668; // [rsp+C68h] [rbp+B68h]
  unsigned int v1669; // [rsp+C6Ch] [rbp+B6Ch]
  _DWORD v1670[5]; // [rsp+C70h] [rbp+B70h] BYREF
  int v1671; // [rsp+C84h] [rbp+B84h] BYREF
  _DWORD v1672[3]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1673[12]; // [rsp+C98h] [rbp+B98h] BYREF
  _DWORD v1674[12]; // [rsp+CC8h] [rbp+BC8h] BYREF
  _DWORD v1675[12]; // [rsp+CF8h] [rbp+BF8h] BYREF
  _DWORD v1676[12]; // [rsp+D28h] [rbp+C28h] BYREF
  _DWORD v1677[12]; // [rsp+D58h] [rbp+C58h] BYREF
  _DWORD v1678[5]; // [rsp+D88h] [rbp+C88h] BYREF
  char v1679[8]; // [rsp+D9Ch] [rbp+C9Ch] BYREF
  _DWORD v1680[3]; // [rsp+DA4h] [rbp+CA4h] BYREF
  _DWORD v1681[6]; // [rsp+DB0h] [rbp+CB0h] BYREF
  char v1682; // [rsp+DCAh] [rbp+CCAh]
  unsigned __int16 v1683[34]; // [rsp+DCCh] [rbp+CCCh] BYREF
  _DWORD v1684[6]; // [rsp+E10h] [rbp+D10h] BYREF
  char v1685; // [rsp+E2Ah] [rbp+D2Ah]
  unsigned __int16 v1686[34]; // [rsp+E2Ch] [rbp+D2Ch] BYREF
  _DWORD v1687[6]; // [rsp+E70h] [rbp+D70h] BYREF
  char v1688; // [rsp+E8Ah] [rbp+D8Ah]
  unsigned __int16 v1689[34]; // [rsp+E8Ch] [rbp+D8Ch] BYREF
  char v1690[12]; // [rsp+ED0h] [rbp+DD0h] BYREF
  unsigned int v1691; // [rsp+EDCh] [rbp+DDCh]
  _BYTE v1692[68]; // [rsp+EF0h] [rbp+DF0h] BYREF
  __int16 v1693; // [rsp+F34h] [rbp+E34h]
  unsigned __int16 v1694; // [rsp+F96h] [rbp+E96h]
  __int64 v1695; // [rsp+F9Ch] [rbp+E9Ch]
  int v1696; // [rsp+FD0h] [rbp+ED0h] BYREF
  _DWORD v1697[14]; // [rsp+FD8h] [rbp+ED8h] BYREF
  unsigned __int16 *v1698[6]; // [rsp+1010h] [rbp+F10h] BYREF
  unsigned __int16 *v1699[20]; // [rsp+1040h] [rbp+F40h] BYREF
  __int16 v1700; // [rsp+10E0h] [rbp+FE0h] BYREF
  int v1701; // [rsp+10E2h] [rbp+FE2h]
  _BYTE v1702[176]; // [rsp+10F0h] [rbp+FF0h] BYREF
  WCHAR Filename[264]; // [rsp+11A0h] [rbp+10A0h] BYREF

  v1 = 0;
  v1435 = 0;
  v1521 = 0LL;
  v1434 = 0;
  v1411 = 0;
  v1433 = 0LL;
  v1391 = 0;
  while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
    ;
  v2 = dword_140099B10;
  v1421 = -1;
  if ( dword_140099B10 )
    goto LABEL_35;
  v1335 = 0;
  lpMem = 0LL;
  v1597 = 0LL;
  v3 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
  lpModuleName = v3;
  if ( v3 )
  {
    v4 = 0;
    v1370 = 0;
    v1363 = 0;
    v5 = (char *)v3 + 7;
    v6 = 0;
    v7 = (char *)&unk_140078B72;
    v8 = 0;
    v9 = 103LL;
    v10 = -1;
    do
    {
      v11 = (unsigned __int8)*(v7 - 1);
      v12 = (unsigned __int8)*(v7 - 2);
      v13 = (unsigned __int8)v7[2];
      v7 += 8;
      v14 = (unsigned __int8)*(v7 - 7) | (((unsigned __int8)*(v7 - 8) | ((v11 | (v12 << 8)) << 8)) << 8);
      v15 = v14 ^ v8;
      v16 = (unsigned __int8)*(v7 - 3) | (((unsigned __int8)*(v7 - 4) | (((unsigned __int8)*(v7 - 5) | (v13 << 8)) << 8)) << 8);
      v17 = v15 ^ v4 ^ v16 ^ 0xAC987321;
      v18 = (__ROL4__(v17, 10) + 4991 * __ROL4__(v17 + 1419157410, 5)) ^ v15;
      v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROL4__(v18, 2)) ^ v17;
      v20 = (24670 * v19 - (v19 >> 13) - 123127970) ^ v18;
      v21 = (2033 * __ROL4__(v20 ^ 0xAB69, 6) - __ROL4__(v20, 2)) ^ v19;
      v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
      v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
      v24 = (__ROL4__(v23, 2) + 24670 * __ROR4__(v23 + 133239679, 15)) ^ v22;
      v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROL4__(v24, 8)) ^ v23;
      v26 = __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ v24;
      v27 = (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1)) ^ v25;
      v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
      v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
      v30 = ((v29 >> 2) + 4991 * __ROL4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 2)) ^ v28;
      v31 = (__ROL4__(v30, 7) + 43881 * __ROR4__(v30 - 133239679, 6)) ^ v29;
      v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
      v33 = (__ROL4__(v32, 7) + 2033 * __ROL4__(v32 ^ 0xAB69, 5)) ^ v31;
      v34 = v33 ^ v32 ^ 0xAC987321;
      v35 = (4991 * (__ROR4__(v34, 3) - 43881)) ^ v33;
      v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
      v37 = (__ROL4__(v36, 14) + 2033 * __ROL4__(v36 - 1419157410, 3)) ^ v35;
      v38 = (4991 * __ROL4__(v37 - 1419157410, 15) - __ROR4__(v37, 14)) ^ v36;
      v5 += 8;
      v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
      v1363 = v10 ^ v39;
      v10 = v16;
      v40 = v6 ^ __ROL4__(v39, 2) ^ (24670 * __ROL4__(v39 ^ 0x7F1137F, 4));
      v6 = v14;
      v1370 = v40 ^ v38;
      *(v5 - 12) = v40 ^ v38;
      v1370 = __ROR4__(v1370, 8);
      *(v5 - 8) = v1363;
      v1363 = __ROR4__(v1363, 8);
      *(v5 - 13) = v1370;
      v1370 = __ROR4__(v1370, 8);
      *(v5 - 9) = v1363;
      v1363 = __ROR4__(v1363, 8);
      *(v5 - 14) = v1370;
      v1370 = __ROR4__(v1370, 8);
      *(v5 - 10) = v1363;
      v1363 = __ROR4__(v1363, 8);
      *(v5 - 15) = v1370;
      *(v5 - 11) = v1363;
      v8 = __ROR4__(v1370, 8);
      v4 = __ROR4__(v1363, 8);
      v1370 = v8;
      v1363 = v4;
      --v9;
    }
    while ( v9 );
    j = (CreativeFramework::Policy *)lpModuleName;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    FunctionAddress = 0;
    v46 = 0;
    do
    {
      v43 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v42)), v43);
      v47 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v42 + 16));
      v42 += 32LL;
      v48 = _mm_xor_si128(v47, v44);
      v44 = v48;
    }
    while ( v42 < 0x320 );
    v49 = _mm_xor_si128(v48, v43);
    v50 = _mm_xor_si128(v49, _mm_srli_si128(v49, 8));
    v51 = _mm_xor_si128(v50, _mm_srli_si128(v50, 4));
    v52 = _mm_xor_si128(v51, _mm_srli_si128(v51, 2));
    for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v52, _mm_srli_si128(v52, 1))); v42 < 0x338; ++v42 )
      i ^= *((_BYTE *)lpModuleName + v42);
    if ( i == 64LL )
    {
      lpMem = (LPVOID)lpModuleName;
      v54 = (HMODULE *)&unk_14009A910;
      v1597 = 824LL;
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_14009A910, 0, 0x60uLL);
      if ( *(_BYTE *)j )
      {
        while ( 1 )
        {
          v55 = (const WCHAR *)j;
          v56 = -1LL;
          do
            v57 = *((_WORD *)j + ++v56) == 0;
          while ( !v57 );
          v58 = (char *)j + 2 * v56;
          v59 = (char *)&unk_14009A910 + 24 * v1335;
          if ( !GetModuleHandleExW(0, v55, (HMODULE *)v59) )
            break;
          this = 23117LL;
          FunctionAddress = 0;
          if ( **(_WORD **)v59 == 23117 )
          {
            this = *(int *)(*(_QWORD *)v59 + 60LL);
            if ( (unsigned int)this >= 0x10000000 )
            {
              FunctionAddress = -1073741701;
            }
            else
            {
              this += *(_QWORD *)v59;
              if ( this < *(_QWORD *)v59 )
              {
                FunctionAddress = -1073741701;
              }
              else if ( *(_DWORD *)this == 17744 )
              {
                if ( ((*(_WORD *)(this + 24) - 267) & 0xFEFF) != 0 )
                {
                  FunctionAddress = -1073741811;
                }
                else
                {
                  *(_QWORD *)(v59 + 12) = *(_QWORD *)(this + 136);
                  *((_DWORD *)v59 + 2) = *(_DWORD *)(this + 80);
                }
              }
              else
              {
                FunctionAddress = -1073741701;
              }
            }
          }
          else
          {
            FunctionAddress = -1073741701;
          }
          v60 = *(_DWORD *)(v58 + 2);
          v61 = 0;
          for ( j = (CreativeFramework::Policy *)(v58 + 6); v61 < v60; ++v61 )
          {
            v1536 = 0LL;
            this = (unsigned __int64)j;
            v62 = -1LL;
            do
              ++v62;
            while ( *((_BYTE *)j + v62) );
            j = (CreativeFramework::Policy *)((char *)j + v62 + 1);
            if ( FunctionAddress >= 0 )
            {
              FunctionAddress = WARBIRD::GetFunctionAddress(this, 0LL, v59, &v1536);
              if ( FunctionAddress < 0 )
                goto LABEL_30;
              this = (unsigned __int64)v1536;
              off_140095000[v46] = (__int64 (__fastcall *)())v1536;
            }
            ++v46;
          }
          ++v1335;
          v54 = (HMODULE *)&unk_14009A910;
          if ( !*(_BYTE *)j )
          {
LABEL_30:
            v54 = (HMODULE *)&unk_14009A910;
            goto LABEL_31;
          }
        }
        FunctionAddress = -1073741702;
      }
      goto LABEL_31;
    }
    MemoryFree((void *)lpModuleName);
  }
  FunctionAddress = -1073741702;
  v54 = (HMODULE *)&unk_14009A910;
LABEL_31:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  if ( FunctionAddress < 0 )
  {
    v385 = 4LL;
    do
    {
      if ( *v54 )
        FreeLibrary(*v54);
      v54 += 3;
      --v385;
    }
    while ( v385 );
    memset_0(&unk_14009A910, 0, 0x60uLL);
    memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
    goto LABEL_36;
  }
  v2 = dword_140099B10;
LABEL_35:
  dword_140099B10 = v2 + 1;
LABEL_36:
  v64 = 0;
  _InterlockedExchange(&dword_14009A9D8, 0);
  v65 = 0;
  String1 = 0LL;
  v1505 = 0LL;
  if ( NtCurrentPeb()->SessionId )
  {
    v66 = ((__int64 (__fastcall *)(unsigned __int64))off_140095110[0])(this);
    if ( !v66 )
    {
      LastError = GetLastError();
      v65 = LastError;
      if ( LastError > 0 )
        v65 = (unsigned __int16)LastError | 0x80070000;
      if ( v65 >= 0 )
        v65 = -2147467259;
      goto LABEL_54;
    }
    v67 = 0LL;
    v1460 = 0LL;
    v68 = 0LL;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_140095130[0])(
             v66,
             2LL,
             v67,
             v68,
             &v1426) )
      {
        String1 = v67;
LABEL_41:
        v1460 = 0LL;
        goto LABEL_42;
      }
      v381 = GetLastError();
      if ( v381 != 122 )
        break;
      if ( v67 )
        goto LABEL_493;
      v382 = WlSecureDesktop_midl_user_allocate(v1426);
      v67 = (wchar_t *)v382;
      if ( !v382 )
      {
        v65 = -2147024882;
        goto LABEL_41;
      }
      v68 = v1426;
      v1460 = v382;
    }
    if ( v381 )
    {
      if ( v381 > 0 )
        v65 = (unsigned __int16)v381 | 0x80070000;
      else
        v65 = v381;
    }
    else
    {
LABEL_493:
      v65 = -2147467259;
    }
LABEL_42:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1460);
    if ( v65 < 0 )
      goto LABEL_54;
    CurrentThreadId = GetCurrentThreadId();
    v70 = ((__int64 (__fastcall *)(_QWORD))off_140095128[0])(CurrentThreadId);
    if ( !v70 )
    {
      v387 = GetLastError();
      v65 = v387;
      if ( v387 > 0 )
        v65 = (unsigned __int16)v387 | 0x80070000;
      if ( v65 >= 0 )
        v65 = -2147467259;
      goto LABEL_54;
    }
    v71 = 0LL;
    v1449 = 0LL;
    v65 = 0;
    v72 = 0LL;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_140095130[0])(
             v70,
             2LL,
             v71,
             v72,
             &v1427) )
      {
        v1505 = v71;
LABEL_47:
        v1449 = 0LL;
        goto LABEL_48;
      }
      v383 = GetLastError();
      if ( v383 != 122 )
        break;
      if ( v71 )
        goto LABEL_494;
      v384 = WlSecureDesktop_midl_user_allocate(v1427);
      v71 = (wchar_t *)v384;
      if ( !v384 )
      {
        v65 = -2147024882;
        goto LABEL_47;
      }
      v72 = v1427;
      v1449 = v384;
    }
    if ( v383 )
    {
      if ( v383 > 0 )
        v65 = (unsigned __int16)v383 | 0x80070000;
      else
        v65 = v383;
    }
    else
    {
LABEL_494:
      v65 = -2147467259;
    }
LABEL_48:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1449);
    if ( v65 < 0 )
      goto LABEL_54;
    if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1505 && !wcscmp_0(v1505, L"Default") )
    {
      Buffer = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
      {
        v389 = GetLastError();
        v65 = v389;
        if ( v389 > 0 )
          v65 = (unsigned __int16)v389 | 0x80070000;
        if ( v65 >= 0 )
          v65 = -2147467259;
        goto LABEL_54;
      }
      if ( (Buffer & 0xF) == 0 )
        v64 = 1;
    }
  }
  v1391 = v64;
LABEL_54:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1505);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  if ( v65 < 0 )
    v1391 = 0;
  v73 = 4LL;
  v1411 = 0;
  v74 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1433, v74);
  v1422 = v1433;
  if ( !v1433 )
  {
    v85 = -2147024882;
    goto LABEL_535;
  }
  v1424 = 0;
  v1344 = 0;
  v75 = 0LL;
  v1345 = 0LL;
  v76 = 0LL;
  v1401 = 0LL;
  v1402 = 0LL;
  Src = &unk_1400976F0;
  v1389 = 0;
  Size = 160LL;
  v77 = GetProcessHeap();
  v78 = HeapAlloc(v77, 8u, 0xA0uLL);
  v79 = v78;
  if ( !v78 )
  {
    v85 = -1073741801;
    goto LABEL_462;
  }
  memcpy_0(v78, Src, Size);
  v80 = (unsigned int)Size;
  v75 = v79;
  v1295 = v79;
  v1599 = &unk_140097638;
  v1537 = 8LL;
  v81 = GetProcessHeap();
  v82 = (unsigned __int16 *)HeapAlloc(v81, 8u, 8uLL);
  v1324 = v82;
  v76 = v82;
  if ( !v82 )
  {
    v85 = -1073741801;
    v76 = 0LL;
    v73 = 4LL;
    goto LABEL_462;
  }
  memcpy_0(v82, v1599, v1537);
  v83 = v1537;
  v1287 = v76;
  v1544 = __rdtsc();
  v85 = RtlUIntAdd(4u, 4, &v1491);
  if ( v85 < 0 )
    goto LABEL_754;
  v1379 = v1491;
  v85 = RtlUIntAdd(v84, v80, &v1492);
  if ( v85 < 0 )
    goto LABEL_754;
  v1379 = v1492;
  v85 = v1492 + v86 < v86 ? -805306219 : 0x10000000;
  if ( v85 < 0 )
    goto LABEL_754;
  v85 = RtlUIntAdd(v84, v83, &v1493);
  if ( v85 < 0 )
    goto LABEL_754;
  v1379 = v1493;
  v85 = v1493 + v87 < v87 ? -805306219 : 0x10000000;
  if ( v85 < 0 )
    goto LABEL_754;
  v85 = RtlUIntAdd(v84, 8, &v1494);
  if ( v85 < 0 )
    goto LABEL_754;
  v1379 = v1494;
  v85 = v1494 + v88 < v88 ? -805306219 : 0x10000000;
  if ( v85 < 0 )
    goto LABEL_754;
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v85 = -1073741762;
    v73 = 4LL;
LABEL_755:
    v75 = v79;
    goto LABEL_462;
  }
  v89 = RtlUIntAdd(4u, 2 * (int)++pcchLength, &v1495);
  v85 = v89;
  if ( v89 < 0 )
  {
    v91 = v1379;
  }
  else
  {
    v91 = v1495;
    v1379 = v1495;
  }
  if ( v89 < 0 )
    goto LABEL_754;
  v85 = v91 + v90 < v90 ? -805306219 : 0x10000000;
  if ( v85 < 0 )
    goto LABEL_754;
  v85 = RtlUIntAdd(v84, v84, &v1496);
  if ( v85 < 0 )
    goto LABEL_754;
  v1379 = v1496;
  v85 = v1496 + v93 < v93 ? -805306219 : 0x10000000;
  if ( v85 < 0
    || (v85 = RtlUIntAdd(v84, v92, &v1497), v85 < 0)
    || ((v1379 = v1497, v95 = v1497 + v94, v1497 + v94 < v94) ? (v95 = -1, v85 = -805306219) : (v85 = 0x10000000),
        v85 < 0) )
  {
LABEL_754:
    v73 = v84;
    goto LABEL_755;
  }
  v1344 = v95;
  v96 = v95;
  v97 = GetProcessHeap();
  v98 = HeapAlloc(v97, 8u, v96);
  if ( !v98 )
  {
    v85 = -1073741801;
    v73 = 4LL;
    goto LABEL_755;
  }
  v1345 = v98;
  v1498 = 0;
  if ( v98 + 1 < v98 )
  {
    v85 = -1073741675;
    v73 = 4LL;
    goto LABEL_755;
  }
  if ( v98 + 2 > (_DWORD *)((char *)v98 + v1344) )
  {
    v85 = -1073741789;
    v73 = 4LL;
    goto LABEL_755;
  }
  *v98 = 4;
  v98[1] = v1498;
  v99 = 1;
  v1343 = 1;
  if ( (_DWORD)v80 )
  {
    if ( v1345 )
    {
      v100 = (int *)v1345;
      v101 = 0;
      do
      {
        v85 = RtlUIntAdd(4u, *v100, (int *)&v1500);
        if ( v85 < 0 )
          goto LABEL_99;
        v1420 = v1500;
        if ( v102 + v1500 < v102 )
          goto LABEL_554;
        ++v101;
        v100 = (int *)(v102 + v1500);
      }
      while ( !v101 );
      if ( v100 + 1 < v100 )
      {
LABEL_554:
        v76 = v1287;
        v85 = -1073741675;
        v73 = 4LL;
      }
      else
      {
        v85 = 0;
        if ( (char *)v100 + v80 + 4 <= (char *)v1345 + v1344 )
        {
          *v100 = v80;
          memcpy_0(v100 + 1, v79, v80);
          v99 = 2;
          v1343 = 2;
LABEL_99:
          v76 = v1324;
          v73 = 4LL;
          goto LABEL_100;
        }
        v76 = v1287;
        v85 = -1073741789;
        v73 = 4LL;
      }
      goto LABEL_755;
    }
    v390 = v80;
    v73 = 4LL;
    v391 = RtlUIntAdd(4u, v390, &v1499);
    v392 = v1420;
    v85 = v391;
    if ( v391 >= 0 )
      v392 = v1499;
    v1420 = v392;
    if ( v391 >= 0 )
    {
      v99 = 1;
      v85 = RtlUIntAdd(v1344, v392, (int *)&v1344);
      if ( v85 >= 0 )
      {
        v99 = 2;
        v1343 = 2;
        goto LABEL_101;
      }
    }
  }
  else
  {
    v85 = -1073741811;
    v73 = 4LL;
  }
LABEL_100:
  if ( v85 < 0 )
    goto LABEL_564;
LABEL_101:
  if ( v83 )
  {
    if ( v1345 )
    {
      v103 = v1345;
      v104 = 0;
      v105 = v1418;
      while ( 1 )
      {
        if ( *v103 >= 0xFFFFFFFC )
        {
          v85 = -1073741675;
        }
        else
        {
          v105 = *v103 + 4;
          v1418 = v105;
          v85 = 0;
        }
        if ( v85 < 0 )
          goto LABEL_564;
        if ( (_DWORD *)((char *)v103 + v105) < v103 )
          goto LABEL_752;
        ++v104;
        v103 = (_DWORD *)((char *)v103 + v105);
        if ( v104 >= v99 )
        {
          if ( v103 + 1 < v103 )
            goto LABEL_752;
          v85 = 0;
          if ( (char *)v103 + v83 + 4 <= (char *)v1345 + v1344 )
          {
            *v103 = v83;
            memcpy_0(v103 + 1, v76, v83);
            v99 = ++v1343;
            goto LABEL_112;
          }
          v85 = -1073741789;
          goto LABEL_564;
        }
      }
    }
    v393 = RtlUIntAdd(4u, v83, &v1501);
    v394 = v1418;
    v85 = v393;
    if ( v393 >= 0 )
      v394 = v1501;
    v1418 = v394;
    if ( v393 >= 0 )
    {
      v99 = v1343;
      v85 = RtlUIntAdd(v1344, v394, (int *)&v1344);
      if ( v85 >= 0 )
      {
        v99 = ++v1343;
        goto LABEL_113;
      }
    }
  }
  else
  {
    v85 = -1073741811;
  }
LABEL_112:
  if ( v85 < 0 )
    goto LABEL_564;
LABEL_113:
  v1600 = v1544;
  if ( v1345 )
  {
    v106 = (char *)v1345;
    v107 = 0;
    if ( v99 )
    {
      v108 = v1413;
      do
      {
        if ( *(_DWORD *)v106 >= 0xFFFFFFFC )
        {
          v85 = -1073741675;
        }
        else
        {
          v108 = *(_DWORD *)v106 + 4;
          v1413 = v108;
          v85 = 0;
        }
        if ( v85 < 0 )
          goto LABEL_564;
        if ( &v106[v108] < v106 )
          goto LABEL_752;
        ++v107;
        v106 += v108;
      }
      while ( v107 < v99 );
    }
    if ( v106 + 4 < v106 )
      goto LABEL_752;
    v85 = 0;
    if ( v106 + 12 > (char *)v1345 + v1344 )
    {
      v76 = v1287;
      v85 = -1073741789;
      goto LABEL_755;
    }
    *(_DWORD *)v106 = 8;
    *(_QWORD *)(v106 + 4) = v1600;
    ++v1343;
  }
  else
  {
    v395 = RtlUIntAdd(4u, 8, &v1502);
    v396 = v1413;
    v85 = v395;
    if ( v395 >= 0 )
      v396 = v1502;
    v1413 = v396;
    if ( v395 >= 0 )
    {
      v85 = RtlUIntAdd(v1344, v396, (int *)&v1344);
      if ( v85 >= 0 )
      {
        ++v1343;
        goto LABEL_125;
      }
    }
  }
  if ( v85 < 0 )
    goto LABEL_564;
LABEL_125:
  if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1453) < 0 )
  {
    v76 = v1287;
    v85 = -1073741762;
    v1453 = 0LL;
    goto LABEL_755;
  }
  if ( v1453 + 1 < v1453 )
  {
    v1453 = -1LL;
    goto LABEL_752;
  }
  v109 = (unsigned int)(2 * ++v1453);
  if ( (_DWORD)v109 )
  {
    if ( v1345 )
    {
      v110 = 0;
      v111 = v1345;
      if ( v1343 )
      {
        v112 = v1417;
        do
        {
          if ( *v111 >= 0xFFFFFFFC )
          {
            v85 = -1073741675;
          }
          else
          {
            v112 = *v111 + 4;
            v1417 = v112;
            v85 = 0;
          }
          if ( v85 < 0 )
            goto LABEL_564;
          if ( (_DWORD *)((char *)v111 + v112) < v111 )
            goto LABEL_581;
          ++v110;
          v111 = (_DWORD *)((char *)v111 + v112);
        }
        while ( v110 < v1343 );
      }
      if ( v111 + 1 < v111 )
      {
LABEL_581:
        v85 = -1073741675;
      }
      else
      {
        v85 = 0;
        if ( (char *)v111 + v109 + 4 > (char *)v1345 + v1344 )
        {
          v85 = -1073741789;
        }
        else
        {
          *v111 = v109;
          memcpy_0(v111 + 1, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v109);
          ++v1343;
        }
      }
    }
    else
    {
      v397 = RtlUIntAdd(4u, v109, &v1503);
      v398 = v1417;
      v85 = v397;
      if ( v397 >= 0 )
        v398 = v1503;
      v1417 = v398;
      if ( v397 >= 0 )
      {
        v85 = RtlUIntAdd(v1344, v398, (int *)&v1344);
        if ( v85 >= 0 )
        {
          ++v1343;
          v85 = 0;
        }
      }
    }
  }
  else
  {
    v85 = -1073741811;
  }
  if ( v85 < 0 )
  {
LABEL_564:
    v76 = v1287;
    goto LABEL_755;
  }
  v1522 = v1391;
  if ( v1345 )
  {
    v113 = 0;
    v114 = v1345;
    if ( v1343 )
    {
      v115 = v1416;
      do
      {
        if ( *v114 >= 0xFFFFFFFC )
        {
          v85 = -1073741675;
        }
        else
        {
          v115 = *v114 + 4;
          v1416 = v115;
          v85 = 0;
        }
        if ( v85 < 0 )
          goto LABEL_719;
        if ( (_DWORD *)((char *)v114 + v115) < v114 )
          goto LABEL_752;
        ++v113;
        v114 = (_DWORD *)((char *)v114 + v115);
      }
      while ( v113 < v1343 );
    }
    if ( v114 + 1 < v114 )
      goto LABEL_752;
    v85 = 0;
    if ( v114 + 2 > (_DWORD *)((char *)v1345 + v1344) )
    {
      v76 = v1287;
      v85 = -1073741789;
      goto LABEL_755;
    }
    *v114 = 4;
    v114[1] = v1522;
    ++v1343;
  }
  else
  {
    v399 = RtlUIntAdd(4u, 4, &v1514);
    v400 = v1416;
    v85 = v399;
    if ( v399 >= 0 )
      v400 = v1514;
    v1416 = v400;
    if ( v399 >= 0 )
    {
      v85 = RtlUIntAdd(v1344, v400, (int *)&v1344);
      if ( v85 >= 0 )
      {
        ++v1343;
        goto LABEL_152;
      }
    }
  }
  if ( v85 < 0 )
    goto LABEL_719;
LABEL_152:
  v1524 = 4;
  if ( v1345 )
  {
    v116 = 0;
    v117 = v1345;
    if ( v1343 )
    {
      v118 = v1415;
      do
      {
        if ( *v117 >= 0xFFFFFFFC )
        {
          v85 = -1073741675;
        }
        else
        {
          v118 = *v117 + 4;
          v1415 = v118;
          v85 = 0;
        }
        if ( v85 < 0 )
          goto LABEL_719;
        if ( (_DWORD *)((char *)v117 + v118) < v117 )
          goto LABEL_752;
        ++v116;
        v117 = (_DWORD *)((char *)v117 + v118);
      }
      while ( v116 < v1343 );
    }
    if ( v117 + 1 >= v117 )
    {
      v85 = 0;
      if ( v117 + 2 > (_DWORD *)((char *)v1345 + v1344) )
      {
        v76 = v1287;
        v85 = -1073741789;
        goto LABEL_755;
      }
      *v117 = 4;
      v117[1] = v1524;
      ++v1343;
      goto LABEL_163;
    }
LABEL_752:
    v76 = v1287;
    v85 = -1073741675;
    goto LABEL_755;
  }
  v401 = RtlUIntAdd(4u, 4, &v1523);
  v402 = v1415;
  v85 = v401;
  if ( v401 >= 0 )
    v402 = v1523;
  v1415 = v402;
  if ( v401 >= 0 )
  {
    v85 = RtlUIntAdd(v1344, v402, (int *)&v1344);
    if ( v85 >= 0 )
    {
      ++v1343;
      goto LABEL_164;
    }
  }
LABEL_163:
  if ( v85 < 0 )
    goto LABEL_719;
LABEL_164:
  v119 = RtlUIntAdd(4u, 4, &v1525);
  v85 = v119;
  if ( v119 < 0 )
  {
    v121 = v1388;
  }
  else
  {
    v121 = v1525;
    v1388 = v1525;
  }
  if ( v119 < 0 )
    goto LABEL_598;
  v1372 = v121;
  v85 = RtlUIntAdd(v120, 8, &v1526);
  if ( v85 < 0 )
    goto LABEL_598;
  v1388 = v1526;
  v85 = RtlUIntAdd(v122, v1526, (int *)&v1372);
  if ( v85 < 0 )
    goto LABEL_598;
  v85 = RtlUIntAdd(4u, 4, &v1527);
  if ( v85 < 0 )
    goto LABEL_598;
  v1388 = v1527;
  v85 = RtlUIntAdd(v1372, v1527, (int *)&v1372);
  if ( v85 < 0 )
    goto LABEL_598;
  v85 = RtlUIntAdd(4u, 4, &v1528);
  if ( v85 < 0 )
    goto LABEL_598;
  v1388 = v1528;
  v85 = RtlUIntAdd(v1372, v1528, (int *)&v1372);
  if ( v85 < 0
    || (v85 = RtlUIntAdd(4u, 4, &v1529), v85 < 0)
    || (v1388 = v1529, v85 = RtlUIntAdd(v1372, v1529, (int *)&v1372), v85 < 0)
    || (v85 = RtlUIntAdd(4u, 4, &v1530), v85 < 0)
    || (v1388 = v1530, v85 = RtlUIntAdd(v1372, v1530, (int *)&v1372), v85 < 0) )
  {
LABEL_598:
    v123 = v1380;
  }
  else
  {
    v123 = v1372;
  }
  LODWORD(v1352) = v123;
  if ( v85 < 0 )
    goto LABEL_719;
  v124 = 0LL;
  v1313 = 0LL;
  v125 = 0;
  v1452 = 0LL;
  v1308 = 0LL;
  v126 = 0;
  v127 = 0LL;
  v1316 = 0LL;
  v1383 = 0;
  v1385 = 0LL;
  v1353 = 0LL;
  v1400 = 0;
  v1543 = __rdtsc();
  v1394 = 8;
  v128 = RtlUIntAdd(8u, v1344, (int *)&v1394);
  if ( v128 >= 0 )
  {
    v129 = (v1394 + 7) & 0xFFFFFFF8;
    if ( v129 < v1394 )
    {
      v128 = -1073741675;
    }
    else
    {
      v1394 = (v1394 + 7) & 0xFFFFFFF8;
      v130 = v129;
      v131 = GetProcessHeap();
      v132 = (char *)HeapAlloc(v131, 8u, v130);
      v124 = v132;
      if ( v132 )
      {
        v1450 = v132;
        *(_DWORD *)v132 = v1343;
        v128 = RtlULongLongAdd((unsigned __int64)v132, 4LL, (__int64 *)&v1450);
        if ( v128 >= 0 )
        {
          v134 = v1450;
          *(_DWORD *)v1450 = v1344;
          v128 = RtlULongLongAdd((unsigned __int64)v134, v133, (__int64 *)&v1450);
          if ( v128 >= 0 )
          {
            *(_QWORD *)&v124[v1394 - 8] = v1543;
            memcpy_0(v1450, v1345, v1344);
            v125 = v1394;
            v1313 = v124;
            goto LABEL_185;
          }
        }
        v403 = GetProcessHeap();
        HeapFree(v403, 0, v124);
      }
      else
      {
        v128 = -1073741801;
      }
      v124 = 0LL;
    }
  }
LABEL_185:
  v85 = v128 | 0x10000000;
  if ( v85 < 0 )
    goto LABEL_358;
  v1603 = 0LL;
  v1555 = 0LL;
  v1595 = 0LL;
  v1557 = 0LL;
  v1508 = 0LL;
  v1602 = 0LL;
  if ( !v124 )
  {
    v196 = -1073741811;
    goto LABEL_211;
  }
  v135 = v125;
  if ( v125 )
  {
    v136 = WlSecureDesktop_midl_user_allocate(v125 + 8LL);
    v1325 = (unsigned __int16 *)v136;
    v137 = (char *)v136;
    if ( v136 )
    {
      v138 = 0LL;
      if ( v125 >= 0x20uLL )
      {
        v139 = 0LL;
        v140 = 0LL;
        do
        {
          v139 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v124[v138]), v139);
          v141 = _mm_loadu_si128((const __m128i *)&v124[v138 + 16]);
          v138 += 32LL;
          v142 = _mm_xor_si128(v141, v140);
          v140 = v142;
        }
        while ( v138 < (v125 & 0xFFFFFFE0) );
        v143 = _mm_xor_si128(v142, v139);
        v144 = _mm_xor_si128(v143, _mm_srli_si128(v143, 8));
        v145 = _mm_xor_si128(v144, _mm_srli_si128(v144, 4));
        v146 = _mm_xor_si128(v145, _mm_srli_si128(v145, 2));
        LOBYTE(v127) = _mm_cvtsi128_si32(_mm_xor_si128(v146, _mm_srli_si128(v146, 1)));
      }
      for ( ; v138 < v125; ++v138 )
        LOBYTE(v127) = v124[v138] ^ (unsigned __int8)v127;
      v147 = (unsigned __int8 *)v124;
      v1336 = 0;
      v148 = -1;
      v1350 = -1;
      v149 = 0;
      v1356 = 0;
      v150 = (_BYTE *)v136;
      v151 = 0;
      v152 = v135 & 7;
      if ( (v135 & 7) != 0 )
      {
        v404 = 0;
        v405 = 0;
        v406 = 56;
        do
        {
          v407 = *v147;
          if ( v405 >= 4 )
            v151 |= v407 << v406;
          else
            v404 |= v407 << (v406 - 32);
          ++v405;
          v406 -= 8;
          ++v147;
        }
        while ( v405 < v152 );
        v1336 = v404;
        v149 = v404 ^ 0xB17A307A;
        v408 = v151 ^ 0x42F6B18D;
        v1356 = v404 ^ 0xB17A307A;
        v409 = 0;
        v1350 = v151 ^ 0x42F6B18D;
        if ( (v135 & 7) != 0 )
        {
          do
          {
            if ( v409 >= 4 )
            {
              v408 = __ROL4__(v408, 8);
              *v150 = v408;
            }
            else
            {
              v149 = __ROL4__(v149, 8);
              *v150 = v149;
            }
            ++v409;
            ++v150;
          }
          while ( v409 < v152 );
          v149 = v1356;
          v408 = v1350;
        }
        v410 = v152 - 4;
        if ( v152 - 4 <= 0 )
        {
          v1350 = 0;
          v148 = 0;
          if ( v410 < 0 )
          {
            v149 = v149 >> (-8 * v410) << (-8 * v410);
            v1356 = v149;
          }
        }
        else
        {
          v148 = v408 >> (8 * (4 - v410)) << (8 * (4 - v410));
          v1350 = v148;
        }
        v137 = (char *)v1325;
      }
      v153 = v135 >> 3;
      if ( v135 >> 3 )
      {
        v154 = v1336;
        v155 = v150 + 7;
        v156 = v147 + 2;
        do
        {
          v157 = *(v156 - 1);
          v158 = *(v156 - 2);
          v159 = v156[2];
          v156 += 8;
          v160 = *(v156 - 7) | ((*(v156 - 8) | ((v157 | (v158 << 8)) << 8)) << 8);
          v161 = *(v156 - 3) | ((*(v156 - 4) | ((*(v156 - 5) | (v159 << 8)) << 8)) << 8);
          v162 = v161 ^ v148;
          v163 = v149 ^ v160 ^ (v162 - 19032) ^ 0xC81ECB17;
          v164 = (__ROR4__(v163, 7) + 45493 * __ROR4__(v149 ^ v160 ^ (v162 - 19032), 15)) ^ v162;
          v165 = (51991 * __ROR4__(v164 - 1313519016, 9) - __ROR4__(v164, 10)) ^ v163;
          v166 = (__ROL4__(v165, 5) + 51230 * __ROL4__(v165 ^ 0xCB17, 4)) ^ v164;
          v167 = (-937506025 - (v166 ^ 0xB1B54A58)) ^ v165;
          v168 = (45493 * v167 - (v167 >> 6) - 865822776) ^ v166;
          v169 = (19032 * (__ROR4__(v168, 15) ^ 0xCB17)) ^ v167;
          v170 = (51991 * (__ROR4__(~v169, 3) + 51230)) ^ v168;
          v171 = (v170 + 937486993) ^ v169;
          v172 = (45493 * (v171 ^ 0xC81E)) ^ __ROR4__(v171, 10) ^ v170;
          v173 = __ROR4__(v172, 3) ^ (51991 * __ROL4__(v172 ^ 0x4A58, 6)) ^ v171;
          v174 = (19032 * (__ROR4__(v173, 15) - 51230)) ^ v172;
          v175 = (v174 >> 15) ^ (19032 * __ROL4__(v174 - 51991, 3)) ^ (v174 >> 1) ^ (19032 * (v174 ^ 0xC81E)) ^ v173;
          v176 = (45493 * v175 - (v175 >> 13) + 1929740733) ^ v174;
          v177 = __ROR4__(v176, 11) ^ (51991 * __ROR4__(-1313519016 - v176, 9)) ^ v175;
          v178 = (v177 + 1313467786) ^ v176;
          v179 = (19032 * (v178 ^ 0xB1B5) - __ROR4__(v178, 7)) ^ v177;
          v180 = (45493 * __ROL4__(v179 ^ 0xC81E, 4) - __ROR4__(v179, 16)) ^ v178;
          v181 = (__ROR4__(v180, 4) + 51991 * __ROR4__(-1313519016 - v180, 10)) ^ v179;
          v182 = __ROR4__(v181, 9) ^ (51230 * __ROR4__(v181 + 1313519016, 4)) ^ v180;
          v183 = (19032 * __ROL4__(v182 ^ 0xC81ECB17, 8) - __ROL4__(v182, 2)) ^ v181;
          v155 += 8;
          v184 = (45493 * __ROR4__(-937506025 - v183, 11) - __ROR4__(v183, 12)) ^ v182;
          v185 = (v184 >> 8) ^ (51991 * (v184 ^ 0xB1B5)) ^ v183;
          v1356 = v154 ^ v185;
          v154 = v160;
          v1350 = v185 ^ v184 ^ v151 ^ 0x79AB814F;
          v151 = v161;
          *(v155 - 12) = v1356;
          v1356 = __ROR4__(v1356, 8);
          *(v155 - 8) = v1350;
          v1350 = __ROR4__(v1350, 8);
          *(v155 - 13) = v1356;
          v1356 = __ROR4__(v1356, 8);
          *(v155 - 9) = v1350;
          v1350 = __ROR4__(v1350, 8);
          *(v155 - 14) = v1356;
          v1356 = __ROR4__(v1356, 8);
          *(v155 - 10) = v1350;
          v1350 = __ROR4__(v1350, 8);
          *(v155 - 15) = v1356;
          *(v155 - 11) = v1350;
          v149 = __ROR4__(v1356, 8);
          v148 = __ROR4__(v1350, 8);
          v1356 = v149;
          v1350 = v148;
          --v153;
        }
        while ( v153 );
        v137 = (char *)v1325;
        v1 = 0;
      }
      v186 = v135 + 8;
      *(_QWORD *)&v137[v135] = (unsigned __int8)v127;
      v1508 = v137;
      v1603 = &qword_1400976E0;
      v1602 = v135 + 8;
      v1555 = 8LL;
      v1595 = xmmword_140097640;
      v1557 = 160LL;
      v187 = GetProcessHeap();
      v188 = HeapAlloc(v187, 8u, 0x30uLL);
      v189 = v188;
      if ( v188 )
      {
        *v188 = v186;
        v190 = GetProcessHeap();
        v191 = HeapAlloc(v190, 8u, v186);
        if ( v191 )
        {
          *((_QWORD *)v189 + 1) = v191;
          memcpy_0(v191, v1325, v186);
          v189[4] = 160;
          v192 = GetProcessHeap();
          v193 = HeapAlloc(v192, 8u, 0xA0uLL);
          if ( v193 )
          {
            *((_QWORD *)v189 + 3) = v193;
            *v193 = xmmword_140097640[0];
            v193[1] = xmmword_140097640[1];
            v193[2] = xmmword_140097640[2];
            v193[3] = xmmword_140097640[3];
            v193[4] = xmmword_140097640[4];
            v193[5] = xmmword_140097640[5];
            v193[6] = xmmword_140097640[6];
            v193[7] = xmmword_140097640[7];
            v193[8] = xmmword_140097640[8];
            v193[9] = xmmword_140097640[9];
            v189[8] = 8;
            v194 = GetProcessHeap();
            v195 = HeapAlloc(v194, 8u, 8uLL);
            if ( v195 )
            {
              *((_QWORD *)v189 + 5) = v195;
              v196 = 0;
              v127 = v189;
              *v195 = qword_1400976E0;
              goto LABEL_205;
            }
          }
        }
        v411 = (void *)*((_QWORD *)v189 + 1);
        if ( v411 )
        {
          v412 = GetProcessHeap();
          HeapFree(v412, 0, v411);
          *((_QWORD *)v189 + 1) = 0LL;
        }
        v413 = (void *)*((_QWORD *)v189 + 3);
        if ( v413 )
        {
          v414 = GetProcessHeap();
          HeapFree(v414, 0, v413);
          *((_QWORD *)v189 + 3) = 0LL;
        }
        v415 = (void *)*((_QWORD *)v189 + 5);
        if ( v415 )
        {
          v416 = GetProcessHeap();
          HeapFree(v416, 0, v415);
          *((_QWORD *)v189 + 5) = 0LL;
        }
        v417 = GetProcessHeap();
        HeapFree(v417, 0, v189);
      }
      v127 = 0LL;
      v196 = -1073741801;
LABEL_205:
      v123 = (int)v1352;
      if ( v196 >= 0 )
      {
        v1452 = v127;
        v127 = 0LL;
      }
      goto LABEL_207;
    }
  }
  v196 = -1073741823;
LABEL_207:
  v197 = v1508;
  if ( v1508 )
  {
    v198 = GetProcessHeap();
    HeapFree(v198, 0, v197);
    v1508 = 0LL;
  }
  if ( v127 )
  {
    v418 = (void *)v127[1];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v127[1] = 0LL;
    }
    v420 = (void *)v127[3];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v127[3] = 0LL;
    }
    v422 = (void *)v127[5];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v127[5] = 0LL;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v127);
  }
  v126 = 0;
LABEL_211:
  v85 = v196 | 0x10000000;
  if ( v85 < 0 )
    goto LABEL_717;
  v199 = (const void **)v1452;
  dwBytes = 4;
  v200 = RtlUIntAdd(4u, *(_DWORD *)v1452, (int *)&dwBytes);
  if ( v200 < 0
    || (v200 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v200 < 0)
    || (v200 = RtlUIntAdd(dwBytes, *((_DWORD *)v199 + 4), (int *)&dwBytes), v200 < 0)
    || (v200 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v200 < 0)
    || (v200 = RtlUIntAdd(dwBytes, *((_DWORD *)v199 + 8), (int *)&dwBytes), v200 < 0) )
  {
    v201 = v1438;
  }
  else
  {
    v201 = dwBytes;
    v1438 = dwBytes;
  }
  if ( v200 < 0 )
    goto LABEL_639;
  v202 = v201;
  v203 = GetProcessHeap();
  v204 = HeapAlloc(v203, 8u, v202);
  v205 = v204;
  if ( !v204 )
  {
    v200 = -1073741801;
LABEL_639:
    v205 = 0LL;
    goto LABEL_227;
  }
  v1398 = v204;
  *v204 = *(_DWORD *)v199;
  v200 = RtlULongLongAdd((unsigned __int64)v204, 4LL, (__int64 *)&v1398);
  if ( v200 < 0 )
    goto LABEL_638;
  memcpy_0(v1398, v199[1], *(unsigned int *)v199);
  v200 = RtlULongLongAdd((unsigned __int64)v1398, *(unsigned int *)v199, (__int64 *)&v1398);
  if ( v200 < 0 )
    goto LABEL_638;
  v206 = v1398;
  *(_DWORD *)v1398 = *((_DWORD *)v199 + 4);
  v200 = RtlULongLongAdd((unsigned __int64)v206, 4LL, (__int64 *)&v1398);
  if ( v200 < 0
    || (memcpy_0(v1398, v199[3], *((unsigned int *)v199 + 4)),
        v200 = RtlULongLongAdd((unsigned __int64)v1398, *((unsigned int *)v199 + 4), (__int64 *)&v1398),
        v200 < 0)
    || (v207 = v1398,
        *(_DWORD *)v1398 = *((_DWORD *)v199 + 8),
        v200 = RtlULongLongAdd((unsigned __int64)v207, 4LL, (__int64 *)&v1398),
        v200 < 0)
    || (memcpy_0(v1398, v199[5], *((unsigned int *)v199 + 8)),
        v200 = RtlULongLongAdd((unsigned __int64)v1398, *((unsigned int *)v199 + 8), (__int64 *)&v1398),
        v200 < 0) )
  {
LABEL_638:
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v205);
    goto LABEL_639;
  }
  v126 = v1438;
  v1308 = v205;
LABEL_227:
  v85 = v200 | 0x10000000;
  if ( v85 >= 0 )
  {
    v208 = 0;
    v1558 = 0LL;
    v1532 = 0;
    v1531 = 0;
    v1559 = 0LL;
    v1439 = 8;
    v209 = RtlUIntAdd(8u, v123, (int *)&v1439);
    v85 = v209 | 0x10000000;
    if ( v209 >= 0 )
    {
      v210 = (v1439 + 7) & 0xFFFFFFF8;
      if ( v210 < v1439 )
      {
        v85 = -1073741675;
      }
      else
      {
        v1441 = (v1439 + 7) & 0xFFFFFFF8;
        v85 = RtlUIntAdd(v210, 8, (int *)&v1441);
        if ( v85 >= 0 )
          v1533 = v1441;
      }
      if ( v85 < 0 )
        goto LABEL_717;
      if ( v1345 )
      {
        if ( v1343 <= 1 )
        {
          v85 = -1073741811;
        }
        else
        {
          v211 = v1345;
          v212 = 0;
          v1405 = v1345;
          while ( 1 )
          {
            v85 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (__int64 *)&v1405);
            if ( v85 < 0 )
              break;
            v85 = RtlULongLongAdd((unsigned __int64)v1405, v213, (__int64 *)&v1405);
            if ( v85 < 0 )
              break;
            v211 = v1405;
            if ( ++v212 )
            {
              v214 = *v1405;
              v85 = RtlULongLongAdd((unsigned __int64)v1405, 4LL, (__int64 *)&v1405);
              if ( v85 >= 0 )
              {
                v1531 = v214;
                if ( v214 )
                {
                  v215 = v1405;
                }
                else
                {
                  v215 = 0LL;
                  v1405 = 0LL;
                }
                v1558 = v215;
              }
              break;
            }
          }
          if ( v85 < 0 )
            goto LABEL_717;
          if ( v1343 > 2 )
          {
            v216 = (int *)v1345;
            v217 = 0;
            v1440 = v1345;
            do
            {
              v218 = (char *)(v216 + 1);
              if ( v216 + 1 < v216 || (v216 = (int *)&v218[*v216], v1440 = v218, v216 < (int *)v218) )
              {
                v85 = -1073741675;
                goto LABEL_263;
              }
              ++v217;
              v1440 = v216;
            }
            while ( v217 < 2 );
            v219 = *v216;
            v85 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&v1440);
            if ( v85 >= 0 )
            {
              v208 = v219;
              v1532 = v219;
              if ( v219 )
              {
                v220 = v1440;
              }
              else
              {
                v220 = 0LL;
                v1440 = 0LL;
              }
              v1559 = v220;
            }
            if ( v85 >= 0 )
            {
              dwBytes_4 = 4;
              v85 = RtlUIntAdd(4u, v1533, (int *)&dwBytes_4);
              if ( v85 < 0
                || (v85 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4), v85 < 0)
                || (v85 = RtlUIntAdd(dwBytes_4, v221, (int *)&dwBytes_4), v85 < 0)
                || (v85 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4), v85 < 0)
                || (v85 = RtlUIntAdd(dwBytes_4, v208, (int *)&dwBytes_4), v85 < 0) )
              {
                v222 = v1534;
              }
              else
              {
                v222 = dwBytes_4;
                v1534 = dwBytes_4;
              }
              if ( v85 >= 0 )
              {
                if ( v222 <= 0x400000 )
                {
                  v1383 = v222;
                  goto LABEL_263;
                }
                v85 = -2147418113;
              }
            }
            goto LABEL_717;
          }
          v85 = -1073741811;
        }
      }
      else
      {
        v85 = -1073741811;
      }
    }
LABEL_263:
    if ( v85 >= 0 )
    {
      v223 = v1383;
      v224 = GetProcessHeap();
      v225 = (unsigned int *)HeapAlloc(v224, 8u, v223);
      if ( v225 )
      {
        v226 = v225;
        v1316 = v225;
        v85 = 0x10000000;
      }
      else
      {
        v85 = -805306345;
        v226 = 0LL;
      }
      if ( v85 >= 0 )
      {
        if ( !v205 || !v226 )
        {
          v85 = -2147024809;
          goto LABEL_717;
        }
        v1606 = v1383;
        v1604[0] = v205;
        v1605 = v126;
        v1604[1] = v226;
        v1607 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
        {
          ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
          if ( ProcAddress )
          {
            v228 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1604);
            v85 = v228 | 0x10000000;
            if ( v228 >= 0 )
            {
              v229 = v1606;
              v1383 = v1606;
              goto LABEL_273;
            }
LABEL_656:
            v229 = v1383;
LABEL_273:
            if ( v85 == -805306333 )
            {
              v85 = -2147024774;
              goto LABEL_717;
            }
            goto LABEL_274;
          }
          v426 = GetLastError();
          v85 = v426;
          if ( v426 <= 0 )
          {
LABEL_652:
            if ( v85 >= 0 )
            {
              v229 = v1383;
              v85 = -2147467259;
LABEL_274:
              if ( v85 >= 0 )
              {
                if ( v229 < 4 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v230 = *v226;
                v231 = (char *)(v226 + 1);
                if ( v226 + 1 < v226 )
                  goto LABEL_685;
                if ( v229 - 4 < (unsigned int)v230 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v232 = (unsigned int *)&v231[v230];
                if ( &v231[v230] < v231 || (unsigned int)v230 >= 0xFFFFFFFC )
                  goto LABEL_685;
                if ( v229 - ((_DWORD)v230 + 4) < 4 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v233 = *v232;
                v234 = (char *)(v232 + 1);
                if ( v232 + 1 < v232 )
                  goto LABEL_685;
                v235 = v230 + 8;
                if ( (int)v230 + 8 < (unsigned int)(v230 + 4) )
                  goto LABEL_685;
                if ( v229 - v235 < (unsigned int)v233 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v236 = (unsigned int *)&v234[v233];
                if ( &v234[v233] < v234 )
                  goto LABEL_685;
                v237 = v233 + v235;
                if ( (unsigned int)v233 + v235 < v235 )
                  goto LABEL_685;
                if ( v229 - v237 < 4 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v238 = *v236;
                v1384 = (__int64)(v236 + 1);
                if ( v236 + 1 < v236 )
                  goto LABEL_685;
                v239 = v237 + 4;
                if ( v237 + 4 < v237 )
                  goto LABEL_685;
                if ( v229 - v239 < (unsigned int)v238 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                if ( (unsigned int)v238 + v239 < v239 )
                {
LABEL_685:
                  v250 = -1073741675;
                  goto LABEL_686;
                }
                if ( v229 != (_DWORD)v238 + v239 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                if ( (unsigned int)(v230 + v238 + v233) + 12LL != v229 )
                {
                  v250 = -1073741762;
                  goto LABEL_686;
                }
                v240 = GetProcessHeap();
                v241 = HeapAlloc(v240, 8u, 0x30uLL);
                v242 = v241;
                if ( !v241 )
                {
                  v250 = -1073741801;
                  v242 = 0LL;
                  goto LABEL_304;
                }
                if ( v231 )
                {
                  *(_DWORD *)v241 = v230;
                  v243 = GetProcessHeap();
                  v244 = HeapAlloc(v243, 8u, (unsigned int)v230);
                  if ( !v244 )
                    goto LABEL_669;
                  v242[1] = v244;
                  memcpy_0(v244, v231, (unsigned int)v230);
                }
                else
                {
                  *(_DWORD *)v241 = 0;
                  v241[1] = 0LL;
                }
                if ( v234 )
                {
                  *((_DWORD *)v242 + 4) = v233;
                  v245 = GetProcessHeap();
                  v246 = HeapAlloc(v245, 8u, v233);
                  if ( !v246 )
                    goto LABEL_669;
                  v242[3] = v246;
                  memcpy_0(v246, v234, v233);
                }
                else
                {
                  *((_DWORD *)v242 + 4) = 0;
                  v242[3] = 0LL;
                }
                v247 = (const void *)v1384;
                if ( !v1384 )
                {
                  *((_DWORD *)v242 + 8) = 0;
                  v242[5] = 0LL;
                  goto LABEL_303;
                }
                *((_DWORD *)v242 + 8) = v238;
                v248 = GetProcessHeap();
                v249 = HeapAlloc(v248, 8u, v238);
                if ( v249 )
                {
                  v242[5] = v249;
                  memcpy_0(v249, v247, v238);
LABEL_303:
                  v250 = 0;
LABEL_304:
                  if ( v250 >= 0 )
                  {
                    v127 = v242;
                    v1385 = (__int64)v242;
                    goto LABEL_306;
                  }
                  if ( v242 )
                  {
                    v434 = (void *)v242[1];
                    if ( v434 )
                    {
                      v435 = GetProcessHeap();
                      HeapFree(v435, 0, v434);
                      v242[1] = 0LL;
                    }
                    v436 = (void *)v242[3];
                    if ( v436 )
                    {
                      v437 = GetProcessHeap();
                      HeapFree(v437, 0, v436);
                      v242[3] = 0LL;
                    }
                    v438 = (void *)v242[5];
                    if ( v438 )
                    {
                      v439 = GetProcessHeap();
                      HeapFree(v439, 0, v438);
                      v242[5] = 0LL;
                    }
                    v440 = GetProcessHeap();
                    HeapFree(v440, 0, v242);
                  }
LABEL_686:
                  v127 = 0LL;
LABEL_306:
                  v85 = v250 | 0x10000000;
                  if ( v85 < 0 )
                    goto LABEL_358;
                  v1451 = 0LL;
                  v1561 = 0LL;
                  if ( v127 )
                  {
                    v251 = (const WCHAR *)v127[1];
                    lpModuleName = v251;
                    if ( v251 )
                    {
                      if ( *(_DWORD *)v127 )
                      {
                        v252 = *(unsigned int *)v127 - 8LL;
                        v253 = WlSecureDesktop_midl_user_allocate(v252);
                        v1326 = (unsigned __int16 *)v253;
                        v254 = (_BYTE *)v253;
                        if ( v253 )
                        {
                          v255 = 0;
                          v1354 = 0;
                          v256 = v251;
                          v257 = (_BYTE *)v253;
                          v258 = 0;
                          v259 = v252 & 7;
                          if ( (v252 & 7) != 0 )
                          {
                            v1348 = -1;
                            v441 = 0;
                            v442 = 0;
                            LODWORD(v1352) = 0;
                            v443 = 56;
                            do
                            {
                              v444 = *(unsigned __int8 *)v256;
                              if ( v442 >= 4 )
                                v441 |= v444 << v443;
                              else
                                v258 |= v444 << (v443 - 32);
                              ++v442;
                              v443 -= 8;
                              v256 = (const WCHAR *)((char *)v256 + 1);
                            }
                            while ( v442 < v259 );
                            LODWORD(v1352) = v258;
                            v254 = v257;
                            v1337 = v441;
                            v258 ^= 0x92F65A5u;
                            v445 = v441 ^ 0x699A899C;
                            v1354 = v258;
                            v446 = 0;
                            v1348 = v445;
                            if ( (v252 & 7) != 0 )
                            {
                              do
                              {
                                if ( v446 >= 4 )
                                {
                                  v445 = __ROL4__(v445, 8);
                                  *v257 = v445;
                                }
                                else
                                {
                                  v258 = __ROL4__(v258, 8);
                                  *v257 = v258;
                                }
                                ++v446;
                                ++v257;
                              }
                              while ( v446 < v259 );
                              v258 = v1354;
                              v445 = v1348;
                            }
                            v447 = v259 - 4;
                            if ( v259 - 4 <= 0 )
                            {
                              v1348 = 0;
                              v260 = 0;
                              if ( v447 < 0 )
                              {
                                v258 = v258 >> (-8 * v447) << (-8 * v447);
                                v254 = v1326;
                                v1354 = v258;
                              }
                            }
                            else
                            {
                              v260 = v445 >> (8 * (4 - v447)) << (8 * (4 - v447));
                              v254 = v1326;
                              v1348 = v260;
                            }
                          }
                          else
                          {
                            LODWORD(v1352) = 0;
                            v1337 = -1;
                            v260 = 0;
                            v1348 = 0;
                          }
                          v261 = v252 >> 3;
                          if ( v252 >> 3 )
                          {
                            v262 = v1337;
                            v263 = v257 + 7;
                            v264 = (int)v1352;
                            v265 = (unsigned __int8 *)(v256 + 1);
                            do
                            {
                              v266 = *(v265 - 1);
                              v267 = *(v265 - 2);
                              v268 = v265[2];
                              v265 += 8;
                              v269 = *(v265 - 7) | ((*(v265 - 8) | ((v266 | (v267 << 8)) << 8)) << 8);
                              v270 = v269 ^ v258;
                              v271 = *(v265 - 3) | ((*(v265 - 4) | ((*(v265 - 5) | (v268 << 8)) << 8)) << 8);
                              v272 = v270 ^ v271 ^ v260 ^ 0xAC987321;
                              v273 = (__ROL4__(v272, 10) + 4991 * __ROL4__(v272 + 1419157410, 5)) ^ v270;
                              v274 = (43881 * __ROR4__(v273 + 133239679, 9) - __ROL4__(v273, 2)) ^ v272;
                              v275 = (24670 * v274 - (v274 >> 13) - 123127970) ^ v273;
                              v276 = (2033 * __ROL4__(v275 ^ 0xAB69, 6) - __ROL4__(v275, 2)) ^ v274;
                              v277 = (133239679 - (v276 ^ 0xAB69605E)) ^ v275;
                              v278 = (43881 * (v277 ^ 0x137F)) ^ __ROR4__(v277, 6) ^ v276;
                              v279 = (__ROL4__(v278, 2) + 24670 * __ROR4__(v278 + 133239679, 15)) ^ v277;
                              v280 = (2033 * __ROR4__(v279 + 1419157410, 14) - __ROL4__(v279, 8)) ^ v278;
                              v281 = __ROR4__(v280, 10) ^ (4991 * __ROR4__(v280 ^ 0xAB69605E, 12)) ^ v279;
                              v282 = (v281 >> 10) ^ (43881 * (v281 ^ 0x7F1)) ^ v280;
                              v283 = (2033 * (__ROR4__(~v282, 5) + 24670)) ^ v281;
                              v284 = v282 ^ (v283 - 2033) ^ 0xAB69605E;
                              v285 = ((v284 >> 2) + 4991 * __ROL4__(v282 ^ (v283 - 2033) ^ 0xAB6967AF, 2)) ^ v283;
                              v286 = (__ROL4__(v285, 7) + 43881 * __ROR4__(v285 - 133239679, 6)) ^ v284;
                              v287 = (24670 * (v286 ^ 0x137F) + __ROR4__(v286, 9)) ^ v285;
                              v288 = (__ROL4__(v287, 7) + 2033 * __ROL4__(v287 ^ 0xAB69, 5)) ^ v286;
                              v289 = v287 ^ v288 ^ 0xAC987321;
                              v290 = (4991 * (__ROR4__(v289, 3) - 43881)) ^ v288;
                              v291 = (24670 * __ROR4__(v290 - 133239679, 1) - __ROR4__(v290, 6)) ^ v289;
                              v292 = (__ROL4__(v291, 14) + 2033 * __ROL4__(v291 - 1419157410, 3)) ^ v290;
                              v293 = (4991 * __ROL4__(v292 - 1419157410, 15) - __ROR4__(v292, 14)) ^ v291;
                              v263 += 8;
                              v294 = (v293 >> 3) ^ (43881 * (v293 ^ 0x605E)) ^ v292;
                              v1348 = v262 ^ v294;
                              v262 = v271;
                              v295 = v264 ^ __ROL4__(v294, 2) ^ (24670 * __ROL4__(v294 ^ 0x7F1137F, 4));
                              v264 = v269;
                              v1354 = v295 ^ v293;
                              *(v263 - 12) = v295 ^ v293;
                              v1354 = __ROR4__(v1354, 8);
                              *(v263 - 8) = v1348;
                              v1348 = __ROR4__(v1348, 8);
                              *(v263 - 13) = v1354;
                              v1354 = __ROR4__(v1354, 8);
                              *(v263 - 9) = v1348;
                              v1348 = __ROR4__(v1348, 8);
                              *(v263 - 14) = v1354;
                              v1354 = __ROR4__(v1354, 8);
                              *(v263 - 10) = v1348;
                              v1348 = __ROR4__(v1348, 8);
                              *(v263 - 15) = v1354;
                              *(v263 - 11) = v1348;
                              v258 = __ROR4__(v1354, 8);
                              v260 = __ROR4__(v1348, 8);
                              v1354 = v258;
                              v1348 = v260;
                              --v261;
                            }
                            while ( v261 );
                            v255 = 0;
                            v1 = 0;
                            v254 = v1326;
                          }
                          v296 = 0LL;
                          if ( v252 )
                          {
                            if ( v252 >= 0x20 )
                            {
                              v297 = 0LL;
                              v298 = 0LL;
                              do
                              {
                                v297 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v254[v296]), v297);
                                v299 = _mm_loadu_si128((const __m128i *)&v254[v296 + 16]);
                                v296 += 32LL;
                                v300 = _mm_xor_si128(v299, v298);
                                v298 = v300;
                              }
                              while ( v296 < (v252 & 0xFFFFFFFFFFFFFFE0uLL) );
                              v301 = _mm_xor_si128(v300, v297);
                              v302 = _mm_xor_si128(v301, _mm_srli_si128(v301, 8));
                              v303 = _mm_xor_si128(v302, _mm_srli_si128(v302, 4));
                              v304 = _mm_xor_si128(v303, _mm_srli_si128(v303, 2));
                              v255 = _mm_cvtsi128_si32(_mm_xor_si128(v304, _mm_srli_si128(v304, 1)));
                            }
                            for ( ; v296 < v252; ++v296 )
                              v255 ^= v254[v296];
                          }
                          if ( v255 == *(_QWORD *)((char *)lpModuleName + v252) )
                          {
                            v127 = (_QWORD *)v1385;
                            v305 = v254;
                            v1561 = v252;
                            v85 = 0x10000000;
                            v1353 = v254;
                            v1451 = 0LL;
                            v1400 = v252;
                            goto LABEL_326;
                          }
                          MemoryFree(v254);
                          v127 = (_QWORD *)v1385;
                        }
                        v448 = v1451;
                        v85 = -805306367;
                        if ( v1451 )
                        {
                          v449 = GetProcessHeap();
                          HeapFree(v449, 0, v448);
                          v1451 = 0LL;
                        }
                      }
                      else
                      {
                        v85 = -805306355;
                      }
                    }
                    else
                    {
                      v85 = -805306355;
                    }
                  }
                  else
                  {
                    v85 = -805306355;
                  }
                  v305 = 0LL;
LABEL_326:
                  if ( v85 < 0 )
                    goto LABEL_358;
                  if ( v1400 >= 4 )
                  {
                    v1299 = *v305;
                    if ( v305 + 1 < v305 )
                      goto LABEL_715;
                    if ( v1400 - 4 < 4 )
                    {
                      v314 = -1073741762;
                      goto LABEL_357;
                    }
                    v306 = (unsigned int)v305[1];
                    v307 = (char *)(v305 + 2);
                    if ( v305 + 2 < v305 + 1 )
                      goto LABEL_715;
                    if ( v1400 - 8 < (unsigned int)v306 )
                    {
                      v314 = -1073741762;
                      goto LABEL_357;
                    }
                    if ( (unsigned int)v306 >= 0xFFFFFFF8 )
                      goto LABEL_715;
                    v308 = (unsigned __int64)&v307[v306];
                    v309 = (unsigned int)v306;
                    if ( (char *)v305 + v1400 >= &v307[v306] && v1400 - v306 - 8 < 8 )
                    {
                      v310 = 0LL;
                      v311 = 0;
                      if ( v305 == (_DWORD *)-8LL )
                        goto LABEL_349;
                      v312 = (char *)(v305 + 2);
                      if ( v308 >= (unsigned __int64)v307 )
                      {
                        if ( (unsigned __int64)v307 < v308 )
                        {
                          v313 = v1535;
                          while ( v312 + 4 >= v312 )
                          {
                            if ( (unsigned __int64)(v312 + 4) > v308 )
                              goto LABEL_713;
                            if ( *(_DWORD *)v312 >= 0xFFFFFFFC )
                            {
                              v314 = -1073741675;
                            }
                            else
                            {
                              v313 = *(_DWORD *)v312 + 4;
                              v1535 = v313;
                              v314 = 0;
                            }
                            if ( v314 < 0 )
                              goto LABEL_357;
                            v315 = &v312[v313];
                            if ( v315 < v312 )
                              goto LABEL_715;
                            v312 += v313;
                            if ( (unsigned __int64)v315 > v308 )
                              goto LABEL_713;
                            ++v311;
                            if ( (unsigned __int64)v315 >= v308 )
                            {
                              v309 = v306;
                              goto LABEL_348;
                            }
                          }
                          goto LABEL_715;
                        }
LABEL_348:
                        if ( v312 == (char *)v308 )
                        {
LABEL_349:
                          if ( (_DWORD)v306 && (v316 = GetProcessHeap(), (v310 = HeapAlloc(v316, 8u, v309)) == 0LL) )
                          {
                            v314 = -1073741801;
                          }
                          else
                          {
                            if ( v307 )
                              memcpy_0(v310, v307, v309);
                            v1402 = v310;
                            v314 = 0;
                            v1401 = __PAIR64__(v306, v311);
                          }
                          if ( v314 >= 0 && v1299 != (_DWORD)v1401 )
                            v314 = -1073741762;
                          goto LABEL_357;
                        }
LABEL_713:
                        v314 = -1073741811;
LABEL_357:
                        v127 = (_QWORD *)v1385;
                        v85 = v314 | 0x10000000;
                        goto LABEL_358;
                      }
LABEL_715:
                      v314 = -1073741675;
                      goto LABEL_357;
                    }
                  }
                  v314 = -1073741762;
                  goto LABEL_357;
                }
LABEL_669:
                v427 = (void *)v242[1];
                if ( v427 )
                {
                  v428 = GetProcessHeap();
                  HeapFree(v428, 0, v427);
                  v242[1] = 0LL;
                }
                v429 = (void *)v242[3];
                if ( v429 )
                {
                  v430 = GetProcessHeap();
                  HeapFree(v430, 0, v429);
                  v242[3] = 0LL;
                }
                v431 = (void *)v242[5];
                if ( v431 )
                {
                  v432 = GetProcessHeap();
                  HeapFree(v432, 0, v431);
                  v242[5] = 0LL;
                }
                v433 = GetProcessHeap();
                HeapFree(v433, 0, v242);
                v250 = -1073741801;
                v242 = 0LL;
                goto LABEL_304;
              }
              goto LABEL_717;
            }
            goto LABEL_656;
          }
        }
        else
        {
          v426 = GetLastError();
          v85 = v426;
          if ( v426 <= 0 )
            goto LABEL_652;
        }
        v85 = (unsigned __int16)v426 | 0x80070000;
        goto LABEL_652;
      }
    }
  }
LABEL_717:
  v127 = 0LL;
LABEL_358:
  if ( v1313 )
  {
    v317 = GetProcessHeap();
    HeapFree(v317, 0, v1313);
  }
  v318 = v1452;
  if ( v1452 )
  {
    v319 = (void *)*((_QWORD *)v1452 + 1);
    if ( v319 )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v319);
      v318[1] = 0LL;
    }
    v321 = (void *)v318[3];
    if ( v321 )
    {
      v322 = GetProcessHeap();
      HeapFree(v322, 0, v321);
      v318[3] = 0LL;
    }
    v323 = (void *)v318[5];
    if ( v323 )
    {
      v324 = GetProcessHeap();
      HeapFree(v324, 0, v323);
      v318[5] = 0LL;
    }
    v325 = GetProcessHeap();
    HeapFree(v325, 0, v318);
    v1452 = 0LL;
  }
  if ( v1308 )
  {
    v326 = GetProcessHeap();
    HeapFree(v326, 0, v1308);
  }
  if ( v1316 )
  {
    v327 = GetProcessHeap();
    HeapFree(v327, 0, v1316);
  }
  if ( v127 )
  {
    v328 = (void *)v127[1];
    if ( v328 )
    {
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v328);
      v127[1] = 0LL;
    }
    v330 = (void *)v127[3];
    if ( v330 )
    {
      v331 = GetProcessHeap();
      HeapFree(v331, 0, v330);
      v127[3] = 0LL;
    }
    v332 = (void *)v127[5];
    if ( v332 )
    {
      v333 = GetProcessHeap();
      HeapFree(v333, 0, v332);
      v127[5] = 0LL;
    }
    v334 = GetProcessHeap();
    HeapFree(v334, 0, v127);
  }
  v335 = v1353;
  if ( v1353 )
  {
    v336 = GetProcessHeap();
    HeapFree(v336, 0, v335);
  }
  v73 = 4LL;
  if ( v85 < 0 )
    goto LABEL_719;
  if ( !(_DWORD)v1401 )
  {
    v85 = -1073425151;
    goto LABEL_719;
  }
  if ( v1402 )
  {
    v1509 = (int *)v1402;
    v85 = RtlULongLongAdd((unsigned __int64)v1402, 4LL, (__int64 *)&v1509);
    if ( v85 < 0 )
    {
      v338 = v1463;
      v339 = v1562;
    }
    else
    {
      v1463 = v338;
      if ( v338 )
      {
        v339 = v1509;
      }
      else
      {
        v339 = 0LL;
        v1509 = 0LL;
      }
      v1562 = v339;
    }
    if ( v85 >= 0 )
    {
      if ( v338 != v337 )
      {
        v75 = v1295;
        v85 = -1073741789;
        v76 = v1287;
        goto LABEL_462;
      }
      v340 = *v339;
      v1389 = v340;
      goto LABEL_392;
    }
  }
  else
  {
    v85 = -1073741811;
  }
  v340 = v1389;
LABEL_392:
  if ( v85 < 0 )
    goto LABEL_719;
  if ( v340 == -805306333 )
  {
    v1389 = -2147024774;
  }
  else if ( v340 != -2147024774 )
  {
    v85 = v340;
    if ( v340 < 0 )
      goto LABEL_719;
  }
  if ( (_DWORD)v1401 != 6 )
  {
    v75 = v1295;
    v85 = -1073425151;
    v76 = v1287;
    goto LABEL_462;
  }
  if ( v1402 )
  {
    v341 = v1402;
    v342 = 0;
    v1406 = v1402;
    do
    {
      v85 = RtlULongLongAdd((unsigned __int64)v341, 4LL, (__int64 *)&v1406);
      if ( v85 < 0 )
        goto LABEL_729;
      v85 = RtlULongLongAdd((unsigned __int64)v1406, v343, (__int64 *)&v1406);
      if ( v85 < 0 )
        goto LABEL_729;
      v341 = v1406;
      ++v342;
    }
    while ( !v342 );
    v344 = *v1406;
    v85 = RtlULongLongAdd((unsigned __int64)v1406, 4LL, (__int64 *)&v1406);
    if ( v85 < 0 )
    {
LABEL_729:
      v344 = v1464;
      v345 = v1563;
      goto LABEL_406;
    }
    v1464 = v344;
    if ( v344 )
    {
      v345 = v1406;
    }
    else
    {
      v345 = 0LL;
      v1406 = 0LL;
    }
    v1563 = v345;
LABEL_406:
    if ( v85 < 0 )
      goto LABEL_719;
    if ( v344 != 8 )
    {
      v75 = v1295;
      v85 = -1073741789;
      v76 = v1287;
      goto LABEL_462;
    }
    v1568 = *v345;
  }
  else
  {
    v85 = -1073741811;
  }
  if ( v85 < 0 )
  {
LABEL_719:
    v75 = v1295;
    v76 = v1287;
    goto LABEL_462;
  }
  if ( !v1402 )
  {
    v85 = -1073741811;
LABEL_422:
    if ( v85 >= 0 )
    {
      if ( !v1402 )
      {
        v75 = v1295;
        v85 = -1073741811;
        v76 = v1287;
        goto LABEL_462;
      }
      v351 = (unsigned int *)v1402;
      v352 = 0;
      v1423 = v1402;
      do
      {
        v353 = (char *)(v351 + 1);
        if ( v351 + 1 < v351 || (v351 = (unsigned int *)&v353[*v351], v1423 = v353, v351 < (unsigned int *)v353) )
        {
          v75 = v1295;
          v85 = -1073741675;
          v76 = v1287;
          goto LABEL_462;
        }
        ++v352;
        v1423 = v351;
      }
      while ( v352 < 3 );
      v354 = RtlULongLongAdd((unsigned __int64)v351, 4LL, (__int64 *)&v1423);
      v85 = v354;
      if ( v354 < 0 )
      {
        v355 = v1466;
        v356 = v1565;
      }
      else
      {
        v1466 = v355;
        if ( v355 )
        {
          v356 = v1423;
        }
        else
        {
          v356 = 0LL;
          v1423 = 0LL;
        }
        v1565 = v356;
      }
      if ( v354 >= 0 )
      {
        v357 = (unsigned int *)v1402;
        v358 = 0;
        v1444 = (unsigned int *)v1402;
        do
        {
          v359 = (char *)(v357 + 1);
          if ( v357 + 1 < v357
            || (v357 = (unsigned int *)&v359[*v357], v1444 = (unsigned int *)v359, v357 < (unsigned int *)v359) )
          {
            v85 = -1073741675;
            goto LABEL_444;
          }
          ++v358;
          v1444 = v357;
        }
        while ( v358 < 4 );
        v360 = *v357;
        v85 = RtlULongLongAdd((unsigned __int64)v357, 4LL, (__int64 *)&v1444);
        if ( v85 < 0 )
        {
          v360 = v1467;
          v361 = v1566;
        }
        else
        {
          v1467 = v360;
          if ( v360 )
          {
            v361 = v1444;
          }
          else
          {
            v361 = 0LL;
            v1444 = 0LL;
          }
          v1566 = v361;
        }
        if ( v85 < 0 )
          goto LABEL_719;
        if ( v360 != 4 )
        {
          v75 = v1295;
          v85 = -1073741789;
          v76 = v1287;
          goto LABEL_462;
        }
        v1469 = *v361;
LABEL_444:
        if ( v85 < 0 )
          goto LABEL_719;
        v362 = (unsigned int *)v1402;
        v363 = 0;
        v1443 = (int *)v1402;
        do
        {
          v364 = (char *)(v362 + 1);
          if ( v362 + 1 < v362
            || (v362 = (unsigned int *)&v364[*v362], v1443 = (int *)v364, v362 < (unsigned int *)v364) )
          {
            v85 = -1073741675;
            goto LABEL_456;
          }
          ++v363;
          v1443 = (int *)v362;
        }
        while ( v363 < 5 );
        v365 = *v362;
        v85 = RtlULongLongAdd((unsigned __int64)v362, 4LL, (__int64 *)&v1443);
        if ( v85 < 0 )
        {
          v365 = v1468;
          v366 = v1567;
        }
        else
        {
          v1468 = v365;
          if ( v365 )
          {
            v366 = v1443;
          }
          else
          {
            v366 = 0LL;
            v1443 = 0LL;
          }
          v1567 = v366;
        }
        if ( v85 < 0 )
          goto LABEL_719;
        if ( v365 != 4 )
        {
          v75 = v1295;
          v85 = -1073741789;
          v76 = v1287;
          goto LABEL_462;
        }
        v1424 = *v366;
LABEL_456:
        if ( v85 < 0 )
          goto LABEL_719;
        if ( v1544 == v1568 )
        {
          v1391 = v1424;
          v1434 = v1470;
          v1411 = v1469;
          if ( v1469 > 4 )
          {
            v75 = v1295;
            v85 = -2147024774;
            v76 = v1287;
          }
          else if ( v355 > 4 )
          {
            v75 = v1295;
            v85 = -2147024774;
            v76 = v1287;
          }
          else
          {
            memcpy_0(v1422, v356, v355);
            v75 = v1295;
            v76 = v1287;
            if ( v1389 )
              v85 = v1389;
          }
        }
        else
        {
          v75 = v1295;
          v85 = -1073425151;
          v76 = v1287;
        }
        goto LABEL_462;
      }
    }
    goto LABEL_719;
  }
  v346 = (unsigned int *)v1402;
  v347 = 0;
  v1436 = v1402;
  do
  {
    v348 = (char *)(v346 + 1);
    if ( v346 + 1 < v346 || (v346 = (unsigned int *)&v348[*v346], v1436 = v348, v346 < (unsigned int *)v348) )
    {
      v85 = -1073741675;
      goto LABEL_422;
    }
    ++v347;
    v1436 = v346;
  }
  while ( v347 < 2 );
  v349 = *v346;
  v85 = RtlULongLongAdd((unsigned __int64)v346, 4LL, (__int64 *)&v1436);
  if ( v85 < 0 )
  {
    v349 = v1465;
    v350 = v1564;
  }
  else
  {
    v1465 = v349;
    if ( v349 )
    {
      v350 = v1436;
    }
    else
    {
      v350 = 0LL;
      v1436 = 0LL;
    }
    v1564 = v350;
  }
  if ( v85 < 0 )
    goto LABEL_719;
  if ( v349 == 4 )
  {
    v1470 = *v350;
    goto LABEL_422;
  }
  v75 = v1295;
  v85 = -1073741789;
  v76 = v1287;
LABEL_462:
  v367 = v1345;
  v1344 = 0;
  if ( v1345 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v1345 = 0LL;
  }
  v369 = v1402;
  v1401 = 0LL;
  if ( v1402 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v1402 = 0LL;
  }
  if ( v75 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v75);
  }
  if ( v76 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v76);
  }
  if ( v85 >= 0 )
  {
    if ( !v1391 )
    {
LABEL_472:
      v373 = v1434;
      v1596 = v1411;
      v1521 = v1422;
      v1433 = 0LL;
      goto LABEL_473;
    }
    v1578 = 0LL;
    dword_140099AEC = v1391;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_761:
      SH<void *,SH_HANDLE>::Reset(&v1578);
      if ( !v1391 )
        goto LABEL_472;
      v1380 = 0;
      v1365 = 0LL;
      v452 = 0LL;
      v1366 = 0LL;
      v453 = 0LL;
      v1446 = 0LL;
      v1447 = 0LL;
      v1579 = &unk_1400976F0;
      v1539 = 160LL;
      v454 = GetProcessHeap();
      v455 = HeapAlloc(v454, 8u, 0xA0uLL);
      v456 = v455;
      if ( !v455 )
      {
LABEL_1802:
        v1269 = v1366;
        v1365 = 0LL;
        if ( v1366 )
        {
          v1270 = GetProcessHeap();
          HeapFree(v1270, 0, v1269);
          v1366 = 0LL;
        }
        v1271 = v1447;
        v1446 = 0LL;
        if ( v1447 )
        {
          v1272 = GetProcessHeap();
          HeapFree(v1272, 0, v1271);
          v1447 = 0LL;
        }
        if ( v452 )
        {
          v1273 = GetProcessHeap();
          HeapFree(v1273, 0, v452);
        }
        if ( v453 )
        {
          v1274 = GetProcessHeap();
          HeapFree(v1274, 0, v453);
        }
        v73 = 4LL;
        goto LABEL_472;
      }
      memcpy_0(v455, v1579, v1539);
      v457 = (unsigned int)v1539;
      v1580 = &unk_140097638;
      v452 = v456;
      v1300 = v456;
      v1540 = 8LL;
      v458 = GetProcessHeap();
      v459 = HeapAlloc(v458, 8u, 8uLL);
      v460 = v459;
      if ( !v459 )
      {
        v453 = 0LL;
        goto LABEL_1802;
      }
      memcpy_0(v459, v1580, v1540);
      v461 = v1540;
      v1309 = v460;
      v1382 = 0;
      v1581 = __rdtsc();
      if ( (int)RtlUIntAdd(4u, 4, &v1490) < 0 )
        goto LABEL_779;
      v1412 = v1490;
      if ( (int)RtlUIntAdd(0, v1490, (int *)&v1382) < 0 )
        goto LABEL_779;
      if ( (int)RtlUIntAdd(4u, v457, &v1471) < 0 )
        goto LABEL_779;
      v1412 = v1471;
      if ( (int)RtlUIntAdd(v1382, v1471, (int *)&v1382) < 0 )
        goto LABEL_779;
      if ( (int)RtlUIntAdd(4u, v461, &v1472) < 0 )
        goto LABEL_779;
      v1412 = v1472;
      if ( (int)RtlUIntAdd(v1382, v1472, (int *)&v1382) < 0 )
        goto LABEL_779;
      if ( (int)RtlUIntAdd(4u, 8, &v1473) < 0 )
        goto LABEL_779;
      v1412 = v1473;
      if ( (int)RtlUIntAdd(v1382, v1473, (int *)&v1382) < 0 )
        goto LABEL_779;
      HIDWORD(v1365) = v1382;
      v462 = v1382;
      v463 = GetProcessHeap();
      v464 = HeapAlloc(v463, 8u, v462);
      v465 = v464;
      if ( !v464 )
        goto LABEL_779;
      v1366 = v464;
      v1474 = 4;
      LODWORD(v1365) = 0;
      if ( (int)RtlULongLongAdd((unsigned __int64)v464, 4LL, (__int64 *)&v1615) < 0 )
        goto LABEL_779;
      if ( v465 + 2 > (_DWORD *)((char *)v465 + HIDWORD(v1365)) )
        goto LABEL_779;
      v467 = v1615;
      *v465 = v466;
      *v467 = v1474;
      v468 = v1365 + 1;
      LODWORD(v1365) = v1365 + 1;
      if ( !(_DWORD)v457 )
        goto LABEL_779;
      if ( v1366 )
      {
        v962 = (int *)v1366;
        v1516 = (int *)v1366;
        if ( v468 )
        {
          while ( (int)RtlUIntAdd(4u, *v962, (int *)&v1476) >= 0 )
          {
            v1477 = v1476;
            if ( (int)RtlULongLongAdd((unsigned __int64)v962, v1476, (__int64 *)&v1516) < 0 )
              break;
            v962 = v1516;
            if ( v964 + 1 >= v963 )
            {
              v466 = 4LL;
              goto LABEL_1389;
            }
          }
          goto LABEL_779;
        }
LABEL_1389:
        if ( (int)RtlULongLongAdd((unsigned __int64)v962, v466, (__int64 *)&v1616) < 0
          || (char *)v962 + v457 + 4 > (char *)v1366 + HIDWORD(v1365) )
        {
          goto LABEL_779;
        }
        v965 = v1616;
        *v962 = v457;
        memcpy_0(v965, v456, v457);
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, v457, (int *)&v1475) < 0 )
          goto LABEL_779;
        v1477 = v1475;
        if ( (int)RtlUIntAdd(HIDWORD(v1365), v1475, (int *)&v1365 + 1) < 0 )
          goto LABEL_779;
      }
      v966 = v1365 + 1;
      LODWORD(v1365) = v1365 + 1;
      if ( !v461 )
        goto LABEL_779;
      if ( v1366 )
      {
        v967 = (int *)v1366;
        v1517 = (int *)v1366;
        if ( v966 )
        {
          while ( (int)RtlUIntAdd(4u, *v967, (int *)&v1479) >= 0 )
          {
            v1480 = v1479;
            if ( (int)RtlULongLongAdd(v968, v1479, (__int64 *)&v1517) < 0 )
              break;
            v967 = v1517;
            if ( v969 + 1 >= v966 )
              goto LABEL_1401;
          }
          goto LABEL_779;
        }
LABEL_1401:
        if ( (int)RtlULongLongAdd((unsigned __int64)v967, 4LL, (__int64 *)&v1614) < 0
          || (char *)v970 + v461 + 4 > (char *)v1366 + HIDWORD(v1365) )
        {
          goto LABEL_779;
        }
        v971 = v1614;
        *v970 = v461;
        memcpy_0(v971, v460, v461);
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, v461, (int *)&v1478) < 0 )
          goto LABEL_779;
        v1480 = v1478;
        if ( (int)RtlUIntAdd(HIDWORD(v1365), v1478, (int *)&v1365 + 1) < 0 )
        {
          v452 = v456;
          v453 = v460;
          goto LABEL_1802;
        }
      }
      v972 = v1365 + 1;
      LODWORD(v1365) = v1365 + 1;
      v1582 = v1581;
      if ( v1366 )
      {
        v973 = (int *)v1366;
        v1518 = (int *)v1366;
        if ( v972 )
        {
          while ( (int)RtlUIntAdd(4u, *v973, (int *)&v1482) >= 0 )
          {
            v1483 = v1482;
            if ( (int)RtlULongLongAdd(v974, v1482, (__int64 *)&v1518) < 0 )
              break;
            v973 = v1518;
            if ( v975 + 1 >= v972 )
              goto LABEL_1412;
          }
          goto LABEL_779;
        }
LABEL_1412:
        if ( (int)RtlULongLongAdd((unsigned __int64)v973, 4LL, v1617) < 0
          || v976 + 3 > (_DWORD *)((char *)v1366 + HIDWORD(v1365)) )
        {
          goto LABEL_779;
        }
        v977 = (unsigned __int64 *)v1617[0];
        *v976 = 8;
        *v977 = v1582;
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, 8, (int *)&v1481) < 0 )
          goto LABEL_779;
        v1483 = v1481;
        if ( (int)RtlUIntAdd(HIDWORD(v1365), v1481, (int *)&v1365 + 1) < 0 )
        {
          v452 = v456;
          v453 = v460;
          goto LABEL_1802;
        }
      }
      LODWORD(v1365) = v1365 + 1;
      if ( (int)RtlUIntAdd(4u, 4, &v1484) >= 0 )
      {
        v979 = v1484;
        v1486 = v1484;
        v1428 = v1484;
        if ( (int)RtlUIntAdd(v978, 8, &v1485) >= 0 )
        {
          v1486 = v1485;
          if ( (int)RtlUIntAdd(v979, v1485, &v1428) >= 0 )
          {
            v1352 = 0LL;
            v980 = 0;
            v1459 = 0LL;
            v1353 = 0LL;
            v981 = 0LL;
            v1276 = 0;
            v982 = 0LL;
            v1315 = 0LL;
            v1381 = 0;
            v1377 = 0LL;
            v1323 = 0LL;
            v1392 = 0;
            v1541 = __rdtsc();
            v1396 = 8;
            v983 = RtlUIntAdd(8u, SHIDWORD(v1365), (int *)&v1396);
            if ( v983 >= 0 )
            {
              v986 = (v1396 + 7) & 0xFFFFFFF8;
              if ( v986 >= v1396 )
              {
                v1396 = (v1396 + 7) & 0xFFFFFFF8;
                v987 = v986;
                v988 = GetProcessHeap();
                v989 = HeapAlloc(v988, 8u, v987);
                if ( v989 )
                {
                  *v989 = v1365;
                  v1456 = v989;
                  v983 = RtlULongLongAdd((unsigned __int64)v989, 4LL, (__int64 *)&v1456);
                  if ( v983 >= 0 )
                  {
                    v991 = v1456;
                    *(_DWORD *)v1456 = HIDWORD(v1365);
                    v983 = RtlULongLongAdd((unsigned __int64)v991, v990, (__int64 *)&v1456);
                    if ( v983 >= 0 )
                    {
                      *(_QWORD *)((char *)v989 + v1396 - 8) = v1541;
                      memcpy_0(v1456, v1366, HIDWORD(v1365));
                      v980 = v1396;
                      v984 = 0LL;
                      v985 = 0LL;
                      v1352 = (unsigned __int8 *)v989;
                      goto LABEL_1429;
                    }
                  }
                  v992 = GetProcessHeap();
                  HeapFree(v992, 0, v989);
                }
                else
                {
                  v983 = -1073741801;
                }
                v985 = 0LL;
                v984 = 0LL;
              }
              else
              {
                v983 = -1073741675;
              }
            }
            v989 = 0LL;
LABEL_1429:
            v993 = v983 | 0x10000000;
            if ( v993 < 0 )
            {
LABEL_1587:
              if ( v989 )
              {
                v1118 = GetProcessHeap();
                HeapFree(v1118, 0, v989);
                v984 = v1323;
                v985 = v1353;
              }
              v1119 = v1459;
              if ( v1459 )
              {
                v1120 = (void *)*((_QWORD *)v1459 + 1);
                if ( v1120 )
                {
                  v1121 = GetProcessHeap();
                  HeapFree(v1121, 0, v1120);
                  v1119[1] = 0LL;
                }
                v1122 = (void *)v1119[3];
                if ( v1122 )
                {
                  v1123 = GetProcessHeap();
                  HeapFree(v1123, 0, v1122);
                  v1119[3] = 0LL;
                }
                v1124 = (void *)v1119[5];
                if ( v1124 )
                {
                  v1125 = GetProcessHeap();
                  HeapFree(v1125, 0, v1124);
                  v1119[5] = 0LL;
                }
                v1126 = GetProcessHeap();
                HeapFree(v1126, 0, v1119);
                v982 = v1377;
                v984 = v1323;
                v985 = v1353;
                v1459 = 0LL;
              }
              if ( v985 )
              {
                v1127 = GetProcessHeap();
                HeapFree(v1127, 0, v1353);
                v984 = v1323;
              }
              if ( v981 )
              {
                v1128 = GetProcessHeap();
                HeapFree(v1128, 0, (LPVOID)v981);
                v984 = v1323;
              }
              if ( v982 )
              {
                v1129 = (void *)v982[1];
                if ( v1129 )
                {
                  v1130 = GetProcessHeap();
                  HeapFree(v1130, 0, v1129);
                  v982[1] = 0LL;
                }
                v1131 = (void *)v982[3];
                if ( v1131 )
                {
                  v1132 = GetProcessHeap();
                  HeapFree(v1132, 0, v1131);
                  v982[3] = 0LL;
                }
                v1133 = (void *)v982[5];
                if ( v1133 )
                {
                  v1134 = GetProcessHeap();
                  HeapFree(v1134, 0, v1133);
                  v982[5] = 0LL;
                }
                v1135 = GetProcessHeap();
                HeapFree(v1135, 0, v982);
                v984 = v1323;
              }
              if ( v984 )
              {
                v1136 = GetProcessHeap();
                HeapFree(v1136, 0, v1323);
              }
              if ( v993 >= 0 )
              {
                if ( (_DWORD)v1446 )
                {
                  v1137 = (unsigned int *)v1447;
                  if ( v1447 )
                  {
                    v1520 = v1447;
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1447, 4LL, (__int64 *)&v1520) >= 0 )
                    {
                      v1141 = v1520;
                      v1601 = v1140;
                      if ( !v1140 )
                        v1141 = 0LL;
                      v1520 = v1141;
                      v1617[1] = (__int64)v1141;
                      if ( v1140 == v1138 )
                      {
                        v1380 = *v1141;
                        if ( v1380 >= 0 && v1139 > 1 )
                        {
                          for ( k = v1137;
                                (int)RtlULongLongAdd((unsigned __int64)v1137, 4LL, (__int64 *)&k) >= 0
                             && (int)RtlULongLongAdd((unsigned __int64)k, *v1137, (__int64 *)&k) >= 0;
                                v1137 = k )
                          {
                            if ( v1142 != -1 )
                            {
                              v1267 = *k;
                              if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k) >= 0 )
                              {
                                v1268 = k;
                                v1575 = v1267;
                                if ( !v1267 )
                                  v1268 = 0LL;
                                k = v1268;
                                v1612 = v1268;
                                if ( v1267 == 8 )
                                  v1613 = *(_QWORD *)v1268;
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
              v452 = v1300;
              v453 = v1309;
              goto LABEL_1802;
            }
            v994 = v1352;
            v1584 = 0LL;
            v1585 = 0LL;
            v1586 = 0LL;
            v1587 = 0LL;
            v1519 = 0LL;
            v1583 = 0LL;
            if ( !v1352 )
            {
              v995 = -1073741811;
              goto LABEL_1488;
            }
            v996 = v980;
            v1386 = (LPCWSTR)v980;
            if ( v980 )
            {
              v997 = (void *)WlSecureDesktop_midl_user_allocate(v980 + 8LL);
              v1387 = v997;
              if ( v997 )
              {
                v998 = 0;
                v999 = 0LL;
                v1286 = 0;
                if ( v980 >= 0x20uLL )
                {
                  v1000 = 0LL;
                  v1001 = 0LL;
                  do
                  {
                    v1000 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v994[v999]), v1000);
                    v1002 = _mm_loadu_si128((const __m128i *)&v994[v999 + 16]);
                    v999 += 32LL;
                    v1003 = _mm_xor_si128(v1002, v1001);
                    v1001 = v1003;
                  }
                  while ( v999 < (v980 & 0xFFFFFFE0) );
                  v1004 = _mm_xor_si128(v1000, v1003);
                  v1005 = _mm_xor_si128(v1004, _mm_srli_si128(v1004, 8));
                  v1006 = _mm_xor_si128(v1005, _mm_srli_si128(v1005, 4));
                  v1007 = _mm_xor_si128(v1006, _mm_srli_si128(v1006, 2));
                  v998 = _mm_cvtsi128_si32(_mm_xor_si128(v1007, _mm_srli_si128(v1007, 1)));
                  v1286 = v998;
                }
                if ( v999 < v980 )
                {
                  do
                    v998 ^= v994[v999++];
                  while ( v999 < v980 );
                  v1286 = v998;
                }
                v1008 = v994;
                v1009 = -1;
                v1351 = -1;
                v1010 = 0;
                v1011 = v997;
                v1357 = 0;
                v1012 = 0;
                v1013 = v996 & 7;
                if ( (v996 & 7) != 0 )
                {
                  v1014 = 0;
                  v1015 = 56;
                  do
                  {
                    v1016 = *v1008;
                    if ( v1014 >= 4 )
                      v1012 |= v1016 << v1015;
                    else
                      LODWORD(v981) = (v1016 << (v1015 - 32)) | v981;
                    ++v1014;
                    v1015 -= 8;
                    ++v1008;
                  }
                  while ( v1014 < v1013 );
                  v1010 = v981 ^ 0xB17A307A;
                  v1017 = v1012 ^ 0x42F6B18D;
                  v1357 = v981 ^ 0xB17A307A;
                  v1018 = 0;
                  v1351 = v1012 ^ 0x42F6B18D;
                  if ( (v996 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1018 >= 4 )
                      {
                        v1017 = __ROL4__(v1017, 8);
                        *v1011 = v1017;
                      }
                      else
                      {
                        v1010 = __ROL4__(v1010, 8);
                        *v1011 = v1010;
                      }
                      ++v1018;
                      ++v1011;
                    }
                    while ( v1018 < v1013 );
                    v1010 = v1357;
                    v1017 = v1351;
                  }
                  v1019 = v1013 - 4;
                  if ( v1013 - 4 <= 0 )
                  {
                    v1351 = 0;
                    v1009 = 0;
                    if ( v1019 < 0 )
                    {
                      v1010 = v1010 >> (-8 * v1019) << (-8 * v1019);
                      v1357 = v1010;
                    }
                  }
                  else
                  {
                    v1009 = v1017 >> (8 * (4 - v1019)) << (8 * (4 - v1019));
                    v1351 = v1009;
                  }
                }
                v1020 = v996 >> 3;
                if ( v996 >> 3 )
                {
                  v1021 = v1011 + 7;
                  v1022 = v1008 + 2;
                  do
                  {
                    v1023 = *(v1022 - 1);
                    v1024 = *(v1022 - 2);
                    v1025 = v1022[2];
                    v1022 += 8;
                    v1026 = *(v1022 - 7) | ((*(v1022 - 8) | ((v1023 | (v1024 << 8)) << 8)) << 8);
                    v1027 = *(v1022 - 3) | ((*(v1022 - 4) | ((*(v1022 - 5) | (v1025 << 8)) << 8)) << 8);
                    v1028 = v1027 ^ v1009;
                    v1029 = v1010 ^ v1026 ^ (v1028 - 19032) ^ 0xC81ECB17;
                    v1030 = (__ROR4__(v1029, 7) + 45493 * __ROR4__(v1010 ^ v1026 ^ (v1028 - 19032), 15)) ^ v1028;
                    v1031 = (51991 * __ROR4__(v1030 - 1313519016, 9) - __ROR4__(v1030, 10)) ^ v1029;
                    v1032 = (__ROL4__(v1031, 5) + 51230 * __ROL4__(v1031 ^ 0xCB17, 4)) ^ v1030;
                    v1033 = (-937506025 - (v1032 ^ 0xB1B54A58)) ^ v1031;
                    v1034 = (45493 * v1033 - (v1033 >> 6) - 865822776) ^ v1032;
                    v1035 = (19032 * (__ROR4__(v1034, 15) ^ 0xCB17)) ^ v1033;
                    v1036 = (51991 * (__ROR4__(~v1035, 3) + 51230)) ^ v1034;
                    v1037 = (v1036 + 937486993) ^ v1035;
                    v1038 = (45493 * (v1037 ^ 0xC81E)) ^ __ROR4__(v1037, 10) ^ v1036;
                    v1039 = __ROR4__(v1038, 3) ^ (51991 * __ROL4__(v1038 ^ 0x4A58, 6)) ^ v1037;
                    v1040 = (19032 * (__ROR4__(v1039, 15) - 51230)) ^ v1038;
                    v1041 = (v1040 >> 15) ^ (19032 * __ROL4__(v1040 - 51991, 3)) ^ (v1040 >> 1) ^ (19032
                                                                                                 * (v1040 ^ 0xC81E)) ^ v1039;
                    v1042 = (45493 * v1041 - (v1041 >> 13) + 1929740733) ^ v1040;
                    v1043 = __ROR4__(v1042, 11) ^ (51991 * __ROR4__(-1313519016 - v1042, 9)) ^ v1041;
                    v1044 = (v1043 + 1313467786) ^ v1042;
                    v1045 = (19032 * (v1044 ^ 0xB1B5) - __ROR4__(v1044, 7)) ^ v1043;
                    v1046 = (45493 * __ROL4__(v1045 ^ 0xC81E, 4) - __ROR4__(v1045, 16)) ^ v1044;
                    v1047 = (__ROR4__(v1046, 4) + 51991 * __ROR4__(-1313519016 - v1046, 10)) ^ v1045;
                    v1048 = __ROR4__(v1047, 9) ^ (51230 * __ROR4__(v1047 + 1313519016, 4)) ^ v1046;
                    v1049 = (19032 * __ROL4__(v1048 ^ 0xC81ECB17, 8) - __ROL4__(v1048, 2)) ^ v1047;
                    v1021 += 8;
                    v1050 = (45493 * __ROR4__(-937506025 - v1049, 11) - __ROR4__(v1049, 12)) ^ v1048;
                    v1051 = (v1050 >> 8) ^ (51991 * (v1050 ^ 0xB1B5)) ^ v1049;
                    v1357 = v981 ^ v1051;
                    LODWORD(v981) = v1026;
                    v1052 = v1050 ^ v1012 ^ v1051 ^ 0x79AB814F;
                    v1012 = v1027;
                    v1351 = v1052;
                    *(v1021 - 12) = v1357;
                    v1357 = __ROR4__(v1357, 8);
                    *(v1021 - 8) = v1351;
                    v1351 = __ROR4__(v1351, 8);
                    *(v1021 - 13) = v1357;
                    v1357 = __ROR4__(v1357, 8);
                    *(v1021 - 9) = v1351;
                    v1351 = __ROR4__(v1351, 8);
                    *(v1021 - 14) = v1357;
                    v1357 = __ROR4__(v1357, 8);
                    *(v1021 - 10) = v1351;
                    v1351 = __ROR4__(v1351, 8);
                    *(v1021 - 15) = v1357;
                    *(v1021 - 11) = v1351;
                    v1010 = __ROR4__(v1357, 8);
                    v1009 = __ROR4__(v1351, 8);
                    v1357 = v1010;
                    v1351 = v1009;
                    --v1020;
                  }
                  while ( v1020 );
                  v996 = (unsigned __int64)v1386;
                  v982 = 0LL;
                }
                v1053 = v1387;
                v1054 = v996 + 8;
                *(_QWORD *)((char *)v1387 + v996) = v1286;
                v1584 = &qword_1400976E0;
                v1519 = v1053;
                v1583 = (LPCWSTR)(v996 + 8);
                v1585 = 8LL;
                v1586 = xmmword_140097640;
                v1587 = 160LL;
                v1055 = GetProcessHeap();
                v1056 = HeapAlloc(v1055, 8u, 0x30uLL);
                v1057 = v1056;
                if ( v1056 )
                {
                  *v1056 = v1054;
                  v1058 = GetProcessHeap();
                  v1059 = HeapAlloc(v1058, 8u, v1054);
                  if ( v1059 )
                  {
                    *((_QWORD *)v1057 + 1) = v1059;
                    memcpy_0(v1059, v1053, v1054);
                    v1057[4] = 160;
                    v1060 = GetProcessHeap();
                    v1061 = HeapAlloc(v1060, 8u, 0xA0uLL);
                    if ( v1061 )
                    {
                      *((_QWORD *)v1057 + 3) = v1061;
                      *v1061 = xmmword_140097640[0];
                      v1061[1] = xmmword_140097640[1];
                      v1061[2] = xmmword_140097640[2];
                      v1061[3] = xmmword_140097640[3];
                      v1061[4] = xmmword_140097640[4];
                      v1061[5] = xmmword_140097640[5];
                      v1061[6] = xmmword_140097640[6];
                      v1061[7] = xmmword_140097640[7];
                      v1061[8] = xmmword_140097640[8];
                      v1061[9] = xmmword_140097640[9];
                      v1057[8] = 8;
                      v1062 = GetProcessHeap();
                      v1063 = HeapAlloc(v1062, 8u, 8uLL);
                      if ( v1063 )
                      {
                        *((_QWORD *)v1057 + 5) = v1063;
                        v995 = 0;
                        v982 = v1057;
                        *v1063 = qword_1400976E0;
                        goto LABEL_1474;
                      }
                    }
                  }
                  v1064 = (void *)*((_QWORD *)v1057 + 1);
                  if ( v1064 )
                  {
                    v1065 = GetProcessHeap();
                    HeapFree(v1065, 0, v1064);
                    *((_QWORD *)v1057 + 1) = 0LL;
                  }
                  v1066 = (void *)*((_QWORD *)v1057 + 3);
                  if ( v1066 )
                  {
                    v1067 = GetProcessHeap();
                    HeapFree(v1067, 0, v1066);
                    *((_QWORD *)v1057 + 3) = 0LL;
                  }
                  v1068 = (void *)*((_QWORD *)v1057 + 5);
                  if ( v1068 )
                  {
                    v1069 = GetProcessHeap();
                    HeapFree(v1069, 0, v1068);
                    *((_QWORD *)v1057 + 5) = 0LL;
                  }
                  v1070 = GetProcessHeap();
                  HeapFree(v1070, 0, v1057);
                }
                v995 = -1073741801;
LABEL_1474:
                v981 = 0LL;
                v984 = 0LL;
                v985 = 0LL;
                if ( v995 >= 0 )
                {
                  v1459 = v982;
                  v982 = 0LL;
                }
                goto LABEL_1478;
              }
              v984 = 0LL;
              v985 = 0LL;
            }
            v995 = -1073741823;
LABEL_1478:
            v1071 = v1519;
            if ( v1519 )
            {
              v1072 = GetProcessHeap();
              HeapFree(v1072, 0, v1071);
              v1519 = 0LL;
              v984 = 0LL;
              v985 = 0LL;
            }
            if ( v982 )
            {
              v1073 = (void *)v982[1];
              if ( v1073 )
              {
                v1074 = GetProcessHeap();
                HeapFree(v1074, 0, v1073);
                v982[1] = 0LL;
              }
              v1075 = (void *)v982[3];
              if ( v1075 )
              {
                v1076 = GetProcessHeap();
                HeapFree(v1076, 0, v1075);
                v982[3] = 0LL;
              }
              v1077 = (void *)v982[5];
              if ( v1077 )
              {
                v1078 = GetProcessHeap();
                HeapFree(v1078, 0, v1077);
                v982[5] = 0LL;
              }
              v1079 = GetProcessHeap();
              HeapFree(v1079, 0, v982);
              v984 = 0LL;
              v985 = 0LL;
            }
LABEL_1488:
            v993 = v995 | 0x10000000;
            if ( v993 < 0 )
              goto LABEL_1558;
            v1080 = (const void **)v1459;
            v1375 = 4;
            v1081 = RtlUIntAdd(4u, *(_DWORD *)v1459, (int *)&v1375);
            if ( v1081 < 0
              || (v1081 = RtlUIntAdd(v1375, 4, (int *)&v1375), v1081 < 0)
              || (v1081 = RtlUIntAdd(v1375, *((_DWORD *)v1080 + 4), (int *)&v1375), v1081 < 0)
              || (v1081 = RtlUIntAdd(v1375, 4, (int *)&v1375), v1081 < 0) )
            {
              v1082 = v1410;
            }
            else
            {
              v1081 = RtlUIntAdd(v1375, *((_DWORD *)v1080 + 8), (int *)&v1375);
              v1082 = v1410;
              if ( v1081 >= 0 )
                v1082 = v1375;
              v1410 = v1082;
            }
            if ( v1081 >= 0 )
            {
              v1083 = v1082;
              v1084 = GetProcessHeap();
              v1085 = HeapAlloc(v1084, 8u, v1083);
              if ( v1085 )
              {
                *v1085 = *(_DWORD *)v1080;
                v1397 = v1085;
                v1081 = RtlULongLongAdd((unsigned __int64)v1085, 4LL, (__int64 *)&v1397);
                if ( v1081 >= 0 )
                {
                  memcpy_0(v1397, v1080[1], *(unsigned int *)v1080);
                  v1081 = RtlULongLongAdd((unsigned __int64)v1397, *(unsigned int *)v1080, (__int64 *)&v1397);
                  if ( v1081 >= 0 )
                  {
                    v1086 = v1397;
                    *(_DWORD *)v1397 = *((_DWORD *)v1080 + 4);
                    v1081 = RtlULongLongAdd((unsigned __int64)v1086, 4LL, (__int64 *)&v1397);
                    if ( v1081 >= 0 )
                    {
                      memcpy_0(v1397, v1080[3], *((unsigned int *)v1080 + 4));
                      v1081 = RtlULongLongAdd((unsigned __int64)v1397, *((unsigned int *)v1080 + 4), (__int64 *)&v1397);
                      if ( v1081 >= 0 )
                      {
                        v1087 = v1397;
                        *(_DWORD *)v1397 = *((_DWORD *)v1080 + 8);
                        v1081 = RtlULongLongAdd((unsigned __int64)v1087, 4LL, (__int64 *)&v1397);
                        if ( v1081 >= 0 )
                        {
                          memcpy_0(v1397, v1080[5], *((unsigned int *)v1080 + 8));
                          v1081 = RtlULongLongAdd(
                                    (unsigned __int64)v1397,
                                    *((unsigned int *)v1080 + 8),
                                    (__int64 *)&v1397);
                          if ( v1081 >= 0 )
                          {
                            v1088 = v1410;
                            v985 = v1085;
                            v1276 = v1410;
                            v984 = 0LL;
                            v1353 = v1085;
                            goto LABEL_1510;
                          }
                        }
                      }
                    }
                  }
                }
                v1089 = GetProcessHeap();
                HeapFree(v1089, 0, v1085);
              }
              else
              {
                v1081 = -1073741801;
              }
              v985 = 0LL;
              v984 = 0LL;
            }
            v1088 = 0;
LABEL_1510:
            v993 = v1081 | 0x10000000;
            if ( v993 < 0 )
              goto LABEL_1558;
            v1090 = 0;
            v1588 = 0LL;
            v1487 = 0;
            v1091 = 0;
            v1589 = 0LL;
            v1488 = 0;
            v1429 = 8;
            v1092 = RtlUIntAdd(8u, v1428, (int *)&v1429);
            v993 = v1092 | 0x10000000;
            if ( v1092 < 0 )
              goto LABEL_1535;
            v1093 = (v1429 + 7) & 0xFFFFFFF8;
            if ( v1093 >= v1429 )
            {
              v1430 = (v1429 + 7) & 0xFFFFFFF8;
              v1094 = RtlUIntAdd(v1093, 8, (int *)&v1430);
              v1095 = v1431;
              v993 = v1094;
              if ( v1094 >= 0 )
                v1095 = v1430;
              v1431 = v1095;
            }
            else
            {
              v993 = -1073741675;
            }
            if ( v993 >= 0 )
            {
              if ( v1366 )
              {
                if ( (unsigned int)v1365 > 1 )
                {
                  v1096 = (unsigned int *)v1366;
                  v1409 = (unsigned int *)v1366;
                  while ( 1 )
                  {
                    v1097 = *v1096;
                    v993 = RtlULongLongAdd((unsigned __int64)v1096, 4LL, (__int64 *)&v1409);
                    if ( v993 < 0 )
                      break;
                    v993 = RtlULongLongAdd((unsigned __int64)v1409, v1097, (__int64 *)&v1409);
                    if ( v993 < 0 )
                      break;
                    v1096 = v1409;
                    if ( v1098 != -1 )
                    {
                      v993 = RtlULongLongAdd((unsigned __int64)v1409, 4LL, (__int64 *)&v1409);
                      if ( v993 >= 0 )
                      {
                        v1100 = v1409;
                        v1090 = v1099;
                        if ( !v1099 )
                          v1100 = 0LL;
                        v1487 = v1099;
                        v1409 = v1100;
                        v1588 = v1100;
                      }
                      break;
                    }
                  }
                  if ( v993 >= 0 )
                  {
                    if ( (unsigned int)v1365 > 2 )
                    {
                      v1104 = (unsigned int *)v1366;
                      v1408 = (unsigned int *)v1366;
                      while ( 1 )
                      {
                        v1105 = *v1104;
                        v993 = RtlULongLongAdd((unsigned __int64)v1104, 4LL, (__int64 *)&v1408);
                        if ( v993 < 0 )
                          break;
                        v993 = RtlULongLongAdd((unsigned __int64)v1408, v1105, (__int64 *)&v1408);
                        if ( v993 < 0 )
                          break;
                        v1104 = v1408;
                        if ( (unsigned int)(v1107 + 1) >= 2 )
                        {
                          v993 = RtlULongLongAdd((unsigned __int64)v1408, 4LL, (__int64 *)&v1408);
                          if ( v993 >= 0 )
                          {
                            v1109 = v1408;
                            v1091 = v1108;
                            v1488 = v1108;
                            if ( !v1108 )
                              v1109 = 0LL;
                            v1408 = v1109;
                            v1589 = v1109;
                          }
                          break;
                        }
                      }
                      if ( v993 >= 0 )
                      {
                        v1376 = 4;
                        v993 = RtlUIntAdd(4u, v1106, (int *)&v1376);
                        if ( v993 < 0
                          || (v993 = RtlUIntAdd(v1376, v1110, (int *)&v1376), v993 < 0)
                          || (v993 = RtlUIntAdd(v1376, v1090, (int *)&v1376), v993 < 0)
                          || (v993 = RtlUIntAdd(v1376, 4, (int *)&v1376), v993 < 0) )
                        {
                          v1111 = v1432;
                        }
                        else
                        {
                          v993 = RtlUIntAdd(v1376, v1091, (int *)&v1376);
                          v1111 = v1432;
                          if ( v993 >= 0 )
                            v1111 = v1376;
                          v1432 = v1111;
                        }
                        if ( v993 >= 0 )
                        {
                          v985 = v1353;
                          v984 = 0LL;
                          if ( v1111 > 0x400000 )
                          {
                            v993 = -2147418113;
                            goto LABEL_1558;
                          }
                          v1088 = v1276;
                          v1381 = v1111;
                          goto LABEL_1535;
                        }
                      }
                    }
                    else
                    {
                      v993 = -1073741811;
                    }
                  }
                  v985 = v1353;
                  v1088 = v1276;
                }
                else
                {
                  v993 = -1073741811;
                }
              }
              else
              {
                v993 = -1073741811;
              }
            }
            v984 = 0LL;
LABEL_1535:
            if ( v993 >= 0 )
            {
              v1101 = v1381;
              v1102 = GetProcessHeap();
              v1103 = HeapAlloc(v1102, 8u, v1101);
              if ( v1103 )
              {
                v981 = (unsigned __int64)v1103;
                v1315 = v1103;
                v993 = 0x10000000;
              }
              else
              {
                v993 = -805306345;
              }
              v985 = v1353;
              if ( v993 < 0 )
                goto LABEL_1564;
              if ( !v1353 )
              {
                v993 = -2147024809;
LABEL_1564:
                v982 = 0LL;
                v984 = 0LL;
                goto LABEL_1586;
              }
              if ( !v981 )
              {
                v993 = -2147024809;
                v982 = 0LL;
                v984 = 0LL;
                goto LABEL_1586;
              }
              v1610 = v1381;
              v1608[0] = v1353;
              v1609 = v1088;
              v1608[1] = v981;
              v1611 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
              {
                v1116 = GetProcAddress(hModule, "NtQuerySystemInformation");
                if ( v1116 )
                {
                  v1117 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1116)(134LL, v1608);
                  v1113 = v1381;
                  v993 = v1117 | 0x10000000;
                  if ( v1117 >= 0 )
                    v1113 = v1610;
                  v1381 = v1113;
                  goto LABEL_1581;
                }
                v1112 = GetLastError();
                v993 = v1112;
                if ( v1112 <= 0 )
                {
LABEL_1570:
                  v1113 = v1381;
                  if ( v993 >= 0 )
                  {
                    v993 = -2147467259;
                    goto LABEL_1572;
                  }
LABEL_1581:
                  if ( v993 == -805306333 )
                  {
                    v993 = -2147024774;
                    goto LABEL_1583;
                  }
LABEL_1572:
                  if ( v993 >= 0 )
                  {
                    v1114 = 0LL;
                    if ( v1113 < 4 )
                    {
                      v1115 = -1073741762;
LABEL_1702:
                      v982 = 0LL;
LABEL_1703:
                      v993 = v1115 | 0x10000000;
                      if ( v993 >= 0 )
                      {
                        v1591 = 0LL;
                        v1457 = 0LL;
                        if ( !v982 )
                        {
                          v993 = -805306355;
LABEL_1745:
                          v984 = 0LL;
LABEL_1746:
                          if ( v993 >= 0 )
                          {
                            v1395 = 0;
                            v1458 = v984;
                            if ( v1392 < 4 )
                            {
                              v1249 = -1073741762;
LABEL_1759:
                              v993 = v1249 | 0x10000000;
                              goto LABEL_1585;
                            }
                            v1277 = *v984;
                            v1249 = RtlULongLongAdd((unsigned __int64)v984, 4LL, (__int64 *)&v1458);
                            if ( v1249 < 0 )
                              goto LABEL_1759;
                            v1249 = RtlUIntAdd(0, v1250, (int *)&v1395);
                            if ( v1249 < 0 )
                              goto LABEL_1759;
                            if ( v1392 - v1395 < (unsigned int)v1251 )
                            {
                              v1249 = -1073741762;
LABEL_1758:
                              v984 = v1323;
                              goto LABEL_1759;
                            }
                            v1252 = *(unsigned int *)v1458;
                            v1249 = RtlULongLongAdd((unsigned __int64)v1458, v1251, (__int64 *)&v1458);
                            if ( v1249 < 0 )
                            {
LABEL_1757:
                              v981 = (unsigned __int64)v1315;
                              goto LABEL_1758;
                            }
                            v1249 = RtlUIntAdd(v1254, v1253, (int *)&v1395);
                            if ( v1249 < 0 )
                            {
                              v984 = v1323;
LABEL_1794:
                              v981 = (unsigned __int64)v1315;
                              goto LABEL_1759;
                            }
                            if ( v1392 - v1395 < (unsigned int)v1252 )
                            {
                              v1249 = -1073741762;
                              goto LABEL_1757;
                            }
                            v1249 = RtlUIntAdd(v1395, v1252, (int *)&v1395);
                            if ( v1249 < 0 )
                              goto LABEL_1757;
                            v1256 = v1458;
                            v984 = v1323;
                            if ( (char *)v1323 + v1392 < (char *)v1458 + v1252
                              || v1392 + (char *)v1323 - (_BYTE *)v1458 - v1252 >= 8 )
                            {
                              v981 = (unsigned __int64)v1315;
                              v1249 = -1073741762;
                              goto LABEL_1759;
                            }
                            v1257 = 0;
                            v1258 = 0LL;
                            v1346 = 0;
                            v1249 = 0;
                            if ( v1458 )
                            {
                              v1249 = RtlULongLongAdd((unsigned __int64)v1458, v1252, (__int64 *)&v1592);
                              if ( v1249 < 0 )
                              {
LABEL_1780:
                                v984 = v1323;
                                goto LABEL_1789;
                              }
                              v1260 = v1592;
                              if ( (unsigned __int64)v1256 < v1592 )
                              {
                                while ( 1 )
                                {
                                  v1249 = RtlULongLongAdd(v1259, 4LL, (__int64 *)&v1593);
                                  if ( v1249 < 0 )
                                    break;
                                  if ( v1593 > v1260 )
                                    goto LABEL_1775;
                                  v1262 = RtlUIntAdd(4u, *v1261, v1489);
                                  v1249 = v1262;
                                  if ( v1262 >= 0 )
                                    v1264 = v1489[0];
                                  v1489[1] = v1264;
                                  if ( v1262 < 0 )
                                    break;
                                  v1249 = RtlULongLongAdd(v1263, v1264, (__int64 *)&v1594);
                                  if ( v1249 < 0 )
                                    break;
                                  v1259 = v1594;
                                  if ( v1594 > v1260 )
                                  {
LABEL_1775:
                                    v982 = v1377;
                                    v1249 = -1073741811;
                                    goto LABEL_1757;
                                  }
                                  v1257 = ++v1346;
                                  if ( v1594 >= v1260 )
                                  {
                                    v1255 = v1277;
                                    goto LABEL_1777;
                                  }
                                }
                                v1255 = v1277;
                                goto LABEL_1780;
                              }
                              v1257 = 0;
LABEL_1777:
                              v57 = v1259 == v1260;
                              v984 = v1323;
                              if ( !v57 )
                              {
                                v982 = v1377;
                                v1249 = -1073741811;
                                v981 = (unsigned __int64)v1315;
                                goto LABEL_1759;
                              }
                              v1258 = 0LL;
                            }
                            if ( (_DWORD)v1252 )
                            {
                              v1265 = GetProcessHeap();
                              v1266 = HeapAlloc(v1265, 8u, v1252);
                              v1255 = v1277;
                              v1258 = v1266;
                              v984 = v1323;
                              if ( !v1266 )
                              {
                                v1249 = -1073741801;
                                goto LABEL_1789;
                              }
                              v1257 = v1346;
                              v1249 = 0;
                            }
                            if ( v1256 )
                            {
                              memcpy_0(v1258, v1256, v1252);
                              v1257 = v1346;
                              v1255 = v1277;
                              v984 = v1323;
                            }
                            v1447 = v1258;
                            v1446 = __PAIR64__(v1252, v1257);
LABEL_1789:
                            v982 = v1377;
                            if ( v1249 >= 0 )
                            {
                              v981 = (unsigned __int64)v1315;
                              if ( v1255 != (_DWORD)v1446 )
                                v1249 = -1073741762;
                              goto LABEL_1759;
                            }
                            goto LABEL_1794;
                          }
LABEL_1585:
                          v985 = v1353;
                          goto LABEL_1586;
                        }
                        v1186 = (unsigned __int8 *)v982[1];
                        v1419 = (__int64)v1186;
                        if ( !v1186 )
                        {
                          v993 = -805306355;
                          goto LABEL_1745;
                        }
                        v1187 = *(unsigned int *)v982;
                        if ( !(_DWORD)v1187 )
                        {
                          v993 = -805306355;
                          goto LABEL_1745;
                        }
                        v1188 = (LPCWSTR)(v1187 - 8);
                        v1386 = (LPCWSTR)(v1187 - 8);
                        v1189 = (void *)WlSecureDesktop_midl_user_allocate(v1187 - 8);
                        v1387 = v1189;
                        v1190 = (int *)v1189;
                        if ( !v1189 )
                        {
LABEL_1743:
                          v982 = v1377;
                          v993 = -805306367;
                          v1247 = v1457;
                          if ( v1457 )
                          {
                            v1248 = GetProcessHeap();
                            HeapFree(v1248, 0, v1247);
                            v1457 = 0LL;
                          }
                          goto LABEL_1745;
                        }
                        v1191 = v1186;
                        v1355 = 0;
                        v1192 = 0;
                        v1193 = v1189;
                        v1194 = 0;
                        v1195 = 0;
                        v1196 = (unsigned __int8)v1188 & 7;
                        if ( ((unsigned __int8)v1188 & 7) != 0 )
                        {
                          v1421 = 0;
                          v1349 = -1;
                          v1197 = 0;
                          v1198 = 56;
                          do
                          {
                            v1199 = *v1191;
                            if ( v1195 >= 4 )
                              v1197 |= v1199 << v1198;
                            else
                              v1194 |= v1199 << (v1198 - 32);
                            ++v1195;
                            v1198 -= 8;
                            ++v1191;
                          }
                          while ( v1195 < v1196 );
                          v1421 = v1197;
                          v1200 = v1194 ^ 0x92F65A5;
                          v1201 = v1197 ^ 0x699A899C;
                          v1355 = v1194 ^ 0x92F65A5;
                          v1202 = 0;
                          v1349 = v1197 ^ 0x699A899C;
                          if ( ((unsigned __int8)v1188 & 7) != 0 )
                          {
                            do
                            {
                              if ( v1202 >= 4 )
                              {
                                v1201 = __ROL4__(v1201, 8);
                                *v1193 = v1201;
                              }
                              else
                              {
                                v1200 = __ROL4__(v1200, 8);
                                *v1193 = v1200;
                              }
                              ++v1202;
                              ++v1193;
                            }
                            while ( v1202 < v1196 );
                            v1200 = v1355;
                            v1201 = v1349;
                          }
                          v1203 = v1196 - 4;
                          if ( v1196 - 4 <= 0 )
                          {
                            v1195 = 0;
                            v1349 = 0;
                            if ( v1203 < 0 )
                            {
                              v1200 = v1200 >> (-8 * v1203) << (-8 * v1203);
                              v1355 = v1200;
                            }
                            goto LABEL_1729;
                          }
                          v1195 = v1201 >> (8 * (4 - v1203)) << (8 * (4 - v1203));
                        }
                        else
                        {
                          v1200 = 0;
                        }
                        v1349 = v1195;
LABEL_1729:
                        v1204 = (unsigned __int64)v1188 >> 3;
                        if ( (unsigned __int64)v1188 >> 3 )
                        {
                          v1205 = v1421;
                          v1206 = v1193 + 7;
                          v1207 = v1191 + 2;
                          do
                          {
                            v1208 = *(v1207 - 1);
                            v1209 = *(v1207 - 2);
                            v1210 = v1207[2];
                            v1207 += 8;
                            v1211 = *(v1207 - 7) | ((*(v1207 - 8) | ((v1208 | (v1209 << 8)) << 8)) << 8);
                            v1212 = v1211 ^ v1200;
                            v1213 = *(v1207 - 3) | ((*(v1207 - 4) | ((*(v1207 - 5) | (v1210 << 8)) << 8)) << 8);
                            v1214 = v1212 ^ v1195 ^ v1213 ^ 0xAC987321;
                            v1215 = (__ROL4__(v1214, 10) + 4991 * __ROL4__(v1214 + 1419157410, 5)) ^ v1212;
                            v1216 = (43881 * __ROR4__(v1215 + 133239679, 9) - __ROL4__(v1215, 2)) ^ v1214;
                            v1217 = (24670 * v1216 - (v1216 >> 13) - 123127970) ^ v1215;
                            v1218 = (2033 * __ROL4__(v1217 ^ 0xAB69, 6) - __ROL4__(v1217, 2)) ^ v1216;
                            v1219 = (133239679 - (v1218 ^ 0xAB69605E)) ^ v1217;
                            v1220 = (43881 * (v1219 ^ 0x137F)) ^ __ROR4__(v1219, 6) ^ v1218;
                            v1221 = (__ROL4__(v1220, 2) + 24670 * __ROR4__(v1220 + 133239679, 15)) ^ v1219;
                            v1222 = (2033 * __ROR4__(v1221 + 1419157410, 14) - __ROL4__(v1221, 8)) ^ v1220;
                            v1223 = __ROR4__(v1222, 10) ^ (4991 * __ROR4__(v1222 ^ 0xAB69605E, 12)) ^ v1221;
                            v1224 = (v1223 >> 10) ^ (43881 * (v1223 ^ 0x7F1)) ^ v1222;
                            v1225 = (2033 * (__ROR4__(~v1224, 5) + 24670)) ^ v1223;
                            v1226 = v1224 ^ (v1225 - 2033) ^ 0xAB69605E;
                            v1227 = ((v1226 >> 2) + 4991 * __ROL4__(v1224 ^ (v1225 - 2033) ^ 0xAB6967AF, 2)) ^ v1225;
                            v1228 = (__ROL4__(v1227, 7) + 43881 * __ROR4__(v1227 - 133239679, 6)) ^ v1226;
                            v1229 = (24670 * (v1228 ^ 0x137F) + __ROR4__(v1228, 9)) ^ v1227;
                            v1230 = (__ROL4__(v1229, 7) + 2033 * __ROL4__(v1229 ^ 0xAB69, 5)) ^ v1228;
                            v1231 = v1229 ^ v1230 ^ 0xAC987321;
                            v1232 = (4991 * (__ROR4__(v1231, 3) - 43881)) ^ v1230;
                            v1233 = (24670 * __ROR4__(v1232 - 133239679, 1) - __ROR4__(v1232, 6)) ^ v1231;
                            v1234 = (__ROL4__(v1233, 14) + 2033 * __ROL4__(v1233 - 1419157410, 3)) ^ v1232;
                            v1235 = (4991 * __ROL4__(v1234 - 1419157410, 15) - __ROR4__(v1234, 14)) ^ v1233;
                            v1206 += 8;
                            v1236 = (v1235 >> 3) ^ (43881 * (v1235 ^ 0x605E)) ^ v1234;
                            v1349 = v1205 ^ v1236;
                            v1205 = v1213;
                            v1237 = v1194 ^ __ROL4__(v1236, 2) ^ (24670 * __ROL4__(v1236 ^ 0x7F1137F, 4));
                            v1194 = v1211;
                            v1355 = v1237 ^ v1235;
                            *(v1206 - 12) = v1237 ^ v1235;
                            v1355 = __ROR4__(v1355, 8);
                            *(v1206 - 8) = v1349;
                            v1349 = __ROR4__(v1349, 8);
                            *(v1206 - 13) = v1355;
                            v1355 = __ROR4__(v1355, 8);
                            *(v1206 - 9) = v1349;
                            v1349 = __ROR4__(v1349, 8);
                            *(v1206 - 14) = v1355;
                            v1355 = __ROR4__(v1355, 8);
                            *(v1206 - 10) = v1349;
                            v1349 = __ROR4__(v1349, 8);
                            *(v1206 - 15) = v1355;
                            *(v1206 - 11) = v1349;
                            v1200 = __ROR4__(v1355, 8);
                            v1195 = __ROR4__(v1349, 8);
                            v1355 = v1200;
                            v1349 = v1195;
                            --v1204;
                          }
                          while ( v1204 );
                          v1188 = v1386;
                          v1190 = (int *)v1387;
                          v1192 = 0;
                        }
                        v1238 = 0LL;
                        if ( v1188 )
                        {
                          if ( (unsigned __int64)v1188 >= 0x20 )
                          {
                            v1239 = 0LL;
                            v1240 = 0LL;
                            do
                            {
                              v1239 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1190 + v1238)), v1239);
                              v1241 = _mm_loadu_si128((const __m128i *)((char *)v1190 + v1238 + 16));
                              v1238 += 32LL;
                              v1242 = _mm_xor_si128(v1241, v1240);
                              v1240 = v1242;
                            }
                            while ( v1238 < ((unsigned __int64)v1188 & 0xFFFFFFFFFFFFFFE0uLL) );
                            v1243 = _mm_xor_si128(v1239, v1242);
                            v1244 = _mm_xor_si128(v1243, _mm_srli_si128(v1243, 8));
                            v1245 = _mm_xor_si128(v1244, _mm_srli_si128(v1244, 4));
                            v1246 = _mm_xor_si128(v1245, _mm_srli_si128(v1245, 2));
                            v1192 = _mm_cvtsi128_si32(_mm_xor_si128(v1246, _mm_srli_si128(v1246, 1)));
                          }
                          for ( ; v1238 < (unsigned __int64)v1188; ++v1238 )
                            v1192 ^= *((_BYTE *)v1190 + v1238);
                        }
                        if ( v1192 == *(_QWORD *)((char *)v1188 + v1419) )
                        {
                          v981 = (unsigned __int64)v1315;
                          v984 = v1190;
                          v1323 = v1190;
                          v993 = 0x10000000;
                          v982 = v1377;
                          v1591 = v1188;
                          v1457 = 0LL;
                          v1392 = (unsigned int)v1188;
                          goto LABEL_1746;
                        }
                        MemoryFree(v1190);
                        v981 = (unsigned __int64)v1315;
                        goto LABEL_1743;
                      }
LABEL_1584:
                      v984 = 0LL;
                      goto LABEL_1585;
                    }
                    v1143 = *(unsigned int *)v981;
                    v1298 = *(_DWORD *)v981;
                    v1144 = -1LL;
                    if ( v981 + 4 >= v981 )
                      v1144 = v981 + 4;
                    v1115 = v981 + 4 < v981 ? 0xC0000095 : 0;
                    if ( v981 + 4 < v981 )
                      goto LABEL_1702;
                    if ( v1113 - 4 < (unsigned int)v1143 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1702;
                    }
                    v1145 = -1LL;
                    lpModuleName = (LPCWSTR)*(unsigned int *)v981;
                    if ( v1144 + v1143 >= v1144 )
                      v1145 = v1144 + v1143;
                    v1115 = v1144 + v1143 < v1144 ? 0xC0000095 : 0;
                    if ( v1144 + v1143 < v1144 )
                      goto LABEL_1702;
                    v1146 = -1;
                    if ( (unsigned int)v1143 < 0xFFFFFFFC )
                      v1146 = v1143 + 4;
                    v1115 = (unsigned int)v1143 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v1143 + 4) < 4 )
                      goto LABEL_1702;
                    if ( v1113 - v1146 < 4 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1702;
                    }
                    v1147 = (const WCHAR *)*(unsigned int *)v1145;
                    v1294 = *(_DWORD *)v1145;
                    v1148 = -1LL;
                    if ( v1145 + 4 >= v1145 )
                      v1148 = v1145 + 4;
                    v1115 = v1145 + 4 < v1145 ? 0xC0000095 : 0;
                    if ( v1145 + 4 < v1145 )
                      goto LABEL_1702;
                    v1149 = v1146 + 4;
                    v1150 = -1;
                    if ( v1146 + 4 >= v1146 )
                      v1150 = v1146 + 4;
                    v1115 = v1149 < v1146 ? 0xC0000095 : 0;
                    if ( v1149 < v1146 )
                      goto LABEL_1702;
                    if ( v1113 - v1150 < (unsigned int)v1147 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1702;
                    }
                    v1151 = -1LL;
                    v1386 = v1147;
                    if ( (unsigned __int64)v1147 + v1148 >= v1148 )
                      v1151 = (unsigned __int64)v1147 + v1148;
                    v1115 = (unsigned __int64)v1147 + v1148 < v1148 ? 0xC0000095 : 0;
                    if ( (unsigned __int64)v1147 + v1148 < v1148 )
                      goto LABEL_1702;
                    v1152 = (_DWORD)v1147 + v1150;
                    v1153 = -1;
                    if ( (unsigned int)v1147 + v1150 >= v1150 )
                      v1153 = (_DWORD)v1147 + v1150;
                    v1115 = v1152 < v1150 ? 0xC0000095 : 0;
                    if ( v1152 < v1150 )
                      goto LABEL_1702;
                    if ( v1113 - v1153 < 4 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1702;
                    }
                    v1154 = *(unsigned int *)v1151;
                    v1155 = -1LL;
                    if ( v1151 + 4 >= v1151 )
                      v1155 = v1151 + 4;
                    v1387 = (void *)v1155;
                    v1115 = v1151 + 4 < v1151 ? 0xC0000095 : 0;
                    if ( v1151 + 4 < v1151 )
                      goto LABEL_1701;
                    v1156 = v1153 + 4;
                    v1157 = -1;
                    v1158 = -1;
                    if ( v1153 + 4 >= v1153 )
                      v1158 = v1153 + 4;
                    v1115 = v1156 < v1153 ? 0xC0000095 : 0;
                    if ( v1156 < v1153 )
                    {
LABEL_1701:
                      v981 = (unsigned __int64)v1315;
                      goto LABEL_1702;
                    }
                    if ( v1113 - v1158 < (unsigned int)v1154 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1701;
                    }
                    v1159 = v1154 + v1158;
                    if ( (unsigned int)v1154 + v1158 >= v1158 )
                      v1157 = v1154 + v1158;
                    v1115 = v1159 < v1158 ? 0xC0000095 : 0;
                    if ( v1159 < v1158 )
                      goto LABEL_1701;
                    if ( v1113 != v1157 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1701;
                    }
                    if ( (unsigned int)(v1143 + v1154 + (_DWORD)v1147) + 12LL != v1113 )
                    {
                      v1115 = -1073741762;
                      goto LABEL_1701;
                    }
                    v1160 = GetProcessHeap();
                    v1161 = HeapAlloc(v1160, 8u, 0x30uLL);
                    v1162 = v1161;
                    if ( !v1161 )
                    {
                      v1115 = -1073741801;
LABEL_1691:
                      if ( v1115 >= 0 )
                      {
                        v981 = (unsigned __int64)v1315;
                        v982 = v1114;
                        v1377 = v1114;
                        goto LABEL_1703;
                      }
                      if ( v1114 )
                      {
                        v1179 = (void *)v1114[1];
                        if ( v1179 )
                        {
                          v1180 = GetProcessHeap();
                          HeapFree(v1180, 0, v1179);
                          v1114[1] = 0LL;
                        }
                        v1181 = (void *)v1114[3];
                        if ( v1181 )
                        {
                          v1182 = GetProcessHeap();
                          HeapFree(v1182, 0, v1181);
                          v1114[3] = 0LL;
                        }
                        v1183 = (void *)v1114[5];
                        if ( v1183 )
                        {
                          v1184 = GetProcessHeap();
                          HeapFree(v1184, 0, v1183);
                          v1114[5] = 0LL;
                        }
                        v1185 = GetProcessHeap();
                        HeapFree(v1185, 0, v1114);
                      }
                      goto LABEL_1701;
                    }
                    if ( v1144 )
                    {
                      *(_DWORD *)v1161 = v1298;
                      v1163 = GetProcessHeap();
                      v1164 = HeapAlloc(v1163, 8u, (SIZE_T)lpModuleName);
                      if ( !v1164 )
                        goto LABEL_1682;
                      v1165 = lpModuleName;
                      v1162[1] = v1164;
                      memcpy_0(v1164, (const void *)v1144, (size_t)v1165);
                    }
                    else
                    {
                      *(_DWORD *)v1161 = 0;
                      v1161[1] = 0LL;
                    }
                    if ( v1148 )
                    {
                      *((_DWORD *)v1162 + 4) = v1294;
                      v1166 = GetProcessHeap();
                      v1167 = v1386;
                      v1168 = HeapAlloc(v1166, 8u, (SIZE_T)v1386);
                      if ( !v1168 )
                        goto LABEL_1682;
                      v1162[3] = v1168;
                      memcpy_0(v1168, (const void *)v1148, (size_t)v1167);
                    }
                    else
                    {
                      *((_DWORD *)v1162 + 4) = 0;
                      v1162[3] = 0LL;
                    }
                    v1169 = v1387;
                    if ( !v1387 )
                    {
                      *((_DWORD *)v1162 + 8) = 0;
                      v1162[5] = 0LL;
                      goto LABEL_1690;
                    }
                    *((_DWORD *)v1162 + 8) = v1154;
                    v1170 = GetProcessHeap();
                    v1171 = HeapAlloc(v1170, 8u, v1154);
                    if ( v1171 )
                    {
                      v1162[5] = v1171;
                      memcpy_0(v1171, v1169, v1154);
LABEL_1690:
                      v1114 = v1162;
                      v1115 = 0;
                      goto LABEL_1691;
                    }
LABEL_1682:
                    v1172 = (void *)v1162[1];
                    if ( v1172 )
                    {
                      v1173 = GetProcessHeap();
                      HeapFree(v1173, 0, v1172);
                      v1162[1] = 0LL;
                    }
                    v1174 = (void *)v1162[3];
                    if ( v1174 )
                    {
                      v1175 = GetProcessHeap();
                      HeapFree(v1175, 0, v1174);
                      v1162[3] = 0LL;
                    }
                    v1176 = (void *)v1162[5];
                    if ( v1176 )
                    {
                      v1177 = GetProcessHeap();
                      HeapFree(v1177, 0, v1176);
                      v1162[5] = 0LL;
                    }
                    v1178 = GetProcessHeap();
                    HeapFree(v1178, 0, v1162);
                    v1115 = -1073741801;
                    goto LABEL_1691;
                  }
LABEL_1583:
                  v982 = 0LL;
                  goto LABEL_1584;
                }
              }
              else
              {
                v1112 = GetLastError();
                v993 = v1112;
                if ( v1112 <= 0 )
                  goto LABEL_1570;
              }
              v993 = (unsigned __int16)v1112 | 0x80070000;
              goto LABEL_1570;
            }
LABEL_1558:
            v982 = 0LL;
LABEL_1586:
            v989 = v1352;
            goto LABEL_1587;
          }
        }
      }
LABEL_779:
      v452 = v456;
      v453 = v460;
      goto LABEL_1802;
    }
    v1314 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950F8[0])(0LL, 0LL, 1027LL);
    v451 = v1314;
    if ( !v1314 )
    {
      GetLastError();
      goto LABEL_761;
    }
    v469 = off_140095098[0]();
    v470 = dword_140099AEC;
    qword_140099B08 = v469;
    v1278 = dword_140099AEC;
    memset_0(&v1618, 0, 0x70uLL);
    v1385 = 0LL;
    v1403 = 0LL;
    v1404 = 0LL;
    v1425 = 1;
    lpModuleName = 0LL;
    memset_0(v1673, 0, 0x2CuLL);
    v1422 = 0LL;
    while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
      ;
    v471 = dword_140099B10;
    if ( dword_140099B10 )
      goto LABEL_827;
    v1338 = 0;
    LODWORD(v1352) = 0;
    v1510 = 0LL;
    v1556 = 0LL;
    v472 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
    v1359 = v472;
    if ( v472 )
    {
      v473 = 0;
      v474 = 0;
      v1369 = 0;
      v475 = 0;
      v1362 = 0;
      v476 = -1;
      v477 = (char *)v472 + 7;
      v478 = (char *)&unk_140078B72;
      v479 = 103LL;
      do
      {
        v480 = (unsigned __int8)*(v478 - 1);
        v481 = (unsigned __int8)*(v478 - 2);
        v482 = (unsigned __int8)v478[2];
        v478 += 8;
        v483 = (unsigned __int8)*(v478 - 7) | (((unsigned __int8)*(v478 - 8) | ((v480 | (v481 << 8)) << 8)) << 8);
        v484 = v483 ^ v474;
        v485 = (unsigned __int8)*(v478 - 3) | (((unsigned __int8)*(v478 - 4) | (((unsigned __int8)*(v478 - 5) | (v482 << 8)) << 8)) << 8);
        v486 = v484 ^ v473 ^ v485 ^ 0xAC987321;
        v487 = (__ROL4__(v486, 10) + 4991 * __ROL4__(v486 + 1419157410, 5)) ^ v484;
        v488 = (43881 * __ROR4__(v487 + 133239679, 9) - __ROL4__(v487, 2)) ^ v486;
        v489 = (24670 * v488 - (v488 >> 13) - 123127970) ^ v487;
        v490 = (2033 * __ROL4__(v489 ^ 0xAB69, 6) - __ROL4__(v489, 2)) ^ v488;
        v491 = (133239679 - (v490 ^ 0xAB69605E)) ^ v489;
        v492 = (43881 * (v491 ^ 0x137F)) ^ __ROR4__(v491, 6) ^ v490;
        v493 = (__ROL4__(v492, 2) + 24670 * __ROR4__(v492 + 133239679, 15)) ^ v491;
        v494 = (2033 * __ROR4__(v493 + 1419157410, 14) - __ROL4__(v493, 8)) ^ v492;
        v495 = __ROR4__(v494, 10) ^ (4991 * __ROR4__(v494 ^ 0xAB69605E, 12)) ^ v493;
        v496 = (v495 >> 10) ^ (43881 * (v495 ^ 0x7F1)) ^ v494;
        v497 = (2033 * (__ROR4__(~v496, 5) + 24670)) ^ v495;
        v498 = v496 ^ (v497 - 2033) ^ 0xAB69605E;
        v499 = ((v498 >> 2) + 4991 * __ROL4__(v496 ^ (v497 - 2033) ^ 0xAB6967AF, 2)) ^ v497;
        v500 = (__ROL4__(v499, 7) + 43881 * __ROR4__(v499 - 133239679, 6)) ^ v498;
        v501 = (24670 * (v500 ^ 0x137F) + __ROR4__(v500, 9)) ^ v499;
        v502 = (__ROL4__(v501, 7) + 2033 * __ROL4__(v501 ^ 0xAB69, 5)) ^ v500;
        v503 = v502 ^ v501 ^ 0xAC987321;
        v504 = (4991 * (__ROR4__(v503, 3) - 43881)) ^ v502;
        v505 = (24670 * __ROR4__(v504 - 133239679, 1) - __ROR4__(v504, 6)) ^ v503;
        v506 = (__ROL4__(v505, 14) + 2033 * __ROL4__(v505 - 1419157410, 3)) ^ v504;
        v507 = (4991 * __ROL4__(v506 - 1419157410, 15) - __ROR4__(v506, 14)) ^ v505;
        v477 += 8;
        v508 = (v507 >> 3) ^ (43881 * (v507 ^ 0x605E)) ^ v506;
        v1362 = v476 ^ v508;
        v476 = v485;
        v509 = v475 ^ __ROL4__(v508, 2) ^ (24670 * __ROL4__(v508 ^ 0x7F1137F, 4));
        v475 = v483;
        v1369 = v509 ^ v507;
        *(v477 - 12) = v509 ^ v507;
        v1369 = __ROR4__(v1369, 8);
        *(v477 - 8) = v1362;
        v1362 = __ROR4__(v1362, 8);
        *(v477 - 13) = v1369;
        v1369 = __ROR4__(v1369, 8);
        *(v477 - 9) = v1362;
        v1362 = __ROR4__(v1362, 8);
        *(v477 - 14) = v1369;
        v1369 = __ROR4__(v1369, 8);
        *(v477 - 10) = v1362;
        v1362 = __ROR4__(v1362, 8);
        *(v477 - 15) = v1369;
        *(v477 - 11) = v1362;
        v474 = __ROR4__(v1369, 8);
        v473 = __ROR4__(v1362, 8);
        v1369 = v474;
        v1362 = v473;
        --v479;
      }
      while ( v479 );
      v470 = v1278;
      v1 = 0;
      v510 = v1359;
      v511 = 0LL;
      v512 = 0;
      v513 = 0LL;
      v514 = 0LL;
      do
      {
        v513 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1359 + v511)), v513);
        v515 = _mm_loadu_si128((const __m128i *)((char *)v1359 + v511 + 16));
        v511 += 32LL;
        v516 = _mm_xor_si128(v515, v514);
        v514 = v516;
      }
      while ( v511 < 0x320 );
      v517 = _mm_xor_si128(v516, v513);
      v518 = _mm_xor_si128(v517, _mm_srli_si128(v517, 8));
      v519 = _mm_xor_si128(v518, _mm_srli_si128(v518, 4));
      v520 = _mm_xor_si128(v519, _mm_srli_si128(v519, 2));
      for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v520, _mm_srli_si128(v520, 1))); v511 < 0x338; ++v511 )
        m ^= *((_BYTE *)v1359 + v511);
      if ( m == 64LL )
      {
        v1510 = (LPVOID)v1359;
        v1556 = 824LL;
        *((_BYTE *)v1359 + 823) = 0;
        memset_0(&unk_14009A910, 0, 0x60uLL);
        if ( *(_BYTE *)v510 )
        {
          while ( 1 )
          {
            v522 = v510;
            v523 = -1LL;
            do
              v57 = v510[++v523] == 0;
            while ( !v57 );
            v524 = &v510[v523];
            v525 = (char *)&unk_14009A910 + 24 * (unsigned int)v1352;
            if ( !GetModuleHandleExW(0, v522, (HMODULE *)v525) )
              break;
            v512 = 0;
            if ( **(_WORD **)v525 == 23117 )
            {
              v526 = *(int *)(*(_QWORD *)v525 + 60LL);
              if ( (unsigned int)v526 < 0x10000000 )
              {
                v527 = *(_QWORD *)v525 + v526;
                if ( v527 >= *(_QWORD *)v525 )
                {
                  if ( *(_DWORD *)v527 == 17744 )
                  {
                    if ( ((*(_WORD *)(v527 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v512 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v525 + 12) = *(_QWORD *)(v527 + 136);
                      *((_DWORD *)v525 + 2) = *(_DWORD *)(v527 + 80);
                    }
                  }
                  else
                  {
                    v512 = -1073741701;
                  }
                }
                else
                {
                  v512 = -1073741701;
                }
              }
              else
              {
                v512 = -1073741701;
              }
            }
            else
            {
              v512 = -1073741701;
            }
            v528 = *(_DWORD *)(v524 + 1);
            v529 = 0;
            v510 = v524 + 3;
            for ( n = v528; v529 < n; v1338 = v532 + 1 )
            {
              v1545 = 0LL;
              v530 = v510;
              v531 = -1LL;
              do
                ++v531;
              while ( *((_BYTE *)v510 + v531) );
              v510 = (LPCWSTR)((char *)v510 + v531 + 1);
              if ( v512 < 0 )
              {
                v532 = v1338;
              }
              else
              {
                v512 = WARBIRD::GetFunctionAddress(v530, 0LL, v525, &v1545);
                if ( v512 < 0 )
                  goto LABEL_815;
                v532 = v1338;
                off_140095000[v1338] = v1545;
              }
              ++v529;
            }
            LODWORD(v1352) = (_DWORD)v1352 + 1;
            if ( !*(_BYTE *)v510 )
              goto LABEL_815;
          }
          v512 = -1073741702;
        }
        goto LABEL_815;
      }
      MemoryFree((void *)v1359);
    }
    v512 = -1073741702;
LABEL_815:
    if ( v1510 )
    {
      v533 = GetProcessHeap();
      HeapFree(v533, 0, v1510);
    }
    if ( v512 < 0 )
    {
      v534 = (HMODULE *)&unk_14009A910;
      v535 = 4LL;
      do
      {
        if ( *v534 )
          FreeLibrary(*v534);
        v534 += 3;
        --v535;
      }
      while ( v535 );
      memset_0(&unk_14009A910, 0, 0x60uLL);
      memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
      v451 = v1314;
LABEL_828:
      v1346 = 0;
      _InterlockedExchange(&dword_14009A9D8, 0);
      v1358 = 0;
      v1701 = 0;
      v1549 = 0LL;
      v1550 = 0LL;
      v1551 = 0LL;
      v1461 = 0LL;
      v1462 = 0LL;
      v1513 = 0LL;
      while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
        ;
      v536 = dword_140099B10;
      if ( dword_140099B10 )
        goto LABEL_875;
      v1339 = 0;
      LODWORD(v1352) = 0;
      v1511 = 0LL;
      v1569 = 0LL;
      v537 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
      v1359 = v537;
      if ( v537 )
      {
        v538 = 0;
        v539 = 0;
        v1368 = 0;
        v540 = 0;
        v1361 = 0;
        v541 = -1;
        v542 = (char *)v537 + 7;
        v543 = (char *)&unk_140078B72;
        v544 = 103LL;
        do
        {
          v545 = (unsigned __int8)*(v543 - 1);
          v546 = (unsigned __int8)*(v543 - 2);
          v547 = (unsigned __int8)v543[2];
          v543 += 8;
          v548 = (unsigned __int8)*(v543 - 7) | (((unsigned __int8)*(v543 - 8) | ((v545 | (v546 << 8)) << 8)) << 8);
          v549 = v548 ^ v539;
          v550 = (unsigned __int8)*(v543 - 3) | (((unsigned __int8)*(v543 - 4) | (((unsigned __int8)*(v543 - 5) | (v547 << 8)) << 8)) << 8);
          v551 = v549 ^ v538 ^ v550 ^ 0xAC987321;
          v552 = (__ROL4__(v551, 10) + 4991 * __ROL4__(v551 + 1419157410, 5)) ^ v549;
          v553 = (43881 * __ROR4__(v552 + 133239679, 9) - __ROL4__(v552, 2)) ^ v551;
          v554 = (24670 * v553 - (v553 >> 13) - 123127970) ^ v552;
          v555 = (2033 * __ROL4__(v554 ^ 0xAB69, 6) - __ROL4__(v554, 2)) ^ v553;
          v556 = (133239679 - (v555 ^ 0xAB69605E)) ^ v554;
          v557 = (43881 * (v556 ^ 0x137F)) ^ __ROR4__(v556, 6) ^ v555;
          v558 = (__ROL4__(v557, 2) + 24670 * __ROR4__(v557 + 133239679, 15)) ^ v556;
          v559 = (2033 * __ROR4__(v558 + 1419157410, 14) - __ROL4__(v558, 8)) ^ v557;
          v560 = __ROR4__(v559, 10) ^ (4991 * __ROR4__(v559 ^ 0xAB69605E, 12)) ^ v558;
          v561 = (v560 >> 10) ^ (43881 * (v560 ^ 0x7F1)) ^ v559;
          v562 = (2033 * (__ROR4__(~v561, 5) + 24670)) ^ v560;
          v563 = v561 ^ (v562 - 2033) ^ 0xAB69605E;
          v564 = ((v563 >> 2) + 4991 * __ROL4__(v561 ^ (v562 - 2033) ^ 0xAB6967AF, 2)) ^ v562;
          v565 = (__ROL4__(v564, 7) + 43881 * __ROR4__(v564 - 133239679, 6)) ^ v563;
          v566 = (24670 * (v565 ^ 0x137F) + __ROR4__(v565, 9)) ^ v564;
          v567 = (__ROL4__(v566, 7) + 2033 * __ROL4__(v566 ^ 0xAB69, 5)) ^ v565;
          v568 = v566 ^ v567 ^ 0xAC987321;
          v569 = (4991 * (__ROR4__(v568, 3) - 43881)) ^ v567;
          v570 = (24670 * __ROR4__(v569 - 133239679, 1) - __ROR4__(v569, 6)) ^ v568;
          v571 = (__ROL4__(v570, 14) + 2033 * __ROL4__(v570 - 1419157410, 3)) ^ v569;
          v572 = (4991 * __ROL4__(v571 - 1419157410, 15) - __ROR4__(v571, 14)) ^ v570;
          v542 += 8;
          v573 = (v572 >> 3) ^ (43881 * (v572 ^ 0x605E)) ^ v571;
          v1361 = v541 ^ v573;
          v541 = v550;
          v574 = v540 ^ __ROL4__(v573, 2) ^ (24670 * __ROL4__(v573 ^ 0x7F1137F, 4));
          v540 = v548;
          v1368 = v574 ^ v572;
          *(v542 - 12) = v574 ^ v572;
          v1368 = __ROR4__(v1368, 8);
          *(v542 - 8) = v1361;
          v1361 = __ROR4__(v1361, 8);
          *(v542 - 13) = v1368;
          v1368 = __ROR4__(v1368, 8);
          *(v542 - 9) = v1361;
          v1361 = __ROR4__(v1361, 8);
          *(v542 - 14) = v1368;
          v1368 = __ROR4__(v1368, 8);
          *(v542 - 10) = v1361;
          v1361 = __ROR4__(v1361, 8);
          *(v542 - 15) = v1368;
          *(v542 - 11) = v1361;
          v539 = __ROR4__(v1368, 8);
          v538 = __ROR4__(v1361, 8);
          v1368 = v539;
          v1361 = v538;
          --v544;
        }
        while ( v544 );
        v470 = v1278;
        v1 = 0;
        v575 = v1359;
        v576 = 0LL;
        v577 = 0;
        v578 = 0LL;
        v579 = 0LL;
        do
        {
          v578 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1359 + v576)), v578);
          v580 = _mm_loadu_si128((const __m128i *)((char *)v1359 + v576 + 16));
          v576 += 32LL;
          v581 = _mm_xor_si128(v580, v579);
          v579 = v581;
        }
        while ( v576 < 0x320 );
        v582 = _mm_xor_si128(v581, v578);
        v583 = _mm_xor_si128(v582, _mm_srli_si128(v582, 8));
        v584 = _mm_xor_si128(v583, _mm_srli_si128(v583, 4));
        v585 = _mm_xor_si128(v584, _mm_srli_si128(v584, 2));
        for ( ii = _mm_cvtsi128_si32(_mm_xor_si128(v585, _mm_srli_si128(v585, 1))); v576 < 0x338; ++v576 )
          ii ^= *((_BYTE *)v1359 + v576);
        if ( ii == 64LL )
        {
          v1511 = (LPVOID)v1359;
          v1569 = 824LL;
          *((_BYTE *)v1359 + 823) = 0;
          memset_0(&unk_14009A910, 0, 0x60uLL);
          if ( *(_BYTE *)v575 )
          {
            while ( 1 )
            {
              v587 = v575;
              v588 = -1LL;
              do
                v57 = v575[++v588] == 0;
              while ( !v57 );
              v589 = &v575[v588];
              v590 = (char *)&unk_14009A910 + 24 * (unsigned int)v1352;
              if ( !GetModuleHandleExW(0, v587, (HMODULE *)v590) )
                break;
              v577 = 0;
              if ( **(_WORD **)v590 == 23117 )
              {
                v591 = *(int *)(*(_QWORD *)v590 + 60LL);
                if ( (unsigned int)v591 < 0x10000000 )
                {
                  v592 = *(_QWORD *)v590 + v591;
                  if ( v592 >= *(_QWORD *)v590 )
                  {
                    if ( *(_DWORD *)v592 == 17744 )
                    {
                      if ( ((*(_WORD *)(v592 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v577 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v590 + 12) = *(_QWORD *)(v592 + 136);
                        *((_DWORD *)v590 + 2) = *(_DWORD *)(v592 + 80);
                      }
                    }
                    else
                    {
                      v577 = -1073741701;
                    }
                  }
                  else
                  {
                    v577 = -1073741701;
                  }
                }
                else
                {
                  v577 = -1073741701;
                }
              }
              else
              {
                v577 = -1073741701;
              }
              v593 = *(_DWORD *)(v589 + 1);
              v594 = 0;
              v575 = v589 + 3;
              for ( jj = v593; v594 < jj; v1339 = v597 + 1 )
              {
                v1546 = 0LL;
                v595 = v575;
                v596 = -1LL;
                do
                  ++v596;
                while ( *((_BYTE *)v575 + v596) );
                v575 = (LPCWSTR)((char *)v575 + v596 + 1);
                if ( v577 < 0 )
                {
                  v597 = v1339;
                }
                else
                {
                  v577 = WARBIRD::GetFunctionAddress(v595, 0LL, v590, &v1546);
                  if ( v577 < 0 )
                    goto LABEL_863;
                  v597 = v1339;
                  off_140095000[v1339] = v1546;
                }
                ++v594;
              }
              LODWORD(v1352) = (_DWORD)v1352 + 1;
              if ( !*(_BYTE *)v575 )
                goto LABEL_863;
            }
            v577 = -1073741702;
          }
          goto LABEL_863;
        }
        MemoryFree((void *)v1359);
      }
      v577 = -1073741702;
LABEL_863:
      if ( v1511 )
      {
        v598 = GetProcessHeap();
        HeapFree(v598, 0, v1511);
      }
      if ( v577 < 0 )
      {
        v599 = (HMODULE *)&unk_14009A910;
        v600 = 4LL;
        do
        {
          if ( *v599 )
            FreeLibrary(*v599);
          v599 += 3;
          --v600;
        }
        while ( v600 );
        memset_0(&unk_14009A910, 0, 0x60uLL);
        memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
        v451 = v1314;
LABEL_876:
        _InterlockedExchange(&dword_14009A9D8, 0);
        memset_0(&v1618, 0, 0x70uLL);
        v1403 = 0LL;
        v601 = v470 & 0xF;
        v1275 = v601;
        v1700 = (v470 >> 4) & 0xF;
        HIWORD(v1701) = (v470 >> 12) & 0xF;
        LOWORD(v1701) = (v470 >> 8) & 0xF;
        v1296 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950F8[0])(0LL, 0LL, 1027LL);
        v1390 = 0xFFFFFF;
        if ( !v1296 )
        {
          v602 = GetLastError();
          v603 = v602;
          if ( v602 > 0 )
            v603 = (unsigned __int16)v602 | 0x80070000;
          if ( v603 >= 0 )
            v603 = -2147467259;
LABEL_1090:
          while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
            ;
          v737 = dword_140099B10;
          if ( dword_140099B10 > 0 )
          {
            --dword_140099B10;
            if ( v737 == 1 )
            {
              v738 = (HMODULE *)&unk_14009A910;
              v739 = 4LL;
              do
              {
                if ( *v738 )
                  FreeLibrary(*v738);
                v738 += 3;
                --v739;
              }
              while ( v739 );
              memset_0(&unk_14009A910, 0, 0x60uLL);
              memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
              v451 = v1314;
            }
          }
          _InterlockedExchange(&dword_14009A9D8, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1513);
          if ( v603 < 0 )
          {
LABEL_1298:
            if ( v1620 )
            {
              v886 = -1LL;
              do
                v57 = *((_WORD *)v1620 + ++v886) == 0;
              while ( !v57 );
              memset(v1620, 0, 2 * v886 + 2);
              MemoryFree(v1620);
              v1620 = 0LL;
            }
            if ( v1621 )
            {
              v887 = -1LL;
              do
                v57 = *((_WORD *)v1621 + ++v887) == 0;
              while ( !v57 );
              memset(v1621, 0, 2 * v887 + 2);
              MemoryFree(v1621);
              v1621 = 0LL;
            }
            if ( v1622 )
            {
              v888 = -1LL;
              do
                v57 = *((_WORD *)v1622 + ++v888) == 0;
              while ( !v57 );
              memset(v1622, 0, 2 * v888 + 2);
              MemoryFree(v1622);
              v1622 = 0LL;
            }
            if ( v1623 )
            {
              off_140095038();
              v1623 = 0LL;
            }
            if ( v1624 )
            {
              off_140095038();
              v1624 = 0LL;
            }
            if ( v1625 )
            {
              off_140095038();
              v1625 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
              ;
            v889 = dword_140099B10;
            v890 = (HMODULE *)&unk_14009A910;
            v73 = 4LL;
            if ( dword_140099B10 > 0 )
            {
              --dword_140099B10;
              if ( v889 == 1 )
              {
                v891 = 4LL;
                do
                {
                  if ( *v890 )
                    FreeLibrary(*v890);
                  v890 += 3;
                  --v891;
                }
                while ( v891 );
                v890 = (HMODULE *)&unk_14009A910;
                memset_0(&unk_14009A910, 0, 0x60uLL);
                memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
                v451 = v1314;
              }
            }
            _InterlockedExchange(&dword_14009A9D8, 0);
            v1293 = dword_140099AEC;
            v892 = off_140095098[0]();
            v1696 = 0;
            v893 = v892 - qword_140099B08;
            v1334 = v892 - qword_140099B08;
            memset_0(v1697, 0, sizeof(v1697));
            while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
              ;
            v894 = dword_140099B10;
            if ( dword_140099B10 )
              goto LABEL_1373;
            v1285 = 0;
            v1322 = 0;
            v1515 = 0LL;
            v1577 = 0LL;
            v895 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
            v1386 = v895;
            if ( v895 )
            {
              v896 = 0;
              v1364 = 0;
              v897 = 0;
              v1371 = 0;
              v898 = 0;
              v899 = (char *)v895 + 7;
              v900 = 103LL;
              v901 = (char *)&unk_140078B72;
              v902 = -1;
              do
              {
                v903 = (unsigned __int8)*(v901 - 1);
                v904 = (unsigned __int8)*(v901 - 2);
                v905 = (unsigned __int8)v901[2];
                v901 += 8;
                v906 = (unsigned __int8)*(v901 - 7) | (((unsigned __int8)*(v901 - 8) | ((v903 | (v904 << 8)) << 8)) << 8);
                v907 = v906 ^ v898;
                v908 = (unsigned __int8)*(v901 - 3) | (((unsigned __int8)*(v901 - 4) | (((unsigned __int8)*(v901 - 5) | (v905 << 8)) << 8)) << 8);
                v909 = v907 ^ v908 ^ v897 ^ 0xAC987321;
                v910 = (__ROL4__(v909, 10) + 4991 * __ROL4__(v909 + 1419157410, 5)) ^ v907;
                v911 = (43881 * __ROR4__(v910 + 133239679, 9) - __ROL4__(v910, 2)) ^ v909;
                v912 = (24670 * v911 - (v911 >> 13) - 123127970) ^ v910;
                v913 = (2033 * __ROL4__(v912 ^ 0xAB69, 6) - __ROL4__(v912, 2)) ^ v911;
                v914 = (133239679 - (v913 ^ 0xAB69605E)) ^ v912;
                v915 = (43881 * (v914 ^ 0x137F)) ^ __ROR4__(v914, 6) ^ v913;
                v916 = (__ROL4__(v915, 2) + 24670 * __ROR4__(v915 + 133239679, 15)) ^ v914;
                v917 = (2033 * __ROR4__(v916 + 1419157410, 14) - __ROL4__(v916, 8)) ^ v915;
                v918 = __ROR4__(v917, 10) ^ (4991 * __ROR4__(v917 ^ 0xAB69605E, 12)) ^ v916;
                v919 = (v918 >> 10) ^ (43881 * (v918 ^ 0x7F1)) ^ v917;
                v920 = (2033 * (__ROR4__(~v919, 5) + 24670)) ^ v918;
                v921 = v919 ^ (v920 - 2033) ^ 0xAB69605E;
                v922 = ((v921 >> 2) + 4991 * __ROL4__(v919 ^ (v920 - 2033) ^ 0xAB6967AF, 2)) ^ v920;
                v923 = (__ROL4__(v922, 7) + 43881 * __ROR4__(v922 - 133239679, 6)) ^ v921;
                v924 = (24670 * (v923 ^ 0x137F) + __ROR4__(v923, 9)) ^ v922;
                v925 = (__ROL4__(v924, 7) + 2033 * __ROL4__(v924 ^ 0xAB69, 5)) ^ v923;
                v926 = v924 ^ v925 ^ 0xAC987321;
                v927 = (4991 * (__ROR4__(v926, 3) - 43881)) ^ v925;
                v928 = (24670 * __ROR4__(v927 - 133239679, 1) - __ROR4__(v927, 6)) ^ v926;
                v929 = (__ROL4__(v928, 14) + 2033 * __ROL4__(v928 - 1419157410, 3)) ^ v927;
                v930 = (4991 * __ROL4__(v929 - 1419157410, 15) - __ROR4__(v929, 14)) ^ v928;
                v899 += 8;
                v931 = (v930 >> 3) ^ (43881 * (v930 ^ 0x605E)) ^ v929;
                v1364 = v902 ^ v931;
                v902 = v908;
                v932 = v896 ^ __ROL4__(v931, 2) ^ (24670 * __ROL4__(v931 ^ 0x7F1137F, 4));
                v896 = v906;
                v1371 = v932 ^ v930;
                *(v899 - 12) = v932 ^ v930;
                v1371 = __ROR4__(v1371, 8);
                *(v899 - 8) = v1364;
                v1364 = __ROR4__(v1364, 8);
                *(v899 - 13) = v1371;
                v1371 = __ROR4__(v1371, 8);
                *(v899 - 9) = v1364;
                v1364 = __ROR4__(v1364, 8);
                *(v899 - 14) = v1371;
                v1371 = __ROR4__(v1371, 8);
                *(v899 - 10) = v1364;
                v1364 = __ROR4__(v1364, 8);
                *(v899 - 15) = v1371;
                *(v899 - 11) = v1364;
                v898 = __ROR4__(v1371, 8);
                v897 = __ROR4__(v1364, 8);
                v1371 = v898;
                v1364 = v897;
                --v900;
              }
              while ( v900 );
              v933 = 0;
              v934 = 0LL;
              mm = v1386;
              v936 = 0;
              v937 = 0LL;
              v938 = 0LL;
              do
              {
                v937 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1386 + v934)), v937);
                v939 = _mm_loadu_si128((const __m128i *)((char *)v1386 + v934 + 16));
                v934 += 32LL;
                v940 = _mm_xor_si128(v939, v938);
                v938 = v940;
              }
              while ( v934 < 0x320 );
              v941 = _mm_xor_si128(v937, v940);
              v942 = _mm_xor_si128(v941, _mm_srli_si128(v941, 8));
              v943 = _mm_xor_si128(v942, _mm_srli_si128(v942, 4));
              v944 = _mm_xor_si128(v943, _mm_srli_si128(v943, 2));
              for ( kk = _mm_cvtsi128_si32(_mm_xor_si128(v944, _mm_srli_si128(v944, 1))); v934 < 0x338; ++v934 )
                kk ^= *((_BYTE *)v1386 + v934);
              if ( kk == 64LL )
              {
                v1515 = (LPVOID)v1386;
                v890 = (HMODULE *)&unk_14009A910;
                v1577 = 824LL;
                *((_BYTE *)v1386 + 823) = 0;
                memset_0(&unk_14009A910, 0, 0x60uLL);
                if ( *(_BYTE *)mm )
                {
                  while ( 1 )
                  {
                    v946 = mm;
                    v947 = -1LL;
                    do
                      v57 = mm[++v947] == 0;
                    while ( !v57 );
                    v948 = &mm[v947];
                    v949 = (char *)&unk_14009A910 + 24 * v936;
                    if ( !GetModuleHandleExW(0, v946, (HMODULE *)v949) )
                      break;
                    v933 = 0;
                    if ( **(_WORD **)v949 == 23117 )
                    {
                      v950 = *(int *)(*(_QWORD *)v949 + 60LL);
                      if ( (unsigned int)v950 < 0x10000000 )
                      {
                        v951 = *(_QWORD *)v949 + v950;
                        if ( v951 >= *(_QWORD *)v949 )
                        {
                          if ( *(_DWORD *)v951 == 17744 )
                          {
                            if ( ((*(_WORD *)(v951 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v933 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v949 + 12) = *(_QWORD *)(v951 + 136);
                              *((_DWORD *)v949 + 2) = *(_DWORD *)(v951 + 80);
                            }
                          }
                          else
                          {
                            v933 = -1073741701;
                          }
                        }
                        else
                        {
                          v933 = -1073741701;
                        }
                      }
                      else
                      {
                        v933 = -1073741701;
                      }
                    }
                    else
                    {
                      v933 = -1073741701;
                    }
                    v952 = *(_DWORD *)(v948 + 1);
                    v953 = 0;
                    for ( mm = v948 + 3; v953 < v952; v1285 = v956 + 1 )
                    {
                      v1538 = 0LL;
                      v954 = mm;
                      v955 = -1LL;
                      do
                        ++v955;
                      while ( *((_BYTE *)mm + v955) );
                      mm = (LPCWSTR)((char *)mm + v955 + 1);
                      if ( v933 < 0 )
                      {
                        v956 = v1285;
                      }
                      else
                      {
                        v933 = WARBIRD::GetFunctionAddress(v954, 0LL, v949, &v1538);
                        if ( v933 < 0 )
                          goto LABEL_1359;
                        v956 = v1285;
                        off_140095000[v1285] = v1538;
                      }
                      ++v953;
                    }
                    v936 = ++v1322;
                    if ( !*(_BYTE *)mm )
                      goto LABEL_1359;
                  }
                  v933 = -1073741702;
LABEL_1359:
                  v890 = (HMODULE *)&unk_14009A910;
                }
                v893 = v1334;
                goto LABEL_1361;
              }
              MemoryFree((void *)v1386);
              v893 = v1334;
              v890 = (HMODULE *)&unk_14009A910;
            }
            v933 = -1073741702;
LABEL_1361:
            if ( v1515 )
            {
              v957 = GetProcessHeap();
              HeapFree(v957, 0, v1515);
            }
            v824 = v933 < 0;
            v73 = 4LL;
            if ( v824 )
            {
              v958 = 4LL;
              do
              {
                if ( *v890 )
                  FreeLibrary(*v890);
                v890 += 3;
                --v958;
              }
              while ( v958 );
              memset_0(&unk_14009A910, 0, 0x60uLL);
              memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
              v451 = v1314;
              goto LABEL_1374;
            }
            v894 = dword_140099B10;
            v451 = v1314;
LABEL_1373:
            dword_140099B10 = v894 + 1;
LABEL_1374:
            _InterlockedExchange(&dword_14009A9D8, 0);
            v1697[12] = v1293;
            v1697[0] = v893;
            v1696 = 1;
            v1697[4] = -1721306479;
            v1697[2] = 1;
            v1697[8] = 1;
            v1697[6] = 1;
            v1697[10] = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400950D0)(0LL, 8225LL, 4LL, &v1696);
            while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
              ;
            v959 = dword_140099B10;
            if ( dword_140099B10 > 0 )
            {
              --dword_140099B10;
              if ( v959 == 1 )
              {
                v960 = (HMODULE *)&unk_14009A910;
                v961 = 4LL;
                do
                {
                  if ( *v960 )
                    FreeLibrary(*v960);
                  v960 += 3;
                  --v961;
                }
                while ( v961 );
                memset_0(&unk_14009A910, 0, 0x60uLL);
                memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
                v451 = v1314;
              }
            }
            _InterlockedExchange(&dword_14009A9D8, 0);
            ((void (__fastcall *)(_QWORD, LPVOID))off_140095160[0])(0LL, v451);
            v1422 = v1433;
            goto LABEL_761;
          }
          v740 = v1403;
          v1570 = v1403;
          memset_0(v1630, 0, 0x68uLL);
          v741 = 1;
          v742 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140095050[0])(v1314, 7LL);
          if ( !v742
            || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v742, 104LL, v1630)
            || v1633 != 32
            || !v1634
            || v1631 <= 0
            || v1632 <= 0 )
          {
            v741 = 0;
          }
          v1425 = v741;
          if ( v741 || v601 == 1 )
          {
            ((void (__fastcall *)(struct _exception *, _QWORD, _QWORD))off_140095150)(&v1627, v740, HIDWORD(v1570));
            ((void (__fastcall *)(double *, _QWORD, _QWORD))off_140095150)(&v1627.arg1, v740, HIDWORD(v1570));
            if ( v601 == 1 )
              v1422 = (void *)off_140095028();
          }
          v451 = v1314;
          v1297 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140095080)(v1314, 1LL);
          v743 = 2064;
          if ( v1618 )
            v743 = 133138;
          LODWORD(v1377) = v743;
          if ( v1425 )
          {
            v744 = v1619;
            v745 = v1620;
            v1359 = v1623;
            memset_0(v1647, 0, 0x68uLL);
            memset_0(v1657, 0, 0x68uLL);
            v1328 = 0LL;
            v1280 = 0;
            v1318 = 0;
            memset_0(v1675, 0, 0x2CuLL);
            v1659 = 0LL;
            v1660 = 0LL;
            if ( !v745 )
              goto LABEL_1296;
            v746 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140095050[0])(v1314, 7LL);
            if ( v746 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v746, 104LL, v1647) )
              {
                v1328 = v1650;
                v1280 = v1648;
                v1318 = v1649;
              }
              v747 = ((__int64 (__fastcall *)(LPVOID))off_140095010[0])(v1314);
              if ( v747 )
              {
                v1571 = 0LL;
                v748 = 0;
                memset_0(v1675, 0, 0x2CuLL);
                v1675[1] = LODWORD(v1627.name) - v1627.type;
                v1675[2] = *(&v1627.type + 1) - HIDWORD(v1627.name);
                v1675[0] = 40;
                v1675[3] = 2097153;
                v1353 = (LPVOID)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140095018[0])(
                                  v747,
                                  v1675,
                                  0LL,
                                  &v1571,
                                  0LL,
                                  0);
                v749 = v1353;
                if ( !v1353 )
                {
                  v750 = GetLastError();
                  v748 = v750;
                  if ( v750 > 0 )
                    v748 = (unsigned __int16)v750 | 0x80070000;
                  if ( v748 >= 0 )
                    v748 = -2147467259;
                  goto LABEL_1151;
                }
                v751 = ((__int64 (__fastcall *)(LPVOID, __int64, _BYTE *))off_140095068[0])(v1353, 104LL, v1657);
                v752 = 0LL;
                if ( v751 )
                  v752 = v1658;
                LODWORD(v1660) = LODWORD(v1627.name) - v1627.type;
                HIDWORD(v1660) = HIDWORD(v1627.name) - *(&v1627.type + 1);
                v1384 = v752;
                ((void (__fastcall *)(__int64, LPVOID))off_140095078)(v747, v749);
                ((void (__fastcall *)(__int64, __int64))off_140095080)(v747, 1LL);
                v1341 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, LPCWSTR))off_140095078)(v747, v1359);
                v753 = ((__int64 (__fastcall *)(_QWORD))off_140095070[0])(0LL);
                ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400950E8[0])(v747, &v1659, v753);
                ((void (__fastcall *)(__int64, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400950D8)(
                  v747,
                  v745,
                  0xFFFFFFFFLL,
                  &v1659,
                  (_DWORD)v1377,
                  0LL);
                if ( v1275 == 1 )
                {
                  if ( v744 )
                  {
                    v754 = ((__int64 (__fastcall *)(__int64))off_140095118[0])(8LL);
                    LOBYTE(v755) = v754;
                    v1347 = v754;
LABEL_1132:
                    type = v1627.type;
                    v757 = 0;
                    v758 = *(&v1627.type + 1);
                    v759 = 0;
                    if ( v1627.type < 0 )
                    {
                      type = 0;
                      v757 = -v1627.type;
                    }
                    if ( *(&v1627.type + 1) < 0 )
                    {
                      v758 = 0;
                      v759 = -*(&v1627.type + 1);
                    }
                    v760 = v1660 - v757;
                    if ( (int)v1660 - v757 >= v1280 - type )
                      v760 = v1280 - type;
                    v761 = HIDWORD(v1660) - v759;
                    if ( HIDWORD(v1660) - v759 >= v1318 - v758 )
                      v761 = v1318 - v758;
                    if ( v760 > 0 && v761 > 0 )
                    {
                      v762 = (unsigned __int8 *)(v1384 + 4 * (v757 + (__int64)(v759 * (int)v1660)));
                      v1289 = v762;
                      v763 = &v1328[2 * type + 2 * (__int64)(v758 * v1280)];
                      v1329 = v763;
                      v1384 = 4LL * v1280;
                      v1359 = (LPCWSTR)(4LL * (int)v1660);
                      do
                      {
                        v1281 = 0;
                        v764 = 0;
                        v765 = v762 + 2;
                        v766 = (char *)v763 - (char *)v762;
                        do
                        {
                          if ( (unsigned __int8)((*v765 + *(v765 - 2) + 2 * (unsigned int)*(v765 - 1)) >> 2) != 0xFF )
                          {
                            v767 = (unsigned __int8)~((*v765 + *(v765 - 2) + 2 * (unsigned int)*(v765 - 1)) >> 2);
                            v768 = BYTE1(v1347);
                            v765[v766] -= ~((*v765 + *(v765 - 2) + 2 * (unsigned int)*(v765 - 1)) >> 2)
                                        * (v755 - v765[v766]);
                            v769 = v765[v766 - 1];
                            v770 = (unsigned __int64)(2155905153LL * v767 * (v768 - v769)) >> 32;
                            v771 = BYTE2(v1347);
                            v765[v766 - 1] = v769 + (v770 >> 7 < 0) + (v770 >> 7);
                            v772 = v765[v766 - 2];
                            v773 = (unsigned __int64)(2155905153LL * v767 * (v771 - v772)) >> 32;
                            v765[v766 - 2] = v772 + (v773 >> 7 < 0) + (v773 >> 7);
                            v774 = v765[v766 + 1];
                            v775 = v767 * (255 - v774);
                            v764 = v1281;
                            v765[v766 + 1] = v774 + v775 / 255;
                          }
                          ++v764;
                          v765 += 4;
                          v1281 = v764;
                        }
                        while ( v764 < v760 );
                        v762 = &v1289[(_QWORD)v1359];
                        v763 = (unsigned __int16 *)((char *)v1329 + v1384);
                        ++v748;
                        v1289 = &v1289[(_QWORD)v1359];
                        v1329 = (unsigned __int16 *)((char *)v1329 + v1384);
                      }
                      while ( v748 < v761 );
                      v748 = 0;
                    }
                    ((void (__fastcall *)(LPVOID))off_140095038)(v1353);
                    if ( v1341 )
                      ((void (__fastcall *)(__int64, unsigned __int16 *))off_140095078)(v747, v1341);
LABEL_1151:
                    ((void (__fastcall *)(__int64))off_140095030[0])(v747);
                    if ( v748 < 0 )
                      goto LABEL_1192;
                    v776 = v1621;
                    v1304 = v1619;
                    v1359 = v1624;
                    memset_0(v1643, 0, 0x68uLL);
                    memset_0(v1651, 0, 0x68uLL);
                    v1330 = 0LL;
                    v1282 = 0;
                    v777 = 0;
                    v778 = 0;
                    memset_0(v1674, 0, 0x2CuLL);
                    v451 = v1314;
                    v1661 = 0LL;
                    v1662 = 0LL;
                    if ( !v776 )
                      goto LABEL_1296;
                    v779 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140095050[0])(v1314, 7LL);
                    if ( !v779 )
                      goto LABEL_1197;
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v779, 104LL, v1643) )
                    {
                      v777 = v1644;
                      v778 = v1645;
                      v1330 = v1646;
                      v1282 = v1644;
                    }
                    v780 = ((__int64 (__fastcall *)(LPVOID))off_140095010[0])(v1314);
                    if ( !v780 )
                      goto LABEL_1197;
                    v1572 = 0LL;
                    v781 = 0;
                    memset_0(v1674, 0, 0x2CuLL);
                    v1674[1] = LODWORD(v1627.arg2) - LODWORD(v1627.arg1);
                    v1674[2] = HIDWORD(v1627.arg1) - HIDWORD(v1627.arg2);
                    v1674[0] = 40;
                    v1674[3] = 2097153;
                    v782 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140095018[0])(
                             v780,
                             v1674,
                             0LL,
                             &v1572,
                             0LL,
                             0);
                    v1290 = (LPVOID)v782;
                    if ( !v782 )
                    {
                      v783 = GetLastError();
                      v781 = v783;
                      if ( v783 > 0 )
                        v781 = (unsigned __int16)v783 | 0x80070000;
                      if ( v781 >= 0 )
                        v781 = -2147467259;
                      goto LABEL_1190;
                    }
                    v784 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v782, 104LL, v1651);
                    v785 = 0LL;
                    if ( v784 )
                      v785 = v1652;
                    LODWORD(v1662) = LODWORD(v1627.arg2) - LODWORD(v1627.arg1);
                    HIDWORD(v1662) = HIDWORD(v1627.arg2) - HIDWORD(v1627.arg1);
                    v1384 = v785;
                    ((void (__fastcall *)(__int64, LPVOID))off_140095078)(v780, v1290);
                    ((void (__fastcall *)(__int64, __int64))off_140095080)(v780, 1LL);
                    v1353 = (LPVOID)((__int64 (__fastcall *)(__int64, LPCWSTR))off_140095078)(v780, v1359);
                    v786 = ((__int64 (__fastcall *)(_QWORD))off_140095070[0])(0LL);
                    ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400950E8[0])(v780, &v1661, v786);
                    ((void (__fastcall *)(__int64, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400950D8)(
                      v780,
                      v776,
                      0xFFFFFFFFLL,
                      &v1661,
                      (_DWORD)v1377,
                      0LL);
                    if ( v1275 == 1 )
                    {
                      if ( !v1304 )
                      {
                        v1347 = 0xFFFFFF;
LABEL_1171:
                        arg1_low = LODWORD(v1627.arg1);
                        v789 = 0;
                        arg1_high = HIDWORD(v1627.arg1);
                        v791 = 0;
                        if ( SLODWORD(v1627.arg1) < 0 )
                        {
                          arg1_low = 0;
                          v789 = -LODWORD(v1627.arg1);
                        }
                        if ( v1627.arg1 < 0.0 )
                        {
                          arg1_high = 0;
                          v791 = -HIDWORD(v1627.arg1);
                        }
                        v792 = v1662 - v789;
                        if ( (int)v1662 - v789 >= v777 - arg1_low )
                          v792 = v777 - arg1_low;
                        v793 = HIDWORD(v1662) - v791;
                        v794 = v778 - arg1_high;
                        if ( HIDWORD(v1662) - v791 >= v794 )
                          v793 = v794;
                        if ( v792 > 0 && v793 > 0 )
                        {
                          v795 = v1384 + 4 * (v789 + (__int64)((int)v1662 * v791));
                          v1319 = 0;
                          v796 = &v1330[2 * arg1_low + 2 * (__int64)(v1282 * arg1_high)];
                          v1331 = v796;
                          v797 = v1390;
                          v1384 = 4LL * v1282;
                          v1359 = (LPCWSTR)(4LL * (int)v1662);
                          do
                          {
                            v1283 = 0;
                            v798 = 0;
                            v799 = (unsigned __int8 *)(v795 + 2);
                            v800 = (char *)v796 - v795;
                            do
                            {
                              if ( (unsigned __int8)((*v799 + *(v799 - 2) + 2 * (unsigned int)*(v799 - 1)) >> 2) != 0xFF )
                              {
                                v801 = (unsigned __int8)~((*v799 + *(v799 - 2) + 2 * (unsigned int)*(v799 - 1)) >> 2);
                                v802 = BYTE1(v1347);
                                v799[(_QWORD)v800] -= ~((*v799 + *(v799 - 2) + 2 * (unsigned int)*(v799 - 1)) >> 2)
                                                    * (v797 - v799[(_QWORD)v800]);
                                v803 = (unsigned __int8)v800[(_QWORD)v799 - 1];
                                v804 = (unsigned __int64)(2155905153LL * v801 * (v802 - v803)) >> 32;
                                v805 = BYTE2(v1347);
                                v800[(_QWORD)v799 - 1] = v803 + (v804 >> 7 < 0) + (v804 >> 7);
                                v806 = (unsigned __int8)v800[(_QWORD)v799 - 2];
                                v807 = (unsigned __int64)(2155905153LL * v801 * (v805 - v806)) >> 32;
                                v800[(_QWORD)v799 - 2] = v806 + (v807 >> 7 < 0) + (v807 >> 7);
                                v798 = v1283;
                                v800[(_QWORD)v799 + 1] += v801 * (255 - (unsigned __int8)v800[(_QWORD)v799 + 1]) / 255;
                              }
                              ++v798;
                              v799 += 4;
                              v1283 = v798;
                            }
                            while ( v798 < v792 );
                            v808 = v1319;
                            v796 = (unsigned __int16 *)((char *)v1331 + v1384);
                            v795 += (__int64)v1359;
                            v1331 = (unsigned __int16 *)((char *)v1331 + v1384);
                            ++v1319;
                          }
                          while ( v808 + 1 < v793 );
                          v781 = 0;
                        }
                        ((void (__fastcall *)(LPVOID))off_140095038)(v1290);
                        if ( v1353 )
                          ((void (__fastcall *)(__int64, LPVOID))off_140095078)(v780, v1353);
LABEL_1190:
                        ((void (__fastcall *)(__int64))off_140095030[0])(v780);
                        if ( v781 >= 0 )
                        {
                          v451 = v1314;
LABEL_1289:
                          ((void (__fastcall *)(LPVOID, _QWORD))off_140095080)(v451, v1297);
                          goto LABEL_1292;
                        }
LABEL_1192:
                        v451 = v1314;
                        goto LABEL_1296;
                      }
                      v787 = ((__int64 (__fastcall *)(__int64))off_140095118[0])(8LL);
                    }
                    else
                    {
                      v787 = -5723992;
                    }
                    v1347 = v787;
                    v1390 = v787;
                    goto LABEL_1171;
                  }
                  v755 = 0xFFFFFF;
                }
                else
                {
                  v755 = -5723992;
                }
                v1347 = v755;
                goto LABEL_1132;
              }
            }
LABEL_1197:
            GetLastError();
LABEL_1296:
            if ( v1422 )
              ((void (__fastcall *)(void *))off_140095038)(v1422);
            goto LABEL_1298;
          }
          if ( v1619 || (v809 = -64, v601 == 1) )
            v809 = -1;
          BYTE2(v1352) = v809;
          LOWORD(v1352) = 0;
          v1448 = 0uLL;
          v1445 = 0uLL;
          BYTE3(v1352) = 1;
          v1385 = ((__int64 (__fastcall *)(LPVOID))off_140095010[0])(v1314);
          if ( !v1385 )
            goto LABEL_1197;
          if ( v601 == 1 )
          {
            v810 = LODWORD(v1627.name) - v1627.type;
            v811 = LODWORD(v1627.arg2) - LODWORD(v1627.arg1);
            if ( LODWORD(v1627.arg2) - LODWORD(v1627.arg1) > LODWORD(v1627.name) - v1627.type )
              v810 = LODWORD(v1627.arg2) - LODWORD(v1627.arg1);
            v1342 = v810;
            v1346 = HIDWORD(v1627.arg2) - *(&v1627.type + 1);
            if ( v1618 )
            {
              v812 = v810 + v1627.type - LODWORD(v1627.name);
              v813 = v810 + LODWORD(v1627.arg1) - LODWORD(v1627.arg2);
              LODWORD(v1448) = v812;
              LODWORD(v1445) = v813;
            }
            else
            {
              v812 = v1448;
              v813 = v1445;
            }
            arg2_low = v813 + v811;
            v1358 = v812 + LODWORD(v1627.name) - v1627.type;
            v815 = HIDWORD(v1627.arg1) - *(&v1627.type + 1);
            LODWORD(v1353) = HIDWORD(v1627.name) - *(&v1627.type + 1);
            HIDWORD(v1448) = HIDWORD(v1627.name) - *(&v1627.type + 1);
            name = v1358;
            DWORD2(v1448) = v1358;
            arg2_high = HIDWORD(v1627.arg2) - *(&v1627.type + 1);
            HIDWORD(v1445) = HIDWORD(v1627.arg2) - *(&v1627.type + 1);
            v817 = v810;
            DWORD2(v1445) = v813 + v811;
            DWORD1(v1445) = HIDWORD(v1627.arg1) - *(&v1627.type + 1);
          }
          else
          {
            v817 = v1404;
            v1448 = *(_OWORD *)&v1627.type;
            name = (unsigned int)v1627.name;
            v812 = v1627.type;
            v1346 = HIDWORD(v1404);
            v1445 = *(_OWORD *)&v1627.arg1;
            v815 = HIDWORD(v1627.arg1);
            v813 = LODWORD(v1627.arg1);
            LODWORD(v1353) = HIDWORD(v1627.name);
            arg2_high = HIDWORD(v1627.arg2);
            arg2_low = LODWORD(v1627.arg2);
            v1342 = v1404;
          }
          v1305 = v815;
          v1378 = arg2_low;
          v1573 = 0LL;
          memset_0(v1673, 0, 0x2CuLL);
          v1673[2] = -v1346;
          v1673[0] = 40;
          v1673[1] = v817;
          v1673[3] = 2097153;
          v818 = (const WCHAR *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140095018[0])(
                                  v1385,
                                  v1673,
                                  0LL,
                                  &v1573,
                                  0LL,
                                  0);
          lpModuleName = v818;
          if ( !v818 )
          {
            GetLastError();
            v451 = v1314;
LABEL_1294:
            if ( v1385 )
              ((void (__fastcall *)(__int64))off_140095030[0])(v1385);
            goto LABEL_1296;
          }
          ((void (__fastcall *)(__int64, const WCHAR *))off_140095078)(v1385, v818);
          if ( v1275 == 1 && v1422 )
          {
            v1667 = 0LL;
            v1669 = v1346;
            v1668 = v817;
            ((void (__fastcall *)(__int64, __int64 *))off_1400950E8[0])(v1385, &v1667);
          }
          v819 = v1620;
          v1291 = v1619;
          v1419 = (__int64)v1623;
          memset_0(v1639, 0, 0x68uLL);
          memset_0(v1653, 0, 0x68uLL);
          v1384 = 0LL;
          v1320 = 0;
          v1310 = 0;
          memset_0(v1677, 0, 0x2CuLL);
          v1663 = 0LL;
          v1664 = 0LL;
          if ( !v819 )
          {
LABEL_1291:
            v451 = v1314;
LABEL_1292:
            if ( lpModuleName )
              ((void (__fastcall *)(LPCWSTR))off_140095038)(lpModuleName);
            goto LABEL_1294;
          }
          v820 = ((__int64 (__fastcall *)(__int64, __int64))off_140095050[0])(v1385, 7LL);
          if ( !v820 )
            goto LABEL_1290;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v820, 104LL, v1639) )
          {
            v1384 = v1642;
            v1320 = v1640;
            v1310 = v1641;
          }
          v1332 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64))off_140095010[0])(v1385);
          if ( !v1332 )
            goto LABEL_1290;
          v1574 = 0LL;
          v1347 = 0;
          memset_0(v1677, 0, 0x2CuLL);
          v1677[1] = name - v812;
          v1358 = name - v812;
          v821 = DWORD1(v1448);
          v1677[2] = DWORD1(v1448) - (_DWORD)v1353;
          v1677[0] = 40;
          v1677[3] = 2097153;
          v822 = (const WCHAR *)((__int64 (__fastcall *)(unsigned __int16 *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140095018[0])(
                                  v1332,
                                  v1677,
                                  0LL,
                                  &v1574,
                                  0LL,
                                  0);
          v1359 = v822;
          if ( v822 )
          {
            v825 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _BYTE *))off_140095068[0])(v822, 104LL, v1653);
            v826 = 0LL;
            LODWORD(v1664) = v1358;
            if ( v825 )
              v826 = v1654;
            HIDWORD(v1664) = (_DWORD)v1353 - v821;
            v1387 = v826;
            ((void (__fastcall *)(unsigned __int16 *, LPCWSTR))off_140095078)(v1332, v1359);
            ((void (__fastcall *)(unsigned __int16 *, __int64))off_140095080)(v1332, 1LL);
            v1386 = (LPCWSTR)((__int64 (__fastcall *)(unsigned __int16 *, __int64))off_140095078)(v1332, v1419);
            v827 = ((__int64 (__fastcall *)(_QWORD))off_140095070[0])(0LL);
            ((void (__fastcall *)(unsigned __int16 *, __int64 *, __int64))off_1400950E8[0])(v1332, &v1663, v827);
            v828 = v819;
            v829 = v1332;
            ((void (__fastcall *)(unsigned __int16 *, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400950D8)(
              v1332,
              v828,
              0xFFFFFFFFLL,
              &v1663,
              (_DWORD)v1377,
              0LL);
            if ( v1275 == 1 )
            {
              if ( v1291 )
                v1358 = ((__int64 (__fastcall *)(__int64))off_140095118[0])(8LL);
              else
                v1358 = 0xFFFFFF;
            }
            else
            {
              v1358 = -5723992;
            }
            v830 = 0;
            v831 = 0;
            if ( v812 < 0 )
            {
              v832 = v812;
              v812 = 0;
              v830 = -v832;
            }
            if ( v821 < 0 )
            {
              v833 = v821;
              v821 = 0;
              v831 = -v833;
            }
            v834 = v1664 - v830;
            if ( (int)v1664 - v830 >= v1320 - v812 )
              v834 = v1320 - v812;
            v835 = HIDWORD(v1664) - v831;
            if ( HIDWORD(v1664) - v831 >= v1310 - v821 )
              v835 = v1310 - v821;
            if ( v834 > 0 && v835 > 0 )
            {
              v836 = v830;
              v837 = v1320;
              v838 = (unsigned __int8 *)v1387 + 4 * v836 + 4 * (int)v1664 * v831;
              v1353 = v838;
              v1321 = (char *)(v1384 + 4 * (v812 + (__int64)(v1320 * v821)));
              v839 = v1358;
              v840 = v837;
              v841 = v1321;
              v842 = 0;
              v1419 = 4 * v840;
              v1387 = (void *)(4LL * (int)v1664);
              do
              {
                v1311 = 0;
                v843 = 0;
                v844 = v838 + 2;
                v845 = v841 - (char *)v838;
                do
                {
                  if ( (unsigned __int8)((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2) != 0xFF )
                  {
                    v846 = (unsigned __int8)~((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2);
                    v847 = BYTE1(v1358);
                    v844[v845] -= ~((*v844 + *(v844 - 2) + 2 * (unsigned int)*(v844 - 1)) >> 2) * (v839 - v844[v845]);
                    v848 = v844[v845 - 1];
                    v849 = (unsigned __int64)(2155905153LL * v846 * (v847 - v848)) >> 32;
                    v850 = BYTE2(v1358);
                    v844[v845 - 1] = v848 + (v849 >> 7 < 0) + (v849 >> 7);
                    v851 = v844[v845 - 2];
                    v852 = (unsigned __int64)(2155905153LL * v846 * (v850 - v851)) >> 32;
                    v844[v845 - 2] = v851 + (v852 >> 7 < 0) + (v852 >> 7);
                    v843 = v1311;
                    v844[v845 + 1] += v846 * (255 - v844[v845 + 1]) / 255;
                  }
                  ++v843;
                  v844 += 4;
                  v1311 = v843;
                }
                while ( v843 < v834 );
                v838 = (unsigned __int8 *)v1353 + (_QWORD)v1387;
                v841 = &v1321[v1419];
                ++v842;
                v1353 = (char *)v1353 + (_QWORD)v1387;
                v1321 += v1419;
              }
              while ( v842 < v835 );
              v815 = v1305;
              v829 = v1332;
            }
            ((void (__fastcall *)(LPCWSTR))off_140095038)(v1359);
            if ( v1386 )
              ((void (__fastcall *)(unsigned __int16 *, LPCWSTR))off_140095078)(v829, v1386);
          }
          else
          {
            v823 = GetLastError();
            v1347 = v823;
            v824 = v823 < 0;
            if ( v823 > 0 )
            {
              v1347 = (unsigned __int16)v823 | 0x80070000;
              v824 = 1;
            }
            if ( !v824 )
              v1347 = -2147467259;
          }
          ((void (__fastcall *)(unsigned __int16 *))off_140095030[0])(v1332);
          if ( v1347 < 0 )
            goto LABEL_1291;
          v853 = v1621;
          v1292 = v1619;
          v1386 = v1624;
          memset_0(v1635, 0, 0x68uLL);
          memset_0(v1655, 0, 0x68uLL);
          v1359 = 0LL;
          v1306 = 0;
          v1312 = 0;
          memset_0(v1676, 0, 0x2CuLL);
          v1665 = 0LL;
          v1666 = 0LL;
          if ( !v853 )
            goto LABEL_1291;
          v854 = v1385;
          v855 = ((__int64 (__fastcall *)(__int64, __int64))off_140095050[0])(v1385, 7LL);
          if ( !v855 )
            goto LABEL_1290;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v855, 104LL, v1635) )
          {
            v1359 = v1638;
            v1306 = v1636;
            v1312 = v1637;
          }
          v856 = ((__int64 (__fastcall *)(__int64))off_140095010[0])(v854);
          if ( !v856 )
          {
LABEL_1290:
            GetLastError();
            goto LABEL_1291;
          }
          v1576 = 0LL;
          v857 = 0;
          memset_0(v1676, 0, 0x2CuLL);
          v1378 -= v813;
          v1676[1] = v1378;
          v1676[0] = 40;
          v1676[2] = v815 - arg2_high;
          v1676[3] = 2097153;
          v858 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140095018[0])(
                   v856,
                   v1676,
                   0LL,
                   &v1576,
                   0LL,
                   0);
          v1333 = (unsigned __int16 *)v858;
          if ( !v858 )
          {
            v859 = GetLastError();
            v857 = v859;
            if ( v859 > 0 )
              v857 = (unsigned __int16)v859 | 0x80070000;
            v860 = v1275;
            if ( v857 >= 0 )
              v857 = -2147467259;
            goto LABEL_1285;
          }
          v861 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_140095068[0])(v858, 104LL, v1655);
          v862 = 0LL;
          LODWORD(v1666) = v1378;
          if ( v861 )
            v862 = v1656;
          v1387 = v862;
          HIDWORD(v1666) = arg2_high - v815;
          ((void (__fastcall *)(__int64, unsigned __int16 *))off_140095078)(v856, v1333);
          ((void (__fastcall *)(__int64, __int64))off_140095080)(v856, 1LL);
          v1419 = ((__int64 (__fastcall *)(__int64, LPCWSTR))off_140095078)(v856, v1386);
          v863 = ((__int64 (__fastcall *)(_QWORD))off_140095070[0])(0LL);
          ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400950E8[0])(v856, &v1665, v863);
          ((void (__fastcall *)(__int64, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400950D8)(
            v856,
            v853,
            0xFFFFFFFFLL,
            &v1665,
            (_DWORD)v1377,
            0LL);
          v860 = v1275;
          if ( v1275 == 1 )
          {
            if ( !v1292 )
            {
              LODWORD(v1377) = 0xFFFFFF;
LABEL_1266:
              v865 = 0;
              v866 = 0;
              if ( v813 < 0 )
              {
                v867 = v813;
                v813 = 0;
                v865 = -v867;
              }
              if ( v815 < 0 )
              {
                v868 = v815;
                v815 = 0;
                v866 = -v868;
              }
              v869 = v1306;
              v870 = v1666 - v865;
              if ( (int)v1666 - v865 >= v1306 - v813 )
                v870 = v1306 - v813;
              v871 = HIDWORD(v1666) - v866;
              if ( HIDWORD(v1666) - v866 >= v1312 - v815 )
                v871 = v1312 - v815;
              if ( v870 > 0 && v871 > 0 )
              {
                v1307 = 0;
                v872 = (char *)v1387 + 4 * v865 + 4 * (__int64)((int)v1666 * v866);
                v1384 = (__int64)v872;
                v873 = &v1359[2 * v813 + 2 * (__int64)((int)v869 * v815)];
                v1359 = v873;
                v874 = v1390;
                v1387 = (void *)(4 * v869);
                v1386 = (LPCWSTR)(4LL * (int)v1666);
                do
                {
                  v875 = 0;
                  v876 = (unsigned __int8 *)(v872 + 2);
                  v877 = (char *)v873 - v872;
                  do
                  {
                    if ( (unsigned __int8)((*v876 + *(v876 - 2) + 2 * (unsigned int)*(v876 - 1)) >> 2) != 0xFF )
                    {
                      v878 = (unsigned __int8)~((*v876 + *(v876 - 2) + 2 * (unsigned int)*(v876 - 1)) >> 2);
                      v879 = BYTE1(v1377);
                      v876[v877] -= ~((*v876 + *(v876 - 2) + 2 * (unsigned int)*(v876 - 1)) >> 2) * (v874 - v876[v877]);
                      v880 = v876[v877 - 1];
                      v881 = (unsigned __int64)(2155905153LL * v878 * (v879 - v880)) >> 32;
                      v882 = BYTE2(v1377);
                      v876[v877 - 1] = v880 + (v881 >> 7 < 0) + (v881 >> 7);
                      v883 = v876[v877 - 2];
                      v884 = (unsigned __int64)(2155905153LL * v878 * (v882 - v883)) >> 32;
                      v876[v877 - 2] = v883 + (v884 >> 7 < 0) + (v884 >> 7);
                      v876[v877 + 1] += v878 * (255 - v876[v877 + 1]) / 255;
                    }
                    v876 += 4;
                    ++v875;
                  }
                  while ( v875 < v870 );
                  v885 = v1307;
                  v872 = (char *)v1386 + v1384;
                  v873 = (LPCWSTR)((char *)v1359 + (_QWORD)v1387);
                  v1384 += (__int64)v1386;
                  v1359 = (LPCWSTR)((char *)v1359 + (_QWORD)v1387);
                  ++v1307;
                }
                while ( v885 + 1 < v871 );
                v857 = 0;
                v860 = v1275;
              }
              ((void (__fastcall *)(unsigned __int16 *))off_140095038)(v1333);
              if ( v1419 )
                ((void (__fastcall *)(__int64, __int64))off_140095078)(v856, v1419);
LABEL_1285:
              ((void (__fastcall *)(__int64))off_140095030[0])(v856);
              if ( v857 >= 0 )
              {
                v451 = v1314;
                if ( v860 == 1 )
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, unsigned int, __int64, _DWORD, _DWORD, int))off_140095000[0])(
                    v1314,
                    (unsigned int)v1627.type,
                    *((unsigned int *)&v1627.type + 1),
                    v1342,
                    v1346,
                    v1385,
                    0,
                    0,
                    13369376);
                else
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD))off_140095040[0])(
                    v1314,
                    (unsigned int)v1403,
                    HIDWORD(v1403));
                goto LABEL_1289;
              }
              goto LABEL_1291;
            }
            v864 = ((__int64 (__fastcall *)(__int64))off_140095118[0])(8LL);
          }
          else
          {
            v864 = -5723992;
          }
          LODWORD(v1377) = v864;
          v1390 = v864;
          goto LABEL_1266;
        }
        v1455 = 0LL;
        v604 = 0LL;
        v1547 = 0LL;
        v1548 = 0LL;
        v1454 = 0LL;
        v603 = 0;
        v1512 = 0LL;
        v1442 = 0LL;
        v1414 = 0;
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400950A0[0])(
               8LL,
               &v1399,
               0LL,
               &v1414) )
        {
          v606 = WlSecureDesktop_midl_user_allocate(2LL * v1414);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1512, v606);
          v607 = v1512;
          if ( v1512 )
          {
            v608 = WlSecureDesktop_midl_user_allocate(4LL * (v1399 + 1));
            SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1442, v608);
            v609 = v1442;
            if ( v1442 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1400950A0[0])(
                     8LL,
                     &v1399,
                     v607,
                     &v1414) )
              {
                v611 = v609;
                v612 = 0;
                if ( v1399 )
                {
                  do
                  {
                    *v611 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400950B0[0])(v607, 0LL);
                    v613 = -1LL;
                    do
                      v57 = *(_WORD *)(v607 + 2 * v613++ + 2) == 0;
                    while ( !v57 );
                    ++v611;
                    v607 += 2 * v613 + 2;
                    ++v612;
                  }
                  while ( v612 < v1399 );
                  v609 = v1442;
                }
                *v611 = 1033;
                v604 = v609;
                v1442 = 0LL;
                v1278 = v1399 + 1;
                v1548 = v609;
              }
              else
              {
                v610 = GetLastError();
                v603 = v610;
                if ( v610 > 0 )
                  v603 = (unsigned __int16)v610 | 0x80070000;
                if ( v603 >= 0 )
                  v603 = -2147467259;
              }
            }
            else
            {
              v603 = -2147024882;
            }
          }
          else
          {
            v603 = -2147024882;
          }
        }
        else
        {
          v605 = GetLastError();
          v603 = v605;
          if ( v605 > 0 )
            v603 = (unsigned __int16)v605 | 0x80070000;
          if ( v603 >= 0 )
            v603 = -2147467259;
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1442);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1512);
        if ( v603 < 0 )
        {
          v624 = v1549;
          v628 = v1551;
          v1340 = v1550;
          v1327 = v1549;
LABEL_972:
          if ( v1455 )
            memset(v1455, 0, v1547);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1454);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1455);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1548);
          if ( v603 < 0 )
            goto LABEL_1088;
          v699 = 0;
          v603 = 0;
          v1620 = *v1513;
          v1621 = v1513[1];
          v1622 = v1513[2];
          v1553 = 0LL;
          v1554 = 0;
          v1552 = 16;
          if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_140095168)(
                               66LL,
                               0LL,
                               &v1552,
                               0LL) )
          {
            v699 = v1553 & 1;
          }
          else
          {
            v700 = GetLastError();
            v603 = v700;
            if ( v700 > 0 )
              v603 = (unsigned __int16)v700 | 0x80070000;
            if ( v603 >= 0 )
              v603 = -2147467259;
          }
          v1619 = v699;
          if ( v603 < 0 )
            goto LABEL_1088;
          v1378 = 42;
          if ( v1275 == 1 )
          {
            v1346 = 42;
          }
          else
          {
            if ( v1275 != 2 )
            {
              if ( v1275 == 3 )
              {
                v1346 = 225;
                v1358 = 225;
              }
LABEL_989:
              v701 = 96;
              v1347 = 96;
              memset_0(v1692, 0, 0xDCuLL);
              v1693 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400950E0[0])(0LL, 0xFFFFFFFFLL, v1692) )
              {
                v701 = v1694;
                v1462 = v1695;
                if ( v1694 < 0x60u )
                  v701 = 96;
                v1461 = 0LL;
                v1347 = v701;
              }
              v702 = v628;
              if ( v1275 == 1 )
                v702 = v624;
              memset_0(v1681, 0, 0x5CuLL);
              v603 = 0;
              v703 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950F8[0])(0LL, 0LL, 1027LL);
              if ( v703 )
              {
                v705 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(v1346, v701, 72LL);
                v1681[4] = 400;
                v1682 = 5;
                v1681[0] = -v705;
                StringCchCopyW(v1683, 0x20uLL, v702);
                v706 = ((__int64 (__fastcall *)(_DWORD *))off_140095020[0])(v1681);
                if ( v706 )
                {
                  v1623 = (const WCHAR *)v706;
                }
                else
                {
                  v707 = GetLastError();
                  v603 = v707;
                  if ( v707 > 0 )
                    v603 = (unsigned __int16)v707 | 0x80070000;
                  if ( v603 >= 0 )
                    v603 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, __int64))off_140095160[0])(0LL, v703);
              }
              else
              {
                v704 = GetLastError();
                v603 = v704;
                if ( v704 > 0 )
                  v603 = (unsigned __int16)v704 | 0x80070000;
                if ( v603 < 0 )
                  goto LABEL_1088;
                v603 = -2147467259;
              }
              if ( v603 < 0 )
                goto LABEL_1088;
              v601 = v1275;
              if ( v1275 == 1 )
                v628 = v1327;
              memset_0(v1684, 0, 0x5CuLL);
              v603 = 0;
              v708 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950F8[0])(0LL, 0LL, 1027LL);
              if ( v708 )
              {
                v710 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(v1358, v701, 72LL);
                v1684[4] = 400;
                v1685 = 5;
                v1684[0] = -v710;
                StringCchCopyW(v1686, 0x20uLL, v628);
                v711 = ((__int64 (__fastcall *)(_DWORD *))off_140095020[0])(v1684);
                if ( v711 )
                {
                  v1624 = (const WCHAR *)v711;
                }
                else
                {
                  v712 = GetLastError();
                  v603 = v712;
                  if ( v712 > 0 )
                    v603 = (unsigned __int16)v712 | 0x80070000;
                  if ( v603 >= 0 )
                    v603 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, __int64))off_140095160[0])(0LL, v708);
              }
              else
              {
                v709 = GetLastError();
                v603 = v709;
                if ( v709 > 0 )
                  v603 = (unsigned __int16)v709 | 0x80070000;
                if ( v603 < 0 )
                  goto LABEL_1089;
                v603 = -2147467259;
              }
              if ( v603 < 0 )
              {
LABEL_1089:
                ((void (__fastcall *)(_QWORD, LPVOID))off_140095160[0])(0LL, v1296);
                v451 = v1314;
                goto LABEL_1090;
              }
              v713 = 0;
              v714 = 0;
              if ( v1275 != 1 )
              {
                if ( v1275 == 2 )
                {
                  v714 = 0;
                  v713 = (int)v1462 / 4;
LABEL_1027:
                  v1404 = __PAIR64__(v714, v713);
                  if ( v1275 == 1 )
                  {
                    v715 = 150;
                    v1346 = 32;
                  }
                  else
                  {
                    if ( v1275 <= 1 || v1275 > 3 )
                    {
                      v716 = v1380;
                      v715 = v1380;
                      v1346 = v1380;
                      v1378 = v1380;
LABEL_1035:
                      v717 = v713 - v715 - v716;
                      v603 = 0;
                      v718 = v1620;
                      LODWORD(v1627.arg2) = v717;
                      LODWORD(v1627.name) = v717;
                      v1359 = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_140095078)(v1296, v1623);
                      if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, struct _exception *, int, _QWORD))off_1400950D8)(
                                            v1296,
                                            v718,
                                            0xFFFFFFFFLL,
                                            &v1627,
                                            3152,
                                            0LL) )
                        v603 = -2147467259;
                      if ( v1359 )
                        ((void (__fastcall *)(LPVOID, LPCWSTR))off_140095078)(v1296, v1359);
                      if ( v603 < 0 )
                        goto LABEL_1088;
                      v603 = 0;
                      v719 = v1621;
                      v1359 = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_140095078)(v1296, v1624);
                      if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_1400950D8)(
                                            v1296,
                                            v719,
                                            0xFFFFFFFFLL,
                                            &v1627.arg1,
                                            3152,
                                            0LL) )
                        v603 = -2147467259;
                      if ( v1359 )
                        ((void (__fastcall *)(LPVOID, LPCWSTR))off_140095078)(v1296, v1359);
                      if ( v603 < 0 )
                        goto LABEL_1088;
                      if ( v1275 - 2 <= 1 )
                      {
                        v717 = LODWORD(v1627.arg2);
                        if ( SLODWORD(v1627.name) > SLODWORD(v1627.arg2) )
                          v717 = (unsigned int)v1627.name;
                      }
                      if ( v1618 )
                      {
                        off_140095150(&v1627);
                        v720 = v717 + v716 - LODWORD(v1627.arg2);
                      }
                      else
                      {
                        off_140095150(&v1627);
                        v720 = v715;
                      }
                      ((void (__fastcall *)(double *, __int64, _QWORD))off_140095150)(
                        &v1627.arg1,
                        v720,
                        v1346 + HIDWORD(v1627.name));
                      v601 = v1275;
                      if ( v1275 - 2 <= 1 )
                      {
                        v1404 = __PAIR64__(HIDWORD(v1627.arg2), v717);
                        v1626 = -5723992;
                        goto LABEL_1075;
                      }
                      if ( v1275 != 1 )
                        goto LABEL_1075;
                      v1626 = 0xFFFFFF;
                      memset_0(v1687, 0, 0x5CuLL);
                      v603 = 0;
                      v721 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950F8[0])(0LL, 0LL, 1027LL);
                      if ( v721 )
                      {
                        v723 = v1347;
                        v724 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400950B8[0])(11LL, (unsigned int)v1347);
                        v1687[4] = 400;
                        v1687[0] = -v724;
                        v1688 = 5;
                        StringCchCopyW(v1689, 0x20uLL, v1340);
                        v725 = ((__int64 (__fastcall *)(_DWORD *))off_140095020[0])(v1687);
                        if ( v725 )
                        {
                          v1625 = v725;
                        }
                        else
                        {
                          v726 = GetLastError();
                          v603 = v726;
                          if ( v726 > 0 )
                            v603 = (unsigned __int16)v726 | 0x80070000;
                          if ( v603 >= 0 )
                            v603 = -2147467259;
                        }
                        ((void (__fastcall *)(_QWORD, __int64))off_140095160[0])(0LL, v721);
                      }
                      else
                      {
                        v722 = GetLastError();
                        v603 = v722;
                        if ( v722 > 0 )
                          v603 = (unsigned __int16)v722 | 0x80070000;
                        v723 = v1347;
                        if ( v603 < 0 )
                          goto LABEL_1088;
                        v603 = -2147467259;
                      }
                      if ( v603 >= 0 )
                      {
                        v603 = 0;
                        v727 = v1622;
                        v1628 = v717;
                        v728 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140095078)(v1296, v1625);
                        if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_1400950D8)(
                                              v1296,
                                              v727,
                                              0xFFFFFFFFLL,
                                              &v1627.retval,
                                              1120,
                                              0LL) )
                          v603 = -2147467259;
                        if ( v728 )
                          ((void (__fastcall *)(LPVOID, __int64))off_140095078)(v1296, v728);
                        if ( v603 >= 0 )
                        {
                          v729 = v1628 + 24;
                          if ( (int)(v1628 + 24) < 90 )
                            v729 = 90;
                          v1628 = v729;
                          v1629 = 32;
                          LODWORD(v1627.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(
                                                    LODWORD(v1627.retval),
                                                    v723,
                                                    96LL);
                          HIDWORD(v1627.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(
                                                    HIDWORD(v1627.retval),
                                                    v723,
                                                    96LL);
                          v1628 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(v1628, v723, 96LL);
                          v1629 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400950B8[0])(v1629, v723, 96LL);
                          off_140095150((struct _exception *)&v1627.retval);
                          v601 = v1275;
LABEL_1075:
                          v730 = v1618;
                          v731 = HIDWORD(v1404);
                          v732 = v1404;
                          switch ( v601 )
                          {
                            case 1:
                              v1403 = 0LL;
                              goto LABEL_1087;
                            case 2:
                              memset_0(v1670, 0, 0x28uLL);
                              v736 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140095148[0])(0LL, 1LL);
                              v1670[0] = 40;
                              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_140095108)(
                                                    v736,
                                                    v1670) )
                              {
LABEL_1087:
                                v603 = 0;
                                goto LABEL_1089;
                              }
                              ((void (__fastcall *)(_QWORD, int *))off_140095140[0])(0LL, &v1671);
                              ((void (__fastcall *)(_QWORD, _DWORD *))off_140095140[0])(0LL, v1672);
                              if ( v730 )
                                v734 = v1671 + 5 * v1672[0] / 100;
                              else
                                v734 = 95 * (v1672[0] - v732) / 100;
                              v735 = 95 * (v1672[1] - v731);
                              break;
                            case 3:
                              memset_0(v1678, 0, 0x28uLL);
                              v733 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140095148[0])(0LL, 1LL);
                              v1678[0] = 40;
                              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_140095108)(
                                                    v733,
                                                    v1678) )
                                goto LABEL_1087;
                              ((void (__fastcall *)(_QWORD, char *))off_140095140[0])(0LL, v1679);
                              ((void (__fastcall *)(_QWORD, _DWORD *))off_140095140[0])(0LL, v1680);
                              v734 = 50 * (v1680[0] - v732) / 100;
                              v735 = 50 * (v1680[1] - v731);
                              break;
                            default:
                              goto LABEL_1087;
                          }
                          LODWORD(v1403) = v734;
                          HIDWORD(v1403) = v735 / 100;
                          goto LABEL_1087;
                        }
                      }
LABEL_1088:
                      v601 = v1275;
                      goto LABEL_1089;
                    }
                    v715 = 0;
                    v1378 = 0;
                    v1346 = 0;
                  }
                  v716 = 0;
                  goto LABEL_1035;
                }
                if ( v1275 != 3 )
                  goto LABEL_1027;
              }
              v713 = v1462;
              v714 = HIDWORD(v1462);
              goto LABEL_1027;
            }
            v1346 = 15;
          }
          v1358 = 11;
          goto LABEL_989;
        }
        v614 = 0;
        v1317 = 0;
        v615 = 0;
        if ( v1278 )
        {
          v616 = 0LL;
          while ( 2 )
          {
            v617 = 0;
            v618 = dword_140085990;
            do
            {
              if ( v604[v616] == *v618 )
              {
                v614 = v617;
                v1317 = v617;
                goto LABEL_910;
              }
              ++v617;
              ++v618;
            }
            while ( v617 < 0x26 );
            ++v615;
            ++v616;
            if ( v615 < v1278 )
              continue;
            break;
          }
        }
LABEL_910:
        v619 = v614;
        LODWORD(v1353) = 0;
        if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400950A8[0])(
               dword_140085990[v614],
               v1702,
               85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, char *))off_140095090[0])(v1702, 88LL, v1690) > 0 )
        {
          LODWORD(v1353) = (v1691 >> 27) & 1;
        }
        v620 = L"Segoe UI Light";
        v621 = 19LL;
        v622 = v1699;
        do
        {
          *v622 = (unsigned __int16 *)v620;
          v623 = -1LL;
          do
            v57 = v620[++v623] == 0;
          while ( !v57 );
          ++v622;
          v620 += v623 + 1;
          --v621;
        }
        while ( v621 );
        v624 = v1699[byte_140080070[3 * v619]];
        v625 = byte_140080070[3 * v619 + 1];
        v1327 = v624;
        v1549 = v624;
        v626 = v1699[v625];
        v627 = byte_140080070[3 * v619 + 2];
        v1340 = v626;
        v1550 = v626;
        v628 = v1699[v627];
        v1288 = v628;
        v1551 = v628;
        v629 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(7312LL);
        v1359 = v629;
        if ( !v629 )
        {
          v603 = -2147024882;
          goto LABEL_972;
        }
        v630 = 0;
        v631 = (char *)v629 + 7;
        v632 = 0;
        v1360 = 0;
        v1367 = 0;
        v633 = (char *)&unk_140083CF2;
        v634 = -1;
        v635 = 914LL;
        do
        {
          v636 = (unsigned __int8)*(v633 - 1);
          v637 = (unsigned __int8)*(v633 - 2);
          v638 = (unsigned __int8)v633[2];
          v633 += 8;
          v639 = (unsigned __int8)*(v633 - 7) | (((unsigned __int8)*(v633 - 8) | ((v636 | (v637 << 8)) << 8)) << 8);
          v640 = v639 ^ v632;
          v641 = (unsigned __int8)*(v633 - 3) | (((unsigned __int8)*(v633 - 4) | (((unsigned __int8)*(v633 - 5) | (v638 << 8)) << 8)) << 8);
          v642 = v640 ^ v630 ^ v641 ^ 0xAC987321;
          v643 = (__ROL4__(v642, 10) + 4991 * __ROL4__(v642 + 1419157410, 5)) ^ v640;
          v644 = (43881 * __ROR4__(v643 + 133239679, 9) - __ROL4__(v643, 2)) ^ v642;
          v645 = (24670 * v644 - (v644 >> 13) - 123127970) ^ v643;
          v646 = (2033 * __ROL4__(v645 ^ 0xAB69, 6) - __ROL4__(v645, 2)) ^ v644;
          v647 = (133239679 - (v646 ^ 0xAB69605E)) ^ v645;
          v648 = (43881 * (v647 ^ 0x137F)) ^ __ROR4__(v647, 6) ^ v646;
          v649 = (__ROL4__(v648, 2) + 24670 * __ROR4__(v648 + 133239679, 15)) ^ v647;
          v650 = (2033 * __ROR4__(v649 + 1419157410, 14) - __ROL4__(v649, 8)) ^ v648;
          v651 = __ROR4__(v650, 10) ^ (4991 * __ROR4__(v650 ^ 0xAB69605E, 12)) ^ v649;
          v652 = (v651 >> 10) ^ (43881 * (v651 ^ 0x7F1)) ^ v650;
          v653 = (2033 * (__ROR4__(~v652, 5) + 24670)) ^ v651;
          v654 = v652 ^ (v653 - 2033) ^ 0xAB69605E;
          v655 = ((v654 >> 2) + 4991 * __ROL4__(v652 ^ (v653 - 2033) ^ 0xAB6967AF, 2)) ^ v653;
          v656 = (__ROL4__(v655, 7) + 43881 * __ROR4__(v655 - 133239679, 6)) ^ v654;
          v657 = (24670 * (v656 ^ 0x137F) + __ROR4__(v656, 9)) ^ v655;
          v658 = (__ROL4__(v657, 7) + 2033 * __ROL4__(v657 ^ 0xAB69, 5)) ^ v656;
          v659 = v658 ^ v657 ^ 0xAC987321;
          v660 = (4991 * (__ROR4__(v659, 3) - 43881)) ^ v658;
          v661 = (24670 * __ROR4__(v660 - 133239679, 1) - __ROR4__(v660, 6)) ^ v659;
          v662 = (__ROL4__(v661, 14) + 2033 * __ROL4__(v661 - 1419157410, 3)) ^ v660;
          v663 = (4991 * __ROL4__(v662 - 1419157410, 15) - __ROR4__(v662, 14)) ^ v661;
          v631 += 8;
          v664 = (v663 >> 3) ^ (43881 * (v663 ^ 0x605E)) ^ v662;
          v1360 = v634 ^ v664;
          v634 = v641;
          v665 = v1 ^ __ROL4__(v664, 2) ^ (24670 * __ROL4__(v664 ^ 0x7F1137F, 4));
          v1 = v639;
          v1367 = v665 ^ v663;
          *(v631 - 12) = v665 ^ v663;
          v1367 = __ROR4__(v1367, 8);
          *(v631 - 8) = v1360;
          v1360 = __ROR4__(v1360, 8);
          *(v631 - 13) = v1367;
          v1367 = __ROR4__(v1367, 8);
          *(v631 - 9) = v1360;
          v1360 = __ROR4__(v1360, 8);
          *(v631 - 14) = v1367;
          v1367 = __ROR4__(v1367, 8);
          *(v631 - 10) = v1360;
          v1360 = __ROR4__(v1360, 8);
          *(v631 - 15) = v1367;
          *(v631 - 11) = v1360;
          v632 = __ROR4__(v1367, 8);
          v630 = __ROR4__(v1360, 8);
          v1367 = v632;
          v1360 = v630;
          --v635;
        }
        while ( v635 );
        v603 = 0;
        v666 = 0LL;
        v667 = 0LL;
        v668 = 0LL;
        do
        {
          v667 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1359 + v666)), v667);
          v669 = _mm_loadu_si128((const __m128i *)((char *)v1359 + v666 + 16));
          v666 += 32LL;
          v670 = _mm_xor_si128(v669, v668);
          v668 = v670;
        }
        while ( v666 < 0x1C80 );
        v671 = _mm_xor_si128(v667, v670);
        v672 = _mm_xor_si128(v671, _mm_srli_si128(v671, 8));
        v673 = _mm_xor_si128(v672, _mm_srli_si128(v672, 4));
        v674 = _mm_xor_si128(v673, _mm_srli_si128(v673, 2));
        for ( nn = _mm_cvtsi128_si32(_mm_xor_si128(v674, _mm_srli_si128(v674, 1))); v666 < 0x1C90; ++v666 )
          nn ^= *((_BYTE *)v1359 + v666);
        if ( nn == 127LL )
        {
          v1455 = (WCHAR *)v1359;
          v1547 = 7312LL;
        }
        else
        {
          v603 = -1073425151;
          MemoryFree((void *)v1359);
        }
        if ( v603 < 0 )
        {
LABEL_954:
          v628 = v1288;
          v624 = v1327;
          goto LABEL_972;
        }
        v676 = v1455;
        v677 = v1698;
        v678 = 6LL;
        do
        {
          for ( i1 = 0; i1 < 0x26; ++i1 )
          {
            if ( v1317 == i1 )
              *v677 = (unsigned __int16 *)v676;
            v680 = -1LL;
            do
              ++v680;
            while ( *((_BYTE *)v676 + v680) );
            v676 = (WCHAR *)((char *)v676 + v680 + 1);
          }
          ++v677;
          --v678;
        }
        while ( v678 );
        v681 = WlSecureDesktop_midl_user_allocate(24LL);
        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1454, v681);
        v682 = v1454;
        if ( !v1454 )
        {
          v628 = v1288;
          v603 = -2147024882;
          v624 = v1327;
          goto LABEL_972;
        }
        v1279 = 0;
        *v1454 = 0LL;
        v683 = &v1700;
        v682[1] = 0LL;
        v684 = 0;
        v682[2] = 0LL;
        v685 = v682;
        v1303 = v682;
        while ( 2 )
        {
          v686 = &unk_140085A28;
          v687 = 0LL;
          while ( *v683 != *v686 )
          {
            v687 = (unsigned int)(v687 + 1);
            ++v686;
            if ( (unsigned int)v687 >= 6 )
              goto LABEL_952;
          }
          v688 = v1698[v687];
          v689 = -1LL;
          do
            v57 = *((_BYTE *)v688 + ++v689) == 0;
          while ( !v57 );
          v690 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, _QWORD, _DWORD))off_1400950C0[0])(
                   65001LL,
                   0LL,
                   v688,
                   (unsigned int)(v689 + 1),
                   0LL,
                   0);
          v691 = v690;
          if ( v690 )
          {
            v692 = WlSecureDesktop_midl_user_allocate(2LL * v690);
            *v1303 = v692;
            if ( !v692 )
            {
              v603 = -2147024882;
              goto LABEL_964;
            }
            v693 = -1LL;
            do
              v57 = *((_BYTE *)v688 + ++v693) == 0;
            while ( !v57 );
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, __int64, int))off_1400950C0[0])(
                   65001LL,
                   0LL,
                   v688,
                   (unsigned int)(v693 + 1),
                   v692,
                   v691) )
            {
              v685 = v1303;
              v684 = v1279;
LABEL_952:
              ++v684;
              ++v685;
              ++v683;
              v1279 = v684;
              v1303 = v685;
              if ( v684 < 3 )
                continue;
              v1618 = (int)v1353;
              v1454 = 0LL;
              v1513 = (void **)v682;
              goto LABEL_954;
            }
            v694 = GetLastError();
            v603 = v694;
            if ( v694 > 0 )
              v603 = (unsigned __int16)v694 | 0x80070000;
            if ( v603 < 0 )
            {
LABEL_964:
              v696 = 3LL;
              do
              {
                v697 = (_WORD *)*v682;
                if ( *v682 )
                {
                  v698 = -1LL;
                  do
                    v57 = v697[++v698] == 0;
                  while ( !v57 );
                  memset(v697, 0, 2 * v698 + 2);
                  MemoryFree((void *)*v682);
                }
                ++v682;
                --v696;
              }
              while ( v696 );
              v628 = v1288;
              v624 = v1327;
              goto LABEL_972;
            }
          }
          else
          {
            v695 = GetLastError();
            v603 = v695;
            if ( v695 > 0 )
              v603 = (unsigned __int16)v695 | 0x80070000;
            if ( v603 < 0 )
              goto LABEL_964;
          }
          break;
        }
        v603 = -2147467259;
        goto LABEL_964;
      }
      v536 = dword_140099B10;
      v451 = v1314;
LABEL_875:
      dword_140099B10 = v536 + 1;
      goto LABEL_876;
    }
    v471 = dword_140099B10;
    v451 = v1314;
LABEL_827:
    dword_140099B10 = v471 + 1;
    goto LABEL_828;
  }
LABEL_535:
  v373 = v1380;
LABEL_473:
  while ( _InterlockedCompareExchange(&dword_14009A9D8, 1, 0) )
    ;
  v374 = dword_140099B10;
  if ( dword_140099B10 > 0 )
  {
    --dword_140099B10;
    if ( v374 == 1 )
    {
      v375 = (HMODULE *)&unk_14009A910;
      do
      {
        if ( *v375 )
          FreeLibrary(*v375);
        v375 += 3;
        --v73;
      }
      while ( v73 );
      memset_0(&unk_14009A910, 0, 0x60uLL);
      memcpy_0(off_140095000, off_1400746E0, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_14009A9D8, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1433);
  if ( v85 >= 0 && v373 == 4 )
    v1435 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1521);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1521);
  v376 = v1435;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService(v378, v377, v379);
  return (unsigned int)(v376 - 3) > 1;
}
