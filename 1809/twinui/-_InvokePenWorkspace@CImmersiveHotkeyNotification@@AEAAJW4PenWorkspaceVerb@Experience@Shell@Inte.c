/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180246018
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RtlULongLongAdd @ 0x180027E70 (RtlULongLongAdd.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092290 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x1800B19E0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B19FC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180243C64 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180406230 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18040625C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  HLOCAL v4; // rax
  int v5; // r14d
  void *v6; // r12
  void *v7; // r15
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // r10
  void *v11; // r13
  size_t v12; // r15
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // rsi
  unsigned int v16; // r12d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // eax
  int v21; // r11d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  HRESULT v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // eax
  int v38; // r11d
  int v39; // eax
  int v40; // r9d
  int v41; // eax
  int v42; // r11d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // esi
  HANDLE v46; // rax
  void *v47; // rax
  _DWORD *v48; // r9
  __int64 v49; // r11
  _DWORD *v50; // rcx
  int v51; // eax
  __int64 v52; // r13
  int v53; // eax
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rcx
  int v63; // eax
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  unsigned int *v70; // r9
  void *v71; // rsi
  HANDLE v72; // rax
  void *v73; // rsi
  HANDLE v74; // rax
  HANDLE v75; // rax
  HANDLE v76; // rax
  void *v77; // r12
  void *v78; // rsi
  HANDLE v79; // rax
  void *v80; // rax
  void *v81; // r13
  size_t v82; // r15
  HANDLE v83; // rax
  void *v84; // rax
  unsigned int v85; // r12d
  unsigned int v86; // r11d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  unsigned int v91; // r11d
  int v92; // r9d
  int v93; // eax
  int v94; // r9d
  unsigned int v95; // esi
  HANDLE v96; // rax
  void *v97; // rax
  unsigned int *v98; // r9
  unsigned int v99; // r11d
  _DWORD *v100; // rcx
  int v101; // r9d
  void *v102; // rdx
  void *v103; // rcx
  int v104; // eax
  size_t v105; // rdx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  HRESULT v113; // eax
  int v114; // eax
  int v115; // edx
  int v116; // r10d
  int v117; // esi
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int v125; // eax
  int v126; // edx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  int v135; // edx
  int *v136; // r9
  int v137; // eax
  unsigned __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  _DWORD *v141; // r9
  _DWORD *v142; // rcx
  int v143; // eax
  unsigned int v144; // ecx
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  int v149; // eax
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  unsigned int v158; // eax
  size_t v159; // rsi
  unsigned int v160; // r12d
  int v161; // r13d
  int v162; // r14d
  unsigned int v163; // eax
  unsigned int v164; // esi
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rsi
  unsigned int v168; // r9d
  void *v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // r15
  int v172; // r14d
  unsigned __int64 v173; // r14
  _BYTE *v174; // rax
  char *v175; // r12
  unsigned __int8 v176; // dl
  unsigned __int64 v177; // rcx
  _BYTE *v178; // r10
  int v179; // r11d
  unsigned __int8 *v180; // r8
  unsigned int v181; // esi
  unsigned int v182; // eax
  int v183; // r13d
  int v184; // r11d
  char v185; // r9
  size_t v186; // rcx
  int v187; // r8d
  unsigned int v188; // r11d
  int v189; // ecx
  char v190; // r9
  unsigned __int64 v191; // r13
  _BYTE *v192; // rdx
  int v193; // edi
  unsigned __int8 *v194; // rcx
  int v195; // r15d
  int v196; // r14d
  int v197; // r12d
  int v198; // r10d
  int v199; // r9d
  int v200; // r11d
  int v201; // r8d
  int v202; // r11d
  int v203; // r8d
  int v204; // r11d
  unsigned int v205; // r8d
  int v206; // r11d
  int v207; // r8d
  int v208; // r11d
  int v209; // r8d
  int v210; // r11d
  int v211; // r8d
  unsigned int v212; // r11d
  unsigned int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  int v216; // r11d
  int v217; // r8d
  int v218; // r11d
  int v219; // r8d
  int v220; // r11d
  int v221; // r8d
  unsigned int v222; // r11d
  int v223; // r8d
  unsigned int v224; // r14d
  HANDLE v225; // rax
  _DWORD *v226; // rax
  _DWORD *v227; // rsi
  HANDLE v228; // rax
  void *v229; // rax
  HANDLE v230; // rax
  _OWORD *v231; // rax
  HANDLE v232; // rax
  _QWORD *v233; // rax
  void *v234; // r12
  HANDLE v235; // rax
  void *v236; // r12
  HANDLE v237; // rax
  void *v238; // r12
  HANDLE v239; // rax
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  const void **v250; // r15
  int v251; // r14d
  unsigned int v252; // eax
  unsigned int v253; // esi
  HANDLE v254; // rax
  _DWORD *v255; // rax
  void *v256; // rsi
  int v257; // eax
  void *v258; // rcx
  int v259; // eax
  void *v260; // rcx
  int v261; // eax
  HANDLE v262; // rax
  int v263; // esi
  int v264; // eax
  int v265; // ecx
  unsigned int v266; // eax
  int v267; // eax
  unsigned int v268; // r9d
  unsigned int *v269; // rcx
  unsigned int v270; // r15d
  int v271; // r10d
  int v272; // r10d
  void *v273; // rax
  unsigned int v274; // esi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  unsigned int *v277; // r15
  unsigned int *v278; // rcx
  unsigned int v279; // r15d
  int v280; // r9d
  int v281; // r10d
  int v282; // r10d
  void *v283; // rax
  int v284; // r11d
  unsigned int v285; // eax
  signed int LastError; // eax
  unsigned int v287; // r9d
  FARPROC ProcAddress; // rax
  int v289; // eax
  int v290; // r14d
  _DWORD *v291; // r15
  int *v292; // rsi
  SIZE_T v293; // r13
  int v294; // r9d
  int v295; // r9d
  SIZE_T v296; // r15
  int v297; // r9d
  int v298; // r9d
  SIZE_T v299; // r12
  int v300; // r11d
  int v301; // r9d
  int v302; // r9d
  HANDLE v303; // rax
  _QWORD *v304; // rax
  size_t v305; // rsi
  const void *v306; // r14
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  void *v319; // r15
  HANDLE v320; // rax
  HANDLE v321; // rax
  _QWORD *v322; // rsi
  void *v323; // r12
  HANDLE v324; // rax
  void *v325; // r12
  HANDLE v326; // rax
  void *v327; // r12
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned __int8 *v330; // r12
  __int64 v331; // r14
  size_t v332; // r14
  void *v333; // rax
  void *v334; // rdx
  DirectUI *v335; // r15
  unsigned __int8 *v336; // rax
  DirectUI *v337; // r10
  unsigned int v338; // r8d
  int v339; // r13d
  int v340; // esi
  int v341; // r11d
  char v342; // r9
  unsigned __int8 *v343; // r12
  int v344; // eax
  int v345; // ecx
  unsigned int v346; // r11d
  unsigned int v347; // esi
  char v348; // r9
  int v349; // esi
  size_t v350; // r12
  _BYTE *v351; // r14
  int v352; // ebx
  unsigned __int8 *v353; // rcx
  int v354; // r15d
  int v355; // r10d
  int v356; // r11d
  int v357; // r9d
  int v358; // eax
  int v359; // r9d
  unsigned int v360; // r8d
  int v361; // r11d
  unsigned int v362; // r8d
  int v363; // r11d
  int v364; // r8d
  unsigned int v365; // r11d
  int v366; // r8d
  int v367; // r11d
  int v368; // r8d
  unsigned int v369; // r11d
  int v370; // r8d
  int v371; // r11d
  unsigned int v372; // r8d
  int v373; // r11d
  int v374; // r8d
  int v375; // r11d
  int v376; // r8d
  unsigned int v377; // r11d
  int v378; // r8d
  int v379; // r11d
  int v380; // r8d
  unsigned int v381; // r11d
  int v382; // r8d
  int v383; // ecx
  int v384; // r11d
  size_t i; // rax
  int v386; // r14d
  unsigned int v387; // r9d
  int *v388; // r13
  HANDLE v389; // rax
  int v390; // r11d
  int v391; // r14d
  int v392; // r9d
  unsigned int v393; // r11d
  SIZE_T v394; // r12
  int v395; // r11d
  int v396; // r9d
  unsigned int v397; // r9d
  void *v398; // r10
  void *v399; // rsi
  void *v400; // r13
  size_t v401; // r9
  SIZE_T v402; // r11
  int *v403; // r9
  SIZE_T v404; // r11
  int v405; // eax
  unsigned __int64 v406; // r9
  unsigned int v407; // r10d
  HANDLE v408; // rax
  void *v409; // r15
  HANDLE v410; // rax
  _QWORD *v411; // r15
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  _QWORD *v423; // rsi
  void *v424; // r15
  HANDLE v425; // rax
  void *v426; // r15
  HANDLE v427; // rax
  void *v428; // r15
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  int v433; // r9d
  int *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // eax
  int v438; // r9d
  int v439; // r9d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  int v443; // eax
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r10d
  void *v451; // r11
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  int v454; // r9d
  int v455; // r9d
  unsigned int *v456; // rax
  unsigned int v457; // esi
  unsigned int *v458; // rcx
  unsigned int v459; // r15d
  unsigned int v460; // r10d
  const void *v461; // r11
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  int v465; // ecx
  int *v466; // r10
  unsigned __int64 v467; // r10
  int v468; // eax
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // esi
  _DWORD *v472; // r10
  void *v473; // rcx
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  int v480; // ebx
  unsigned int v481; // r11d
  int *v482; // r10
  unsigned __int64 v483; // r10
  int v484; // eax
  unsigned int v485; // r9d
  int v486; // r11d
  int v487; // esi
  unsigned int *v488; // r10
  const void *v489; // rdx
  void *v490; // rcx
  unsigned int v491; // r11d
  int *v492; // r10
  unsigned __int64 v493; // r10
  int v494; // eax
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rax
  unsigned int v499; // ecx
  unsigned int v500; // r9d
  unsigned int v501; // r13d
  _QWORD *v502; // r12
  int v503; // esi
  void *v504; // r9
  unsigned int v505; // eax
  unsigned int v506; // esi
  HANDLE v507; // rax
  char *v508; // rax
  char *v509; // r15
  unsigned int v510; // r11d
  size_t v511; // rcx
  HANDLE v512; // rax
  int v513; // esi
  _QWORD *v514; // r15
  int v515; // esi
  unsigned __int64 v516; // rsi
  _BYTE *v517; // rax
  char *v518; // r13
  unsigned __int8 *v519; // r8
  unsigned __int8 v520; // dl
  unsigned __int64 v521; // rcx
  _BYTE *v522; // r9
  signed int v523; // r11d
  int v524; // r10d
  unsigned int v525; // eax
  char v526; // r10
  int v527; // edi
  size_t v528; // rcx
  int v529; // r8d
  int v530; // ecx
  unsigned int v531; // r10d
  int v532; // ecx
  char v533; // bl
  int v534; // ecx
  _BYTE *v535; // rdx
  SIZE_T v536; // rdi
  int v537; // r12d
  int v538; // r15d
  int v539; // r14d
  int v540; // esi
  unsigned __int8 *v541; // r8
  unsigned int v542; // r13d
  int v543; // r9d
  int v544; // r8d
  size_t v545; // rax
  int v546; // r8d
  int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  unsigned int v559; // r10d
  unsigned int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  unsigned int v569; // r10d
  int v570; // r11d
  unsigned int v571; // esi
  HANDLE v572; // rax
  _DWORD *v573; // rax
  _DWORD *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  void *v581; // r13
  HANDLE v582; // rax
  void *v583; // r13
  HANDLE v584; // rax
  void *v585; // r13
  HANDLE v586; // rax
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  const void **v597; // r15
  int v598; // ecx
  int v599; // esi
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rax
  void *v604; // rbx
  int v605; // eax
  void *v606; // rcx
  int v607; // eax
  void *v608; // rcx
  int v609; // eax
  HANDLE v610; // rax
  int v611; // eax
  int v612; // ecx
  unsigned int v613; // eax
  int v614; // eax
  unsigned int v615; // r9d
  unsigned int v616; // ebx
  HANDLE v617; // rax
  _DWORD *v618; // rax
  _DWORD *v619; // rbx
  unsigned int *v620; // rcx
  int v621; // ebx
  unsigned int v622; // r15d
  int v623; // ebx
  void *v624; // rax
  unsigned int *v625; // rcx
  int v626; // ebx
  unsigned int v627; // r15d
  int v628; // r9d
  int v629; // ebx
  void *v630; // rax
  int v631; // ecx
  int v632; // r10d
  int v633; // eax
  int v634; // r11d
  unsigned int v635; // eax
  signed int v636; // eax
  unsigned int v637; // r9d
  FARPROC v638; // rax
  int v639; // eax
  int v640; // esi
  int v641; // r9d
  SIZE_T v642; // r10
  int v643; // r10d
  int v644; // r9d
  SIZE_T v645; // r15
  int v646; // r9d
  int v647; // r9d
  SIZE_T v648; // r13
  int v649; // r9d
  int v650; // r9d
  int v651; // r10d
  HANDLE v652; // rax
  _QWORD *v653; // rax
  size_t v654; // rbx
  const void *v655; // rsi
  HANDLE v656; // rax
  SIZE_T v657; // r12
  void *v658; // rax
  void *v659; // rsi
  HANDLE v660; // rax
  void *v661; // rax
  void *v662; // rsi
  HANDLE v663; // rax
  void *v664; // rax
  void *v665; // r15
  HANDLE v666; // rax
  void *v667; // r15
  HANDLE v668; // rax
  void *v669; // r15
  HANDLE v670; // rax
  HANDLE v671; // rax
  _QWORD *v672; // rbx
  void *v673; // r15
  HANDLE v674; // rax
  void *v675; // r15
  HANDLE v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  HANDLE v679; // rax
  DirectUI *v680; // rbx
  unsigned __int8 *v681; // r13
  __int64 v682; // rsi
  SIZE_T v683; // rsi
  void *v684; // rax
  void *v685; // rdx
  DirectUI *v686; // r15
  unsigned __int8 *v687; // rax
  DirectUI *v688; // r9
  int v689; // r8d
  int v690; // r13d
  int v691; // ebx
  char v692; // di
  unsigned __int8 *v693; // r11
  int v694; // eax
  unsigned int v695; // ebx
  unsigned int v696; // r11d
  int v697; // ecx
  char v698; // r10
  int v699; // ebx
  int v700; // r13d
  _BYTE *v701; // r12
  unsigned __int8 *v702; // r14
  SIZE_T v703; // rsi
  int v704; // r15d
  int v705; // r10d
  int v706; // r9d
  int v707; // eax
  unsigned int v708; // r10d
  int v709; // r11d
  int v710; // r9d
  unsigned int v711; // r8d
  int v712; // r11d
  unsigned int v713; // r8d
  unsigned int v714; // r11d
  int v715; // r8d
  unsigned int v716; // r11d
  unsigned int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  unsigned int v720; // r11d
  int v721; // r8d
  int v722; // r11d
  unsigned int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  int v727; // r8d
  unsigned int v728; // r11d
  int v729; // r8d
  int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  int v733; // r8d
  unsigned int v734; // ecx
  SIZE_T k; // rax
  int v736; // edi
  unsigned int v737; // r9d
  _DWORD *v738; // r13
  HANDLE v739; // rax
  int v740; // esi
  int v741; // r11d
  int v742; // r9d
  unsigned int v743; // r11d
  SIZE_T v744; // r15
  int v745; // r11d
  int v746; // r9d
  unsigned int v747; // r9d
  void *v748; // r10
  void *v749; // rbx
  void *v750; // r13
  SIZE_T v751; // r9
  SIZE_T v752; // r11
  int *v753; // r9
  SIZE_T v754; // r11
  int v755; // eax
  unsigned __int64 v756; // r9
  unsigned int v757; // r10d
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  _QWORD *v761; // r15
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  unsigned int *v782; // rbx
  unsigned int v783; // r9d
  int v784; // r10d
  int *v785; // rax
  int v786; // r9d
  int v787; // r9d
  _QWORD *v788; // rax
  int v789; // ebx
  __int64 *v790; // rbx
  IUnknown **v791; // rax
  HRESULT v792; // edi
  void *v793; // rdi
  int v794; // eax
  __int64 v795; // rdx
  const struct _TlgProvider_t *v797; // rcx
  int v798; // eax
  unsigned int v799; // ebx
  int v800; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *j; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v804; // [rsp+48h] [rbp-B8h]
  void *v805; // [rsp+50h] [rbp-B0h] BYREF
  void *v806; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v807; // [rsp+60h] [rbp-A0h]
  void *v808; // [rsp+68h] [rbp-98h] BYREF
  size_t v809; // [rsp+70h] [rbp-90h] BYREF
  size_t v810; // [rsp+78h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  int v812; // [rsp+88h] [rbp-78h]
  int v813; // [rsp+8Ch] [rbp-74h]
  int v814; // [rsp+90h] [rbp-70h]
  unsigned int v815; // [rsp+94h] [rbp-6Ch]
  int v816; // [rsp+98h] [rbp-68h]
  unsigned int v817; // [rsp+9Ch] [rbp-64h]
  int v818; // [rsp+A0h] [rbp-60h]
  int v819; // [rsp+A4h] [rbp-5Ch]
  unsigned int v820; // [rsp+A8h] [rbp-58h]
  size_t v821; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v822; // [rsp+B8h] [rbp-48h]
  int v823; // [rsp+C0h] [rbp-40h]
  int v824; // [rsp+C4h] [rbp-3Ch] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-38h] BYREF
  int v826; // [rsp+D0h] [rbp-30h]
  LPVOID v827; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v828; // [rsp+E0h] [rbp-20h]
  unsigned int v829; // [rsp+E4h] [rbp-1Ch]
  int v830; // [rsp+E8h] [rbp-18h]
  int v831; // [rsp+ECh] [rbp-14h]
  SIZE_T v832; // [rsp+F0h] [rbp-10h] BYREF
  void *v833; // [rsp+F8h] [rbp-8h] BYREF
  SIZE_T v834; // [rsp+100h] [rbp+0h] BYREF
  void *v835; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v836; // [rsp+110h] [rbp+10h]
  unsigned int v837; // [rsp+114h] [rbp+14h] BYREF
  unsigned int v838; // [rsp+118h] [rbp+18h] BYREF
  void *v839; // [rsp+120h] [rbp+20h]
  unsigned __int64 v840; // [rsp+128h] [rbp+28h]
  LPVOID v841; // [rsp+130h] [rbp+30h]
  int v842; // [rsp+138h] [rbp+38h]
  int v843; // [rsp+13Ch] [rbp+3Ch]
  int v844; // [rsp+140h] [rbp+40h]
  unsigned int v845; // [rsp+144h] [rbp+44h]
  int v846; // [rsp+148h] [rbp+48h]
  int v847; // [rsp+14Ch] [rbp+4Ch]
  int v848; // [rsp+150h] [rbp+50h]
  unsigned int v849; // [rsp+154h] [rbp+54h]
  SIZE_T v850; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v851; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v852; // [rsp+164h] [rbp+64h]
  unsigned int v853; // [rsp+168h] [rbp+68h]
  int v854; // [rsp+170h] [rbp+70h]
  LPVOID v855; // [rsp+178h] [rbp+78h]
  unsigned int v856; // [rsp+180h] [rbp+80h]
  LPVOID v857; // [rsp+188h] [rbp+88h]
  unsigned int v858; // [rsp+190h] [rbp+90h]
  unsigned int v859; // [rsp+194h] [rbp+94h] BYREF
  int v860; // [rsp+198h] [rbp+98h]
  int v861; // [rsp+19Ch] [rbp+9Ch]
  DirectUI *v862; // [rsp+1A0h] [rbp+A0h]
  DirectUI *v863; // [rsp+1A8h] [rbp+A8h]
  unsigned int v864; // [rsp+1B0h] [rbp+B0h]
  int v865; // [rsp+1B4h] [rbp+B4h]
  unsigned int v866; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v867; // [rsp+1BCh] [rbp+BCh]
  __int64 v868; // [rsp+1C0h] [rbp+C0h] BYREF
  void *ppvOut; // [rsp+1C8h] [rbp+C8h] BYREF
  void *v870; // [rsp+1D0h] [rbp+D0h]
  int v871; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v872; // [rsp+1DCh] [rbp+DCh]
  int v873; // [rsp+1E0h] [rbp+E0h]
  unsigned int v874; // [rsp+1E4h] [rbp+E4h]
  unsigned __int64 v875; // [rsp+1E8h] [rbp+E8h]
  LPVOID v876; // [rsp+1F0h] [rbp+F0h]
  unsigned int v877; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v878; // [rsp+1FCh] [rbp+FCh]
  int v879; // [rsp+200h] [rbp+100h]
  unsigned int v880; // [rsp+204h] [rbp+104h]
  LPVOID v881; // [rsp+208h] [rbp+108h]
  LPVOID v882; // [rsp+210h] [rbp+110h]
  unsigned int v883; // [rsp+218h] [rbp+118h] BYREF
  int v884; // [rsp+21Ch] [rbp+11Ch]
  int v885; // [rsp+220h] [rbp+120h]
  int v886; // [rsp+228h] [rbp+128h]
  int v887; // [rsp+230h] [rbp+130h]
  int v888; // [rsp+234h] [rbp+134h]
  unsigned int v889; // [rsp+238h] [rbp+138h]
  int v890; // [rsp+23Ch] [rbp+13Ch]
  int v891; // [rsp+240h] [rbp+140h]
  int v892; // [rsp+244h] [rbp+144h]
  int v893; // [rsp+248h] [rbp+148h]
  unsigned int v894; // [rsp+24Ch] [rbp+14Ch]
  int v895; // [rsp+250h] [rbp+150h]
  LPVOID v896; // [rsp+258h] [rbp+158h]
  int v897; // [rsp+260h] [rbp+160h]
  LPVOID v898; // [rsp+268h] [rbp+168h]
  int v899; // [rsp+270h] [rbp+170h]
  int *v900; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v901; // [rsp+280h] [rbp+180h]
  _QWORD *v902; // [rsp+288h] [rbp+188h]
  unsigned int v903; // [rsp+290h] [rbp+190h]
  unsigned int v904; // [rsp+294h] [rbp+194h]
  int v905; // [rsp+298h] [rbp+198h]
  int v906; // [rsp+29Ch] [rbp+19Ch]
  int v907; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v908; // [rsp+2A4h] [rbp+1A4h]
  int v909; // [rsp+2A8h] [rbp+1A8h]
  size_t v910; // [rsp+2B0h] [rbp+1B0h]
  size_t v911; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v912; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v913; // [rsp+2C8h] [rbp+1C8h]
  void *v914; // [rsp+2D0h] [rbp+1D0h]
  __int64 v915; // [rsp+2D8h] [rbp+1D8h]
  size_t Size; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v917; // [rsp+2E8h] [rbp+1E8h]
  size_t v918; // [rsp+2F0h] [rbp+1F0h]
  size_t v919; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 v920; // [rsp+300h] [rbp+200h]
  SIZE_T v921; // [rsp+308h] [rbp+208h]
  __int64 *v922; // [rsp+310h] [rbp+210h]
  __int64 v923; // [rsp+318h] [rbp+218h]
  _OWORD *v924; // [rsp+320h] [rbp+220h]
  __int64 v925; // [rsp+328h] [rbp+228h]
  void *v926; // [rsp+330h] [rbp+230h]
  void *v927; // [rsp+338h] [rbp+238h]
  HMODULE phModule; // [rsp+340h] [rbp+240h] BYREF
  int *v929; // [rsp+348h] [rbp+248h]
  _QWORD *v930; // [rsp+350h] [rbp+250h]
  void *v931; // [rsp+358h] [rbp+258h]
  unsigned int *v932; // [rsp+360h] [rbp+260h]
  _DWORD *v933; // [rsp+368h] [rbp+268h]
  __int64 v934; // [rsp+370h] [rbp+270h]
  void *v935; // [rsp+378h] [rbp+278h]
  _DWORD *v936; // [rsp+380h] [rbp+280h]
  unsigned __int64 v937; // [rsp+388h] [rbp+288h]
  unsigned __int64 v938; // [rsp+390h] [rbp+290h]
  int v939; // [rsp+398h] [rbp+298h]
  int v940; // [rsp+39Ch] [rbp+29Ch]
  unsigned int v941; // [rsp+3A0h] [rbp+2A0h]
  void *v942; // [rsp+3A8h] [rbp+2A8h]
  SIZE_T v943; // [rsp+3B0h] [rbp+2B0h]
  __int64 *v944; // [rsp+3B8h] [rbp+2B8h]
  __int64 v945; // [rsp+3C0h] [rbp+2C0h]
  _OWORD *v946; // [rsp+3C8h] [rbp+2C8h]
  __int64 v947; // [rsp+3D0h] [rbp+2D0h]
  void *v948; // [rsp+3D8h] [rbp+2D8h]
  void *v949; // [rsp+3E0h] [rbp+2E0h]
  __int64 v950; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *Src; // [rsp+3F0h] [rbp+2F0h]
  HMODULE hModule; // [rsp+3F8h] [rbp+2F8h] BYREF
  void *v953; // [rsp+400h] [rbp+300h]
  unsigned __int64 v954; // [rsp+408h] [rbp+308h]
  _QWORD v955[2]; // [rsp+410h] [rbp+310h] BYREF
  int v956; // [rsp+420h] [rbp+320h]
  unsigned int v957; // [rsp+424h] [rbp+324h]
  int v958; // [rsp+428h] [rbp+328h]
  _QWORD v959[2]; // [rsp+430h] [rbp+330h] BYREF
  int v960; // [rsp+440h] [rbp+340h]
  unsigned int v961; // [rsp+444h] [rbp+344h]
  int v962; // [rsp+448h] [rbp+348h]
  int *v963; // [rsp+450h] [rbp+350h]
  _QWORD *v964; // [rsp+458h] [rbp+358h]
  __int64 v965; // [rsp+460h] [rbp+360h]
  void *v966; // [rsp+468h] [rbp+368h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+470h] [rbp+370h] BYREF
  __int64 v968; // [rsp+488h] [rbp+388h]
  char pData[32]; // [rsp+490h] [rbp+390h] BYREF
  int *v970; // [rsp+4B0h] [rbp+3B0h]
  __int64 v971; // [rsp+4B8h] [rbp+3B8h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v874 = a2;
  v900 = 0LL;
  v2 = a2;
  v909 = 0;
  v3 = a1;
  v879 = 0;
  v835 = 0LL;
  v861 = 0;
  v915 = a1;
  v873 = 1;
  v878 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v835, v4);
  v914 = v835;
  if ( !v835 )
  {
    v5 = -2147024882;
LABEL_1017:
    v480 = v854;
    goto LABEL_1018;
  }
  v865 = 0;
  v810 = 0LL;
  lpMem = 0LL;
  v6 = 0LL;
  v840 = 0LL;
  v7 = 0LL;
  v841 = 0LL;
  Src = &unk_1805A6A50;
  v842 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v830 = -1;
  v10 = 0LL;
  v11 = v9;
  v5 = -1073741801;
  if ( !v9 )
  {
    v800 = -1073741801;
    goto LABEL_85;
  }
  memcpy_0(v9, Src, Size);
  v12 = (unsigned int)Size;
  v6 = v11;
  v805 = v11;
  v918 = 8LL;
  v953 = &unk_1805A69A8;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v10 = 0LL;
  v839 = v14;
  v15 = v14;
  if ( !v14 )
  {
    v800 = -1073741801;
    v7 = 0LL;
    goto LABEL_85;
  }
  memcpy_0(v14, v953, v918);
  v16 = v918;
  v806 = v15;
  v920 = __rdtsc();
  dwBytes = 0;
  v17 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v18 = v831;
  v5 = v17;
  v800 = v17;
  if ( v17 >= 0 )
    v18 = dwBytes_4;
  v831 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(0, v18, (int *)&dwBytes);
  v5 = v19 | 0x10000000;
  v800 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(4u, v12, (int *)&dwBytes_4);
  v800 = v20;
  v5 = v20;
  if ( v20 >= 0 )
    v21 = dwBytes_4;
  v831 = v21;
  if ( v20 < 0 )
    goto LABEL_26;
  v22 = RtlUIntAdd(dwBytes, v21, (int *)&dwBytes);
  v5 = v23 | v22;
  v800 = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_26;
  v24 = RtlUIntAdd(4u, v16, (int *)&dwBytes_4);
  v800 = v24;
  v5 = v24;
  if ( v24 >= 0 )
    v25 = dwBytes_4;
  v831 = v25;
  if ( v24 < 0 )
    goto LABEL_26;
  v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
  v5 = v27 | v26;
  v800 = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_26;
  v28 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  v800 = v28;
  v5 = v28;
  if ( v28 >= 0 )
    v29 = dwBytes_4;
  v831 = v29;
  if ( v28 < 0 || (v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes), v5 = v32 | v30, v800 = v32 | v30, (v32 | v30) < 0) )
  {
LABEL_26:
    v6 = v11;
    goto LABEL_84;
  }
  v33 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v31, &pcchLength);
  v10 = 0LL;
  if ( v33 < 0 )
  {
    v5 = -1073741762;
LABEL_25:
    v800 = v5;
    goto LABEL_26;
  }
  v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v800 = v34;
  v5 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v831 = v35;
  if ( v34 < 0 )
    goto LABEL_26;
  v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
  v5 = v36 | 0x10000000;
  v800 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_26;
  v37 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v800 = v37;
  v5 = v37;
  if ( v37 >= 0 )
    v38 = dwBytes_4;
  v831 = v38;
  if ( v37 < 0 )
    goto LABEL_26;
  v39 = RtlUIntAdd(dwBytes, v38, (int *)&dwBytes);
  v5 = v40 | v39;
  v800 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_26;
  v41 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v800 = v41;
  v5 = v41;
  if ( v41 >= 0 )
    v42 = dwBytes_4;
  v831 = v42;
  if ( v41 < 0 )
    goto LABEL_26;
  v43 = RtlUIntAdd(dwBytes, v42, (int *)&dwBytes);
  v5 = v44 | v43;
  v800 = v44 | v43;
  if ( (v44 | v43) < 0 )
    goto LABEL_26;
  HIDWORD(v810) = dwBytes;
  v45 = dwBytes;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, v45);
  v10 = 0LL;
  if ( !v47 )
  {
    v5 = -1073741801;
    goto LABEL_25;
  }
  lpMem = v47;
  LODWORD(v810) = 0;
  v885 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v833);
  v800 = v5;
  if ( v5 < 0 )
    goto LABEL_26;
  if ( v48 + 2 > (_DWORD *)((char *)v48 + HIDWORD(v810)) )
  {
LABEL_43:
    v5 = -1073741789;
    goto LABEL_25;
  }
  v50 = v833;
  *v48 = v49;
  *v50 = v885;
  v51 = v810 + 1;
  LODWORD(v810) = v810 + 1;
  if ( (_DWORD)v12 )
  {
    if ( lpMem == v10 )
    {
      v52 = v49;
      v53 = RtlUIntAdd(v49, v12, (int *)&dwBytes_4);
      v54 = v843;
      v5 = v53;
      v800 = v53;
      if ( v53 >= 0 )
        v54 = dwBytes_4;
      v843 = v54;
      if ( v53 >= 0 )
      {
        v800 = RtlUIntAdd(HIDWORD(v810), v54, (int *)&v810 + 1);
        v5 = v800;
        if ( v800 >= 0 )
        {
          LODWORD(v810) = v810 + 1;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v55 = (int *)lpMem;
      v809 = (size_t)lpMem;
      if ( v51 )
      {
        while ( 1 )
        {
          v56 = RtlUIntAdd(4u, *v55, (int *)&dwBytes_4);
          v800 = v56;
          v5 = v56;
          if ( v56 >= 0 )
            v59 = dwBytes_4;
          v843 = v59;
          if ( v56 < 0 )
            break;
          v800 = RtlULongLongAdd(v58, v59, (__int64 *)&v809);
          v5 = v800;
          if ( v800 < 0 )
            goto LABEL_61;
          v55 = (int *)v809;
          if ( v60 + 1 >= (unsigned int)v810 )
            goto LABEL_58;
        }
        v10 = 0LL;
        v52 = v57;
      }
      else
      {
LABEL_58:
        v800 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v833);
        v5 = v800;
        if ( v800 >= 0 )
        {
          if ( (char *)v61 + v12 + 4 > (char *)lpMem + HIDWORD(v810) )
            goto LABEL_43;
          v62 = v833;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v810) = v810 + 1;
LABEL_61:
          v10 = 0LL;
        }
        v52 = 4LL;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    v52 = v49;
    v800 = -1073741811;
  }
  if ( v5 < 0 )
    goto LABEL_83;
LABEL_64:
  if ( v16 )
  {
    if ( lpMem == v10 )
    {
      v63 = RtlUIntAdd(v52, v16, (int *)&dwBytes_4);
      v64 = v844;
      v5 = v63;
      v800 = v63;
      if ( v63 >= 0 )
        v64 = dwBytes_4;
      v844 = v64;
      if ( v63 >= 0 )
      {
        v800 = RtlUIntAdd(HIDWORD(v810), v64, (int *)&v810 + 1);
        v5 = v800;
        if ( v800 >= 0 )
        {
          LODWORD(v810) = v810 + 1;
          goto LABEL_116;
        }
      }
    }
    else
    {
      v65 = (int *)lpMem;
      v809 = (size_t)lpMem;
      if ( (unsigned int)v810 <= (unsigned int)v10 )
      {
LABEL_79:
        v800 = RtlULongLongAdd((unsigned __int64)v65, v52, (__int64 *)&v833);
        v5 = v800;
        if ( v800 < 0 )
          goto LABEL_115;
        if ( (char *)v70 + v16 + 4 > (char *)lpMem + HIDWORD(v810) )
          goto LABEL_81;
        v102 = v839;
        v103 = v833;
        *v70 = v16;
        memcpy_0(v103, v102, v16);
        LODWORD(v810) = v810 + 1;
      }
      else
      {
        while ( 1 )
        {
          v66 = RtlUIntAdd(v52, *v65, (int *)&dwBytes_4);
          v800 = v66;
          v5 = v66;
          if ( v66 >= 0 )
            v68 = dwBytes_4;
          v844 = v68;
          if ( v66 < 0 )
            break;
          v800 = RtlULongLongAdd(v67, v68, (__int64 *)&v809);
          v5 = v800;
          if ( v800 < 0 )
            break;
          v65 = (int *)v809;
          if ( v69 + 1 >= (unsigned int)v810 )
            goto LABEL_79;
        }
      }
      v10 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
    v800 = -1073741811;
  }
LABEL_115:
  if ( v5 < 0 )
    goto LABEL_83;
LABEL_116:
  v954 = v920;
  if ( lpMem == v10 )
  {
    v104 = RtlUIntAdd(v52, 8, (int *)&dwBytes_4);
    v105 = v845;
    v5 = v104;
    v800 = v104;
    if ( v104 >= 0 )
      v105 = dwBytes_4;
    v845 = v105;
    if ( v104 >= 0 )
    {
      v800 = RtlUIntAdd(HIDWORD(v810), v105, (int *)&v810 + 1);
      v5 = v800;
      if ( v800 >= 0 )
      {
        LODWORD(v810) = v810 + 1;
        goto LABEL_134;
      }
    }
  }
  else
  {
    v106 = (int *)lpMem;
    v809 = (size_t)lpMem;
    if ( (unsigned int)v810 <= (unsigned int)v10 )
    {
LABEL_129:
      v800 = RtlULongLongAdd((unsigned __int64)v106, v52, (__int64 *)&v833);
      v5 = v800;
      if ( v800 >= 0 )
      {
        if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v810)) )
          goto LABEL_81;
        v112 = v833;
        *v111 = 8;
        *v112 = v954;
        LODWORD(v810) = v810 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v107 = RtlUIntAdd(v52, *v106, (int *)&dwBytes_4);
        v800 = v107;
        v5 = v107;
        if ( v107 >= 0 )
          v109 = dwBytes_4;
        v845 = v109;
        if ( v107 < 0 )
          break;
        v800 = RtlULongLongAdd(v108, v109, (__int64 *)&v809);
        v5 = v800;
        if ( v800 < 0 )
          break;
        v106 = (int *)v809;
        if ( v110 + 1 >= (unsigned int)v810 )
          goto LABEL_129;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_83;
LABEL_134:
  v113 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v105, &v809);
  v10 = 0LL;
  if ( v113 < 0 )
  {
    v5 = -1073741762;
    goto LABEL_82;
  }
  v800 = RtlULongLongAdd(v809, 1LL, (__int64 *)&v809);
  v5 = v800;
  if ( v800 >= 0 )
  {
    if ( 2 * (_DWORD)v809 )
    {
      if ( lpMem == v10 )
      {
        v114 = RtlUIntAdd(v52, 2 * (int)v809, (int *)&dwBytes_4);
        v115 = v846;
        v5 = v114;
        v800 = v114;
        if ( v114 >= 0 )
          v115 = dwBytes_4;
        v846 = v115;
        if ( v114 >= 0 )
        {
          v800 = RtlUIntAdd(HIDWORD(v810), v115, (int *)&v810 + 1);
          v5 = v800;
          if ( v800 >= 0 )
          {
            LODWORD(v810) = v810 + 1;
            v5 = v116;
            v800 = v116;
          }
        }
      }
      else
      {
        v117 = (int)v10;
        v118 = (int *)lpMem;
        v809 = (size_t)lpMem;
        if ( (unsigned int)v810 <= (unsigned int)v10 )
        {
LABEL_150:
          v800 = RtlULongLongAdd((unsigned __int64)v118, v52, (__int64 *)&v833);
          v5 = v800;
          if ( v800 >= 0 )
          {
            if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v810) )
            {
              v124 = v833;
              *v122 = v123;
              memcpy_0(v124, L"WindowsInkWorkspace-Enabled", (unsigned int)v123);
              LODWORD(v810) = v810 + 1;
            }
            else
            {
              v5 = -1073741789;
              v800 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v119 = RtlUIntAdd(v52, *v118, (int *)&dwBytes_4);
            v800 = v119;
            v5 = v119;
            if ( v119 >= 0 )
              v121 = dwBytes_4;
            v846 = v121;
            if ( v119 < 0 )
              break;
            v800 = RtlULongLongAdd(v120, v121, (__int64 *)&v809);
            v5 = v800;
            if ( v800 < 0 )
              break;
            v118 = (int *)v809;
            if ( ++v117 >= (unsigned int)v810 )
              goto LABEL_150;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      v800 = -1073741811;
    }
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_83;
  v886 = v861;
  if ( lpMem == v10 )
  {
    v125 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
    v126 = v847;
    v5 = v125;
    v800 = v125;
    if ( v125 >= 0 )
      v126 = dwBytes_4;
    v847 = v126;
    if ( v125 >= 0 )
    {
      v800 = RtlUIntAdd(HIDWORD(v810), v126, (int *)&v810 + 1);
      v5 = v800;
      if ( v800 >= 0 )
      {
        LODWORD(v810) = v810 + 1;
        goto LABEL_175;
      }
    }
  }
  else
  {
    v127 = (int *)lpMem;
    v809 = (size_t)lpMem;
    if ( (unsigned int)v810 <= (unsigned int)v10 )
    {
LABEL_169:
      v800 = RtlULongLongAdd((unsigned __int64)v127, v52, (__int64 *)&v833);
      v5 = v800;
      if ( v800 >= 0 )
      {
        if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v810)) )
          goto LABEL_171;
        v133 = v833;
        *v132 = v52;
        *v133 = v886;
        LODWORD(v810) = v810 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v128 = RtlUIntAdd(v52, *v127, (int *)&dwBytes_4);
        v800 = v128;
        v5 = v128;
        if ( v128 >= 0 )
          v130 = dwBytes_4;
        v847 = v130;
        if ( v128 < 0 )
          break;
        v800 = RtlULongLongAdd(v129, v130, (__int64 *)&v809);
        v5 = v800;
        if ( v800 < 0 )
          break;
        v127 = (int *)v809;
        if ( v131 + 1 >= (unsigned int)v810 )
          goto LABEL_169;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_83;
LABEL_175:
  v853 = v52;
  if ( lpMem == v10 )
  {
    v134 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
    v135 = v848;
    v5 = v134;
    v800 = v134;
    if ( v134 >= 0 )
      v135 = dwBytes_4;
    v848 = v135;
    if ( v134 >= 0 )
    {
      v800 = RtlUIntAdd(HIDWORD(v810), v135, (int *)&v810 + 1);
      v5 = v800;
      if ( v800 >= 0 )
      {
        LODWORD(v810) = v810 + 1;
        goto LABEL_192;
      }
    }
    goto LABEL_191;
  }
  v136 = (int *)lpMem;
  v809 = (size_t)lpMem;
  if ( (unsigned int)v810 > (unsigned int)v10 )
  {
    while ( 1 )
    {
      v137 = RtlUIntAdd(v52, *v136, (int *)&dwBytes_4);
      v800 = v137;
      v5 = v137;
      if ( v137 >= 0 )
        v139 = dwBytes_4;
      v848 = v139;
      if ( v137 < 0 )
        break;
      v800 = RtlULongLongAdd(v138, v139, (__int64 *)&v809);
      v5 = v800;
      if ( v800 < 0 )
        break;
      v136 = (int *)v809;
      if ( v140 + 1 >= (unsigned int)v810 )
        goto LABEL_187;
    }
    v10 = 0LL;
    goto LABEL_191;
  }
LABEL_187:
  v800 = RtlULongLongAdd((unsigned __int64)v136, v52, (__int64 *)&v833);
  v5 = v800;
  if ( v800 >= 0 )
  {
    if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v810)) )
    {
      v142 = v833;
      *v141 = v52;
      *v142 = v853;
      LODWORD(v810) = v810 + 1;
      goto LABEL_191;
    }
LABEL_171:
    v5 = -1073741789;
    v800 = -1073741789;
    goto LABEL_83;
  }
LABEL_191:
  if ( v5 < 0 )
    goto LABEL_83;
LABEL_192:
  v143 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
  v145 = v836;
  v5 = v143;
  v800 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes_4;
  v836 = v145;
  if ( v143 < 0 )
    goto LABEL_217;
  dwBytes = v145;
  v146 = RtlUIntAdd(v144, 8, (int *)&dwBytes_4);
  v800 = v146;
  v148 = v147;
  v5 = v146;
  if ( v146 >= 0 )
    v148 = dwBytes_4;
  v836 = v148;
  if ( v146 < 0 )
  {
LABEL_217:
    v10 = 0LL;
LABEL_218:
    v158 = v853;
    goto LABEL_219;
  }
  v149 = RtlUIntAdd(v147, v148, (int *)&dwBytes);
  v10 = 0LL;
  v800 = v149;
  v5 = v149;
  if ( v149 < 0 )
    goto LABEL_218;
  v150 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
  v800 = v150;
  v5 = v150;
  if ( v150 >= 0 )
    v151 = dwBytes_4;
  v836 = v151;
  if ( v150 < 0 )
    goto LABEL_218;
  v800 = RtlUIntAdd(dwBytes, v151, (int *)&dwBytes);
  v5 = v800;
  if ( v800 < 0 )
    goto LABEL_218;
  v152 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
  v800 = v152;
  v5 = v152;
  if ( v152 >= 0 )
    v153 = dwBytes_4;
  v836 = v153;
  if ( v152 < 0 )
    goto LABEL_218;
  v800 = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
  v5 = v800;
  if ( v800 < 0 )
    goto LABEL_218;
  v154 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
  v800 = v154;
  v5 = v154;
  if ( v154 >= 0 )
    v155 = dwBytes_4;
  v836 = v155;
  if ( v154 < 0 )
    goto LABEL_218;
  v800 = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
  v5 = v800;
  if ( v800 < 0 )
    goto LABEL_218;
  v156 = RtlUIntAdd(v52, v52, (int *)&dwBytes_4);
  v800 = v156;
  v5 = v156;
  if ( v156 >= 0 )
    v157 = dwBytes_4;
  v836 = v157;
  if ( v156 < 0 )
    goto LABEL_218;
  v5 = RtlUIntAdd(dwBytes, v157, (int *)&dwBytes);
  v800 = v5;
  v158 = v853;
  if ( v5 >= 0 )
    v158 = dwBytes;
LABEL_219:
  dwBytes_4 = v158;
  if ( v5 < 0 )
    goto LABEL_83;
  v159 = (size_t)v10;
  v809 = (size_t)v10;
  v160 = (unsigned int)v10;
  v882 = v10;
  v857 = v10;
  v161 = (int)v10;
  v824 = (int)v10;
  v855 = v10;
  v828 = (unsigned int)v10;
  v807 = v10;
  v827 = v10;
  v849 = (unsigned int)v10;
  v917 = __rdtsc();
  v837 = 8;
  v162 = RtlUIntAdd(8u, SHIDWORD(v810), (int *)&v837);
  if ( v162 >= 0 )
  {
    v163 = (v837 + 7) & 0xFFFFFFF8;
    if ( v163 >= v837 )
    {
      v837 = (v837 + 7) & 0xFFFFFFF8;
      v164 = v163;
      v165 = GetProcessHeap();
      v166 = (char *)HeapAlloc(v165, 8u, v164);
      v10 = 0LL;
      v167 = v166;
      if ( v166 )
      {
        j = v166;
        *(_DWORD *)v166 = v810;
        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, (__int64 *)&j);
        if ( v162 >= 0 )
        {
          v169 = j;
          *(_DWORD *)j = HIDWORD(v810);
          v162 = RtlULongLongAdd((unsigned __int64)v169, v168, (__int64 *)&j);
          if ( v162 >= 0 )
          {
            *(_QWORD *)&v167[v837 - 8] = v917;
            memcpy_0(j, lpMem, HIDWORD(v810));
            v160 = v837;
            v10 = 0LL;
            v809 = (size_t)v167;
            v167 = 0LL;
          }
        }
        if ( v167 )
        {
          v170 = GetProcessHeap();
          HeapFree(v170, 0, v167);
          v10 = 0LL;
        }
      }
      else
      {
        v162 = -1073741801;
      }
      v159 = v809;
    }
    else
    {
      v162 = -1073741675;
    }
  }
  v5 = v162 | 0x10000000;
  v800 = v5;
  if ( v5 < 0 )
    goto LABEL_506;
  v922 = (__int64 *)v10;
  v171 = v10;
  v923 = (__int64)v10;
  v924 = v10;
  v925 = (__int64)v10;
  v896 = v10;
  v921 = (SIZE_T)v10;
  v839 = v10;
  if ( v159 )
  {
    v173 = v160;
    j = (void *)v160;
    if ( v160
      && (v834 = v160 + 8LL, v174 = DirectUI::HAlloc((DirectUI *)v834), v10 = 0LL, v808 = v174, (v175 = v174) != 0LL) )
    {
      v176 = 0;
      v177 = 0LL;
      v804 = 0;
      if ( v173 )
      {
        do
        {
          v176 ^= *(_BYTE *)(v177 + v159);
          ++v177;
        }
        while ( v177 < v173 );
        v804 = v176;
      }
      v966 = (void *)0xC81ECB17B1B54A58LL;
      v178 = v174;
      v819 = 0;
      v179 = -1;
      v812 = 0;
      v815 = -1;
      v826 = 0;
      v180 = (unsigned __int8 *)v159;
      v181 = 0;
      v182 = v173 & 7;
      if ( (v173 & 7) != 0 )
      {
        v812 = 0;
        v183 = 0;
        v826 = 0;
        v184 = 0;
        v185 = 56;
        do
        {
          v186 = (size_t)(v180 + 1);
          v187 = *v180;
          pcchLength = v186;
          if ( v184 >= 4 )
            v183 |= v187 << v185;
          else
            v181 |= v187 << (v185 - 32);
          ++v184;
          v185 -= 8;
          v180 = (unsigned __int8 *)pcchLength;
        }
        while ( v184 < (int)v182 );
        v826 = v181;
        v812 = v183;
        v181 ^= 0xB17A307A;
        v188 = v183 ^ 0x42F6B18D;
        v819 = v181;
        v815 = v183 ^ 0x42F6B18D;
        v189 = 0;
        if ( (v173 & 7) != 0 )
        {
          do
          {
            if ( v189 >= 4 )
            {
              v188 = __ROL4__(v188, 8);
              v190 = v188;
            }
            else
            {
              v181 = __ROL4__(v181, 8);
              v190 = v181;
            }
            ++v189;
            *v178++ = v190;
          }
          while ( v189 < (int)v182 );
          v181 = v819;
          v188 = v815;
        }
        if ( v182 <= 4 )
        {
          v815 = 0;
          v179 = 0;
          if ( v182 < 4 )
          {
            v181 = v181 >> (8 * (4 - v182)) << (8 * (4 - v182));
            v819 = v181;
          }
        }
        else
        {
          v179 = v188 >> (8 * (8 - v182)) << (8 * (8 - v182));
          v815 = v179;
        }
      }
      v191 = v173 >> 3;
      if ( v173 >> 3 )
      {
        v192 = v178 + 7;
        v193 = v812;
        v194 = v180 + 2;
        v195 = v826;
        v196 = WORD2(v966);
        v823 = 19032;
        dwBytes = 19032;
        v800 = WORD1(v966);
        v197 = HIWORD(HIDWORD(v966));
        do
        {
          v198 = v194[1] | ((*v194 | ((*(v194 - 1) | (*(v194 - 2) << 8)) << 8)) << 8);
          v199 = v194[5] | ((v194[4] | ((v194[3] | (v194[2] << 8)) << 8)) << 8);
          pcchLength = (size_t)(v194 + 8);
          v200 = v199 ^ v179;
          v201 = HIDWORD(v966) ^ v181 ^ v198 ^ (v200 - dwBytes);
          v202 = (__ROR4__(v201, 7) + WORD1(v966) * __ROR4__(v181 ^ v198 ^ (v200 - dwBytes), 15)) ^ v200;
          v203 = (v196 * __ROR4__(v202 - 1313519016, 9) - __ROR4__(v202, 10)) ^ v201;
          v204 = (__ROL4__(v203, 5) + v197 * __ROL4__(v196 ^ v203, 4)) ^ v202;
          v205 = (HIDWORD(v966) - (v204 ^ 0xB1B54A58)) ^ v203;
          v206 = (WORD1(v966) * (v205 - v823) - (v205 >> 6)) ^ v204;
          v207 = (v823 * (v196 ^ __ROR4__(v206, 15))) ^ v205;
          v208 = (v196 * (v197 + __ROR4__(~v207, 3))) ^ v206;
          v209 = (v208 - dwBytes - HIDWORD(v966)) ^ v207;
          v210 = (v800 * (v197 ^ v209)) ^ __ROR4__(v209, 10) ^ v208;
          v211 = __ROR4__(v210, 3) ^ (v196 * __ROL4__(v823 ^ v210, 6)) ^ v209;
          v212 = (v823 * (__ROR4__(v211, 15) - v197)) ^ v210;
          v213 = (v212 >> 15) ^ (dwBytes * __ROL4__(v212 - v196, 3)) ^ (v212 >> 1) ^ (dwBytes * (v197 ^ v212)) ^ v211;
          v214 = (WORD1(v966) * (v213 - v196) - (v213 >> 13)) ^ v212;
          v215 = __ROR4__(v214, 11) ^ (v196 * __ROR4__(-1313519016 - v214, 9)) ^ v213;
          v216 = (v215 + 1313519016 - v197) ^ v214;
          v217 = (dwBytes * (v800 ^ v216) - __ROR4__(v216, 7)) ^ v215;
          v218 = (WORD1(v966) * __ROL4__(v197 ^ v217, 4) - __ROR4__(v217, 16)) ^ v216;
          v219 = (__ROR4__(v218, 4) + v196 * __ROR4__(-1313519016 - v218, 10)) ^ v217;
          v220 = __ROR4__(v219, 9) ^ (v197 * __ROR4__(v219 + 1313519016, 4)) ^ v218;
          v221 = (dwBytes * __ROL4__(HIDWORD(v966) ^ v220, 8) - __ROL4__(v220, 2)) ^ v219;
          v222 = (WORD1(v966) * __ROR4__(HIDWORD(v966) - v221, 11) - __ROR4__(v221, 12)) ^ v220;
          v223 = (v222 >> 8) ^ (v196 * (WORD1(v966) ^ v222)) ^ v221;
          v194 += 8;
          v819 = v195 ^ v223;
          v815 = v193 ^ HIDWORD(v966) ^ v223 ^ v222 ^ 0xB1B54A58;
          v195 = v198;
          *(v192 - 4) = v819;
          v193 = v199;
          v819 = __ROR4__(v819, 8);
          *v192 = v815;
          v815 = __ROR4__(v815, 8);
          *(v192 - 5) = v819;
          v819 = __ROR4__(v819, 8);
          *(v192 - 1) = v815;
          v815 = __ROR4__(v815, 8);
          *(v192 - 6) = v819;
          v819 = __ROR4__(v819, 8);
          *(v192 - 2) = v815;
          v815 = __ROR4__(v815, 8);
          *(v192 - 7) = v819;
          *(v192 - 3) = v815;
          v192 += 8;
          v181 = __ROR4__(v819, 8);
          v179 = __ROR4__(v815, 8);
          v819 = v181;
          v815 = v179;
          --v191;
        }
        while ( v191 );
        v176 = v804;
        v171 = v839;
        v173 = (unsigned __int64)j;
        v175 = (char *)v808;
      }
      *(_QWORD *)&v175[v173] = v176;
      v224 = v834;
      v921 = v834;
      v896 = v175;
      v922 = &qword_1805A69A0;
      v923 = 8LL;
      v925 = 160LL;
      v924 = xmmword_1805A69B0;
      v225 = GetProcessHeap();
      v226 = HeapAlloc(v225, 8u, 0x30uLL);
      v10 = 0LL;
      v227 = v226;
      if ( v226 )
      {
        *v226 = v224;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, v224);
        v10 = 0LL;
        if ( !v229 )
          goto LABEL_262;
        *((_QWORD *)v227 + 1) = v229;
        memcpy_0(v229, v175, v224);
        v227[4] = 160;
        v230 = GetProcessHeap();
        v231 = HeapAlloc(v230, 8u, 0xA0uLL);
        v10 = 0LL;
        if ( !v231 )
          goto LABEL_262;
        *((_QWORD *)v227 + 3) = v231;
        *v231 = xmmword_1805A69B0[0];
        v231[1] = xmmword_1805A69B0[1];
        v231[2] = xmmword_1805A69B0[2];
        v231[3] = xmmword_1805A69B0[3];
        v231[4] = xmmword_1805A69B0[4];
        v231[5] = xmmword_1805A69B0[5];
        v231[6] = xmmword_1805A69B0[6];
        v231[7] = xmmword_1805A69B0[7];
        v231[8] = xmmword_1805A69B0[8];
        v231[9] = xmmword_1805A69B0[9];
        v227[8] = 8;
        v232 = GetProcessHeap();
        v233 = HeapAlloc(v232, 8u, 8uLL);
        v10 = 0LL;
        if ( v233 )
        {
          *((_QWORD *)v227 + 5) = v233;
          v171 = v227;
          *v233 = qword_1805A69A0;
          v172 = 0;
          v227 = 0LL;
        }
        else
        {
LABEL_262:
          v172 = -1073741801;
        }
        if ( v227 )
        {
          v234 = (void *)*((_QWORD *)v227 + 1);
          if ( v234 )
          {
            v235 = GetProcessHeap();
            HeapFree(v235, 0, v234);
            *((_QWORD *)v227 + 1) = 0LL;
          }
          v236 = (void *)*((_QWORD *)v227 + 3);
          if ( v236 )
          {
            v237 = GetProcessHeap();
            HeapFree(v237, 0, v236);
            *((_QWORD *)v227 + 3) = 0LL;
          }
          v238 = (void *)*((_QWORD *)v227 + 5);
          if ( v238 )
          {
            v239 = GetProcessHeap();
            HeapFree(v239, 0, v238);
            *((_QWORD *)v227 + 5) = 0LL;
          }
          v240 = GetProcessHeap();
          HeapFree(v240, 0, v227);
          v10 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
      v161 = v824;
      if ( v172 >= 0 )
      {
        v882 = v171;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741823;
    }
    v241 = v896;
    if ( v896 )
    {
      v242 = GetProcessHeap();
      HeapFree(v242, 0, v241);
      v10 = 0LL;
      v896 = 0LL;
    }
    if ( v171 )
    {
      v243 = (void *)v171[1];
      if ( v243 )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, v243);
        v171[1] = 0LL;
      }
      v245 = (void *)v171[3];
      if ( v245 )
      {
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v245);
        v171[3] = 0LL;
      }
      v247 = (void *)v171[5];
      if ( v247 )
      {
        v248 = GetProcessHeap();
        HeapFree(v248, 0, v247);
        v171[5] = 0LL;
      }
      v249 = GetProcessHeap();
      HeapFree(v249, 0, v171);
      v10 = 0LL;
    }
  }
  else
  {
    v172 = -1073741811;
  }
  v5 = v172 | 0x10000000;
  v800 = v5;
  if ( v5 < 0 )
    goto LABEL_506;
  v250 = (const void **)v882;
  dwBytes = 4;
  v251 = RtlUIntAdd(4u, *(_DWORD *)v882, (int *)&dwBytes);
  if ( v251 < 0
    || (v251 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v251 < 0)
    || (v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v250 + 4), (int *)&dwBytes), v251 < 0)
    || (v251 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v251 < 0) )
  {
    v252 = v852;
  }
  else
  {
    v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v250 + 8), (int *)&dwBytes);
    v252 = v852;
    if ( v251 >= 0 )
      v252 = dwBytes;
    v852 = v252;
  }
  if ( v251 >= 0 )
  {
    v253 = v252;
    v254 = GetProcessHeap();
    v255 = HeapAlloc(v254, 8u, v253);
    v10 = 0LL;
    v256 = v255;
    if ( v255 )
    {
      *v255 = *(_DWORD *)v250;
      v808 = v255;
      v251 = RtlULongLongAdd((unsigned __int64)v255, 4LL, (__int64 *)&v808);
      if ( v251 >= 0 )
      {
        memcpy_0(v808, v250[1], *(unsigned int *)v250);
        v257 = RtlULongLongAdd((unsigned __int64)v808, *(unsigned int *)v250, (__int64 *)&v808);
        v10 = 0LL;
        v251 = v257;
        if ( v257 >= 0 )
        {
          v258 = v808;
          *(_DWORD *)v808 = *((_DWORD *)v250 + 4);
          v251 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&v808);
          if ( v251 >= 0 )
          {
            memcpy_0(v808, v250[3], *((unsigned int *)v250 + 4));
            v259 = RtlULongLongAdd((unsigned __int64)v808, *((unsigned int *)v250 + 4), (__int64 *)&v808);
            v10 = 0LL;
            v251 = v259;
            if ( v259 >= 0 )
            {
              v260 = v808;
              *(_DWORD *)v808 = *((_DWORD *)v250 + 8);
              v251 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (__int64 *)&v808);
              if ( v251 >= 0 )
              {
                memcpy_0(v808, v250[5], *((unsigned int *)v250 + 8));
                v261 = RtlULongLongAdd((unsigned __int64)v808, *((unsigned int *)v250 + 8), (__int64 *)&v808);
                v10 = 0LL;
                v251 = v261;
                if ( v261 >= 0 )
                {
                  v161 = v852;
                  v857 = v256;
                  v256 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v256 )
      {
        v262 = GetProcessHeap();
        HeapFree(v262, 0, v256);
        v10 = 0LL;
      }
    }
    else
    {
      v251 = -1073741801;
    }
  }
  v5 = v251 | 0x10000000;
  v800 = v5;
  if ( v5 < 0 )
    goto LABEL_506;
  v926 = v10;
  v887 = (int)v10;
  v263 = (int)v10;
  v927 = v10;
  v888 = (int)v10;
  v851 = 8;
  v264 = RtlUIntAdd(8u, dwBytes_4, (int *)&v851);
  v5 = v264 | 0x10000000;
  v800 = v264 | 0x10000000;
  if ( v264 >= 0 )
  {
    v266 = (v851 + 7) & 0xFFFFFFF8;
    if ( v266 >= v851 )
    {
      v877 = (v851 + 7) & 0xFFFFFFF8;
      v267 = RtlUIntAdd(v266, v265, (int *)&v877);
      v268 = v872;
      v5 = v267;
      v800 = v267;
      if ( v267 >= 0 )
        v268 = v877;
      v872 = v268;
    }
    else
    {
      v5 = -1073741675;
      v800 = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_506;
    if ( lpMem == v10 || (unsigned int)v810 <= 1 )
    {
      v5 = -1073741811;
      v800 = -1073741811;
    }
    else
    {
      v269 = (unsigned int *)lpMem;
      j = lpMem;
      do
      {
        v270 = *v269;
        v800 = RtlULongLongAdd((unsigned __int64)v269, 4LL, (__int64 *)&j);
        v5 = v800;
        if ( v800 < 0 )
          goto LABEL_327;
        v800 = RtlULongLongAdd((unsigned __int64)j, v270, (__int64 *)&j);
        v5 = v800;
        if ( v800 < 0 )
          goto LABEL_327;
        v269 = (unsigned int *)j;
      }
      while ( v271 == -1 );
      v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
      {
LABEL_327:
        v10 = 0LL;
        goto LABEL_328;
      }
      v273 = j;
      v887 = v272;
      if ( !v272 )
        v273 = 0LL;
      v10 = 0LL;
      v926 = v273;
LABEL_328:
      if ( v5 >= 0 )
      {
        if ( (unsigned int)v810 > 2 )
        {
          v278 = (unsigned int *)lpMem;
          j = lpMem;
          do
          {
            v279 = *v278;
            v800 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (__int64 *)&j);
            v5 = v800;
            if ( v800 < 0 )
              goto LABEL_342;
            v800 = RtlULongLongAdd((unsigned __int64)j, v279, (__int64 *)&j);
            v5 = v800;
            if ( v800 < 0 )
              goto LABEL_342;
            v278 = (unsigned int *)j;
          }
          while ( (unsigned int)(v281 + 1) < 2 );
          v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
          v5 = v800;
          if ( v800 < 0 )
          {
LABEL_342:
            v10 = 0LL;
            goto LABEL_343;
          }
          v283 = j;
          v263 = v282;
          v888 = v282;
          if ( !v282 )
            v283 = 0LL;
          v10 = 0LL;
          v927 = v283;
LABEL_343:
          if ( v5 < 0 )
            goto LABEL_506;
          dwBytes = 4;
          v800 = RtlUIntAdd(4u, v280, (int *)&dwBytes);
          v5 = v800;
          if ( v800 < 0
            || (v800 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v800, v800 < 0)
            || (v800 = RtlUIntAdd(dwBytes, v284, (int *)&dwBytes), v5 = v800, v800 < 0)
            || (v800 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v800, v800 < 0) )
          {
            v285 = v864;
          }
          else
          {
            v5 = RtlUIntAdd(dwBytes, v263, (int *)&dwBytes);
            v800 = v5;
            v285 = v864;
            if ( v5 >= 0 )
              v285 = dwBytes;
            v864 = v285;
          }
          if ( v5 < 0 )
            goto LABEL_506;
          if ( v285 > 0x400000 )
          {
            v5 = -2147418113;
            goto LABEL_505;
          }
          v828 = v285;
        }
        else
        {
          v5 = -1073741811;
          v800 = -1073741811;
        }
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_506;
  v274 = v828;
  v275 = GetProcessHeap();
  v276 = (unsigned int *)HeapAlloc(v275, 8u, v274);
  v10 = 0LL;
  if ( v276 )
  {
    v277 = v276;
    v855 = v276;
    v5 = 0x10000000;
  }
  else
  {
    v277 = (unsigned int *)v855;
    v5 = -805306345;
  }
  v800 = v5;
  if ( v5 < 0 )
    goto LABEL_506;
  if ( !v857 || !v277 )
  {
    v5 = -2147024809;
    goto LABEL_505;
  }
  v955[0] = v857;
  v957 = v828;
  v956 = v161;
  v955[1] = v277;
  v958 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v955);
      v287 = v828;
      v5 = v289 | 0x10000000;
      if ( v289 >= 0 )
        v287 = v957;
      v828 = v287;
      goto LABEL_370;
    }
  }
  LastError = GetLastError();
  v800 = LastError;
  v5 = LastError;
  if ( LastError > 0 )
  {
    v5 = (unsigned __int16)LastError | 0x80070000;
    v800 = v5;
  }
  v287 = v828;
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
LABEL_370:
    v800 = v5;
  }
  v10 = 0LL;
  if ( v5 != -805306333 )
  {
    if ( v5 < 0 )
      goto LABEL_506;
    pcchLength = 0LL;
    v800 = 0;
    v966 = v277;
    if ( v287 >= 4 )
    {
      v293 = *v277;
      v290 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (__int64 *)&v966);
      if ( v290 < 0 )
        goto LABEL_376;
      v290 = RtlUIntAdd(0, 4, &v800);
      if ( v290 < 0 )
        goto LABEL_376;
      if ( v294 - v800 >= (unsigned int)v293 )
      {
        v834 = (SIZE_T)v966;
        v290 = RtlULongLongAdd((unsigned __int64)v966, (unsigned int)v293, (__int64 *)&v966);
        if ( v290 < 0 )
          goto LABEL_376;
        v290 = RtlUIntAdd(v800, v293, &v800);
        if ( v290 < 0 )
          goto LABEL_376;
        if ( (unsigned int)(v295 - v800) >= 4 )
        {
          v296 = *(unsigned int *)v966;
          v290 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
          if ( v290 < 0 )
            goto LABEL_376;
          v290 = RtlUIntAdd(v800, 4, &v800);
          if ( v290 < 0 )
            goto LABEL_376;
          if ( v297 - v800 >= (unsigned int)v296 )
          {
            j = v966;
            v290 = RtlULongLongAdd((unsigned __int64)v966, (unsigned int)v296, (__int64 *)&v966);
            if ( v290 < 0 )
              goto LABEL_376;
            v290 = RtlUIntAdd(v800, v296, &v800);
            if ( v290 < 0 )
              goto LABEL_376;
            if ( (unsigned int)(v298 - v800) >= 4 )
            {
              v299 = *(unsigned int *)v966;
              v290 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
              if ( v290 < 0 )
                goto LABEL_376;
              v290 = RtlUIntAdd(v800, v300, &v800);
              if ( v290 < 0 )
                goto LABEL_376;
              if ( v301 - v800 >= (unsigned int)v299 )
              {
                v290 = RtlUIntAdd(v800, v299, &v800);
                if ( v290 < 0 )
                  goto LABEL_376;
                if ( v302 == v800 && (unsigned int)(v293 + v299 + v296) + 12LL == v302 )
                {
                  v303 = GetProcessHeap();
                  v304 = HeapAlloc(v303, 8u, 0x30uLL);
                  v10 = 0LL;
                  v305 = (size_t)v304;
                  if ( !v304 )
                  {
                    v290 = -1073741801;
LABEL_422:
                    v291 = (_DWORD *)pcchLength;
                    v322 = 0LL;
                    if ( v290 < 0 )
                    {
                      v322 = (_QWORD *)pcchLength;
                      v291 = 0LL;
                    }
                    v807 = v291;
                    if ( v322 )
                    {
                      v323 = (void *)v322[1];
                      if ( v323 )
                      {
                        v324 = GetProcessHeap();
                        HeapFree(v324, 0, v323);
                        v322[1] = 0LL;
                      }
                      v325 = (void *)v322[3];
                      if ( v325 )
                      {
                        v326 = GetProcessHeap();
                        HeapFree(v326, 0, v325);
                        v322[3] = 0LL;
                      }
                      v327 = (void *)v322[5];
                      if ( v327 )
                      {
                        v328 = GetProcessHeap();
                        HeapFree(v328, 0, v327);
                        v322[5] = 0LL;
                      }
                      v329 = GetProcessHeap();
                      HeapFree(v329, 0, v322);
                      v10 = 0LL;
                      v807 = v291;
                    }
                    goto LABEL_377;
                  }
                  v306 = (const void *)v834;
                  if ( v834 )
                  {
                    *(_DWORD *)v304 = v293;
                    v307 = GetProcessHeap();
                    v308 = HeapAlloc(v307, 8u, v293);
                    v10 = 0LL;
                    if ( !v308 )
                    {
LABEL_402:
                      v290 = -1073741801;
                      goto LABEL_414;
                    }
                    *(_QWORD *)(v305 + 8) = v308;
                    memcpy_0(v308, v306, v293);
                    v10 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v304 = 0;
                    v304[1] = 0LL;
                  }
                  v309 = j;
                  if ( j )
                  {
                    *(_DWORD *)(v305 + 16) = v296;
                    v310 = GetProcessHeap();
                    v311 = HeapAlloc(v310, 8u, v296);
                    v10 = 0LL;
                    if ( !v311 )
                      goto LABEL_402;
                    *(_QWORD *)(v305 + 24) = v311;
                    memcpy_0(v311, v309, v296);
                    v10 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)(v305 + 16) = 0;
                    *(_QWORD *)(v305 + 24) = 0LL;
                  }
                  v312 = v966;
                  if ( v966 )
                  {
                    *(_DWORD *)(v305 + 32) = v299;
                    v313 = GetProcessHeap();
                    v314 = HeapAlloc(v313, 8u, v299);
                    v10 = 0LL;
                    if ( !v314 )
                      goto LABEL_402;
                    *(_QWORD *)(v305 + 40) = v314;
                    memcpy_0(v314, v312, v299);
                    v10 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)(v305 + 32) = 0;
                    *(_QWORD *)(v305 + 40) = 0LL;
                  }
                  pcchLength = v305;
                  v290 = 0;
                  v305 = 0LL;
LABEL_414:
                  if ( v305 )
                  {
                    v315 = *(void **)(v305 + 8);
                    if ( v315 )
                    {
                      v316 = GetProcessHeap();
                      HeapFree(v316, 0, v315);
                      *(_QWORD *)(v305 + 8) = 0LL;
                    }
                    v317 = *(void **)(v305 + 24);
                    if ( v317 )
                    {
                      v318 = GetProcessHeap();
                      HeapFree(v318, 0, v317);
                      *(_QWORD *)(v305 + 24) = 0LL;
                    }
                    v319 = *(void **)(v305 + 40);
                    if ( v319 )
                    {
                      v320 = GetProcessHeap();
                      HeapFree(v320, 0, v319);
                      *(_QWORD *)(v305 + 40) = 0LL;
                    }
                    v321 = GetProcessHeap();
                    HeapFree(v321, 0, (LPVOID)v305);
                    v10 = 0LL;
                  }
                  goto LABEL_422;
                }
              }
            }
          }
        }
      }
    }
    v290 = -1073741762;
