/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140002820
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002774 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140002914 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     RtlUIntAdd @ 0x1400029A0 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x1400029C0 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000486C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140004A44 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x140004A74 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140004AB0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x14003CD18 (StringCchLengthW.c)
 *     memcpy_0 @ 0x14003D92E (memcpy_0.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     wcscmp_0 @ 0x14003D952 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14003D990 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400887E4 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x140088814 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int *v1; // r14
  int v2; // edi
  __int64 v3; // rdx
  int v5; // eax
  __int64 v6; // r13
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // r15
  int v10; // r11d
  char *v11; // r12
  int v12; // r10d
  __int64 v13; // r13
  int v14; // ebx
  int v15; // eax
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // r8d
  unsigned int v21; // edi
  int v22; // r10d
  unsigned int v23; // edi
  int v24; // r10d
  int v25; // edi
  unsigned int v26; // r10d
  int v27; // edi
  int v28; // r10d
  int v29; // edi
  unsigned int v30; // r10d
  int v31; // ecx
  int v32; // r10d
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // r11d
  int v36; // r10d
  int v37; // r11d
  unsigned int v38; // r10d
  int v39; // r11d
  int v40; // r10d
  int v41; // r11d
  unsigned int v42; // r10d
  int v43; // r11d
  int v44; // ecx
  int v45; // eax
  int v46; // r11d
  int v47; // ecx
  int v48; // r10d
  int v49; // r10d
  int v50; // r11d
  int v51; // r10d
  int v52; // r11d
  int v53; // r10d
  int v54; // r11d
  WCHAR *j; // rbx
  unsigned __int64 v56; // rax
  __m128i v57; // xmm1
  __m128i v58; // xmm2
  int v59; // esi
  unsigned int v60; // r13d
  __m128i v61; // xmm0
  __m128i v62; // xmm0
  __m128i v63; // xmm1
  __m128i v64; // xmm1
  __m128i v65; // xmm1
  __m128i v66; // xmm1
  char i; // cl
  const WCHAR *v68; // rdx
  __int64 v69; // rax
  bool v70; // zf
  WCHAR *v71; // rbx
  char *v72; // rdi
  __int64 v73; // rcx
  unsigned __int64 v74; // rcx
  unsigned int v75; // r12d
  unsigned int v76; // r15d
  const CHAR *v77; // rdx
  __int64 v78; // rax
  void **ProcAddress; // rax
  HANDLE v80; // rax
  HMODULE *v81; // rdi
  __int64 v82; // rbx
  HANDLE ProcessHeap; // rax
  int v84; // esi
  signed int v85; // edi
  __int64 v86; // r15
  signed __int32 LastError; // eax
  __int64 v88; // r9
  wchar_t *v89; // rbx
  signed __int32 v90; // eax
  __int64 v91; // rax
  DWORD CurrentThreadId; // eax
  __int64 v93; // r15
  __int64 v94; // r9
  wchar_t *v95; // rbx
  signed __int32 v96; // eax
  __int64 v97; // rax
  HANDLE CurrentProcess; // rax
  int v99; // eax
  HLOCAL v100; // rax
  int v101; // r12d
  HANDLE v102; // rax
  WCHAR *v103; // r15
  _OWORD *v104; // rax
  HANDLE v105; // rax
  _QWORD *v106; // rax
  int v107; // eax
  __int64 v108; // rcx
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  unsigned int v112; // edi
  int v113; // eax
  __int64 v114; // rcx
  unsigned int v115; // r10d
  int v116; // eax
  unsigned int v117; // r9d
  int v118; // eax
  unsigned int v119; // r11d
  int v120; // eax
  unsigned int v121; // r10d
  int v122; // eax
  unsigned int v123; // r9d
  unsigned int v124; // r11d
  unsigned int v125; // ecx
  unsigned int v126; // edi
  HANDLE v127; // rax
  _DWORD *v128; // rax
  _DWORD *v129; // r13
  __int64 v130; // r9
  _DWORD *v131; // rax
  unsigned int v132; // edi
  __int64 v133; // r13
  int v134; // eax
  __int64 v135; // rdx
  int v136; // eax
  unsigned int *v137; // r9
  int v138; // eax
  __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _OWORD *v143; // rax
  int v144; // eax
  __int64 v145; // rdx
  int v146; // eax
  unsigned int *v147; // r9
  int v148; // eax
  __int64 v149; // r9
  unsigned int v150; // r10d
  int v151; // r11d
  _DWORD *v152; // r9
  _QWORD *v153; // rax
  int v154; // eax
  __int64 v155; // rdx
  int v156; // eax
  unsigned int *v157; // r9
  int v158; // eax
  __int64 v159; // r9
  unsigned int v160; // r10d
  int v161; // r11d
  _DWORD *v162; // r9
  unsigned __int64 *v163; // rax
  int v164; // eax
  __int64 v165; // rdx
  int v166; // eax
  unsigned int *v167; // r9
  int v168; // r15d
  int v169; // eax
  __int64 v170; // r9
  unsigned int v171; // r10d
  _DWORD *v172; // r9
  __int64 v173; // r11
  void *v174; // rcx
  int v175; // eax
  __int64 v176; // rdx
  int v177; // eax
  unsigned int *v178; // r9
  int v179; // eax
  __int64 v180; // r9
  unsigned int v181; // r10d
  int v182; // r11d
  _DWORD *v183; // r9
  int *v184; // rax
  int v185; // eax
  __int64 v186; // rdx
  int v187; // eax
  unsigned int *v188; // r9
  int v189; // eax
  __int64 v190; // r9
  unsigned int v191; // r10d
  int v192; // r11d
  _DWORD *v193; // r9
  _DWORD *v194; // rax
  int v195; // eax
  __int64 v196; // rcx
  unsigned int v197; // r10d
  int v198; // eax
  unsigned int v199; // r10d
  unsigned int v200; // r9d
  int v201; // eax
  unsigned int v202; // r9d
  int v203; // eax
  unsigned int v204; // r9d
  int v205; // eax
  unsigned int v206; // r9d
  int v207; // eax
  unsigned int v208; // r9d
  int v209; // eax
  unsigned int v210; // r9d
  unsigned __int64 v211; // r15
  unsigned __int16 *v212; // r10
  LPVOID v213; // r11
  int v214; // r12d
  unsigned int v215; // ecx
  unsigned int v216; // edi
  HANDLE v217; // rax
  _DWORD *v218; // rdi
  void *v219; // rcx
  HANDLE v220; // rax
  _QWORD *v221; // r13
  int v222; // r12d
  __int64 v223; // rax
  _BYTE *v224; // r12
  unsigned __int8 *v225; // rdi
  unsigned __int64 v226; // rcx
  __m128i v227; // xmm2
  __m128i v228; // xmm1
  __m128i v229; // xmm0
  __m128i v230; // xmm0
  __m128i v231; // xmm1
  __m128i v232; // xmm1
  __m128i v233; // xmm1
  __m128i v234; // xmm1
  _BYTE *v235; // r11
  unsigned int v236; // r8d
  int v237; // r9d
  unsigned int v238; // eax
  int v239; // r12d
  int v240; // r10d
  int v241; // r9d
  char v242; // r8
  int v243; // edx
  unsigned int v244; // r9d
  unsigned int v245; // ecx
  int v246; // edx
  int v247; // r10d
  char v248; // r12
  unsigned __int64 v249; // r10
  int v250; // r12d
  unsigned __int8 *v251; // rcx
  int v252; // r13d
  int v253; // r15d
  int v254; // r14d
  unsigned int v255; // esi
  int v256; // r11d
  int v257; // edi
  int v258; // edx
  int v259; // r9d
  int v260; // r8d
  int v261; // r9d
  int v262; // r8d
  int v263; // r9d
  unsigned int v264; // r8d
  int v265; // r9d
  int v266; // r8d
  int v267; // r9d
  int v268; // r8d
  int v269; // r9d
  int v270; // r8d
  unsigned int v271; // r9d
  unsigned int v272; // r8d
  int v273; // r9d
  int v274; // r8d
  int v275; // r9d
  int v276; // r8d
  int v277; // r9d
  int v278; // r8d
  int v279; // r9d
  int v280; // r8d
  unsigned int v281; // r9d
  _BYTE *v282; // rax
  int v283; // r8d
  int v284; // r9d
  int v285; // r8d
  int v286; // r9d
  int v287; // r8d
  int v288; // r9d
  int v289; // r8d
  int v290; // r9d
  int v291; // r8d
  int v292; // r9d
  unsigned int v293; // r15d
  HANDLE v294; // rax
  _DWORD *v295; // rax
  _DWORD *v296; // rdi
  HANDLE v297; // rax
  void *v298; // rax
  HANDLE v299; // rax
  _OWORD *v300; // rax
  HANDLE v301; // rax
  _QWORD *v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // rdi
  HANDLE v313; // rax
  void *v314; // rdi
  HANDLE v315; // rax
  void *v316; // rdi
  HANDLE v317; // rax
  HANDLE v318; // rax
  const void **v319; // r15
  unsigned int v320; // r9d
  unsigned int v321; // r10d
  int v322; // r12d
  unsigned int v323; // r10d
  unsigned int v324; // eax
  unsigned int v325; // edi
  HANDLE v326; // rax
  _DWORD *v327; // r13
  void *v328; // rcx
  void *v329; // rcx
  int v330; // r13d
  HANDLE v331; // rax
  unsigned int v332; // r15d
  int v333; // eax
  __int64 v334; // rcx
  int v335; // eax
  unsigned int v336; // r9d
  unsigned int *v337; // rcx
  unsigned int v338; // r13d
  int v339; // r10d
  int v340; // r10d
  unsigned int *v341; // rax
  void *v342; // rcx
  int v343; // edi
  unsigned int v344; // r9d
  unsigned int v345; // r10d
  unsigned int v346; // edi
  unsigned int *v347; // rax
  unsigned int v348; // r11d
  unsigned int v349; // eax
  unsigned int v350; // edi
  HANDLE v351; // rax
  const WCHAR *v352; // rax
  WCHAR *v353; // rdi
  signed __int32 v354; // eax
  unsigned int v355; // edx
  unsigned int *v356; // r15
  int v357; // r12d
  FARPROC v358; // rax
  int v359; // eax
  SIZE_T v360; // r9
  unsigned int *v361; // rcx
  unsigned int *v362; // rdi
  SIZE_T v363; // r12
  unsigned int *v364; // r8
  unsigned int v365; // edi
  unsigned int *v366; // rcx
  unsigned int v367; // r8d
  SIZE_T v368; // r13
  unsigned int v369; // ecx
  HANDLE v370; // rax
  _QWORD *v371; // rdi
  HANDLE v372; // rax
  void *v373; // rax
  SIZE_T v374; // r8
  HANDLE v375; // rax
  void *v376; // rax
  void *v377; // rdx
  HANDLE v378; // rax
  void *v379; // rax
  const void *v380; // rdx
  void *v381; // r12
  HANDLE v382; // rax
  void *v383; // r12
  HANDLE v384; // rax
  void *v385; // r12
  HANDLE v386; // rax
  HANDLE v387; // rax
  unsigned int *v388; // rax
  void *v389; // rdi
  HANDLE v390; // rax
  void *v391; // rdi
  HANDLE v392; // rax
  void *v393; // rdi
  HANDLE v394; // rax
  HANDLE v395; // rax
  SIZE_T v396; // r12
  __int64 v397; // rax
  unsigned __int64 v398; // r15
  SIZE_T v399; // rax
  unsigned __int16 *v400; // r13
  unsigned __int8 v401; // cl
  unsigned __int8 *v402; // rdi
  _BYTE *v403; // r11
  int v404; // r9d
  unsigned int v405; // edx
  int v406; // r12d
  int v407; // r10d
  char v408; // r8
  int v409; // eax
  unsigned int v410; // r8d
  unsigned int v411; // r9d
  int v412; // eax
  int v413; // ecx
  int v414; // r10d
  char v415; // r12
  unsigned __int64 v416; // r10
  int v417; // r12d
  _BYTE *v418; // r14
  int v419; // r13d
  unsigned __int8 *v420; // rcx
  int v421; // r15d
  unsigned int v422; // ebx
  int v423; // r11d
  int v424; // edi
  int v425; // r8d
  int v426; // edx
  int v427; // r9d
  int v428; // r8d
  unsigned int v429; // r9d
  int v430; // r8d
  int v431; // r9d
  unsigned int v432; // r8d
  int v433; // r9d
  int v434; // r8d
  int v435; // r9d
  unsigned int v436; // r8d
  int v437; // r9d
  int v438; // r8d
  unsigned int v439; // r9d
  int v440; // r8d
  int v441; // r9d
  int v442; // r8d
  int v443; // r9d
  int v444; // r8d
  int v445; // r9d
  int v446; // r8d
  int v447; // r9d
  unsigned int v448; // r8d
  int v449; // r9d
  int v450; // ecx
  int v451; // eax
  int v452; // r9d
  int v453; // ecx
  int v454; // r8d
  int v455; // r8d
  int v456; // r9d
  int v457; // r8d
  int v458; // r9d
  int v459; // r8d
  int v460; // r9d
  unsigned __int64 v461; // rax
  __m128i v462; // xmm2
  __m128i v463; // xmm1
  __m128i v464; // xmm0
  __m128i v465; // xmm0
  __m128i v466; // xmm1
  __m128i v467; // xmm1
  __m128i v468; // xmm1
  __m128i v469; // xmm1
  HANDLE v470; // rax
  void *v471; // rdi
  HANDLE v472; // rax
  int v473; // r12d
  unsigned int v474; // edi
  unsigned int v475; // r11d
  int v476; // r9d
  SIZE_T v477; // r11
  __int64 v478; // rdx
  SIZE_T v479; // r13
  void *v480; // r15
  int v481; // eax
  void *v482; // rdi
  unsigned int *v483; // rdi
  unsigned int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  HANDLE v488; // rax
  LPVOID v489; // rax
  HANDLE v490; // rax
  _QWORD *v491; // r15
  void *v492; // rdi
  HANDLE v493; // rax
  void *v494; // rdi
  HANDLE v495; // rax
  void *v496; // rdi
  HANDLE v497; // rax
  HANDLE v498; // rax
  HANDLE v499; // rax
  HANDLE v500; // rax
  void *v501; // rdi
  HANDLE v502; // rax
  void *v503; // rdi
  HANDLE v504; // rax
  void *v505; // rdi
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  int v509; // r9d
  _DWORD *v510; // rax
  int v511; // eax
  int *v512; // rcx
  int v513; // edi
  unsigned int v514; // r9d
  int v515; // edi
  int *v516; // rax
  int *v517; // rcx
  unsigned int v518; // edi
  unsigned int v519; // r9d
  int v520; // edi
  int *v521; // rax
  LPVOID v522; // rcx
  int v523; // edi
  unsigned int v524; // r9d
  int v525; // r11d
  __int64 v526; // r9
  int *v527; // rcx
  unsigned int v528; // edi
  unsigned int v529; // r10d
  int v530; // edi
  int *v531; // rax
  unsigned int *v532; // rcx
  unsigned int v533; // edi
  unsigned int v534; // r15d
  const void *v535; // r9
  unsigned int v536; // r10d
  unsigned int v537; // r11d
  unsigned int v538; // edi
  unsigned int *v539; // rax
  int v540; // ecx
  void *v541; // r13
  HANDLE v542; // rax
  void *v543; // rdi
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  DWORD ModuleFileNameW; // eax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  _OWORD *v550; // r15
  _OWORD *v551; // rcx
  HANDLE v552; // rax
  __int64 *v553; // rax
  __int64 *v554; // r13
  __int64 v555; // rcx
  unsigned int v556; // edi
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rdi
  __int64 v560; // r11
  int *v561; // rax
  int v562; // r10d
  void *v563; // rdi
  HANDLE v564; // rax
  void *v565; // rdi
  HANDLE v566; // rax
  void *v567; // rdi
  HANDLE v568; // rax
  void *v569; // rdi
  HANDLE v570; // rax
  int v571; // edi
  __int64 v572; // rax
  unsigned int v573; // edi
  int v574; // eax
  __int64 v575; // rax
  _BYTE *v576; // r15
  int v577; // edi
  __int64 v578; // rbx
  int v579; // r13d
  char *v580; // rsi
  int v581; // r11d
  int v582; // r10d
  __int64 v583; // r12
  int v584; // eax
  int v585; // r9d
  int v586; // r8d
  int v587; // r9d
  int v588; // r10d
  int v589; // r8d
  unsigned int v590; // r11d
  int v591; // r10d
  unsigned int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  unsigned int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  int v598; // r11d
  unsigned int v599; // r10d
  int v600; // ecx
  int v601; // r10d
  unsigned int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  int v606; // r11d
  unsigned int v607; // r10d
  int v608; // r11d
  int v609; // r10d
  int v610; // r11d
  unsigned int v611; // r10d
  int v612; // r11d
  int v613; // ecx
  int v614; // eax
  int v615; // r11d
  int v616; // ecx
  int v617; // r10d
  int v618; // r10d
  int v619; // r11d
  int v620; // r10d
  int v621; // r11d
  int v622; // r10d
  int v623; // r11d
  unsigned __int64 v624; // rax
  __m128i v625; // xmm2
  __m128i v626; // xmm1
  int v627; // r13d
  __m128i v628; // xmm0
  __m128i v629; // xmm0
  __m128i v630; // xmm1
  __m128i v631; // xmm1
  __m128i v632; // xmm1
  __m128i v633; // xmm1
  char k; // cl
  const WCHAR *v635; // rdx
  __int64 v636; // rax
  _BYTE *v637; // r15
  HMODULE *v638; // r8
  __int64 v639; // rcx
  unsigned __int64 v640; // rcx
  unsigned int v641; // eax
  unsigned int v642; // ecx
  const CHAR *v643; // rdx
  __int64 v644; // rax
  void **v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HMODULE *v648; // r15
  __int64 v649; // r13
  const unsigned __int16 *v650; // r13
  int v651; // eax
  __int64 v652; // rax
  __int64 v653; // rsi
  int v654; // r15d
  char *v655; // r12
  int v656; // ebx
  int v657; // r11d
  __int64 v658; // rdi
  int v659; // eax
  int v660; // r10d
  int v661; // r9d
  int v662; // r10d
  int v663; // r11d
  int v664; // r9d
  unsigned int v665; // r8d
  int v666; // r11d
  unsigned int v667; // r8d
  int v668; // r11d
  int v669; // r8d
  unsigned int v670; // r11d
  int v671; // r8d
  int v672; // r11d
  int v673; // r8d
  unsigned int v674; // r11d
  int v675; // r8d
  int v676; // r11d
  unsigned int v677; // ebx
  int v678; // r11d
  int v679; // ebx
  int v680; // r11d
  int v681; // ebx
  unsigned int v682; // r11d
  int v683; // ebx
  int v684; // r11d
  int v685; // ebx
  unsigned int v686; // r11d
  int v687; // ebx
  int v688; // ecx
  int v689; // eax
  int v690; // ebx
  unsigned int v691; // ecx
  int v692; // r11d
  int v693; // r11d
  int v694; // ebx
  int v695; // r11d
  int v696; // ebx
  int v697; // r11d
  int v698; // ebx
  unsigned __int64 v699; // rax
  __m128i v700; // xmm2
  WCHAR *v701; // r15
  __m128i v702; // xmm1
  int v703; // r13d
  __m128i v704; // xmm0
  __m128i v705; // xmm0
  __m128i v706; // xmm1
  __m128i v707; // xmm1
  __m128i v708; // xmm1
  __m128i v709; // xmm1
  char m; // cl
  const WCHAR *v711; // rdx
  __int64 v712; // rax
  WCHAR *v713; // r15
  HMODULE *v714; // r8
  __int64 v715; // rcx
  unsigned __int64 v716; // rcx
  unsigned int v717; // eax
  unsigned int v718; // ecx
  const CHAR *v719; // rdx
  __int64 v720; // rax
  void **v721; // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  HMODULE *v724; // r15
  __int64 v725; // r13
  signed __int32 v726; // eax
  signed int v727; // r15d
  _DWORD *v728; // rdi
  signed __int32 v729; // eax
  WARBIRD_DELAY_LOAD *v730; // r13
  signed __int32 v731; // eax
  _DWORD *v732; // rax
  _DWORD *v733; // rdi
  unsigned int nn; // esi
  __int64 v735; // rax
  unsigned int v736; // r13d
  unsigned int v737; // r9d
  __int64 v738; // r8
  unsigned int v739; // ecx
  _DWORD *v740; // rdx
  __int64 v741; // rax
  wchar_t *v742; // rcx
  __int64 v743; // rax
  wchar_t *v744; // rcx
  wchar_t *v745; // rcx
  __int64 v746; // rax
  wchar_t *v747; // rcx
  wchar_t *v748; // rdx
  __int64 v749; // rax
  wchar_t *v750; // rcx
  __int64 v751; // rax
  wchar_t *v752; // rdx
  __int64 v753; // rax
  wchar_t *v754; // rcx
  __int64 v755; // rax
  wchar_t *v756; // rdx
  __int64 v757; // rax
  wchar_t *v758; // rcx
  __int64 v759; // rax
  __int64 v760; // rdx
  __int64 v761; // rax
  __int64 v762; // rcx
  __int64 v763; // rax
  __int64 v764; // rdx
  __int64 v765; // rax
  __int64 v766; // rcx
  __int64 v767; // rax
  __int64 v768; // rdx
  __int64 v769; // rax
  __int64 v770; // rcx
  __int64 v771; // rax
  __int64 v772; // rdx
  __int64 v773; // rax
  __int64 v774; // rcx
  __int64 v775; // rax
  __int64 v776; // rdx
  __int64 v777; // rax
  __int64 v778; // rax
  int v779; // r13d
  __int64 v780; // rbx
  int v781; // r15d
  char *v782; // rsi
  int v783; // r11d
  int v784; // r10d
  __int64 v785; // r12
  int v786; // eax
  int v787; // r9d
  int v788; // r8d
  int v789; // r9d
  int v790; // r10d
  int v791; // r8d
  unsigned int v792; // edi
  int v793; // r10d
  unsigned int v794; // edi
  int v795; // r10d
  int v796; // edi
  unsigned int v797; // r10d
  int v798; // edi
  int v799; // r10d
  int v800; // edi
  unsigned int v801; // r10d
  int v802; // edi
  int v803; // r10d
  unsigned int v804; // r11d
  int v805; // r10d
  int v806; // r11d
  int v807; // r10d
  int v808; // r11d
  unsigned int v809; // r10d
  int v810; // r11d
  int v811; // r10d
  int v812; // r11d
  unsigned int v813; // r10d
  int v814; // r11d
  int v815; // ecx
  int v816; // eax
  int v817; // r11d
  int v818; // ecx
  int v819; // r10d
  int v820; // r10d
  int v821; // r11d
  int v822; // r10d
  int v823; // r11d
  int v824; // r10d
  int v825; // r11d
  unsigned __int64 v826; // rax
  __m128i v827; // xmm2
  __m128i v828; // xmm1
  __m128i v829; // xmm0
  __m128i v830; // xmm0
  __m128i v831; // xmm1
  __m128i v832; // xmm1
  __m128i v833; // xmm1
  __m128i v834; // xmm1
  char mm; // cl
  HANDLE v836; // rax
  _BYTE *v837; // rdx
  __int64 *v838; // rax
  __int64 v839; // rdi
  __int64 v840; // rcx
  char *v841; // rdx
  __int64 v842; // rcx
  __int64 v843; // rdx
  __int64 v844; // rcx
  __int64 v845; // rdx
  __int64 v846; // rcx
  __int64 v847; // rdx
  __int64 v848; // rcx
  __int64 v849; // rdx
  __int64 v850; // rcx
  __int64 v851; // rdx
  __int64 v852; // rcx
  __int64 v853; // rdx
  __int64 v854; // rcx
  __int64 v855; // rdx
  __int64 v856; // rcx
  __int64 v857; // rdx
  __int64 v858; // rcx
  __int64 v859; // rdx
  __int64 v860; // rcx
  __int64 v861; // rdx
  __int64 v862; // rcx
  __int64 v863; // rdx
  __int64 v864; // rcx
  __int64 v865; // rdx
  __int64 v866; // rcx
  __int64 v867; // rdx
  __int64 v868; // rcx
  __int64 v869; // rdx
  __int64 v870; // rcx
  __int64 v871; // rdx
  __int64 v872; // rcx
  __int64 v873; // rdx
  __int64 v874; // rcx
  __int64 v875; // rdx
  __int64 v876; // rcx
  __int64 v877; // rdx
  __int64 v878; // rcx
  __int64 v879; // rdx
  __int64 v880; // rcx
  __int64 v881; // rdx
  __int64 v882; // rcx
  __int64 v883; // rdx
  __int64 v884; // rcx
  __int64 v885; // rdx
  __int64 v886; // rcx
  __int64 v887; // rdx
  __int64 v888; // rcx
  __int64 v889; // rdx
  __int64 v890; // rcx
  __int64 v891; // rdx
  __int64 v892; // rcx
  __int64 v893; // rdx
  __int64 v894; // rcx
  __int64 v895; // rdx
  __int64 v896; // rcx
  __int64 v897; // rdx
  __int64 v898; // rcx
  __int64 v899; // rdx
  __int64 v900; // rcx
  __int64 v901; // rdx
  __int64 v902; // rcx
  __int64 v903; // rdx
  __int64 v904; // rcx
  __int64 v905; // rdx
  __int64 v906; // rcx
  __int64 v907; // rdx
  __int64 v908; // rcx
  __int64 v909; // rdx
  __int64 v910; // rcx
  __int64 v911; // rdx
  __int64 v912; // rcx
  __int64 v913; // rdx
  __int64 v914; // rcx
  __int64 v915; // r13
  _QWORD *v916; // rdx
  __int16 *v917; // rcx
  unsigned int v918; // edi
  __int16 v919; // r8
  _WORD *v920; // rcx
  __int64 v921; // rax
  __int64 v922; // rdi
  __int64 v923; // rax
  int v924; // eax
  __int64 v925; // rax
  __int64 v926; // rcx
  signed __int32 v927; // eax
  signed __int32 v928; // eax
  __int64 v929; // rax
  _WORD *v930; // rdi
  __int64 v931; // rcx
  _WORD *v932; // rdi
  HANDLE v933; // rax
  int v934; // edi
  signed __int32 v935; // eax
  int v936; // eax
  unsigned int v937; // edi
  signed __int32 v938; // eax
  int v939; // eax
  __int64 v940; // rax
  signed __int32 v941; // eax
  unsigned __int16 *v942; // rax
  __int64 v943; // r13
  signed __int32 v944; // eax
  int v945; // eax
  __int64 v946; // rax
  signed __int32 v947; // eax
  int v948; // r13d
  unsigned int v949; // edx
  int v950; // ecx
  unsigned int v951; // eax
  unsigned int v952; // r13d
  LPVOID v953; // rdi
  LPVOID v954; // rdi
  unsigned __int64 v955; // rdx
  __int64 v956; // rdi
  signed __int32 v957; // eax
  int v958; // eax
  __int64 v959; // rax
  signed __int32 v960; // eax
  LPVOID v961; // rdi
  __int64 v962; // r13
  int v963; // eax
  unsigned int v964; // eax
  int v965; // r8d
  unsigned __int64 v966; // rdx
  int v967; // edx
  int v968; // r13d
  int v969; // r15d
  int v970; // edi
  __int64 v971; // rax
  __int64 v972; // rax
  int v973; // edx
  int v974; // eax
  HMODULE *v975; // rdi
  __int64 v976; // r13
  unsigned int v977; // edi
  int v978; // r15d
  SIZE_T v979; // r13
  __int64 v980; // rax
  int v981; // edi
  int v982; // edx
  __int64 v983; // rcx
  SIZE_T v984; // rax
  int v985; // eax
  LPVOID v986; // rdi
  __int64 v987; // rax
  __int64 v988; // rax
  WARBIRD_DELAY_LOAD *v989; // r13
  signed int v990; // r15d
  signed __int32 v991; // eax
  int v992; // eax
  char *v993; // rcx
  __int64 v994; // rax
  int v995; // r9d
  int v996; // edx
  int v997; // r10d
  int v998; // ecx
  int v999; // edi
  int v1000; // r11d
  __int64 v1001; // rax
  __int64 v1002; // rdx
  unsigned __int16 *v1003; // r8
  SIZE_T v1004; // rax
  __int64 v1005; // r12
  __int64 v1006; // r15
  unsigned __int8 *v1007; // r9
  SIZE_T v1008; // r10
  int v1009; // ebx
  int v1010; // r8d
  int v1011; // edi
  int v1012; // edx
  int v1013; // edi
  int v1014; // edx
  LPVOID v1015; // rdi
  SIZE_T v1016; // r13
  __int64 v1017; // rax
  __int64 v1018; // rax
  WARBIRD_DELAY_LOAD *v1019; // r13
  signed int v1020; // r15d
  signed __int32 v1021; // eax
  int v1022; // eax
  char *v1023; // rcx
  __int64 v1024; // rax
  int v1025; // eax
  int v1026; // r9d
  int v1027; // r8d
  int v1028; // edx
  int v1029; // ecx
  int v1030; // edi
  int v1031; // r10d
  unsigned __int16 *v1032; // r8
  char *v1033; // rax
  __int64 v1034; // rsi
  unsigned __int8 *v1035; // r9
  int v1036; // ebx
  __int64 v1037; // r11
  int v1038; // r8d
  int v1039; // edi
  int v1040; // edx
  int v1041; // edi
  int v1042; // edx
  SIZE_T v1043; // rdi
  unsigned __int16 *v1044; // r13
  char v1045; // al
  int v1046; // r15d
  int v1047; // r11d
  int v1048; // ecx
  int v1049; // edi
  int v1050; // r13d
  void *v1051; // rax
  LPVOID v1052; // r13
  __int64 v1053; // rax
  int v1054; // edi
  signed int v1055; // r13d
  void *v1056; // rax
  signed __int32 v1057; // eax
  int v1058; // eax
  void *v1059; // rcx
  int v1060; // edi
  __int64 v1061; // rax
  int v1062; // r8d
  int v1063; // r9d
  int v1064; // edx
  int v1065; // ecx
  int v1066; // r15d
  int v1067; // r11d
  unsigned __int8 *v1068; // rdi
  const WCHAR *v1069; // rax
  __int64 v1070; // rsi
  __int64 v1071; // r12
  signed __int64 v1072; // r10
  unsigned __int8 *v1073; // r9
  int kk; // r8d
  int v1075; // r8d
  int v1076; // edi
  int v1077; // edx
  int v1078; // edi
  int v1079; // edx
  int v1080; // edi
  int v1081; // ecx
  LPVOID v1082; // rdi
  __int64 v1083; // rax
  __int64 v1084; // rax
  WARBIRD_DELAY_LOAD *v1085; // r13
  int v1086; // edi
  signed int v1087; // r15d
  __int64 v1088; // rax
  signed __int32 v1089; // eax
  int v1090; // eax
  const WCHAR *v1091; // rcx
  int v1092; // edi
  __int64 v1093; // rax
  int v1094; // eax
  __int64 v1095; // r10
  int v1096; // r8d
  int v1097; // r9d
  int v1098; // edx
  int v1099; // ecx
  int v1100; // edi
  int v1101; // r11d
  unsigned __int8 *v1102; // r8
  unsigned __int16 *v1103; // rax
  __int64 v1104; // rbx
  unsigned __int8 *v1105; // r9
  int v1106; // esi
  signed __int64 v1107; // r10
  int v1108; // r8d
  int v1109; // edi
  int v1110; // edx
  int v1111; // edi
  int v1112; // edx
  __int64 v1113; // rcx
  void *v1114; // rdi
  HANDLE v1115; // rax
  __int64 v1116; // rcx
  void *v1117; // rdi
  HANDLE v1118; // rax
  __int64 v1119; // rcx
  void *v1120; // rdi
  HANDLE v1121; // rax
  int v1122; // eax
  HMODULE *v1123; // rdi
  __int64 v1124; // r15
  int v1125; // eax
  __int64 v1126; // rax
  _BYTE *v1127; // r15
  int v1128; // ebx
  __int64 v1129; // r11
  int v1130; // esi
  char *v1131; // r12
  int v1132; // r10d
  int v1133; // r9d
  __int64 v1134; // r13
  int v1135; // eax
  int v1136; // r8d
  int v1137; // edi
  int v1138; // r8d
  int v1139; // r9d
  int v1140; // edi
  unsigned int v1141; // r10d
  int v1142; // r9d
  unsigned int v1143; // r10d
  int v1144; // r9d
  int v1145; // r10d
  unsigned int v1146; // r9d
  int v1147; // r10d
  int v1148; // r9d
  int v1149; // r10d
  unsigned int v1150; // r9d
  int v1151; // ecx
  int v1152; // r9d
  unsigned int v1153; // r10d
  int v1154; // r9d
  int v1155; // r10d
  int v1156; // r9d
  int v1157; // r10d
  unsigned int v1158; // r9d
  int v1159; // r10d
  int v1160; // r9d
  int v1161; // r10d
  unsigned int v1162; // r9d
  int v1163; // r10d
  int v1164; // ecx
  int v1165; // eax
  int v1166; // r10d
  int v1167; // ecx
  int v1168; // r9d
  int v1169; // r9d
  int v1170; // r10d
  int v1171; // r9d
  int v1172; // r10d
  int v1173; // r9d
  int v1174; // r10d
  unsigned __int64 v1175; // rax
  __m128i v1176; // xmm2
  __m128i v1177; // xmm1
  int v1178; // r13d
  __m128i v1179; // xmm0
  __m128i v1180; // xmm0
  __m128i v1181; // xmm1
  __m128i v1182; // xmm1
  __m128i v1183; // xmm1
  __m128i v1184; // xmm1
  char n; // cl
  const WCHAR *v1186; // rdx
  __int64 v1187; // rax
  _BYTE *v1188; // r15
  char *v1189; // rdi
  __int64 v1190; // rcx
  unsigned __int64 v1191; // rcx
  unsigned int v1192; // eax
  unsigned int v1193; // ecx
  const CHAR *v1194; // rdx
  __int64 v1195; // rax
  void **v1196; // rax
  HANDLE v1197; // rax
  bool v1198; // sf
  __int64 v1199; // r15
  HANDLE v1200; // rax
  int v1201; // eax
  __int64 v1202; // r15
  _DWORD *v1203; // rdi
  int v1204; // r9d
  unsigned int v1205; // r10d
  _OWORD *v1206; // rax
  unsigned int v1207; // edi
  unsigned int *v1208; // r9
  __int64 v1209; // r9
  int v1210; // r10d
  _DWORD *v1211; // r9
  _QWORD *v1212; // rax
  __int64 v1213; // rcx
  unsigned int v1214; // edi
  unsigned int *v1215; // r9
  __int64 v1216; // r9
  int v1217; // r10d
  _DWORD *v1218; // r9
  unsigned __int64 *v1219; // rax
  __int64 v1220; // rcx
  unsigned int v1221; // edi
  _QWORD *v1222; // r13
  unsigned __int16 *v1223; // r15
  int v1224; // edi
  unsigned int v1225; // r9d
  unsigned __int16 *v1226; // r11
  unsigned int v1227; // ecx
  unsigned int v1228; // edi
  HANDLE v1229; // rax
  _DWORD *v1230; // r15
  unsigned int v1231; // r9d
  void *v1232; // rcx
  HANDLE v1233; // rax
  int v1234; // edi
  unsigned __int8 *v1235; // rdi
  int v1236; // edi
  unsigned __int64 v1237; // r15
  WCHAR *v1238; // rdx
  unsigned __int8 v1239; // al
  unsigned __int64 v1240; // rcx
  __m128i v1241; // xmm1
  __m128i v1242; // xmm2
  __m128i v1243; // xmm0
  __m128i v1244; // xmm0
  __m128i v1245; // xmm1
  __m128i v1246; // xmm1
  __m128i v1247; // xmm1
  __m128i v1248; // xmm1
  _BYTE *v1249; // r11
  unsigned int v1250; // r8d
  int v1251; // r9d
  unsigned int v1252; // eax
  int v1253; // r10d
  int v1254; // r9d
  char v1255; // r8
  int v1256; // edx
  int v1257; // ecx
  unsigned int v1258; // r9d
  unsigned int v1259; // ecx
  int v1260; // edx
  int v1261; // r10d
  char v1262; // si
  unsigned __int64 v1263; // r10
  int v1264; // ecx
  _BYTE *v1265; // r15
  int v1266; // esi
  unsigned __int8 *v1267; // r14
  int v1268; // r13d
  int v1269; // r11d
  int v1270; // r12d
  int v1271; // eax
  int v1272; // edi
  int v1273; // edx
  int v1274; // edi
  int v1275; // edx
  int v1276; // r9d
  int v1277; // r8d
  int v1278; // r9d
  int v1279; // r8d
  int v1280; // r9d
  unsigned int v1281; // r8d
  int v1282; // r9d
  int v1283; // r8d
  int v1284; // r9d
  int v1285; // r8d
  int v1286; // r9d
  int v1287; // r8d
  unsigned int v1288; // r9d
  unsigned int v1289; // r8d
  int v1290; // r9d
  int v1291; // r8d
  int v1292; // r9d
  int v1293; // r8d
  int v1294; // r9d
  int v1295; // r8d
  int v1296; // r9d
  int v1297; // r8d
  unsigned int v1298; // r9d
  int v1299; // r8d
  unsigned int v1300; // r9d
  int v1301; // r8d
  int v1302; // r9d
  int v1303; // r8d
  int v1304; // r9d
  int v1305; // r8d
  int v1306; // r9d
  int v1307; // r8d
  int v1308; // r9d
  unsigned int v1309; // edi
  HANDLE v1310; // rax
  _DWORD *v1311; // rax
  _DWORD *v1312; // rbx
  HANDLE v1313; // rax
  void *v1314; // rax
  HANDLE v1315; // rax
  _OWORD *v1316; // rax
  HANDLE v1317; // rax
  _QWORD *v1318; // rax
  void *v1319; // rdi
  HANDLE v1320; // rax
  void *v1321; // rdi
  HANDLE v1322; // rax
  void *v1323; // rdi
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
  HANDLE v1334; // rax
  const void **v1335; // rbx
  int v1336; // edi
  unsigned int v1337; // r10d
  unsigned int v1338; // eax
  unsigned int v1339; // edi
  HANDLE v1340; // rax
  _DWORD *v1341; // r15
  void *v1342; // rcx
  void *v1343; // rcx
  unsigned int v1344; // r13d
  void *v1345; // rcx
  HANDLE v1346; // rax
  unsigned int v1347; // ebx
  int v1348; // eax
  __int64 v1349; // rcx
  int v1350; // eax
  unsigned int v1351; // r9d
  unsigned int *v1352; // rcx
  unsigned int v1353; // r15d
  int v1354; // r10d
  int v1355; // r10d
  unsigned int *v1356; // rax
  unsigned int v1357; // edi
  HANDLE v1358; // rax
  LPVOID v1359; // rax
  unsigned int *v1360; // rcx
  unsigned int v1361; // r15d
  unsigned int v1362; // r9d
  int v1363; // r10d
  unsigned int v1364; // r10d
  unsigned int *v1365; // rax
  unsigned int v1366; // r11d
  unsigned int v1367; // eax
  signed __int32 v1368; // eax
  unsigned int v1369; // edx
  unsigned __int16 *v1370; // rbx
  int v1371; // edi
  FARPROC v1372; // rax
  int v1373; // eax
  __int64 v1374; // rcx
  char *v1375; // rdi
  unsigned int *v1376; // r9
  SIZE_T v1377; // r15
  unsigned int *v1378; // rdi
  unsigned int v1379; // r9d
  unsigned int *v1380; // r10
  unsigned int v1381; // r8d
  SIZE_T v1382; // r13
  unsigned int v1383; // edi
  HANDLE v1384; // rax
  _QWORD *v1385; // rdi
  HANDLE v1386; // rax
  void *v1387; // rax
  const void *v1388; // rdx
  HANDLE v1389; // rax
  void *v1390; // rax
  void *v1391; // r15
  HANDLE v1392; // rax
  void *v1393; // rax
  void *v1394; // r15
  HANDLE v1395; // rax
  void *v1396; // r15
  HANDLE v1397; // rax
  void *v1398; // r15
  HANDLE v1399; // rax
  HANDLE v1400; // rax
  void *v1401; // r15
  HANDLE v1402; // rax
  void *v1403; // r15
  HANDLE v1404; // rax
  void *v1405; // r15
  HANDLE v1406; // rax
  HANDLE v1407; // rax
  unsigned __int8 *v1408; // r13
  __int64 v1409; // rax
  unsigned __int64 v1410; // rbx
  void *v1411; // rax
  unsigned __int16 *v1412; // r15
  unsigned __int8 v1413; // cl
  unsigned __int8 *v1414; // rdi
  _BYTE *v1415; // r10
  int v1416; // r9d
  int v1417; // r8d
  unsigned int v1418; // edx
  int v1419; // r13d
  char v1420; // r11
  int v1421; // eax
  unsigned int v1422; // r9d
  unsigned int v1423; // ecx
  int v1424; // eax
  int v1425; // r11d
  char v1426; // r13
  int v1427; // r11d
  _BYTE *v1428; // rbx
  unsigned __int64 v1429; // r10
  unsigned __int8 *v1430; // r14
  int v1431; // r15d
  int v1432; // r12d
  int v1433; // r13d
  int v1434; // eax
  int v1435; // edi
  int v1436; // edx
  int v1437; // edi
  int v1438; // r8d
  int v1439; // edx
  unsigned int v1440; // r9d
  int v1441; // r8d
  unsigned int v1442; // r9d
  int v1443; // r8d
  int v1444; // r9d
  unsigned int v1445; // r8d
  int v1446; // r9d
  int v1447; // r8d
  int v1448; // r9d
  unsigned int v1449; // r8d
  int v1450; // r9d
  int v1451; // r8d
  unsigned int v1452; // r9d
  int v1453; // r8d
  int v1454; // r9d
  int v1455; // r8d
  int v1456; // r9d
  unsigned int v1457; // r8d
  int v1458; // r9d
  int v1459; // r8d
  int v1460; // r9d
  unsigned int v1461; // r8d
  unsigned int v1462; // eax
  int v1463; // r9d
  int v1464; // ecx
  int v1465; // r8d
  int v1466; // r8d
  int v1467; // r9d
  int v1468; // r8d
  int v1469; // r9d
  int v1470; // r8d
  int v1471; // r9d
  unsigned __int64 v1472; // rax
  __m128i v1473; // xmm2
  __m128i v1474; // xmm1
  __m128i v1475; // xmm0
  __m128i v1476; // xmm0
  __m128i v1477; // xmm1
  __m128i v1478; // xmm1
  __m128i v1479; // xmm1
  __m128i v1480; // xmm1
  HANDLE v1481; // rax
  void *v1482; // rbx
  HANDLE v1483; // rax
  int v1484; // edi
  SIZE_T v1485; // r13
  unsigned int v1486; // r9d
  int v1487; // r10d
  __int64 v1488; // rdx
  void *v1489; // rbx
  int v1490; // eax
  void *v1491; // r15
  unsigned __int64 v1492; // r9
  unsigned __int64 v1493; // r11
  unsigned int *v1494; // r9
  unsigned __int64 v1495; // r11
  int v1496; // eax
  __int64 v1497; // r9
  unsigned int v1498; // r10d
  HANDLE v1499; // rax
  LPVOID v1500; // rax
  void *v1501; // rbx
  HANDLE v1502; // rax
  _QWORD *v1503; // rbx
  void *v1504; // rsi
  HANDLE v1505; // rax
  void *v1506; // rsi
  HANDLE v1507; // rax
  void *v1508; // rsi
  HANDLE v1509; // rax
  HANDLE v1510; // rax
  HANDLE v1511; // rax
  HANDLE v1512; // rax
  void *v1513; // rbx
  HANDLE v1514; // rax
  void *v1515; // rbx
  HANDLE v1516; // rax
  void *v1517; // rbx
  HANDLE v1518; // rax
  HANDLE v1519; // rax
  HANDLE v1520; // rax
  unsigned int *v1521; // rdi
  int v1522; // r9d
  unsigned int v1523; // r10d
  int *v1524; // rax
  int v1525; // r9d
  unsigned int v1526; // edi
  unsigned int *v1527; // rax
  int v1528; // eax
  HMODULE *v1529; // rbx
  unsigned int i1; // [rsp+60h] [rbp-A0h]
  int v1531; // [rsp+60h] [rbp-A0h]
  int v1532; // [rsp+60h] [rbp-A0h]
  int v1533; // [rsp+60h] [rbp-A0h]
  int v1534; // [rsp+60h] [rbp-A0h]
  int v1535; // [rsp+60h] [rbp-A0h]
  int v1536; // [rsp+60h] [rbp-A0h]
  int v1537; // [rsp+60h] [rbp-A0h]
  int v1538; // [rsp+60h] [rbp-A0h]
  unsigned int v1539; // [rsp+64h] [rbp-9Ch]
  unsigned int v1540; // [rsp+64h] [rbp-9Ch]
  unsigned int v1541; // [rsp+64h] [rbp-9Ch]
  unsigned int v1542; // [rsp+64h] [rbp-9Ch]
  __int64 v1543; // [rsp+64h] [rbp-9Ch]
  int v1544; // [rsp+64h] [rbp-9Ch]
  __int64 v1545; // [rsp+64h] [rbp-9Ch]
  __int64 v1546; // [rsp+64h] [rbp-9Ch]
  int v1547; // [rsp+68h] [rbp-98h]
  int v1548; // [rsp+68h] [rbp-98h]
  int v1549; // [rsp+68h] [rbp-98h]
  int v1550; // [rsp+68h] [rbp-98h]
  int v1551; // [rsp+6Ch] [rbp-94h]
  int v1552; // [rsp+6Ch] [rbp-94h]
  unsigned int v1553; // [rsp+6Ch] [rbp-94h]
  unsigned int v1554; // [rsp+6Ch] [rbp-94h]
  unsigned int v1555; // [rsp+6Ch] [rbp-94h]
  int v1556; // [rsp+6Ch] [rbp-94h]
  int v1557; // [rsp+6Ch] [rbp-94h]
  WCHAR *lpModuleName; // [rsp+70h] [rbp-90h]
  WCHAR *lpModuleNamea; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNameb; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamec; // [rsp+70h] [rbp-90h]
  int lpModuleNamed; // [rsp+70h] [rbp-90h]
  int lpModuleNamee; // [rsp+70h] [rbp-90h]
  int lpModuleNamef; // [rsp+70h] [rbp-90h]
  int lpModuleNameg; // [rsp+70h] [rbp-90h]
  int lpModuleNameh; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamei; // [rsp+70h] [rbp-90h]
  int lpModuleNamej; // [rsp+70h] [rbp-90h]
  int lpModuleNamek; // [rsp+70h] [rbp-90h]
  unsigned int v1570; // [rsp+78h] [rbp-88h]
  int v1571; // [rsp+78h] [rbp-88h]
  char v1572; // [rsp+78h] [rbp-88h]
  int v1573; // [rsp+80h] [rbp-80h]
  int v1574; // [rsp+80h] [rbp-80h]
  unsigned int v1575; // [rsp+80h] [rbp-80h]
  unsigned int v1576; // [rsp+80h] [rbp-80h]
  int v1577; // [rsp+80h] [rbp-80h]
  int v1578; // [rsp+80h] [rbp-80h]
  unsigned int ii; // [rsp+80h] [rbp-80h]
  int v1580; // [rsp+80h] [rbp-80h]
  int v1581; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1582; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1583; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1584; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1585; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1586; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1587; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1588; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1589; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1590; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1591; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1592; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1593; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1594; // [rsp+88h] [rbp-78h]
  LPCWSTR v1595; // [rsp+90h] [rbp-70h]
  WCHAR *v1596; // [rsp+90h] [rbp-70h]
  WCHAR *v1597; // [rsp+90h] [rbp-70h]
  WARBIRD_DELAY_LOAD *v1598; // [rsp+90h] [rbp-70h]
  LPCWSTR v1599; // [rsp+90h] [rbp-70h]
  LPCWSTR v1600; // [rsp+90h] [rbp-70h]
  LPCWSTR v1601; // [rsp+90h] [rbp-70h]
  LPCWSTR v1602; // [rsp+90h] [rbp-70h]
  LPCWSTR v1603; // [rsp+90h] [rbp-70h]
  LPCWSTR v1604; // [rsp+90h] [rbp-70h]
  LPCWSTR v1605; // [rsp+90h] [rbp-70h]
  void *v1606; // [rsp+98h] [rbp-68h]
  _DWORD *v1607; // [rsp+98h] [rbp-68h]
  _BYTE *v1608; // [rsp+98h] [rbp-68h]
  _QWORD *v1609; // [rsp+98h] [rbp-68h]
  __int64 v1610; // [rsp+98h] [rbp-68h]
  void *v1611; // [rsp+98h] [rbp-68h]
  char *v1612; // [rsp+98h] [rbp-68h]
  char *v1613; // [rsp+98h] [rbp-68h]
  WARBIRD_DELAY_LOAD *v1614; // [rsp+98h] [rbp-68h]
  __int64 v1615; // [rsp+98h] [rbp-68h]
  void *v1616; // [rsp+A0h] [rbp-60h]
  int v1617; // [rsp+A0h] [rbp-60h]
  int v1618; // [rsp+A0h] [rbp-60h]
  int v1619; // [rsp+A0h] [rbp-60h]
  int v1620; // [rsp+A0h] [rbp-60h]
  int v1621; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v1622; // [rsp+A0h] [rbp-60h]
  int v1623; // [rsp+A0h] [rbp-60h]
  int v1624; // [rsp+A0h] [rbp-60h]
  unsigned int *v1625; // [rsp+A8h] [rbp-58h]
  SIZE_T v1626; // [rsp+A8h] [rbp-58h]
  SIZE_T v1627; // [rsp+A8h] [rbp-58h]
  SIZE_T v1628; // [rsp+A8h] [rbp-58h]
  SIZE_T v1629; // [rsp+A8h] [rbp-58h]
  SIZE_T v1630; // [rsp+A8h] [rbp-58h]
  LPVOID v1631; // [rsp+A8h] [rbp-58h]
  SIZE_T v1632; // [rsp+A8h] [rbp-58h]
  SIZE_T v1633; // [rsp+A8h] [rbp-58h]
  SIZE_T v1634; // [rsp+A8h] [rbp-58h]
  SIZE_T v1635; // [rsp+A8h] [rbp-58h]
  SIZE_T v1636; // [rsp+A8h] [rbp-58h]
  int v1637; // [rsp+B0h] [rbp-50h]
  int v1638; // [rsp+B0h] [rbp-50h]
  int v1639; // [rsp+B0h] [rbp-50h]
  unsigned int v1640; // [rsp+B0h] [rbp-50h]
  unsigned int v1641; // [rsp+B0h] [rbp-50h]
  unsigned int v1642; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1643; // [rsp+B0h] [rbp-50h]
  _QWORD *v1644; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v1645; // [rsp+B8h] [rbp-48h]
  int v1646; // [rsp+B8h] [rbp-48h]
  int v1647; // [rsp+B8h] [rbp-48h]
  int v1648; // [rsp+B8h] [rbp-48h]
  int v1649; // [rsp+B8h] [rbp-48h]
  unsigned int v1650; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1651; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1652; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1653; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1654; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1655; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1656; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1657; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1658; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1659; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1660; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1661; // [rsp+C0h] [rbp-40h]
  unsigned int v1662; // [rsp+C8h] [rbp-38h]
  int v1663; // [rsp+C8h] [rbp-38h]
  int v1664; // [rsp+C8h] [rbp-38h]
  unsigned int v1665; // [rsp+CCh] [rbp-34h] BYREF
  int v1666; // [rsp+D0h] [rbp-30h]
  int v1667; // [rsp+D4h] [rbp-2Ch]
  int v1668; // [rsp+D8h] [rbp-28h]
  LPVOID v1669; // [rsp+E0h] [rbp-20h]
  SIZE_T v1670; // [rsp+E8h] [rbp-18h]
  void *v1671; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  LPVOID v1673; // [rsp+100h] [rbp+0h]
  int v1674; // [rsp+108h] [rbp+8h]
  int Buffer; // [rsp+10Ch] [rbp+Ch] BYREF
  LPVOID v1676; // [rsp+110h] [rbp+10h]
  void *v1677; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v1678; // [rsp+120h] [rbp+20h] BYREF
  int v1679; // [rsp+124h] [rbp+24h]
  int v1680; // [rsp+128h] [rbp+28h]
  unsigned int v1681; // [rsp+12Ch] [rbp+2Ch]
  int v1682; // [rsp+130h] [rbp+30h]
  unsigned int v1683; // [rsp+134h] [rbp+34h] BYREF
  unsigned int v1684; // [rsp+138h] [rbp+38h] BYREF
  int v1685; // [rsp+13Ch] [rbp+3Ch]
  int v1686; // [rsp+140h] [rbp+40h]
  unsigned int v1687; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1688; // [rsp+148h] [rbp+48h]
  unsigned int v1689; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1690; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1691; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1692; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1693; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1694; // [rsp+160h] [rbp+60h] BYREF
  int v1695; // [rsp+168h] [rbp+68h]
  unsigned int v1696; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1697; // [rsp+174h] [rbp+74h]
  unsigned int v1698; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1699; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v1700; // [rsp+180h] [rbp+80h]
  unsigned int v1701; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1702; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v1703; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1704; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v1705; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v1706; // [rsp+198h] [rbp+98h]
  unsigned int v1707; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v1708; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1709; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1710; // [rsp+1ACh] [rbp+ACh]
  unsigned int v1711; // [rsp+1B0h] [rbp+B0h] BYREF
  int v1712; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1713; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1714; // [rsp+1C4h] [rbp+C4h]
  unsigned int v1715; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1716; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1717; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1718; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1719; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1720; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1721; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1722; // [rsp+1E4h] [rbp+E4h] BYREF
  SIZE_T v1723; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1724; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v1725; // [rsp+1F4h] [rbp+F4h] BYREF
  int v1726; // [rsp+1F8h] [rbp+F8h]
  int v1727; // [rsp+1FCh] [rbp+FCh]
  unsigned int v1728; // [rsp+200h] [rbp+100h]
  unsigned int v1729; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v1730; // [rsp+208h] [rbp+108h]
  unsigned int v1731; // [rsp+20Ch] [rbp+10Ch] BYREF
  unsigned int v1732; // [rsp+210h] [rbp+110h] BYREF
  unsigned int v1733; // [rsp+214h] [rbp+114h]
  _DWORD v1734[2]; // [rsp+218h] [rbp+118h] BYREF
  unsigned int v1735; // [rsp+220h] [rbp+120h] BYREF
  int v1736; // [rsp+224h] [rbp+124h]
  int v1737; // [rsp+228h] [rbp+128h]
  int v1738; // [rsp+22Ch] [rbp+12Ch]
  int v1739; // [rsp+230h] [rbp+130h]
  int v1740; // [rsp+234h] [rbp+134h]
  int v1741; // [rsp+238h] [rbp+138h]
  int v1742; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v1743; // [rsp+240h] [rbp+140h]
  int v1744; // [rsp+244h] [rbp+144h]
  unsigned int v1745; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1746; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1747; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v1748; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v1749; // [rsp+258h] [rbp+158h] BYREF
  _DWORD v1750[3]; // [rsp+25Ch] [rbp+15Ch] BYREF
  int v1751; // [rsp+268h] [rbp+168h]
  unsigned int v1752; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1753; // [rsp+274h] [rbp+174h]
  unsigned int v1754; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v1755; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1756; // [rsp+280h] [rbp+180h]
  unsigned int v1757; // [rsp+284h] [rbp+184h] BYREF
  unsigned int v1758; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1759; // [rsp+28Ch] [rbp+18Ch]
  unsigned int v1760; // [rsp+290h] [rbp+190h] BYREF
  unsigned int v1761; // [rsp+294h] [rbp+194h] BYREF
  unsigned int v1762; // [rsp+298h] [rbp+198h] BYREF
  _DWORD v1763[2]; // [rsp+29Ch] [rbp+19Ch] BYREF
  SIZE_T v1764; // [rsp+2A4h] [rbp+1A4h]
  unsigned int v1765; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1766; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v1767; // [rsp+2B4h] [rbp+1B4h]
  int v1768; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1769; // [rsp+2BCh] [rbp+1BCh] BYREF
  unsigned int v1770; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1771; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1772; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1773; // [rsp+2CCh] [rbp+1CCh]
  _DWORD v1774[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD v1775[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v1776; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1777; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1778; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1779; // [rsp+2ECh] [rbp+1ECh]
  unsigned int *v1780; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v1781; // [rsp+2F8h] [rbp+1F8h] BYREF
  LPVOID lpMem; // [rsp+300h] [rbp+200h]
  __int64 v1783; // [rsp+308h] [rbp+208h]
  wchar_t *String1; // [rsp+310h] [rbp+210h] BYREF
  wchar_t *v1785; // [rsp+318h] [rbp+218h] BYREF
  __int64 v1786; // [rsp+320h] [rbp+220h] BYREF
  __int64 v1787; // [rsp+328h] [rbp+228h] BYREF
  _OWORD *v1788; // [rsp+330h] [rbp+230h]
  _QWORD *v1789; // [rsp+338h] [rbp+238h]
  unsigned __int64 v1790; // [rsp+340h] [rbp+240h]
  size_t pcchLength; // [rsp+348h] [rbp+248h] BYREF
  unsigned int *v1792; // [rsp+350h] [rbp+250h] BYREF
  unsigned int *v1793; // [rsp+358h] [rbp+258h] BYREF
  LPVOID v1794; // [rsp+360h] [rbp+260h]
  unsigned __int64 v1795; // [rsp+368h] [rbp+268h]
  void *v1796; // [rsp+370h] [rbp+270h] BYREF
  LPVOID v1797; // [rsp+378h] [rbp+278h]
  unsigned int *v1798; // [rsp+380h] [rbp+280h] BYREF
  unsigned int *v1799; // [rsp+388h] [rbp+288h] BYREF
  unsigned int *v1800; // [rsp+390h] [rbp+290h] BYREF
  unsigned int *jj; // [rsp+398h] [rbp+298h] BYREF
  size_t v1802[6]; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v1803; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int *v1804; // [rsp+3D8h] [rbp+2D8h]
  unsigned int *v1805; // [rsp+3E0h] [rbp+2E0h]
  unsigned int *v1806; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int *v1807; // [rsp+3F0h] [rbp+2F0h] BYREF
  HMODULE phModule; // [rsp+3F8h] [rbp+2F8h] BYREF
  void *v1809; // [rsp+400h] [rbp+300h]
  unsigned int *v1810; // [rsp+408h] [rbp+308h]
  unsigned __int64 v1811; // [rsp+410h] [rbp+310h]
  void *v1812; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v1813; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v1814[2]; // [rsp+428h] [rbp+328h] BYREF
  _DWORD *v1815; // [rsp+438h] [rbp+338h] BYREF
  _DWORD *v1816; // [rsp+440h] [rbp+340h]
  int *v1817; // [rsp+448h] [rbp+348h] BYREF
  int *v1818; // [rsp+450h] [rbp+350h]
  __int64 v1819; // [rsp+458h] [rbp+358h]
  int *v1820; // [rsp+460h] [rbp+360h] BYREF
  int *v1821; // [rsp+468h] [rbp+368h]
  _QWORD v1822[2]; // [rsp+470h] [rbp+370h] BYREF
  int *v1823; // [rsp+480h] [rbp+380h] BYREF
  int *v1824; // [rsp+488h] [rbp+388h]
  unsigned int *v1825; // [rsp+490h] [rbp+390h] BYREF
  unsigned int *v1826; // [rsp+498h] [rbp+398h]
  __int64 v1827; // [rsp+4A0h] [rbp+3A0h] BYREF
  LPVOID v1828; // [rsp+4A8h] [rbp+3A8h]
  __int64 v1829; // [rsp+4B0h] [rbp+3B0h]
  LPVOID *v1830; // [rsp+4B8h] [rbp+3B8h] BYREF
  LPVOID v1831; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1832; // [rsp+4C8h] [rbp+3C8h]
  _DWORD *v1833; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1834; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int64 v1835; // [rsp+4E0h] [rbp+3E0h]
  __int64 v1836; // [rsp+4E8h] [rbp+3E8h] BYREF
  WARBIRD_DELAY_LOAD *v1837; // [rsp+4F0h] [rbp+3F0h] BYREF
  _DWORD *v1838; // [rsp+4F8h] [rbp+3F8h] BYREF
  __int64 v1839; // [rsp+500h] [rbp+400h]
  __int64 v1840; // [rsp+508h] [rbp+408h] BYREF
  __int64 v1841; // [rsp+510h] [rbp+410h] BYREF
  __int64 v1842; // [rsp+518h] [rbp+418h] BYREF
  __int64 v1843; // [rsp+520h] [rbp+420h] BYREF
  unsigned int *v1844; // [rsp+528h] [rbp+428h] BYREF
  unsigned __int64 v1845; // [rsp+530h] [rbp+430h]
  __int64 v1846; // [rsp+538h] [rbp+438h] BYREF
  LPVOID v1847; // [rsp+540h] [rbp+440h]
  __int64 v1848; // [rsp+548h] [rbp+448h]
  _OWORD *v1849; // [rsp+550h] [rbp+450h]
  __int64 *v1850; // [rsp+558h] [rbp+458h]
  unsigned __int64 v1851; // [rsp+560h] [rbp+460h]
  _DWORD *v1852; // [rsp+568h] [rbp+468h] BYREF
  unsigned int *v1853; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int64 v1854; // [rsp+578h] [rbp+478h]
  unsigned int *v1855; // [rsp+580h] [rbp+480h] BYREF
  LPVOID v1856; // [rsp+588h] [rbp+488h]
  unsigned __int64 v1857; // [rsp+590h] [rbp+490h]
  void *v1858; // [rsp+598h] [rbp+498h] BYREF
  LPVOID v1859; // [rsp+5A0h] [rbp+4A0h]
  unsigned __int64 v1860; // [rsp+5A8h] [rbp+4A8h]
  __int64 *v1861; // [rsp+5B0h] [rbp+4B0h]
  __int64 v1862; // [rsp+5B8h] [rbp+4B8h]
  void *v1863; // [rsp+5C0h] [rbp+4C0h]
  __int64 v1864; // [rsp+5C8h] [rbp+4C8h]
  void *v1865; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned int *v1866; // [rsp+5D8h] [rbp+4D8h]
  unsigned int *v1867; // [rsp+5E0h] [rbp+4E0h]
  unsigned int *v1868; // [rsp+5E8h] [rbp+4E8h] BYREF
  unsigned int *v1869; // [rsp+5F0h] [rbp+4F0h] BYREF
  HMODULE hModule; // [rsp+5F8h] [rbp+4F8h] BYREF
  LPVOID v1871; // [rsp+600h] [rbp+500h]
  unsigned __int64 v1872; // [rsp+608h] [rbp+508h]
  void *v1873; // [rsp+610h] [rbp+510h] BYREF
  unsigned __int64 v1874; // [rsp+618h] [rbp+518h] BYREF
  unsigned __int64 v1875; // [rsp+620h] [rbp+520h] BYREF
  unsigned __int64 v1876; // [rsp+628h] [rbp+528h] BYREF
  _QWORD v1877[3]; // [rsp+630h] [rbp+530h] BYREF
  _DWORD *v1878; // [rsp+648h] [rbp+548h] BYREF
  __int128 v1879; // [rsp+650h] [rbp+550h]
  _OWORD *v1880; // [rsp+668h] [rbp+568h] BYREF
  unsigned __int64 *v1881; // [rsp+678h] [rbp+578h] BYREF
  _QWORD *v1882; // [rsp+688h] [rbp+588h] BYREF
  size_t Size; // [rsp+690h] [rbp+590h] BYREF
  void *Src; // [rsp+698h] [rbp+598h]
  LPVOID v1885[2]; // [rsp+6A0h] [rbp+5A0h]
  __int128 v1886; // [rsp+6B0h] [rbp+5B0h]
  _OWORD *v1887; // [rsp+6C8h] [rbp+5C8h] BYREF
  _QWORD *v1888; // [rsp+6D8h] [rbp+5D8h] BYREF
  unsigned __int64 *v1889; // [rsp+6E8h] [rbp+5E8h] BYREF
  void *v1890; // [rsp+6F8h] [rbp+5F8h] BYREF
  int *v1891; // [rsp+708h] [rbp+608h] BYREF
  _DWORD *v1892; // [rsp+718h] [rbp+618h] BYREF
  size_t v1893; // [rsp+720h] [rbp+620h] BYREF
  LPVOID v1894; // [rsp+728h] [rbp+628h]
  __int128 v1895; // [rsp+730h] [rbp+630h]
  __int128 v1896; // [rsp+740h] [rbp+640h] BYREF
  LPVOID v1897[2]; // [rsp+750h] [rbp+650h]
  int *v1898; // [rsp+768h] [rbp+668h] BYREF
  __int128 v1899; // [rsp+770h] [rbp+670h]
  _QWORD v1900[2]; // [rsp+780h] [rbp+680h] BYREF
  int v1901; // [rsp+790h] [rbp+690h]
  unsigned int v1902; // [rsp+794h] [rbp+694h]
  int v1903; // [rsp+798h] [rbp+698h]
  _QWORD v1904[2]; // [rsp+7A0h] [rbp+6A0h] BYREF
  unsigned int v1905; // [rsp+7B0h] [rbp+6B0h]
  unsigned int v1906; // [rsp+7B4h] [rbp+6B4h]
  int v1907; // [rsp+7B8h] [rbp+6B8h]
  _BYTE v1908[24]; // [rsp+7C0h] [rbp+6C0h] BYREF
  void *v1909; // [rsp+7D8h] [rbp+6D8h]
  _BYTE v1910[4]; // [rsp+830h] [rbp+730h] BYREF
  int v1911; // [rsp+834h] [rbp+734h]
  int v1912; // [rsp+838h] [rbp+738h]
  __int16 v1913; // [rsp+842h] [rbp+742h]
  __int64 v1914; // [rsp+848h] [rbp+748h]
  _BYTE v1915[4]; // [rsp+8A0h] [rbp+7A0h] BYREF
  __int64 v1916; // [rsp+8A4h] [rbp+7A4h]
  SIZE_T v1917; // [rsp+8B8h] [rbp+7B8h]
  _BYTE v1918[24]; // [rsp+910h] [rbp+810h] BYREF
  char *v1919; // [rsp+928h] [rbp+828h]
  _BYTE v1920[4]; // [rsp+980h] [rbp+880h] BYREF
  __int64 v1921; // [rsp+984h] [rbp+884h]
  SIZE_T v1922; // [rsp+998h] [rbp+898h]
  _BYTE v1923[24]; // [rsp+9F0h] [rbp+8F0h] BYREF
  char *v1924; // [rsp+A08h] [rbp+908h]
  _BYTE v1925[4]; // [rsp+A60h] [rbp+960h] BYREF
  int v1926; // [rsp+A64h] [rbp+964h]
  int v1927; // [rsp+A68h] [rbp+968h]
  const WCHAR *v1928; // [rsp+A78h] [rbp+978h]
  _BYTE v1929[4]; // [rsp+AD0h] [rbp+9D0h] BYREF
  int v1930; // [rsp+AD4h] [rbp+9D4h]
  int v1931; // [rsp+AD8h] [rbp+9D8h]
  unsigned __int16 *v1932; // [rsp+AE8h] [rbp+9E8h]
  _BYTE v1933[24]; // [rsp+B40h] [rbp+A40h] BYREF
  const WCHAR *v1934; // [rsp+B58h] [rbp+A58h]
  int v1935; // [rsp+BB0h] [rbp+AB0h] BYREF
  int v1936; // [rsp+BB4h] [rbp+AB4h]
  LPVOID v1937; // [rsp+BB8h] [rbp+AB8h]
  LPVOID v1938; // [rsp+BC0h] [rbp+AC0h]
  LPVOID v1939; // [rsp+BC8h] [rbp+AC8h]
  unsigned __int16 *v1940; // [rsp+BD0h] [rbp+AD0h]
  unsigned __int16 *v1941; // [rsp+BD8h] [rbp+AD8h]
  __int64 v1942; // [rsp+BE0h] [rbp+AE0h]
  int v1943; // [rsp+BE8h] [rbp+AE8h]
  __int128 v1944; // [rsp+BECh] [rbp+AECh] BYREF
  __int128 v1945; // [rsp+BFCh] [rbp+AFCh] BYREF
  unsigned int v1946; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  unsigned int v1947; // [rsp+C10h] [rbp+B10h]
  unsigned int v1948; // [rsp+C14h] [rbp+B14h]
  unsigned int v1949; // [rsp+C18h] [rbp+B18h]
  __int64 v1950; // [rsp+C20h] [rbp+B20h]
  unsigned __int64 v1951; // [rsp+C28h] [rbp+B28h]
  __int64 v1952; // [rsp+C30h] [rbp+B30h]
  unsigned __int64 v1953; // [rsp+C38h] [rbp+B38h]
  __int128 v1954; // [rsp+C40h] [rbp+B40h] BYREF
  __int64 v1955; // [rsp+C50h] [rbp+B50h] BYREF
  int v1956; // [rsp+C58h] [rbp+B58h]
  int v1957; // [rsp+C5Ch] [rbp+B5Ch]
  __int128 v1958; // [rsp+C60h] [rbp+B60h] BYREF
  __int128 v1959; // [rsp+C70h] [rbp+B70h] BYREF
  __int128 v1960; // [rsp+C80h] [rbp+B80h] BYREF
  char v1961; // [rsp+C90h] [rbp+B90h] BYREF
  unsigned int v1962; // [rsp+C9Ch] [rbp+B9Ch]
  __int128 v1963; // [rsp+CB0h] [rbp+BB0h] BYREF
  __int128 v1964; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int64 v1965; // [rsp+CD0h] [rbp+BD0h]
  __int128 v1966; // [rsp+CD8h] [rbp+BD8h] BYREF
  __int128 v1967; // [rsp+CE8h] [rbp+BE8h] BYREF
  __int64 v1968; // [rsp+CF8h] [rbp+BF8h]
  __int128 v1969; // [rsp+D00h] [rbp+C00h] BYREF
  __int128 v1970; // [rsp+D10h] [rbp+C10h]
  __int64 v1971; // [rsp+D20h] [rbp+C20h]
  int v1972; // [rsp+D28h] [rbp+C28h]
  __int128 v1973; // [rsp+D30h] [rbp+C30h] BYREF
  __int128 v1974; // [rsp+D40h] [rbp+C40h]
  __int64 v1975; // [rsp+D50h] [rbp+C50h]
  int v1976; // [rsp+D58h] [rbp+C58h]
  __int128 v1977; // [rsp+D60h] [rbp+C60h] BYREF
  __int128 v1978; // [rsp+D70h] [rbp+C70h]
  __int64 v1979; // [rsp+D80h] [rbp+C80h]
  int v1980; // [rsp+D88h] [rbp+C88h]
  __int128 v1981; // [rsp+D90h] [rbp+C90h] BYREF
  __int128 v1982; // [rsp+DA0h] [rbp+CA0h]
  __int64 v1983; // [rsp+DB0h] [rbp+CB0h]
  int v1984; // [rsp+DB8h] [rbp+CB8h]
  __int128 v1985; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int128 v1986; // [rsp+DD0h] [rbp+CD0h]
  __int64 v1987; // [rsp+DE0h] [rbp+CE0h]
  int v1988; // [rsp+DE8h] [rbp+CE8h]
  _DWORD v1989[6]; // [rsp+DF0h] [rbp+CF0h] BYREF
  char v1990; // [rsp+E0Ah] [rbp+D0Ah]
  unsigned __int16 v1991; // [rsp+E0Ch] [rbp+D0Ch] BYREF
  _DWORD v1992[6]; // [rsp+E50h] [rbp+D50h] BYREF
  char v1993; // [rsp+E6Ah] [rbp+D6Ah]
  unsigned __int16 v1994; // [rsp+E6Ch] [rbp+D6Ch] BYREF
  _DWORD v1995[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1996; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1997; // [rsp+ECCh] [rbp+DCCh] BYREF
  _BYTE v1998[68]; // [rsp+F10h] [rbp+E10h] BYREF
  __int16 v1999; // [rsp+F54h] [rbp+E54h]
  unsigned __int16 v2000; // [rsp+FB6h] [rbp+EB6h]
  __int64 v2001; // [rsp+FBCh] [rbp+EBCh]
  _QWORD v2002[6]; // [rsp+FF0h] [rbp+EF0h] BYREF
  int v2003; // [rsp+1020h] [rbp+F20h] BYREF
  __int128 v2004; // [rsp+1028h] [rbp+F28h]
  __int128 v2005; // [rsp+1038h] [rbp+F38h]
  __int128 v2006; // [rsp+1048h] [rbp+F48h]
  __int64 v2007; // [rsp+1058h] [rbp+F58h]
  _QWORD v2008[20]; // [rsp+1060h] [rbp+F60h]
  _WORD v2009[8]; // [rsp+1100h] [rbp+1000h] BYREF
  _BYTE v2010[176]; // [rsp+1110h] [rbp+1010h] BYREF
  WCHAR Filename; // [rsp+11C0h] [rbp+10C0h] BYREF

  v1 = 0LL;
  v1679 = 0;
  v1781 = 0LL;
  v1680 = 0;
  v1681 = 0;
  v1677 = 0LL;
  v1682 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v5 = g_WarbirdSecureFunctionsRefCount;
  v1674 = -1;
  v6 = 4LL;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_52;
  v1667 = 0;
  lpMem = 0LL;
  v7 = WlSecureDesktop_midl_user_allocate(824LL);
  lpModuleName = (WCHAR *)v7;
  if ( !v7 )
    goto LABEL_50;
  v8 = 0;
  v9 = v7 + 7;
  v10 = 0;
  v11 = (char *)&unk_1400A2FC2;
  v12 = 0;
  v13 = 103LL;
  v14 = -1;
  do
  {
    v15 = (unsigned __int8)*(v11 - 1);
    v16 = (unsigned __int8)*(v11 - 2);
    v17 = (unsigned __int8)v11[2];
    v11 += 8;
    v18 = (unsigned __int8)*(v11 - 7) | (((unsigned __int8)*(v11 - 8) | ((v15 | (v16 << 8)) << 8)) << 8);
    v19 = v18 ^ v12;
    v20 = (unsigned __int8)*(v11 - 3) | (((unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 5) | (v17 << 8)) << 8)) << 8);
    v21 = v20 ^ v10 ^ v19 ^ 0xAC987321;
    v22 = (__ROL4__(v21, 10) + 4991 * __ROL4__(v21 + 1419157410, 5)) ^ v19;
    v23 = (43881 * __ROR4__(v22 + 133239679, 9) - __ROL4__(v22, 2)) ^ v21;
    v24 = (24670 * v23 - (v23 >> 13) - 123127970) ^ v22;
    v25 = (2033 * __ROL4__(v24 ^ 0xAB69, 6) - __ROL4__(v24, 2)) ^ v23;
    v26 = (133239679 - (v25 ^ 0xAB69605E)) ^ v24;
    v27 = (43881 * (v26 ^ 0x137F)) ^ __ROR4__(v26, 6) ^ v25;
    v28 = (__ROL4__(v27, 2) + 24670 * __ROR4__(v27 + 133239679, 15)) ^ v26;
    v29 = (2033 * __ROR4__(v28 + 1419157410, 14) - __ROL4__(v28, 8)) ^ v27;
    v30 = __ROR4__(v29, 10) ^ (4991 * __ROR4__(v29 ^ 0xAB69605E, 12)) ^ v28;
    v31 = v29 ^ (v30 >> 10) ^ (43881 * (v30 ^ 0x7F1));
    v32 = (2033 * (__ROR4__(~v31, 5) + 24670)) ^ v30;
    v33 = v31 ^ (v32 - 2033) ^ 0xAB69605E;
    v34 = ((v33 >> 2) + 4991 * __ROL4__(v31 ^ (v32 - 2033) ^ 0xAB6967AF, 2)) ^ v32;
    v35 = (__ROL4__(v34, 7) + 43881 * __ROR4__(v34 - 133239679, 6)) ^ v33;
    v36 = (24670 * (v35 ^ 0x137F) + __ROR4__(v35, 9)) ^ v34;
    v37 = (__ROL4__(v36, 7) + 2033 * __ROL4__(v36 ^ 0xAB69, 5)) ^ v35;
    v38 = v37 ^ v36 ^ 0xAC987321;
    v39 = (4991 * __ROR4__(v38, 3) - 219010071) ^ v37;
    v40 = (24670 * __ROR4__(v39 - 133239679, 1) - __ROR4__(v39, 6)) ^ v38;
    v41 = (__ROL4__(v40, 14) + 2033 * __ROL4__(v40 - 1419157410, 3)) ^ v39;
    v42 = (4991 * __ROL4__(v41 - 1419157410, 15) - __ROR4__(v41, 14)) ^ v40;
    v9 += 8LL;
    v43 = (v42 >> 3) ^ (43881 * (v42 ^ 0x605E)) ^ v41;
    v44 = 24670 * __ROL4__(v43 ^ 0x7F1137F, 4);
    v45 = v43;
    v46 = v14 ^ v43;
    v14 = v20;
    v47 = v8 ^ __ROL4__(v45, 2) ^ v44;
    v8 = v18;
    v48 = v47 ^ v42;
    *(_BYTE *)(v9 - 12) = v48;
    *(_BYTE *)(v9 - 8) = v46;
    v49 = __ROR4__(v48, 8);
    *(_BYTE *)(v9 - 13) = v49;
    v50 = __ROR4__(v46, 8);
    *(_BYTE *)(v9 - 9) = v50;
    v51 = __ROR4__(v49, 8);
    *(_BYTE *)(v9 - 14) = v51;
    v52 = __ROR4__(v50, 8);
    *(_BYTE *)(v9 - 10) = v52;
    v53 = __ROR4__(v51, 8);
    v54 = __ROR4__(v52, 8);
    *(_BYTE *)(v9 - 15) = v53;
    *(_BYTE *)(v9 - 11) = v54;
    v10 = __ROR4__(v54, 8);
    v12 = __ROR4__(v53, 8);
    --v13;
  }
  while ( v13 );
  j = lpModuleName;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0;
  v60 = 0;
  do
  {
    v57 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v56)), v57);
    v61 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v56 + 16));
    v56 += 32LL;
    v62 = _mm_xor_si128(v61, v58);
    v58 = v62;
  }
  while ( v56 < 0x320 );
  v63 = _mm_xor_si128(v57, v62);
  v64 = _mm_xor_si128(v63, _mm_srli_si128(v63, 8));
  v65 = _mm_xor_si128(v64, _mm_srli_si128(v64, 4));
  v66 = _mm_xor_si128(v65, _mm_srli_si128(v65, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v66, _mm_srli_si128(v66, 1))); v56 < 0x338; ++v56 )
    i ^= *((_BYTE *)lpModuleName + v56);
  if ( i != 64LL )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpModuleName);
LABEL_50:
    v59 = -1073741702;
    goto LABEL_40;
  }
  lpMem = lpModuleName;
  v1783 = 824LL;
  *((_BYTE *)lpModuleName + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  if ( *(_BYTE *)lpModuleName )
  {
    while ( 1 )
    {
      v68 = j;
      v69 = -1LL;
      do
        v70 = j[++v69] == 0;
      while ( !v70 );
      v71 = &j[v69];
      v72 = (char *)&WARBIRD::g_arModuleInfo + 24 * v60;
      if ( !GetModuleHandleExW(0, v68, (HMODULE *)v72) )
        break;
      v59 = 0;
      if ( **(_WORD **)v72 == 23117 )
      {
        v73 = *(int *)(*(_QWORD *)v72 + 60LL);
        if ( (unsigned int)v73 < 0x10000000 )
        {
          v74 = *(_QWORD *)v72 + v73;
          if ( v74 >= *(_QWORD *)v72 )
          {
            if ( *(_DWORD *)v74 == 17744 )
            {
              if ( ((*(_WORD *)(v74 + 24) - 267) & 0xFEFF) != 0 )
              {
                v59 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v72 + 12) = *(_QWORD *)(v74 + 136);
                *((_DWORD *)v72 + 2) = *(_DWORD *)(v74 + 80);
              }
            }
            else
            {
              v59 = -1073741701;
            }
          }
          else
          {
            v59 = -1073741701;
          }
        }
        else
        {
          v59 = -1073741701;
        }
      }
      else
      {
        v59 = -1073741701;
      }
      v75 = *(_DWORD *)(v71 + 1);
      v76 = 0;
      for ( j = v71 + 3; v76 < v75; ++v76 )
      {
        v77 = (const CHAR *)j;
        v78 = -1LL;
        do
          ++v78;
        while ( *((_BYTE *)j + v78) );
        j = (WCHAR *)((char *)j + v78 + 1);
        if ( v59 >= 0 )
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v72, v77);
          if ( !ProcAddress )
            goto LABEL_40;
          (&WARBIRD::g_FuncAddress)[v1667] = ProcAddress;
        }
        ++v1667;
      }
      ++v60;
      if ( !*(_BYTE *)j )
        goto LABEL_40;
    }
    v59 = -1073741702;
  }
LABEL_40:
  if ( lpMem )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, lpMem);
  }
  v6 = 4LL;
  if ( v59 >= 0 )
  {
    v5 = g_WarbirdSecureFunctionsRefCount;
LABEL_52:
    g_WarbirdSecureFunctionsRefCount = v5 + 1;
    goto LABEL_53;
  }
  v81 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v82 = 4LL;
  do
  {
    if ( *v81 )
      FreeLibrary(*v81);
    v81 += 3;
    --v82;
  }
  while ( v82 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  qword_1400C20D0 = 0LL;
  WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
  off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
  off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
  off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_53:
  v84 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v85 = 0;
  String1 = 0LL;
  v1785 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_99;
  v86 = ((__int64 (*)(void))off_1400C2110[0])();
  if ( !v86 )
  {
    LastError = GetLastError();
    v85 = LastError;
    if ( LastError <= 0 )
      goto LABEL_57;
    goto LABEL_56;
  }
  v1786 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  while ( 1 )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400C2130[0])(
           v86,
           2LL,
           v89,
           v88,
           &v1683) )
    {
      String1 = v89;
      goto LABEL_72;
    }
    v90 = GetLastError();
    if ( v90 != 122 )
      break;
    if ( v89 )
      goto LABEL_69;
    v91 = WlSecureDesktop_midl_user_allocate(v1683);
    v89 = (wchar_t *)v91;
    if ( !v91 )
    {
      v85 = -2147024882;
LABEL_72:
      v1786 = 0LL;
      goto LABEL_73;
    }
    v88 = v1683;
    v1786 = v91;
  }
  if ( !v90 )
  {
LABEL_69:
    v85 = -2147467259;
    goto LABEL_73;
  }
  if ( v90 > 0 )
    v85 = (unsigned __int16)v90 | 0x80070000;
  else
    v85 = v90;
LABEL_73:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1786);
  if ( v85 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v93 = ((__int64 (__fastcall *)(_QWORD))off_1400C2128[0])(CurrentThreadId);
    if ( !v93 )
      goto LABEL_81;
    v1787 = 0LL;
    v85 = 0;
    v94 = 0LL;
    v95 = 0LL;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400C2130[0])(
             v93,
             2LL,
             v95,
             v94,
             &v1684) )
      {
        v1785 = v95;
        goto LABEL_90;
      }
      v96 = GetLastError();
      if ( v96 != 122 )
        break;
      if ( v95 )
        goto LABEL_87;
      v97 = WlSecureDesktop_midl_user_allocate(v1684);
      v95 = (wchar_t *)v97;
      if ( !v97 )
      {
        v85 = -2147024882;
LABEL_90:
        v1787 = 0LL;
        goto LABEL_91;
      }
      v94 = v1684;
      v1787 = v97;
    }
    if ( !v96 )
    {
LABEL_87:
      v85 = -2147467259;
      goto LABEL_91;
    }
    v85 = v96 > 0 ? (unsigned __int16)v96 | 0x80070000 : v96;
LABEL_91:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1787);
    if ( v85 >= 0 )
    {
      if ( String1
        && !wcscmp_0(String1, (const wchar_t *)L"WinSta0")
        && v1785
        && !wcscmp_0(v1785, (const wchar_t *)L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          if ( (Buffer & 0xF) == 0 )
            v84 = 1;
          goto LABEL_99;
        }
LABEL_81:
        LastError = GetLastError();
        v85 = LastError;
        if ( LastError <= 0 )
        {
LABEL_57:
          if ( v85 >= 0 )
            v85 = -2147467259;
          goto LABEL_100;
        }
LABEL_56:
        v85 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_57;
      }
LABEL_99:
      v1682 = v84;
    }
  }
LABEL_100:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1785);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  v99 = v1682;
  if ( v85 < 0 )
    v99 = 0;
  v1682 = v99;
  v100 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1677, v100);
  v1606 = v1677;
  if ( v1677 )
  {
    lpModuleNamea = 0LL;
    v1616 = 0LL;
    *(_OWORD *)v1885 = 0LL;
    v1788 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    Src = 0LL;
    v1685 = 0;
    v1686 = 0;
    v102 = GetProcessHeap();
    v103 = (WCHAR *)HeapAlloc(v102, 8u, 0xA0uLL);
    if ( !v103 )
      goto LABEL_728;
    v104 = v1788;
    lpModuleNamea = v103;
    *(_OWORD *)v103 = *v1788;
    *((_OWORD *)v103 + 1) = v104[1];
    *((_OWORD *)v103 + 2) = v104[2];
    *((_OWORD *)v103 + 3) = v104[3];
    *((_OWORD *)v103 + 4) = v104[4];
    *((_OWORD *)v103 + 5) = v104[5];
    *((_OWORD *)v103 + 6) = v104[6];
    *((_OWORD *)v103 + 7) = v104[7];
    *((_OWORD *)v103 + 8) = v104[8];
    *((_OWORD *)v103 + 9) = v104[9];
    v1789 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v105 = GetProcessHeap();
    v106 = HeapAlloc(v105, 8u, 8uLL);
    v1644 = v106;
    if ( !v106 )
      goto LABEL_728;
    v1616 = v106;
    *v106 = *v1789;
    v1790 = __rdtsc();
    v107 = RtlUIntAdd(4LL, 4LL, &v1687);
    v109 = v1688;
    v101 = v107;
    v1668 = v107;
    if ( v107 >= 0 )
      v109 = v1687;
    v1688 = v109;
    if ( v107 < 0 )
      goto LABEL_730;
    v110 = RtlUIntAdd(v108, 160LL, &v1689);
    v1668 = v110;
    v112 = v111;
    v101 = v110;
    if ( v110 >= 0 )
      v112 = v1689;
    v1688 = v112;
    if ( v110 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v111 < v111 )
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v111 < v111 )
      goto LABEL_724;
    v113 = RtlUIntAdd(4LL, 8LL, &v1690);
    v1668 = v113;
    v101 = v113;
    if ( v113 >= 0 )
      v112 = v1690;
    v1688 = v112;
    if ( v113 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v115 < v115 )
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v115 < v115 )
      goto LABEL_724;
    v116 = RtlUIntAdd(v114, 8LL, &v1691);
    v1668 = v116;
    v101 = v116;
    if ( v116 >= 0 )
      v112 = v1691;
    v1688 = v112;
    if ( v116 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v117 < v117 )
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v117 < v117 )
      goto LABEL_724;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
    {
      v101 = -1073741762;
LABEL_729:
      v1668 = v101;
      goto LABEL_730;
    }
    v118 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1692);
    v1668 = v118;
    v101 = v118;
    if ( v118 >= 0 )
      v112 = v1692;
    v1688 = v112;
    if ( v118 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v119 < v119 )
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v119 < v119 )
      goto LABEL_724;
    v120 = RtlUIntAdd(4LL, 4LL, &v1693);
    v1668 = v120;
    v101 = v120;
    if ( v120 >= 0 )
      v112 = v1693;
    v1688 = v112;
    if ( v120 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v121 < v121 )
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v121 < v121 )
      goto LABEL_724;
    v122 = RtlUIntAdd(4LL, 4LL, &v1694);
    v1668 = v122;
    v101 = v122;
    if ( v122 >= 0 )
      v112 = v1694;
    v1688 = v112;
    if ( v122 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    v125 = v124;
    if ( v112 + v123 >= v123 )
      v125 = v112 + v123;
    else
      v101 = -805306219;
    v1668 = v101;
    if ( v112 + v123 < v123 )
    {
LABEL_724:
      if ( v101 >= 0 )
      {
        if ( v1686 )
          v101 = v1686;
        v1668 = v101;
      }
      goto LABEL_730;
    }
    HIDWORD(Size) = v125;
    v126 = v125;
    v127 = GetProcessHeap();
    v128 = HeapAlloc(v127, 8u, v126);
    v129 = v128;
    if ( !v128 )
    {
LABEL_728:
      v101 = -1073741801;
      goto LABEL_729;
    }
    Src = v128;
    LODWORD(Size) = 0;
    v1695 = 0;
    v101 = RtlULongLongAdd(v128, 4LL, &v1878);
    v1668 = v101;
    if ( v101 < 0 )
      goto LABEL_730;
    if ( v129 + 2 > (_DWORD *)((char *)v129 + HIDWORD(Size)) )
    {
      v101 = -1073741789;
      goto LABEL_729;
    }
    v131 = v1878;
    *v129 = v130;
    *v131 = v1695;
    v132 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v137 = (unsigned int *)Src;
      v1792 = (unsigned int *)Src;
      v133 = 4LL;
      if ( v132 )
      {
        while ( 1 )
        {
          v138 = RtlUIntAdd(4LL, *v137, &v1698);
          v1668 = v138;
          v101 = v138;
          if ( v138 >= 0 )
            v140 = v1698;
          v1697 = v140;
          if ( v138 < 0 )
            break;
          v1668 = RtlULongLongAdd(v139, v140, &v1792);
          v101 = v1668;
          if ( v1668 < 0 )
            break;
          v137 = v1792;
          if ( v141 + 1 >= v132 )
            goto LABEL_164;
        }
      }
      else
      {
LABEL_164:
        v1668 = RtlULongLongAdd(v137, 4LL, &v1887);
        v101 = v1668;
        if ( v1668 >= 0 )
        {
          if ( v142 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v143 = v1887;
          *v142 = 160;
          *v143 = *(_OWORD *)v103;
          v143[1] = *((_OWORD *)v103 + 1);
          v143[2] = *((_OWORD *)v103 + 2);
          v143[3] = *((_OWORD *)v103 + 3);
          v143[4] = *((_OWORD *)v103 + 4);
          v143[5] = *((_OWORD *)v103 + 5);
          v143[6] = *((_OWORD *)v103 + 6);
          v143[7] = *((_OWORD *)v103 + 7);
          v143[8] = *((_OWORD *)v103 + 8);
          v143[9] = *((_OWORD *)v103 + 9);
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v133 = v130;
      v134 = RtlUIntAdd((unsigned int)v130, 160LL, &v1696);
      v135 = v1697;
      v101 = v134;
      v1668 = v134;
      if ( v134 >= 0 )
        v135 = v1696;
      v1697 = v135;
      if ( v134 >= 0 )
      {
        v136 = RtlUIntAdd(HIDWORD(Size), v135, (char *)&Size + 4);
        v132 = Size;
        v101 = v136;
        v1668 = v136;
        if ( v136 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_169;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_169:
    if ( Src )
    {
      v147 = (unsigned int *)Src;
      v1793 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v148 = RtlUIntAdd((unsigned int)v133, *v147, &v1701);
          v1668 = v148;
          v101 = v148;
          if ( v148 >= 0 )
            v150 = v1701;
          v1700 = v150;
          if ( v148 < 0 )
            break;
          v1668 = RtlULongLongAdd(v149, v150, &v1793);
          v101 = v1668;
          if ( v1668 < 0 )
            break;
          v147 = v1793;
          if ( v151 + 1 >= v132 )
            goto LABEL_181;
        }
      }
      else
      {
LABEL_181:
        v1668 = RtlULongLongAdd(v147, v133, &v1888);
        v101 = v1668;
        if ( v1668 >= 0 )
        {
          if ( v152 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v153 = v1888;
          *v152 = 8;
          *v153 = *v1644;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v144 = RtlUIntAdd((unsigned int)v133, 8LL, &v1699);
      v145 = v1700;
      v101 = v144;
      v1668 = v144;
      if ( v144 >= 0 )
        v145 = v1699;
      v1700 = v145;
      if ( v144 >= 0 )
      {
        v146 = RtlUIntAdd(HIDWORD(Size), v145, (char *)&Size + 4);
        v132 = Size;
        v101 = v146;
        v1668 = v146;
        if ( v146 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_186;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_186:
    v1845 = v1790;
    if ( Src )
    {
      v157 = (unsigned int *)Src;
      v1844 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v158 = RtlUIntAdd((unsigned int)v133, *v157, &v1704);
          v1668 = v158;
          v101 = v158;
          if ( v158 >= 0 )
            v160 = v1704;
          v1703 = v160;
          if ( v158 < 0 )
            break;
          v1668 = RtlULongLongAdd(v159, v160, &v1844);
          v101 = v1668;
          if ( v1668 < 0 )
            break;
          v157 = v1844;
          if ( v161 + 1 >= v132 )
            goto LABEL_198;
        }
      }
      else
      {
LABEL_198:
        v1668 = RtlULongLongAdd(v157, v133, &v1889);
        v101 = v1668;
        if ( v1668 >= 0 )
        {
          if ( v162 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v163 = v1889;
          *v162 = 8;
          *v163 = v1845;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v154 = RtlUIntAdd((unsigned int)v133, 8LL, &v1702);
      v155 = v1703;
      v101 = v154;
      v1668 = v154;
      if ( v154 >= 0 )
        v155 = v1702;
      v1703 = v155;
      if ( v154 >= 0 )
      {
        v156 = RtlUIntAdd(HIDWORD(Size), v155, (char *)&Size + 4);
        v132 = Size;
        v101 = v156;
        v1668 = v156;
        if ( v156 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_203;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_203:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, v1802) < 0 )
    {
      v101 = -1073741762;
      v1668 = -1073741762;
      goto LABEL_730;
    }
    v1668 = RtlULongLongAdd(v1802[0], 1LL, v1802);
    v101 = v1668;
    if ( v1668 >= 0 )
    {
      if ( 2 * LODWORD(v1802[0]) )
      {
        if ( !Src )
        {
          v164 = RtlUIntAdd((unsigned int)v133, (unsigned int)(2 * LODWORD(v1802[0])), &v1705);
          v165 = v1706;
          v101 = v164;
          v1668 = v164;
          if ( v164 >= 0 )
            v165 = v1705;
          v1706 = v165;
          if ( v164 >= 0 )
          {
            v166 = RtlUIntAdd(HIDWORD(Size), v165, (char *)&Size + 4);
            v132 = Size;
            v101 = v166;
            v1668 = v166;
            if ( v166 >= 0 )
            {
              v132 = Size + 1;
              v1668 = 0;
              LODWORD(Size) = Size + 1;
              v101 = 0;
            }
          }
          goto LABEL_226;
        }
        v167 = (unsigned int *)Src;
        v168 = 0;
        v1780 = (unsigned int *)Src;
        if ( v132 )
        {
          do
          {
            v169 = RtlUIntAdd((unsigned int)v133, *v167, &v1707);
            v1668 = v169;
            v101 = v169;
            if ( v169 >= 0 )
              v171 = v1707;
            v1706 = v171;
            if ( v169 < 0 )
              goto LABEL_226;
            v1668 = RtlULongLongAdd(v170, v171, &v1780);
            v101 = v1668;
            if ( v1668 < 0 )
              goto LABEL_226;
            v167 = v1780;
          }
          while ( ++v168 < v132 );
        }
        v1668 = RtlULongLongAdd(v167, v133, &v1890);
        v101 = v1668;
        if ( v1668 < 0 )
          goto LABEL_226;
        if ( (char *)v172 + v173 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v174 = v1890;
          *v172 = v173;
          memcpy_0(v174, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v173);
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_226;
        }
        v101 = -1073741789;
      }
      else
      {
        v101 = -1073741811;
      }
      v1668 = v101;
    }
LABEL_226:
    if ( v101 < 0 )
      goto LABEL_730;
    v1708 = v1682;
    if ( Src )
    {
      v178 = (unsigned int *)Src;
      v1799 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v179 = RtlUIntAdd((unsigned int)v133, *v178, &v1711);
          v1668 = v179;
          v101 = v179;
          if ( v179 >= 0 )
            v181 = v1711;
          v1710 = v181;
          if ( v179 < 0 )
            break;
          v1668 = RtlULongLongAdd(v180, v181, &v1799);
          v101 = v1668;
          if ( v1668 < 0 )
            break;
          v178 = v1799;
          if ( v182 + 1 >= v132 )
            goto LABEL_239;
        }
      }
      else
      {
LABEL_239:
        v1668 = RtlULongLongAdd(v178, v133, &v1891);
        v101 = v1668;
        if ( v1668 >= 0 )
        {
          if ( v183 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            v1668 = -1073741789;
            goto LABEL_730;
          }
          v184 = v1891;
          *v183 = v133;
          *v184 = v1708;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v175 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1709);
      v176 = v1710;
      v101 = v175;
      v1668 = v175;
      if ( v175 >= 0 )
        v176 = v1709;
      v1710 = v176;
      if ( v175 >= 0 )
      {
        v177 = RtlUIntAdd(HIDWORD(Size), v176, (char *)&Size + 4);
        v132 = Size;
        v101 = v177;
        v1668 = v177;
        if ( v177 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_244;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_244:
    v1712 = v133;
    if ( Src )
    {
      v188 = (unsigned int *)Src;
      v1798 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v189 = RtlUIntAdd((unsigned int)v133, *v188, &v1715);
          v1668 = v189;
          v101 = v189;
          if ( v189 >= 0 )
            v191 = v1715;
          v1714 = v191;
          if ( v189 < 0 )
            break;
          v1668 = RtlULongLongAdd(v190, v191, &v1798);
          v101 = v1668;
          if ( v1668 < 0 )
            break;
          v188 = v1798;
          if ( v192 + 1 >= v132 )
            goto LABEL_256;
        }
      }
      else
      {
LABEL_256:
        v1668 = RtlULongLongAdd(v188, v133, &v1892);
        v101 = v1668;
        if ( v1668 >= 0 )
        {
          if ( v193 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            v1668 = -1073741789;
            goto LABEL_730;
          }
          v194 = v1892;
          *v193 = v133;
          *v194 = v1712;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v185 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1713);
      v186 = v1714;
      v101 = v185;
      v1668 = v185;
      if ( v185 >= 0 )
        v186 = v1713;
      v1714 = v186;
      if ( v185 >= 0 )
      {
        v187 = RtlUIntAdd(HIDWORD(Size), v186, (char *)&Size + 4);
        v132 = Size;
        v101 = v187;
        v1668 = v187;
        if ( v187 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_261;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_261:
    v195 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1716);
    v197 = v1717;
    v101 = v195;
    v1668 = v195;
    if ( v195 >= 0 )
      v197 = v1716;
    v1717 = v197;
    if ( v195 < 0 )
      goto LABEL_286;
    v1718 = v197;
    v198 = RtlUIntAdd(v196, 8LL, &v1719);
    v1668 = v198;
    v200 = v199;
    v101 = v198;
    if ( v198 >= 0 )
      v200 = v1719;
    v1717 = v200;
    if ( v198 < 0 )
      goto LABEL_286;
    v1668 = RtlUIntAdd(v199, v200, &v1718);
    v101 = v1668;
    if ( v1668 < 0 )
      goto LABEL_286;
    v201 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1720);
    v1668 = v201;
    v101 = v201;
    if ( v201 >= 0 )
      v202 = v1720;
    v1717 = v202;
    if ( v201 < 0 )
      goto LABEL_286;
    v1668 = RtlUIntAdd(v1718, v202, &v1718);
    v101 = v1668;
    if ( v1668 < 0 )
      goto LABEL_286;
    v203 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1721);
    v1668 = v203;
    v101 = v203;
    if ( v203 >= 0 )
      v204 = v1721;
    v1717 = v204;
    if ( v203 < 0 )
      goto LABEL_286;
    v1668 = RtlUIntAdd(v1718, v204, &v1718);
    v101 = v1668;
    if ( v1668 < 0 )
      goto LABEL_286;
    v205 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1722);
    v1668 = v205;
    v101 = v205;
    if ( v205 >= 0 )
      v206 = v1722;
    v1717 = v206;
    if ( v205 < 0 )
      goto LABEL_286;
    v1668 = RtlUIntAdd(v1718, v206, &v1718);
    v101 = v1668;
    if ( v1668 < 0 )
      goto LABEL_286;
    v207 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1678);
    v1668 = v207;
    v101 = v207;
    if ( v207 >= 0 )
      v208 = v1678;
    v1717 = v208;
    if ( v207 < 0 )
    {
LABEL_286:
      v210 = v1678;
    }
    else
    {
      v209 = RtlUIntAdd(v1718, v208, &v1718);
      v210 = v1678;
      v101 = v209;
      v1668 = v209;
      if ( v209 >= 0 )
        v210 = v1718;
    }
    v1662 = v210;
    if ( v101 < 0 )
      goto LABEL_730;
    v1645 = 0LL;
    v211 = 0LL;
    v1794 = 0LL;
    v1673 = 0LL;
    v1666 = 0;
    v1595 = 0LL;
    v1723 = 0LL;
    v1625 = 0LL;
    v1651 = 0LL;
    v1795 = __rdtsc();
    v1724 = 8;
    v214 = RtlUIntAdd(8LL, HIDWORD(Size), &v1724);
    if ( v214 >= 0 )
    {
      v215 = (v1724 + 7) & 0xFFFFFFF8;
      if ( v215 >= v1724 )
      {
        v1724 = (v1724 + 7) & 0xFFFFFFF8;
        v216 = v215;
        v217 = GetProcessHeap();
        v218 = HeapAlloc(v217, 8u, v216);
        if ( v218 )
        {
          *v218 = Size;
          v1796 = v218;
          v214 = RtlULongLongAdd(v218, v133, &v1796);
          if ( v214 < 0
            || (v219 = v1796, *(_DWORD *)v1796 = HIDWORD(Size), v214 = RtlULongLongAdd(v219, v133, &v1796), v214 < 0) )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, v218);
          }
          else
          {
            *(_QWORD *)((char *)v218 + v1724 - 8) = v1795;
            memcpy_0(v1796, Src, HIDWORD(Size));
            v211 = v1724;
            v1645 = (unsigned __int8 *)v218;
          }
        }
        else
        {
          v214 = -1073741801;
        }
        v132 = Size;
        v212 = 0LL;
        v213 = 0LL;
      }
      else
      {
        v214 = -1073741675;
      }
    }
    v101 = v214 | 0x10000000;
    v1668 = v101;
    if ( v101 < 0 )
      goto LABEL_598;
    v221 = 0LL;
    v1797 = 0LL;
    if ( !v1645 )
    {
      v222 = -1073741811;
      goto LABEL_357;
    }
    v1582 = (unsigned __int16 *)v211;
    if ( v211 )
    {
      dwBytes = v211 + 8;
      v223 = WlSecureDesktop_midl_user_allocate(v211 + 8);
      v1671 = (void *)v223;
      v224 = (_BYTE *)v223;
      if ( v223 )
      {
        v225 = v1645;
        LOBYTE(v223) = 0;
        v1668 = v223;
        v226 = 0LL;
        if ( v211 >= 0x20 )
        {
          v227 = 0LL;
          v228 = 0LL;
          do
          {
            v227 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1645[v226]), v227);
            v229 = _mm_loadu_si128((const __m128i *)&v1645[v226 + 16]);
            v226 += 32LL;
            v230 = _mm_xor_si128(v229, v228);
            v228 = v230;
          }
          while ( v226 < (v211 & 0xFFFFFFFFFFFFFFE0uLL) );
          v231 = _mm_xor_si128(v230, v227);
          v232 = _mm_xor_si128(v231, _mm_srli_si128(v231, 8));
          v233 = _mm_xor_si128(v232, _mm_srli_si128(v232, 4));
          v234 = _mm_xor_si128(v233, _mm_srli_si128(v233, 2));
          LODWORD(v223) = _mm_cvtsi128_si32(_mm_xor_si128(v234, _mm_srli_si128(v234, 1)));
          v1668 = v223;
        }
        if ( v226 < v211 )
        {
          do
            LOBYTE(v223) = v1645[v226++] ^ v223;
          while ( v226 < v211 );
          v1668 = v223;
        }
        v1953 = 0xC81ECB17B1B54A58uLL;
        v1667 = 0;
        v235 = v224;
        v1547 = 0;
        v236 = 0;
        v237 = -1;
        v238 = v211 & 7;
        if ( (v211 & 7) != 0 )
        {
          v1667 = 0;
          v239 = 0;
          v240 = 0;
          v241 = 0;
          v242 = 56;
          do
          {
            v243 = *v225++;
            if ( v241 >= 4 )
              v239 |= v243 << v242;
            else
              v240 |= v243 << (v242 - 32);
            ++v241;
            v242 -= 8;
          }
          while ( v241 < (int)v238 );
          v1547 = v240;
          v1667 = v239;
          v236 = v240 ^ 0xB17A307A;
          v244 = v239 ^ 0x42F6B18D;
          v245 = v240 ^ 0xB17A307A;
          v246 = v239 ^ 0x42F6B18D;
          v247 = 0;
          if ( (v211 & 7) != 0 )
          {
            do
            {
              if ( v247 >= 4 )
              {
                v246 = __ROL4__(v246, 8);
                v248 = v246;
              }
              else
              {
                v245 = __ROL4__(v245, 8);
                v248 = v245;
              }
              *v235 = v248;
              ++v247;
              ++v235;
            }
            while ( v247 < (int)v238 );
          }
          if ( v238 <= 4 )
          {
            v237 = 0;
            if ( v238 < 4 )
              v236 = v236 >> (8 * (4 - v238)) << (8 * (4 - v238));
          }
          else
          {
            v237 = v244 >> (8 * (8 - v238)) << (8 * (8 - v238));
          }
          v224 = v1671;
        }
        v249 = v211 >> 3;
        if ( v211 >> 3 )
        {
          v250 = HIDWORD(v1953);
          v251 = v225 + 2;
          v252 = v1667;
          v253 = v1547;
          i1 = 19032;
          v1551 = WORD1(v1953);
          v254 = WORD2(v1953);
          v255 = HIDWORD(v1953) ^ 0xB1B54A58;
          v1670 = (SIZE_T)(v235 + 7);
          v256 = HIWORD(HIDWORD(v1953));
          do
          {
            v257 = v251[1] | ((*v251 | ((*(v251 - 1) | (*(v251 - 2) << 8)) << 8)) << 8);
            v258 = v251[5] | ((v251[4] | ((v251[3] | (v251[2] << 8)) << 8)) << 8);
            v259 = v258 ^ v237;
            v260 = v250 ^ v257 ^ (v259 - 19032) ^ v236;
            v261 = (__ROR4__(v260, 7) + WORD1(v1953) * __ROR4__(v250 ^ v260, 15)) ^ v259;
            v262 = (v254 * __ROR4__(v261 - 1313519016, 9) - __ROR4__(v261, 10)) ^ v260;
            v263 = (__ROL4__(v262, 5) + v256 * __ROL4__(v262 ^ v254, 4)) ^ v261;
            v264 = (v250 - (v263 ^ 0xB1B54A58)) ^ v262;
            v265 = (WORD1(v1953) * (v264 - 19032) - (v264 >> 6)) ^ v263;
            v266 = (19032 * (v254 ^ __ROR4__(v265, 15))) ^ v264;
            v267 = (v254 * (v256 + __ROR4__(~v266, 3))) ^ v265;
            v268 = (v267 - 19032 - v250) ^ v266;
            v269 = (v1551 * (v268 ^ v256)) ^ __ROR4__(v268, 10) ^ v267;
            v270 = __ROR4__(v269, 3) ^ (v254 * __ROL4__(v269 ^ 0x4A58, 6)) ^ v268;
            v271 = (19032 * (__ROR4__(v270, 15) - v256)) ^ v269;
            v272 = (v271 >> 15) ^ (19032 * __ROL4__(v271 - v254, 3)) ^ (v271 >> 1) ^ (19032 * (v271 ^ v256)) ^ v270;
            v273 = (WORD1(v1953) * (v272 - v254) - (v272 >> 13)) ^ v271;
            v274 = __ROR4__(v273, 11) ^ (v254 * __ROR4__(-1313519016 - v273, 9)) ^ v272;
            v275 = (v274 - v256 + 1313519016) ^ v273;
            v276 = (19032 * (v275 ^ WORD1(v1953)) - __ROR4__(v275, 7)) ^ v274;
            v277 = (WORD1(v1953) * __ROL4__(v276 ^ v256, 4) - __ROR4__(v276, 16)) ^ v275;
            v278 = (__ROR4__(v277, 4) + v254 * __ROR4__(-1313519016 - v277, 10)) ^ v276;
            v279 = __ROR4__(v278, 9) ^ (v256 * __ROR4__(v278 + 1313519016, 4)) ^ v277;
            v280 = (19032 * __ROL4__(v250 ^ v279, 8) - __ROL4__(v279, 2)) ^ v278;
            v281 = (WORD1(v1953) * __ROR4__(v250 - v280, 11) - __ROR4__(v280, 12)) ^ v279;
            v282 = (_BYTE *)v1670;
            v283 = (v281 >> 8) ^ (v254 * (v281 ^ WORD1(v1953))) ^ v280;
            v251 += 8;
            v284 = v283 ^ v281;
            v285 = v253 ^ v283;
            v253 = v257;
            *(_BYTE *)(v1670 - 4) = v285;
            v286 = v252 ^ v255 ^ v284;
            *v282 = v286;
            v252 = v258;
            v287 = __ROR4__(v285, 8);
            *(v282 - 5) = v287;
            v288 = __ROR4__(v286, 8);
            *(v282 - 1) = v288;
            v289 = __ROR4__(v287, 8);
            *(v282 - 6) = v289;
            v290 = __ROR4__(v288, 8);
            *(v282 - 2) = v290;
            v291 = __ROR4__(v289, 8);
            v292 = __ROR4__(v290, 8);
            *(v282 - 7) = v291;
            *(v282 - 3) = v292;
            v237 = __ROR4__(v292, 8);
            v236 = __ROR4__(v291, 8);
            v1670 = (SIZE_T)(v282 + 8);
            --v249;
          }
          while ( v249 );
          v211 = (unsigned __int64)v1582;
          v1 = 0LL;
          v224 = v1671;
          v221 = 0LL;
        }
        *(_QWORD *)&v224[v211] = (unsigned __int8)v1668;
        v293 = dwBytes;
        v1802[2] = (size_t)&`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v1802[4] = (size_t)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v1797 = v224;
        v1802[1] = dwBytes;
        v1802[3] = 8LL;
        v1802[5] = 160LL;
        v294 = GetProcessHeap();
        v295 = HeapAlloc(v294, 8u, 0x30uLL);
        v296 = v295;
        if ( v295 )
        {
          *v295 = dwBytes;
          v297 = GetProcessHeap();
          v298 = HeapAlloc(v297, 8u, v293);
          if ( v298 )
          {
            *((_QWORD *)v296 + 1) = v298;
            memcpy_0(v298, v224, v293);
            v296[4] = 160;
            v299 = GetProcessHeap();
            v300 = HeapAlloc(v299, 8u, 0xA0uLL);
            if ( v300 )
            {
              *((_QWORD *)v296 + 3) = v300;
              *v300 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v300[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
              v300[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
              v300[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
              v300[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
              v300[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
              v300[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
              v300[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
              v300[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
              v300[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
              v296[8] = 8;
              v301 = GetProcessHeap();
              v302 = HeapAlloc(v301, 8u, 8uLL);
              if ( v302 )
              {
                *((_QWORD *)v296 + 5) = v302;
                v222 = 0;
                v221 = v296;
                *v302 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                goto LABEL_343;
              }
            }
          }
          v303 = (void *)*((_QWORD *)v296 + 1);
          if ( v303 )
          {
            v304 = GetProcessHeap();
            HeapFree(v304, 0, v303);
            *((_QWORD *)v296 + 1) = 0LL;
          }
          v305 = (void *)*((_QWORD *)v296 + 3);
          if ( v305 )
          {
            v306 = GetProcessHeap();
            HeapFree(v306, 0, v305);
            *((_QWORD *)v296 + 3) = 0LL;
          }
          v307 = (void *)*((_QWORD *)v296 + 5);
          if ( v307 )
          {
            v308 = GetProcessHeap();
            HeapFree(v308, 0, v307);
            *((_QWORD *)v296 + 5) = 0LL;
          }
          v309 = GetProcessHeap();
          HeapFree(v309, 0, v296);
        }
        v222 = -1073741801;
LABEL_343:
        v132 = Size;
        v212 = 0LL;
        v213 = 0LL;
        if ( v222 >= 0 )
        {
          v1794 = v221;
          v221 = 0LL;
        }
        goto LABEL_347;
      }
      v132 = Size;
      v212 = 0LL;
      v213 = 0LL;
    }
    v222 = -1073741823;
LABEL_347:
    v310 = v1797;
    if ( v1797 )
    {
      v311 = GetProcessHeap();
      HeapFree(v311, 0, v310);
      v132 = Size;
      v212 = 0LL;
      v213 = 0LL;
      v1797 = 0LL;
    }
    if ( v221 )
    {
      v312 = (void *)v221[1];
      if ( v312 )
      {
        v313 = GetProcessHeap();
        HeapFree(v313, 0, v312);
        v221[1] = 0LL;
      }
      v314 = (void *)v221[3];
      if ( v314 )
      {
        v315 = GetProcessHeap();
        HeapFree(v315, 0, v314);
        v221[3] = 0LL;
      }
      v316 = (void *)v221[5];
      if ( v316 )
      {
        v317 = GetProcessHeap();
        HeapFree(v317, 0, v316);
        v221[5] = 0LL;
      }
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v221);
      v212 = 0LL;
      v132 = Size;
      v213 = 0LL;
    }
LABEL_357:
    v101 = v222 | 0x10000000;
    v1668 = v101;
    if ( v101 < 0 )
    {
      v133 = 4LL;
LABEL_598:
      v353 = 0LL;
LABEL_599:
      if ( v1645 )
      {
        v490 = GetProcessHeap();
        HeapFree(v490, 0, v1645);
        v212 = v1651;
        v213 = v1673;
      }
      v491 = v1794;
      if ( v1794 )
      {
        v492 = (void *)*((_QWORD *)v1794 + 1);
        if ( v492 )
        {
          v493 = GetProcessHeap();
          HeapFree(v493, 0, v492);
          v491[1] = 0LL;
        }
        v494 = (void *)v491[3];
        if ( v494 )
        {
          v495 = GetProcessHeap();
          HeapFree(v495, 0, v494);
          v491[3] = 0LL;
        }
        v496 = (void *)v491[5];
        if ( v496 )
        {
          v497 = GetProcessHeap();
          HeapFree(v497, 0, v496);
          v491[5] = 0LL;
        }
        v498 = GetProcessHeap();
        HeapFree(v498, 0, v491);
        v353 = (WCHAR *)v1595;
        v212 = v1651;
        v213 = v1673;
        v1794 = 0LL;
      }
      if ( v213 )
      {
        v499 = GetProcessHeap();
        HeapFree(v499, 0, v1673);
        v212 = v1651;
      }
      if ( v353 )
      {
        v500 = GetProcessHeap();
        HeapFree(v500, 0, v353);
        v212 = v1651;
      }
      if ( v1625 )
      {
        v501 = (void *)*((_QWORD *)v1625 + 1);
        if ( v501 )
        {
          v502 = GetProcessHeap();
          HeapFree(v502, 0, v501);
          *((_QWORD *)v1625 + 1) = 0LL;
        }
        v503 = (void *)*((_QWORD *)v1625 + 3);
        if ( v503 )
        {
          v504 = GetProcessHeap();
          HeapFree(v504, 0, v503);
          *((_QWORD *)v1625 + 3) = 0LL;
        }
        v505 = (void *)*((_QWORD *)v1625 + 5);
        if ( v505 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v505);
          *((_QWORD *)v1625 + 5) = 0LL;
        }
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v1625);
        v212 = v1651;
      }
      if ( v212 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v1651);
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( !LODWORD(v1885[0]) )
      {
        v101 = -1073425151;
        goto LABEL_729;
      }
      if ( v1885[1] )
      {
        v1815 = v1885[1];
        v1668 = RtlULongLongAdd(v1885[1], v133, &v1815);
        v101 = v1668;
        if ( v1668 < 0 )
        {
          v509 = v1736;
          v510 = v1816;
        }
        else
        {
          v510 = v1815;
          v1736 = v509;
          if ( !v509 )
            v510 = 0LL;
          v1815 = v510;
          v1816 = v510;
        }
        if ( v1668 >= 0 )
        {
          if ( v509 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v511 = *v510;
          v1686 = v511;
          goto LABEL_638;
        }
      }
      else
      {
        v101 = -1073741811;
        v1668 = -1073741811;
      }
      v511 = v1686;
LABEL_638:
      if ( v101 < 0 )
        goto LABEL_730;
      if ( v511 == -805306333 )
      {
        v1686 = -2147024774;
      }
      else if ( v511 != -2147024774 )
      {
        v1668 = v511;
        v101 = v511;
        if ( v511 < 0 )
          goto LABEL_730;
      }
      if ( LODWORD(v1885[0]) != 6 )
      {
        v101 = -1073425151;
        goto LABEL_729;
      }
      if ( v1885[1] )
      {
        v512 = (int *)v1885[1];
        v513 = 0;
        v1817 = (int *)v1885[1];
        do
        {
          v1668 = RtlULongLongAdd(v512, v133, &v1817);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_655;
          v1668 = RtlULongLongAdd(v1817, v514, &v1817);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_655;
          v512 = v1817;
          ++v513;
        }
        while ( !v513 );
        v515 = *v1817;
        v1668 = RtlULongLongAdd(v1817, v133, &v1817);
        v101 = v1668;
        if ( v1668 < 0 )
        {
LABEL_655:
          v515 = v1737;
          v516 = v1818;
          goto LABEL_656;
        }
        v516 = v1817;
        v1737 = v515;
        if ( !v515 )
          v516 = 0LL;
        v1817 = v516;
        v1818 = v516;
LABEL_656:
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v515 != 8 )
        {
          v101 = -1073741789;
          goto LABEL_729;
        }
        v1819 = *(_QWORD *)v516;
      }
      else
      {
        v101 = -1073741811;
        v1668 = -1073741811;
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( v1885[1] )
      {
        v517 = (int *)v1885[1];
        v518 = 0;
        v1820 = (int *)v1885[1];
        do
        {
          v1668 = RtlULongLongAdd(v517, v133, &v1820);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_671;
          v1668 = RtlULongLongAdd(v1820, v519, &v1820);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_671;
          v517 = v1820;
          ++v518;
        }
        while ( v518 < 2 );
        v520 = *v1820;
        v1668 = RtlULongLongAdd(v1820, v133, &v1820);
        v101 = v1668;
        if ( v1668 < 0 )
        {
LABEL_671:
          v520 = v1738;
          v521 = v1821;
          goto LABEL_672;
        }
        v521 = v1820;
        v1738 = v520;
        if ( !v520 )
          v521 = 0LL;
        v1820 = v521;
        v1821 = v521;
LABEL_672:
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v520 != 4 )
        {
          v101 = -1073741789;
          goto LABEL_729;
        }
        v1739 = *v521;
      }
      else
      {
        v101 = -1073741811;
        v1668 = -1073741811;
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( !v1885[1] )
      {
        v101 = -1073741811;
        goto LABEL_729;
      }
      v522 = v1885[1];
      v523 = 0;
      v1822[0] = v1885[1];
      while ( 1 )
      {
        v1668 = RtlULongLongAdd(v522, v133, v1822);
        v101 = v1668;
        if ( v1668 < 0 )
          break;
        v1668 = RtlULongLongAdd(v1822[0], v524, v1822);
        v101 = v1668;
        if ( v1668 < 0 )
          break;
        v522 = (LPVOID)v1822[0];
        if ( (unsigned int)++v523 >= 3 )
        {
          v1668 = RtlULongLongAdd(v1822[0], v133, v1822);
          v101 = v1668;
          if ( v1668 >= 0 )
          {
            v526 = v1822[0];
            v1740 = v525;
            if ( !v525 )
              v526 = 0LL;
            v1822[0] = v526;
            v1822[1] = v526;
          }
          break;
        }
      }
      if ( v101 >= 0 )
      {
        v527 = (int *)v1885[1];
        v528 = 0;
        v1823 = (int *)v1885[1];
        do
        {
          v1668 = RtlULongLongAdd(v527, v133, &v1823);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_696;
          v1668 = RtlULongLongAdd(v1823, v529, &v1823);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_696;
          v527 = v1823;
          ++v528;
        }
        while ( v528 < 4 );
        v530 = *v1823;
        v1668 = RtlULongLongAdd(v1823, v133, &v1823);
        v101 = v1668;
        if ( v1668 < 0 )
        {
LABEL_696:
          v530 = v1741;
          v531 = v1824;
          goto LABEL_697;
        }
        v531 = v1823;
        v1741 = v530;
        if ( !v530 )
          v531 = 0LL;
        v1823 = v531;
        v1824 = v531;
LABEL_697:
        if ( v101 >= 0 )
        {
          if ( v530 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v1742 = *v531;
        }
        if ( v101 < 0 )
          goto LABEL_730;
        v532 = (unsigned int *)v1885[1];
        v533 = 0;
        v1825 = (unsigned int *)v1885[1];
        do
        {
          v534 = *v532;
          v1668 = RtlULongLongAdd(v532, v133, &v1825);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_710;
          v1668 = RtlULongLongAdd(v1825, v534, &v1825);
          v101 = v1668;
          if ( v1668 < 0 )
            goto LABEL_710;
          v532 = v1825;
          ++v533;
        }
        while ( v533 < 5 );
        v538 = *v1825;
        v1668 = RtlULongLongAdd(v1825, v133, &v1825);
        v101 = v1668;
        if ( v1668 < 0 )
        {
LABEL_710:
          v538 = v1743;
          v539 = v1826;
          goto LABEL_711;
        }
        v539 = v1825;
        v1743 = v538;
        if ( !v538 )
          v539 = 0LL;
        v1825 = v539;
        v1826 = v539;
LABEL_711:
        if ( v101 < 0 )
        {
          v540 = v1685;
        }
        else
        {
          if ( v538 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v540 = *v539;
          v1685 = *v539;
        }
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v1790 != v1819 )
        {
          v101 = -1073425151;
          goto LABEL_729;
        }
        v1680 = v1739;
        v1681 = v536;
        v1682 = v540;
        if ( v536 > 4 )
        {
          v101 = -2147024774;
          goto LABEL_729;
        }
        if ( v537 > 4 )
        {
          v101 = -2147024774;
          goto LABEL_729;
        }
        memcpy_0(v1606, v535, v537);
        goto LABEL_724;
      }
LABEL_730:
      v541 = Src;
      Size = 0LL;
      if ( Src )
      {
        v542 = GetProcessHeap();
        HeapFree(v542, 0, v541);
        Src = 0LL;
      }
      v543 = v1885[1];
      v1885[0] = 0LL;
      if ( v1885[1] )
      {
        v544 = GetProcessHeap();
        HeapFree(v544, 0, v543);
        v1885[1] = 0LL;
      }
      if ( lpModuleNamea )
      {
        v545 = GetProcessHeap();
        HeapFree(v545, 0, lpModuleNamea);
      }
      if ( v1616 )
      {
        v546 = GetProcessHeap();
        HeapFree(v546, 0, v1616);
      }
      if ( v101 < 0 )
      {
        v6 = 4LL;
        goto LABEL_1951;
      }
      if ( !v1682 )
      {
        v6 = 4LL;
        goto LABEL_772;
      }
      v1827 = 0LL;
      g_WarbirdNotificationInformation = v1682;
      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
        goto LABEL_745;
      v1670 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20F8[0])(0LL, 0LL, 1027LL);
      if ( !v1670 )
      {
        GetLastError();
LABEL_745:
        v6 = 4LL;
        goto LABEL_746;
      }
      v572 = ((__int64 (*)(void))off_1400C2098[0])();
      v573 = g_WarbirdNotificationInformation;
      g_WarbirdPaintInitTime = v572;
      v1575 = g_WarbirdNotificationInformation;
      memset_0(&v1935, 0, 0x70uLL);
      v1744 = 1;
      v1671 = 0LL;
      v1886 = 0LL;
      v1971 = 0LL;
      v1969 = 0LL;
      v1972 = 0;
      v1970 = 0LL;
      dwBytes = 0LL;
      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
        ;
      v574 = g_WarbirdSecureFunctionsRefCount;
      if ( g_WarbirdSecureFunctionsRefCount )
        goto LABEL_819;
      v1639 = 0;
      v1570 = 0;
      v1828 = 0LL;
      v575 = WlSecureDesktop_midl_user_allocate(824LL);
      v576 = (_BYTE *)v575;
      if ( v575 )
      {
        v577 = 0;
        v578 = v575 + 7;
        v579 = -1;
        v580 = (char *)&unk_1400A2FC2;
        v581 = 0;
        v582 = 0;
        v583 = 103LL;
        do
        {
          v584 = (unsigned __int8)*(v580 - 1);
          v585 = (unsigned __int8)*(v580 - 2);
          v586 = (unsigned __int8)v580[2];
          v580 += 8;
          v587 = (unsigned __int8)*(v580 - 7) | (((unsigned __int8)*(v580 - 8) | ((v584 | (v585 << 8)) << 8)) << 8);
          v588 = v587 ^ v582;
          v589 = (unsigned __int8)*(v580 - 3) | (((unsigned __int8)*(v580 - 4) | (((unsigned __int8)*(v580 - 5) | (v586 << 8)) << 8)) << 8);
          v590 = v588 ^ v589 ^ v581 ^ 0xAC987321;
          v591 = (__ROL4__(v590, 10) + 4991 * __ROL4__(v590 + 1419157410, 5)) ^ v588;
          v592 = (43881 * __ROR4__(v591 + 133239679, 9) - __ROL4__(v591, 2)) ^ v590;
          v593 = (24670 * v592 - (v592 >> 13) - 123127970) ^ v591;
          v594 = (2033 * __ROL4__(v593 ^ 0xAB69, 6) - __ROL4__(v593, 2)) ^ v592;
          v595 = (133239679 - (v594 ^ 0xAB69605E)) ^ v593;
          v596 = (43881 * (v595 ^ 0x137F)) ^ __ROR4__(v595, 6) ^ v594;
          v597 = (__ROL4__(v596, 2) + 24670 * __ROR4__(v596 + 133239679, 15)) ^ v595;
          v598 = (2033 * __ROR4__(v597 + 1419157410, 14) - __ROL4__(v597, 8)) ^ v596;
          v599 = __ROR4__(v598, 10) ^ (4991 * __ROR4__(v598 ^ 0xAB69605E, 12)) ^ v597;
          v600 = v598 ^ (v599 >> 10) ^ (43881 * (v599 ^ 0x7F1));
          v601 = (2033 * (__ROR4__(~v600, 5) + 24670)) ^ v599;
          v602 = v600 ^ (v601 - 2033) ^ 0xAB69605E;
          v603 = ((v602 >> 2) + 4991 * __ROL4__(v600 ^ (v601 - 2033) ^ 0xAB6967AF, 2)) ^ v601;
          v604 = (__ROL4__(v603, 7) + 43881 * __ROR4__(v603 - 133239679, 6)) ^ v602;
          v605 = (24670 * (v604 ^ 0x137F) + __ROR4__(v604, 9)) ^ v603;
          v606 = (__ROL4__(v605, 7) + 2033 * __ROL4__(v605 ^ 0xAB69, 5)) ^ v604;
          v607 = v606 ^ v605 ^ 0xAC987321;
          v608 = (4991 * __ROR4__(v607, 3) - 219010071) ^ v606;
          v609 = (24670 * __ROR4__(v608 - 133239679, 1) - __ROR4__(v608, 6)) ^ v607;
          v610 = (__ROL4__(v609, 14) + 2033 * __ROL4__(v609 - 1419157410, 3)) ^ v608;
          v611 = (4991 * __ROL4__(v610 - 1419157410, 15) - __ROR4__(v610, 14)) ^ v609;
          v578 += 8LL;
          v612 = (v611 >> 3) ^ (43881 * (v611 ^ 0x605E)) ^ v610;
          v613 = 24670 * __ROL4__(v612 ^ 0x7F1137F, 4);
          v614 = v612;
          v615 = v579 ^ v612;
          v579 = v589;
          v616 = v577 ^ __ROL4__(v614, 2) ^ v613;
          v577 = v587;
          v617 = v616 ^ v611;
          *(_BYTE *)(v578 - 12) = v617;
          *(_BYTE *)(v578 - 8) = v615;
          v618 = __ROR4__(v617, 8);
          *(_BYTE *)(v578 - 13) = v618;
          v619 = __ROR4__(v615, 8);
          *(_BYTE *)(v578 - 9) = v619;
          v620 = __ROR4__(v618, 8);
          *(_BYTE *)(v578 - 14) = v620;
          v621 = __ROR4__(v619, 8);
          *(_BYTE *)(v578 - 10) = v621;
          v622 = __ROR4__(v620, 8);
          v623 = __ROR4__(v621, 8);
          *(_BYTE *)(v578 - 15) = v622;
          *(_BYTE *)(v578 - 11) = v623;
          v581 = __ROR4__(v623, 8);
          v582 = __ROR4__(v622, 8);
          --v583;
        }
        while ( v583 );
        v573 = v1575;
        v624 = 0LL;
        v101 = v1668;
        v625 = 0LL;
        v626 = 0LL;
        v627 = 0;
        do
        {
          v625 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v576[v624]), v625);
          v628 = _mm_loadu_si128((const __m128i *)&v576[v624 + 16]);
          v624 += 32LL;
          v629 = _mm_xor_si128(v628, v626);
          v626 = v629;
        }
        while ( v624 < 0x320 );
        v630 = _mm_xor_si128(v629, v625);
        v631 = _mm_xor_si128(v630, _mm_srli_si128(v630, 8));
        v632 = _mm_xor_si128(v631, _mm_srli_si128(v631, 4));
        v633 = _mm_xor_si128(v632, _mm_srli_si128(v632, 2));
        for ( k = _mm_cvtsi128_si32(_mm_xor_si128(v633, _mm_srli_si128(v633, 1))); v624 < 0x338; ++v624 )
          k ^= v576[v624];
        if ( k == 64LL )
        {
          v1828 = v576;
          v1829 = 824LL;
          v576[823] = 0;
          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
          if ( !*v576 )
          {
LABEL_810:
            if ( v1828 )
            {
              v647 = GetProcessHeap();
              HeapFree(v647, 0, v1828);
            }
            if ( v627 < 0 )
            {
              v648 = (HMODULE *)&WARBIRD::g_arModuleInfo;
              v649 = 4LL;
              do
              {
                if ( *v648 )
                  FreeLibrary(*v648);
                v648 += 3;
                --v649;
              }
              while ( v649 );
              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
              qword_1400C20D0 = 0LL;
              WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
              off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
              off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
              off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_820:
              v1640 = 0;
              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
              v1830 = 0LL;
              v1895 = 0LL;
              v1554 = 0;
              v650 = 0LL;
              v1585 = 0LL;
              v1652 = 0LL;
              v1626 = 0LL;
              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                ;
              v651 = g_WarbirdSecureFunctionsRefCount;
              if ( g_WarbirdSecureFunctionsRefCount )
                goto LABEL_866;
              v1571 = 0;
              v1539 = 0;
              v1831 = 0LL;
              v652 = WlSecureDesktop_midl_user_allocate(824LL);
              v1596 = (WCHAR *)v652;
              if ( v652 )
              {
                v653 = v652 + 7;
                v654 = -1;
                v655 = (char *)&unk_1400A2FC2;
                v656 = 0;
                v657 = 0;
                v658 = 103LL;
                do
                {
                  v659 = (unsigned __int8)*(v655 - 1);
                  v660 = (unsigned __int8)*(v655 - 2);
                  v661 = (unsigned __int8)v655[2];
                  v655 += 8;
                  v662 = (unsigned __int8)*(v655 - 7) | (((unsigned __int8)*(v655 - 8) | ((v659 | (v660 << 8)) << 8)) << 8);
                  v663 = v662 ^ v657;
                  v664 = (unsigned __int8)*(v655 - 3) | (((unsigned __int8)*(v655 - 4) | (((unsigned __int8)*(v655 - 5) | (v661 << 8)) << 8)) << 8);
                  v665 = v664 ^ v656 ^ v663 ^ 0xAC987321;
                  v666 = (__ROL4__(v665, 10) + 4991 * __ROL4__(v665 + 1419157410, 5)) ^ v663;
                  v667 = (43881 * __ROR4__(v666 + 133239679, 9) - __ROL4__(v666, 2)) ^ v665;
                  v668 = (24670 * v667 - (v667 >> 13) - 123127970) ^ v666;
                  v669 = (2033 * __ROL4__(v668 ^ 0xAB69, 6) - __ROL4__(v668, 2)) ^ v667;
                  v670 = (133239679 - (v669 ^ 0xAB69605E)) ^ v668;
                  v671 = (43881 * (v670 ^ 0x137F)) ^ __ROR4__(v670, 6) ^ v669;
                  v672 = (__ROL4__(v671, 2) + 24670 * __ROR4__(v671 + 133239679, 15)) ^ v670;
                  v673 = (2033 * __ROR4__(v672 + 1419157410, 14) - __ROL4__(v672, 8)) ^ v671;
                  v674 = __ROR4__(v673, 10) ^ (4991 * __ROR4__(v673 ^ 0xAB69605E, 12)) ^ v672;
                  v675 = (v674 >> 10) ^ (43881 * (v674 ^ 0x7F1)) ^ v673;
                  v676 = (2033 * (__ROR4__(~v675, 5) + 24670)) ^ v674;
                  v677 = v675 ^ (v676 - 2033) ^ 0xAB69605E;
                  v678 = ((v677 >> 2) + 4991 * __ROL4__(v675 ^ (v676 - 2033) ^ 0xAB6967AF, 2)) ^ v676;
                  v679 = (__ROL4__(v678, 7) + 43881 * __ROR4__(v678 - 133239679, 6)) ^ v677;
                  v680 = (24670 * (v679 ^ 0x137F) + __ROR4__(v679, 9)) ^ v678;
                  v681 = (__ROL4__(v680, 7) + 2033 * __ROL4__(v680 ^ 0xAB69, 5)) ^ v679;
                  v682 = v681 ^ v680 ^ 0xAC987321;
                  v683 = (4991 * __ROR4__(v682, 3) - 219010071) ^ v681;
                  v684 = (24670 * __ROR4__(v683 - 133239679, 1) - __ROR4__(v683, 6)) ^ v682;
                  v685 = (__ROL4__(v684, 14) + 2033 * __ROL4__(v684 - 1419157410, 3)) ^ v683;
                  v686 = (4991 * __ROL4__(v685 - 1419157410, 15) - __ROR4__(v685, 14)) ^ v684;
                  v653 += 8LL;
                  v687 = (v686 >> 3) ^ (43881 * (v686 ^ 0x605E)) ^ v685;
                  v688 = 24670 * __ROL4__(v687 ^ 0x7F1137F, 4);
                  v689 = v687;
                  v690 = v654 ^ v687;
                  v654 = v664;
                  v691 = (unsigned int)v650 ^ __ROL4__(v689, 2) ^ v688;
                  LODWORD(v650) = v662;
                  v692 = v691 ^ v686;
                  *(_BYTE *)(v653 - 12) = v692;
                  *(_BYTE *)(v653 - 8) = v690;
                  v693 = __ROR4__(v692, 8);
                  *(_BYTE *)(v653 - 13) = v693;
                  v694 = __ROR4__(v690, 8);
                  *(_BYTE *)(v653 - 9) = v694;
                  v695 = __ROR4__(v693, 8);
                  *(_BYTE *)(v653 - 14) = v695;
                  v696 = __ROR4__(v694, 8);
                  *(_BYTE *)(v653 - 10) = v696;
                  v697 = __ROR4__(v695, 8);
                  v698 = __ROR4__(v696, 8);
                  *(_BYTE *)(v653 - 15) = v697;
                  *(_BYTE *)(v653 - 11) = v698;
                  v656 = __ROR4__(v698, 8);
                  v657 = __ROR4__(v697, 8);
                  --v658;
                }
                while ( v658 );
                v573 = v1575;
                v699 = 0LL;
                v101 = v1668;
                v700 = 0LL;
                v701 = v1596;
                v702 = 0LL;
                v703 = 0;
                do
                {
                  v700 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1596 + v699)), v700);
                  v704 = _mm_loadu_si128((const __m128i *)((char *)v1596 + v699 + 16));
                  v699 += 32LL;
                  v705 = _mm_xor_si128(v704, v702);
                  v702 = v705;
                }
                while ( v699 < 0x320 );
                v706 = _mm_xor_si128(v705, v700);
                v707 = _mm_xor_si128(v706, _mm_srli_si128(v706, 8));
                v708 = _mm_xor_si128(v707, _mm_srli_si128(v707, 4));
                v709 = _mm_xor_si128(v708, _mm_srli_si128(v708, 2));
                for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v709, _mm_srli_si128(v709, 1))); v699 < 0x338; ++v699 )
                  m ^= *((_BYTE *)v1596 + v699);
                if ( m == 64LL )
                {
                  v1831 = v1596;
                  v1832 = 824LL;
                  *((_BYTE *)v1596 + 823) = 0;
                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                  if ( !*(_BYTE *)v1596 )
                  {
LABEL_857:
                    if ( v1831 )
                    {
                      v723 = GetProcessHeap();
                      HeapFree(v723, 0, v1831);
                    }
                    if ( v703 < 0 )
                    {
                      v724 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                      v725 = 4LL;
                      do
                      {
                        if ( *v724 )
                          FreeLibrary(*v724);
                        v724 += 3;
                        --v725;
                      }
                      while ( v725 );
                      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                      qword_1400C20D0 = 0LL;
                      WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                      off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      v650 = 0LL;
                      off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
                      off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                      off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
LABEL_867:
                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                      v1577 = v573 & 0xF;
                      v2009[0] = (v573 >> 4) & 0xF;
                      v2009[1] = (v573 >> 8) & 0xF;
                      v1886 = 0LL;
                      v2009[2] = (v573 >> 12) & 0xF;
                      v1598 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20F8[0])(
                                                      0LL,
                                                      0LL,
                                                      1027LL);
                      v1572 = -1;
                      if ( !v1598 )
                      {
                        v726 = GetLastError();
                        v727 = v726;
                        if ( v726 > 0 )
                          v727 = (unsigned __int16)v726 | 0x80070000;
                        if ( v727 >= 0 )
                          v727 = -2147467259;
LABEL_1263:
                        while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                          ;
                        v974 = g_WarbirdSecureFunctionsRefCount;
                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                        {
                          --g_WarbirdSecureFunctionsRefCount;
                          if ( v974 == 1 )
                          {
                            v975 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                            v976 = 4LL;
                            do
                            {
                              if ( *v975 )
                                FreeLibrary(*v975);
                              v975 += 3;
                              --v976;
                            }
                            while ( v976 );
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            qword_1400C20D0 = 0LL;
                            WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                            off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                          }
                        }
                        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1830);
                        if ( v727 < 0 )
                        {
LABEL_1473:
                          if ( v1937 )
                          {
                            v1113 = -1LL;
                            do
                              v70 = *((_WORD *)v1937 + ++v1113) == 0;
                            while ( !v70 );
                            memset(v1937, 0, 2 * v1113 + 2);
                            v1114 = v1937;
                            v1115 = GetProcessHeap();
                            HeapFree(v1115, 0, v1114);
                            v1937 = 0LL;
                          }
                          if ( v1938 )
                          {
                            v1116 = -1LL;
                            do
                              v70 = *((_WORD *)v1938 + ++v1116) == 0;
                            while ( !v70 );
                            memset(v1938, 0, 2 * v1116 + 2);
                            v1117 = v1938;
                            v1118 = GetProcessHeap();
                            HeapFree(v1118, 0, v1117);
                            v1938 = 0LL;
                          }
                          if ( v1939 )
                          {
                            v1119 = -1LL;
                            do
                              v70 = *((_WORD *)v1939 + ++v1119) == 0;
                            while ( !v70 );
                            memset(v1939, 0, 2 * v1119 + 2);
                            v1120 = v1939;
                            v1121 = GetProcessHeap();
                            HeapFree(v1121, 0, v1120);
                            v1939 = 0LL;
                          }
                          if ( v1940 )
                          {
                            ((void (*)(void))off_1400C2038)();
                            v1940 = 0LL;
                          }
                          if ( v1941 )
                          {
                            ((void (*)(void))off_1400C2038)();
                            v1941 = 0LL;
                          }
                          if ( v1942 )
                          {
                            ((void (*)(void))off_1400C2038)();
                            v1942 = 0LL;
                          }
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                            ;
                          v1122 = g_WarbirdSecureFunctionsRefCount;
                          v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          v6 = 4LL;
                          if ( g_WarbirdSecureFunctionsRefCount > 0 )
                          {
                            --g_WarbirdSecureFunctionsRefCount;
                            if ( v1122 == 1 )
                            {
                              v1124 = 4LL;
                              do
                              {
                                if ( *v1123 )
                                  FreeLibrary(*v1123);
                                v1123 += 3;
                                --v1124;
                              }
                              while ( v1124 );
                              v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              qword_1400C20D0 = 0LL;
                              WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                              off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                            }
                          }
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          lpModuleNameh = g_WarbirdNotificationInformation;
                          v1669 = (LPVOID)(((unsigned int (*)(void))off_1400C2098[0])()
                                         - (unsigned int)g_WarbirdPaintInitTime);
                          v2007 = 0LL;
                          v2004 = 0LL;
                          v2005 = 0LL;
                          v2006 = 0LL;
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                            ;
                          v1125 = g_WarbirdSecureFunctionsRefCount;
                          if ( g_WarbirdSecureFunctionsRefCount )
                            goto LABEL_1546;
                          v1621 = 0;
                          LODWORD(v1673) = 0;
                          v1847 = 0LL;
                          v1126 = WlSecureDesktop_midl_user_allocate(824LL);
                          v1127 = (_BYTE *)v1126;
                          if ( v1126 )
                          {
                            v1128 = 0;
                            v1129 = v1126 + 7;
                            v1130 = -1;
                            v1131 = (char *)&unk_1400A2FC2;
                            v1132 = 0;
                            v1133 = 0;
                            v1134 = 103LL;
                            do
                            {
                              v1135 = (unsigned __int8)*(v1131 - 1);
                              v1136 = (unsigned __int8)*(v1131 - 2);
                              v1137 = (unsigned __int8)v1131[2];
                              v1131 += 8;
                              v1138 = (unsigned __int8)*(v1131 - 7) | (((unsigned __int8)*(v1131 - 8) | ((v1135 | (v1136 << 8)) << 8)) << 8);
                              v1139 = v1138 ^ v1133;
                              v1140 = (unsigned __int8)*(v1131 - 3) | (((unsigned __int8)*(v1131 - 4) | (((unsigned __int8)*(v1131 - 5) | (v1137 << 8)) << 8)) << 8);
                              v1141 = v1139 ^ v1140 ^ v1132 ^ 0xAC987321;
                              v1142 = (__ROL4__(v1141, 10) + 4991 * __ROL4__(v1141 + 1419157410, 5)) ^ v1139;
                              v1143 = (43881 * __ROR4__(v1142 + 133239679, 9) - __ROL4__(v1142, 2)) ^ v1141;
                              v1144 = (24670 * v1143 - (v1143 >> 13) - 123127970) ^ v1142;
                              v1145 = (2033 * __ROL4__(v1144 ^ 0xAB69, 6) - __ROL4__(v1144, 2)) ^ v1143;
                              v1146 = (133239679 - (v1145 ^ 0xAB69605E)) ^ v1144;
                              v1147 = (43881 * (v1146 ^ 0x137F)) ^ __ROR4__(v1146, 6) ^ v1145;
                              v1148 = (__ROL4__(v1147, 2) + 24670 * __ROR4__(v1147 + 133239679, 15)) ^ v1146;
                              v1149 = (2033 * __ROR4__(v1148 + 1419157410, 14) - __ROL4__(v1148, 8)) ^ v1147;
                              v1150 = __ROR4__(v1149, 10) ^ (4991 * __ROR4__(v1149 ^ 0xAB69605E, 12)) ^ v1148;
                              v1151 = v1149 ^ (v1150 >> 10) ^ (43881 * (v1150 ^ 0x7F1));
                              v1152 = (2033 * (__ROR4__(~v1151, 5) + 24670)) ^ v1150;
                              v1153 = v1151 ^ (v1152 - 2033) ^ 0xAB69605E;
                              v1154 = ((v1153 >> 2) + 4991 * __ROL4__(v1151 ^ (v1152 - 2033) ^ 0xAB6967AF, 2)) ^ v1152;
                              v1155 = (__ROL4__(v1154, 7) + 43881 * __ROR4__(v1154 - 133239679, 6)) ^ v1153;
                              v1156 = (24670 * (v1155 ^ 0x137F) + __ROR4__(v1155, 9)) ^ v1154;
                              v1157 = (__ROL4__(v1156, 7) + 2033 * __ROL4__(v1156 ^ 0xAB69, 5)) ^ v1155;
                              v1158 = v1156 ^ v1157 ^ 0xAC987321;
                              v1159 = (4991 * __ROR4__(v1158, 3) - 219010071) ^ v1157;
                              v1160 = (24670 * __ROR4__(v1159 - 133239679, 1) - __ROR4__(v1159, 6)) ^ v1158;
                              v1161 = (__ROL4__(v1160, 14) + 2033 * __ROL4__(v1160 - 1419157410, 3)) ^ v1159;
                              v1162 = (4991 * __ROL4__(v1161 - 1419157410, 15) - __ROR4__(v1161, 14)) ^ v1160;
                              v1129 += 8LL;
                              v1163 = (v1162 >> 3) ^ (43881 * (v1162 ^ 0x605E)) ^ v1161;
                              v1164 = 24670 * __ROL4__(v1163 ^ 0x7F1137F, 4);
                              v1165 = v1163;
                              v1166 = v1130 ^ v1163;
                              v1130 = v1140;
                              v1167 = v1128 ^ __ROL4__(v1165, 2) ^ v1164;
                              v1128 = v1138;
                              v1168 = v1167 ^ v1162;
                              *(_BYTE *)(v1129 - 12) = v1168;
                              *(_BYTE *)(v1129 - 8) = v1166;
                              v1169 = __ROR4__(v1168, 8);
                              *(_BYTE *)(v1129 - 13) = v1169;
                              v1170 = __ROR4__(v1166, 8);
                              *(_BYTE *)(v1129 - 9) = v1170;
                              v1171 = __ROR4__(v1169, 8);
                              *(_BYTE *)(v1129 - 14) = v1171;
                              v1172 = __ROR4__(v1170, 8);
                              *(_BYTE *)(v1129 - 10) = v1172;
                              v1173 = __ROR4__(v1171, 8);
                              v1174 = __ROR4__(v1172, 8);
                              *(_BYTE *)(v1129 - 15) = v1173;
                              *(_BYTE *)(v1129 - 11) = v1174;
                              v1132 = __ROR4__(v1174, 8);
                              v1133 = __ROR4__(v1173, 8);
                              --v1134;
                            }
                            while ( v1134 );
                            v101 = v1668;
                            v1175 = 0LL;
                            v1176 = 0LL;
                            v1177 = 0LL;
                            v1178 = 0;
                            do
                            {
                              v1176 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1127[v1175]), v1176);
                              v1179 = _mm_loadu_si128((const __m128i *)&v1127[v1175 + 16]);
                              v1175 += 32LL;
                              v1180 = _mm_xor_si128(v1179, v1177);
                              v1177 = v1180;
                            }
                            while ( v1175 < 0x320 );
                            v1181 = _mm_xor_si128(v1180, v1176);
                            v1182 = _mm_xor_si128(v1181, _mm_srli_si128(v1181, 8));
                            v1183 = _mm_xor_si128(v1182, _mm_srli_si128(v1182, 4));
                            v1184 = _mm_xor_si128(v1183, _mm_srli_si128(v1183, 2));
                            for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v1184, _mm_srli_si128(v1184, 1)));
                                  v1175 < 0x338;
                                  ++v1175 )
                            {
                              n ^= v1127[v1175];
                            }
                            if ( n == 64LL )
                            {
                              v1847 = v1127;
                              v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              v1848 = 824LL;
                              v1127[823] = 0;
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              if ( *v1127 )
                              {
                                while ( 1 )
                                {
                                  v1186 = (const WCHAR *)v1127;
                                  v1187 = -1LL;
                                  do
                                    v70 = *(_WORD *)&v1127[2 * v1187++ + 2] == 0;
                                  while ( !v70 );
                                  v1188 = &v1127[2 * v1187];
                                  v1189 = (char *)&WARBIRD::g_arModuleInfo + 24 * (unsigned int)v1673;
                                  if ( !GetModuleHandleExW(0, v1186, (HMODULE *)v1189) )
                                    break;
                                  v1178 = 0;
                                  if ( **(_WORD **)v1189 == 23117 )
                                  {
                                    v1190 = *(int *)(*(_QWORD *)v1189 + 60LL);
                                    if ( (unsigned int)v1190 < 0x10000000 )
                                    {
                                      v1191 = *(_QWORD *)v1189 + v1190;
                                      if ( v1191 >= *(_QWORD *)v1189 )
                                      {
                                        if ( *(_DWORD *)v1191 == 17744 )
                                        {
                                          if ( ((*(_WORD *)(v1191 + 24) - 267) & 0xFEFF) != 0 )
                                          {
                                            v1178 = -1073741811;
                                          }
                                          else
                                          {
                                            *(_QWORD *)(v1189 + 12) = *(_QWORD *)(v1191 + 136);
                                            *((_DWORD *)v1189 + 2) = *(_DWORD *)(v1191 + 80);
                                          }
                                        }
                                        else
                                        {
                                          v1178 = -1073741701;
                                        }
                                      }
                                      else
                                      {
                                        v1178 = -1073741701;
                                      }
                                    }
                                    else
                                    {
                                      v1178 = -1073741701;
                                    }
                                  }
                                  else
                                  {
                                    v1178 = -1073741701;
                                  }
                                  v1192 = *(_DWORD *)(v1188 + 2);
                                  v1193 = 0;
                                  v1127 = v1188 + 6;
                                  v1650 = v1192;
                                  for ( ii = 0; v1193 < v1650; ii = v1193 )
                                  {
                                    v1194 = v1127;
                                    v1195 = -1LL;
                                    do
                                      ++v1195;
                                    while ( v1127[v1195] );
                                    v1127 += v1195 + 1;
                                    if ( v1178 >= 0 )
                                    {
                                      v1196 = (void **)GetProcAddress(*(HMODULE *)v1189, v1194);
                                      if ( !v1196 )
                                        goto LABEL_1533;
                                      (&WARBIRD::g_FuncAddress)[v1621] = v1196;
                                      v1193 = ii;
                                    }
                                    ++v1621;
                                    ++v1193;
                                  }
                                  LODWORD(v1673) = (_DWORD)v1673 + 1;
                                  if ( !*v1127 )
                                    goto LABEL_1533;
                                }
                                v1178 = -1073741702;
LABEL_1533:
                                v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              }
                              goto LABEL_1534;
                            }
                            v1200 = GetProcessHeap();
                            HeapFree(v1200, 0, v1127);
                            v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          }
                          v1178 = -1073741702;
LABEL_1534:
                          if ( v1847 )
                          {
                            v1197 = GetProcessHeap();
                            HeapFree(v1197, 0, v1847);
                          }
                          v1198 = v1178 < 0;
                          v6 = 4LL;
                          if ( v1198 )
                          {
                            v1199 = 4LL;
                            do
                            {
                              if ( *v1123 )
                                FreeLibrary(*v1123);
                              v1123 += 3;
                              --v1199;
                            }
                            while ( v1199 );
                            v1123 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            qword_1400C20D0 = 0LL;
                            WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                            off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
                            off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                            off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                            goto LABEL_1547;
                          }
                          v1125 = g_WarbirdSecureFunctionsRefCount;
LABEL_1546:
                          g_WarbirdSecureFunctionsRefCount = v1125 + 1;
LABEL_1547:
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          LODWORD(v2007) = lpModuleNameh;
                          LODWORD(v2004) = (_DWORD)v1669;
                          v2003 = 1;
                          LODWORD(v2005) = -1721306479;
                          DWORD2(v2004) = 1;
                          LODWORD(v2006) = 1;
                          DWORD2(v2005) = 1;
                          DWORD2(v2006) = 1;
                          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400C20D0)(
                            0LL,
                            8225LL,
                            4LL,
                            &v2003);
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                            ;
                          v1201 = g_WarbirdSecureFunctionsRefCount;
                          if ( g_WarbirdSecureFunctionsRefCount > 0 )
                          {
                            --g_WarbirdSecureFunctionsRefCount;
                            if ( v1201 == 1 )
                            {
                              v1202 = 4LL;
                              do
                              {
                                if ( *v1123 )
                                  FreeLibrary(*v1123);
                                v1123 += 3;
                                --v1202;
                              }
                              while ( v1202 );
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              qword_1400C20D0 = 0LL;
                              WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
                              off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
                              off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
                              off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
                            }
                          }
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          off_1400C2160[0](0LL, v1670);
                          v1606 = v1677;
LABEL_746:
                          SH<void *,SH_HANDLE>::Reset(&v1827);
                          if ( v1682 )
                          {
                            v1669 = 0LL;
                            v1676 = 0LL;
                            *(_OWORD *)v1897 = 0LL;
                            v1849 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                            v1894 = 0LL;
                            v548 = GetProcessHeap();
                            v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                            v550 = v549;
                            if ( !v549 )
                              goto LABEL_764;
                            v551 = v1849;
                            v1669 = v549;
                            *v549 = *v1849;
                            v549[1] = v551[1];
                            v549[2] = v551[2];
                            v549[3] = v551[3];
                            v549[4] = v551[4];
                            v549[5] = v551[5];
                            v549[6] = v551[6];
                            v549[7] = v551[7];
                            v549[8] = v551[8];
                            v549[9] = v551[9];
                            v1850 = (__int64 *)&`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                            v552 = GetProcessHeap();
                            v553 = (__int64 *)HeapAlloc(v552, 8u, 8uLL);
                            v554 = v553;
                            if ( v553 )
                            {
                              v1676 = v553;
                              *v553 = *v1850;
                              v1746 = 0;
                              v1851 = __rdtsc();
                              if ( (int)RtlUIntAdd(4LL, 4LL, &v1747) < 0 )
                                goto LABEL_1592;
                              if ( (int)RtlUIntAdd(0LL, v1747, &v1746) < 0 )
                                goto LABEL_1948;
                              if ( (int)RtlUIntAdd(4LL, 160LL, &v1748) < 0 )
                                goto LABEL_1592;
                              if ( (int)RtlUIntAdd(v1746, v1748, &v1746) < 0 )
                                goto LABEL_1948;
                              if ( (int)RtlUIntAdd(4LL, 8LL, &v1749) < 0 )
                                goto LABEL_1592;
                              if ( (int)RtlUIntAdd(v1746, v1749, &v1746) < 0 )
                                goto LABEL_1948;
                              if ( (int)RtlUIntAdd(4LL, 8LL, v1750) < 0 )
                                goto LABEL_1592;
                              v1750[1] = v1750[0];
                              if ( (int)RtlUIntAdd(v1746, v1750[0], &v1746) < 0 )
                              {
LABEL_1948:
                                v6 = 4LL;
                                goto LABEL_764;
                              }
                              HIDWORD(v1893) = v1746;
                              v556 = v1746;
                              v557 = GetProcessHeap();
                              v558 = HeapAlloc(v557, 8u, v556);
                              v559 = v558;
                              if ( v558 )
                              {
                                v1894 = v558;
                                v1751 = 4;
                                LODWORD(v1893) = 0;
                                if ( (int)RtlULongLongAdd(v558, 4LL, &v1898) < 0
                                  || v559 + 2 > (_DWORD *)((char *)v559 + HIDWORD(v1893)) )
                                {
                                  goto LABEL_763;
                                }
                                v561 = v1898;
                                *v559 = v560;
                                *v561 = v1751;
                                v562 = v1893 + 1;
                                LODWORD(v1893) = v1893 + 1;
                                if ( v1894 )
                                {
                                  v1203 = v1894;
                                  v1852 = v1894;
                                  if ( v562 )
                                  {
                                    while ( (int)RtlUIntAdd((unsigned int)v560, (unsigned int)*v1203, &v1754) >= 0 )
                                    {
                                      v1753 = v1754;
                                      if ( (int)RtlULongLongAdd(v1203, v1754, &v1852) < 0 )
                                        goto LABEL_763;
                                      v1203 = v1852;
                                      if ( v1204 + 1 >= v1205 )
                                        goto LABEL_1561;
                                    }
                                    goto LABEL_1592;
                                  }
LABEL_1561:
                                  if ( (int)RtlULongLongAdd(v1203, v560, &v1880) < 0
                                    || v1203 + 41 > (_DWORD *)((char *)v1894 + HIDWORD(v1893)) )
                                  {
                                    goto LABEL_763;
                                  }
                                  v1206 = v1880;
                                  *v1203 = 160;
                                  *v1206 = *v550;
                                  v1206[1] = v550[1];
                                  v1206[2] = v550[2];
                                  v1206[3] = v550[3];
                                  v1206[4] = v550[4];
                                  v1206[5] = v550[5];
                                  v1206[6] = v550[6];
                                  v1206[7] = v550[7];
                                  v1206[8] = v550[8];
                                  v1206[9] = v550[9];
                                }
                                else
                                {
                                  if ( (int)RtlUIntAdd((unsigned int)v560, 160LL, &v1752) < 0 )
                                    goto LABEL_1592;
                                  v1753 = v1752;
                                  if ( (int)RtlUIntAdd(HIDWORD(v1893), v1752, (char *)&v1893 + 4) < 0 )
                                  {
LABEL_763:
                                    v6 = v560;
                                    goto LABEL_764;
                                  }
                                }
                                v1207 = v1893 + 1;
                                LODWORD(v1893) = v1893 + 1;
                                if ( !v1894 )
                                {
                                  v6 = v560;
                                  if ( (int)RtlUIntAdd((unsigned int)v560, 8LL, &v1755) < 0 )
                                    goto LABEL_764;
                                  v1756 = v1755;
                                  if ( (int)RtlUIntAdd(HIDWORD(v1893), v1755, (char *)&v1893 + 4) < 0 )
                                    goto LABEL_764;
LABEL_1575:
                                  v1214 = v1893 + 1;
                                  LODWORD(v1893) = v1893 + 1;
                                  v1854 = v1851;
                                  if ( !v1894 )
                                  {
                                    if ( (int)RtlUIntAdd((unsigned int)v6, 8LL, &v1758) < 0 )
                                      goto LABEL_764;
                                    v1759 = v1758;
                                    if ( (int)RtlUIntAdd(HIDWORD(v1893), v1758, (char *)&v1893 + 4) < 0 )
                                      goto LABEL_764;
LABEL_1586:
                                    LODWORD(v1893) = v1893 + 1;
                                    if ( (int)RtlUIntAdd((unsigned int)v6, (unsigned int)v6, &v1761) < 0 )
                                      goto LABEL_764;
                                    v1221 = v1761;
                                    v1762 = v1761;
                                    if ( (int)RtlUIntAdd(v1220, 8LL, v1763) < 0 )
                                      goto LABEL_764;
                                    v1763[1] = v1763[0];
                                    if ( (int)RtlUIntAdd(v1221, v1763[0], &v1762) < 0 )
                                      goto LABEL_764;
                                    lpModuleNamei = v1762;
                                    v1222 = 0LL;
                                    v1670 = 0LL;
                                    v1223 = 0LL;
                                    v1856 = 0LL;
                                    v1671 = 0LL;
                                    dwBytes = 0LL;
                                    v1764 = 0LL;
                                    v1594 = 0LL;
                                    v1661 = 0LL;
                                    v1857 = __rdtsc();
                                    v1765 = 8;
                                    v1224 = RtlUIntAdd(8LL, HIDWORD(v1893), &v1765);
                                    if ( v1224 < 0 )
                                    {
LABEL_1601:
                                      v1234 = v1224 | 0x10000000;
                                      if ( v1234 < 0 )
                                        goto LABEL_1902;
                                      v1235 = (unsigned __int8 *)v1670;
                                      v1859 = 0LL;
                                      if ( !v1670 )
                                      {
                                        v1236 = -1073741811;
LABEL_1662:
                                        v1234 = v1236 | 0x10000000;
                                        if ( v1234 >= 0 )
                                        {
                                          v1335 = (const void **)v1856;
                                          v1766 = 4;
                                          v1336 = RtlUIntAdd(4LL, *(unsigned int *)v1856, &v1766);
                                          if ( v1336 < 0
                                            || (v1336 = RtlUIntAdd(v1766, 4LL, &v1766), v1336 < 0)
                                            || (v1336 = RtlUIntAdd(v1766, *((unsigned int *)v1335 + 4), &v1766),
                                                v1336 < 0)
                                            || (v1336 = RtlUIntAdd(v1766, 4LL, &v1766), v1336 < 0) )
                                          {
                                            v1338 = v1767;
                                          }
                                          else
                                          {
                                            v1336 = RtlUIntAdd(v1766, *((unsigned int *)v1335 + 8), &v1766);
                                            v1338 = v1767;
                                            if ( v1336 >= 0 )
                                              v1338 = v1766;
                                            v1767 = v1338;
                                          }
                                          if ( v1336 >= 0 )
                                          {
                                            v1339 = v1338;
                                            v1340 = GetProcessHeap();
                                            v1341 = HeapAlloc(v1340, 8u, v1339);
                                            if ( v1341 )
                                            {
                                              *v1341 = *(_DWORD *)v1335;
                                              v1865 = v1341;
                                              v1336 = RtlULongLongAdd(v1341, 4LL, &v1865);
                                              if ( v1336 >= 0 )
                                              {
                                                memcpy_0(v1865, v1335[1], *(unsigned int *)v1335);
                                                v1336 = RtlULongLongAdd(v1865, *(unsigned int *)v1335, &v1865);
                                                if ( v1336 >= 0 )
                                                {
                                                  v1342 = v1865;
                                                  *(_DWORD *)v1865 = *((_DWORD *)v1335 + 4);
                                                  v1336 = RtlULongLongAdd(v1342, 4LL, &v1865);
                                                  if ( v1336 >= 0 )
                                                  {
                                                    memcpy_0(v1865, v1335[3], *((unsigned int *)v1335 + 4));
                                                    v1336 = RtlULongLongAdd(v1865, *((unsigned int *)v1335 + 4), &v1865);
                                                    if ( v1336 >= 0 )
                                                    {
                                                      v1343 = v1865;
                                                      *(_DWORD *)v1865 = *((_DWORD *)v1335 + 8);
                                                      v1336 = RtlULongLongAdd(v1343, 4LL, &v1865);
                                                      if ( v1336 >= 0 )
                                                      {
                                                        memcpy_0(v1865, v1335[5], *((unsigned int *)v1335 + 8));
                                                        v1336 = RtlULongLongAdd(
                                                                  v1865,
                                                                  *((unsigned int *)v1335 + 8),
                                                                  &v1865);
                                                        if ( v1336 >= 0 )
                                                        {
                                                          v1344 = v1767;
                                                          v1345 = v1341;
                                                          v1337 = lpModuleNamei;
                                                          v1223 = 0LL;
                                                          v1671 = v1345;
                                                          v1226 = 0LL;
LABEL_1684:
                                                          v1234 = v1336 | 0x10000000;
                                                          if ( v1234 >= 0 )
                                                          {
                                                            v1347 = 0;
                                                            v1866 = 0LL;
                                                            v1779 = 0;
                                                            v1768 = 0;
                                                            v1867 = 0LL;
                                                            v1769 = 8;
                                                            v1348 = RtlUIntAdd(8LL, v1337, &v1769);
                                                            v1234 = v1348 | 0x10000000;
                                                            if ( v1348 < 0 )
                                                              goto LABEL_1708;
                                                            v1349 = (v1769 + 7) & 0xFFFFFFF8;
                                                            if ( (unsigned int)v1349 >= v1769 )
                                                            {
                                                              v1771 = (v1769 + 7) & 0xFFFFFFF8;
                                                              v1350 = RtlUIntAdd(v1349, 8LL, &v1771);
                                                              v1351 = v1770;
                                                              v1234 = v1350;
                                                              if ( v1350 >= 0 )
                                                                v1351 = v1771;
                                                              v1770 = v1351;
                                                            }
                                                            else
                                                            {
                                                              v1234 = -1073741675;
                                                            }
                                                            if ( v1234 < 0 )
                                                              goto LABEL_1731;
                                                            if ( !v1894 )
                                                            {
                                                              v1234 = -1073741811;
                                                              goto LABEL_1708;
                                                            }
                                                            if ( (unsigned int)v1893 <= 1 )
                                                            {
                                                              v1234 = -1073741811;
                                                              goto LABEL_1708;
                                                            }
                                                            v1352 = (unsigned int *)v1894;
                                                            v1868 = (unsigned int *)v1894;
                                                            while ( 1 )
                                                            {
                                                              v1353 = *v1352;
                                                              v1234 = RtlULongLongAdd(v1352, 4LL, &v1868);
                                                              if ( v1234 < 0 )
                                                                break;
                                                              v1234 = RtlULongLongAdd(v1868, v1353, &v1868);
                                                              if ( v1234 < 0 )
                                                                break;
                                                              v1352 = v1868;
                                                              if ( v1354 != -1 )
                                                              {
                                                                v1234 = RtlULongLongAdd(v1868, 4LL, &v1868);
                                                                if ( v1234 >= 0 )
                                                                {
                                                                  v1356 = v1868;
                                                                  v1768 = v1355;
                                                                  if ( !v1355 )
                                                                    v1356 = 0LL;
                                                                  v1868 = v1356;
                                                                  v1866 = v1356;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v1234 >= 0 )
                                                            {
                                                              if ( (unsigned int)v1893 > 2 )
                                                              {
                                                                v1360 = (unsigned int *)v1894;
                                                                v1869 = (unsigned int *)v1894;
                                                                while ( 1 )
                                                                {
                                                                  v1361 = *v1360;
                                                                  v1234 = RtlULongLongAdd(v1360, 4LL, &v1869);
                                                                  if ( v1234 < 0 )
                                                                    break;
                                                                  v1234 = RtlULongLongAdd(v1869, v1361, &v1869);
                                                                  if ( v1234 < 0 )
                                                                    break;
                                                                  v1360 = v1869;
                                                                  if ( (unsigned int)(v1363 + 1) >= 2 )
                                                                  {
                                                                    v1234 = RtlULongLongAdd(v1869, 4LL, &v1869);
                                                                    if ( v1234 >= 0 )
                                                                    {
                                                                      v1365 = v1869;
                                                                      v1347 = v1364;
                                                                      if ( !v1364 )
                                                                        v1365 = 0LL;
                                                                      v1779 = v1364;
                                                                      v1869 = v1365;
                                                                      v1867 = v1365;
                                                                    }
                                                                    break;
                                                                  }
                                                                }
                                                                if ( v1234 >= 0 )
                                                                {
                                                                  v1772 = 4;
                                                                  v1234 = RtlUIntAdd(4LL, v1362, &v1772);
                                                                  if ( v1234 < 0
                                                                    || (v1234 = RtlUIntAdd(v1772, 4LL, &v1772), v1234 < 0)
                                                                    || (v1234 = RtlUIntAdd(v1772, v1366, &v1772),
                                                                        v1234 < 0)
                                                                    || (v1234 = RtlUIntAdd(v1772, 4LL, &v1772), v1234 < 0) )
                                                                  {
                                                                    v1367 = v1773;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1234 = RtlUIntAdd(v1772, v1347, &v1772);
                                                                    v1367 = v1773;
                                                                    if ( v1234 >= 0 )
                                                                      v1367 = v1772;
                                                                    v1773 = v1367;
                                                                  }
                                                                  if ( v1234 >= 0 )
                                                                  {
                                                                    v1223 = 0LL;
                                                                    if ( v1367 > 0x400000 )
                                                                    {
                                                                      v1234 = -2147418113;
                                                                      goto LABEL_1731;
                                                                    }
                                                                    LODWORD(v1764) = v1367;
LABEL_1708:
                                                                    if ( v1234 >= 0 )
                                                                    {
                                                                      v1357 = v1764;
                                                                      v1358 = GetProcessHeap();
                                                                      v1359 = HeapAlloc(v1358, 8u, v1357);
                                                                      if ( v1359 )
                                                                      {
                                                                        dwBytes = (SIZE_T)v1359;
                                                                        v1234 = 0x10000000;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1234 = -805306345;
                                                                        v1359 = 0LL;
                                                                      }
                                                                      v1345 = v1671;
                                                                      if ( v1234 < 0 )
                                                                        goto LABEL_1737;
                                                                      if ( !v1671 )
                                                                      {
                                                                        v1234 = -2147024809;
LABEL_1737:
                                                                        v1222 = (_QWORD *)dwBytes;
                                                                        v1226 = 0LL;
                                                                        goto LABEL_1903;
                                                                      }
                                                                      if ( !v1359 )
                                                                      {
                                                                        v1222 = (_QWORD *)dwBytes;
                                                                        v1234 = -2147024809;
                                                                        v1226 = 0LL;
                                                                        goto LABEL_1903;
                                                                      }
                                                                      v1905 = v1344;
                                                                      v1222 = (_QWORD *)dwBytes;
                                                                      v1904[0] = v1671;
                                                                      v1904[1] = dwBytes;
                                                                      v1906 = v1764;
                                                                      v1907 = 0;
                                                                      if ( GetModuleHandleExW(
                                                                             1u,
                                                                             L"ntdll.dll",
                                                                             &hModule) )
                                                                      {
                                                                        v1372 = GetProcAddress(
                                                                                  hModule,
                                                                                  "NtQuerySystemInformation");
                                                                        if ( v1372 )
                                                                        {
                                                                          v1373 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1372)(
                                                                                    134LL,
                                                                                    v1904);
                                                                          v1369 = v1764;
                                                                          v1234 = v1373 | 0x10000000;
                                                                          if ( v1373 >= 0 )
                                                                            v1369 = v1906;
                                                                          LODWORD(v1764) = v1369;
                                                                          goto LABEL_1754;
                                                                        }
                                                                        v1368 = GetLastError();
                                                                        v1234 = v1368;
                                                                        if ( v1368 <= 0 )
                                                                        {
LABEL_1743:
                                                                          v1369 = v1764;
                                                                          if ( v1234 >= 0 )
                                                                          {
                                                                            v1234 = -2147467259;
                                                                            goto LABEL_1745;
                                                                          }
LABEL_1754:
                                                                          if ( v1234 == -805306333 )
                                                                          {
                                                                            v1234 = -2147024774;
                                                                            goto LABEL_1756;
                                                                          }
LABEL_1745:
                                                                          if ( v1234 < 0 )
                                                                            goto LABEL_1756;
                                                                          v1370 = 0LL;
                                                                          if ( v1369 < 4 )
                                                                          {
                                                                            v1371 = -1073741762;
                                                                            goto LABEL_1816;
                                                                          }
                                                                          v1374 = *(unsigned int *)v1222;
                                                                          v1375 = (char *)v1222 + 4;
                                                                          lpModuleNamej = *(_DWORD *)v1222;
                                                                          if ( (_QWORD *)((char *)v1222 + 4) < v1222 )
                                                                            goto LABEL_1812;
                                                                          if ( v1369 - 4 < (unsigned int)v1374 )
                                                                          {
                                                                            v1371 = -1073741762;
                                                                            goto LABEL_1816;
                                                                          }
                                                                          v1376 = (unsigned int *)&v1375[v1374];
                                                                          v1635 = *(unsigned int *)v1222;
                                                                          v1604 = (LPCWSTR)&v1375[v1374];
                                                                          if ( &v1375[v1374] < v1375
                                                                            || (unsigned int)v1374 >= 0xFFFFFFFC )
                                                                          {
LABEL_1812:
                                                                            v1371 = -1073741675;
                                                                            goto LABEL_1816;
                                                                          }
                                                                          if ( v1369 - ((_DWORD)v1374 + 4) < 4 )
                                                                          {
                                                                            v1371 = -1073741762;
                                                                            goto LABEL_1816;
                                                                          }
                                                                          v1377 = *v1376;
                                                                          v1378 = v1376 + 1;
                                                                          if ( v1376 + 1 < v1376 )
                                                                            goto LABEL_1811;
                                                                          v1379 = v1374 + 8;
                                                                          if ( (int)v1374 + 8 < (unsigned int)(v1374 + 4) )
                                                                            goto LABEL_1811;
                                                                          if ( v1369 - v1379 < (unsigned int)v1377 )
                                                                          {
                                                                            v1371 = -1073741762;
LABEL_1815:
                                                                            v1223 = 0LL;
LABEL_1816:
                                                                            v1234 = v1371 | 0x10000000;
                                                                            if ( v1234 >= 0 )
                                                                            {
                                                                              v1871 = 0LL;
                                                                              if ( !v1223 )
                                                                              {
                                                                                v1345 = v1671;
                                                                                v1234 = -805306355;
                                                                                v1226 = 0LL;
                                                                                goto LABEL_1903;
                                                                              }
                                                                              v1408 = (unsigned __int8 *)*((_QWORD *)v1223 + 1);
                                                                              v1636 = (SIZE_T)v1408;
                                                                              if ( !v1408
                                                                                || (v1409 = *(unsigned int *)v1223,
                                                                                    !(_DWORD)v1409) )
                                                                              {
                                                                                v1234 = -805306355;
                                                                                v1226 = 0LL;
LABEL_1829:
                                                                                v1222 = (_QWORD *)dwBytes;
                                                                                v1345 = v1671;
                                                                                goto LABEL_1903;
                                                                              }
                                                                              v1410 = v1409 - 8;
                                                                              v1605 = (LPCWSTR)(v1409 - 8);
                                                                              v1411 = (void *)WlSecureDesktop_midl_user_allocate(v1409 - 8);
                                                                              v1677 = v1411;
                                                                              v1412 = (unsigned __int16 *)v1411;
                                                                              if ( v1411 )
                                                                              {
                                                                                v1413 = 0;
                                                                                v1952 = 0x7F1137FAB69605ELL;
                                                                                v1414 = v1408;
                                                                                v1415 = v1411;
                                                                                v1416 = 0;
                                                                                v1417 = 0;
                                                                                v1418 = v1410 & 7;
                                                                                if ( (v1410 & 7) != 0 )
                                                                                {
                                                                                  v1674 = 0;
                                                                                  v1419 = 0;
                                                                                  v1420 = 56;
                                                                                  do
                                                                                  {
                                                                                    v1421 = *v1414++;
                                                                                    if ( v1417 >= 4 )
                                                                                      v1416 |= v1421 << v1420;
                                                                                    else
                                                                                      v1419 |= v1421 << (v1420 - 32);
                                                                                    ++v1417;
                                                                                    v1420 -= 8;
                                                                                  }
                                                                                  while ( v1417 < (int)v1418 );
                                                                                  v1674 = v1416;
                                                                                  v1623 = v1419;
                                                                                  v1422 = v1416 ^ 0x699A899C;
                                                                                  v1417 = v1419 ^ 0x92F65A5;
                                                                                  v1423 = v1422;
                                                                                  v1424 = v1419 ^ 0x92F65A5;
                                                                                  v1425 = 0;
                                                                                  if ( (v1410 & 7) != 0 )
                                                                                  {
                                                                                    do
                                                                                    {
                                                                                      if ( v1425 >= 4 )
                                                                                      {
                                                                                        v1423 = __ROL4__(v1423, 8);
                                                                                        v1426 = v1423;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1424 = __ROL4__(v1424, 8);
                                                                                        v1426 = v1424;
                                                                                      }
                                                                                      *v1415 = v1426;
                                                                                      ++v1425;
                                                                                      ++v1415;
                                                                                    }
                                                                                    while ( v1425 < (int)v1418 );
                                                                                  }
                                                                                  if ( v1418 <= 4 )
                                                                                  {
                                                                                    v1416 = 0;
                                                                                    if ( v1418 < 4 )
                                                                                      v1417 = (unsigned int)v1417 >> (8 * (4 - v1418)) << (8 * (4 - v1418));
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1416 = v1422 >> (8 * (8 - v1418)) << (8 * (8 - v1418));
                                                                                  }
                                                                                  v1413 = 0;
                                                                                  v1408 = (unsigned __int8 *)v1636;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1623 = 0;
                                                                                }
                                                                                v1643 = v1410 >> 3;
                                                                                if ( v1410 >> 3 )
                                                                                {
                                                                                  v1427 = HIDWORD(v1952);
                                                                                  v1428 = v1415 + 7;
                                                                                  v1429 = v1643;
                                                                                  v1430 = v1414 + 2;
                                                                                  v1431 = v1623;
                                                                                  v1432 = WORD2(v1952);
                                                                                  LODWORD(v1673) = 24670;
                                                                                  v1581 = WORD1(v1952);
                                                                                  v1433 = HIWORD(HIDWORD(v1952));
                                                                                  do
                                                                                  {
                                                                                    v1434 = *(v1430 - 1);
                                                                                    v1435 = *(v1430 - 2);
                                                                                    v1436 = v1430[2];
                                                                                    v1430 += 8;
                                                                                    v1437 = *(v1430 - 7) | ((*(v1430 - 8) | ((v1434 | (v1435 << 8)) << 8)) << 8);
                                                                                    v1438 = v1437 ^ v1417;
                                                                                    v1439 = *(v1430 - 3) | ((*(v1430 - 4) | ((*(v1430 - 5) | (v1436 << 8)) << 8)) << 8);
                                                                                    v1440 = v1438 ^ v1427 ^ 0xAB69605E ^ v1439 ^ v1416;
                                                                                    v1441 = (__ROL4__(v1440, 10)
                                                                                           + v1432
                                                                                           * __ROL4__(
                                                                                               v1440 + 1419157410,
                                                                                               5)) ^ v1438;
                                                                                    v1442 = (WORD1(v1952)
                                                                                           * __ROR4__(v1441 + v1427, 9)
                                                                                           - __ROL4__(v1441, 2)) ^ v1440;
                                                                                    v1443 = ((_DWORD)v1673
                                                                                           * (v1442 - v1432)
                                                                                           - (v1442 >> 13)) ^ v1441;
                                                                                    v1444 = (v1433
                                                                                           * __ROL4__(
                                                                                               v1443 ^ WORD1(v1952),
                                                                                               6)
                                                                                           - __ROL4__(v1443, 2)) ^ v1442;
                                                                                    v1445 = (v1427 - (v1444 ^ 0xAB69605E)) ^ v1443;
                                                                                    v1446 = (v1581 * (v1445 ^ v1432)) ^ __ROR4__(v1445, 6) ^ v1444;
                                                                                    v1447 = (__ROL4__(v1446, 2)
                                                                                           + (_DWORD)v1673
                                                                                           * __ROR4__(v1446 + v1427, 15)) ^ v1445;
                                                                                    v1448 = (v1433
                                                                                           * __ROR4__(
                                                                                               v1447 + 1419157410,
                                                                                               14)
                                                                                           - __ROL4__(v1447, 8)) ^ v1446;
                                                                                    v1449 = __ROR4__(v1448, 10) ^ (v1432 * __ROR4__(v1448 ^ 0xAB69605E, 12)) ^ v1447;
                                                                                    v1450 = (v1449 >> 10) ^ (WORD1(v1952) * (v1449 ^ v1433)) ^ v1448;
                                                                                    v1451 = (v1433
                                                                                           * ((_DWORD)v1673
                                                                                            + __ROR4__(~v1450, 5))) ^ v1449;
                                                                                    v1452 = (v1451 - v1433) ^ 0xAB69605E ^ v1450;
                                                                                    v1453 = ((v1452 >> 2)
                                                                                           + v1432
                                                                                           * __ROL4__(v1433 ^ v1452, 2)) ^ v1451;
                                                                                    v1454 = (__ROL4__(v1453, 7)
                                                                                           + WORD1(v1952)
                                                                                           * __ROR4__(v1453 - v1427, 6)) ^ v1452;
                                                                                    v1455 = ((_DWORD)v1673
                                                                                           * (v1454 ^ v1432)
                                                                                           + __ROR4__(v1454, 9)) ^ v1453;
                                                                                    v1456 = (__ROL4__(v1455, 7)
                                                                                           + v1433
                                                                                           * __ROL4__(
                                                                                               v1455 ^ WORD1(v1952),
                                                                                               5)) ^ v1454;
                                                                                    v1457 = v1427 ^ v1456 ^ 0xAB69605E ^ v1455;
                                                                                    v1458 = (v1432
                                                                                           * (__ROR4__(v1457, 3)
                                                                                            - WORD1(v1952))) ^ v1456;
                                                                                    v1459 = ((_DWORD)v1673
                                                                                           * __ROR4__(v1458 - v1427, 1)
                                                                                           - __ROR4__(v1458, 6)) ^ v1457;
                                                                                    v1428 += 8;
                                                                                    v1460 = (__ROL4__(v1459, 14)
                                                                                           + v1433
                                                                                           * __ROL4__(
                                                                                               v1459 - 1419157410,
                                                                                               3)) ^ v1458;
                                                                                    v1461 = (v1432
                                                                                           * __ROL4__(
                                                                                               v1460 - 1419157410,
                                                                                               15)
                                                                                           - __ROR4__(v1460, 14)) ^ v1459;
                                                                                    v1462 = (v1461 >> 3) ^ (WORD1(v1952) * ((unsigned int)v1673 ^ v1461)) ^ v1460;
                                                                                    v1463 = v1674 ^ v1462;
                                                                                    v1674 = v1439;
                                                                                    v1464 = v1431 ^ __ROL4__(v1462, 2) ^ ((_DWORD)v1673 * __ROL4__(v1427 ^ v1462, 4));
                                                                                    v1431 = v1437;
                                                                                    v1465 = v1464 ^ v1461;
                                                                                    *(v1428 - 12) = v1465;
                                                                                    *(v1428 - 8) = v1463;
                                                                                    v1466 = __ROR4__(v1465, 8);
                                                                                    *(v1428 - 13) = v1466;
                                                                                    v1467 = __ROR4__(v1463, 8);
                                                                                    *(v1428 - 9) = v1467;
                                                                                    v1468 = __ROR4__(v1466, 8);
                                                                                    *(v1428 - 14) = v1468;
                                                                                    v1469 = __ROR4__(v1467, 8);
                                                                                    *(v1428 - 10) = v1469;
                                                                                    v1470 = __ROR4__(v1468, 8);
                                                                                    v1471 = __ROR4__(v1469, 8);
                                                                                    *(v1428 - 15) = v1470;
                                                                                    *(v1428 - 11) = v1471;
                                                                                    v1416 = __ROR4__(v1471, 8);
                                                                                    v1417 = __ROR4__(v1470, 8);
                                                                                    --v1429;
                                                                                  }
                                                                                  while ( v1429 );
                                                                                  v101 = v1668;
                                                                                  v1 = 0LL;
                                                                                  v1410 = (unsigned __int64)v1605;
                                                                                  v1412 = (unsigned __int16 *)v1677;
                                                                                  v1413 = 0;
                                                                                  v1408 = (unsigned __int8 *)v1636;
                                                                                }
                                                                                v1472 = 0LL;
                                                                                if ( v1410 )
                                                                                {
                                                                                  if ( v1410 >= 0x20 )
                                                                                  {
                                                                                    v1473 = 0LL;
                                                                                    v1474 = 0LL;
                                                                                    do
                                                                                    {
                                                                                      v1473 = _mm_xor_si128(
                                                                                                _mm_loadu_si128((const __m128i *)((char *)v1412 + v1472)),
                                                                                                v1473);
                                                                                      v1475 = _mm_loadu_si128((const __m128i *)((char *)v1412 + v1472 + 16));
                                                                                      v1472 += 32LL;
                                                                                      v1476 = _mm_xor_si128(
                                                                                                v1475,
                                                                                                v1474);
                                                                                      v1474 = v1476;
                                                                                    }
                                                                                    while ( v1472 < (v1410 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                                                    v1477 = _mm_xor_si128(v1476, v1473);
                                                                                    v1478 = _mm_xor_si128(
                                                                                              v1477,
                                                                                              _mm_srli_si128(v1477, 8));
                                                                                    v1479 = _mm_xor_si128(
                                                                                              v1478,
                                                                                              _mm_srli_si128(v1478, 4));
                                                                                    v1480 = _mm_xor_si128(
                                                                                              v1479,
                                                                                              _mm_srli_si128(v1479, 2));
                                                                                    v1413 = _mm_cvtsi128_si32(
                                                                                              _mm_xor_si128(
                                                                                                v1480,
                                                                                                _mm_srli_si128(v1480, 1)));
                                                                                  }
                                                                                  for ( ; v1472 < v1410; ++v1472 )
                                                                                    v1413 ^= *((_BYTE *)v1412 + v1472);
                                                                                }
                                                                                if ( v1413 == *(_QWORD *)&v1408[v1410] )
                                                                                {
                                                                                  v1226 = v1412;
                                                                                  v1661 = v1412;
                                                                                  v1223 = v1594;
                                                                                  v1234 = 0x10000000;
                                                                                  v1872 = v1410;
                                                                                  HIDWORD(v1764) = v1410;
LABEL_1860:
                                                                                  if ( v1234 < 0 )
                                                                                    goto LABEL_1829;
                                                                                  v1774[0] = 0;
                                                                                  v1873 = v1226;
                                                                                  if ( (unsigned int)v1410 < 4 )
                                                                                    goto LABEL_1866;
                                                                                  lpModuleNamek = *(_DWORD *)v1226;
                                                                                  v1484 = RtlULongLongAdd(
                                                                                            v1226,
                                                                                            4LL,
                                                                                            &v1873);
                                                                                  if ( v1484 < 0 )
                                                                                    goto LABEL_1828;
                                                                                  v1484 = RtlUIntAdd(0LL, 4LL, v1774);
                                                                                  if ( v1484 < 0 )
                                                                                    goto LABEL_1828;
                                                                                  if ( (unsigned int)(v1410 - v1774[0]) < 4 )
                                                                                  {
                                                                                    v1484 = -1073741762;
                                                                                    goto LABEL_1828;
                                                                                  }
                                                                                  v1485 = *(unsigned int *)v1873;
                                                                                  v1484 = RtlULongLongAdd(
                                                                                            v1873,
                                                                                            4LL,
                                                                                            &v1873);
                                                                                  if ( v1484 < 0 )
                                                                                    goto LABEL_1828;
                                                                                  v1484 = RtlUIntAdd(v1486, 4LL, v1774);
                                                                                  if ( v1484 < 0 )
                                                                                    goto LABEL_1828;
                                                                                  if ( (int)v1410 - v1774[0] < (unsigned int)v1485 )
                                                                                  {
                                                                                    v1484 = -1073741762;
                                                                                    goto LABEL_1828;
                                                                                  }
                                                                                  v1484 = RtlUIntAdd(
                                                                                            v1774[0],
                                                                                            (unsigned int)v1485,
                                                                                            v1774);
                                                                                  if ( v1484 < 0 )
                                                                                    goto LABEL_1828;
                                                                                  v1488 = (unsigned int)v1410;
                                                                                  v1489 = v1873;
                                                                                  if ( (char *)v1226 + v1488 < (char *)v1873 + v1485
                                                                                    || (unsigned __int64)(v1488 + (char *)v1226 - v1485 - (_BYTE *)v1873) >= 8 )
                                                                                  {
LABEL_1866:
                                                                                    v1484 = -1073741762;
                                                                                    goto LABEL_1828;
                                                                                  }
                                                                                  v1490 = 0;
                                                                                  v1491 = 0LL;
                                                                                  v1624 = 0;
                                                                                  v1484 = 0;
                                                                                  if ( v1873 )
                                                                                  {
                                                                                    v1484 = RtlULongLongAdd(
                                                                                              v1873,
                                                                                              v1485,
                                                                                              &v1874);
                                                                                    if ( v1484 < 0 )
                                                                                    {
LABEL_1898:
                                                                                      if ( v1484 >= 0
                                                                                        && v1487 != LODWORD(v1897[0]) )
                                                                                      {
                                                                                        v1484 = -1073741762;
                                                                                      }
                                                                                      goto LABEL_1827;
                                                                                    }
                                                                                    v1493 = v1874;
                                                                                    if ( (unsigned __int64)v1489 < v1874 )
                                                                                    {
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v1484 = RtlULongLongAdd(
                                                                                                  v1492,
                                                                                                  4LL,
                                                                                                  &v1875);
                                                                                        if ( v1484 < 0 )
                                                                                          break;
                                                                                        if ( v1875 > v1495 )
                                                                                          goto LABEL_1886;
                                                                                        v1496 = RtlUIntAdd(
                                                                                                  4LL,
                                                                                                  *v1494,
                                                                                                  v1775);
                                                                                        v1484 = v1496;
                                                                                        if ( v1496 >= 0 )
                                                                                          v1498 = v1775[0];
                                                                                        v1774[1] = v1498;
                                                                                        if ( v1496 < 0 )
                                                                                          break;
                                                                                        v1484 = RtlULongLongAdd(
                                                                                                  v1497,
                                                                                                  v1498,
                                                                                                  &v1876);
                                                                                        if ( v1484 < 0 )
                                                                                          break;
                                                                                        v1492 = v1876;
                                                                                        if ( v1876 > v1493 )
                                                                                        {
LABEL_1886:
                                                                                          v1226 = v1661;
                                                                                          v1484 = -1073741811;
                                                                                          goto LABEL_1827;
                                                                                        }
                                                                                        v1490 = ++v1624;
                                                                                        if ( v1876 >= v1493 )
                                                                                        {
                                                                                          v1487 = lpModuleNamek;
                                                                                          goto LABEL_1888;
                                                                                        }
                                                                                      }
                                                                                      v1487 = lpModuleNamek;
                                                                                      v1226 = v1661;
                                                                                      goto LABEL_1898;
                                                                                    }
                                                                                    v1490 = 0;
LABEL_1888:
                                                                                    v70 = v1492 == v1493;
                                                                                    v1226 = v1661;
                                                                                    if ( !v70 )
                                                                                    {
                                                                                      v1484 = -1073741811;
LABEL_1827:
                                                                                      v1223 = v1594;
LABEL_1828:
                                                                                      v1234 = v1484 | 0x10000000;
                                                                                      goto LABEL_1829;
                                                                                    }
                                                                                  }
                                                                                  if ( (_DWORD)v1485 )
                                                                                  {
                                                                                    v1499 = GetProcessHeap();
                                                                                    v1500 = HeapAlloc(v1499, 8u, v1485);
                                                                                    v1487 = lpModuleNamek;
                                                                                    v1491 = v1500;
                                                                                    v1226 = v1661;
                                                                                    if ( !v1500 )
                                                                                    {
                                                                                      v1484 = -1073741801;
                                                                                      goto LABEL_1898;
                                                                                    }
                                                                                    v1490 = v1624;
                                                                                    v1484 = 0;
                                                                                  }
                                                                                  if ( v1489 )
                                                                                  {
                                                                                    memcpy_0(v1491, v1489, v1485);
                                                                                    v1490 = v1624;
                                                                                    v1487 = lpModuleNamek;
                                                                                    v1226 = v1661;
                                                                                  }
                                                                                  v1897[1] = v1491;
                                                                                  LODWORD(v1897[0]) = v1490;
                                                                                  goto LABEL_1898;
                                                                                }
                                                                                v1481 = GetProcessHeap();
                                                                                HeapFree(v1481, 0, v1412);
                                                                              }
                                                                              v1223 = v1594;
                                                                              v1234 = -805306367;
                                                                              v1482 = v1871;
                                                                              if ( v1871 )
                                                                              {
                                                                                v1483 = GetProcessHeap();
                                                                                HeapFree(v1483, 0, v1482);
                                                                              }
                                                                              v1226 = 0LL;
                                                                              LODWORD(v1410) = HIDWORD(v1764);
                                                                              goto LABEL_1860;
                                                                            }
LABEL_1756:
                                                                            v1345 = v1671;
                                                                            v1226 = 0LL;
                                                                            goto LABEL_1903;
                                                                          }
                                                                          v1380 = (unsigned int *)((char *)v1378 + v1377);
                                                                          if ( (unsigned int *)((char *)v1378 + v1377) < v1378
                                                                            || (v1381 = v1377 + v1379,
                                                                                (unsigned int)v1377 + v1379 < v1379) )
                                                                          {
LABEL_1811:
                                                                            v1371 = -1073741675;
                                                                            goto LABEL_1815;
                                                                          }
                                                                          if ( v1369 - v1381 < 4 )
                                                                          {
                                                                            v1371 = -1073741762;
                                                                            goto LABEL_1815;
                                                                          }
                                                                          v1382 = *v1380;
                                                                          v1677 = v1380 + 1;
                                                                          if ( v1380 + 1 >= v1380 )
                                                                          {
                                                                            v1383 = v1381 + 4;
                                                                            if ( v1381 + 4 >= v1381 )
                                                                            {
                                                                              if ( v1369 - v1383 < (unsigned int)v1382 )
                                                                              {
LABEL_1813:
                                                                                v1371 = -1073741762;
                                                                                goto LABEL_1814;
                                                                              }
                                                                              if ( v1383 + (unsigned int)v1382 >= v1383 )
                                                                              {
                                                                                if ( v1369 == v1383 + (_DWORD)v1382
                                                                                  && (unsigned int)(v1377 + v1382 + v1374)
                                                                                   + 12LL == v1369 )
                                                                                {
                                                                                  v1384 = GetProcessHeap();
                                                                                  v1385 = HeapAlloc(v1384, 8u, 0x30uLL);
                                                                                  if ( !v1385 )
                                                                                  {
                                                                                    v1371 = -1073741801;
LABEL_1800:
                                                                                    if ( v1371 >= 0 )
                                                                                    {
                                                                                      v1222 = (_QWORD *)dwBytes;
                                                                                      v1223 = v1370;
                                                                                      v1594 = v1370;
                                                                                      goto LABEL_1816;
                                                                                    }
                                                                                    if ( v1370 )
                                                                                    {
                                                                                      v1401 = (void *)*((_QWORD *)v1370 + 1);
                                                                                      if ( v1401 )
                                                                                      {
                                                                                        v1402 = GetProcessHeap();
                                                                                        HeapFree(v1402, 0, v1401);
                                                                                        *((_QWORD *)v1370 + 1) = 0LL;
                                                                                      }
                                                                                      v1403 = (void *)*((_QWORD *)v1370 + 3);
                                                                                      if ( v1403 )
                                                                                      {
                                                                                        v1404 = GetProcessHeap();
                                                                                        HeapFree(v1404, 0, v1403);
                                                                                        *((_QWORD *)v1370 + 3) = 0LL;
                                                                                      }
                                                                                      v1405 = (void *)*((_QWORD *)v1370 + 5);
                                                                                      if ( v1405 )
                                                                                      {
                                                                                        v1406 = GetProcessHeap();
                                                                                        HeapFree(v1406, 0, v1405);
                                                                                        *((_QWORD *)v1370 + 5) = 0LL;
                                                                                      }
                                                                                      v1407 = GetProcessHeap();
                                                                                      HeapFree(v1407, 0, v1370);
                                                                                    }
                                                                                    goto LABEL_1814;
                                                                                  }
                                                                                  if ( dwBytes == -4LL )
                                                                                  {
                                                                                    *(_DWORD *)v1385 = 0;
                                                                                    v1385[1] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v1385 = lpModuleNamej;
                                                                                    v1386 = GetProcessHeap();
                                                                                    v1387 = HeapAlloc(v1386, 8u, v1635);
                                                                                    if ( !v1387 )
                                                                                      goto LABEL_1791;
                                                                                    v1388 = (const void *)(dwBytes + 4);
                                                                                    v1385[1] = v1387;
                                                                                    memcpy_0(v1387, v1388, v1635);
                                                                                  }
                                                                                  if ( v1604 == (LPCWSTR)-4LL )
                                                                                  {
                                                                                    *((_DWORD *)v1385 + 4) = 0;
                                                                                    v1385[3] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v1385 + 4) = v1377;
                                                                                    v1389 = GetProcessHeap();
                                                                                    v1390 = HeapAlloc(v1389, 8u, v1377);
                                                                                    if ( !v1390 )
                                                                                      goto LABEL_1791;
                                                                                    v1385[3] = v1390;
                                                                                    memcpy_0(v1390, v1604 + 2, v1377);
                                                                                  }
                                                                                  v1391 = v1677;
                                                                                  if ( !v1677 )
                                                                                  {
                                                                                    *((_DWORD *)v1385 + 8) = 0;
                                                                                    v1385[5] = 0LL;
                                                                                    goto LABEL_1799;
                                                                                  }
                                                                                  *((_DWORD *)v1385 + 8) = v1382;
                                                                                  v1392 = GetProcessHeap();
                                                                                  v1393 = HeapAlloc(v1392, 8u, v1382);
                                                                                  if ( v1393 )
                                                                                  {
                                                                                    v1385[5] = v1393;
                                                                                    memcpy_0(v1393, v1391, v1382);
LABEL_1799:
                                                                                    v1370 = (unsigned __int16 *)v1385;
                                                                                    v1371 = 0;
                                                                                    goto LABEL_1800;
                                                                                  }
LABEL_1791:
                                                                                  v1394 = (void *)v1385[1];
                                                                                  if ( v1394 )
                                                                                  {
                                                                                    v1395 = GetProcessHeap();
                                                                                    HeapFree(v1395, 0, v1394);
                                                                                    v1385[1] = 0LL;
                                                                                  }
                                                                                  v1396 = (void *)v1385[3];
                                                                                  if ( v1396 )
                                                                                  {
                                                                                    v1397 = GetProcessHeap();
                                                                                    HeapFree(v1397, 0, v1396);
                                                                                    v1385[3] = 0LL;
                                                                                  }
                                                                                  v1398 = (void *)v1385[5];
                                                                                  if ( v1398 )
                                                                                  {
                                                                                    v1399 = GetProcessHeap();
                                                                                    HeapFree(v1399, 0, v1398);
                                                                                    v1385[5] = 0LL;
                                                                                  }
                                                                                  v1400 = GetProcessHeap();
                                                                                  HeapFree(v1400, 0, v1385);
                                                                                  v1371 = -1073741801;
                                                                                  goto LABEL_1800;
                                                                                }
                                                                                goto LABEL_1813;
                                                                              }
                                                                            }
                                                                          }
                                                                          v1371 = -1073741675;
LABEL_1814:
                                                                          v1222 = (_QWORD *)dwBytes;
                                                                          goto LABEL_1815;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1368 = GetLastError();
                                                                        v1234 = v1368;
                                                                        if ( v1368 <= 0 )
                                                                          goto LABEL_1743;
                                                                      }
                                                                      v1234 = (unsigned __int16)v1368 | 0x80070000;
                                                                      goto LABEL_1743;
                                                                    }
LABEL_1731:
                                                                    v1345 = v1671;
                                                                    v1226 = 0LL;
                                                                    v1222 = 0LL;
                                                                    goto LABEL_1903;
                                                                  }
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1234 = -1073741811;
                                                              }
                                                            }
                                                            v1223 = 0LL;
                                                            goto LABEL_1708;
                                                          }
                                                          v1222 = 0LL;
LABEL_1903:
                                                          v1501 = (void *)v1670;
                                                          if ( v1670 )
                                                          {
                                                            v1502 = GetProcessHeap();
                                                            HeapFree(v1502, 0, v1501);
                                                            v1226 = v1661;
                                                            v1345 = v1671;
                                                          }
                                                          v1503 = v1856;
                                                          if ( v1856 )
                                                          {
                                                            v1504 = (void *)*((_QWORD *)v1856 + 1);
                                                            if ( v1504 )
                                                            {
                                                              v1505 = GetProcessHeap();
                                                              HeapFree(v1505, 0, v1504);
                                                              v1503[1] = 0LL;
                                                            }
                                                            v1506 = (void *)v1503[3];
                                                            if ( v1506 )
                                                            {
                                                              v1507 = GetProcessHeap();
                                                              HeapFree(v1507, 0, v1506);
                                                              v1503[3] = 0LL;
                                                            }
                                                            v1508 = (void *)v1503[5];
                                                            if ( v1508 )
                                                            {
                                                              v1509 = GetProcessHeap();
                                                              HeapFree(v1509, 0, v1508);
                                                              v1503[5] = 0LL;
                                                            }
                                                            v1510 = GetProcessHeap();
                                                            HeapFree(v1510, 0, v1503);
                                                            v1226 = v1661;
                                                            v1345 = v1671;
                                                            v1856 = 0LL;
                                                          }
                                                          if ( v1345 )
                                                          {
                                                            v1511 = GetProcessHeap();
                                                            HeapFree(v1511, 0, v1671);
                                                            v1226 = v1661;
                                                          }
                                                          if ( v1222 )
                                                          {
                                                            v1512 = GetProcessHeap();
                                                            HeapFree(v1512, 0, v1222);
                                                            v1226 = v1661;
                                                          }
                                                          if ( v1223 )
                                                          {
                                                            v1513 = (void *)*((_QWORD *)v1223 + 1);
                                                            if ( v1513 )
                                                            {
                                                              v1514 = GetProcessHeap();
                                                              HeapFree(v1514, 0, v1513);
                                                              *((_QWORD *)v1223 + 1) = 0LL;
                                                            }
                                                            v1515 = (void *)*((_QWORD *)v1223 + 3);
                                                            if ( v1515 )
                                                            {
                                                              v1516 = GetProcessHeap();
                                                              HeapFree(v1516, 0, v1515);
                                                              *((_QWORD *)v1223 + 3) = 0LL;
                                                            }
                                                            v1517 = (void *)*((_QWORD *)v1223 + 5);
                                                            if ( v1517 )
                                                            {
                                                              v1518 = GetProcessHeap();
                                                              HeapFree(v1518, 0, v1517);
                                                              *((_QWORD *)v1223 + 5) = 0LL;
                                                            }
                                                            v1519 = GetProcessHeap();
                                                            HeapFree(v1519, 0, v1223);
                                                            v1226 = v1661;
                                                          }
                                                          if ( v1226 )
                                                          {
                                                            v1520 = GetProcessHeap();
                                                            HeapFree(v1520, 0, v1661);
                                                          }
                                                          if ( v1234 >= 0 )
                                                          {
                                                            if ( LODWORD(v1897[0]) )
                                                            {
                                                              v1521 = (unsigned int *)v1897[1];
                                                              if ( v1897[1] )
                                                              {
                                                                v6 = 4LL;
                                                                v1877[0] = v1897[1];
                                                                if ( (int)RtlULongLongAdd(v1897[1], 4LL, v1877) >= 0 )
                                                                {
                                                                  v1524 = (int *)v1877[0];
                                                                  v1775[1] = v1522;
                                                                  if ( !v1522 )
                                                                    v1524 = 0LL;
                                                                  v1877[0] = v1524;
                                                                  v1877[1] = v1524;
                                                                  if ( v1522 == 4 )
                                                                  {
                                                                    v1776 = *v1524;
                                                                    if ( v1776 >= 0 && v1523 > 1 )
                                                                    {
                                                                      for ( jj = v1521;
                                                                            (int)RtlULongLongAdd(v1521, 4LL, &jj) >= 0
                                                                         && (int)RtlULongLongAdd(jj, *v1521, &jj) >= 0;
                                                                            v1521 = jj )
                                                                      {
                                                                        if ( v1525 != -1 )
                                                                        {
                                                                          v1526 = *jj;
                                                                          if ( (int)RtlULongLongAdd(jj, 4LL, &jj) >= 0 )
                                                                          {
                                                                            v1527 = jj;
                                                                            v1777 = v1526;
                                                                            if ( !v1526 )
                                                                              v1527 = 0LL;
                                                                            jj = v1527;
                                                                            v1810 = v1527;
                                                                            if ( v1526 == 8 )
                                                                              v1814[1] = *(_QWORD *)v1527;
                                                                          }
                                                                          goto LABEL_764;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                                goto LABEL_764;
                                                              }
                                                            }
                                                          }
                                                          goto LABEL_1947;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v1346 = GetProcessHeap();
                                              HeapFree(v1346, 0, v1341);
                                            }
                                            else
                                            {
                                              v1336 = -1073741801;
                                            }
                                            v1337 = lpModuleNamei;
                                            v1226 = 0LL;
                                            v1223 = 0LL;
                                          }
                                          v1344 = 0;
                                          v1345 = 0LL;
                                          goto LABEL_1684;
                                        }
                                        v1222 = 0LL;
LABEL_1902:
                                        v1345 = 0LL;
                                        goto LABEL_1903;
                                      }
                                      v1237 = v1225;
                                      v1634 = v1225;
                                      if ( v1225 )
                                      {
                                        v1603 = (LPCWSTR)WlSecureDesktop_midl_user_allocate(v1225 + 8LL);
                                        v1238 = (WCHAR *)v1603;
                                        if ( v1603 )
                                        {
                                          v1239 = 0;
                                          v1240 = 0LL;
                                          v1622 = 0;
                                          if ( v1237 )
                                          {
                                            if ( v1237 >= 0x20 )
                                            {
                                              v1241 = 0LL;
                                              v1242 = 0LL;
                                              do
                                              {
                                                v1241 = _mm_xor_si128(
                                                          _mm_loadu_si128((const __m128i *)&v1235[v1240]),
                                                          v1241);
                                                v1243 = _mm_loadu_si128((const __m128i *)&v1235[v1240 + 16]);
                                                v1240 += 32LL;
                                                v1244 = _mm_xor_si128(v1243, v1242);
                                                v1242 = v1244;
                                              }
                                              while ( v1240 < (v1237 & 0xFFFFFFE0) );
                                              v1238 = (WCHAR *)v1603;
                                              v1245 = _mm_xor_si128(v1241, v1244);
                                              v1246 = _mm_xor_si128(v1245, _mm_srli_si128(v1245, 8));
                                              v1247 = _mm_xor_si128(v1246, _mm_srli_si128(v1246, 4));
                                              v1248 = _mm_xor_si128(v1247, _mm_srli_si128(v1247, 2));
                                              v1239 = _mm_cvtsi128_si32(_mm_xor_si128(v1248, _mm_srli_si128(v1248, 1)));
                                              v1622 = v1239;
                                            }
                                            if ( v1240 < v1237 )
                                            {
                                              do
                                                v1239 ^= v1235[v1240++];
                                              while ( v1240 < v1237 );
                                              v1622 = v1239;
                                            }
                                          }
                                          v1951 = 0xC81ECB17B1B54A58uLL;
                                          LODWORD(v1673) = 0;
                                          v1249 = v1238;
                                          v1580 = 0;
                                          v1250 = 0;
                                          v1251 = -1;
                                          v1252 = v1237 & 7;
                                          if ( (v1237 & 7) != 0 )
                                          {
                                            LODWORD(v1673) = 0;
                                            v1580 = 0;
                                            v1253 = 0;
                                            v1254 = 0;
                                            v1255 = 56;
                                            do
                                            {
                                              v1256 = *v1235++;
                                              if ( v1254 >= 4 )
                                              {
                                                v1257 = v1580;
                                                v1253 |= v1256 << v1255;
                                              }
                                              else
                                              {
                                                v1257 = (v1256 << (v1255 - 32)) | v1580;
                                                v1580 = v1257;
                                              }
                                              ++v1254;
                                              v1255 -= 8;
                                            }
                                            while ( v1254 < (int)v1252 );
                                            LODWORD(v1673) = v1253;
                                            v1250 = v1257 ^ 0xB17A307A;
                                            v1258 = v1253 ^ 0x42F6B18D;
                                            v1259 = v1257 ^ 0xB17A307A;
                                            v1260 = v1253 ^ 0x42F6B18D;
                                            v1261 = 0;
                                            if ( (v1237 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v1677 = v1249 + 1;
                                                if ( v1261 >= 4 )
                                                {
                                                  v1260 = __ROL4__(v1260, 8);
                                                  v1262 = v1260;
                                                }
                                                else
                                                {
                                                  v1259 = __ROL4__(v1259, 8);
                                                  v1262 = v1259;
                                                }
                                                *v1249 = v1262;
                                                ++v1261;
                                                v1249 = v1677;
                                              }
                                              while ( v1261 < (int)v1252 );
                                            }
                                            if ( v1252 <= 4 )
                                            {
                                              v1251 = 0;
                                              if ( v1252 < 4 )
                                                v1250 = v1250 >> (8 * (4 - v1252)) << (8 * (4 - v1252));
                                            }
                                            else
                                            {
                                              v1251 = v1258 >> (8 * (8 - v1252)) << (8 * (8 - v1252));
                                            }
                                            v1238 = (WCHAR *)v1603;
                                          }
                                          v1263 = v1237 >> 3;
                                          if ( v1237 >> 3 )
                                          {
                                            v1264 = HIDWORD(v1951);
                                            v1265 = v1249 + 7;
                                            v1266 = (int)v1673;
                                            v1267 = v1235 + 2;
                                            v1268 = v1580;
                                            v1269 = HIWORD(HIDWORD(v1951));
                                            v1538 = WORD1(v1951);
                                            v1270 = WORD2(v1951);
                                            do
                                            {
                                              v1271 = *(v1267 - 1);
                                              v1272 = *(v1267 - 2);
                                              v1273 = v1267[2];
                                              v1267 += 8;
                                              v1274 = *(v1267 - 7) | ((*(v1267 - 8) | ((v1271 | (v1272 << 8)) << 8)) << 8);
                                              v1275 = *(v1267 - 3) | ((*(v1267 - 4) | ((*(v1267 - 5) | (v1273 << 8)) << 8)) << 8);
                                              v1276 = v1275 ^ v1251;
                                              v1277 = v1274 ^ v1264 ^ (v1276 - 19032) ^ v1250;
                                              v1278 = (__ROR4__(v1277, 7) + WORD1(v1951) * __ROR4__(v1277 ^ v1264, 15)) ^ v1276;
                                              v1279 = (v1270 * __ROR4__(v1278 - 1313519016, 9) - __ROR4__(v1278, 10)) ^ v1277;
                                              v1280 = (__ROL4__(v1279, 5) + v1269 * __ROL4__(v1279 ^ v1270, 4)) ^ v1278;
                                              v1281 = (HIDWORD(v1951) - (v1280 ^ 0xB1B54A58)) ^ v1279;
                                              v1282 = (WORD1(v1951) * (v1281 - 19032) - (v1281 >> 6)) ^ v1280;
                                              v1283 = (19032 * (v1270 ^ __ROR4__(v1282, 15))) ^ v1281;
                                              v1284 = (v1270 * (v1269 + __ROR4__(~v1283, 3))) ^ v1282;
                                              v1285 = (v1284 - HIDWORD(v1951) - 19032) ^ v1283;
                                              v1286 = (v1538 * (v1269 ^ v1285)) ^ __ROR4__(v1285, 10) ^ v1284;
                                              v1287 = __ROR4__(v1286, 3) ^ (v1270 * __ROL4__(v1286 ^ 0x4A58, 6)) ^ v1285;
                                              v1288 = (19032 * (__ROR4__(v1287, 15) - v1269)) ^ v1286;
                                              v1289 = (v1288 >> 15) ^ (19032 * __ROL4__(v1288 - v1270, 3)) ^ (v1288 >> 1) ^ (19032 * (v1269 ^ v1288)) ^ v1287;
                                              v1290 = (WORD1(v1951) * (v1289 - v1270) - (v1289 >> 13)) ^ v1288;
                                              v1291 = __ROR4__(v1290, 11) ^ (v1270 * __ROR4__(-1313519016 - v1290, 9)) ^ v1289;
                                              v1292 = (v1291 + 1313519016 - v1269) ^ v1290;
                                              v1293 = (19032 * (v1292 ^ WORD1(v1951)) - __ROR4__(v1292, 7)) ^ v1291;
                                              v1294 = (WORD1(v1951) * __ROL4__(v1269 ^ v1293, 4) - __ROR4__(v1293, 16)) ^ v1292;
                                              v1295 = (__ROR4__(v1294, 4) + v1270 * __ROR4__(-1313519016 - v1294, 10)) ^ v1293;
                                              v1265 += 8;
                                              v1296 = __ROR4__(v1295, 9) ^ (v1269 * __ROR4__(v1295 + 1313519016, 4)) ^ v1294;
                                              v1297 = (19032 * __ROL4__(v1296 ^ HIDWORD(v1951), 8) - __ROL4__(v1296, 2)) ^ v1295;
                                              v1298 = (WORD1(v1951) * __ROR4__(HIDWORD(v1951) - v1297, 11)
                                                     - __ROR4__(v1297, 12)) ^ v1296;
                                              v1299 = (v1298 >> 8) ^ (v1270 * (WORD1(v1951) ^ v1298)) ^ v1297;
                                              v1264 = HIDWORD(v1951);
                                              v1300 = v1299 ^ v1298 ^ 0xB1B54A58;
                                              v1301 = v1268 ^ v1299;
                                              *(v1265 - 12) = v1301;
                                              v1302 = v1266 ^ v1264 ^ v1300;
                                              v1303 = __ROR4__(v1301, 8);
                                              *(v1265 - 8) = v1302;
                                              v1268 = v1274;
                                              *(v1265 - 13) = v1303;
                                              v1266 = v1275;
                                              v1304 = __ROR4__(v1302, 8);
                                              *(v1265 - 9) = v1304;
                                              v1305 = __ROR4__(v1303, 8);
                                              *(v1265 - 14) = v1305;
                                              v1306 = __ROR4__(v1304, 8);
                                              *(v1265 - 10) = v1306;
                                              v1307 = __ROR4__(v1305, 8);
                                              v1308 = __ROR4__(v1306, 8);
                                              *(v1265 - 15) = v1307;
                                              *(v1265 - 11) = v1308;
                                              v1251 = __ROR4__(v1308, 8);
                                              v1250 = __ROR4__(v1307, 8);
                                              --v1263;
                                            }
                                            while ( v1263 );
                                            v101 = v1668;
                                            v1 = 0LL;
                                            v1237 = v1634;
                                            v1222 = 0LL;
                                            v1238 = (WCHAR *)v1603;
                                          }
                                          v1309 = v1237 + 8;
                                          *(_QWORD *)((char *)v1238 + v1237) = v1622;
                                          v1861 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                          v1863 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                          v1859 = v1238;
                                          v1860 = v1237 + 8;
                                          v1862 = 8LL;
                                          v1864 = 160LL;
                                          v1310 = GetProcessHeap();
                                          v1311 = HeapAlloc(v1310, 8u, 0x30uLL);
                                          v1312 = v1311;
                                          if ( v1311 )
                                          {
                                            *v1311 = v1309;
                                            v1313 = GetProcessHeap();
                                            v1314 = HeapAlloc(v1313, 8u, v1309);
                                            if ( v1314 )
                                            {
                                              *((_QWORD *)v1312 + 1) = v1314;
                                              memcpy_0(v1314, v1603, v1309);
                                              v1312[4] = 160;
                                              v1315 = GetProcessHeap();
                                              v1316 = HeapAlloc(v1315, 8u, 0xA0uLL);
                                              if ( v1316 )
                                              {
                                                *((_QWORD *)v1312 + 3) = v1316;
                                                *v1316 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                v1316[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 1);
                                                v1316[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 2);
                                                v1316[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 3);
                                                v1316[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 4);
                                                v1316[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 5);
                                                v1316[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 6);
                                                v1316[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 7);
                                                v1316[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 8);
                                                v1316[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
                                                           + 9);
                                                v1312[8] = 8;
                                                v1317 = GetProcessHeap();
                                                v1318 = HeapAlloc(v1317, 8u, 8uLL);
                                                if ( v1318 )
                                                {
                                                  *((_QWORD *)v1312 + 5) = v1318;
                                                  v1236 = 0;
                                                  v1222 = v1312;
                                                  *v1318 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                  goto LABEL_1647;
                                                }
                                              }
                                            }
                                            v1319 = (void *)*((_QWORD *)v1312 + 1);
                                            if ( v1319 )
                                            {
                                              v1320 = GetProcessHeap();
                                              HeapFree(v1320, 0, v1319);
                                              *((_QWORD *)v1312 + 1) = 0LL;
                                            }
                                            v1321 = (void *)*((_QWORD *)v1312 + 3);
                                            if ( v1321 )
                                            {
                                              v1322 = GetProcessHeap();
                                              HeapFree(v1322, 0, v1321);
                                              *((_QWORD *)v1312 + 3) = 0LL;
                                            }
                                            v1323 = (void *)*((_QWORD *)v1312 + 5);
                                            if ( v1323 )
                                            {
                                              v1324 = GetProcessHeap();
                                              HeapFree(v1324, 0, v1323);
                                              *((_QWORD *)v1312 + 5) = 0LL;
                                            }
                                            v1325 = GetProcessHeap();
                                            HeapFree(v1325, 0, v1312);
                                          }
                                          v1236 = -1073741801;
LABEL_1647:
                                          v1226 = 0LL;
                                          if ( v1236 >= 0 )
                                          {
                                            v1856 = v1222;
                                            v1222 = 0LL;
                                          }
                                          goto LABEL_1651;
                                        }
                                        v1226 = 0LL;
                                      }
                                      v1236 = -1073741823;
LABEL_1651:
                                      v1326 = v1859;
                                      if ( v1859 )
                                      {
                                        v1327 = GetProcessHeap();
                                        HeapFree(v1327, 0, v1326);
                                        v1226 = 0LL;
                                        v1859 = 0LL;
                                      }
                                      if ( v1222 )
                                      {
                                        v1328 = (void *)v1222[1];
                                        if ( v1328 )
                                        {
                                          v1329 = GetProcessHeap();
                                          HeapFree(v1329, 0, v1328);
                                          v1222[1] = 0LL;
                                        }
                                        v1330 = (void *)v1222[3];
                                        if ( v1330 )
                                        {
                                          v1331 = GetProcessHeap();
                                          HeapFree(v1331, 0, v1330);
                                          v1222[3] = 0LL;
                                        }
                                        v1332 = (void *)v1222[5];
                                        if ( v1332 )
                                        {
                                          v1333 = GetProcessHeap();
                                          HeapFree(v1333, 0, v1332);
                                          v1222[5] = 0LL;
                                        }
                                        v1334 = GetProcessHeap();
                                        HeapFree(v1334, 0, v1222);
                                        v1226 = 0LL;
                                      }
                                      v1223 = 0LL;
                                      goto LABEL_1662;
                                    }
                                    v1227 = (v1765 + 7) & 0xFFFFFFF8;
                                    if ( v1227 < v1765 )
                                    {
                                      v1224 = -1073741675;
                                      goto LABEL_1601;
                                    }
                                    v1765 = (v1765 + 7) & 0xFFFFFFF8;
                                    v1228 = v1227;
                                    v1229 = GetProcessHeap();
                                    v1230 = HeapAlloc(v1229, 8u, v1228);
                                    if ( v1230 )
                                    {
                                      v1858 = v1230;
                                      *v1230 = v1893;
                                      v1224 = RtlULongLongAdd(v1230, 4LL, &v1858);
                                      if ( v1224 >= 0 )
                                      {
                                        v1232 = v1858;
                                        *(_DWORD *)v1858 = HIDWORD(v1893);
                                        v1224 = RtlULongLongAdd(v1232, v1231, &v1858);
                                        if ( v1224 >= 0 )
                                        {
                                          *(_QWORD *)((char *)v1230 + v1765 - 8) = v1857;
                                          memcpy_0(v1858, v1894, HIDWORD(v1893));
                                          v1225 = v1765;
                                          v1670 = (SIZE_T)v1230;
LABEL_1600:
                                          v1223 = 0LL;
                                          v1226 = 0LL;
                                          goto LABEL_1601;
                                        }
                                      }
                                      v1233 = GetProcessHeap();
                                      HeapFree(v1233, 0, v1230);
                                    }
                                    else
                                    {
                                      v1224 = -1073741801;
                                    }
                                    v1225 = 0;
                                    goto LABEL_1600;
                                  }
                                  v1215 = (unsigned int *)v1894;
                                  v1855 = (unsigned int *)v1894;
                                  if ( v1214 )
                                  {
                                    while ( (int)RtlUIntAdd((unsigned int)v6, *v1215, &v1760) >= 0 )
                                    {
                                      v1759 = v1760;
                                      if ( (int)RtlULongLongAdd(v1216, v1760, &v1855) < 0 )
                                        break;
                                      v1215 = v1855;
                                      if ( v1217 + 1 >= v1214 )
                                        goto LABEL_1583;
                                    }
                                    goto LABEL_764;
                                  }
LABEL_1583:
                                  if ( (int)RtlULongLongAdd(v1215, v6, &v1881) >= 0
                                    && v1218 + 3 <= (_DWORD *)((char *)v1894 + HIDWORD(v1893)) )
                                  {
                                    v1219 = v1881;
                                    *v1218 = 8;
                                    *v1219 = v1854;
                                    goto LABEL_1586;
                                  }
LABEL_764:
                                  v563 = v1894;
                                  v1893 = 0LL;
                                  if ( v1894 )
                                  {
                                    v564 = GetProcessHeap();
                                    HeapFree(v564, 0, v563);
                                    v1894 = 0LL;
                                  }
                                  v565 = v1897[1];
                                  v1897[0] = 0LL;
                                  if ( v1897[1] )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v565);
                                    v1897[1] = 0LL;
                                  }
                                  v567 = v1669;
                                  if ( v1669 )
                                  {
                                    v568 = GetProcessHeap();
                                    HeapFree(v568, 0, v567);
                                  }
                                  v569 = v1676;
                                  if ( v1676 )
                                  {
                                    v570 = GetProcessHeap();
                                    HeapFree(v570, 0, v569);
                                  }
                                  goto LABEL_772;
                                }
                                v1208 = (unsigned int *)v1894;
                                v1853 = (unsigned int *)v1894;
                                if ( !v1207 )
                                {
LABEL_1572:
                                  if ( (int)RtlULongLongAdd(v1208, v560, &v1882) < 0
                                    || v1211 + 3 > (_DWORD *)((char *)v1894 + HIDWORD(v1893)) )
                                  {
                                    goto LABEL_763;
                                  }
                                  v1212 = v1882;
                                  *v1211 = 8;
                                  v1213 = *v554;
                                  v6 = v560;
                                  *v1212 = v1213;
                                  goto LABEL_1575;
                                }
                                while ( (int)RtlUIntAdd((unsigned int)v560, *v1208, &v1757) >= 0 )
                                {
                                  v1756 = v1757;
                                  if ( (int)RtlULongLongAdd(v1209, v1757, &v1853) < 0 )
                                    goto LABEL_763;
                                  v1208 = v1853;
                                  if ( v1210 + 1 >= v1207 )
                                    goto LABEL_1572;
                                }
LABEL_1592:
                                v6 = v555;
                                goto LABEL_764;
                              }
                            }
LABEL_1947:
                            v6 = 4LL;
                            goto LABEL_764;
                          }
LABEL_772:
                          v571 = v1680;
                          v1778 = v1681;
                          v1781 = (int *)v1606;
                          v1677 = 0LL;
                          goto LABEL_1952;
                        }
                        v977 = v1886;
                        v1839 = v1886;
                        memset_0(v1910, 0, 0x68uLL);
                        v978 = 1;
                        v979 = v1670;
                        v980 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C2050[0])(v1670, 7LL);
                        if ( !v980
                          || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                                v980,
                                104LL,
                                v1910)
                          || v1913 != 32
                          || !v1914
                          || v1911 <= 0
                          || v1912 <= 0 )
                        {
                          v978 = 0;
                        }
                        v1744 = v978;
                        if ( v978 || v1577 == 1 )
                        {
                          off_1400C2150((WARBIRD_DELAY_LOAD *)&v1944, (HDC)v977, HIDWORD(v1839));
                          off_1400C2150((WARBIRD_DELAY_LOAD *)&v1945, (HDC)v977, HIDWORD(v1839));
                          v981 = v1577;
                          if ( v1577 == 1 )
                          {
                            v983 = 11691808LL;
                            if ( v1936 )
                              v983 = 0LL;
                            LODWORD(v984) = off_1400C2028((WARBIRD_DELAY_LOAD *)v983, v982);
                            dwBytes = v984;
                          }
                        }
                        else
                        {
                          v981 = v1577;
                        }
                        v1642 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C2080)(v979, 1LL);
                        v985 = 2064;
                        if ( v1935 )
                          v985 = 133138;
                        v1556 = v985;
                        if ( v1744 )
                        {
                          v986 = v1937;
                          v1533 = v1936;
                          v1589 = v1940;
                          v1653 = (unsigned __int16 *)v1937;
                          memset_0(v1915, 0, 0x68uLL);
                          memset_0(v1918, 0, 0x68uLL);
                          v1627 = 0LL;
                          v1543 = 0LL;
                          v1975 = 0LL;
                          v1976 = 0;
                          v1973 = 0LL;
                          v1974 = 0LL;
                          v1960 = 0LL;
                          if ( !v986 )
                            goto LABEL_1434;
                          v987 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C2050[0])(v979, 7LL);
                          if ( !v987 )
                            goto LABEL_1371;
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                                 v987,
                                 104LL,
                                 v1915) )
                          {
                            v1627 = v1917;
                            v1543 = v1916;
                          }
                          v988 = ((__int64 (__fastcall *)(SIZE_T))off_1400C2010[0])(v979);
                          v989 = (WARBIRD_DELAY_LOAD *)v988;
                          if ( !v988 )
                            goto LABEL_1371;
                          DWORD1(v1973) = DWORD2(v1944) - v1944;
                          DWORD2(v1973) = DWORD1(v1944) - HIDWORD(v1944);
                          v990 = 0;
                          v1840 = 0LL;
                          v1974 = 0LL;
                          v1975 = 0LL;
                          v1976 = 0;
                          LODWORD(v1973) = 40;
                          HIDWORD(v1973) = 2097153;
                          v1599 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C2018[0])(
                                             v988,
                                             &v1973,
                                             0LL,
                                             &v1840,
                                             0LL,
                                             0);
                          if ( v1599 )
                          {
                            v992 = ((__int64 (__fastcall *)(LPCWSTR, __int64, _BYTE *))off_1400C2068[0])(
                                     v1599,
                                     104LL,
                                     v1918);
                            v993 = 0LL;
                            if ( v992 )
                              v993 = v1919;
                            DWORD2(v1960) = DWORD2(v1944) - v1944;
                            HIDWORD(v1960) = HIDWORD(v1944) - DWORD1(v1944);
                            v1612 = v993;
                            off_1400C2078(v989, (int)v1599);
                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400C2080)(v989, 1LL);
                            v1590 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400C2078)(
                                                          v989,
                                                          v1589);
                            v994 = ((__int64 (__fastcall *)(_QWORD))off_1400C2070[0])(0LL);
                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1400C20E8[0])(
                              v989,
                              &v1960,
                              v994);
                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                              v989,
                              v1653,
                              0xFFFFFFFFLL,
                              &v1960,
                              v1556,
                              0LL);
                            if ( v1577 == 1 )
                            {
                              if ( v1533 )
                                v1534 = ((__int64 (__fastcall *)(__int64))off_1400C2118[0])(8LL);
                              else
                                v1534 = 0xFFFFFF;
                            }
                            else
                            {
                              v1534 = -5723992;
                            }
                            v995 = 0;
                            v996 = -(int)v1944;
                            v997 = 0;
                            if ( (int)v1944 >= 0 )
                            {
                              v995 = v1944;
                              v996 = 0;
                            }
                            v998 = -DWORD1(v1944);
                            if ( (SDWORD1(v1944) & 0x80000000) == 0 )
                            {
                              v997 = DWORD1(v1944);
                              v998 = 0;
                            }
                            v999 = DWORD2(v1960) - v996;
                            if ( DWORD2(v1960) - v996 >= (int)v1543 - v995 )
                              v999 = v1543 - v995;
                            v1666 = v999;
                            v1000 = HIDWORD(v1960) - v998;
                            if ( HIDWORD(v1960) - v998 >= HIDWORD(v1543) - v997 )
                              v1000 = HIDWORD(v1543) - v997;
                            if ( v999 > 0 && v1000 > 0 )
                            {
                              v1001 = v996;
                              v1002 = (int)v1543;
                              v1544 = 0;
                              v1003 = (unsigned __int16 *)&v1612[4 * v1001 + 4 * v998 * DWORD2(v1960)];
                              v1654 = v1003;
                              v1004 = v1627 + 4 * (v995 + (__int64)(v997 * (int)v1002));
                              v1005 = 2LL * SDWORD2(v1960);
                              v1006 = 4 * v1002;
                              v1628 = v1004;
                              do
                              {
                                v1007 = (unsigned __int8 *)(v1003 + 1);
                                v1008 = v1004 - (_QWORD)v1003;
                                v1009 = 0;
                                do
                                {
                                  if ( (unsigned __int8)((*v1007 + *(v1007 - 2) + 2 * (unsigned int)*(v1007 - 1)) >> 2) != 0xFF )
                                  {
                                    v1010 = (unsigned __int8)~((*v1007 + *(v1007 - 2) + 2 * (unsigned int)*(v1007 - 1)) >> 2);
                                    v1007[v1008] -= ~((*v1007 + *(v1007 - 2) + 2 * (unsigned int)*(v1007 - 1)) >> 2)
                                                  * (v1534 - v1007[v1008]);
                                    v1011 = v1007[v1008 - 1];
                                    v1012 = (unsigned __int64)(2155905153LL * v1010 * (BYTE1(v1534) - v1011)) >> 32;
                                    v1007[v1008 - 1] = v1011 + (v1012 >> 7 < 0) + (v1012 >> 7);
                                    v1013 = v1007[v1008 - 2];
                                    v1014 = (unsigned __int64)(2155905153LL * v1010 * (BYTE2(v1534) - v1013)) >> 32;
                                    v1007[v1008 - 2] = v1013 + (v1014 >> 7 < 0) + (v1014 >> 7);
                                    v999 = v1666;
                                    v1007[v1008 + 1] += v1010 * (255 - v1007[v1008 + 1]) / 255;
                                  }
                                  v1007 += 4;
                                  ++v1009;
                                }
                                while ( v1009 < v999 );
                                v1003 = &v1654[v1005];
                                v1004 = v1006 + v1628;
                                v1654 = (unsigned __int16 *)((char *)v1654 + v1005 * 2);
                                v1628 += v1006;
                                ++v1544;
                              }
                              while ( v1544 < v1000 );
                              v101 = v1668;
                              v990 = 0;
                            }
                            ((void (__fastcall *)(LPCWSTR))off_1400C2038)(v1599);
                            if ( v1590 )
                              off_1400C2078(v989, (int)v1590);
                          }
                          else
                          {
                            v991 = GetLastError();
                            v990 = v991;
                            if ( v991 > 0 )
                              v990 = (unsigned __int16)v991 | 0x80070000;
                            if ( v990 >= 0 )
                              v990 = -2147467259;
                          }
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400C2030[0])(v989);
                          if ( v990 < 0 )
                            goto LABEL_1434;
                          v1015 = v1938;
                          v1535 = v1936;
                          v1591 = v1941;
                          v1655 = (unsigned __int16 *)v1938;
                          memset_0(v1920, 0, 0x68uLL);
                          memset_0(v1923, 0, 0x68uLL);
                          v1629 = 0LL;
                          v1545 = 0LL;
                          v1979 = 0LL;
                          v1980 = 0;
                          v1977 = 0LL;
                          v1978 = 0LL;
                          v1954 = 0LL;
                          if ( !v1015 )
                            goto LABEL_1434;
                          v1016 = v1670;
                          v1017 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400C2050[0])(v1670, 7LL);
                          if ( !v1017 )
                            goto LABEL_1371;
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                                 v1017,
                                 104LL,
                                 v1920) )
                          {
                            v1629 = v1922;
                            v1545 = v1921;
                          }
                          v1018 = ((__int64 (__fastcall *)(SIZE_T))off_1400C2010[0])(v1016);
                          v1019 = (WARBIRD_DELAY_LOAD *)v1018;
                          if ( !v1018 )
                            goto LABEL_1371;
                          DWORD1(v1977) = DWORD2(v1945) - v1945;
                          DWORD2(v1977) = DWORD1(v1945) - HIDWORD(v1945);
                          v1020 = 0;
                          v1841 = 0LL;
                          v1978 = 0LL;
                          v1979 = 0LL;
                          v1980 = 0;
                          LODWORD(v1977) = 40;
                          HIDWORD(v1977) = 2097153;
                          v1600 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C2018[0])(
                                             v1018,
                                             &v1977,
                                             0LL,
                                             &v1841,
                                             0LL,
                                             0);
                          if ( !v1600 )
                          {
                            v1021 = GetLastError();
                            v1020 = v1021;
                            if ( v1021 > 0 )
                              v1020 = (unsigned __int16)v1021 | 0x80070000;
                            if ( v1020 >= 0 )
                              v1020 = -2147467259;
LABEL_1365:
                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400C2030[0])(v1019);
                            if ( v1020 < 0 )
                              goto LABEL_1434;
                            v1043 = v1670;
                            v1044 = 0LL;
                            goto LABEL_1472;
                          }
                          v1022 = ((__int64 (__fastcall *)(LPCWSTR, __int64, _BYTE *))off_1400C2068[0])(
                                    v1600,
                                    104LL,
                                    v1923);
                          v1023 = 0LL;
                          if ( v1022 )
                            v1023 = v1924;
                          DWORD2(v1954) = DWORD2(v1945) - v1945;
                          HIDWORD(v1954) = HIDWORD(v1945) - DWORD1(v1945);
                          v1613 = v1023;
                          off_1400C2078(v1019, (int)v1600);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400C2080)(v1019, 1LL);
                          v1592 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400C2078)(
                                                        v1019,
                                                        v1591);
                          v1024 = ((__int64 (__fastcall *)(_QWORD))off_1400C2070[0])(0LL);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1400C20E8[0])(
                            v1019,
                            &v1954,
                            v1024);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                            v1019,
                            v1655,
                            0xFFFFFFFFLL,
                            &v1954,
                            v1556,
                            0LL);
                          if ( v1577 == 1 )
                          {
                            if ( !v1535 )
                            {
                              v1578 = 0xFFFFFF;
LABEL_1346:
                              v1026 = 0;
                              v1027 = -(int)v1945;
                              v1028 = 0;
                              if ( (int)v1945 >= 0 )
                              {
                                v1026 = v1945;
                                v1027 = 0;
                              }
                              v1029 = -DWORD1(v1945);
                              if ( (SDWORD1(v1945) & 0x80000000) == 0 )
                              {
                                v1028 = DWORD1(v1945);
                                v1029 = 0;
                              }
                              v1030 = DWORD2(v1954) - v1027;
                              if ( DWORD2(v1954) - v1027 >= (int)v1545 - v1026 )
                                v1030 = v1545 - v1026;
                              v1557 = v1030;
                              v1031 = HIDWORD(v1954) - v1029;
                              if ( HIDWORD(v1954) - v1029 >= HIDWORD(v1545) - v1028 )
                                v1031 = HIDWORD(v1545) - v1028;
                              if ( v1030 > 0 && v1031 > 0 )
                              {
                                v1536 = 0;
                                v1032 = (unsigned __int16 *)&v1613[4 * v1027 + 4 * (__int64)(DWORD2(v1954) * v1029)];
                                v1656 = v1032;
                                v1033 = (char *)(v1629 + 4 * (v1026 + (__int64)((int)v1545 * v1028)));
                                v1034 = 2LL * SDWORD2(v1954);
                                lpModuleNamec = (LPCWSTR)(4LL * (int)v1545);
                                v1630 = (SIZE_T)v1033;
                                do
                                {
                                  v1035 = (unsigned __int8 *)(v1032 + 1);
                                  v1036 = 0;
                                  v1037 = v1033 - (char *)v1032;
                                  do
                                  {
                                    if ( (unsigned __int8)((*v1035 + *(v1035 - 2) + 2 * (unsigned int)*(v1035 - 1)) >> 2) != 0xFF )
                                    {
                                      v1038 = (unsigned __int8)~((*v1035 + *(v1035 - 2) + 2 * (unsigned int)*(v1035 - 1)) >> 2);
                                      v1035[v1037] -= ~((*v1035 + *(v1035 - 2) + 2 * (unsigned int)*(v1035 - 1)) >> 2)
                                                    * (v1572 - v1035[v1037]);
                                      v1039 = v1035[v1037 - 1];
                                      v1040 = (unsigned __int64)(2155905153LL * v1038 * (BYTE1(v1578) - v1039)) >> 32;
                                      v1035[v1037 - 1] = v1039 + (v1040 >> 7 < 0) + (v1040 >> 7);
                                      v1041 = v1035[v1037 - 2];
                                      v1042 = (unsigned __int64)(2155905153LL * v1038 * (BYTE2(v1578) - v1041)) >> 32;
                                      v1035[v1037 - 2] = v1041 + (v1042 >> 7 < 0) + (v1042 >> 7);
                                      v1030 = v1557;
                                      v1035[v1037 + 1] += v1038 * (255 - v1035[v1037 + 1]) / 255;
                                    }
                                    v1035 += 4;
                                    ++v1036;
                                  }
                                  while ( v1036 < v1030 );
                                  v1032 = &v1656[v1034];
                                  v1033 = (char *)lpModuleNamec + v1630;
                                  v1656 = (unsigned __int16 *)((char *)v1656 + v1034 * 2);
                                  v1630 += (SIZE_T)lpModuleNamec;
                                  ++v1536;
                                }
                                while ( v1536 < v1031 );
                                v101 = v1668;
                              }
                              ((void (__fastcall *)(LPCWSTR))off_1400C2038)(v1600);
                              if ( v1592 )
                                off_1400C2078(v1019, (int)v1592);
                              goto LABEL_1365;
                            }
                            v1025 = ((__int64 (__fastcall *)(__int64))off_1400C2118[0])(8LL);
                          }
                          else
                          {
                            v1025 = -5723992;
                          }
                          v1578 = v1025;
                          v1572 = v1025;
                          goto LABEL_1346;
                        }
                        if ( v1936 || (v1045 = -64, v981 == 1) )
                          v1045 = -1;
                        BYTE2(v1537) = v1045;
                        HIBYTE(v1537) = 1;
                        v1046 = 0;
                        LOWORD(v1537) = 0;
                        *(_QWORD *)&v1899 = 0LL;
                        LODWORD(v1879) = 0;
                        v1593 = (unsigned __int16 *)((__int64 (__fastcall *)(SIZE_T))off_1400C2010[0])(v979);
                        if ( !v1593 )
                        {
LABEL_1371:
                          GetLastError();
LABEL_1434:
                          if ( dwBytes )
                            ((void (__fastcall *)(SIZE_T))off_1400C2038)(dwBytes);
                          goto LABEL_1473;
                        }
                        if ( v981 == 1 )
                        {
                          v1047 = 0;
                          v1048 = DWORD2(v1945) - v1945;
                          v1663 = 0;
                          if ( DWORD2(v1945) - (int)v1945 <= DWORD2(v1944) - (int)v1944 )
                            v1048 = DWORD2(v1944) - v1944;
                          LODWORD(v1546) = v1048;
                          HIDWORD(v1546) = HIDWORD(v1945) - DWORD1(v1944);
                          if ( v1935 )
                          {
                            v1046 = v1048 + v1944 - DWORD2(v1944);
                            LODWORD(v1899) = v1046;
                            LODWORD(v1879) = v1048 + v1945 - DWORD2(v1945);
                            v1047 = v1046;
                            v1663 = v1879;
                          }
                          v1664 = v1663 + DWORD2(v1945) - v1945;
                          v1049 = v1047 + DWORD2(v1944) - v1944;
                          DWORD2(v1879) = v1664;
                          DWORD2(v1899) = v1049;
                          v1667 = DWORD1(v1945) - DWORD1(v1944);
                          DWORD1(v1879) = DWORD1(v1945) - DWORD1(v1944);
                          v1050 = HIDWORD(v1945) - DWORD1(v1944);
                          LODWORD(v1673) = HIDWORD(v1945) - DWORD1(v1944);
                          HIDWORD(v1879) = HIDWORD(v1945) - DWORD1(v1944);
                          v1666 = HIDWORD(v1944) - DWORD1(v1944);
                          HIDWORD(v1899) = HIDWORD(v1944) - DWORD1(v1944);
                        }
                        else
                        {
                          v1048 = DWORD2(v1886);
                          v1050 = HIDWORD(v1886);
                          v1899 = v1944;
                          v1049 = DWORD2(v1944);
                          v1046 = v1944;
                          v1666 = HIDWORD(v1944);
                          v1879 = v1945;
                          LODWORD(v1673) = HIDWORD(v1945);
                          v1664 = DWORD2(v1945);
                          v1667 = DWORD1(v1945);
                          v1546 = *((_QWORD *)&v1886 + 1);
                        }
                        DWORD1(v1969) = v1048;
                        DWORD2(v1969) = -v1050;
                        v1842 = 0LL;
                        v1970 = 0LL;
                        v1971 = 0LL;
                        v1972 = 0;
                        LODWORD(v1969) = 40;
                        HIDWORD(v1969) = 2097153;
                        v1051 = (void *)((__int64 (__fastcall *)(unsigned __int16 *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C2018[0])(
                                          v1593,
                                          &v1969,
                                          0LL,
                                          &v1842,
                                          0LL,
                                          0);
                        v1671 = v1051;
                        if ( !v1051 )
                        {
                          GetLastError();
                          v1044 = v1593;
LABEL_1432:
                          if ( v1044 )
                            ((void (__fastcall *)(unsigned __int16 *))off_1400C2030[0])(v1044);
                          goto LABEL_1434;
                        }
                        off_1400C2078((WARBIRD_DELAY_LOAD *)v1593, (int)v1051);
                        if ( v1577 == 1 && dwBytes )
                        {
                          v1956 = v1546;
                          v1955 = 0LL;
                          v1957 = v1050;
                          off_1400C20E8[0]((WARBIRD_DELAY_LOAD *)v1593, (int)&v1955);
                        }
                        v1052 = v1937;
                        v1646 = v1936;
                        v1657 = v1940;
                        v1631 = v1937;
                        memset_0(v1925, 0, 0x68uLL);
                        memset_0(v1908, 0, 0x68uLL);
                        v1601 = 0LL;
                        v1617 = 0;
                        v70 = v1052 == 0LL;
                        lpModuleNamed = 0;
                        v1044 = v1593;
                        v1981 = 0LL;
                        v1983 = 0LL;
                        v1982 = 0LL;
                        v1984 = 0;
                        v1959 = 0LL;
                        if ( v70 )
                        {
LABEL_1430:
                          if ( v1671 )
                            ((void (__fastcall *)(void *))off_1400C2038)(v1671);
                          goto LABEL_1432;
                        }
                        v1053 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64))off_1400C2050[0])(v1593, 7LL);
                        if ( !v1053 )
                          goto LABEL_1390;
                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                               v1053,
                               104LL,
                               v1925) )
                        {
                          v1601 = v1928;
                          v1617 = v1926;
                          lpModuleNamed = v1927;
                        }
                        v1614 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(unsigned __int16 *))off_1400C2010[0])(v1593);
                        if ( !v1614 )
                        {
LABEL_1390:
                          GetLastError();
                          goto LABEL_1430;
                        }
                        DWORD2(v1981) = DWORD1(v1899) - v1666;
                        v1054 = v1049 - v1046;
                        v1843 = 0LL;
                        v1055 = 0;
                        v1982 = 0LL;
                        v1983 = 0LL;
                        v1984 = 0;
                        LODWORD(v1981) = 40;
                        DWORD1(v1981) = v1054;
                        HIDWORD(v1981) = 2097153;
                        v1056 = (void *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C2018[0])(
                                          v1614,
                                          &v1981,
                                          0LL,
                                          &v1843,
                                          0LL,
                                          0);
                        v1676 = v1056;
                        if ( v1056 )
                        {
                          v1058 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_1400C2068[0])(
                                    v1056,
                                    104LL,
                                    v1908);
                          v1059 = 0LL;
                          DWORD2(v1959) = v1054;
                          if ( v1058 )
                            v1059 = v1909;
                          v1060 = DWORD1(v1899);
                          HIDWORD(v1959) = v1666 - DWORD1(v1899);
                          v1669 = v1059;
                          off_1400C2078(v1614, (int)v1676);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400C2080)(v1614, 1LL);
                          v1658 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400C2078)(
                                                        v1614,
                                                        v1657);
                          v1061 = ((__int64 (__fastcall *)(_QWORD))off_1400C2070[0])(0LL);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1400C20E8[0])(
                            v1614,
                            &v1959,
                            v1061);
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                            v1614,
                            v1631,
                            0xFFFFFFFFLL,
                            &v1959,
                            v1556,
                            0LL);
                          if ( v1577 == 1 )
                          {
                            if ( v1646 )
                              v1647 = ((__int64 (__fastcall *)(__int64))off_1400C2118[0])(8LL);
                            else
                              v1647 = 0xFFFFFF;
                          }
                          else
                          {
                            v1647 = -5723992;
                          }
                          v1062 = -v1046;
                          v1063 = 0;
                          v1064 = 0;
                          if ( v1046 >= 0 )
                          {
                            v1063 = v1046;
                            v1062 = 0;
                          }
                          v1065 = -v1060;
                          if ( v1060 >= 0 )
                          {
                            v1064 = v1060;
                            v1065 = 0;
                          }
                          v1066 = DWORD2(v1959) - v1062;
                          if ( DWORD2(v1959) - v1062 >= v1617 - v1063 )
                            v1066 = v1617 - v1063;
                          v1067 = HIDWORD(v1959) - v1065;
                          if ( HIDWORD(v1959) - v1065 >= lpModuleNamed - v1064 )
                            v1067 = lpModuleNamed - v1064;
                          if ( v1066 > 0 && v1067 > 0 )
                          {
                            lpModuleNamee = 0;
                            v1068 = (unsigned __int8 *)v1669 + 4 * v1062 + 4 * (__int64)(DWORD2(v1959) * v1065);
                            v1669 = v1068;
                            v1069 = &v1601[2 * v1063 + 2 * (__int64)(v1617 * v1064)];
                            v1070 = 4LL * SDWORD2(v1959);
                            v1071 = 4LL * v1617;
                            v1632 = (SIZE_T)v1069;
                            do
                            {
                              v1618 = 0;
                              v1072 = (char *)v1069 - (char *)v1068;
                              v1073 = v1068 + 2;
                              for ( kk = 0; kk < v1066; v1618 = kk )
                              {
                                if ( (unsigned __int8)((*v1073 + *(v1073 - 2) + 2 * (unsigned int)*(v1073 - 1)) >> 2) != 0xFF )
                                {
                                  v1075 = (unsigned __int8)~((*v1073 + *(v1073 - 2) + 2 * (unsigned int)*(v1073 - 1)) >> 2);
                                  v1073[v1072] -= ~((*v1073 + *(v1073 - 2) + 2 * (unsigned int)*(v1073 - 1)) >> 2)
                                                * (v1647 - v1073[v1072]);
                                  v1076 = v1073[v1072 - 1];
                                  v1077 = (unsigned __int64)(2155905153LL * v1075 * (BYTE1(v1647) - v1076)) >> 32;
                                  v1073[v1072 - 1] = v1076 + (v1077 >> 7 < 0) + (v1077 >> 7);
                                  v1078 = v1073[v1072 - 2];
                                  v1079 = (unsigned __int64)(2155905153LL * v1075 * (BYTE2(v1647) - v1078)) >> 32;
                                  v1073[v1072 - 2] = v1078 + (v1079 >> 7 < 0) + (v1079 >> 7);
                                  v1080 = v1073[v1072 + 1];
                                  v1081 = v1075 * (255 - v1080);
                                  kk = v1618;
                                  v1073[v1072 + 1] = v1080 + v1081 / 255;
                                }
                                ++kk;
                                v1073 += 4;
                              }
                              v1068 = (unsigned __int8 *)v1669 + v1070;
                              v1069 = (const WCHAR *)(v1071 + v1632);
                              v1669 = (char *)v1669 + v1070;
                              v1632 += v1071;
                              ++lpModuleNamee;
                            }
                            while ( lpModuleNamee < v1067 );
                            v101 = v1668;
                          }
                          ((void (__fastcall *)(LPVOID))off_1400C2038)(v1676);
                          if ( v1658 )
                            off_1400C2078(v1614, (int)v1658);
                        }
                        else
                        {
                          v1057 = GetLastError();
                          v1055 = v1057;
                          if ( v1057 > 0 )
                            v1055 = (unsigned __int16)v1057 | 0x80070000;
                          if ( v1055 >= 0 )
                            v1055 = -2147467259;
                        }
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400C2030[0])(v1614);
                        if ( v1055 < 0 )
                        {
LABEL_1429:
                          v1044 = v1593;
                          goto LABEL_1430;
                        }
                        v1082 = v1938;
                        lpModuleNamef = v1936;
                        v1669 = v1941;
                        v1676 = v1938;
                        memset_0(v1929, 0, 0x68uLL);
                        memset_0(v1933, 0, 0x68uLL);
                        v1044 = v1593;
                        v1659 = 0LL;
                        v1619 = 0;
                        v1648 = 0;
                        v1987 = 0LL;
                        v1988 = 0;
                        v1985 = 0LL;
                        v1986 = 0LL;
                        v1958 = 0LL;
                        if ( !v1082 )
                          goto LABEL_1430;
                        v1083 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64))off_1400C2050[0])(v1593, 7LL);
                        if ( !v1083 )
                          goto LABEL_1390;
                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                               v1083,
                               104LL,
                               v1929) )
                        {
                          v1659 = v1932;
                          v1619 = v1930;
                          v1648 = v1931;
                        }
                        v1084 = ((__int64 (__fastcall *)(unsigned __int16 *))off_1400C2010[0])(v1593);
                        v1085 = (WARBIRD_DELAY_LOAD *)v1084;
                        if ( !v1084 )
                        {
                          GetLastError();
                          goto LABEL_1429;
                        }
                        v1086 = v1664 - v1879;
                        DWORD2(v1985) = v1667 - (_DWORD)v1673;
                        v1087 = 0;
                        v1846 = 0LL;
                        v1986 = 0LL;
                        v1987 = 0LL;
                        v1988 = 0;
                        LODWORD(v1985) = 40;
                        DWORD1(v1985) = v1664 - v1879;
                        HIDWORD(v1985) = 2097153;
                        v1088 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400C2018[0])(
                                  v1084,
                                  &v1985,
                                  0LL,
                                  &v1846,
                                  0LL,
                                  0);
                        v1633 = v1088;
                        if ( !v1088 )
                        {
                          v1089 = GetLastError();
                          v1087 = v1089;
                          if ( v1089 > 0 )
                            v1087 = (unsigned __int16)v1089 | 0x80070000;
                          if ( v1087 >= 0 )
                            v1087 = -2147467259;
                          goto LABEL_1468;
                        }
                        v1090 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400C2068[0])(
                                  v1088,
                                  104LL,
                                  v1933);
                        v1091 = 0LL;
                        DWORD2(v1958) = v1086;
                        if ( v1090 )
                          v1091 = v1934;
                        v1092 = v1667;
                        HIDWORD(v1958) = (_DWORD)v1673 - v1667;
                        v1602 = v1091;
                        off_1400C2078(v1085, v1633);
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400C2080)(v1085, 1LL);
                        v1669 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_1400C2078)(
                                          v1085,
                                          v1669);
                        v1093 = ((__int64 (__fastcall *)(_QWORD))off_1400C2070[0])(0LL);
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1400C20E8[0])(
                          v1085,
                          &v1958,
                          v1093);
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                          v1085,
                          v1676,
                          0xFFFFFFFFLL,
                          &v1958,
                          v1556,
                          0LL);
                        if ( v1577 == 1 )
                        {
                          if ( !lpModuleNamef )
                          {
                            lpModuleNameg = 0xFFFFFF;
LABEL_1449:
                            v1095 = v1619;
                            v1096 = -(int)v1879;
                            v1097 = 0;
                            v1098 = 0;
                            if ( (int)v1879 >= 0 )
                            {
                              v1097 = v1879;
                              v1096 = 0;
                            }
                            v1099 = -v1092;
                            if ( v1092 >= 0 )
                            {
                              v1098 = v1092;
                              v1099 = 0;
                            }
                            v1100 = DWORD2(v1958) - v1096;
                            if ( DWORD2(v1958) - v1096 >= v1619 - v1097 )
                              v1100 = v1619 - v1097;
                            v1620 = v1100;
                            v1101 = HIDWORD(v1958) - v1099;
                            if ( HIDWORD(v1958) - v1099 >= v1648 - v1098 )
                              v1101 = v1648 - v1098;
                            if ( v1100 > 0 && v1101 > 0 )
                            {
                              v1649 = 0;
                              v1102 = (unsigned __int8 *)&v1602[2 * v1096 + 2 * (__int64)(DWORD2(v1958) * v1099)];
                              v1676 = v1102;
                              v1103 = &v1659[2 * v1097 + 2 * (__int64)((int)v1095 * v1098)];
                              v1104 = 4LL * SDWORD2(v1958);
                              v1615 = 2 * v1095;
                              v1660 = v1103;
                              do
                              {
                                v1105 = v1102 + 2;
                                v1106 = 0;
                                v1107 = (char *)v1103 - (char *)v1102;
                                do
                                {
                                  if ( (unsigned __int8)((*v1105 + *(v1105 - 2) + 2 * (unsigned int)*(v1105 - 1)) >> 2) != 0xFF )
                                  {
                                    v1108 = (unsigned __int8)~((*v1105 + *(v1105 - 2) + 2 * (unsigned int)*(v1105 - 1)) >> 2);
                                    v1105[v1107] -= ~((*v1105 + *(v1105 - 2) + 2 * (unsigned int)*(v1105 - 1)) >> 2)
                                                  * (v1572 - v1105[v1107]);
                                    v1109 = v1105[v1107 - 1];
                                    v1110 = (unsigned __int64)(2155905153LL * v1108 * (BYTE1(lpModuleNameg) - v1109)) >> 32;
                                    v1105[v1107 - 1] = v1109 + (v1110 >> 7 < 0) + (v1110 >> 7);
                                    v1111 = v1105[v1107 - 2];
                                    v1112 = (unsigned __int64)(2155905153LL * v1108 * (BYTE2(lpModuleNameg) - v1111)) >> 32;
                                    v1105[v1107 - 2] = v1111 + (v1112 >> 7 < 0) + (v1112 >> 7);
                                    v1100 = v1620;
                                    v1105[v1107 + 1] += v1108 * (255 - v1105[v1107 + 1]) / 255;
                                  }
                                  v1105 += 4;
                                  ++v1106;
                                }
                                while ( v1106 < v1100 );
                                v1102 = (unsigned __int8 *)v1676 + v1104;
                                v1103 = &v1660[v1615];
                                v1676 = (char *)v1676 + v1104;
                                v1660 = (unsigned __int16 *)((char *)v1660 + v1615 * 2);
                                ++v1649;
                              }
                              while ( v1649 < v1101 );
                              v101 = v1668;
                            }
                            ((void (__fastcall *)(SIZE_T))off_1400C2038)(v1633);
                            if ( v1669 )
                              off_1400C2078(v1085, (int)v1669);
LABEL_1468:
                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400C2030[0])(v1085);
                            if ( v1087 >= 0 )
                            {
                              v1044 = v1593;
                              v1043 = v1670;
                              if ( v1577 == 1 )
                                ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, unsigned __int16 *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                  v1670,
                                  (unsigned int)v1944,
                                  DWORD1(v1944),
                                  (unsigned int)v1546,
                                  HIDWORD(v1546),
                                  v1593,
                                  0,
                                  0,
                                  13369376);
                              else
                                ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, unsigned __int16 *, _DWORD, _DWORD, _DWORD, _DWORD, int))off_1400C2040[0])(
                                  v1670,
                                  (unsigned int)v1886,
                                  DWORD1(v1886),
                                  (unsigned int)v1546,
                                  HIDWORD(v1546),
                                  v1593,
                                  0,
                                  0,
                                  v1546,
                                  HIDWORD(v1546),
                                  v1537);
LABEL_1472:
                              ((void (__fastcall *)(SIZE_T, _QWORD))off_1400C2080)(v1043, v1642);
                              goto LABEL_1430;
                            }
                            goto LABEL_1429;
                          }
                          v1094 = ((__int64 (__fastcall *)(__int64))off_1400C2118[0])(8LL);
                        }
                        else
                        {
                          v1094 = -5723992;
                        }
                        lpModuleNameg = v1094;
                        v1572 = v1094;
                        goto LABEL_1449;
                      }
                      v1833 = 0LL;
                      v1834 = 0LL;
                      v728 = 0LL;
                      v1835 = 0LL;
                      v1836 = 0LL;
                      v727 = 0;
                      v1837 = 0LL;
                      v1838 = 0LL;
                      v1745 = 0;
                      if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400C20A0[0])(
                              8LL,
                              &v1665,
                              0LL,
                              &v1745) )
                      {
                        v729 = GetLastError();
                        v727 = v729;
                        if ( v729 > 0 )
                          v727 = (unsigned __int16)v729 | 0x80070000;
                        if ( v727 >= 0 )
                          v727 = -2147467259;
                        goto LABEL_895;
                      }
                      v730 = (WARBIRD_DELAY_LOAD *)WlSecureDesktop_midl_user_allocate(2LL * v1745);
                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1837);
                      if ( v730 )
                      {
                        v1837 = v730;
                        v1607 = (_DWORD *)WlSecureDesktop_midl_user_allocate(4LL * (v1665 + 1));
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1838);
                        if ( v1607 )
                        {
                          v1838 = v1607;
                          if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1400C20A0[0])(
                                  8LL,
                                  &v1665,
                                  v730,
                                  &v1745) )
                          {
                            v731 = GetLastError();
                            v727 = v731;
                            if ( v731 > 0 )
                              v727 = (unsigned __int16)v731 | 0x80070000;
                            v650 = 0LL;
                            if ( v727 >= 0 )
                              v727 = -2147467259;
LABEL_895:
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1838);
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1837);
                            if ( v727 < 0 )
                              goto LABEL_1142;
                            v736 = 0;
                            v1540 = 0;
                            v737 = 0;
                            if ( i1 )
                            {
                              v738 = 0LL;
                              while ( 2 )
                              {
                                v739 = 0;
                                v740 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
                                do
                                {
                                  if ( v728[v738] == *v740 )
                                  {
                                    v736 = v739;
                                    v1540 = v739;
                                    goto LABEL_904;
                                  }
                                  ++v739;
                                  ++v740;
                                }
                                while ( v739 < 0x26 );
                                ++v737;
                                ++v738;
                                if ( v737 < i1 )
                                  continue;
                                break;
                              }
                            }
LABEL_904:
                            v1531 = 0;
                            if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400C20A8[0])(
                                   *((unsigned int *)&`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray
                                   + v736),
                                   v2010,
                                   85LL)
                              && ((int (__fastcall *)(_BYTE *, __int64, char *))off_1400C2090[0])(v2010, 88LL, &v1961) > 0 )
                            {
                              v1531 = (v1962 >> 27) & 1;
                            }
                            v741 = -1LL;
                            v2008[0] = L"Segoe UI Light";
                            do
                              v70 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[++v741] == 0;
                            while ( !v70 );
                            v742 = &`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::wszFontArray[v741];
                            v743 = -1LL;
                            v744 = v742 + 1;
                            v2008[1] = v744;
                            do
                              v70 = v744[++v743] == 0;
                            while ( !v70 );
                            v745 = &v744[v743];
                            v746 = -1LL;
                            v747 = v745 + 1;
                            v2008[2] = v747;
                            do
                              ++v746;
                            while ( v747[v746] );
                            v748 = &v747[v746 + 1];
                            v749 = -1LL;
                            v2008[3] = v748;
                            do
                              ++v749;
                            while ( v748[v749] );
                            v750 = &v748[v749 + 1];
                            v751 = -1LL;
                            v2008[4] = v750;
                            do
                              ++v751;
                            while ( v750[v751] );
                            v752 = &v750[v751 + 1];
                            v753 = -1LL;
                            v2008[5] = v752;
                            do
                              ++v753;
                            while ( v752[v753] );
                            v754 = &v752[v753 + 1];
                            v755 = -1LL;
                            v2008[6] = v754;
                            do
                              ++v755;
                            while ( v754[v755] );
                            v756 = &v754[v755 + 1];
                            v757 = -1LL;
                            v2008[7] = v756;
                            do
                              ++v757;
                            while ( v756[v757] );
                            v758 = (__int64)&v756[v757 + 1];
                            v759 = -1LL;
                            v2008[8] = v758;
                            do
                              ++v759;
                            while ( *(_WORD *)(v758 + 2 * v759) );
                            v760 = v758 + 2 * (v759 + 1);
                            v761 = -1LL;
                            v2008[9] = v760;
                            do
                              ++v761;
                            while ( *(_WORD *)(v760 + 2 * v761) );
                            v762 = v760 + 2 * (v761 + 1);
                            v763 = -1LL;
                            v2008[10] = v762;
                            do
                              ++v763;
                            while ( *(_WORD *)(v762 + 2 * v763) );
                            v764 = v762 + 2 * (v763 + 1);
                            v765 = -1LL;
                            v2008[11] = v764;
                            do
                              ++v765;
                            while ( *(_WORD *)(v764 + 2 * v765) );
                            v766 = v764 + 2 * (v765 + 1);
                            v767 = -1LL;
                            v2008[12] = v766;
                            do
                              ++v767;
                            while ( *(_WORD *)(v766 + 2 * v767) );
                            v768 = v766 + 2 * (v767 + 1);
                            v769 = -1LL;
                            v2008[13] = v768;
                            do
                              ++v769;
                            while ( *(_WORD *)(v768 + 2 * v769) );
                            v770 = v768 + 2 * (v769 + 1);
                            v771 = -1LL;
                            v2008[14] = v770;
                            do
                              ++v771;
                            while ( *(_WORD *)(v770 + 2 * v771) );
                            v772 = v770 + 2 * (v771 + 1);
                            v773 = -1LL;
                            v2008[15] = v772;
                            do
                              ++v773;
                            while ( *(_WORD *)(v772 + 2 * v773) );
                            v774 = v772 + 2 * (v773 + 1);
                            v775 = -1LL;
                            v2008[16] = v774;
                            do
                              ++v775;
                            while ( *(_WORD *)(v774 + 2 * v775) );
                            v776 = v774 + 2 * (v775 + 1);
                            v777 = -1LL;
                            v2008[17] = v776;
                            do
                              v70 = *(_WORD *)(v776 + 2 * v777++ + 2) == 0;
                            while ( !v70 );
                            v2008[18] = v776 + 2 + 2 * v777;
                            v1585 = (unsigned __int16 *)v2008[*((unsigned __int8 *)&`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping
                                                              + 3 * v736)];
                            v1652 = (unsigned __int16 *)v2008[*((unsigned __int8 *)&unk_1400A6EC1 + 3 * v736)];
                            v1626 = v2008[*((unsigned __int8 *)&unk_1400A6EC2 + 3 * v736)];
                            v778 = WlSecureDesktop_midl_user_allocate(7312LL);
                            v1608 = (_BYTE *)v778;
                            if ( !v778 )
                            {
                              v727 = -2147024882;
LABEL_1141:
                              v650 = v1585;
LABEL_1142:
                              if ( v1834 )
                                memset(v1834, 0, v1835);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1836);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1834);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1833);
                              if ( v727 < 0 )
                                goto LABEL_1262;
                              v934 = 0;
                              v727 = 0;
                              v1937 = *v1830;
                              v1938 = v1830[1];
                              v1939 = v1830[2];
                              v1896 = 0LL;
                              LODWORD(v1896) = 16;
                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400C2168)(
                                                   66LL,
                                                   0LL,
                                                   &v1896,
                                                   0LL) )
                              {
                                v934 = BYTE4(v1896) & 1;
                              }
                              else
                              {
                                v935 = GetLastError();
                                v727 = v935;
                                if ( v935 > 0 )
                                  v727 = (unsigned __int16)v935 | 0x80070000;
                                if ( v727 >= 0 )
                                  v727 = -2147467259;
                              }
                              v1936 = v934;
                              if ( v727 < 0 )
                                goto LABEL_1262;
                              v936 = 42;
                              v1532 = 42;
                              if ( v1577 != 1 )
                              {
                                if ( v1577 == 2 )
                                {
                                  v1640 = 15;
                                  v1554 = 11;
                                }
                                else if ( v1577 == 3 )
                                {
                                  v936 = 225;
                                  v1554 = 225;
LABEL_1158:
                                  v1640 = v936;
                                }
                                v937 = 96;
                                v1542 = 96;
                                memset_0(v1998, 0, 0xDCuLL);
                                v1999 = 220;
                                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400C20E0[0])(
                                       0LL,
                                       0xFFFFFFFFLL,
                                       v1998) )
                                {
                                  v937 = v2000;
                                  *((_QWORD *)&v1895 + 1) = v2001;
                                  if ( v2000 < 0x60u )
                                    v937 = 96;
                                  v1542 = v937;
                                }
                                if ( v1577 != 1 )
                                  v650 = (const unsigned __int16 *)v1626;
                                memset_0(v1989, 0, 0x5CuLL);
                                v727 = 0;
                                v1611 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20F8[0])(
                                                  0LL,
                                                  0LL,
                                                  1027LL);
                                if ( v1611 )
                                {
                                  v939 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                           v1640,
                                           v937,
                                           72LL);
                                  v1989[4] = 400;
                                  v1990 = 5;
                                  v1989[0] = -v939;
                                  StringCchCopyW(&v1991, 0x20uLL, v650);
                                  v940 = ((__int64 (__fastcall *)(_DWORD *))off_1400C2020[0])(v1989);
                                  if ( v940 )
                                  {
                                    v1940 = (unsigned __int16 *)v940;
                                  }
                                  else
                                  {
                                    v941 = GetLastError();
                                    v727 = v941;
                                    if ( v941 > 0 )
                                      v727 = (unsigned __int16)v941 | 0x80070000;
                                    if ( v727 >= 0 )
                                      v727 = -2147467259;
                                  }
                                  off_1400C2160[0](0LL, (int)v1611);
                                }
                                else
                                {
                                  v938 = GetLastError();
                                  v727 = v938;
                                  if ( v938 > 0 )
                                    v727 = (unsigned __int16)v938 | 0x80070000;
                                  if ( v727 < 0 )
                                    goto LABEL_1262;
                                  v727 = -2147467259;
                                }
                                if ( v727 < 0 )
                                  goto LABEL_1262;
                                v942 = v1585;
                                if ( v1577 != 1 )
                                  v942 = (unsigned __int16 *)v1626;
                                v1586 = v942;
                                memset_0(v1992, 0, 0x5CuLL);
                                v727 = 0;
                                v943 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20F8[0])(
                                         0LL,
                                         0LL,
                                         1027LL);
                                if ( v943 )
                                {
                                  v945 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                           v1554,
                                           v937,
                                           72LL);
                                  v1992[4] = 400;
                                  v1992[0] = -v945;
                                  v1993 = 5;
                                  StringCchCopyW(&v1994, 0x20uLL, v1586);
                                  v946 = ((__int64 (__fastcall *)(_DWORD *))off_1400C2020[0])(v1992);
                                  if ( v946 )
                                  {
                                    v1941 = (unsigned __int16 *)v946;
                                  }
                                  else
                                  {
                                    v947 = GetLastError();
                                    v727 = v947;
                                    if ( v947 > 0 )
                                      v727 = (unsigned __int16)v947 | 0x80070000;
                                    if ( v727 >= 0 )
                                      v727 = -2147467259;
                                  }
                                  off_1400C2160[0](0LL, v943);
                                }
                                else
                                {
                                  v944 = GetLastError();
                                  v727 = v944;
                                  if ( v944 > 0 )
                                    v727 = (unsigned __int16)v944 | 0x80070000;
                                  if ( v727 < 0 )
                                    goto LABEL_1262;
                                  v727 = -2147467259;
                                }
                                if ( v727 < 0 )
                                  goto LABEL_1262;
                                v948 = 0;
                                v949 = 0;
                                if ( v1577 != 1 )
                                {
                                  if ( v1577 == 2 )
                                  {
                                    v949 = 0;
                                    v948 = SDWORD2(v1895) / 4;
LABEL_1197:
                                    *((_QWORD *)&v1886 + 1) = __PAIR64__(v949, v948);
                                    if ( v1577 == 1 )
                                    {
                                      v950 = 150;
                                      v1550 = 32;
                                    }
                                    else
                                    {
                                      if ( (unsigned int)(v1577 - 2) > 1 )
                                      {
                                        v950 = v1665;
                                        v1550 = v1665;
                                        v1532 = v1665;
                                        v951 = v1665;
                                        goto LABEL_1204;
                                      }
                                      v950 = 0;
                                      v1532 = 0;
                                      v1550 = 0;
                                    }
                                    v951 = 0;
LABEL_1204:
                                    v1641 = v950;
                                    v1555 = v951;
                                    v952 = v948 - v950 - v951;
                                    v727 = 0;
                                    v953 = v1937;
                                    DWORD2(v1945) = v952;
                                    DWORD2(v1944) = v952;
                                    v1587 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400C2078)(
                                                                  v1598,
                                                                  v1940);
                                    if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                                                          v1598,
                                                          v953,
                                                          0xFFFFFFFFLL,
                                                          &v1944,
                                                          3152,
                                                          0LL) )
                                      v727 = -2147467259;
                                    if ( v1587 )
                                      off_1400C2078(v1598, (int)v1587);
                                    if ( v727 < 0 )
                                      goto LABEL_1262;
                                    v727 = 0;
                                    v954 = v1938;
                                    v1588 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *))off_1400C2078)(
                                                                  v1598,
                                                                  v1941);
                                    if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID, __int64, __int128 *, int, _QWORD))off_1400C20D8)(
                                                          v1598,
                                                          v954,
                                                          0xFFFFFFFFLL,
                                                          &v1945,
                                                          3152,
                                                          0LL) )
                                      v727 = -2147467259;
                                    if ( v1588 )
                                      off_1400C2078(v1598, (int)v1588);
                                    if ( v727 < 0 )
                                      goto LABEL_1262;
                                    if ( (unsigned int)(v1577 - 2) <= 1 )
                                    {
                                      v952 = DWORD2(v1945);
                                      if ( SDWORD2(v1944) > SDWORD2(v1945) )
                                        v952 = DWORD2(v1944);
                                    }
                                    if ( v1935 )
                                    {
                                      off_1400C2150(
                                        (WARBIRD_DELAY_LOAD *)&v1944,
                                        (HDC)(v952 + v1555 - DWORD2(v1944)),
                                        v1532);
                                      v955 = v1555 - DWORD2(v1945) + v952;
                                    }
                                    else
                                    {
                                      off_1400C2150((WARBIRD_DELAY_LOAD *)&v1944, (HDC)v1641, v1532);
                                      v955 = v1641;
                                    }
                                    off_1400C2150((WARBIRD_DELAY_LOAD *)&v1945, (HDC)v955, v1550 + HIDWORD(v1944));
                                    if ( (unsigned int)(v1577 - 2) <= 1 )
                                    {
                                      *((_QWORD *)&v1886 + 1) = __PAIR64__(HIDWORD(v1945), v952);
                                      v1943 = -5723992;
                                    }
                                    else if ( v1577 == 1 )
                                    {
                                      v1943 = 0xFFFFFF;
                                      memset_0(v1995, 0, 0x5CuLL);
                                      v727 = 0;
                                      v956 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20F8[0])(
                                               0LL,
                                               0LL,
                                               1027LL);
                                      if ( v956 )
                                      {
                                        v958 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400C20B8)(11LL, v1542);
                                        v1995[4] = 400;
                                        v1995[0] = -v958;
                                        v1996 = 5;
                                        StringCchCopyW(&v1997, 0x20uLL, v1652);
                                        v959 = ((__int64 (__fastcall *)(_DWORD *))off_1400C2020[0])(v1995);
                                        if ( v959 )
                                        {
                                          v1942 = v959;
                                        }
                                        else
                                        {
                                          v960 = GetLastError();
                                          v727 = v960;
                                          if ( v960 > 0 )
                                            v727 = (unsigned __int16)v960 | 0x80070000;
                                          if ( v727 >= 0 )
                                            v727 = -2147467259;
                                        }
                                        off_1400C2160[0](0LL, v956);
                                      }
                                      else
                                      {
                                        v957 = GetLastError();
                                        v727 = v957;
                                        if ( v957 > 0 )
                                          v727 = (unsigned __int16)v957 | 0x80070000;
                                        if ( v727 < 0 )
                                          goto LABEL_1262;
                                        v727 = -2147467259;
                                      }
                                      if ( v727 >= 0 )
                                      {
                                        v727 = 0;
                                        v961 = v1939;
                                        v1948 = v952;
                                        v962 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400C2078)(
                                                 v1598,
                                                 v1942);
                                        if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID, __int64, unsigned int *, int, _QWORD))off_1400C20D8)(
                                                              v1598,
                                                              v961,
                                                              0xFFFFFFFFLL,
                                                              &v1946,
                                                              1120,
                                                              0LL) )
                                          v727 = -2147467259;
                                        if ( v962 )
                                          off_1400C2078(v1598, v962);
                                        if ( v727 >= 0 )
                                        {
                                          v963 = v1948 + 24;
                                          if ( (int)(v1948 + 24) < 90 )
                                            v963 = 90;
                                          v1948 = v963;
                                          v1949 = 32;
                                          v1946 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                                    v1946,
                                                    v1542,
                                                    96LL);
                                          v1947 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                                    v1947,
                                                    v1542,
                                                    96LL);
                                          v1948 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                                    v1948,
                                                    v1542,
                                                    96LL);
                                          v964 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400C20B8)(
                                                   v1949,
                                                   v1542,
                                                   96LL);
                                          v965 = HIDWORD(v1945) + 36;
                                          v1949 = v964;
                                          if ( v1935 )
                                          {
                                            v966 = (unsigned int)v1944;
                                            if ( (int)v1944 >= (int)v1945 )
                                              v966 = (unsigned int)v1945;
                                            off_1400C2150((WARBIRD_DELAY_LOAD *)&v1946, (HDC)v966, v965);
                                          }
                                          else
                                          {
                                            v967 = DWORD2(v1944);
                                            if ( SDWORD2(v1944) <= SDWORD2(v1945) )
                                              v967 = DWORD2(v1945);
                                            off_1400C2150(
                                              (WARBIRD_DELAY_LOAD *)&v1946,
                                              (HDC)(v1946 + v967 - v1948),
                                              v965);
                                          }
                                          goto LABEL_1250;
                                        }
                                      }
LABEL_1262:
                                      off_1400C2160[0](0LL, (int)v1598);
                                      goto LABEL_1263;
                                    }
LABEL_1250:
                                    v968 = v1935;
                                    v969 = HIDWORD(v1886);
                                    v970 = DWORD2(v1886);
                                    switch ( v1577 )
                                    {
                                      case 1:
                                        *(_QWORD *)&v1886 = 0LL;
                                        break;
                                      case 2:
                                        v1968 = 0LL;
                                        v1966 = 0LL;
                                        v1967 = 0LL;
                                        v972 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400C2148[0])(0LL, 1LL);
                                        LODWORD(v1966) = 40;
                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400C2108)(
                                                             v972,
                                                             &v1966) )
                                        {
                                          ((void (__fastcall *)(_QWORD, char *))off_1400C2140[0])(
                                            0LL,
                                            (char *)&v1967 + 4);
                                          ((void (__fastcall *)(_QWORD, char *))off_1400C2140[0])(
                                            0LL,
                                            (char *)&v1967 + 12);
                                          if ( v968 )
                                            v973 = DWORD1(v1967) + 5 * HIDWORD(v1967) / 100;
                                          else
                                            v973 = 95 * (HIDWORD(v1967) - v970) / 100;
                                          LODWORD(v1886) = v973;
                                          DWORD1(v1886) = 95 * ((int)v1968 - v969) / 100;
                                        }
                                        break;
                                      case 3:
                                        v1965 = 0LL;
                                        v1963 = 0LL;
                                        v1964 = 0LL;
                                        v971 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400C2148[0])(0LL, 1LL);
                                        LODWORD(v1963) = 40;
                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400C2108)(
                                                             v971,
                                                             &v1963) )
                                        {
                                          ((void (__fastcall *)(_QWORD, char *))off_1400C2140[0])(
                                            0LL,
                                            (char *)&v1964 + 4);
                                          ((void (__fastcall *)(_QWORD, char *))off_1400C2140[0])(
                                            0LL,
                                            (char *)&v1964 + 12);
                                          LODWORD(v1886) = 50 * (HIDWORD(v1964) - v970) / 100;
                                          DWORD1(v1886) = 50 * ((int)v1965 - v969) / 100;
                                        }
                                        break;
                                    }
                                    v727 = 0;
                                    goto LABEL_1262;
                                  }
                                  if ( v1577 != 3 )
                                    goto LABEL_1197;
                                }
                                v948 = DWORD2(v1895);
                                v949 = HIDWORD(v1895);
                                goto LABEL_1197;
                              }
                              v1554 = 11;
                              goto LABEL_1158;
                            }
                            v779 = 0;
                            v780 = v778 + 7;
                            v781 = -1;
                            v782 = (char *)&unk_1400AE022;
                            v783 = 0;
                            v784 = 0;
                            v785 = 914LL;
                            do
                            {
                              v786 = (unsigned __int8)*(v782 - 1);
                              v787 = (unsigned __int8)*(v782 - 2);
                              v788 = (unsigned __int8)v782[2];
                              v782 += 8;
                              v789 = (unsigned __int8)*(v782 - 7) | (((unsigned __int8)*(v782 - 8) | ((v786 | (v787 << 8)) << 8)) << 8);
                              v790 = v789 ^ v784;
                              v791 = (unsigned __int8)*(v782 - 3) | (((unsigned __int8)*(v782 - 4) | (((unsigned __int8)*(v782 - 5) | (v788 << 8)) << 8)) << 8);
                              v792 = v790 ^ v791 ^ v783 ^ 0xAC987321;
                              v793 = (__ROL4__(v792, 10) + 4991 * __ROL4__(v792 + 1419157410, 5)) ^ v790;
                              v794 = (43881 * __ROR4__(v793 + 133239679, 9) - __ROL4__(v793, 2)) ^ v792;
                              v795 = (24670 * v794 - (v794 >> 13) - 123127970) ^ v793;
                              v796 = (2033 * __ROL4__(v795 ^ 0xAB69, 6) - __ROL4__(v795, 2)) ^ v794;
                              v797 = (133239679 - (v796 ^ 0xAB69605E)) ^ v795;
                              v798 = (43881 * (v797 ^ 0x137F)) ^ __ROR4__(v797, 6) ^ v796;
                              v799 = (__ROL4__(v798, 2) + 24670 * __ROR4__(v798 + 133239679, 15)) ^ v797;
                              v800 = (2033 * __ROR4__(v799 + 1419157410, 14) - __ROL4__(v799, 8)) ^ v798;
                              v801 = __ROR4__(v800, 10) ^ (4991 * __ROR4__(v800 ^ 0xAB69605E, 12)) ^ v799;
                              v802 = (v801 >> 10) ^ (43881 * (v801 ^ 0x7F1)) ^ v800;
                              v803 = (2033 * (__ROR4__(~v802, 5) + 24670)) ^ v801;
                              v804 = v802 ^ (v803 - 2033) ^ 0xAB69605E;
                              v805 = ((v804 >> 2) + 4991 * __ROL4__(v802 ^ (v803 - 2033) ^ 0xAB6967AF, 2)) ^ v803;
                              v806 = (__ROL4__(v805, 7) + 43881 * __ROR4__(v805 - 133239679, 6)) ^ v804;
                              v807 = (24670 * (v806 ^ 0x137F) + __ROR4__(v806, 9)) ^ v805;
                              v808 = (__ROL4__(v807, 7) + 2033 * __ROL4__(v807 ^ 0xAB69, 5)) ^ v806;
                              v809 = v808 ^ v807 ^ 0xAC987321;
                              v810 = (4991 * __ROR4__(v809, 3) - 219010071) ^ v808;
                              v811 = (24670 * __ROR4__(v810 - 133239679, 1) - __ROR4__(v810, 6)) ^ v809;
                              v812 = (__ROL4__(v811, 14) + 2033 * __ROL4__(v811 - 1419157410, 3)) ^ v810;
                              v813 = (4991 * __ROL4__(v812 - 1419157410, 15) - __ROR4__(v812, 14)) ^ v811;
                              v780 += 8LL;
                              v814 = (v813 >> 3) ^ (43881 * (v813 ^ 0x605E)) ^ v812;
                              v815 = 24670 * __ROL4__(v814 ^ 0x7F1137F, 4);
                              v816 = v814;
                              v817 = v781 ^ v814;
                              v781 = v791;
                              v818 = v779 ^ __ROL4__(v816, 2) ^ v815;
                              v779 = v789;
                              v819 = v818 ^ v813;
                              *(_BYTE *)(v780 - 12) = v819;
                              *(_BYTE *)(v780 - 8) = v817;
                              v820 = __ROR4__(v819, 8);
                              *(_BYTE *)(v780 - 13) = v820;
                              v821 = __ROR4__(v817, 8);
                              *(_BYTE *)(v780 - 9) = v821;
                              v822 = __ROR4__(v820, 8);
                              *(_BYTE *)(v780 - 14) = v822;
                              v823 = __ROR4__(v821, 8);
                              *(_BYTE *)(v780 - 10) = v823;
                              v824 = __ROR4__(v822, 8);
                              v825 = __ROR4__(v823, 8);
                              *(_BYTE *)(v780 - 15) = v824;
                              *(_BYTE *)(v780 - 11) = v825;
                              v783 = __ROR4__(v825, 8);
                              v784 = __ROR4__(v824, 8);
                              --v785;
                            }
                            while ( v785 );
                            v826 = 0LL;
                            v101 = v1668;
                            v827 = 0LL;
                            v727 = 0;
                            v828 = 0LL;
                            do
                            {
                              v827 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1608[v826]), v827);
                              v829 = _mm_loadu_si128((const __m128i *)&v1608[v826 + 16]);
                              v826 += 32LL;
                              v830 = _mm_xor_si128(v829, v828);
                              v828 = v830;
                            }
                            while ( v826 < 0x1C80 );
                            v831 = _mm_xor_si128(v830, v827);
                            v832 = _mm_xor_si128(v831, _mm_srli_si128(v831, 8));
                            v833 = _mm_xor_si128(v832, _mm_srli_si128(v832, 4));
                            v834 = _mm_xor_si128(v833, _mm_srli_si128(v833, 2));
                            for ( mm = _mm_cvtsi128_si32(_mm_xor_si128(v834, _mm_srli_si128(v834, 1)));
                                  v826 < 0x1C90;
                                  ++v826 )
                            {
                              mm ^= v1608[v826];
                            }
                            if ( mm == 127LL )
                            {
                              v1834 = v1608;
                              v1835 = 7312LL;
                            }
                            else
                            {
                              v727 = -1073425151;
                              v836 = GetProcessHeap();
                              HeapFree(v836, 0, v1608);
                            }
                            if ( v727 < 0 )
                              goto LABEL_1141;
                            v837 = v1834;
                            v838 = v2002;
                            v839 = 6LL;
                            do
                            {
                              if ( !v1540 )
                                *v838 = (__int64)v837;
                              v840 = -1LL;
                              do
                                ++v840;
                              while ( v837[v840] );
                              v841 = &v837[v840 + 1];
                              if ( v1540 == 1 )
                                *v838 = (__int64)v841;
                              v842 = -1LL;
                              do
                                ++v842;
                              while ( v841[v842] );
                              v843 = (__int64)&v841[v842 + 1];
                              if ( v1540 == 2 )
                                *v838 = v843;
                              v844 = -1LL;
                              do
                                ++v844;
                              while ( *(_BYTE *)(v843 + v844) );
                              v845 = v844 + v843 + 1;
                              if ( v1540 == 3 )
                                *v838 = v845;
                              v846 = -1LL;
                              do
                                ++v846;
                              while ( *(_BYTE *)(v845 + v846) );
                              v847 = v846 + v845 + 1;
                              if ( v1540 == 4 )
                                *v838 = v847;
                              v848 = -1LL;
                              do
                                ++v848;
                              while ( *(_BYTE *)(v847 + v848) );
                              v849 = v848 + v847 + 1;
                              if ( v1540 == 5 )
                                *v838 = v849;
                              v850 = -1LL;
                              do
                                ++v850;
                              while ( *(_BYTE *)(v849 + v850) );
                              v851 = v850 + v849 + 1;
                              if ( v1540 == 6 )
                                *v838 = v851;
                              v852 = -1LL;
                              do
                                ++v852;
                              while ( *(_BYTE *)(v851 + v852) );
                              v853 = v852 + v851 + 1;
                              if ( v1540 == 7 )
                                *v838 = v853;
                              v854 = -1LL;
                              do
                                ++v854;
                              while ( *(_BYTE *)(v853 + v854) );
                              v855 = v854 + v853 + 1;
                              if ( v1540 == 8 )
                                *v838 = v855;
                              v856 = -1LL;
                              do
                                ++v856;
                              while ( *(_BYTE *)(v855 + v856) );
                              v857 = v856 + v855 + 1;
                              if ( v1540 == 9 )
                                *v838 = v857;
                              v858 = -1LL;
                              do
                                ++v858;
                              while ( *(_BYTE *)(v857 + v858) );
                              v859 = v858 + v857 + 1;
                              if ( v1540 == 10 )
                                *v838 = v859;
                              v860 = -1LL;
                              do
                                ++v860;
                              while ( *(_BYTE *)(v859 + v860) );
                              v861 = v860 + v859 + 1;
                              if ( v1540 == 11 )
                                *v838 = v861;
                              v862 = -1LL;
                              do
                                ++v862;
                              while ( *(_BYTE *)(v861 + v862) );
                              v863 = v862 + v861 + 1;
                              if ( v1540 == 12 )
                                *v838 = v863;
                              v864 = -1LL;
                              do
                                ++v864;
                              while ( *(_BYTE *)(v863 + v864) );
                              v865 = v864 + v863 + 1;
                              if ( v1540 == 13 )
                                *v838 = v865;
                              v866 = -1LL;
                              do
                                ++v866;
                              while ( *(_BYTE *)(v865 + v866) );
                              v867 = v866 + v865 + 1;
                              if ( v1540 == 14 )
                                *v838 = v867;
                              v868 = -1LL;
                              do
                                ++v868;
                              while ( *(_BYTE *)(v867 + v868) );
                              v869 = v868 + v867 + 1;
                              if ( v1540 == 15 )
                                *v838 = v869;
                              v870 = -1LL;
                              do
                                ++v870;
                              while ( *(_BYTE *)(v869 + v870) );
                              v871 = v870 + v869 + 1;
                              if ( v1540 == 16 )
                                *v838 = v871;
                              v872 = -1LL;
                              do
                                ++v872;
                              while ( *(_BYTE *)(v871 + v872) );
                              v873 = v872 + v871 + 1;
                              if ( v1540 == 17 )
                                *v838 = v873;
                              v874 = -1LL;
                              do
                                ++v874;
                              while ( *(_BYTE *)(v873 + v874) );
                              v875 = v874 + v873 + 1;
                              if ( v1540 == 18 )
                                *v838 = v875;
                              v876 = -1LL;
                              do
                                ++v876;
                              while ( *(_BYTE *)(v875 + v876) );
                              v877 = v876 + v875 + 1;
                              if ( v1540 == 19 )
                                *v838 = v877;
                              v878 = -1LL;
                              do
                                ++v878;
                              while ( *(_BYTE *)(v877 + v878) );
                              v879 = v878 + v877 + 1;
                              if ( v1540 == 20 )
                                *v838 = v879;
                              v880 = -1LL;
                              do
                                ++v880;
                              while ( *(_BYTE *)(v879 + v880) );
                              v881 = v880 + v879 + 1;
                              if ( v1540 == 21 )
                                *v838 = v881;
                              v882 = -1LL;
                              do
                                ++v882;
                              while ( *(_BYTE *)(v881 + v882) );
                              v883 = v882 + v881 + 1;
                              if ( v1540 == 22 )
                                *v838 = v883;
                              v884 = -1LL;
                              do
                                ++v884;
                              while ( *(_BYTE *)(v883 + v884) );
                              v885 = v884 + v883 + 1;
                              if ( v1540 == 23 )
                                *v838 = v885;
                              v886 = -1LL;
                              do
                                ++v886;
                              while ( *(_BYTE *)(v885 + v886) );
                              v887 = v886 + v885 + 1;
                              if ( v1540 == 24 )
                                *v838 = v887;
                              v888 = -1LL;
                              do
                                ++v888;
                              while ( *(_BYTE *)(v887 + v888) );
                              v889 = v888 + v887 + 1;
                              if ( v1540 == 25 )
                                *v838 = v889;
                              v890 = -1LL;
                              do
                                ++v890;
                              while ( *(_BYTE *)(v889 + v890) );
                              v891 = v890 + v889 + 1;
                              if ( v1540 == 26 )
                                *v838 = v891;
                              v892 = -1LL;
                              do
                                ++v892;
                              while ( *(_BYTE *)(v891 + v892) );
                              v893 = v892 + v891 + 1;
                              if ( v1540 == 27 )
                                *v838 = v893;
                              v894 = -1LL;
                              do
                                ++v894;
                              while ( *(_BYTE *)(v893 + v894) );
                              v895 = v894 + v893 + 1;
                              if ( v1540 == 28 )
                                *v838 = v895;
                              v896 = -1LL;
                              do
                                ++v896;
                              while ( *(_BYTE *)(v895 + v896) );
                              v897 = v896 + v895 + 1;
                              if ( v1540 == 29 )
                                *v838 = v897;
                              v898 = -1LL;
                              do
                                ++v898;
                              while ( *(_BYTE *)(v897 + v898) );
                              v899 = v898 + v897 + 1;
                              if ( v1540 == 30 )
                                *v838 = v899;
                              v900 = -1LL;
                              do
                                ++v900;
                              while ( *(_BYTE *)(v899 + v900) );
                              v901 = v900 + v899 + 1;
                              if ( v1540 == 31 )
                                *v838 = v901;
                              v902 = -1LL;
                              do
                                ++v902;
                              while ( *(_BYTE *)(v901 + v902) );
                              v903 = v902 + v901 + 1;
                              if ( v1540 == 32 )
                                *v838 = v903;
                              v904 = -1LL;
                              do
                                ++v904;
                              while ( *(_BYTE *)(v903 + v904) );
                              v905 = v904 + v903 + 1;
                              if ( v1540 == 33 )
                                *v838 = v905;
                              v906 = -1LL;
                              do
                                ++v906;
                              while ( *(_BYTE *)(v905 + v906) );
                              v907 = v906 + v905 + 1;
                              if ( v1540 == 34 )
                                *v838 = v907;
                              v908 = -1LL;
                              do
                                ++v908;
                              while ( *(_BYTE *)(v907 + v908) );
                              v909 = v908 + v907 + 1;
                              if ( v1540 == 35 )
                                *v838 = v909;
                              v910 = -1LL;
                              do
                                ++v910;
                              while ( *(_BYTE *)(v909 + v910) );
                              v911 = v910 + v909 + 1;
                              if ( v1540 == 36 )
                                *v838 = v911;
                              v912 = -1LL;
                              do
                                ++v912;
                              while ( *(_BYTE *)(v911 + v912) );
                              v913 = v912 + v911 + 1;
                              if ( v1540 == 37 )
                                *v838 = v913;
                              v914 = -1LL;
                              do
                                ++v914;
                              while ( *(_BYTE *)(v913 + v914) );
                              ++v838;
                              v837 = (_BYTE *)(v914 + v913 + 1);
                              --v839;
                            }
                            while ( v839 );
                            v915 = WlSecureDesktop_midl_user_allocate(24LL);
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1836);
                            if ( !v915 )
                            {
                              v1836 = 0LL;
                              v727 = -2147024882;
                              goto LABEL_1141;
                            }
                            v1836 = v915;
                            v1541 = 0;
                            v916 = (_QWORD *)v915;
                            v917 = v2009;
                            *(_OWORD *)v915 = 0LL;
                            *(_QWORD *)(v915 + 16) = 0LL;
                            v918 = 0;
                            v1609 = (_QWORD *)v915;
                            lpModuleNameb = v2009;
                            while ( 2 )
                            {
                              v919 = *v917;
                              v920 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
                              v921 = 0LL;
                              while ( v919 != *v920 )
                              {
                                v921 = (unsigned int)(v921 + 1);
                                ++v920;
                                if ( (unsigned int)v921 >= 6 )
                                  goto LABEL_1124;
                              }
                              v922 = v2002[v921];
                              v923 = -1LL;
                              do
                                v70 = *(_BYTE *)(v922 + v923++ + 1) == 0;
                              while ( !v70 );
                              v924 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400C20C0[0])(
                                       65001LL,
                                       0LL,
                                       v922,
                                       (unsigned int)(v923 + 1),
                                       0LL,
                                       0);
                              v1549 = v924;
                              if ( v924 )
                              {
                                v925 = WlSecureDesktop_midl_user_allocate(2LL * v924);
                                *v1609 = v925;
                                if ( !v925 )
                                {
                                  v727 = -2147024882;
                                  goto LABEL_1135;
                                }
                                v926 = -1LL;
                                do
                                  v70 = *(_BYTE *)(v922 + v926++ + 1) == 0;
                                while ( !v70 );
                                if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, int))off_1400C20C0[0])(
                                       65001LL,
                                       0LL,
                                       v922,
                                       (unsigned int)(v926 + 1),
                                       v925,
                                       v1549) )
                                {
                                  v916 = v1609;
                                  v918 = v1541;
LABEL_1124:
                                  ++v918;
                                  v917 = (__int16 *)(lpModuleNameb + 1);
                                  v1541 = v918;
                                  ++v916;
                                  ++lpModuleNameb;
                                  v1609 = v916;
                                  if ( v918 < 3 )
                                    continue;
                                  v1935 = v1531;
                                  v1836 = 0LL;
                                  v1830 = (LPVOID *)v915;
                                  goto LABEL_1141;
                                }
                                v927 = GetLastError();
                                v727 = v927;
                                if ( v927 > 0 )
                                  v727 = (unsigned __int16)v927 | 0x80070000;
                                if ( v727 < 0 )
                                {
LABEL_1135:
                                  v929 = 3LL;
                                  v1610 = 3LL;
                                  do
                                  {
                                    v930 = *(_WORD **)v915;
                                    if ( *(_QWORD *)v915 )
                                    {
                                      v931 = -1LL;
                                      do
                                        v70 = v930[++v931] == 0;
                                      while ( !v70 );
                                      memset(v930, 0, 2 * v931 + 2);
                                      v932 = *(_WORD **)v915;
                                      v933 = GetProcessHeap();
                                      HeapFree(v933, 0, v932);
                                      v929 = v1610;
                                    }
                                    v915 += 8LL;
                                    v1610 = --v929;
                                  }
                                  while ( v929 );
                                  goto LABEL_1141;
                                }
                              }
                              else
                              {
                                v928 = GetLastError();
                                v727 = v928;
                                if ( v928 > 0 )
                                  v727 = (unsigned __int16)v928 | 0x80070000;
                                if ( v727 < 0 )
                                  goto LABEL_1135;
                              }
                              break;
                            }
                            v727 = -2147467259;
                            goto LABEL_1135;
                          }
                          v732 = v1607;
                          v733 = v1607;
                          if ( v1665 )
                          {
                            for ( nn = 0; nn < v1665; ++nn )
                            {
                              *v733 = off_1400C20B0(v730, 0);
                              v735 = -1LL;
                              do
                                v70 = *((_WORD *)v730 + ++v735) == 0;
                              while ( !v70 );
                              ++v733;
                              v730 = (WARBIRD_DELAY_LOAD *)((char *)v730 + 2 * v735 + 2);
                            }
                            v732 = v1607;
                          }
                          *v733 = 1033;
                          v728 = v732;
                          v1833 = v732;
                          i1 = v1665 + 1;
                        }
                        else
                        {
                          v727 = -2147024882;
                        }
                        v1838 = 0LL;
                      }
                      else
                      {
                        v1837 = 0LL;
                        v727 = -2147024882;
                      }
                      v650 = 0LL;
                      goto LABEL_895;
                    }
                    v651 = g_WarbirdSecureFunctionsRefCount;
                    v650 = 0LL;
LABEL_866:
                    g_WarbirdSecureFunctionsRefCount = v651 + 1;
                    goto LABEL_867;
                  }
                  while ( 1 )
                  {
                    v711 = v701;
                    v712 = -1LL;
                    do
                      v70 = v701[++v712] == 0;
                    while ( !v70 );
                    v713 = &v701[v712];
                    v1597 = (WCHAR *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1539);
                    if ( !GetModuleHandleExW(0, v711, (HMODULE *)v1597) )
                      break;
                    v714 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1539);
                    v703 = 0;
                    if ( **(_WORD **)v1597 == 23117 )
                    {
                      v715 = *(int *)(*(_QWORD *)v1597 + 60LL);
                      if ( (unsigned int)v715 < 0x10000000 )
                      {
                        v716 = *(_QWORD *)v1597 + v715;
                        if ( v716 >= *(_QWORD *)v1597 )
                        {
                          if ( *(_DWORD *)v716 == 17744 )
                          {
                            if ( ((*(_WORD *)(v716 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v703 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v1597 + 6) = *(_QWORD *)(v716 + 136);
                              *((_DWORD *)v1597 + 2) = *(_DWORD *)(v716 + 80);
                            }
                          }
                          else
                          {
                            v703 = -1073741701;
                          }
                        }
                        else
                        {
                          v703 = -1073741701;
                        }
                      }
                      else
                      {
                        v703 = -1073741701;
                      }
                    }
                    else
                    {
                      v703 = -1073741701;
                    }
                    v717 = *(_DWORD *)(v713 + 1);
                    v718 = 0;
                    v701 = v713 + 3;
                    v1576 = v717;
                    for ( i1 = 0; v718 < v1576; i1 = v718 )
                    {
                      v719 = (const CHAR *)v701;
                      v720 = -1LL;
                      do
                        ++v720;
                      while ( *((_BYTE *)v701 + v720) );
                      v701 = (WCHAR *)((char *)v701 + v720 + 1);
                      if ( v703 >= 0 )
                      {
                        v721 = (void **)GetProcAddress(*v714, v719);
                        if ( !v721 )
                          goto LABEL_857;
                        v714 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1539);
                        (&WARBIRD::g_FuncAddress)[v1571] = v721;
                        v718 = i1;
                      }
                      ++v1571;
                      ++v718;
                    }
                    ++v1539;
                    if ( !*(_BYTE *)v701 )
                      goto LABEL_857;
                  }
                }
                else
                {
                  v722 = GetProcessHeap();
                  HeapFree(v722, 0, v1596);
                }
              }
              v703 = -1073741702;
              goto LABEL_857;
            }
            v574 = g_WarbirdSecureFunctionsRefCount;
LABEL_819:
            g_WarbirdSecureFunctionsRefCount = v574 + 1;
            goto LABEL_820;
          }
          while ( 1 )
          {
            v635 = (const WCHAR *)v576;
            v636 = -1LL;
            do
              v70 = *(_WORD *)&v576[2 * v636++ + 2] == 0;
            while ( !v70 );
            v637 = &v576[2 * v636];
            v1584 = (unsigned __int16 *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1570);
            if ( !GetModuleHandleExW(0, v635, (HMODULE *)v1584) )
              break;
            v638 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1570);
            v627 = 0;
            if ( **(_WORD **)v1584 == 23117 )
            {
              v639 = *(int *)(*(_QWORD *)v1584 + 60LL);
              if ( (unsigned int)v639 < 0x10000000 )
              {
                v640 = *(_QWORD *)v1584 + v639;
                if ( v640 >= *(_QWORD *)v1584 )
                {
                  if ( *(_DWORD *)v640 == 17744 )
                  {
                    if ( ((*(_WORD *)(v640 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v627 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v1584 + 6) = *(_QWORD *)(v640 + 136);
                      *((_DWORD *)v1584 + 2) = *(_DWORD *)(v640 + 80);
                    }
                  }
                  else
                  {
                    v627 = -1073741701;
                  }
                }
                else
                {
                  v627 = -1073741701;
                }
              }
              else
              {
                v627 = -1073741701;
              }
            }
            else
            {
              v627 = -1073741701;
            }
            v641 = *(_DWORD *)(v637 + 2);
            v642 = 0;
            v576 = v637 + 6;
            v1553 = v641;
            for ( i1 = 0; v642 < v1553; i1 = v642 )
            {
              v643 = v576;
              v644 = -1LL;
              do
                ++v644;
              while ( v576[v644] );
              v576 += v644 + 1;
              if ( v627 >= 0 )
              {
                v645 = (void **)GetProcAddress(*v638, v643);
                if ( !v645 )
                  goto LABEL_810;
                v638 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1570);
                (&WARBIRD::g_FuncAddress)[v1639] = v645;
                v642 = i1;
              }
              ++v1639;
              ++v642;
            }
            ++v1570;
            if ( !*v576 )
              goto LABEL_810;
          }
        }
        else
        {
          v646 = GetProcessHeap();
          HeapFree(v646, 0, v576);
        }
      }
      v627 = -1073741702;
      goto LABEL_810;
    }
    v319 = (const void **)v1794;
    v1725 = 4;
    v322 = RtlUIntAdd(4LL, *(unsigned int *)v1794, &v1725);
    if ( v322 < 0
      || (v322 = RtlUIntAdd(v1725, v321, &v1725), v322 < 0)
      || (v322 = RtlUIntAdd(v1725, *((unsigned int *)v319 + 4), &v1725), v322 < 0)
      || (v322 = RtlUIntAdd(v1725, v323, &v1725), v322 < 0) )
    {
      v324 = v1726;
    }
    else
    {
      v322 = RtlUIntAdd(v1725, *((unsigned int *)v319 + 8), &v1725);
      v324 = v1726;
      if ( v322 >= 0 )
        v324 = v1725;
      v1726 = v324;
    }
    if ( v322 >= 0 )
    {
      v325 = v324;
      v326 = GetProcessHeap();
      v327 = HeapAlloc(v326, 8u, v325);
      if ( v327 )
      {
        *v327 = *(_DWORD *)v319;
        v1803 = v327;
        v322 = RtlULongLongAdd(v327, 4LL, &v1803);
        if ( v322 >= 0 )
        {
          memcpy_0(v1803, v319[1], *(unsigned int *)v319);
          v322 = RtlULongLongAdd(v1803, *(unsigned int *)v319, &v1803);
          if ( v322 >= 0 )
          {
            v328 = v1803;
            *(_DWORD *)v1803 = *((_DWORD *)v319 + 4);
            v322 = RtlULongLongAdd(v328, 4LL, &v1803);
            if ( v322 >= 0 )
            {
              memcpy_0(v1803, v319[3], *((unsigned int *)v319 + 4));
              v322 = RtlULongLongAdd(v1803, *((unsigned int *)v319 + 4), &v1803);
              if ( v322 >= 0 )
              {
                v329 = v1803;
                *(_DWORD *)v1803 = *((_DWORD *)v319 + 8);
                v322 = RtlULongLongAdd(v329, 4LL, &v1803);
                if ( v322 >= 0 )
                {
                  memcpy_0(v1803, v319[5], *((unsigned int *)v319 + 8));
                  v322 = RtlULongLongAdd(v1803, *((unsigned int *)v319 + 8), &v1803);
                  if ( v322 >= 0 )
                  {
                    v132 = Size;
                    v213 = v327;
                    v320 = v1662;
                    v1673 = v327;
                    v330 = v1726;
                    v1666 = v1726;
                    goto LABEL_379;
                  }
                }
              }
            }
          }
        }
        v331 = GetProcessHeap();
        HeapFree(v331, 0, v327);
      }
      else
      {
        v322 = -1073741801;
      }
      v320 = v1662;
      v213 = 0LL;
      v132 = Size;
    }
    v330 = v1666;
LABEL_379:
    v101 = v322 | 0x10000000;
    v1668 = v101;
    if ( v101 < 0 )
    {
      v133 = 4LL;
LABEL_597:
      v212 = 0LL;
      goto LABEL_598;
    }
    v1804 = 0LL;
    v1727 = 0;
    v332 = 0;
    v1805 = 0LL;
    v1728 = 0;
    v1729 = 8;
    v333 = RtlUIntAdd(8LL, v320, &v1729);
    v101 = v333 | 0x10000000;
    v1668 = v333 | 0x10000000;
    if ( v333 >= 0 )
    {
      v334 = (v1729 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v334 >= v1729 )
      {
        v1731 = (v1729 + 7) & 0xFFFFFFF8;
        v335 = RtlUIntAdd(v334, 8LL, &v1731);
        v336 = v1730;
        v101 = v335;
        v1668 = v335;
        if ( v335 >= 0 )
          v336 = v1731;
        v1730 = v336;
      }
      else
      {
        v101 = -1073741675;
        v1668 = -1073741675;
      }
      if ( v101 < 0 )
      {
LABEL_595:
        v133 = 4LL;
        goto LABEL_596;
      }
      if ( Src )
      {
        if ( v132 > 1 )
        {
          v337 = (unsigned int *)Src;
          v1806 = (unsigned int *)Src;
          do
          {
            v338 = *v337;
            v1668 = RtlULongLongAdd(v337, 4LL, &v1806);
            v101 = v1668;
            if ( v1668 < 0 || (v1668 = RtlULongLongAdd(v1806, v338, &v1806), v101 = v1668, v1668 < 0) )
            {
              v133 = 4LL;
              goto LABEL_400;
            }
            v337 = v1806;
          }
          while ( v339 == -1 );
          v133 = 4LL;
          v1668 = RtlULongLongAdd(v1806, 4LL, &v1806);
          v101 = v1668;
          if ( v1668 >= 0 )
          {
            v341 = v1806;
            v1727 = v340;
            if ( !v340 )
              v341 = 0LL;
            v1806 = v341;
            v1804 = v341;
          }
LABEL_400:
          if ( v101 >= 0 )
          {
            if ( v132 > 2 )
            {
              v342 = Src;
              v343 = 0;
              v1807 = (unsigned int *)Src;
              while ( 1 )
              {
                v1668 = RtlULongLongAdd(v342, 4LL, &v1807);
                v101 = v1668;
                if ( v1668 < 0 )
                  break;
                v1668 = RtlULongLongAdd(v1807, v345, &v1807);
                v101 = v1668;
                if ( v1668 < 0 )
                  break;
                v342 = v1807;
                if ( (unsigned int)++v343 >= 2 )
                {
                  v346 = *v1807;
                  v1668 = RtlULongLongAdd(v1807, 4LL, &v1807);
                  v101 = v1668;
                  if ( v1668 >= 0 )
                  {
                    v347 = v1807;
                    v332 = v346;
                    v1728 = v346;
                    if ( !v346 )
                      v347 = 0LL;
                    v1807 = v347;
                    v1805 = v347;
                  }
                  break;
                }
              }
              if ( v101 >= 0 )
              {
                v1732 = 4;
                v1668 = RtlUIntAdd(4LL, v344, &v1732);
                v101 = v1668;
                if ( v1668 < 0
                  || (v1668 = RtlUIntAdd(v1732, 4LL, &v1732), v101 = v1668, v1668 < 0)
                  || (v1668 = RtlUIntAdd(v1732, v348, &v1732), v101 = v1668, v1668 < 0)
                  || (v1668 = RtlUIntAdd(v1732, 4LL, &v1732), v101 = v1668, v1668 < 0) )
                {
                  v349 = v1733;
                }
                else
                {
                  v101 = RtlUIntAdd(v1732, v332, &v1732);
                  v1668 = v101;
                  v349 = v1733;
                  if ( v101 >= 0 )
                    v349 = v1732;
                  v1733 = v349;
                }
                if ( v101 >= 0 )
                {
                  if ( v349 > 0x400000 )
                  {
                    v101 = -2147418113;
                    v1668 = -2147418113;
LABEL_596:
                    v213 = v1673;
                    goto LABEL_597;
                  }
                  LODWORD(v1723) = v349;
                }
              }
            }
            else
            {
              v101 = -1073741811;
              v1668 = -1073741811;
            }
          }
          v330 = v1666;
        }
        else
        {
          v101 = -1073741811;
          v1668 = -1073741811;
        }
      }
      else
      {
        v101 = -1073741811;
        v1668 = -1073741811;
      }
    }
    if ( v101 >= 0 )
    {
      v350 = v1723;
      v351 = GetProcessHeap();
      v352 = (const WCHAR *)HeapAlloc(v351, 8u, v350);
      if ( v352 )
      {
        v353 = (WCHAR *)v352;
        v1595 = v352;
        v101 = 0x10000000;
      }
      else
      {
        v101 = -805306345;
        v353 = 0LL;
      }
      v213 = v1673;
      v1668 = v101;
      if ( v101 < 0 )
        goto LABEL_432;
      if ( !v1673 )
      {
        v101 = -2147024809;
        v1668 = -2147024809;
LABEL_432:
        v133 = 4LL;
        v212 = 0LL;
        goto LABEL_599;
      }
      if ( !v353 )
      {
        v101 = -2147024809;
        v133 = 4LL;
        v1668 = -2147024809;
        v212 = 0LL;
        goto LABEL_599;
      }
      v1902 = v1723;
      v1900[0] = v1673;
      v1901 = v330;
      v1900[1] = v353;
      v1903 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
      {
        v358 = GetProcAddress(phModule, "NtQuerySystemInformation");
        if ( v358 )
        {
          v359 = ((__int64 (__fastcall *)(__int64, _QWORD *))v358)(134LL, v1900);
          v355 = v1723;
          v101 = v359 | 0x10000000;
          v1668 = v359 | 0x10000000;
          if ( v359 >= 0 )
            v355 = v1902;
          LODWORD(v1723) = v355;
          goto LABEL_449;
        }
        v354 = GetLastError();
        v1668 = v354;
        v101 = v354;
        if ( v354 <= 0 )
        {
LABEL_438:
          v355 = v1723;
          if ( v101 >= 0 )
          {
            v101 = -2147467259;
            v1668 = -2147467259;
            goto LABEL_440;
          }
LABEL_449:
          if ( v101 == -805306333 )
          {
            v101 = -2147024774;
            v1668 = -2147024774;
            goto LABEL_451;
          }
LABEL_440:
          if ( v101 < 0 )
            goto LABEL_451;
          v356 = 0LL;
          if ( v355 < 4 )
          {
            v357 = -1073741762;
LABEL_506:
            v388 = 0LL;
LABEL_507:
            v101 = v357 | 0x10000000;
            v1668 = v101;
            if ( v101 >= 0 )
            {
              v1809 = 0LL;
              if ( !v388 )
              {
LABEL_509:
                v353 = (WCHAR *)v1595;
                v133 = 4LL;
                v213 = v1673;
                v101 = -805306355;
                v1668 = -805306355;
                v212 = 0LL;
                goto LABEL_599;
              }
              v396 = *((_QWORD *)v388 + 1);
              v1670 = v396;
              if ( !v396 )
              {
                v353 = (WCHAR *)v1595;
                v101 = -805306355;
                v213 = v1673;
                v133 = 4LL;
                v1668 = -805306355;
                v212 = 0LL;
                goto LABEL_599;
              }
              v397 = *v388;
              if ( !(_DWORD)v397 )
                goto LABEL_509;
              v398 = v397 - 8;
              v1671 = (void *)(v397 - 8);
              v399 = WlSecureDesktop_midl_user_allocate(v397 - 8);
              dwBytes = v399;
              v400 = (unsigned __int16 *)v399;
              if ( v399 )
              {
                v401 = 0;
                v1950 = 0x7F1137FAB69605ELL;
                v402 = (unsigned __int8 *)v396;
                v403 = (_BYTE *)v399;
                v404 = 0;
                v405 = v398 & 7;
                if ( (v398 & 7) != 0 )
                {
                  v406 = 0;
                  v407 = 0;
                  v408 = 56;
                  do
                  {
                    v409 = *v402++;
                    if ( v404 >= 4 )
                      v406 |= v409 << v408;
                    else
                      v407 |= v409 << (v408 - 32);
                    ++v404;
                    v408 -= 8;
                  }
                  while ( v404 < (int)v405 );
                  v1552 = v407;
                  v1637 = v406;
                  v410 = v407 ^ 0x92F65A5;
                  v411 = v406 ^ 0x699A899C;
                  v412 = v407 ^ 0x92F65A5;
                  v413 = v406 ^ 0x699A899C;
                  v414 = 0;
                  if ( (v398 & 7) != 0 )
                  {
                    do
                    {
                      if ( v414 >= 4 )
                      {
                        v413 = __ROL4__(v413, 8);
                        v415 = v413;
                      }
                      else
                      {
                        v412 = __ROL4__(v412, 8);
                        v415 = v412;
                      }
                      *v403 = v415;
                      ++v414;
                      ++v403;
                    }
                    while ( v414 < (int)v405 );
                  }
                  if ( v405 <= 4 )
                  {
                    v404 = 0;
                    if ( v405 < 4 )
                      v410 = v410 >> (8 * (4 - v405)) << (8 * (4 - v405));
                  }
                  else
                  {
                    v404 = v411 >> (8 * (8 - v405)) << (8 * (8 - v405));
                  }
                  v401 = 0;
                  v396 = v1670;
                }
                else
                {
                  v1552 = 0;
                  v410 = 0;
                  v1637 = -1;
                }
                v416 = v398 >> 3;
                if ( v398 >> 3 )
                {
                  v417 = HIDWORD(v1950);
                  v418 = v403 + 7;
                  v419 = v1637;
                  v420 = v402 + 2;
                  v421 = v1552;
                  v422 = HIDWORD(v1950) ^ 0xAB69605E;
                  v423 = HIWORD(HIDWORD(v1950));
                  i1 = WORD2(v1950);
                  v1548 = WORD1(v1950);
                  do
                  {
                    v424 = v420[1] | ((*v420 | ((*(v420 - 1) | (*(v420 - 2) << 8)) << 8)) << 8);
                    v425 = v424 ^ v410;
                    v1583 = (unsigned __int16 *)(v420 + 8);
                    v426 = v420[5] | ((v420[4] | ((v420[3] | (v420[2] << 8)) << 8)) << 8);
                    v427 = v425 ^ v422 ^ v426 ^ v404;
                    v428 = (__ROL4__(v427, 10) + i1 * __ROL4__(v427 + 1419157410, 5)) ^ v425;
                    v429 = (WORD1(v1950) * __ROR4__(v417 + v428, 9) - __ROL4__(v428, 2)) ^ v427;
                    v430 = (24670 * (v429 - i1) - (v429 >> 13)) ^ v428;
                    v431 = (v423 * __ROL4__(v430 ^ WORD1(v1950), 6) - __ROL4__(v430, 2)) ^ v429;
                    v432 = (v417 - (v431 ^ 0xAB69605E)) ^ v430;
                    v433 = (v1548 * (v432 ^ i1)) ^ __ROR4__(v432, 6) ^ v431;
                    v434 = (__ROL4__(v433, 2) + 24670 * __ROR4__(v417 + v433, 15)) ^ v432;
                    v435 = (v423 * __ROR4__(v434 + 1419157410, 14) - __ROL4__(v434, 8)) ^ v433;
                    v436 = __ROR4__(v435, 10) ^ (i1 * __ROR4__(v435 ^ 0xAB69605E, 12)) ^ v434;
                    v437 = (v436 >> 10) ^ (WORD1(v1950) * (v423 ^ v436)) ^ v435;
                    v438 = (v423 * (__ROR4__(~v437, 5) + 24670)) ^ v436;
                    v439 = (v438 - v423) ^ 0xAB69605E ^ v437;
                    v440 = ((v439 >> 2) + i1 * __ROL4__(v423 ^ v439, 2)) ^ v438;
                    v441 = (__ROL4__(v440, 7) + WORD1(v1950) * __ROR4__(v440 - v417, 6)) ^ v439;
                    v442 = (24670 * (v441 ^ i1) + __ROR4__(v441, 9)) ^ v440;
                    v443 = (__ROL4__(v442, 7) + v423 * __ROL4__(v442 ^ WORD1(v1950), 5)) ^ v441;
                    v444 = v443 ^ v422 ^ v442;
                    v445 = (i1 * (__ROR4__(v444, 3) - WORD1(v1950))) ^ v443;
                    v446 = (24670 * __ROR4__(v445 - v417, 1) - __ROR4__(v445, 6)) ^ v444;
                    v418 += 8;
                    v447 = (__ROL4__(v446, 14) + v423 * __ROL4__(v446 - 1419157410, 3)) ^ v445;
                    v448 = (i1 * __ROL4__(v447 - 1419157410, 15) - __ROR4__(v447, 14)) ^ v446;
                    v449 = (v448 >> 3) ^ (WORD1(v1950) * (v448 ^ 0x605E)) ^ v447;
                    v450 = v449 ^ v417;
                    v451 = v449;
                    v452 = v419 ^ v449;
                    v419 = v426;
                    v453 = v421 ^ __ROL4__(v451, 2) ^ (24670 * __ROL4__(v450, 4));
                    v421 = v424;
                    v454 = v453 ^ v448;
                    v420 = (unsigned __int8 *)v1583;
                    *(v418 - 12) = v454;
                    *(v418 - 8) = v452;
                    v455 = __ROR4__(v454, 8);
                    *(v418 - 13) = v455;
                    v456 = __ROR4__(v452, 8);
                    *(v418 - 9) = v456;
                    v457 = __ROR4__(v455, 8);
                    *(v418 - 14) = v457;
                    v458 = __ROR4__(v456, 8);
                    *(v418 - 10) = v458;
                    v459 = __ROR4__(v457, 8);
                    v460 = __ROR4__(v458, 8);
                    *(v418 - 15) = v459;
                    *(v418 - 11) = v460;
                    v404 = __ROR4__(v460, 8);
                    v410 = __ROR4__(v459, 8);
                    --v416;
                  }
                  while ( v416 );
                  v398 = (unsigned __int64)v1671;
                  v400 = (unsigned __int16 *)dwBytes;
                  v1 = 0LL;
                  v401 = 0;
                  v396 = v1670;
                }
                v461 = 0LL;
                if ( v398 )
                {
                  if ( v398 >= 0x20 )
                  {
                    v462 = 0LL;
                    v463 = 0LL;
                    do
                    {
                      v462 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v400 + v461)), v462);
                      v464 = _mm_loadu_si128((const __m128i *)((char *)v400 + v461 + 16));
                      v461 += 32LL;
                      v465 = _mm_xor_si128(v464, v463);
                      v463 = v465;
                    }
                    while ( v461 < (v398 & 0xFFFFFFFFFFFFFFE0uLL) );
                    v466 = _mm_xor_si128(v465, v462);
                    v467 = _mm_xor_si128(v466, _mm_srli_si128(v466, 8));
                    v468 = _mm_xor_si128(v467, _mm_srli_si128(v467, 4));
                    v469 = _mm_xor_si128(v468, _mm_srli_si128(v468, 2));
                    v401 = _mm_cvtsi128_si32(_mm_xor_si128(v469, _mm_srli_si128(v469, 1)));
                  }
                  for ( ; v461 < v398; ++v461 )
                    v401 ^= *((_BYTE *)v400 + v461);
                }
                if ( v401 == *(_QWORD *)(v398 + v396) )
                {
                  v101 = 0x10000000;
                  v1811 = v398;
                  v1668 = 0x10000000;
                  v212 = v400;
                  v1651 = v400;
                  HIDWORD(v1723) = v398;
                  goto LABEL_548;
                }
                v470 = GetProcessHeap();
                HeapFree(v470, 0, v400);
              }
              v471 = v1809;
              v101 = -805306367;
              v1668 = -805306367;
              if ( v1809 )
              {
                v472 = GetProcessHeap();
                HeapFree(v472, 0, v471);
              }
              v212 = 0LL;
              LODWORD(v398) = HIDWORD(v1723);
LABEL_548:
              v133 = 4LL;
              if ( v101 < 0 )
              {
LABEL_592:
                v353 = (WCHAR *)v1595;
                v213 = v1673;
                goto LABEL_599;
              }
              v1734[0] = 0;
              v1812 = v212;
              if ( (unsigned int)v398 < 4 )
              {
                v473 = -1073741762;
LABEL_591:
                v101 = v473 | 0x10000000;
                v1668 = v101;
                goto LABEL_592;
              }
              v1574 = *(_DWORD *)v212;
              v473 = RtlULongLongAdd(v212, 4LL, &v1812);
              if ( v473 < 0 )
                goto LABEL_591;
              v473 = RtlUIntAdd(0LL, 4LL, v1734);
              if ( v473 < 0 )
                goto LABEL_591;
              v474 = v1734[0];
              if ( (unsigned int)(v398 - v1734[0]) < 4 )
              {
                v473 = -1073741762;
                goto LABEL_591;
              }
              v473 = RtlULongLongAdd(v1812, 4LL, &v1812);
              if ( v473 < 0 )
                goto LABEL_591;
              v473 = RtlUIntAdd(v474, 4LL, v1734);
              if ( v473 < 0 )
                goto LABEL_591;
              if ( (int)v398 - v1734[0] < v475 )
              {
                v473 = -1073741762;
                goto LABEL_591;
              }
              v473 = RtlUIntAdd(v1734[0], v475, v1734);
              if ( v473 < 0 )
                goto LABEL_591;
              v478 = (unsigned int)v398;
              v479 = v477;
              v480 = v1812;
              if ( (char *)v212 + v478 < (char *)v1812 + v477
                || (unsigned __int64)(v478 + (char *)v212 - v477 - (_BYTE *)v1812) >= 8 )
              {
LABEL_589:
                v473 = -1073741762;
                goto LABEL_590;
              }
              v481 = 0;
              v482 = 0LL;
              v1638 = 0;
              v473 = 0;
              if ( v1812 )
              {
                v483 = (unsigned int *)v1812;
                v473 = RtlULongLongAdd(v1812, v477, &v1813);
                if ( v473 < 0 )
                  goto LABEL_587;
                v484 = (unsigned int *)v1813;
                if ( (unsigned __int64)v480 < v1813 )
                {
                  while ( 1 )
                  {
                    v473 = RtlULongLongAdd(v483, 4LL, v1814);
                    if ( v473 < 0 )
                      break;
                    if ( v1814[0] > v485 )
                      goto LABEL_574;
                    v486 = RtlUIntAdd(4LL, *v483, &v1735);
                    v473 = v486;
                    if ( v486 >= 0 )
                      v487 = v1735;
                    v1734[1] = v487;
                    if ( v486 < 0 )
                      break;
                    v473 = RtlULongLongAdd(v483, v487, &v1800);
                    if ( v473 < 0 )
                      break;
                    v483 = v1800;
                    if ( v1800 > v484 )
                    {
LABEL_574:
                      v212 = v1651;
                      v473 = -1073741811;
                      goto LABEL_590;
                    }
                    v481 = ++v1638;
                    if ( v1800 >= v484 )
                    {
                      v476 = v1574;
                      goto LABEL_576;
                    }
                  }
                  v476 = v1574;
                  v212 = v1651;
                  goto LABEL_587;
                }
                v481 = 0;
LABEL_576:
                v70 = v483 == v484;
                v212 = v1651;
                if ( !v70 )
                {
                  v473 = -1073741811;
LABEL_590:
                  v133 = 4LL;
                  goto LABEL_591;
                }
                v482 = 0LL;
              }
              if ( (_DWORD)v477 )
              {
                v488 = GetProcessHeap();
                v489 = HeapAlloc(v488, 8u, v479);
                v476 = v1574;
                v482 = v489;
                v212 = v1651;
                if ( !v489 )
                {
                  v473 = -1073741801;
                  goto LABEL_587;
                }
                v481 = v1638;
                v473 = 0;
              }
              if ( v480 )
              {
                memcpy_0(v482, v480, v479);
                v481 = v1638;
                v476 = v1574;
                v212 = v1651;
              }
              v1885[1] = v482;
              LODWORD(v1885[0]) = v481;
LABEL_587:
              if ( v473 < 0 || v476 == LODWORD(v1885[0]) )
                goto LABEL_590;
              goto LABEL_589;
            }
LABEL_451:
            v213 = v1673;
            v133 = 4LL;
            v212 = 0LL;
            goto LABEL_599;
          }
          v360 = *(unsigned int *)v353;
          v361 = (unsigned int *)(v353 + 2);
          v1573 = *(_DWORD *)v353;
          if ( v353 + 2 < v353 )
          {
            v357 = -1073741675;
            goto LABEL_506;
          }
          if ( v355 - 4 < (unsigned int)v360 )
          {
            v357 = -1073741762;
            goto LABEL_506;
          }
          v362 = (unsigned int *)((char *)v361 + v360);
          v1670 = v360;
          if ( (unsigned int *)((char *)v361 + v360) < v361 || (unsigned int)v360 >= 0xFFFFFFFC )
            goto LABEL_502;
          if ( v355 - ((_DWORD)v360 + 4) >= 4 )
          {
            v363 = *v362;
            v364 = v362 + 1;
            v1671 = v362 + 1;
            if ( v362 + 1 < v362 )
              goto LABEL_502;
            v365 = v360 + 8;
            if ( (int)v360 + 8 < (unsigned int)(v360 + 4) )
              goto LABEL_502;
            if ( v355 - v365 >= (unsigned int)v363 )
            {
              v366 = (unsigned int *)((char *)v364 + v363);
              if ( (unsigned int *)((char *)v364 + v363) < v364 )
                goto LABEL_502;
              v367 = v363 + v365;
              if ( (unsigned int)v363 + v365 < v365 )
                goto LABEL_502;
              if ( v355 - v367 >= 4 )
              {
                v368 = *v366;
                dwBytes = (SIZE_T)(v366 + 1);
                if ( v366 + 1 < v366 )
                  goto LABEL_502;
                v369 = v367 + 4;
                if ( v367 + 4 < v367 )
                  goto LABEL_502;
                if ( v355 - v369 >= (unsigned int)v368 )
                {
                  if ( v369 + (unsigned int)v368 >= v369 )
                  {
                    if ( v355 == v369 + (_DWORD)v368 && (unsigned int)(v360 + v363 + v368) + 12LL == v355 )
                    {
                      v370 = GetProcessHeap();
                      v371 = HeapAlloc(v370, 8u, 0x30uLL);
                      if ( !v371 )
                      {
                        v357 = -1073741801;
LABEL_492:
                        if ( v357 >= 0 )
                        {
                          v353 = (WCHAR *)v1595;
                          v388 = v356;
                          v1625 = v356;
                          goto LABEL_507;
                        }
                        if ( v356 )
                        {
                          v389 = (void *)*((_QWORD *)v356 + 1);
                          if ( v389 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                            *((_QWORD *)v356 + 1) = 0LL;
                          }
                          v391 = (void *)*((_QWORD *)v356 + 3);
                          if ( v391 )
                          {
                            v392 = GetProcessHeap();
                            HeapFree(v392, 0, v391);
                            *((_QWORD *)v356 + 3) = 0LL;
                          }
                          v393 = (void *)*((_QWORD *)v356 + 5);
                          if ( v393 )
                          {
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v393);
                            *((_QWORD *)v356 + 5) = 0LL;
                          }
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v356);
                        }
                        goto LABEL_505;
                      }
                      if ( v1595 == (LPCWSTR)-4LL )
                      {
                        *(_DWORD *)v371 = 0;
                        v371[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v371 = v1573;
                        v372 = GetProcessHeap();
                        v373 = HeapAlloc(v372, 8u, v1670);
                        if ( !v373 )
                          goto LABEL_483;
                        v374 = v1670;
                        v371[1] = v373;
                        memcpy_0(v373, v1595 + 2, v374);
                      }
                      if ( v1671 )
                      {
                        *((_DWORD *)v371 + 4) = v363;
                        v375 = GetProcessHeap();
                        v376 = HeapAlloc(v375, 8u, v363);
                        if ( !v376 )
                          goto LABEL_483;
                        v377 = v1671;
                        v371[3] = v376;
                        memcpy_0(v376, v377, v363);
                      }
                      else
                      {
                        *((_DWORD *)v371 + 4) = 0;
                        v371[3] = 0LL;
                      }
                      if ( !dwBytes )
                      {
                        *((_DWORD *)v371 + 8) = 0;
                        v371[5] = 0LL;
                        goto LABEL_491;
                      }
                      *((_DWORD *)v371 + 8) = v368;
                      v378 = GetProcessHeap();
                      v379 = HeapAlloc(v378, 8u, v368);
                      if ( v379 )
                      {
                        v380 = (const void *)dwBytes;
                        v371[5] = v379;
                        memcpy_0(v379, v380, v368);
LABEL_491:
                        v356 = (unsigned int *)v371;
                        v357 = 0;
                        goto LABEL_492;
                      }
LABEL_483:
                      v381 = (void *)v371[1];
                      if ( v381 )
                      {
                        v382 = GetProcessHeap();
                        HeapFree(v382, 0, v381);
                        v371[1] = 0LL;
                      }
                      v383 = (void *)v371[3];
                      if ( v383 )
                      {
                        v384 = GetProcessHeap();
                        HeapFree(v384, 0, v383);
                        v371[3] = 0LL;
                      }
                      v385 = (void *)v371[5];
                      if ( v385 )
                      {
                        v386 = GetProcessHeap();
                        HeapFree(v386, 0, v385);
                        v371[5] = 0LL;
                      }
                      v387 = GetProcessHeap();
                      HeapFree(v387, 0, v371);
                      v357 = -1073741801;
                      goto LABEL_492;
                    }
                    goto LABEL_504;
                  }
LABEL_502:
                  v357 = -1073741675;
LABEL_505:
                  v353 = (WCHAR *)v1595;
                  goto LABEL_506;
                }
              }
            }
          }
LABEL_504:
          v357 = -1073741762;
          goto LABEL_505;
        }
      }
      else
      {
        v354 = GetLastError();
        v1668 = v354;
        v101 = v354;
        if ( v354 <= 0 )
          goto LABEL_438;
      }
      v101 = (unsigned __int16)v354 | 0x80070000;
      v1668 = v101;
      goto LABEL_438;
    }
    goto LABEL_595;
  }
  v101 = -2147024882;
LABEL_1951:
  v571 = Buffer;
LABEL_1952:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v1528 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1528 == 1 )
    {
      v1529 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1529 )
          FreeLibrary(*v1529);
        v1529 += 3;
        --v6;
      }
      while ( v6 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      qword_1400C20D0 = 0LL;
      WARBIRD::g_FuncAddress = (void * near *)WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2008[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2010[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2018[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2020[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2028 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2030[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2038 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2040[0] = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2048 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2050[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2058[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2060[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2068[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2070[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2078 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2080 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2088[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2090[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2098[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20A0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20A8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20B0 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20B8 = WARBIRD_DELAY_LOAD::MulDiv;
      off_1400C20C0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20C8 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20D8 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C20E0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20E8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20F0[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C20F8[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2100 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2108 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2110[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2118[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2120[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2128[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2130[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2138 = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2140[0] = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2148[0] = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2150 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2158 = WARBIRD_DELAY_LOAD::SetBkMode;
      off_1400C2160[0] = WARBIRD_DELAY_LOAD::GetSysColor;
      off_1400C2168 = WARBIRD_DELAY_LOAD::GetSysColor;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1677);
  if ( v101 >= 0 && v571 == 4 )
  {
    if ( v1781 )
      v1 = v1781;
    v1679 = *v1;
  }
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1781);
  v2 = v1679;
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v3);
  return (unsigned int)(v2 - 3) > 2;
}