LABEL_376:
    v291 = v807;
LABEL_377:
    v5 = v290 | 0x10000000;
    v800 = v5;
    if ( v5 < 0 )
      goto LABEL_506;
    v863 = (DirectUI *)v10;
    v292 = (int *)v10;
    v919 = (size_t)v10;
    if ( v291 )
    {
      v330 = (unsigned __int8 *)*((_QWORD *)v291 + 1);
      j = v330;
      if ( v330 )
      {
        if ( *v291 != (_DWORD)v10 )
        {
          v331 = (unsigned int)*v291;
          v823 = (int)v10;
          if ( v331 )
          {
            v332 = v331 - 8;
            pcchLength = v332;
            v333 = DirectUI::HAlloc((DirectUI *)v332);
            v10 = 0LL;
            v839 = v333;
            v335 = (DirectUI *)v333;
            if ( v333 )
            {
              LOBYTE(v334) = 0;
              v966 = (void *)0x7F1137FAB69605ELL;
              v804 = 0;
              v336 = v330;
              v337 = v335;
              v338 = v332 & 7;
              if ( (v332 & 7) != 0 )
              {
                v813 = -1;
                v817 = 0;
                v339 = 0;
                v812 = 0;
                v340 = 0;
                v341 = 0;
                v342 = 56;
                do
                {
                  v343 = v336 + 1;
                  v344 = *v336;
                  if ( v341 >= 4 )
                    v339 |= v344 << v342;
                  else
                    v340 |= v344 << (v342 - 32);
                  ++v341;
                  v342 -= 8;
                  v336 = v343;
                }
                while ( v341 < (int)v338 );
                v812 = v340;
                v345 = 0;
                v346 = v340 ^ 0x92F65A5;
                v347 = v339 ^ 0x699A899C;
                v817 = v346;
                v813 = v339 ^ 0x699A899C;
                if ( (v332 & 7) != 0 )
                {
                  do
                  {
                    if ( v345 >= 4 )
                    {
                      v347 = __ROL4__(v347, 8);
                      v348 = v347;
                    }
                    else
                    {
                      v346 = __ROL4__(v346, 8);
                      v348 = v346;
                    }
                    ++v345;
                    *(_BYTE *)v337 = v348;
                    v337 = (DirectUI *)((char *)v337 + 1);
                  }
                  while ( v345 < (int)v338 );
                  v346 = v817;
                  v347 = v813;
                }
                if ( v338 <= 4 )
                {
                  v813 = 0;
                  v349 = 0;
                  if ( v338 < 4 )
                  {
                    v346 = v346 >> (8 * (4 - v338)) << (8 * (4 - v338));
                    v817 = v346;
                  }
                }
                else
                {
                  v349 = v347 >> (8 * (8 - v338)) << (8 * (8 - v338));
                  v813 = v349;
                }
              }
              else
              {
                v812 = 0;
                v339 = -1;
                v349 = 0;
                v813 = 0;
                v346 = 0;
                v817 = 0;
              }
              v350 = v332 >> 3;
              if ( v332 >> 3 )
              {
                v334 = (void *)HIDWORD(v966);
                v351 = (char *)v337 + 7;
                v352 = v812;
                dwBytes_4 = WORD2(v966);
                dwBytes = 24670;
                v824 = WORD1(v966);
                v353 = v336 + 2;
                v354 = HIWORD(HIDWORD(v966));
                do
                {
                  v355 = v353[1] | ((*v353 | ((*(v353 - 1) | (*(v353 - 2) << 8)) << 8)) << 8);
                  v356 = v355 ^ v346;
                  v357 = v353[4] | ((v353[3] | (v353[2] << 8)) << 8);
                  v358 = v353[5];
                  v834 = (SIZE_T)(v353 + 8);
                  v359 = v358 | (v357 << 8);
                  v360 = v356 ^ v359 ^ v349 ^ (unsigned int)v334 ^ 0xAB69605E;
                  v361 = (__ROL4__(v360, 10) + dwBytes_4 * __ROL4__(v360 + 1419157410, 5)) ^ v356;
                  v362 = (WORD1(v966) * __ROR4__((_DWORD)v334 + v361, 9) - __ROL4__(v361, 2)) ^ v360;
                  v363 = (dwBytes * (v362 - dwBytes_4) - (v362 >> 13)) ^ v361;
                  v364 = (v354 * __ROL4__(v363 ^ WORD1(v966), 6) - __ROL4__(v363, 2)) ^ v362;
                  v365 = ((_DWORD)v334 - (v364 ^ 0xAB69605E)) ^ v363;
                  v366 = (v824 * (dwBytes_4 ^ v365)) ^ __ROR4__(v365, 6) ^ v364;
                  v367 = (__ROL4__(v366, 2) + dwBytes * __ROR4__((_DWORD)v334 + v366, 15)) ^ v365;
                  v368 = (v354 * __ROR4__(v367 + 1419157410, 14) - __ROL4__(v367, 8)) ^ v366;
                  v369 = __ROR4__(v368, 10) ^ (dwBytes_4 * __ROR4__(v368 ^ 0xAB69605E, 12)) ^ v367;
                  v370 = (v369 >> 10) ^ (WORD1(v966) * (v354 ^ v369)) ^ v368;
                  v371 = (v354 * (dwBytes + __ROR4__(~v370, 5))) ^ v369;
                  v372 = (v371 - v354) ^ 0xAB69605E ^ v370;
                  v373 = ((v372 >> 2) + dwBytes_4 * __ROL4__(v354 ^ v372, 2)) ^ v371;
                  v374 = (__ROL4__(v373, 7) + WORD1(v966) * __ROR4__(v373 - (_DWORD)v334, 6)) ^ v372;
                  v375 = (dwBytes * (dwBytes_4 ^ v374) + __ROR4__(v374, 9)) ^ v373;
                  v376 = (__ROL4__(v375, 7) + v354 * __ROL4__(v375 ^ WORD1(v966), 5)) ^ v374;
                  v377 = v376 ^ (unsigned int)v334 ^ 0xAB69605E ^ v375;
                  v378 = (dwBytes_4 * (__ROR4__(v377, 3) - WORD1(v966))) ^ v376;
                  v379 = (dwBytes * __ROR4__(v378 - (_DWORD)v334, 1) - __ROR4__(v378, 6)) ^ v377;
                  v380 = (__ROL4__(v379, 14) + v354 * __ROL4__(v379 - 1419157410, 3)) ^ v378;
                  v381 = (dwBytes_4 * __ROL4__(v380 - 1419157410, 15) - __ROR4__(v380, 14)) ^ v379;
                  v382 = (v381 >> 3) ^ (WORD1(v966) * (dwBytes ^ v381)) ^ v380;
                  v813 = v339 ^ v382;
                  v339 = v359;
                  v383 = v352 ^ __ROL4__(v382, 2) ^ (dwBytes * __ROL4__(v382 ^ (unsigned int)v334, 4));
                  v352 = v355;
                  v384 = v383 ^ v381;
                  v353 = (unsigned __int8 *)v834;
                  v817 = v384;
                  *(v351 - 4) = v384;
                  v817 = __ROR4__(v817, 8);
                  *v351 = v813;
                  v351 += 8;
                  v813 = __ROR4__(v813, 8);
                  *(v351 - 13) = v817;
                  v817 = __ROR4__(v817, 8);
                  *(v351 - 9) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v351 - 14) = v817;
                  v817 = __ROR4__(v817, 8);
                  *(v351 - 10) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v351 - 15) = v817;
                  *(v351 - 11) = v813;
                  v346 = __ROR4__(v817, 8);
                  v349 = __ROR4__(v813, 8);
                  v817 = v346;
                  v813 = v349;
                  --v350;
                }
                while ( v350 );
                LOBYTE(v334) = v804;
                v332 = pcchLength;
                v335 = (DirectUI *)v839;
              }
              v10 = 0LL;
              for ( i = 0LL; i < v332; ++i )
                LOBYTE(v334) = *((_BYTE *)v335 + i) ^ (unsigned __int8)v334;
              if ( (unsigned __int8)v334 == *(_QWORD *)((char *)j + v332) )
              {
                v292 = (int *)v335;
                v863 = v335;
                v919 = v332;
                v335 = 0LL;
                v386 = v823;
              }
              else
              {
                v292 = (int *)v863;
                v386 = -1073425151;
              }
              if ( v335 )
              {
                DirectUI::HFree(v335, v334);
                v292 = (int *)v863;
                v10 = 0LL;
              }
              if ( v386 >= 0 )
              {
                v387 = v919;
                v388 = v292;
                v827 = v292;
                v5 = 0x10000000;
                v292 = 0LL;
                v849 = v919;
                v863 = 0LL;
                goto LABEL_468;
              }
            }
            else
            {
              v292 = (int *)v863;
            }
          }
          v387 = v849;
          v5 = -805306367;
          v388 = (int *)v827;
LABEL_468:
          v800 = v5;
          if ( v292 )
          {
            v389 = GetProcessHeap();
            HeapFree(v389, 0, v292);
            v387 = v849;
            v10 = 0LL;
            v863 = 0LL;
          }
          if ( v5 < 0 )
            goto LABEL_506;
          dwBytes = (unsigned int)v10;
          j = v388;
          if ( v387 >= 4 )
          {
            v824 = *v388;
            v391 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&j);
            if ( v391 < 0 )
              goto LABEL_504;
            v391 = RtlUIntAdd(0, v390, (int *)&dwBytes);
            if ( v391 < 0 )
              goto LABEL_504;
            if ( v392 - dwBytes >= v393 )
            {
              v394 = *(unsigned int *)j;
              v391 = RtlULongLongAdd((unsigned __int64)j, v393, (__int64 *)&j);
              if ( v391 < 0 )
                goto LABEL_504;
              v391 = RtlUIntAdd(dwBytes, v395, (int *)&dwBytes);
              if ( v391 < 0 )
                goto LABEL_504;
              if ( v396 - dwBytes >= (unsigned int)v394 )
              {
                v391 = RtlUIntAdd(dwBytes, v394, (int *)&dwBytes);
                if ( v391 < 0 )
                  goto LABEL_504;
                v399 = j;
                if ( (char *)v388 + v397 >= (char *)j + v394
                  && (unsigned __int64)v397 + (char *)v388 - v394 - (_BYTE *)j < 8 )
                {
                  v812 = (int)v398;
                  v400 = v398;
                  v391 = (int)v398;
                  if ( !j )
                    goto LABEL_493;
                  v391 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v394, (__int64 *)&v834);
                  if ( v391 < 0 )
                    goto LABEL_501;
                  v402 = v834;
                  if ( (unsigned __int64)v399 < v834 )
                  {
                    do
                    {
                      v391 = RtlULongLongAdd(v401, 4LL, (__int64 *)&v834);
                      if ( v391 < 0 )
                        goto LABEL_504;
                      if ( v834 > v404 )
                        goto LABEL_496;
                      v405 = RtlUIntAdd(4u, *v403, (int *)&dwBytes_4);
                      v391 = v405;
                      if ( v405 >= 0 )
                        v407 = dwBytes_4;
                      v889 = v407;
                      if ( v405 < 0 )
                        goto LABEL_504;
                      v391 = RtlULongLongAdd(v406, v407, (__int64 *)&pcchLength);
                      if ( v391 < 0 )
                        goto LABEL_504;
                      v401 = pcchLength;
                      if ( pcchLength > v402 )
                        goto LABEL_496;
                      ++v812;
                    }
                    while ( pcchLength < v402 );
                  }
                  if ( v401 == v402 )
                  {
LABEL_493:
                    if ( (_DWORD)v394 )
                    {
                      v408 = GetProcessHeap();
                      v400 = HeapAlloc(v408, 8u, v394);
                      if ( !v400 )
                      {
                        v391 = -1073741801;
                        goto LABEL_501;
                      }
                      v391 = 0;
                    }
                    if ( v399 )
                      memcpy_0(v400, v399, v394);
                    v840 = __PAIR64__(v394, v812);
                    v841 = v400;
LABEL_501:
                    if ( v391 < 0 || v824 == (_DWORD)v840 )
                      goto LABEL_504;
                    goto LABEL_503;
                  }
LABEL_496:
                  v391 = -1073741811;
LABEL_504:
                  v5 = v391 | 0x10000000;
                  v10 = 0LL;
                  goto LABEL_505;
                }
              }
            }
          }
LABEL_503:
          v391 = -1073741762;
          goto LABEL_504;
        }
      }
    }
    v5 = -805306355;
LABEL_505:
    v800 = v5;
    goto LABEL_506;
  }
  v5 = -2147024774;
  v800 = -2147024774;
LABEL_506:
  v409 = (void *)v809;
  if ( v809 )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    v10 = 0LL;
  }
  v411 = v882;
  if ( v882 )
  {
    v412 = (void *)*((_QWORD *)v882 + 1);
    if ( v412 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
      v411[1] = 0LL;
    }
    v414 = (void *)v411[3];
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v411[3] = 0LL;
    }
    v416 = (void *)v411[5];
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v411[5] = 0LL;
    }
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v411);
    v10 = 0LL;
    v882 = 0LL;
  }
  v419 = v857;
  if ( v857 )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v10 = 0LL;
  }
  v421 = v855;
  if ( v855 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v10 = 0LL;
  }
  v423 = v807;
  if ( v807 )
  {
    v424 = (void *)*((_QWORD *)v807 + 1);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v423[1] = 0LL;
    }
    v426 = (void *)v423[3];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v423[3] = 0LL;
    }
    v428 = (void *)v423[5];
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v423[5] = 0LL;
    }
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v423);
    v10 = 0LL;
  }
  v431 = v827;
  if ( v827 )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_83;
  if ( !(_DWORD)v840 )
  {
LABEL_532:
    v5 = -1073425151;
    goto LABEL_82;
  }
  if ( v841 == v10 || (unsigned int)v840 <= (unsigned int)v10 )
  {
    v5 = -1073741811;
    v800 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v841;
    v800 = RtlULongLongAdd((unsigned __int64)v841, 4LL, (__int64 *)&pcchLength);
    v5 = v800;
    if ( v800 < 0 )
    {
      v433 = v890;
      v434 = v929;
    }
    else
    {
      v434 = (int *)pcchLength;
      v890 = v433;
      if ( !v433 )
        v434 = (int *)v10;
      v929 = v434;
    }
    if ( v800 < 0 )
      goto LABEL_83;
    if ( v433 != 4 )
      goto LABEL_81;
    v842 = *v434;
  }
  if ( v5 < 0 )
    goto LABEL_83;
  v5 = v842;
  if ( v842 == -805306333 )
    v5 = -2147024774;
  v800 = v5;
  v842 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
    goto LABEL_83;
  if ( (_DWORD)v840 != 6 )
    goto LABEL_532;
  if ( v841 == v10 )
  {
    v5 = -1073741811;
    v800 = -1073741811;
    goto LABEL_565;
  }
  v435 = v841;
  j = v841;
  do
  {
    v800 = RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&j);
    v5 = v800;
    if ( v800 < 0 )
    {
      v10 = 0LL;
      goto LABEL_561;
    }
    v437 = RtlULongLongAdd((unsigned __int64)j, v436, (__int64 *)&j);
    v10 = 0LL;
    v800 = v437;
    v5 = v437;
    if ( v437 < 0 )
      goto LABEL_561;
    v435 = j;
  }
  while ( v438 == -1 );
  v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
  v5 = v800;
  if ( v800 < 0 )
  {
LABEL_561:
    v439 = v891;
    v440 = v930;
    goto LABEL_562;
  }
  v440 = j;
  v891 = v439;
  if ( !v439 )
    v440 = v10;
  v930 = v440;
LABEL_562:
  if ( v5 < 0 )
    goto LABEL_83;
  if ( v439 != 8 )
  {
LABEL_81:
    v5 = -1073741789;
    goto LABEL_82;
  }
  v934 = *v440;
LABEL_565:
  if ( v5 < 0 )
    goto LABEL_83;
  if ( v841 == v10 )
  {
    v5 = -1073741811;
    v800 = -1073741811;
    goto LABEL_581;
  }
  v441 = v841;
  j = v841;
  while ( 2 )
  {
    v800 = RtlULongLongAdd((unsigned __int64)v441, 4LL, (__int64 *)&j);
    v5 = v800;
    if ( v800 < 0 )
    {
      v10 = 0LL;
      goto LABEL_577;
    }
    v443 = RtlULongLongAdd((unsigned __int64)j, v442, (__int64 *)&j);
    v10 = 0LL;
    v800 = v443;
    v5 = v443;
    if ( v443 < 0 )
      goto LABEL_577;
    v441 = j;
    if ( (unsigned int)(v444 + 1) < 2 )
      continue;
    break;
  }
  v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
  v5 = v800;
  if ( v800 < 0 )
  {
LABEL_577:
    v445 = v892;
    v446 = v936;
    goto LABEL_578;
  }
  v446 = j;
  v892 = v445;
  if ( !v445 )
    v446 = v10;
  v936 = v446;
LABEL_578:
  if ( v5 < 0 )
    goto LABEL_83;
  if ( v445 != 4 )
    goto LABEL_81;
  v897 = *v446;
LABEL_581:
  if ( v5 >= 0 )
  {
    if ( v841 == v10 )
    {
      v5 = -1073741811;
      goto LABEL_82;
    }
    v447 = v841;
    j = v841;
    while ( 1 )
    {
      v800 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        break;
      v800 = RtlULongLongAdd((unsigned __int64)j, v448, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        break;
      v447 = j;
      if ( (unsigned int)(v449 + 1) >= 3 )
      {
        v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
        v5 = v800;
        if ( v800 >= 0 )
        {
          v451 = j;
          v893 = v450;
          if ( !v450 )
            v451 = 0LL;
          v931 = v451;
        }
        break;
      }
    }
    if ( v5 < 0 )
      goto LABEL_606;
    v452 = (unsigned int *)v841;
    j = v841;
    do
    {
      v453 = *v452;
      v800 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        goto LABEL_601;
      v800 = RtlULongLongAdd((unsigned __int64)j, v453, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        goto LABEL_601;
      v452 = (unsigned int *)j;
    }
    while ( (unsigned int)(v454 + 1) < 4 );
    v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
    v5 = v800;
    if ( v800 < 0 )
    {
LABEL_601:
      v455 = v884;
      v456 = v932;
      goto LABEL_602;
    }
    v456 = (unsigned int *)j;
    v884 = v455;
    if ( !v455 )
      v456 = 0LL;
    v932 = v456;
LABEL_602:
    if ( v5 < 0 )
    {
      v457 = v894;
    }
    else
    {
      if ( v455 != 4 )
        goto LABEL_604;
      v457 = *v456;
      v894 = *v456;
    }
    if ( v5 < 0 )
      goto LABEL_606;
    v458 = (unsigned int *)v841;
    j = v841;
    do
    {
      v459 = *v458;
      v800 = RtlULongLongAdd((unsigned __int64)v458, 4LL, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        goto LABEL_618;
      v800 = RtlULongLongAdd((unsigned __int64)j, v459, (__int64 *)&j);
      v5 = v800;
      if ( v800 < 0 )
        goto LABEL_618;
      v458 = (unsigned int *)j;
    }
    while ( (unsigned int)(v462 + 1) < 5 );
    v800 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
    v5 = v800;
    if ( v800 < 0 )
    {
LABEL_618:
      v463 = v895;
      v464 = v933;
      goto LABEL_619;
    }
    v464 = j;
    v895 = v463;
    if ( !v463 )
      v464 = 0LL;
    v933 = v464;
LABEL_619:
    if ( v5 < 0 )
    {
      v465 = v865;
LABEL_623:
      if ( v5 < 0 )
        goto LABEL_606;
      if ( v920 != v934 )
      {
        v5 = -1073425151;
        goto LABEL_605;
      }
      v879 = v897;
      v878 = v457;
      v861 = v465;
      if ( v457 > 4 || v460 > 4 )
      {
        v5 = -2147024774;
        goto LABEL_605;
      }
      memcpy_0(v914, v461, v460);
      v10 = 0LL;
      if ( v842 )
        v5 = v842;
LABEL_82:
      v800 = v5;
    }
    else
    {
      if ( v463 == 4 )
      {
        v465 = *v464;
        v865 = *v464;
        goto LABEL_623;
      }
LABEL_604:
      v5 = -1073741789;
LABEL_605:
      v800 = v5;
LABEL_606:
      v10 = 0LL;
    }
  }
LABEL_83:
  v6 = v805;
LABEL_84:
  v7 = v806;
LABEL_85:
  v810 = 0LL;
  v71 = lpMem;
  if ( lpMem )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v71);
    v10 = 0LL;
    lpMem = 0LL;
  }
  v840 = 0LL;
  v73 = v841;
  if ( v841 )
  {
    v74 = GetProcessHeap();
    HeapFree(v74, 0, v73);
    v10 = 0LL;
    v841 = 0LL;
  }
  if ( v6 )
  {
    v75 = GetProcessHeap();
    HeapFree(v75, 0, v6);
    v10 = 0LL;
  }
  if ( v7 )
  {
    v76 = GetProcessHeap();
    HeapFree(v76, 0, v7);
    v10 = 0LL;
  }
  if ( v5 < 0 )
  {
    v3 = v915;
    v2 = v874;
    goto LABEL_1017;
  }
  if ( v861 == (_DWORD)v10 )
    goto LABEL_650;
  v807 = v10;
  v821 = 0LL;
  v822 = 0LL;
  v77 = v10;
  v875 = 0LL;
  v78 = v10;
  v876 = 0LL;
  v935 = &unk_1805A6A50;
  v854 = (int)v10;
  v910 = 160LL;
  v79 = GetProcessHeap();
  v80 = HeapAlloc(v79, 8u, 0xA0uLL);
  v10 = 0LL;
  v81 = v80;
  if ( !v80 )
    goto LABEL_642;
  memcpy_0(v80, v935, v910);
  v82 = (unsigned int)v910;
  v77 = v81;
  v808 = v81;
  v942 = &unk_1805A69A8;
  v911 = 8LL;
  v83 = GetProcessHeap();
  v84 = HeapAlloc(v83, 8u, 8uLL);
  v10 = 0LL;
  v834 = (SIZE_T)v84;
  v78 = v84;
  if ( !v84 )
    goto LABEL_641;
  memcpy_0(v84, v942, v911);
  v85 = v911;
  v807 = v78;
  v937 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0
    || (v856 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v86, v82, (int *)&dwBytes_4) < 0
    || (v856 = dwBytes_4, v87 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v89 | v87) < 0)
    || (int)RtlUIntAdd(v88, v85, (int *)&dwBytes_4) < 0
    || (v856 = dwBytes_4, v90 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v92 | v90) < 0)
    || (int)RtlUIntAdd(v91, (int)v10 + 8, (int *)&dwBytes_4) < 0
    || (v856 = dwBytes_4, v93 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v94 | v93) < 0) )
  {
    v77 = v81;
    goto LABEL_642;
  }
  HIDWORD(v821) = dwBytes;
  v95 = dwBytes;
  v96 = GetProcessHeap();
  v97 = HeapAlloc(v96, 8u, v95);
  v10 = 0LL;
  if ( !v97 )
    goto LABEL_640;
  v822 = v97;
  LODWORD(v821) = 0;
  v899 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v97, 4LL, (__int64 *)&v833) < 0
    || v98 + 2 > (unsigned int *)((char *)v98 + HIDWORD(v821)) )
  {
    goto LABEL_640;
  }
  v100 = v833;
  *v98 = v99;
  *v100 = v899;
  v101 = v821 + 1;
  LODWORD(v821) = v821 + 1;
  if ( !(_DWORD)v82 )
  {
    v471 = -1073741811;
    goto LABEL_652;
  }
  if ( v822 != v10 )
  {
    v466 = (int *)v822;
    v827 = v822;
    if ( v101 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, (int *)&dwBytes_4) >= 0 )
      {
        v901 = dwBytes_4;
        v468 = RtlULongLongAdd(v467, dwBytes_4, (__int64 *)&v827);
        v10 = 0LL;
        if ( v468 < 0 )
          goto LABEL_640;
        v466 = (int *)v827;
        if ( v470 + 1 >= v469 )
          goto LABEL_636;
      }
      goto LABEL_639;
    }
LABEL_636:
    v471 = RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v833);
    if ( v471 < 0 )
      goto LABEL_639;
    if ( (char *)v472 + v82 + 4 > (char *)v822 + HIDWORD(v821) )
      goto LABEL_1015;
    v473 = v833;
    *v472 = v82;
    memcpy_0(v473, v81, v82);
    v101 = v821 + 1;
    v10 = 0LL;
    LODWORD(v821) = v821 + 1;
    v99 = 4;
LABEL_652:
    if ( v471 < 0 )
      goto LABEL_640;
LABEL_653:
    if ( !v85 )
    {
      v487 = -1073741811;
LABEL_666:
      if ( v487 < 0 )
        goto LABEL_640;
      v481 = 4;
LABEL_668:
      v938 = v937;
      if ( v822 == v10 )
      {
        if ( (int)RtlUIntAdd(v481, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_640;
        v904 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v821), dwBytes_4, (int *)&v821 + 1) < 0 )
          goto LABEL_640;
        LODWORD(v821) = v821 + 1;
        goto LABEL_679;
      }
      v492 = (int *)v822;
      v827 = v822;
      if ( v101 )
      {
        while ( (int)RtlUIntAdd(4u, *v492, (int *)&dwBytes_4) >= 0 )
        {
          v904 = dwBytes_4;
          v494 = RtlULongLongAdd(v493, dwBytes_4, (__int64 *)&v827);
          v10 = 0LL;
          if ( v494 < 0 )
            goto LABEL_640;
          v492 = (int *)v827;
          if ( v496 + 1 >= v495 )
            goto LABEL_676;
        }
        goto LABEL_639;
      }
LABEL_676:
      if ( (int)RtlULongLongAdd((unsigned __int64)v492, 4LL, (__int64 *)&v833) >= 0
        && v497 + 3 <= (_DWORD *)((char *)v822 + HIDWORD(v821)) )
      {
        v498 = v833;
        *v497 = 8;
        *v498 = v938;
        LODWORD(v821) = v821 + 1;
LABEL_679:
        if ( (int)RtlUIntAdd(v491, v491, (int *)&dwBytes_4) < 0 )
          goto LABEL_640;
        v905 = dwBytes_4;
        if ( (int)RtlUIntAdd(v499, 8, &v824) < 0 )
          goto LABEL_640;
        v905 = v824;
        if ( (int)RtlUIntAdd(v500, v824, (int *)&dwBytes_4) < 0 )
          goto LABEL_640;
        LODWORD(v806) = dwBytes_4;
        v501 = (unsigned int)v10;
        j = v10;
        v502 = v10;
        v881 = v10;
        v827 = v10;
        v824 = (int)v10;
        v839 = v10;
        v829 = (unsigned int)v10;
        v835 = v10;
        pcchLength = (size_t)v10;
        v858 = (unsigned int)v10;
        v912 = __rdtsc();
        v838 = 8;
        v503 = RtlUIntAdd(8u, SHIDWORD(v821), (int *)&v838);
        if ( v503 >= 0 )
        {
          v505 = (v838 + 7) & 0xFFFFFFF8;
          if ( v505 >= v838 )
          {
            v838 = (v838 + 7) & 0xFFFFFFF8;
            v506 = v505;
            v507 = GetProcessHeap();
            v508 = (char *)HeapAlloc(v507, 8u, v506);
            v10 = 0LL;
            v509 = v508;
            if ( v508 )
            {
              v809 = (size_t)v508;
              *(_DWORD *)v508 = v821;
              v503 = RtlULongLongAdd((unsigned __int64)v508, 4LL, (__int64 *)&v809);
              if ( v503 < 0
                || (v511 = v809,
                    *(_DWORD *)v809 = HIDWORD(v821),
                    v503 = RtlULongLongAdd(v511, v510, (__int64 *)&v809),
                    v503 < 0) )
              {
                v504 = v502;
              }
              else
              {
                *(_QWORD *)&v509[v838 - 8] = v912;
                memcpy_0((void *)v809, v822, HIDWORD(v821));
                v501 = v838;
                v10 = 0LL;
                v504 = v509;
                j = v509;
                v509 = 0LL;
              }
              if ( v509 )
              {
                v512 = GetProcessHeap();
                HeapFree(v512, 0, v509);
                v504 = j;
                v10 = 0LL;
              }
            }
            else
            {
              v503 = -1073741801;
              v504 = v502;
            }
          }
          else
          {
            v503 = -1073741675;
          }
        }
        v513 = v503 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_968;
        v944 = (__int64 *)v10;
        v514 = v10;
        v945 = (__int64)v10;
        v946 = v10;
        v947 = (__int64)v10;
        v898 = v10;
        v943 = (SIZE_T)v10;
        v902 = v10;
        if ( v504 )
        {
          v516 = v501;
          v870 = (void *)v501;
          if ( v501
            && (v832 = v501 + 8LL,
                v517 = DirectUI::HAlloc((DirectUI *)v832),
                v10 = 0LL,
                v850 = (SIZE_T)v517,
                (v518 = v517) != 0LL) )
          {
            v519 = (unsigned __int8 *)j;
            v520 = 0;
            v804 = 0;
            v521 = 0LL;
            if ( v516 )
            {
              do
                v520 ^= *((_BYTE *)j + v521++);
              while ( v521 < v516 );
              v804 = v520;
            }
            v522 = v517;
            v820 = 0;
            v966 = (void *)0xC81ECB17B1B54A58LL;
            v826 = 0;
            v523 = 0;
            v823 = 0;
            v524 = -1;
            v816 = -1;
            v525 = v516 & 7;
            if ( (v516 & 7) != 0 )
            {
              v823 = 0;
              v826 = 0;
              v526 = 56;
              v527 = 0;
              do
              {
                v528 = (size_t)(v519 + 1);
                v529 = *v519;
                v809 = v528;
                if ( v523 >= 4 )
                {
                  v530 = (v529 << v526) | v826;
                  v826 = v530;
                }
                else
                {
                  v530 = v826;
                  v527 |= v529 << (v526 - 32);
                }
                v519 = (unsigned __int8 *)v809;
                ++v523;
                v526 -= 8;
              }
              while ( v523 < (int)v525 );
              v823 = v527;
              v531 = v530 ^ 0x42F6B18D;
              v523 = v527 ^ 0xB17A307A;
              v532 = 0;
              v820 = v527 ^ 0xB17A307A;
              v816 = v531;
              if ( (v516 & 7) != 0 )
              {
                do
                {
                  v834 = (SIZE_T)(v522 + 1);
                  if ( v532 >= 4 )
                  {
                    v531 = __ROL4__(v531, 8);
                    v533 = v531;
                  }
                  else
                  {
                    v523 = __ROL4__(v523, 8);
                    v533 = v523;
                  }
                  *v522 = v533;
                  ++v532;
                  v522 = (_BYTE *)v834;
                }
                while ( v532 < (int)v525 );
                v523 = v820;
                v531 = v816;
              }
              if ( v525 <= 4 )
              {
                v524 = 0;
                v816 = 0;
                if ( v525 < 4 )
                {
                  v523 = (unsigned int)v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                  v820 = v523;
                }
              }
              else
              {
                v524 = v531 >> (8 * (8 - v525)) << (8 * (8 - v525));
                v816 = v524;
              }
            }
            v834 = v516 >> 3;
            if ( v516 >> 3 )
            {
              v534 = HIDWORD(v966);
              v535 = v522 + 7;
              v536 = v834;
              v537 = v826;
              v538 = v823;
              LODWORD(v855) = HIWORD(HIDWORD(v966));
              v539 = HIWORD(HIDWORD(v966));
              v812 = 19032;
              dwBytes = 19032;
              dwBytes_4 = WORD1(v966);
              LODWORD(v805) = WORD2(v966);
              v540 = WORD2(v966);
              v541 = v519 + 2;
              v542 = HIDWORD(v966) ^ 0xB1B54A58;
              v809 = (size_t)v541;
              do
              {
                v543 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                v544 = *(unsigned __int8 *)(v809 + 4) | ((*(unsigned __int8 *)(v809 + 3) | (v541[2] << 8)) << 8);
                v545 = v809;
                v809 += 8LL;
                v546 = *(unsigned __int8 *)(v545 + 5) | (v544 << 8);
                v547 = v546 ^ v524;
                v548 = v543 ^ v534 ^ (v547 - dwBytes) ^ v523;
                v549 = (__ROR4__(v548, 7) + WORD1(v966) * __ROR4__(v548 ^ v534, 15)) ^ v547;
                v550 = (v540 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                v551 = (__ROL4__(v550, 5) + v539 * __ROL4__(v540 ^ v550, 4)) ^ v549;
                v552 = (HIDWORD(v966) - (v551 ^ 0xB1B54A58)) ^ v550;
                v553 = (WORD1(v966) * (v552 - v812) - (v552 >> 6)) ^ v551;
                v554 = (v812 * (v540 ^ __ROR4__(v553, 15))) ^ v552;
                v555 = (v540 * (v539 + __ROR4__(~v554, 3))) ^ v553;
                v556 = (v555 - HIDWORD(v966) - dwBytes) ^ v554;
                v557 = (dwBytes_4 * (v539 ^ v556)) ^ __ROR4__(v556, 10) ^ v555;
                v558 = __ROR4__(v557, 3) ^ (v540 * __ROL4__(v557 ^ v812, 6)) ^ v556;
                v559 = (v812 * (__ROR4__(v558, 15) - v539)) ^ v557;
                v560 = (v559 >> 15) ^ (dwBytes * __ROL4__(v559 - v540, 3)) ^ (v559 >> 1) ^ (dwBytes * (v539 ^ v559)) ^ v558;
                v561 = (WORD1(v966) * (v560 - v540) - (v560 >> 13)) ^ v559;
                v562 = __ROR4__(v561, 11) ^ (v540 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                v563 = (v562 + 1313519016 - v539) ^ v561;
                v564 = (dwBytes * (dwBytes_4 ^ v563) - __ROR4__(v563, 7)) ^ v562;
                v565 = (WORD1(v966) * __ROL4__(v539 ^ v564, 4) - __ROR4__(v564, 16)) ^ v563;
                v566 = (__ROR4__(v565, 4) + v540 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                v567 = __ROR4__(v566, 9) ^ (v539 * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                v568 = (dwBytes * __ROL4__(v567 ^ HIDWORD(v966), 8) - __ROL4__(v567, 2)) ^ v566;
                v569 = (WORD1(v966) * __ROR4__(HIDWORD(v966) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                v570 = (v569 >> 8) ^ (v540 * (WORD1(v966) ^ v569)) ^ v568;
                v534 = HIDWORD(v966);
                v820 = v538 ^ v570;
                v538 = v543;
                v816 = v537 ^ v542 ^ v570 ^ v569;
                v537 = v546;
                v541 = (unsigned __int8 *)v809;
                *(v535 - 4) = v820;
                v820 = __ROR4__(v820, 8);
                *v535 = v816;
                v816 = __ROR4__(v816, 8);
                *(v535 - 5) = v820;
                v820 = __ROR4__(v820, 8);
                *(v535 - 1) = v816;
                v816 = __ROR4__(v816, 8);
                *(v535 - 6) = v820;
                v820 = __ROR4__(v820, 8);
                *(v535 - 2) = v816;
                v816 = __ROR4__(v816, 8);
                *(v535 - 7) = v820;
                *(v535 - 3) = v816;
                v535 += 8;
                v523 = __ROR4__(v820, 8);
                v524 = __ROR4__(v816, 8);
                v820 = v523;
                v816 = v524;
                --v536;
              }
              while ( v536 );
              v520 = v804;
              v5 = v800;
              v502 = v835;
              v514 = v902;
              v516 = (unsigned __int64)v870;
              v518 = (char *)v850;
            }
            *(_QWORD *)&v518[v516] = v520;
            v571 = v832;
            v943 = v832;
            v898 = v518;
            v944 = &qword_1805A69A0;
            v945 = 8LL;
            v947 = 160LL;
            v946 = xmmword_1805A69B0;
            v572 = GetProcessHeap();
            v573 = HeapAlloc(v572, 8u, 0x30uLL);
            v10 = 0LL;
            v574 = v573;
            if ( v573 )
            {
              *v573 = v571;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, v571);
              v10 = 0LL;
              if ( !v576 )
                goto LABEL_724;
              *((_QWORD *)v574 + 1) = v576;
              memcpy_0(v576, v518, v571);
              v574[4] = 160;
              v577 = GetProcessHeap();
              v578 = HeapAlloc(v577, 8u, 0xA0uLL);
              v10 = 0LL;
              if ( !v578 )
                goto LABEL_724;
              *((_QWORD *)v574 + 3) = v578;
              *v578 = xmmword_1805A69B0[0];
              v578[1] = xmmword_1805A69B0[1];
              v578[2] = xmmword_1805A69B0[2];
              v578[3] = xmmword_1805A69B0[3];
              v578[4] = xmmword_1805A69B0[4];
              v578[5] = xmmword_1805A69B0[5];
              v578[6] = xmmword_1805A69B0[6];
              v578[7] = xmmword_1805A69B0[7];
              v578[8] = xmmword_1805A69B0[8];
              v578[9] = xmmword_1805A69B0[9];
              v574[8] = 8;
              v579 = GetProcessHeap();
              v580 = HeapAlloc(v579, 8u, 8uLL);
              v10 = 0LL;
              if ( v580 )
              {
                *((_QWORD *)v574 + 5) = v580;
                v514 = v574;
                *v580 = qword_1805A69A0;
                v515 = 0;
                v574 = 0LL;
              }
              else
              {
LABEL_724:
                v515 = -1073741801;
              }
              if ( v574 )
              {
                v581 = (void *)*((_QWORD *)v574 + 1);
                if ( v581 )
                {
                  v582 = GetProcessHeap();
                  HeapFree(v582, 0, v581);
                  *((_QWORD *)v574 + 1) = 0LL;
                }
                v583 = (void *)*((_QWORD *)v574 + 3);
                if ( v583 )
                {
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v583);
                  *((_QWORD *)v574 + 3) = 0LL;
                }
                v585 = (void *)*((_QWORD *)v574 + 5);
                if ( v585 )
                {
                  v586 = GetProcessHeap();
                  HeapFree(v586, 0, v585);
                  *((_QWORD *)v574 + 5) = 0LL;
                }
                v587 = GetProcessHeap();
                HeapFree(v587, 0, v574);
                v10 = 0LL;
              }
            }
            else
            {
              v515 = -1073741801;
            }
            if ( v515 >= 0 )
            {
              v881 = v514;
              v514 = 0LL;
            }
          }
          else
          {
            v515 = -1073741823;
          }
          v588 = v898;
          if ( v898 )
          {
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v588);
            v10 = 0LL;
            v898 = 0LL;
          }
          if ( v514 )
          {
            v590 = (void *)v514[1];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v514[1] = 0LL;
            }
            v592 = (void *)v514[3];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v514[3] = 0LL;
            }
            v594 = (void *)v514[5];
            if ( v594 )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, v594);
              v514[5] = 0LL;
            }
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v514);
            v10 = 0LL;
          }
        }
        else
        {
          v515 = -1073741811;
        }
        v513 = v515 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_968;
        v597 = (const void **)v881;
        dwBytes = 4;
        v599 = RtlUIntAdd(4u, *(_DWORD *)v881, (int *)&dwBytes);
        if ( v599 < 0
          || (v599 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes), v599 < 0)
          || (v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v597 + 4), (int *)&dwBytes), v599 < 0)
          || (v599 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v599 < 0) )
        {
          v600 = v860;
        }
        else
        {
          v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v597 + 8), (int *)&dwBytes);
          v600 = v860;
          if ( v599 >= 0 )
            v600 = dwBytes;
          v860 = v600;
        }
        if ( v599 >= 0 )
        {
          v601 = v600;
          v602 = GetProcessHeap();
          v603 = HeapAlloc(v602, 8u, v601);
          v10 = 0LL;
          v604 = v603;
          if ( v603 )
          {
            *v603 = *(_DWORD *)v597;
            v805 = v603;
            v599 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (__int64 *)&v805);
            if ( v599 >= 0 )
            {
              memcpy_0(v805, v597[1], *(unsigned int *)v597);
              v605 = RtlULongLongAdd((unsigned __int64)v805, *(unsigned int *)v597, (__int64 *)&v805);
              v10 = 0LL;
              v599 = v605;
              if ( v605 >= 0 )
              {
                v606 = v805;
                *(_DWORD *)v805 = *((_DWORD *)v597 + 4);
                v599 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (__int64 *)&v805);
                if ( v599 >= 0 )
                {
                  memcpy_0(v805, v597[3], *((unsigned int *)v597 + 4));
                  v607 = RtlULongLongAdd((unsigned __int64)v805, *((unsigned int *)v597 + 4), (__int64 *)&v805);
                  v10 = 0LL;
                  v599 = v607;
                  if ( v607 >= 0 )
                  {
                    v608 = v805;
                    *(_DWORD *)v805 = *((_DWORD *)v597 + 8);
                    v599 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&v805);
                    if ( v599 >= 0 )
                    {
                      memcpy_0(v805, v597[5], *((unsigned int *)v597 + 8));
                      v609 = RtlULongLongAdd((unsigned __int64)v805, *((unsigned int *)v597 + 8), (__int64 *)&v805);
                      v10 = 0LL;
                      v599 = v609;
                      if ( v609 >= 0 )
                      {
                        v827 = v604;
                        v604 = 0LL;
                        v824 = v860;
                      }
                    }
                  }
                }
              }
            }
            if ( v604 )
            {
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v604);
              v10 = 0LL;
            }
          }
          else
          {
            v599 = -1073741801;
          }
        }
        v513 = v599 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_968;
        v948 = v10;
        v949 = 0LL;
        v907 = 0;
        v906 = (int)v10;
        v859 = 8;
        v611 = RtlUIntAdd(8u, (int)v806, (int *)&v859);
        v513 = v611 | 0x10000000;
        if ( v611 < 0 )
          goto LABEL_780;
        v613 = (v859 + 7) & 0xFFFFFFF8;
        if ( v613 >= v859 )
        {
          v866 = (v859 + 7) & 0xFFFFFFF8;
          v614 = RtlUIntAdd(v613, v612, (int *)&v866);
          v615 = v867;
          v513 = v614;
          if ( v614 >= 0 )
            v615 = v866;
          v867 = v615;
        }
        else
        {
          v513 = -1073741675;
        }
        if ( v513 < 0 )
          goto LABEL_780;
        if ( !v822 || (unsigned int)v821 <= 1 )
          goto LABEL_779;
        v620 = (unsigned int *)v822;
        v621 = 0;
        v966 = v822;
        while ( 1 )
        {
          v622 = *v620;
          v513 = RtlULongLongAdd((unsigned __int64)v620, 4LL, (__int64 *)&v966);
          if ( v513 < 0 )
            break;
          v513 = RtlULongLongAdd((unsigned __int64)v966, v622, (__int64 *)&v966);
          if ( v513 < 0 )
            break;
          v620 = (unsigned int *)v966;
          if ( ++v621 )
          {
            v623 = *(_DWORD *)v966;
            v513 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
            if ( v513 >= 0 )
            {
              v624 = v966;
              v906 = v623;
              if ( !v623 )
                v624 = 0LL;
              v948 = v624;
            }
            break;
          }
        }
        if ( v513 < 0 )
          goto LABEL_780;
        if ( (unsigned int)v821 > 2 )
        {
          v625 = (unsigned int *)v822;
          v626 = 0;
          v966 = v822;
          while ( 1 )
          {
            v627 = *v625;
            v513 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (__int64 *)&v966);
            if ( v513 < 0 )
              break;
            v513 = RtlULongLongAdd((unsigned __int64)v966, v627, (__int64 *)&v966);
            if ( v513 < 0 )
              break;
            v625 = (unsigned int *)v966;
            if ( (unsigned int)++v626 >= 2 )
            {
              v629 = *(_DWORD *)v966;
              v513 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
              if ( v513 >= 0 )
              {
                v630 = v966;
                v907 = v629;
                if ( !v629 )
                  v630 = 0LL;
                v949 = v630;
              }
              break;
            }
          }
          if ( v513 >= 0 )
          {
            dwBytes = 4;
            v513 = RtlUIntAdd(4u, v628, (int *)&dwBytes);
            if ( v513 < 0 || (v513 = RtlUIntAdd(dwBytes, v631, (int *)&dwBytes), v513 < 0) )
            {
              v10 = 0LL;
            }
            else
            {
              v633 = RtlUIntAdd(dwBytes, v632, (int *)&dwBytes);
              v10 = 0LL;
              v513 = v633;
              if ( v633 >= 0 )
              {
                v513 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v513 >= 0 )
                {
                  v513 = RtlUIntAdd(dwBytes, v634, (int *)&dwBytes);
                  v635 = v880;
                  if ( v513 >= 0 )
                    v635 = dwBytes;
                  v880 = v635;
                  goto LABEL_813;
                }
              }
            }
            v635 = v880;
LABEL_813:
            if ( v513 < 0 )
            {
LABEL_968:
              v759 = j;
              if ( j )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                v10 = 0LL;
              }
              v761 = v881;
              if ( v881 )
              {
                v762 = (void *)*((_QWORD *)v881 + 1);
                if ( v762 )
                {
                  v763 = GetProcessHeap();
                  HeapFree(v763, 0, v762);
                  v761[1] = 0LL;
                }
                v764 = (void *)v761[3];
                if ( v764 )
                {
                  v765 = GetProcessHeap();
                  HeapFree(v765, 0, v764);
                  v761[3] = 0LL;
                }
                v766 = (void *)v761[5];
                if ( v766 )
                {
                  v767 = GetProcessHeap();
                  HeapFree(v767, 0, v766);
                  v761[5] = 0LL;
                }
                v768 = GetProcessHeap();
                HeapFree(v768, 0, v761);
                v10 = 0LL;
                v881 = 0LL;
              }
              v769 = v827;
              if ( v827 )
              {
                v770 = GetProcessHeap();
                HeapFree(v770, 0, v769);
                v10 = 0LL;
              }
              v771 = v839;
              if ( v839 )
              {
                v772 = GetProcessHeap();
                HeapFree(v772, 0, v771);
                v10 = 0LL;
              }
              if ( v502 )
              {
                v773 = (void *)v502[1];
                if ( v773 )
                {
                  v774 = GetProcessHeap();
                  HeapFree(v774, 0, v773);
                  v502[1] = 0LL;
                }
                v775 = (void *)v502[3];
                if ( v775 )
                {
                  v776 = GetProcessHeap();
                  HeapFree(v776, 0, v775);
                  v502[3] = 0LL;
                }
                v777 = (void *)v502[5];
                if ( v777 )
                {
                  v778 = GetProcessHeap();
                  HeapFree(v778, 0, v777);
                  v502[5] = 0LL;
                }
                v779 = GetProcessHeap();
                HeapFree(v779, 0, v502);
                v10 = 0LL;
              }
              v780 = (void *)pcchLength;
              if ( pcchLength )
              {
                v781 = GetProcessHeap();
                HeapFree(v781, 0, v780);
                v10 = 0LL;
              }
              if ( v513 < 0 || !(_DWORD)v875 || (v782 = (unsigned int *)v876) == 0LL )
              {
LABEL_1011:
                v77 = v808;
                goto LABEL_641;
              }
              pcchLength = (size_t)v876;
              if ( (int)RtlULongLongAdd((unsigned __int64)v876, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v785 = (int *)pcchLength;
                v940 = v784;
                if ( !v784 )
                  v785 = 0LL;
                v963 = v785;
                if ( v784 == 4 )
                {
                  v854 = *v785;
                  v10 = 0LL;
                  if ( v854 >= 0 && v783 > 1 )
                  {
                    for ( j = v782;
                          (int)RtlULongLongAdd((unsigned __int64)v782, 4LL, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v782, (__int64 *)&j) >= 0;
                          v782 = (unsigned int *)j )
                    {
                      if ( v786 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j) >= 0 )
                        {
                          v788 = j;
                          v939 = v787;
                          if ( !v787 )
                            v788 = v10;
                          v964 = v788;
                          if ( v787 == 8 )
                            v965 = *v788;
                        }
                        goto LABEL_1011;
                      }
                    }
                  }
                  goto LABEL_1011;
                }
              }
              v77 = v808;
LABEL_1013:
              v10 = 0LL;
              goto LABEL_641;
            }
            if ( v635 > 0x400000 )
            {
              v513 = -2147418113;
              goto LABEL_968;
            }
            v829 = v635;
            goto LABEL_781;
          }
        }
        else
        {
LABEL_779:
          v513 = -1073741811;
        }
LABEL_780:
        v10 = 0LL;
LABEL_781:
        if ( v513 < 0 )
          goto LABEL_968;
        v616 = v829;
        v617 = GetProcessHeap();
        v618 = HeapAlloc(v617, 8u, v616);
        v10 = 0LL;
        if ( v618 )
        {
          v619 = v618;
          v839 = v618;
          v513 = 0x10000000;
        }
        else
        {
          v619 = v839;
          v513 = -805306345;
        }
        if ( v513 < 0 )
          goto LABEL_968;
        if ( !v827 || !v619 )
        {
          v513 = -2147024809;
          goto LABEL_968;
        }
        v959[0] = v827;
        v960 = v824;
        v961 = v829;
        v959[1] = v619;
        v962 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v638 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v639 = ((__int64 (__fastcall *)(__int64, _QWORD *))v638)(134LL, v959);
          v637 = v829;
          v513 = v639 | 0x10000000;
          if ( v639 >= 0 )
            v637 = v961;
          v829 = v637;
        }
        else
        {
          v636 = GetLastError();
          v513 = v636;
          if ( v636 > 0 )
            v513 = (unsigned __int16)v636 | 0x80070000;
          if ( v513 >= 0 )
            v513 = -2147467259;
          v637 = v829;
        }
        v10 = 0LL;
        if ( v513 == -805306333 )
        {
          v513 = -2147024774;
          goto LABEL_968;
        }
        if ( v513 < 0 )
          goto LABEL_968;
        v809 = 0LL;
        dwBytes = 0;
        v966 = v619;
        if ( v637 < 4 )
        {
          v640 = -1073741762;
          goto LABEL_891;
        }
        LODWORD(v806) = *v619;
        v640 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v966);
        if ( v640 < 0 )
          goto LABEL_890;
        v640 = RtlUIntAdd(0, 4, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v641 - dwBytes < (unsigned int)v642 )
          goto LABEL_840;
        v832 = (SIZE_T)v966;
        v850 = v642;
        v640 = RtlULongLongAdd((unsigned __int64)v966, v642, (__int64 *)&v966);
        if ( v640 < 0 )
          goto LABEL_890;
        v640 = RtlUIntAdd(dwBytes, v643, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v644 - dwBytes < 4 )
          goto LABEL_840;
        v645 = *(unsigned int *)v966;
        v640 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
        if ( v640 < 0 )
          goto LABEL_890;
        v640 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v646 - dwBytes < (unsigned int)v645 )
          goto LABEL_840;
        v870 = v966;
        v640 = RtlULongLongAdd((unsigned __int64)v966, (unsigned int)v645, (__int64 *)&v966);
        if ( v640 < 0 )
          goto LABEL_890;
        v640 = RtlUIntAdd(dwBytes, v645, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v647 - dwBytes < 4 )
          goto LABEL_840;
        v648 = *(unsigned int *)v966;
        v640 = RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v966);
        if ( v640 < 0 )
          goto LABEL_890;
        v640 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v649 - dwBytes < (unsigned int)v648 )
          goto LABEL_840;
        v640 = RtlUIntAdd(dwBytes, v648, (int *)&dwBytes);
        if ( v640 < 0 )
          goto LABEL_890;
        if ( v650 != dwBytes || (unsigned int)(v648 + v645 + v651) + 12LL != v650 )
        {
LABEL_840:
          v640 = -1073741762;
          goto LABEL_890;
        }
        v652 = GetProcessHeap();
        v653 = HeapAlloc(v652, 8u, 0x30uLL);
        v10 = 0LL;
        v654 = (size_t)v653;
        if ( !v653 )
        {
          v640 = -1073741801;
LABEL_880:
          v502 = (_QWORD *)v809;
          v672 = 0LL;
          if ( v640 < 0 )
          {
            v672 = (_QWORD *)v809;
            v502 = 0LL;
          }
          v835 = v502;
          if ( !v672 )
          {
LABEL_891:
            v513 = v640 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_968;
            v913 = 0LL;
            v680 = 0LL;
            v862 = 0LL;
            if ( !v502 || (v681 = (unsigned __int8 *)v502[1], (v902 = v681) == 0LL) || !*(_DWORD *)v502 )
            {
              v513 = -805306355;
              goto LABEL_968;
            }
            v682 = *(unsigned int *)v502;
            LODWORD(v855) = 0;
            if ( !v682 )
              goto LABEL_930;
            v683 = v682 - 8;
            v850 = v683;
            v684 = DirectUI::HAlloc((DirectUI *)v683);
            v10 = 0LL;
            v870 = v684;
            v686 = (DirectUI *)v684;
            if ( !v684 )
            {
              v680 = v862;
              goto LABEL_930;
            }
            v966 = (void *)0x7F1137FAB69605ELL;
            v818 = 0;
            LOBYTE(v685) = 0;
            v804 = 0;
            v687 = v681;
            v812 = 0;
            v688 = v686;
            v689 = v683 & 7;
            if ( (v683 & 7) != 0 )
            {
              v690 = 0;
              v814 = -1;
              v691 = 0;
              v830 = 0;
              v692 = 56;
              do
              {
                v693 = v687 + 1;
                v694 = *v687;
                if ( (int)v10 >= 4 )
                  v691 |= v694 << v692;
                else
                  v690 |= v694 << (v692 - 32);
                LODWORD(v10) = (_DWORD)v10 + 1;
                v692 -= 8;
                v687 = v693;
              }
              while ( (int)v10 < v689 );
              v830 = v691;
              v812 = v690;
              v695 = v691 ^ 0x699A899C;
              v10 = 0LL;
              v814 = v695;
              v696 = v690 ^ 0x92F65A5;
              v697 = 0;
              v818 = v690 ^ 0x92F65A5;
              if ( (v683 & 7) != 0 )
              {
                do
                {
                  if ( v697 >= 4 )
                  {
                    v695 = __ROL4__(v695, 8);
                    v698 = v695;
                  }
                  else
                  {
                    v696 = __ROL4__(v696, 8);
                    v698 = v696;
                  }
                  ++v697;
                  *(_BYTE *)v688 = v698;
                  v688 = (DirectUI *)((char *)v688 + 1);
                }
                while ( v697 < v689 );
                v696 = v818;
                v10 = 0LL;
                v695 = v814;
              }
              if ( (unsigned int)v689 <= 4 )
              {
                v699 = 0;
                v814 = 0;
                if ( (unsigned int)v689 < 4 )
                {
                  v696 = v696 >> (8 * (4 - v689)) << (8 * (4 - v689));
                  v818 = v696;
                }
LABEL_916:
                v832 = v683 >> 3;
                if ( v683 >> 3 )
                {
                  v700 = HIDWORD(v966);
                  v701 = (char *)v688 + 7;
                  LODWORD(v685) = v812;
                  v702 = v687 + 2;
                  v703 = v832;
                  LODWORD(v806) = WORD2(v966);
                  v704 = HIWORD(HIDWORD(v966));
                  LODWORD(v857) = HIDWORD(v966) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v805) = WORD1(v966);
                  do
                  {
                    v705 = *(v702 - 1) | (*(v702 - 2) << 8);
                    v706 = v702[2] << 8;
                    v707 = *v702;
                    v702 += 8;
                    v708 = *(v702 - 7) | ((v707 | (v705 << 8)) << 8);
                    v709 = v708 ^ v696;
                    v710 = *(v702 - 3) | ((*(v702 - 4) | ((*(v702 - 5) | v706) << 8)) << 8);
                    v711 = v709 ^ v710 ^ v699 ^ v700 ^ 0xAB69605E;
                    v712 = (__ROL4__(v711, 10) + (_DWORD)v806 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                    v713 = (WORD1(v966) * __ROR4__(v712 + v700, 9) - __ROL4__(v712, 2)) ^ v711;
                    v714 = (dwBytes * (v713 - (_DWORD)v806) - (v713 >> 13)) ^ v712;
                    v715 = (v704 * __ROL4__(v714 ^ WORD1(v966), 6) - __ROL4__(v714, 2)) ^ v713;
                    v716 = (v700 - (v715 ^ 0xAB69605E)) ^ v714;
                    v717 = ((_DWORD)v805 * (v716 ^ (unsigned int)v806)) ^ __ROR4__(v716, 6) ^ v715;
                    v718 = (__ROL4__(v717, 2) + dwBytes * __ROR4__(v717 + v700, 15)) ^ v716;
                    v719 = (v704 * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                    v720 = __ROR4__(v719, 10) ^ ((_DWORD)v806 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                    v721 = (v720 >> 10) ^ (WORD1(v966) * (v704 ^ v720)) ^ v719;
                    v722 = (v704 * (dwBytes + __ROR4__(~v721, 5))) ^ v720;
                    v723 = (v722 - v704) ^ 0xAB69605E ^ v721;
                    v724 = ((v723 >> 2) + (_DWORD)v806 * __ROL4__(v704 ^ v723, 2)) ^ v722;
                    v725 = (__ROL4__(v724, 7) + WORD1(v966) * __ROR4__(v724 - v700, 6)) ^ v723;
                    v726 = (dwBytes * (v725 ^ (unsigned int)v806) + __ROR4__(v725, 9)) ^ v724;
                    v727 = (__ROL4__(v726, 7) + v704 * __ROL4__(v726 ^ WORD1(v966), 5)) ^ v725;
                    v728 = v727 ^ (unsigned int)v857 ^ v726;
                    v729 = ((_DWORD)v806 * (__ROR4__(v728, 3) - WORD1(v966))) ^ v727;
                    v730 = (dwBytes * __ROR4__(v729 - v700, 1) - __ROR4__(v729, 6)) ^ v728;
                    v731 = (__ROL4__(v730, 14) + v704 * __ROL4__(v730 - 1419157410, 3)) ^ v729;
                    v732 = ((_DWORD)v806 * __ROL4__(v731 - 1419157410, 15) - __ROR4__(v731, 14)) ^ v730;
                    v733 = (v732 >> 3) ^ (WORD1(v966) * (v732 ^ dwBytes)) ^ v731;
                    v814 = v830 ^ v733;
                    v830 = v710;
                    v734 = (unsigned int)v685 ^ __ROL4__(v733, 2) ^ (dwBytes * __ROL4__(v733 ^ v700, 4));
                    v685 = (void *)v708;
                    v818 = v734 ^ v732;
                    *(v701 - 4) = v734 ^ v732;
                    v818 = __ROR4__(v818, 8);
                    *v701 = v814;
                    v701 += 8;
                    v814 = __ROR4__(v814, 8);
                    *(v701 - 13) = v818;
                    v818 = __ROR4__(v818, 8);
                    *(v701 - 9) = v814;
                    v814 = __ROR4__(v814, 8);
                    *(v701 - 14) = v818;
                    v818 = __ROR4__(v818, 8);
                    *(v701 - 10) = v814;
                    v814 = __ROR4__(v814, 8);
                    *(v701 - 15) = v818;
                    *(v701 - 11) = v814;
                    v696 = __ROR4__(v818, 8);
                    v699 = __ROR4__(v814, 8);
                    v818 = v696;
                    v814 = v699;
                    --v703;
                  }
                  while ( v703 );
                  LOBYTE(v685) = v804;
                  v10 = 0LL;
                  v5 = v800;
                  v502 = v835;
                  v683 = v850;
                  v686 = (DirectUI *)v870;
                }
                for ( k = 0LL; k < v683; ++k )
                  LOBYTE(v685) = *((_BYTE *)v686 + k) ^ (unsigned __int8)v685;
                if ( (unsigned __int8)v685 == *(_QWORD *)((char *)v902 + v683) )
                {
                  v736 = (int)v855;
                  v680 = v686;
                  v862 = v686;
                  v686 = 0LL;
                  v913 = v683;
                }
                else
                {
                  v680 = v862;
                  v736 = -1073425151;
                }
                if ( v686 )
                {
                  DirectUI::HFree(v686, v685);
                  v680 = v862;
                  v10 = 0LL;
                }
                if ( v736 >= 0 )
                {
                  v737 = v913;
                  v738 = v680;
                  pcchLength = (size_t)v680;
                  v513 = 0x10000000;
                  v680 = 0LL;
                  v858 = v913;
                  v862 = 0LL;
                  goto LABEL_931;
                }
LABEL_930:
                v737 = v858;
                v513 = -805306367;
                v738 = (_DWORD *)pcchLength;
LABEL_931:
                if ( v680 )
                {
                  v739 = GetProcessHeap();
                  HeapFree(v739, 0, v680);
                  v737 = v858;
                  v10 = 0LL;
                  v862 = 0LL;
                }
                if ( v513 < 0 )
                  goto LABEL_968;
                dwBytes = 0;
                v835 = v738;
                if ( v737 >= 4 )
                {
                  LODWORD(v805) = *v738;
                  v740 = RtlULongLongAdd((unsigned __int64)v738, 4LL, (__int64 *)&v835);
                  if ( v740 < 0 )
                    goto LABEL_967;
                  v740 = RtlUIntAdd(0, v741, (int *)&dwBytes);
                  if ( v740 < 0 )
                    goto LABEL_967;
                  if ( v742 - dwBytes >= v743 )
                  {
                    v744 = *(unsigned int *)v835;
                    v740 = RtlULongLongAdd((unsigned __int64)v835, v743, (__int64 *)&v835);
                    if ( v740 < 0 )
                      goto LABEL_967;
                    v740 = RtlUIntAdd(dwBytes, v745, (int *)&dwBytes);
                    if ( v740 < 0 )
                      goto LABEL_967;
                    if ( v746 - dwBytes >= (unsigned int)v744 )
                    {
                      v740 = RtlUIntAdd(dwBytes, v744, (int *)&dwBytes);
                      if ( v740 < 0 )
                        goto LABEL_967;
                      v749 = v835;
                      if ( (char *)v738 + v747 >= (char *)v835 + v744
                        && (unsigned __int64)v747 + (char *)v738 - v744 - (_BYTE *)v835 < 8 )
                      {
                        v830 = (int)v748;
                        v750 = v748;
                        v740 = (int)v748;
                        if ( !v835 )
                          goto LABEL_956;
                        v740 = RtlULongLongAdd((unsigned __int64)v835, (unsigned int)v744, (__int64 *)&v832);
                        if ( v740 < 0 )
                          goto LABEL_964;
                        v752 = v832;
                        if ( (unsigned __int64)v749 < v832 )
                        {
                          do
                          {
                            v740 = RtlULongLongAdd(v751, 4LL, (__int64 *)&v832);
                            if ( v740 < 0 )
                              goto LABEL_967;
                            if ( v832 > v754 )
                              goto LABEL_959;
                            v755 = RtlUIntAdd(4u, *v753, (int *)&v806);
                            v740 = v755;
                            if ( v755 >= 0 )
                              v757 = (unsigned int)v806;
                            v908 = v757;
                            if ( v755 < 0 )
                              goto LABEL_967;
                            v740 = RtlULongLongAdd(v756, v757, (__int64 *)&v850);
                            if ( v740 < 0 )
                              goto LABEL_967;
                            v751 = v850;
                            if ( v850 > v752 )
                              goto LABEL_959;
                            ++v830;
                          }
                          while ( v850 < v752 );
                        }
                        if ( v751 == v752 )
                        {
LABEL_956:
                          if ( (_DWORD)v744 )
                          {
                            v758 = GetProcessHeap();
                            v750 = HeapAlloc(v758, 8u, v744);
                            if ( !v750 )
                            {
                              v740 = -1073741801;
                              goto LABEL_964;
                            }
                            v740 = 0;
                          }
                          if ( v749 )
                            memcpy_0(v750, v749, v744);
                          v875 = __PAIR64__(v744, v830);
                          v876 = v750;
LABEL_964:
                          if ( v740 < 0 || (_DWORD)v805 == (_DWORD)v875 )
                            goto LABEL_967;
                          goto LABEL_966;
                        }
LABEL_959:
                        v740 = -1073741811;
LABEL_967:
                        v513 = v740 | 0x10000000;
                        v10 = 0LL;
                        goto LABEL_968;
                      }
                    }
                  }
                }
LABEL_966:
                v740 = -1073741762;
                goto LABEL_967;
              }
              v699 = v695 >> (8 * (8 - v689)) << (8 * (8 - v689));
            }
            else
            {
              v699 = 0;
              v696 = 0;
            }
            v814 = v699;
            goto LABEL_916;
          }
          v673 = (void *)v672[1];
          if ( v673 )
          {
            v674 = GetProcessHeap();
            HeapFree(v674, 0, v673);
            v672[1] = 0LL;
          }
          v675 = (void *)v672[3];
          if ( v675 )
          {
            v676 = GetProcessHeap();
            HeapFree(v676, 0, v675);
            v672[3] = 0LL;
          }
          v677 = (void *)v672[5];
          if ( v677 )
          {
            v678 = GetProcessHeap();
            HeapFree(v678, 0, v677);
            v672[5] = 0LL;
          }
          v679 = GetProcessHeap();
          HeapFree(v679, 0, v672);
          v835 = v502;
LABEL_890:
          v10 = 0LL;
          goto LABEL_891;
        }
        v655 = (const void *)v832;
        if ( v832 )
        {
          *(_DWORD *)v653 = (_DWORD)v806;
          v656 = GetProcessHeap();
          v657 = v850;
          v658 = HeapAlloc(v656, 8u, v850);
          v10 = 0LL;
          if ( !v658 )
          {
LABEL_860:
            v640 = -1073741801;
            goto LABEL_872;
          }
          *(_QWORD *)(v654 + 8) = v658;
          memcpy_0(v658, v655, v657);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)v653 = 0;
          v653[1] = 0LL;
        }
        v659 = v870;
        if ( v870 )
        {
          *(_DWORD *)(v654 + 16) = v645;
          v660 = GetProcessHeap();
          v661 = HeapAlloc(v660, 8u, v645);
          v10 = 0LL;
          if ( !v661 )
            goto LABEL_860;
          *(_QWORD *)(v654 + 24) = v661;
          memcpy_0(v661, v659, v645);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)(v654 + 16) = 0;
          *(_QWORD *)(v654 + 24) = 0LL;
        }
        v662 = v966;
        if ( v966 )
        {
          *(_DWORD *)(v654 + 32) = v648;
          v663 = GetProcessHeap();
          v664 = HeapAlloc(v663, 8u, v648);
          v10 = 0LL;
          if ( !v664 )
            goto LABEL_860;
          *(_QWORD *)(v654 + 40) = v664;
          memcpy_0(v664, v662, v648);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)(v654 + 32) = 0;
          *(_QWORD *)(v654 + 40) = 0LL;
        }
        v809 = v654;
        v640 = 0;
        v654 = 0LL;
LABEL_872:
        if ( v654 )
        {
          v665 = *(void **)(v654 + 8);
          if ( v665 )
          {
            v666 = GetProcessHeap();
            HeapFree(v666, 0, v665);
            *(_QWORD *)(v654 + 8) = 0LL;
          }
          v667 = *(void **)(v654 + 24);
          if ( v667 )
          {
            v668 = GetProcessHeap();
            HeapFree(v668, 0, v667);
            *(_QWORD *)(v654 + 24) = 0LL;
          }
          v669 = *(void **)(v654 + 40);
          if ( v669 )
          {
            v670 = GetProcessHeap();
            HeapFree(v670, 0, v669);
            *(_QWORD *)(v654 + 40) = 0LL;
          }
          v671 = GetProcessHeap();
          HeapFree(v671, 0, (LPVOID)v654);
          v10 = 0LL;
        }
        goto LABEL_880;
      }
LABEL_1015:
      v77 = v81;
      goto LABEL_1013;
    }
    if ( v822 == v10 )
    {
      if ( (int)RtlUIntAdd(v99, v85, (int *)&dwBytes_4) < 0 )
        goto LABEL_640;
      v903 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v821), dwBytes_4, (int *)&v821 + 1) < 0 )
        goto LABEL_640;
      v101 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      goto LABEL_668;
    }
    v482 = (int *)v822;
    v827 = v822;
    if ( v101 )
    {
      while ( (int)RtlUIntAdd(4u, *v482, (int *)&dwBytes_4) >= 0 )
      {
        v903 = dwBytes_4;
        v484 = RtlULongLongAdd(v483, dwBytes_4, (__int64 *)&v827);
        v10 = 0LL;
        if ( v484 < 0 )
          goto LABEL_640;
        v482 = (int *)v827;
        if ( v486 + 1 >= v485 )
          goto LABEL_662;
      }
      goto LABEL_639;
    }
LABEL_662:
    v487 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (__int64 *)&v833);
    if ( v487 >= 0 )
    {
      if ( (char *)v488 + v85 + 4 > (char *)v822 + HIDWORD(v821) )
        goto LABEL_1015;
      v489 = (const void *)v834;
      v490 = v833;
      *v488 = v85;
      memcpy_0(v490, v489, v85);
      v101 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      v10 = 0LL;
      goto LABEL_666;
    }
LABEL_639:
    v10 = 0LL;
    goto LABEL_640;
  }
  if ( (int)RtlUIntAdd(v99, v82, (int *)&dwBytes_4) >= 0 )
  {
    v901 = dwBytes_4;
    if ( (int)RtlUIntAdd(HIDWORD(v821), dwBytes_4, (int *)&v821 + 1) >= 0 )
    {
      v101 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      goto LABEL_653;
    }
  }
LABEL_640:
  v77 = v81;
LABEL_641:
  v78 = v807;
LABEL_642:
  v821 = 0LL;
  v474 = v822;
  if ( v822 )
  {
    v475 = GetProcessHeap();
    HeapFree(v475, 0, v474);
    v10 = 0LL;
    v822 = 0LL;
  }
  v875 = 0LL;
  v476 = v876;
  if ( v876 )
  {
    v477 = GetProcessHeap();
    HeapFree(v477, 0, v476);
    v10 = 0LL;
    v876 = 0LL;
  }
  if ( v77 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v77);
    v10 = 0LL;
  }
  if ( v78 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v78);
    v10 = 0LL;
  }
LABEL_650:
  v480 = v879;
  v3 = v915;
  v2 = v874;
  v941 = v878;
  v900 = (int *)v914;
  v835 = v10;
LABEL_1018:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
  if ( v5 >= 0 )
  {
    if ( v480 != 4 )
      goto LABEL_1028;
    v789 = v909;
    v873 = *v900;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        goto LABEL_1021;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1021;
      case -2147024774:
LABEL_1028:
        v789 = -1073418210;
        break;
      default:
LABEL_1021:
        v789 = v5;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v900);
  if ( v789 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4C7,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v789);
  if ( !v873 )
    return 0LL;
  v871 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v871) < 0 || v871 <= 0 )
    return 0LL;
  v790 = (__int64 *)(v3 + 216);
  if ( *(_QWORD *)(v3 + 216) )
  {
LABEL_1046:
    if ( dword_1805A4798 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1805A4798, 0x400000000000uLL) )
      {
        v883 = v2;
        v970 = (int *)&v883;
        v971 = 4LL;
        TlgWrite(v797, &unk_1804E2DA0, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v798 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v790 + 48LL))(*v790, v2);
    v799 = v798;
    if ( v798 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4DF,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v798);
      return v799;
    }
    return 0LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v791 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(v3, &v950);
  v792 = IUnknown_QueryService(
           *v791,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v950);
  if ( v792 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v792);
    goto LABEL_1044;
  }
  v793 = ppvOut;
  v868 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v868);
  v968 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v794 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v793 + 48LL))(v793, v968, &v868);
  v968 = 0LL;
  v792 = v794;
  if ( v794 >= 0 )
  {
    v794 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v868,
             v790);
    v792 = v794;
    if ( v794 < 0 )
    {
      v795 = 1240LL;
      goto LABEL_1043;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v868);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_1046;
  }
  v795 = 1238LL;
LABEL_1043:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v795,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v794);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v868);
LABEL_1044:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v792;
}
