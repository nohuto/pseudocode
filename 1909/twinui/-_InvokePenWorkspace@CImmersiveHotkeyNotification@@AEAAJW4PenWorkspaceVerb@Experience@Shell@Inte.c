/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18025FEBC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     RtlULongLongAdd @ 0x180044FA8 (RtlULongLongAdd.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800521D8 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025D054 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802AADF8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180426248 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180426284 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804262B4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804262D0 (StringCchLengthW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r15d
  __int64 v3; // r14
  HLOCAL v4; // rax
  int v5; // edi
  unsigned __int8 *v6; // r14
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r15
  unsigned __int8 *v11; // r10
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  HRESULT v33; // eax
  void *v34; // rbx
  HANDLE v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  unsigned __int8 *v40; // r14
  void *v41; // r13
  HANDLE v42; // rax
  unsigned __int8 *v43; // rax
  unsigned __int8 *v44; // r15
  size_t v45; // rsi
  HANDLE v46; // rax
  void *v47; // rax
  void *v48; // r12
  unsigned int v49; // r14d
  unsigned int v50; // r11d
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // r9d
  int v54; // eax
  unsigned int v55; // r11d
  int v56; // r9d
  int v57; // eax
  int v58; // r9d
  unsigned int v59; // ebx
  HANDLE v60; // rax
  void *v61; // rax
  unsigned int *v62; // r9
  unsigned int v63; // r11d
  int v64; // r9d
  __int64 v65; // r15
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // eax
  int v69; // eax
  unsigned int v70; // r11d
  int v71; // eax
  int v72; // r9d
  int v73; // eax
  unsigned int v74; // r11d
  int v75; // eax
  int v76; // r9d
  unsigned int v77; // ebx
  HANDLE v78; // rax
  void *v79; // rax
  unsigned int *v80; // r9
  unsigned int v81; // r11d
  int v82; // eax
  int v83; // eax
  __int64 v84; // rdx
  unsigned int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  __int64 v91; // r12
  int v92; // eax
  __int64 v93; // rdx
  unsigned int *v94; // r9
  int v95; // eax
  __int64 v96; // rcx
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  int v101; // eax
  size_t v102; // rdx
  unsigned int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  HRESULT v109; // eax
  int v110; // eax
  __int64 v111; // rdx
  int v112; // r10d
  unsigned int *v113; // r9
  unsigned int v114; // ebx
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  int v120; // eax
  __int64 v121; // rdx
  unsigned int *v122; // r9
  int v123; // eax
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  _DWORD *v127; // r9
  int v128; // eax
  __int64 v129; // rdx
  unsigned int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  int v136; // eax
  __int64 v137; // rcx
  unsigned int v138; // r10d
  int v139; // eax
  unsigned int v140; // r10d
  unsigned int v141; // r9d
  int v142; // eax
  unsigned int v143; // r9d
  int v144; // eax
  unsigned int v145; // r9d
  int v146; // eax
  unsigned int v147; // r9d
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // eax
  unsigned __int8 *v151; // r12
  unsigned int v152; // r14d
  int v153; // r15d
  _QWORD *v154; // r13
  unsigned __int64 v155; // rdx
  int v156; // edi
  unsigned int v157; // eax
  unsigned int v158; // ebx
  HANDLE v159; // rax
  char *v160; // rax
  char *v161; // rbx
  unsigned int v162; // r9d
  size_t v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // rsi
  int v166; // edi
  SIZE_T v167; // rdi
  _BYTE *v168; // r14
  unsigned __int8 v169; // dl
  SIZE_T v170; // rcx
  unsigned __int8 *v171; // r10
  _BYTE *v172; // r11
  unsigned int v173; // r8d
  int v174; // ebx
  int v175; // r12d
  int v176; // r13d
  unsigned int v177; // r9d
  int v178; // ebx
  char v179; // r8
  int v180; // eax
  unsigned int v181; // ebx
  int v182; // eax
  SIZE_T v183; // r15
  _BYTE *v184; // r14
  unsigned __int8 *v185; // rdi
  int v186; // esi
  int v187; // edx
  int v188; // r11d
  int v189; // r10d
  int v190; // ebx
  int v191; // r9d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  unsigned int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  unsigned int v202; // ebx
  unsigned int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  unsigned int v212; // ebx
  int v213; // eax
  unsigned int v214; // edi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // rbx
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  void *v224; // r14
  HANDLE v225; // rax
  void *v226; // r14
  HANDLE v227; // rax
  void *v228; // r14
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  HANDLE v239; // rax
  const void **v240; // rsi
  int v241; // edi
  unsigned int v242; // eax
  unsigned int v243; // ebx
  HANDLE v244; // rax
  _DWORD *v245; // rax
  void *v246; // rbx
  void *v247; // rcx
  void *v248; // rcx
  HANDLE v249; // rax
  unsigned int v250; // ebx
  int v251; // eax
  unsigned int v252; // ecx
  unsigned int v253; // eax
  unsigned int v254; // r9d
  unsigned int *v255; // rcx
  unsigned int v256; // esi
  int v257; // r10d
  int v258; // r10d
  size_t v259; // rax
  bool v260; // zf
  unsigned int *v261; // rcx
  unsigned int v262; // esi
  unsigned int v263; // r9d
  int v264; // r10d
  unsigned int v265; // r10d
  size_t v266; // rax
  unsigned int v267; // r11d
  unsigned int v268; // eax
  unsigned int v269; // ebx
  HANDLE v270; // rax
  unsigned int *v271; // rax
  unsigned int *v272; // rsi
  signed int LastError; // eax
  unsigned __int64 v274; // rdx
  unsigned int v275; // r9d
  FARPROC ProcAddress; // rax
  int v277; // eax
  int v278; // edi
  SIZE_T v279; // r15
  int v280; // r9d
  int v281; // r9d
  SIZE_T v282; // rsi
  int v283; // r9d
  void *v284; // r12
  int v285; // r9d
  SIZE_T v286; // r14
  unsigned int v287; // r11d
  int v288; // r9d
  int v289; // r9d
  HANDLE v290; // rax
  _QWORD *v291; // rax
  size_t v292; // rbx
  const void *v293; // rdi
  HANDLE v294; // rax
  void *v295; // rax
  HANDLE v296; // rax
  void *v297; // rax
  void *v298; // rdi
  HANDLE v299; // rax
  void *v300; // rax
  void *v301; // rsi
  HANDLE v302; // rax
  void *v303; // rsi
  HANDLE v304; // rax
  void *v305; // rsi
  HANDLE v306; // rax
  HANDLE v307; // rax
  _QWORD *v308; // rbx
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  HANDLE v315; // rax
  DirectUI *v316; // rbx
  SIZE_T v317; // r14
  __int64 v318; // rdi
  SIZE_T v319; // rdi
  void *v320; // rdx
  DirectUI *v321; // rsi
  unsigned __int8 *v322; // r10
  DirectUI *v323; // r11
  unsigned int v324; // r8d
  int v325; // r15d
  int v326; // r12d
  int v327; // ebx
  char v328; // r9
  int v329; // eax
  unsigned int v330; // ebx
  unsigned int v331; // r9d
  int v332; // eax
  int v333; // r9d
  SIZE_T v334; // r14
  int v335; // r13d
  _BYTE *v336; // rsi
  unsigned __int8 *v337; // rdi
  int v338; // r11d
  int v339; // r10d
  int v340; // ebx
  unsigned int v341; // r8d
  int v342; // ebx
  unsigned int v343; // r8d
  int v344; // ebx
  int v345; // r8d
  unsigned int v346; // ebx
  int v347; // r8d
  int v348; // ebx
  int v349; // r8d
  unsigned int v350; // ebx
  int v351; // r8d
  int v352; // ebx
  unsigned int v353; // r9d
  int v354; // ebx
  int v355; // r9d
  int v356; // ebx
  int v357; // r9d
  unsigned int v358; // ebx
  int v359; // r9d
  int v360; // ebx
  int v361; // r9d
  unsigned int v362; // ebx
  int v363; // r9d
  int v364; // ecx
  SIZE_T i; // rax
  int v366; // edi
  _DWORD *v367; // r15
  unsigned int v368; // r9d
  HANDLE v369; // rax
  int v370; // edi
  unsigned int v371; // r11d
  int v372; // r9d
  unsigned int v373; // r11d
  SIZE_T v374; // r14
  unsigned int v375; // r11d
  int v376; // r9d
  unsigned int v377; // r9d
  void *v378; // r10
  const void *v379; // rbx
  void *v380; // r15
  unsigned int v381; // r12d
  size_t v382; // r9
  SIZE_T v383; // r11
  unsigned int *v384; // r9
  SIZE_T v385; // r11
  int v386; // eax
  unsigned __int64 v387; // r9
  unsigned int v388; // r10d
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  _QWORD *v392; // rsi
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  int v413; // r9d
  int *v414; // rax
  unsigned __int64 v415; // rcx
  unsigned int v416; // r10d
  int v417; // r9d
  int v418; // r9d
  _QWORD *v419; // rax
  unsigned __int64 v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  unsigned __int64 v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r10d
  size_t v429; // r11
  unsigned int *v430; // rcx
  unsigned int v431; // ebx
  int v432; // r9d
  int v433; // r9d
  unsigned int *v434; // rax
  unsigned int v435; // ebx
  unsigned int *v436; // rcx
  unsigned int v437; // esi
  unsigned int v438; // r10d
  const void *v439; // r11
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  int v443; // ecx
  unsigned int *v444; // r10
  unsigned __int64 v445; // r10
  int v446; // eax
  unsigned int v447; // r9d
  int v448; // r11d
  int v449; // ebx
  _DWORD *v450; // r10
  unsigned int *v451; // r10
  unsigned __int64 v452; // r10
  int v453; // eax
  unsigned int v454; // r9d
  int v455; // r11d
  int v456; // ebx
  unsigned int *v457; // r10
  unsigned int *v458; // r10
  unsigned __int64 v459; // r10
  int v460; // eax
  unsigned int v461; // r9d
  int v462; // r11d
  _DWORD *v463; // r10
  __int64 v464; // rcx
  unsigned int v465; // r9d
  unsigned int v466; // r12d
  int v467; // r13d
  _QWORD *v468; // r14
  unsigned __int64 v469; // rdx
  int v470; // ebx
  LPVOID v471; // r9
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rsi
  void *v477; // rcx
  HANDLE v478; // rax
  int v479; // ebx
  _QWORD *v480; // r15
  int v481; // ebx
  size_t v482; // rsi
  _BYTE *v483; // rax
  char *v484; // r12
  unsigned __int8 v485; // dl
  size_t v486; // rcx
  unsigned __int8 *v487; // r11
  _BYTE *v488; // r10
  unsigned int v489; // r8d
  int v490; // ebx
  unsigned int v491; // r9d
  int v492; // r13d
  int v493; // ebx
  char v494; // r8
  int v495; // eax
  int v496; // ecx
  int v497; // eax
  unsigned int v498; // ebx
  size_t v499; // r13
  int v500; // edx
  int v501; // edi
  _BYTE *v502; // r12
  unsigned __int8 *v503; // rsi
  int v504; // r14d
  int v505; // r15d
  int v506; // r11d
  int v507; // r10d
  int v508; // ebx
  int v509; // r9d
  int v510; // ebx
  int v511; // r9d
  int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  unsigned int v520; // ebx
  unsigned int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  unsigned int v530; // ebx
  int v531; // eax
  unsigned int v532; // ebx
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rsi
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rsi
  HANDLE v550; // rax
  void *v551; // rsi
  HANDLE v552; // rax
  void *v553; // rsi
  HANDLE v554; // rax
  void *v555; // rsi
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // rsi
  int v559; // ebx
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // r15
  void *v565; // rcx
  void *v566; // rcx
  HANDLE v567; // rax
  int v568; // eax
  unsigned int v569; // ecx
  unsigned int v570; // eax
  unsigned int v571; // r9d
  unsigned int v572; // ebx
  HANDLE v573; // rax
  unsigned int *v574; // rax
  unsigned int *v575; // r15
  unsigned int *v576; // rcx
  int v577; // esi
  unsigned int v578; // r15d
  int v579; // esi
  unsigned __int8 *v580; // rax
  unsigned int *v581; // rcx
  unsigned int v582; // esi
  unsigned int v583; // r15d
  unsigned int v584; // r9d
  int v585; // esi
  void *v586; // rax
  unsigned int v587; // r10d
  unsigned int v588; // r11d
  unsigned int v589; // eax
  signed int v590; // eax
  unsigned __int64 v591; // rdx
  unsigned int v592; // r9d
  FARPROC v593; // rax
  int v594; // eax
  int v595; // ebx
  SIZE_T v596; // r13
  unsigned int v597; // r11d
  int v598; // r9d
  int v599; // r9d
  __int64 v600; // r11
  SIZE_T v601; // r15
  unsigned int v602; // r11d
  int v603; // r9d
  int v604; // r9d
  __int64 v605; // r11
  SIZE_T v606; // r12
  unsigned int v607; // r11d
  int v608; // r9d
  int v609; // r9d
  HANDLE v610; // rax
  _QWORD *v611; // rax
  size_t v612; // rsi
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rax
  const void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rax
  void *v622; // r14
  HANDLE v623; // rax
  void *v624; // r14
  HANDLE v625; // rax
  void *v626; // r14
  HANDLE v627; // rax
  HANDLE v628; // rax
  _QWORD *v629; // rsi
  void *v630; // r15
  HANDLE v631; // rax
  void *v632; // r15
  HANDLE v633; // rax
  void *v634; // r15
  HANDLE v635; // rax
  HANDLE v636; // rax
  DirectUI *v637; // rsi
  unsigned __int8 *v638; // rbx
  __int64 v639; // r15
  SIZE_T v640; // r15
  unsigned __int64 v641; // rdx
  DirectUI *v642; // r12
  unsigned __int8 *v643; // r11
  DirectUI *v644; // r10
  unsigned int v645; // r9d
  int v646; // esi
  int v647; // r13d
  int v648; // r8d
  char v649; // di
  int v650; // eax
  unsigned int v651; // esi
  unsigned int v652; // r8d
  int v653; // eax
  int v654; // r8d
  SIZE_T v655; // rax
  int v656; // r12d
  int v657; // edi
  _BYTE *v658; // r15
  unsigned __int8 *v659; // r14
  SIZE_T v660; // rdx
  int v661; // ebx
  int v662; // r11d
  int v663; // esi
  unsigned int v664; // r9d
  int v665; // esi
  unsigned int v666; // r9d
  int v667; // esi
  int v668; // r9d
  unsigned int v669; // esi
  int v670; // r9d
  int v671; // esi
  int v672; // r9d
  unsigned int v673; // esi
  int v674; // ecx
  int v675; // esi
  unsigned int v676; // r10d
  int v677; // esi
  int v678; // r10d
  int v679; // esi
  int v680; // r10d
  unsigned int v681; // r9d
  int v682; // r10d
  int v683; // r9d
  int v684; // r10d
  unsigned int v685; // r9d
  int v686; // r10d
  SIZE_T k; // rax
  int v688; // ebx
  _DWORD *v689; // r13
  unsigned int v690; // r9d
  HANDLE v691; // rax
  int v692; // ebx
  int v693; // r9d
  SIZE_T v694; // r12
  int v695; // r9d
  unsigned int v696; // r9d
  void *v697; // r10
  void *v698; // rsi
  void *v699; // r13
  SIZE_T v700; // r9
  void *v701; // r11
  unsigned int *v702; // r9
  unsigned __int64 v703; // r11
  int v704; // eax
  unsigned __int64 v705; // r9
  unsigned int v706; // r10d
  HANDLE v707; // rax
  void *v708; // rsi
  HANDLE v709; // rax
  _QWORD *v710; // rsi
  void *v711; // r15
  HANDLE v712; // rax
  void *v713; // r15
  HANDLE v714; // rax
  void *v715; // r15
  HANDLE v716; // rax
  HANDLE v717; // rax
  void *v718; // rsi
  HANDLE v719; // rax
  void *v720; // rsi
  HANDLE v721; // rax
  void *v722; // rsi
  HANDLE v723; // rax
  void *v724; // rsi
  HANDLE v725; // rax
  void *v726; // rsi
  HANDLE v727; // rax
  HANDLE v728; // rax
  void *v729; // rsi
  HANDLE v730; // rax
  unsigned int *v731; // rbx
  unsigned int v732; // r9d
  int v733; // r10d
  __int64 v734; // r11
  int *v735; // rax
  int v736; // r9d
  int v737; // r9d
  _QWORD *v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  HANDLE v743; // rax
  HANDLE v744; // rax
  int v745; // ebx
  int v746; // ebx
  HRESULT v747; // edi
  void *v748; // rdi
  int v749; // eax
  __int64 v750; // rdx
  const struct _TlgProvider_t *v752; // rcx
  int v753; // eax
  unsigned int v754; // ebx
  _BYTE *v755; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  size_t v757; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 *v758; // [rsp+50h] [rbp-B8h]
  __int64 v759; // [rsp+58h] [rbp-B0h]
  size_t v760; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  int v762; // [rsp+70h] [rbp-98h]
  int v763; // [rsp+74h] [rbp-94h]
  unsigned int v764; // [rsp+78h] [rbp-90h]
  unsigned int v765; // [rsp+7Ch] [rbp-8Ch]
  int v766; // [rsp+80h] [rbp-88h]
  int v767; // [rsp+84h] [rbp-84h]
  unsigned int v768; // [rsp+88h] [rbp-80h]
  unsigned int v769; // [rsp+8Ch] [rbp-7Ch]
  size_t v770; // [rsp+90h] [rbp-78h] BYREF
  void *v771; // [rsp+98h] [rbp-70h]
  LPVOID j; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v773; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v774; // [rsp+B0h] [rbp-58h]
  unsigned int v775; // [rsp+B4h] [rbp-54h]
  unsigned __int8 *v776; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v778; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v779; // [rsp+D0h] [rbp-38h]
  void *v780; // [rsp+D8h] [rbp-30h] BYREF
  void *v781; // [rsp+E0h] [rbp-28h] BYREF
  void *v782; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v783; // [rsp+F0h] [rbp-18h]
  unsigned int v784; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v785; // [rsp+F8h] [rbp-10h] BYREF
  int v786; // [rsp+FCh] [rbp-Ch]
  unsigned __int64 v787; // [rsp+100h] [rbp-8h]
  LPVOID v788; // [rsp+108h] [rbp+0h]
  int v789; // [rsp+110h] [rbp+8h]
  int v790; // [rsp+114h] [rbp+Ch]
  unsigned int v791; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v792; // [rsp+11Ch] [rbp+14h]
  unsigned int v793; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v794; // [rsp+124h] [rbp+1Ch]
  unsigned int v795; // [rsp+128h] [rbp+20h]
  int v796; // [rsp+12Ch] [rbp+24h]
  int v797; // [rsp+130h] [rbp+28h]
  LPVOID v798; // [rsp+138h] [rbp+30h]
  unsigned int v799; // [rsp+140h] [rbp+38h]
  LPVOID v800; // [rsp+148h] [rbp+40h]
  unsigned int v801; // [rsp+150h] [rbp+48h]
  unsigned int v802; // [rsp+154h] [rbp+4Ch]
  unsigned int v803; // [rsp+158h] [rbp+50h]
  int v804; // [rsp+15Ch] [rbp+54h]
  unsigned int v805; // [rsp+160h] [rbp+58h]
  int v806; // [rsp+164h] [rbp+5Ch]
  int v807; // [rsp+168h] [rbp+60h]
  DirectUI *v808; // [rsp+170h] [rbp+68h]
  DirectUI *v809; // [rsp+178h] [rbp+70h]
  unsigned int v810; // [rsp+180h] [rbp+78h]
  int v811; // [rsp+184h] [rbp+7Ch]
  unsigned int v812; // [rsp+188h] [rbp+80h] BYREF
  __int64 v813; // [rsp+190h] [rbp+88h] BYREF
  void *ppvOut; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v815; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v816; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v817; // [rsp+1A8h] [rbp+A0h]
  unsigned int v818; // [rsp+1ACh] [rbp+A4h]
  int v819; // [rsp+1B0h] [rbp+A8h]
  unsigned int v820; // [rsp+1B4h] [rbp+ACh]
  int v821; // [rsp+1B8h] [rbp+B0h]
  int v822; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v823; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v824; // [rsp+1C8h] [rbp+C0h]
  LPVOID v825; // [rsp+1D0h] [rbp+C8h]
  LPVOID v826; // [rsp+1D8h] [rbp+D0h]
  LPVOID v827; // [rsp+1E0h] [rbp+D8h]
  int v828; // [rsp+1E8h] [rbp+E0h]
  int v829; // [rsp+1ECh] [rbp+E4h]
  int v830; // [rsp+1F0h] [rbp+E8h]
  unsigned int v831; // [rsp+1F4h] [rbp+ECh]
  int v832; // [rsp+1F8h] [rbp+F0h]
  unsigned int v833; // [rsp+200h] [rbp+F8h] BYREF
  int *v834; // [rsp+208h] [rbp+100h] BYREF
  int v835; // [rsp+210h] [rbp+108h]
  int v836; // [rsp+218h] [rbp+110h]
  int v837; // [rsp+220h] [rbp+118h]
  unsigned int v838; // [rsp+224h] [rbp+11Ch]
  unsigned int v839; // [rsp+228h] [rbp+120h]
  int v840; // [rsp+22Ch] [rbp+124h]
  int v841; // [rsp+230h] [rbp+128h]
  LPVOID v842; // [rsp+238h] [rbp+130h]
  int v843; // [rsp+240h] [rbp+138h]
  int v844; // [rsp+244h] [rbp+13Ch]
  int v845; // [rsp+248h] [rbp+140h]
  LPVOID v846; // [rsp+250h] [rbp+148h]
  unsigned int v847; // [rsp+258h] [rbp+150h]
  int v848; // [rsp+25Ch] [rbp+154h]
  int v849; // [rsp+260h] [rbp+158h]
  int v850; // [rsp+268h] [rbp+160h]
  int v851; // [rsp+270h] [rbp+168h]
  int v852; // [rsp+274h] [rbp+16Ch]
  int v853; // [rsp+278h] [rbp+170h]
  size_t v854; // [rsp+280h] [rbp+178h]
  unsigned __int64 v855; // [rsp+288h] [rbp+180h]
  SIZE_T v856; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  unsigned __int64 v858; // [rsp+2A0h] [rbp+198h]
  size_t v859; // [rsp+2A8h] [rbp+1A0h]
  size_t v860; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v861; // [rsp+2B8h] [rbp+1B0h]
  SIZE_T v862; // [rsp+2C0h] [rbp+1B8h]
  void *v863; // [rsp+2C8h] [rbp+1C0h]
  __int64 v864; // [rsp+2D0h] [rbp+1C8h]
  IUnknown *punk; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v866; // [rsp+2E0h] [rbp+1D8h]
  void *Src; // [rsp+2E8h] [rbp+1E0h]
  void *v868; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v869; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v870; // [rsp+300h] [rbp+1F8h]
  __int64 *v871; // [rsp+308h] [rbp+200h]
  __int64 v872; // [rsp+310h] [rbp+208h]
  unsigned __int8 *v873; // [rsp+318h] [rbp+210h]
  __int64 v874; // [rsp+320h] [rbp+218h]
  size_t v875; // [rsp+328h] [rbp+220h]
  size_t v876; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  int *v878; // [rsp+340h] [rbp+238h]
  _QWORD *v879; // [rsp+348h] [rbp+240h]
  _DWORD *v880; // [rsp+350h] [rbp+248h]
  size_t v881; // [rsp+358h] [rbp+250h]
  unsigned int *v882; // [rsp+360h] [rbp+258h]
  _DWORD *v883; // [rsp+368h] [rbp+260h]
  __int64 v884; // [rsp+370h] [rbp+268h]
  void *v885; // [rsp+378h] [rbp+270h]
  void *v886; // [rsp+380h] [rbp+278h]
  unsigned __int64 v887; // [rsp+388h] [rbp+280h]
  unsigned __int64 v888; // [rsp+390h] [rbp+288h]
  unsigned __int8 *v889; // [rsp+398h] [rbp+290h]
  __int64 *v890; // [rsp+3A0h] [rbp+298h]
  __int64 v891; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int8 *v892; // [rsp+3B0h] [rbp+2A8h]
  __int64 v893; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int8 *v894; // [rsp+3C0h] [rbp+2B8h]
  void *v895; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v897; // [rsp+3D8h] [rbp+2D0h]
  int v898; // [rsp+3DCh] [rbp+2D4h]
  _QWORD v899[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v900; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v901; // [rsp+3F4h] [rbp+2ECh]
  int v902; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v903[2]; // [rsp+400h] [rbp+2F8h] BYREF
  int v904; // [rsp+410h] [rbp+308h]
  unsigned int v905; // [rsp+414h] [rbp+30Ch]
  int v906; // [rsp+418h] [rbp+310h]
  _QWORD *v907; // [rsp+420h] [rbp+318h]
  __int64 v908; // [rsp+428h] [rbp+320h]
  __int64 v909; // [rsp+430h] [rbp+328h]
  int *v910; // [rsp+438h] [rbp+330h]
  void *v911; // [rsp+440h] [rbp+338h] BYREF
  void *v912; // [rsp+448h] [rbp+340h] BYREF
  __int64 v913; // [rsp+450h] [rbp+348h]
  HSTRING_HEADER hstringHeader; // [rsp+458h] [rbp+350h] BYREF
  __int64 v915; // [rsp+470h] [rbp+368h]
  char pData; // [rsp+478h] [rbp+370h] BYREF
  int *v917; // [rsp+498h] [rbp+390h]
  __int64 v918; // [rsp+4A0h] [rbp+398h]
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v909 = -2LL;
  v2 = a2;
  v820 = a2;
  v3 = a1;
  v864 = a1;
  v821 = 1;
  v834 = 0LL;
  v832 = 0;
  v819 = 0;
  v782 = 0LL;
  v806 = 0;
  v818 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v782, v4);
  v863 = v782;
  if ( !v782 )
  {
    v5 = -2147024882;
LABEL_1012:
    v745 = v796;
    goto LABEL_1013;
  }
  v6 = 0LL;
  v7 = 0LL;
  lpMem = 0LL;
  v811 = 0;
  v787 = 0LL;
  v788 = 0LL;
  v789 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v10 = (unsigned __int8 *)v9;
  v5 = -1073741801;
  v786 = -1;
  v11 = 0LL;
  if ( !v9 )
  {
    LODWORD(v755) = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v9, Src, Size);
  v6 = v10;
  v758 = v10;
  v12 = (unsigned int)Size;
  v868 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v854 = 8LL;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v15 = v14;
  v11 = 0LL;
  if ( !v14 )
  {
    LODWORD(v755) = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v14, v868, v854);
  v7 = v15;
  v912 = v15;
  v16 = v854;
  v858 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v17 = RtlUIntAdd(4LL, 4LL, &v911);
  v5 = v17;
  LODWORD(v755) = v17;
  v18 = v779;
  if ( v17 >= 0 )
    v18 = (unsigned int)v911;
  v779 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(0LL, v18, &dwBytes);
  v5 = v19 | 0x10000000;
  LODWORD(v755) = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(4LL, (unsigned int)v12, &v911);
  v5 = v20;
  LODWORD(v755) = v20;
  if ( v20 >= 0 )
    v21 = (unsigned int)v911;
  v779 = v21;
  if ( v20 < 0 )
    goto LABEL_26;
  v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
  v5 = v23 | v22;
  LODWORD(v755) = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_26;
  v24 = RtlUIntAdd(4LL, v16, &v911);
  v5 = v24;
  LODWORD(v755) = v24;
  if ( v24 >= 0 )
    v25 = (unsigned int)v911;
  v779 = v25;
  if ( v24 < 0 )
    goto LABEL_26;
  v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
  v5 = v27 | v26;
  LODWORD(v755) = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_26;
  v28 = RtlUIntAdd(4LL, 8LL, &v911);
  v5 = v28;
  LODWORD(v755) = v28;
  if ( v28 >= 0 )
    v29 = (unsigned int)v911;
  v779 = v29;
  if ( v28 < 0 )
    goto LABEL_26;
  v30 = RtlUIntAdd((unsigned int)dwBytes, v29, &dwBytes);
  v5 = v32 | v30;
  LODWORD(v755) = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_26;
  v33 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v31, &pcchLength);
  v11 = 0LL;
  if ( v33 < 0 )
  {
LABEL_24:
    v5 = -1073741762;
LABEL_25:
    LODWORD(v755) = v5;
    goto LABEL_26;
  }
  v66 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v911);
  v5 = v66;
  LODWORD(v755) = v66;
  if ( v66 >= 0 )
    v67 = (unsigned int)v911;
  v779 = v67;
  if ( v66 < 0 )
    goto LABEL_26;
  v68 = RtlUIntAdd((unsigned int)dwBytes, v67, &dwBytes);
  v5 = v68 | 0x10000000;
  LODWORD(v755) = v68 | 0x10000000;
  if ( v68 < 0 )
    goto LABEL_26;
  v69 = RtlUIntAdd(4LL, 4LL, &v911);
  v5 = v69;
  LODWORD(v755) = v69;
  if ( v69 >= 0 )
    v70 = (unsigned int)v911;
  v779 = v70;
  if ( v69 < 0 )
    goto LABEL_26;
  v71 = RtlUIntAdd((unsigned int)dwBytes, v70, &dwBytes);
  v5 = v72 | v71;
  LODWORD(v755) = v72 | v71;
  if ( (v72 | v71) < 0 )
    goto LABEL_26;
  v73 = RtlUIntAdd(4LL, 4LL, &v911);
  v5 = v73;
  LODWORD(v755) = v73;
  if ( v73 >= 0 )
    v74 = (unsigned int)v911;
  v779 = v74;
  if ( v73 < 0 )
    goto LABEL_26;
  v75 = RtlUIntAdd((unsigned int)dwBytes, v74, &dwBytes);
  v5 = v76 | v75;
  LODWORD(v755) = v76 | v75;
  if ( (v76 | v75) < 0 )
    goto LABEL_26;
  HIDWORD(v760) = dwBytes;
  v77 = dwBytes;
  v78 = GetProcessHeap();
  v79 = HeapAlloc(v78, 8u, v77);
  v11 = 0LL;
  if ( !v79 )
  {
    v5 = -1073741801;
    goto LABEL_25;
  }
  lpMem = v79;
  LODWORD(v760) = 0;
  v835 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v781);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_26;
  if ( v80 + 2 > (unsigned int *)((char *)v80 + HIDWORD(v760)) )
  {
LABEL_71:
    v5 = -1073741789;
    goto LABEL_25;
  }
  *v80 = v81;
  *(_DWORD *)v781 = v835;
  v82 = v760 + 1;
  LODWORD(v760) = v760 + 1;
  if ( (_DWORD)v12 )
  {
    if ( lpMem == v11 )
    {
      v83 = RtlUIntAdd(v81, (unsigned int)v12, &v911);
      v5 = v83;
      LODWORD(v755) = v83;
      v84 = v794;
      if ( v83 >= 0 )
        v84 = (unsigned int)v911;
      v794 = v84;
      if ( v83 >= 0 )
      {
        v5 = RtlUIntAdd(HIDWORD(v760), v84, (char *)&v760 + 4);
        LODWORD(v755) = v5;
        if ( v5 >= 0 )
        {
          LODWORD(v760) = v760 + 1;
          goto LABEL_90;
        }
      }
    }
    else
    {
      v85 = (unsigned int *)lpMem;
      v757 = (size_t)lpMem;
      if ( v82 )
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4LL, *v85, &v911);
          v5 = v86;
          LODWORD(v755) = v86;
          if ( v86 >= 0 )
            v88 = (unsigned int)v911;
          v794 = v88;
          if ( v86 < 0 )
            break;
          v5 = RtlULongLongAdd(v87, v88, (__int64 *)&v757);
          LODWORD(v755) = v5;
          if ( v5 < 0 )
            break;
          v85 = (unsigned int *)v757;
          if ( v89 + 1 >= (unsigned int)v760 )
            goto LABEL_85;
        }
      }
      else
      {
LABEL_85:
        v5 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (__int64 *)&v781);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          goto LABEL_89;
        if ( (char *)v90 + v12 + 4 > (char *)lpMem + HIDWORD(v760) )
          goto LABEL_71;
        *v90 = v12;
        memcpy_0(v781, v10, v12);
        LODWORD(v760) = v760 + 1;
      }
      v11 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v755) = -1073741811;
  }
LABEL_89:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_90:
  if ( !v16 )
  {
    v5 = -1073741811;
    LODWORD(v755) = -1073741811;
    goto LABEL_108;
  }
  if ( lpMem != v11 )
  {
    v94 = (unsigned int *)lpMem;
    v757 = (size_t)lpMem;
    if ( (unsigned int)v760 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(4LL, *v94, &v911);
        v5 = v95;
        LODWORD(v755) = v95;
        if ( v95 >= 0 )
          v98 = (unsigned int)v911;
        v795 = v98;
        if ( v95 < 0 )
          break;
        v5 = RtlULongLongAdd(v97, v98, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          goto LABEL_107;
        v94 = (unsigned int *)v757;
        if ( v99 + 1 >= (unsigned int)v760 )
          goto LABEL_104;
      }
      v11 = 0LL;
      v91 = v96;
      goto LABEL_109;
    }
LABEL_104:
    v5 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v781);
    LODWORD(v755) = v5;
    if ( v5 >= 0 )
    {
      if ( (char *)v100 + v16 + 4 > (char *)lpMem + HIDWORD(v760) )
        goto LABEL_71;
      *v100 = v16;
      memcpy_0(v781, v15, v16);
      LODWORD(v760) = v760 + 1;
LABEL_107:
      v11 = 0LL;
    }
LABEL_108:
    v91 = 4LL;
    goto LABEL_109;
  }
  v91 = 4LL;
  v92 = RtlUIntAdd(4LL, v16, &v911);
  v5 = v92;
  LODWORD(v755) = v92;
  v93 = v795;
  if ( v92 >= 0 )
    v93 = (unsigned int)v911;
  v795 = v93;
  if ( v92 >= 0 )
  {
    v5 = RtlUIntAdd(HIDWORD(v760), v93, (char *)&v760 + 4);
    LODWORD(v755) = v5;
    if ( v5 >= 0 )
    {
      LODWORD(v760) = v760 + 1;
      goto LABEL_110;
    }
  }
LABEL_109:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_110:
  v869 = v858;
  if ( lpMem == v11 )
  {
    v101 = RtlUIntAdd((unsigned int)v91, 8LL, &v911);
    v5 = v101;
    LODWORD(v755) = v101;
    v102 = v799;
    if ( v101 >= 0 )
      v102 = (unsigned int)v911;
    v799 = v102;
    if ( v101 >= 0 )
    {
      v5 = RtlUIntAdd(HIDWORD(v760), v102, (char *)&v760 + 4);
      LODWORD(v755) = v5;
      if ( v5 >= 0 )
      {
        LODWORD(v760) = v760 + 1;
        goto LABEL_129;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)lpMem;
    v757 = (size_t)lpMem;
    if ( (unsigned int)v760 <= (unsigned int)v11 )
    {
LABEL_124:
      v5 = RtlULongLongAdd((unsigned __int64)v103, v91, (__int64 *)&v781);
      LODWORD(v755) = v5;
      if ( v5 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v760)) )
          goto LABEL_71;
        *v108 = 8;
        *(_QWORD *)v781 = v869;
        LODWORD(v760) = v760 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd((unsigned int)v91, *v103, &v911);
        v5 = v104;
        LODWORD(v755) = v104;
        if ( v104 >= 0 )
          v106 = (unsigned int)v911;
        v799 = v106;
        if ( v104 < 0 )
          break;
        v5 = RtlULongLongAdd(v105, v106, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          break;
        v103 = (unsigned int *)v757;
        if ( v107 + 1 >= (unsigned int)v760 )
          goto LABEL_124;
      }
      v11 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_129:
  v109 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v102, &v757);
  v11 = 0LL;
  if ( v109 < 0 )
    goto LABEL_24;
  v5 = RtlULongLongAdd(v757, 1LL, (__int64 *)&v757);
  LODWORD(v755) = v5;
  if ( v5 >= 0 )
  {
    if ( 2 * (_DWORD)v757 )
    {
      if ( lpMem == v11 )
      {
        v110 = RtlUIntAdd((unsigned int)v91, (unsigned int)(2 * v757), &v911);
        v5 = v110;
        LODWORD(v755) = v110;
        v111 = v801;
        if ( v110 >= 0 )
          v111 = (unsigned int)v911;
        v801 = v111;
        if ( v110 >= 0 )
        {
          v5 = RtlUIntAdd(HIDWORD(v760), v111, (char *)&v760 + 4);
          LODWORD(v755) = v5;
          if ( v5 >= 0 )
          {
            LODWORD(v760) = v760 + 1;
            v5 = v112;
            LODWORD(v755) = v112;
          }
        }
      }
      else
      {
        v113 = (unsigned int *)lpMem;
        v757 = (size_t)lpMem;
        v114 = (unsigned int)v11;
        if ( (unsigned int)v760 <= (unsigned int)v11 )
        {
LABEL_144:
          v5 = RtlULongLongAdd((unsigned __int64)v113, v91, (__int64 *)&v781);
          LODWORD(v755) = v5;
          if ( v5 >= 0 )
          {
            if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v760) )
            {
              *v118 = v119;
              memcpy_0(v781, L"WindowsInkWorkspace-Enabled", (unsigned int)v119);
              LODWORD(v760) = v760 + 1;
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v755) = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v115 = RtlUIntAdd((unsigned int)v91, *v113, &v911);
            v5 = v115;
            LODWORD(v755) = v115;
            if ( v115 >= 0 )
              v117 = (unsigned int)v911;
            v801 = v117;
            if ( v115 < 0 )
              break;
            v5 = RtlULongLongAdd(v116, v117, (__int64 *)&v757);
            LODWORD(v755) = v5;
            if ( v5 < 0 )
              break;
            ++v114;
            v113 = (unsigned int *)v757;
            if ( v114 >= (unsigned int)v760 )
              goto LABEL_144;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v755) = -1073741811;
    }
    v11 = 0LL;
  }
  if ( v5 < 0 )
  {
LABEL_26:
    v6 = v10;
    goto LABEL_27;
  }
  v836 = v806;
  if ( lpMem == v11 )
  {
    v120 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
    v5 = v120;
    LODWORD(v755) = v120;
    v121 = v802;
    if ( v120 >= 0 )
      v121 = (unsigned int)v911;
    v802 = v121;
    if ( v120 >= 0 )
    {
      v5 = RtlUIntAdd(HIDWORD(v760), v121, (char *)&v760 + 4);
      LODWORD(v755) = v5;
      if ( v5 >= 0 )
      {
        LODWORD(v760) = v760 + 1;
        goto LABEL_169;
      }
    }
  }
  else
  {
    v122 = (unsigned int *)lpMem;
    v757 = (size_t)lpMem;
    if ( (unsigned int)v760 <= (unsigned int)v11 )
    {
LABEL_163:
      v5 = RtlULongLongAdd((unsigned __int64)v122, v91, (__int64 *)&v781);
      LODWORD(v755) = v5;
      if ( v5 >= 0 )
      {
        if ( v127 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v760)) )
          goto LABEL_165;
        *v127 = v91;
        *(_DWORD *)v781 = v836;
        LODWORD(v760) = v760 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v123 = RtlUIntAdd((unsigned int)v91, *v122, &v911);
        v5 = v123;
        LODWORD(v755) = v123;
        if ( v123 >= 0 )
          v125 = (unsigned int)v911;
        v802 = v125;
        if ( v123 < 0 )
          break;
        v5 = RtlULongLongAdd(v124, v125, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          break;
        v122 = (unsigned int *)v757;
        if ( v126 + 1 >= (unsigned int)v760 )
          goto LABEL_163;
      }
      v11 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_169:
  v797 = v91;
  if ( lpMem != v11 )
  {
    v130 = (unsigned int *)lpMem;
    v757 = (size_t)lpMem;
    if ( (unsigned int)v760 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v131 = RtlUIntAdd((unsigned int)v91, *v130, &v911);
        v5 = v131;
        LODWORD(v755) = v131;
        if ( v131 >= 0 )
          v133 = (unsigned int)v911;
        v803 = v133;
        if ( v131 < 0 )
          break;
        v5 = RtlULongLongAdd(v132, v133, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          break;
        v130 = (unsigned int *)v757;
        if ( v134 + 1 >= (unsigned int)v760 )
          goto LABEL_181;
      }
      v11 = 0LL;
      goto LABEL_185;
    }
LABEL_181:
    v5 = RtlULongLongAdd((unsigned __int64)v130, v91, (__int64 *)&v781);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      goto LABEL_185;
    if ( v135 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v760)) )
    {
      *v135 = v91;
      *(_DWORD *)v781 = v797;
      LODWORD(v760) = v760 + 1;
      goto LABEL_185;
    }
LABEL_165:
    v5 = -1073741789;
    LODWORD(v755) = -1073741789;
    goto LABEL_26;
  }
  v128 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v128;
  LODWORD(v755) = v128;
  v129 = v803;
  if ( v128 >= 0 )
    v129 = (unsigned int)v911;
  v803 = v129;
  if ( v128 >= 0 )
  {
    v5 = RtlUIntAdd(HIDWORD(v760), v129, (char *)&v760 + 4);
    LODWORD(v755) = v5;
    if ( v5 >= 0 )
    {
      LODWORD(v760) = v760 + 1;
      goto LABEL_186;
    }
  }
LABEL_185:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_186:
  v136 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v136;
  LODWORD(v755) = v136;
  v138 = v783;
  if ( v136 >= 0 )
    v138 = (unsigned int)v911;
  v783 = v138;
  if ( v136 < 0 )
    goto LABEL_211;
  LODWORD(dwBytes) = v138;
  v139 = RtlUIntAdd(v137, 8LL, &v911);
  v5 = v139;
  LODWORD(v755) = v139;
  v141 = v140;
  if ( v139 >= 0 )
    v141 = (unsigned int)v911;
  v783 = v141;
  if ( v139 < 0 )
  {
LABEL_211:
    v11 = 0LL;
LABEL_212:
    v150 = v797;
    goto LABEL_213;
  }
  v5 = RtlUIntAdd(v140, v141, &dwBytes);
  LODWORD(v755) = v5;
  v11 = 0LL;
  if ( v5 < 0 )
    goto LABEL_212;
  v142 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v142;
  LODWORD(v755) = v142;
  if ( v142 >= 0 )
    v143 = (unsigned int)v911;
  v783 = v143;
  if ( v142 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd((unsigned int)dwBytes, v143, &dwBytes);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v144 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v144;
  LODWORD(v755) = v144;
  if ( v144 >= 0 )
    v145 = (unsigned int)v911;
  v783 = v145;
  if ( v144 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd((unsigned int)dwBytes, v145, &dwBytes);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v146 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v146;
  LODWORD(v755) = v146;
  if ( v146 >= 0 )
    v147 = (unsigned int)v911;
  v783 = v147;
  if ( v146 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd((unsigned int)dwBytes, v147, &dwBytes);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v148 = RtlUIntAdd((unsigned int)v91, (unsigned int)v91, &v911);
  v5 = v148;
  LODWORD(v755) = v148;
  if ( v148 >= 0 )
    v149 = (unsigned int)v911;
  v783 = v149;
  if ( v148 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd((unsigned int)dwBytes, v149, &dwBytes);
  LODWORD(v755) = v5;
  v150 = v797;
  if ( v5 >= 0 )
    v150 = dwBytes;
LABEL_213:
  LODWORD(v776) = v150;
  if ( v5 < 0 )
    goto LABEL_26;
  v151 = v11;
  pcchLength = (size_t)v11;
  v152 = (unsigned int)v11;
  v826 = v11;
  v800 = v11;
  v153 = (int)v11;
  v798 = v11;
  v774 = (unsigned int)v11;
  v154 = v11;
  j = v11;
  v773 = v11;
  v805 = (unsigned int)v11;
  v855 = __rdtsc();
  v784 = 8;
  v156 = RtlUIntAdd(8LL, HIDWORD(v760), &v784);
  if ( v156 >= 0 )
  {
    v157 = (v784 + 7) & 0xFFFFFFF8;
    if ( v157 >= v784 )
    {
      v784 = (v784 + 7) & 0xFFFFFFF8;
      v158 = v157;
      v159 = GetProcessHeap();
      v160 = (char *)HeapAlloc(v159, 8u, v158);
      v161 = v160;
      v11 = 0LL;
      if ( v160 )
      {
        v757 = (size_t)v160;
        *(_DWORD *)v160 = v760;
        v156 = RtlULongLongAdd((unsigned __int64)v160, 4LL, (__int64 *)&v757);
        if ( v156 >= 0 )
        {
          v163 = v757;
          *(_DWORD *)v757 = HIDWORD(v760);
          v156 = RtlULongLongAdd(v163, v162, (__int64 *)&v757);
          if ( v156 >= 0 )
          {
            *(_QWORD *)&v161[v784 - 8] = v855;
            memcpy_0((void *)v757, lpMem, HIDWORD(v760));
            v151 = (unsigned __int8 *)v161;
            pcchLength = (size_t)v161;
            v11 = 0LL;
            v161 = 0LL;
            v152 = v784;
          }
        }
        if ( v161 )
        {
          v164 = GetProcessHeap();
          HeapFree(v164, 0, v161);
          v11 = 0LL;
        }
      }
      else
      {
        v156 = -1073741801;
      }
    }
    else
    {
      v156 = -1073741675;
    }
  }
  v5 = v156 | 0x10000000;
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v871 = (__int64 *)v11;
  v872 = (__int64)v11;
  v873 = v11;
  v874 = (__int64)v11;
  v842 = v11;
  v870 = (SIZE_T)v11;
  v165 = v11;
  v757 = (size_t)v11;
  if ( v151 )
  {
    v167 = v152;
    dwBytes = v152;
    if ( v152 && (v778 = v152 + 8LL, v168 = DirectUI::HAlloc((DirectUI *)v778, v155), v755 = v168, v11 = 0LL, v168) )
    {
      v169 = 0;
      LOBYTE(v759) = 0;
      v170 = 0LL;
      if ( v167 )
      {
        do
          v169 ^= v151[v170++];
        while ( v170 < v167 );
        LOBYTE(v759) = v169;
      }
      v911 = (void *)0xC81ECB17B1B54A58LL;
      v171 = v151;
      v172 = v168;
      v173 = 0;
      v768 = 0;
      v174 = -1;
      v764 = -1;
      v175 = 0;
      v176 = 0;
      v177 = v167 & 7;
      if ( (v167 & 7) != 0 )
      {
        v178 = 0;
        v179 = 56;
        do
        {
          v180 = *v171;
          if ( v178 >= 4 )
            v175 |= v180 << v179;
          else
            v176 |= v180 << (v179 - 32);
          ++v171;
          ++v178;
          v179 -= 8;
        }
        while ( v178 < (int)v177 );
        v173 = v176 ^ 0xB17A307A;
        v768 = v176 ^ 0xB17A307A;
        v181 = v175 ^ 0x42F6B18D;
        v764 = v175 ^ 0x42F6B18D;
        v182 = 0;
        if ( (v167 & 7) != 0 )
        {
          do
          {
            if ( v182 >= 4 )
            {
              v181 = __ROL4__(v181, 8);
              *v172 = v181;
            }
            else
            {
              v173 = __ROL4__(v173, 8);
              *v172 = v173;
            }
            ++v172;
            ++v182;
          }
          while ( v182 < (int)v177 );
          v173 = v768;
          v181 = v764;
        }
        if ( v177 <= 4 )
        {
          v174 = 0;
          v764 = 0;
          if ( v177 < 4 )
          {
            v173 = v173 >> (8 * (4 - v177)) << (8 * (4 - v177));
            v768 = v173;
          }
        }
        else
        {
          v174 = v181 >> (8 * (8 - v177)) << (8 * (8 - v177));
          v764 = v174;
        }
      }
      v183 = v167 >> 3;
      if ( v167 >> 3 )
      {
        v184 = v172 + 7;
        v185 = v171 + 2;
        v186 = WORD2(v911);
        v187 = HIWORD(v911);
        do
        {
          v188 = v185[1] | ((*v185 | ((*(v185 - 1) | (*(v185 - 2) << 8)) << 8)) << 8);
          v189 = v185[5] | ((v185[4] | ((v185[3] | (v185[2] << 8)) << 8)) << 8);
          v190 = v189 ^ v174;
          v185 += 8;
          v191 = HIDWORD(v911) ^ v173 ^ v188 ^ (v190 - 19032);
          v192 = (__ROR4__(v173 ^ v188 ^ (v190 - 19032), 15) * WORD1(v911) + __ROR4__(v191, 7)) ^ v190;
          v193 = (__ROR4__(v192 - 1313519016, 9) * v186 - __ROR4__(v192, 10)) ^ v191;
          v194 = (__ROL4__(v193 ^ v186, 4) * v187 + __ROL4__(v193, 5)) ^ v192;
          v195 = (HIDWORD(v911) - (v194 ^ 0xB1B54A58)) ^ v193;
          v196 = (WORD1(v911) * (v195 - 19032) - (v195 >> 6)) ^ v194;
          v197 = (19032 * (v186 ^ __ROR4__(v196, 15))) ^ v195;
          v198 = (v186 * (v187 + __ROR4__(~v197, 3))) ^ v196;
          v199 = (v198 - HIDWORD(v911) - 19032) ^ v197;
          v200 = (WORD1(v911) * (v199 ^ v187)) ^ __ROR4__(v199, 10) ^ v198;
          v201 = (__ROL4__(v200 ^ 0x4A58, 6) * v186) ^ __ROR4__(v200, 3) ^ v199;
          v202 = (19032 * (__ROR4__(v201, 15) - v187)) ^ v200;
          v203 = (19032 * __ROL4__(v202 - v186, 3)) ^ (v202 >> 15) ^ (v202 >> 1) ^ (19032 * (v202 ^ v187)) ^ v201;
          v204 = (WORD1(v911) * (v203 - v186) - (v203 >> 13)) ^ v202;
          v205 = (__ROR4__(-1313519016 - v204, 9) * v186) ^ __ROR4__(v204, 11) ^ v203;
          v206 = (v205 - v187 + 1313519016) ^ v204;
          v207 = (19032 * (v206 ^ WORD1(v911)) - __ROR4__(v206, 7)) ^ v205;
          v208 = (__ROL4__(v207 ^ v187, 4) * WORD1(v911) - __ROR4__(v207, 16)) ^ v206;
          v209 = (__ROR4__(-1313519016 - v208, 10) * v186 + __ROR4__(v208, 4)) ^ v207;
          v210 = (__ROR4__(v209 + 1313519016, 4) * v187) ^ __ROR4__(v209, 9) ^ v208;
          v211 = (19032 * __ROL4__(HIDWORD(v911) ^ v210, 8) - __ROL4__(v210, 2)) ^ v209;
          v212 = (__ROR4__(HIDWORD(v911) - v211, 11) * WORD1(v911) - __ROR4__(v211, 12)) ^ v210;
          v213 = (v212 >> 8) ^ (v186 * (v212 ^ WORD1(v911))) ^ v211;
          v768 = v176 ^ v213;
          v764 = HIDWORD(v911) ^ v213 ^ v175 ^ v212 ^ 0xB1B54A58;
          *(v184 - 4) = v176 ^ v213;
          v768 = __ROR4__(v768, 8);
          *v184 = v764;
          v764 = __ROR4__(v764, 8);
          *(v184 - 5) = v768;
          v768 = __ROR4__(v768, 8);
          *(v184 - 1) = v764;
          v764 = __ROR4__(v764, 8);
          *(v184 - 6) = v768;
          v768 = __ROR4__(v768, 8);
          *(v184 - 2) = v764;
          v764 = __ROR4__(v764, 8);
          *(v184 - 7) = v768;
          *(v184 - 3) = v764;
          v173 = __ROR4__(v768, 8);
          v768 = v173;
          v174 = __ROR4__(v764, 8);
          v764 = v174;
          v176 = v188;
          v175 = v189;
          v184 += 8;
          --v183;
        }
        while ( v183 );
        v169 = v759;
        v165 = (_QWORD *)v757;
        v167 = dwBytes;
        v168 = v755;
      }
      *(_QWORD *)&v168[v167] = v169;
      v842 = v168;
      v214 = v778;
      v870 = v778;
      v871 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v872 = 8LL;
      v873 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v874 = 160LL;
      v215 = GetProcessHeap();
      v216 = HeapAlloc(v215, 8u, 0x30uLL);
      v217 = v216;
      v11 = 0LL;
      if ( v216 )
      {
        *v216 = v214;
        v218 = GetProcessHeap();
        v219 = HeapAlloc(v218, 8u, v214);
        v11 = 0LL;
        if ( !v219 )
          goto LABEL_255;
        *((_QWORD *)v217 + 1) = v219;
        memcpy_0(v219, v168, v214);
        v217[4] = 160;
        v220 = GetProcessHeap();
        v221 = HeapAlloc(v220, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v221 )
          goto LABEL_255;
        *((_QWORD *)v217 + 3) = v221;
        *v221 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v221[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v221[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v221[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v221[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v221[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v221[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v221[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v221[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v221[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v217[8] = 8;
        v222 = GetProcessHeap();
        v223 = HeapAlloc(v222, 8u, 8uLL);
        v11 = 0LL;
        if ( v223 )
        {
          *((_QWORD *)v217 + 5) = v223;
          v166 = 0;
          *v223 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v165 = v217;
          v217 = 0LL;
        }
        else
        {
LABEL_255:
          v166 = -1073741801;
        }
        if ( v217 )
        {
          v224 = (void *)*((_QWORD *)v217 + 1);
          if ( v224 )
          {
            v225 = GetProcessHeap();
            HeapFree(v225, 0, v224);
            *((_QWORD *)v217 + 1) = 0LL;
          }
          v226 = (void *)*((_QWORD *)v217 + 3);
          if ( v226 )
          {
            v227 = GetProcessHeap();
            HeapFree(v227, 0, v226);
            *((_QWORD *)v217 + 3) = 0LL;
          }
          v228 = (void *)*((_QWORD *)v217 + 5);
          if ( v228 )
          {
            v229 = GetProcessHeap();
            HeapFree(v229, 0, v228);
            *((_QWORD *)v217 + 5) = 0LL;
          }
          v230 = GetProcessHeap();
          HeapFree(v230, 0, v217);
          v11 = 0LL;
        }
      }
      else
      {
        v166 = -1073741801;
      }
      v154 = j;
      v153 = (int)j;
      if ( v166 >= 0 )
      {
        v826 = v165;
        v165 = 0LL;
      }
    }
    else
    {
      v166 = -1073741823;
    }
    v231 = v842;
    if ( v842 )
    {
      v232 = GetProcessHeap();
      HeapFree(v232, 0, v231);
      v11 = 0LL;
      v842 = 0LL;
    }
    if ( v165 )
    {
      v233 = (void *)v165[1];
      if ( v233 )
      {
        v234 = GetProcessHeap();
        HeapFree(v234, 0, v233);
        v165[1] = 0LL;
      }
      v235 = (void *)v165[3];
      if ( v235 )
      {
        v236 = GetProcessHeap();
        HeapFree(v236, 0, v235);
        v165[3] = 0LL;
      }
      v237 = (void *)v165[5];
      if ( v237 )
      {
        v238 = GetProcessHeap();
        HeapFree(v238, 0, v237);
        v165[5] = 0LL;
      }
      v239 = GetProcessHeap();
      HeapFree(v239, 0, v165);
      v11 = 0LL;
    }
  }
  else
  {
    v166 = -1073741811;
  }
  v5 = v166 | 0x10000000;
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v240 = (const void **)v826;
  LODWORD(dwBytes) = 4;
  v241 = RtlUIntAdd(4LL, *(unsigned int *)v826, &dwBytes);
  if ( v241 < 0
    || (v241 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v241 < 0)
    || (v241 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v240 + 4), &dwBytes), v241 < 0)
    || (v241 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v241 < 0) )
  {
    v242 = v804;
  }
  else
  {
    v241 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v240 + 8), &dwBytes);
    v242 = v804;
    if ( v241 >= 0 )
      v242 = dwBytes;
    v804 = v242;
  }
  if ( v241 >= 0 )
  {
    v243 = v242;
    v244 = GetProcessHeap();
    v245 = HeapAlloc(v244, 8u, v243);
    v246 = v245;
    v11 = 0LL;
    if ( v245 )
    {
      v911 = v245;
      *v245 = *(_DWORD *)v240;
      v241 = RtlULongLongAdd((unsigned __int64)v245, 4LL, (__int64 *)&v911);
      if ( v241 >= 0 )
      {
        memcpy_0(v911, v240[1], *(unsigned int *)v240);
        v241 = RtlULongLongAdd((unsigned __int64)v911, *(unsigned int *)v240, (__int64 *)&v911);
        v11 = 0LL;
        if ( v241 >= 0 )
        {
          v247 = v911;
          *(_DWORD *)v911 = *((_DWORD *)v240 + 4);
          v241 = RtlULongLongAdd((unsigned __int64)v247, 4LL, (__int64 *)&v911);
          if ( v241 >= 0 )
          {
            memcpy_0(v911, v240[3], *((unsigned int *)v240 + 4));
            v241 = RtlULongLongAdd((unsigned __int64)v911, *((unsigned int *)v240 + 4), (__int64 *)&v911);
            v11 = 0LL;
            if ( v241 >= 0 )
            {
              v248 = v911;
              *(_DWORD *)v911 = *((_DWORD *)v240 + 8);
              v241 = RtlULongLongAdd((unsigned __int64)v248, 4LL, (__int64 *)&v911);
              if ( v241 >= 0 )
              {
                memcpy_0(v911, v240[5], *((unsigned int *)v240 + 8));
                v241 = RtlULongLongAdd((unsigned __int64)v911, *((unsigned int *)v240 + 8), (__int64 *)&v911);
                v11 = 0LL;
                if ( v241 >= 0 )
                {
                  v800 = v246;
                  v246 = 0LL;
                  v153 = v804;
                }
              }
            }
          }
        }
      }
      if ( v246 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v246);
        v11 = 0LL;
      }
    }
    else
    {
      v241 = -1073741801;
    }
  }
  v5 = v241 | 0x10000000;
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v875 = (size_t)v11;
  v837 = (int)v11;
  v876 = (size_t)v11;
  v250 = (unsigned int)v11;
  v838 = (unsigned int)v11;
  v793 = 8;
  v251 = RtlUIntAdd(8LL, (unsigned int)v776, &v793);
  v5 = v251 | 0x10000000;
  LODWORD(v755) = v251 | 0x10000000;
  if ( v251 >= 0 )
  {
    v253 = (v793 + 7) & 0xFFFFFFF8;
    if ( v253 >= v793 )
    {
      v812 = (v793 + 7) & 0xFFFFFFF8;
      v5 = RtlUIntAdd(v253, v252, &v812);
      LODWORD(v755) = v5;
      v254 = v823;
      if ( v5 >= 0 )
        v254 = v812;
      v823 = v254;
    }
    else
    {
      v5 = -1073741675;
      LODWORD(v755) = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_500;
    if ( lpMem == v11 || (unsigned int)v760 <= 1 )
      goto LABEL_310;
    v255 = (unsigned int *)lpMem;
    v757 = (size_t)lpMem;
    do
    {
      v256 = *v255;
      v5 = RtlULongLongAdd((unsigned __int64)v255, 4LL, (__int64 *)&v757);
      LODWORD(v755) = v5;
      if ( v5 < 0 )
        goto LABEL_320;
      v5 = RtlULongLongAdd(v757, v256, (__int64 *)&v757);
      LODWORD(v755) = v5;
      if ( v5 < 0 )
        goto LABEL_320;
      v255 = (unsigned int *)v757;
    }
    while ( v257 == -1 );
    v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
    {
LABEL_320:
      v11 = 0LL;
      goto LABEL_321;
    }
    v837 = v258;
    v259 = v757;
    v260 = v258 == 0;
    v11 = 0LL;
    if ( v260 )
      v259 = 0LL;
    v875 = v259;
LABEL_321:
    if ( v5 < 0 )
      goto LABEL_500;
    if ( (unsigned int)v760 <= 2 )
    {
LABEL_310:
      v5 = -1073741811;
      LODWORD(v755) = -1073741811;
    }
    else
    {
      v261 = (unsigned int *)lpMem;
      v757 = (size_t)lpMem;
      do
      {
        v262 = *v261;
        v5 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          goto LABEL_331;
        v5 = RtlULongLongAdd(v757, v262, (__int64 *)&v757);
        LODWORD(v755) = v5;
        if ( v5 < 0 )
          goto LABEL_331;
        v261 = (unsigned int *)v757;
      }
      while ( (unsigned int)(v264 + 1) < 2 );
      v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
      LODWORD(v755) = v5;
      if ( v5 < 0 )
      {
LABEL_331:
        v11 = 0LL;
        goto LABEL_332;
      }
      v250 = v265;
      v838 = v265;
      v266 = v757;
      v260 = v265 == 0;
      v11 = 0LL;
      if ( v260 )
        v266 = 0LL;
      v876 = v266;
LABEL_332:
      if ( v5 < 0 )
        goto LABEL_500;
      LODWORD(dwBytes) = 4;
      v5 = RtlUIntAdd(4LL, v263, &dwBytes);
      LODWORD(v755) = v5;
      if ( v5 < 0
        || (v5 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), LODWORD(v755) = v5, v5 < 0)
        || (v5 = RtlUIntAdd((unsigned int)dwBytes, v267, &dwBytes), LODWORD(v755) = v5, v5 < 0)
        || (v5 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), LODWORD(v755) = v5, v5 < 0) )
      {
        v268 = v810;
      }
      else
      {
        v5 = RtlUIntAdd((unsigned int)dwBytes, v250, &dwBytes);
        LODWORD(v755) = v5;
        v268 = v810;
        if ( v5 >= 0 )
          v268 = dwBytes;
        v810 = v268;
      }
      if ( v5 < 0 )
        goto LABEL_500;
      if ( v268 > 0x400000 )
      {
        v5 = -2147418113;
LABEL_499:
        LODWORD(v755) = v5;
        goto LABEL_500;
      }
      v774 = v268;
    }
  }
  if ( v5 < 0 )
    goto LABEL_500;
  v269 = v774;
  v270 = GetProcessHeap();
  v271 = (unsigned int *)HeapAlloc(v270, 8u, v269);
  v11 = 0LL;
  if ( v271 )
  {
    v272 = v271;
    v798 = v271;
    v5 = 0x10000000;
  }
  else
  {
    v5 = -805306345;
    v272 = (unsigned int *)v798;
  }
  LODWORD(v755) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  if ( !v800 || !v272 )
  {
    v5 = -2147024809;
    goto LABEL_499;
  }
  v899[0] = v800;
  v900 = v153;
  v899[1] = v272;
  v901 = v774;
  v902 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v899);
      v5 = v277 | 0x10000000;
      v275 = v774;
      if ( v277 >= 0 )
        v275 = v901;
      v774 = v275;
      goto LABEL_362;
    }
  }
  LastError = GetLastError();
  LODWORD(v755) = LastError;
  v5 = LastError;
  if ( LastError > 0 )
  {
    v5 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(v755) = v5;
  }
  v275 = v774;
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
LABEL_362:
    LODWORD(v755) = v5;
  }
  v11 = 0LL;
  if ( v5 != -805306333 )
  {
    if ( v5 < 0 )
      goto LABEL_500;
    v757 = 0LL;
    LODWORD(v755) = 0;
    v911 = v272;
    if ( v275 < 4 )
      goto LABEL_367;
    v279 = *v272;
    v278 = RtlULongLongAdd((unsigned __int64)v272, 4LL, (__int64 *)&v911);
    if ( v278 < 0 || (v278 = RtlUIntAdd(0LL, 4LL, &v755), v278 < 0) )
    {
LABEL_422:
      v5 = v278 | 0x10000000;
      LODWORD(v755) = v5;
      if ( v5 < 0 )
        goto LABEL_500;
      v316 = (DirectUI *)v11;
      v809 = (DirectUI *)v11;
      v856 = (SIZE_T)v11;
      if ( !v154 || (v317 = v154[1], (dwBytes = v317) == 0) || *(_DWORD *)v154 == (_DWORD)v11 )
      {
        v5 = -805306355;
        goto LABEL_499;
      }
      v318 = *(unsigned int *)v154;
      LODWORD(v776) = (_DWORD)v11;
      if ( !v318 )
        goto LABEL_461;
      v319 = v318 - 8;
      v778 = v319;
      v321 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v319, v274);
      v757 = (size_t)v321;
      v11 = 0LL;
      if ( !v321 )
      {
        v316 = v809;
        goto LABEL_461;
      }
      LOBYTE(v320) = 0;
      LOBYTE(v759) = 0;
      v913 = 0x7F1137FAB69605ELL;
      v322 = (unsigned __int8 *)v317;
      v323 = v321;
      v324 = v319 & 7;
      if ( (v319 & 7) != 0 )
      {
        v766 = 0;
        v762 = -1;
        v325 = 0;
        v326 = 0;
        v327 = 0;
        v328 = 56;
        do
        {
          v329 = *v322;
          if ( v327 >= 4 )
            v325 |= v329 << v328;
          else
            v326 |= v329 << (v328 - 32);
          ++v322;
          ++v327;
          v328 -= 8;
        }
        while ( v327 < (int)v324 );
        v330 = v326 ^ 0x92F65A5;
        v766 = v326 ^ 0x92F65A5;
        v331 = v325 ^ 0x699A899C;
        v762 = v325 ^ 0x699A899C;
        v332 = 0;
        if ( (v319 & 7) != 0 )
        {
          do
          {
            if ( v332 >= 4 )
            {
              v331 = __ROL4__(v331, 8);
              *(_BYTE *)v323 = v331;
            }
            else
            {
              v330 = __ROL4__(v330, 8);
              *(_BYTE *)v323 = v330;
            }
            v323 = (DirectUI *)((char *)v323 + 1);
            ++v332;
          }
          while ( v332 < (int)v324 );
          v330 = v766;
          v331 = v762;
        }
        if ( v324 > 4 )
        {
          v333 = v331 >> (8 * (8 - v324)) << (8 * (8 - v324));
          v762 = v333;
          goto LABEL_447;
        }
        v333 = 0;
        v762 = 0;
        if ( v324 >= 4 )
        {
LABEL_447:
          v334 = v319 >> 3;
          if ( v319 >> 3 )
          {
            v320 = (void *)HIDWORD(v913);
            v335 = WORD2(v913);
            LODWORD(v911) = WORD1(v913);
            v336 = (char *)v323 + 7;
            v337 = v322 + 2;
            do
            {
              v338 = v337[1] | ((*v337 | ((*(v337 - 1) | (*(v337 - 2) << 8)) << 8)) << 8);
              v339 = v337[5] | ((v337[4] | ((v337[3] | (v337[2] << 8)) << 8)) << 8);
              v340 = v338 ^ v330;
              v337 += 8;
              v341 = (unsigned int)v320 ^ v340 ^ v333 ^ v339 ^ 0xAB69605E;
              v342 = (v335 * __ROL4__(v341 + 1419157410, 5) + __ROL4__(v341, 10)) ^ v340;
              v343 = (WORD1(v913) * __ROR4__((_DWORD)v320 + v342, 9) - __ROL4__(v342, 2)) ^ v341;
              v344 = (24670 * (v343 - v335) - (v343 >> 13)) ^ v342;
              v345 = (HIWORD(v913) * __ROL4__(WORD1(v913) ^ v344, 6) - __ROL4__(v344, 2)) ^ v343;
              v346 = ((_DWORD)v320 - (v345 ^ 0xAB69605E)) ^ v344;
              v347 = ((_DWORD)v911 * (v335 ^ v346)) ^ __ROR4__(v346, 6) ^ v345;
              v348 = (24670 * __ROR4__(v347 + (_DWORD)v320, 15) + __ROL4__(v347, 2)) ^ v346;
              v349 = (HIWORD(v913) * __ROR4__(v348 + 1419157410, 14) - __ROL4__(v348, 8)) ^ v347;
              v350 = (v335 * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ __ROR4__(v349, 10) ^ v348;
              v351 = (v350 >> 10) ^ (WORD1(v913) * (HIWORD(v913) ^ v350)) ^ v349;
              v352 = (HIWORD(v913) * (__ROR4__(~v351, 5) + 24670)) ^ v350;
              v353 = v351 ^ (v352 - HIWORD(v913)) ^ 0xAB69605E;
              v354 = ((v353 >> 2) + v335 * __ROL4__(HIWORD(v913) ^ v353, 2)) ^ v352;
              v355 = (WORD1(v913) * __ROR4__(v354 - (_DWORD)v320, 6) + __ROL4__(v354, 7)) ^ v353;
              v356 = (24670 * (v335 ^ v355) + __ROR4__(v355, 9)) ^ v354;
              v357 = (HIWORD(v913) * __ROL4__(WORD1(v913) ^ v356, 5) + __ROL4__(v356, 7)) ^ v355;
              v358 = (unsigned int)v320 ^ v357 ^ v356 ^ 0xAB69605E;
              v359 = (v335 * (__ROR4__(v358, 3) - WORD1(v913))) ^ v357;
              v360 = (24670 * __ROR4__(v359 - (_DWORD)v320, 1) - __ROR4__(v359, 6)) ^ v358;
              v361 = (HIWORD(v913) * __ROL4__(v360 - 1419157410, 3) + __ROL4__(v360, 14)) ^ v359;
              v362 = (v335 * __ROL4__(v361 - 1419157410, 15) - __ROR4__(v361, 14)) ^ v360;
              v363 = (v362 >> 3) ^ (WORD1(v913) * (v362 ^ 0x605E)) ^ v361;
              v364 = v326 ^ (24670 * __ROL4__((unsigned int)v320 ^ v363, 4)) ^ __ROL4__(v363, 2);
              v766 = v364 ^ v362;
              v762 = v325 ^ v363;
              *(v336 - 4) = v364 ^ v362;
              v766 = __ROR4__(v766, 8);
              *v336 = v762;
              v762 = __ROR4__(v762, 8);
              *(v336 - 5) = v766;
              v766 = __ROR4__(v766, 8);
              *(v336 - 1) = v762;
              v762 = __ROR4__(v762, 8);
              *(v336 - 6) = v766;
              v766 = __ROR4__(v766, 8);
              *(v336 - 2) = v762;
              v762 = __ROR4__(v762, 8);
              *(v336 - 7) = v766;
              *(v336 - 3) = v762;
              v330 = __ROR4__(v766, 8);
              v766 = v330;
              v333 = __ROR4__(v762, 8);
              v762 = v333;
              v326 = v338;
              v325 = v339;
              v336 += 8;
              --v334;
            }
            while ( v334 );
            LOBYTE(v320) = v759;
            v319 = v778;
            v321 = (DirectUI *)v757;
            v154 = j;
          }
          v11 = 0LL;
          for ( i = 0LL; i < v319; ++i )
            LOBYTE(v320) = *((_BYTE *)v321 + i) ^ (unsigned __int8)v320;
          if ( (unsigned __int8)v320 == *(_QWORD *)(v319 + dwBytes) )
          {
            v316 = v321;
            v809 = v321;
            v321 = 0LL;
            v856 = v319;
            v366 = (int)v776;
          }
          else
          {
            v366 = -1073425151;
            v316 = v809;
          }
          if ( v321 )
          {
            DirectUI::HFree(v321, v320);
            v316 = v809;
            v11 = 0LL;
          }
          if ( v366 >= 0 )
          {
            v367 = v316;
            v773 = v316;
            v316 = 0LL;
            v809 = 0LL;
            v368 = v856;
            v805 = v856;
            v5 = 0x10000000;
            goto LABEL_462;
          }
LABEL_461:
          v5 = -805306367;
          v368 = v805;
          v367 = v773;
LABEL_462:
          LODWORD(v755) = v5;
          if ( v316 )
          {
            v369 = GetProcessHeap();
            HeapFree(v369, 0, v316);
            v11 = 0LL;
            v809 = 0LL;
            v368 = v805;
          }
          if ( v5 < 0 )
            goto LABEL_500;
          LODWORD(dwBytes) = (_DWORD)v11;
          v757 = (size_t)v367;
          if ( v368 >= 4 )
          {
            LODWORD(v776) = *v367;
            v370 = RtlULongLongAdd((unsigned __int64)v367, 4LL, (__int64 *)&v757);
            if ( v370 < 0 )
              goto LABEL_498;
            v370 = RtlUIntAdd(0LL, v371, &dwBytes);
            if ( v370 < 0 )
              goto LABEL_498;
            if ( v372 - (int)dwBytes >= v373 )
            {
              v374 = *(unsigned int *)v757;
              v370 = RtlULongLongAdd(v757, v373, (__int64 *)&v757);
              if ( v370 < 0 )
                goto LABEL_498;
              v370 = RtlUIntAdd((unsigned int)dwBytes, v375, &dwBytes);
              if ( v370 < 0 )
                goto LABEL_498;
              if ( v376 - (int)dwBytes >= (unsigned int)v374 )
              {
                v370 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v374, &dwBytes);
                if ( v370 < 0 )
                  goto LABEL_498;
                v379 = (const void *)v757;
                if ( (unsigned __int64)v367 + v377 >= v374 + v757 && (unsigned __int64)v367 + v377 - v374 - v757 < 8 )
                {
                  v380 = v378;
                  v370 = (int)v378;
                  v381 = (unsigned int)v378;
                  if ( !v757 )
                    goto LABEL_487;
                  v370 = RtlULongLongAdd(v757, (unsigned int)v374, (__int64 *)&v778);
                  if ( v370 < 0 )
                    goto LABEL_495;
                  v383 = v778;
                  if ( (unsigned __int64)v379 < v778 )
                  {
                    do
                    {
                      v370 = RtlULongLongAdd(v382, 4LL, (__int64 *)&v778);
                      if ( v370 < 0 )
                        goto LABEL_495;
                      if ( v778 > v385 )
                        goto LABEL_490;
                      v386 = RtlUIntAdd(4LL, *v384, &v911);
                      v370 = v386;
                      if ( v386 >= 0 )
                        v388 = (unsigned int)v911;
                      v839 = v388;
                      if ( v386 < 0 )
                        goto LABEL_498;
                      v370 = RtlULongLongAdd(v387, v388, (__int64 *)&v757);
                      if ( v370 < 0 )
                        goto LABEL_498;
                      v382 = v757;
                      if ( v757 > v383 )
                        goto LABEL_490;
                      ++v381;
                    }
                    while ( v757 < v383 );
                  }
                  if ( v382 == v383 )
                  {
LABEL_487:
                    if ( (_DWORD)v374 )
                    {
                      v389 = GetProcessHeap();
                      v380 = HeapAlloc(v389, 8u, v374);
                      if ( !v380 )
                      {
                        v370 = -1073741801;
                        goto LABEL_495;
                      }
                      v370 = 0;
                    }
                    if ( v379 )
                      memcpy_0(v380, v379, v374);
                    v788 = v380;
                    v787 = __PAIR64__(v374, v381);
LABEL_495:
                    if ( v370 < 0 || (_DWORD)v776 == (_DWORD)v787 )
                      goto LABEL_498;
                    goto LABEL_497;
                  }
LABEL_490:
                  v370 = -1073741811;
LABEL_498:
                  v5 = v370 | 0x10000000;
                  v11 = 0LL;
                  goto LABEL_499;
                }
              }
            }
          }
LABEL_497:
          v370 = -1073741762;
          goto LABEL_498;
        }
        v330 = v330 >> (8 * (4 - v324)) << (8 * (4 - v324));
      }
      else
      {
        v330 = 0;
        v326 = 0;
        v325 = -1;
        v333 = 0;
        v762 = 0;
      }
      v766 = v330;
      goto LABEL_447;
    }
    if ( v280 - (int)v755 < (unsigned int)v279 )
      goto LABEL_367;
    v778 = (SIZE_T)v911;
    v278 = RtlULongLongAdd((unsigned __int64)v911, (unsigned int)v279, (__int64 *)&v911);
    if ( v278 < 0 )
      goto LABEL_422;
    v278 = RtlUIntAdd((unsigned int)v755, (unsigned int)v279, &v755);
    if ( v278 < 0 )
      goto LABEL_422;
    if ( (unsigned int)(v281 - (_DWORD)v755) < 4 )
      goto LABEL_367;
    v282 = *(unsigned int *)v911;
    v278 = RtlULongLongAdd((unsigned __int64)v911, 4LL, (__int64 *)&v911);
    if ( v278 < 0 )
      goto LABEL_422;
    v278 = RtlUIntAdd((unsigned int)v755, 4LL, &v755);
    if ( v278 < 0 )
      goto LABEL_422;
    if ( v283 - (int)v755 < (unsigned int)v282 )
      goto LABEL_367;
    v284 = v911;
    v278 = RtlULongLongAdd((unsigned __int64)v911, (unsigned int)v282, (__int64 *)&v911);
    if ( v278 < 0 )
      goto LABEL_422;
    v278 = RtlUIntAdd((unsigned int)v755, (unsigned int)v282, &v755);
    if ( v278 < 0 )
      goto LABEL_422;
    if ( (unsigned int)(v285 - (_DWORD)v755) < 4 )
      goto LABEL_367;
    v286 = *(unsigned int *)v911;
    v278 = RtlULongLongAdd((unsigned __int64)v911, 4LL, (__int64 *)&v911);
    if ( v278 < 0 )
      goto LABEL_422;
    v278 = RtlUIntAdd((unsigned int)v755, v287, &v755);
    if ( v278 < 0 )
      goto LABEL_422;
    if ( v288 - (int)v755 < (unsigned int)v286 )
      goto LABEL_367;
    v278 = RtlUIntAdd((unsigned int)v755, (unsigned int)v286, &v755);
    if ( v278 < 0 )
      goto LABEL_422;
    if ( v289 != (_DWORD)v755 || (unsigned int)(v279 + v286 + v282) + 12LL != v289 )
    {
LABEL_367:
      v278 = -1073741762;
      goto LABEL_422;
    }
    v290 = GetProcessHeap();
    v291 = HeapAlloc(v290, 8u, 0x30uLL);
    v292 = (size_t)v291;
    v11 = 0LL;
    if ( !v291 )
    {
      v278 = -1073741801;
LABEL_410:
      v308 = 0LL;
      if ( v278 < 0 )
        v308 = (_QWORD *)v757;
      v154 = (_QWORD *)v757;
      if ( v278 < 0 )
        v154 = 0LL;
      j = v154;
      if ( v308 )
      {
        v309 = (void *)v308[1];
        if ( v309 )
        {
          v310 = GetProcessHeap();
          HeapFree(v310, 0, v309);
          v308[1] = 0LL;
        }
        v311 = (void *)v308[3];
        if ( v311 )
        {
          v312 = GetProcessHeap();
          HeapFree(v312, 0, v311);
          v308[3] = 0LL;
        }
        v313 = (void *)v308[5];
        if ( v313 )
        {
          v314 = GetProcessHeap();
          HeapFree(v314, 0, v313);
          v308[5] = 0LL;
        }
        v315 = GetProcessHeap();
        HeapFree(v315, 0, v308);
        j = v154;
        v11 = 0LL;
      }
      goto LABEL_422;
    }
    v293 = (const void *)v778;
    if ( v778 )
    {
      *(_DWORD *)v291 = v279;
      v294 = GetProcessHeap();
      v295 = HeapAlloc(v294, 8u, v279);
      v11 = 0LL;
      if ( !v295 )
      {
LABEL_390:
        v278 = -1073741801;
        goto LABEL_402;
      }
      *(_QWORD *)(v292 + 8) = v295;
      memcpy_0(v295, v293, v279);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)v291 = 0;
      v291[1] = 0LL;
    }
    if ( v284 )
    {
      *(_DWORD *)(v292 + 16) = v282;
      v296 = GetProcessHeap();
      v297 = HeapAlloc(v296, 8u, v282);
      v11 = 0LL;
      if ( !v297 )
        goto LABEL_390;
      *(_QWORD *)(v292 + 24) = v297;
      memcpy_0(v297, v284, v282);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)(v292 + 16) = 0;
      *(_QWORD *)(v292 + 24) = 0LL;
    }
    v298 = v911;
    if ( v911 )
    {
      *(_DWORD *)(v292 + 32) = v286;
      v299 = GetProcessHeap();
      v300 = HeapAlloc(v299, 8u, v286);
      v11 = 0LL;
      if ( !v300 )
        goto LABEL_390;
      *(_QWORD *)(v292 + 40) = v300;
      memcpy_0(v300, v298, v286);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)(v292 + 32) = 0;
      *(_QWORD *)(v292 + 40) = 0LL;
    }
    v757 = v292;
    v292 = 0LL;
    v278 = 0;
LABEL_402:
    if ( v292 )
    {
      v301 = *(void **)(v292 + 8);
      if ( v301 )
      {
        v302 = GetProcessHeap();
        HeapFree(v302, 0, v301);
        *(_QWORD *)(v292 + 8) = 0LL;
      }
      v303 = *(void **)(v292 + 24);
      if ( v303 )
      {
        v304 = GetProcessHeap();
        HeapFree(v304, 0, v303);
        *(_QWORD *)(v292 + 24) = 0LL;
      }
      v305 = *(void **)(v292 + 40);
      if ( v305 )
      {
        v306 = GetProcessHeap();
        HeapFree(v306, 0, v305);
        *(_QWORD *)(v292 + 40) = 0LL;
      }
      v307 = GetProcessHeap();
      HeapFree(v307, 0, (LPVOID)v292);
      v11 = 0LL;
    }
    goto LABEL_410;
  }
  v5 = -2147024774;
  LODWORD(v755) = -2147024774;
LABEL_500:
  v390 = (void *)pcchLength;
  if ( pcchLength )
  {
    v391 = GetProcessHeap();
    HeapFree(v391, 0, v390);
    v11 = 0LL;
  }
  v392 = v826;
  if ( v826 )
  {
    v393 = (void *)*((_QWORD *)v826 + 1);
    if ( v393 )
    {
      v394 = GetProcessHeap();
      HeapFree(v394, 0, v393);
      v392[1] = 0LL;
    }
    v395 = (void *)v392[3];
    if ( v395 )
    {
      v396 = GetProcessHeap();
      HeapFree(v396, 0, v395);
      v392[3] = 0LL;
    }
    v397 = (void *)v392[5];
    if ( v397 )
    {
      v398 = GetProcessHeap();
      HeapFree(v398, 0, v397);
      v392[5] = 0LL;
    }
    v399 = GetProcessHeap();
    HeapFree(v399, 0, v392);
    v11 = 0LL;
    v826 = 0LL;
  }
  v400 = v800;
  if ( v800 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v400);
    v11 = 0LL;
  }
  v402 = v798;
  if ( v798 )
  {
    v403 = GetProcessHeap();
    HeapFree(v403, 0, v402);
    v11 = 0LL;
  }
  if ( v154 )
  {
    v404 = (void *)v154[1];
    if ( v404 )
    {
      v405 = GetProcessHeap();
      HeapFree(v405, 0, v404);
      v154[1] = 0LL;
    }
    v406 = (void *)v154[3];
    if ( v406 )
    {
      v407 = GetProcessHeap();
      HeapFree(v407, 0, v406);
      v154[3] = 0LL;
    }
    v408 = (void *)v154[5];
    if ( v408 )
    {
      v409 = GetProcessHeap();
      HeapFree(v409, 0, v408);
      v154[5] = 0LL;
    }
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v154);
    v11 = 0LL;
  }
  v411 = v773;
  if ( v773 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v11 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  if ( !(_DWORD)v787 )
  {
LABEL_526:
    v5 = -1073425151;
    goto LABEL_527;
  }
  if ( v788 == v11 || (unsigned int)v787 <= (unsigned int)v11 )
  {
    v5 = -1073741811;
    LODWORD(v755) = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v788;
    v5 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&pcchLength);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
    {
      v413 = v840;
      v414 = v878;
    }
    else
    {
      v840 = v413;
      v414 = (int *)pcchLength;
      if ( !v413 )
        v414 = (int *)v11;
      v878 = v414;
    }
    if ( v5 < 0 )
      goto LABEL_528;
    if ( v413 != 4 )
    {
LABEL_539:
      v5 = -1073741789;
      goto LABEL_527;
    }
    v789 = *v414;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  v5 = v789;
  if ( v789 == -805306333 )
    v5 = -2147024774;
  LODWORD(v755) = v5;
  v789 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
  {
LABEL_528:
    v6 = v758;
    v7 = v912;
    goto LABEL_27;
  }
  if ( (_DWORD)v787 != 6 )
    goto LABEL_526;
  if ( v788 == v11 )
  {
    v5 = -1073741811;
    LODWORD(v755) = -1073741811;
    goto LABEL_562;
  }
  v415 = (unsigned __int64)v788;
  v757 = (size_t)v788;
  do
  {
    v5 = RtlULongLongAdd(v415, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
    {
      v11 = 0LL;
      goto LABEL_558;
    }
    v5 = RtlULongLongAdd(v757, v416, (__int64 *)&v757);
    LODWORD(v755) = v5;
    v11 = 0LL;
    if ( v5 < 0 )
      goto LABEL_558;
    v415 = v757;
  }
  while ( v417 == -1 );
  v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
  {
LABEL_558:
    v418 = v841;
    v419 = v879;
    goto LABEL_559;
  }
  v841 = v418;
  v419 = (_QWORD *)v757;
  if ( !v418 )
    v419 = v11;
  v879 = v419;
LABEL_559:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v418 != 8 )
    goto LABEL_539;
  v884 = *v419;
LABEL_562:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v788 == v11 )
  {
    v5 = -1073741811;
    LODWORD(v755) = -1073741811;
    goto LABEL_578;
  }
  v420 = (unsigned __int64)v788;
  v757 = (size_t)v788;
  while ( 2 )
  {
    v5 = RtlULongLongAdd(v420, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
    {
      v11 = 0LL;
      goto LABEL_574;
    }
    v5 = RtlULongLongAdd(v757, v421, (__int64 *)&v757);
    LODWORD(v755) = v5;
    v11 = 0LL;
    if ( v5 < 0 )
      goto LABEL_574;
    v420 = v757;
    if ( (unsigned int)(v422 + 1) < 2 )
      continue;
    break;
  }
  v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
  {
LABEL_574:
    v423 = v843;
    v424 = v880;
    goto LABEL_575;
  }
  v843 = v423;
  v424 = (_DWORD *)v757;
  if ( !v423 )
    v424 = v11;
  v880 = v424;
LABEL_575:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v423 != 4 )
    goto LABEL_539;
  v849 = *v424;
LABEL_578:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v788 == v11 )
  {
    v5 = -1073741811;
    goto LABEL_527;
  }
  v425 = (unsigned __int64)v788;
  v757 = (size_t)v788;
  while ( 1 )
  {
    v5 = RtlULongLongAdd(v425, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      break;
    v5 = RtlULongLongAdd(v757, v426, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      break;
    v425 = v757;
    if ( (unsigned int)(v427 + 1) >= 3 )
    {
      v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
      LODWORD(v755) = v5;
      if ( v5 >= 0 )
      {
        v844 = v428;
        v429 = v757;
        if ( !v428 )
          v429 = 0LL;
        v881 = v429;
      }
      break;
    }
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v430 = (unsigned int *)v788;
  v757 = (size_t)v788;
  do
  {
    v431 = *v430;
    v5 = RtlULongLongAdd((unsigned __int64)v430, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      goto LABEL_598;
    v5 = RtlULongLongAdd(v757, v431, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      goto LABEL_598;
    v430 = (unsigned int *)v757;
  }
  while ( (unsigned int)(v432 + 1) < 4 );
  v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
  {
LABEL_598:
    v433 = v845;
    v434 = v882;
    goto LABEL_599;
  }
  v845 = v433;
  v434 = (unsigned int *)v757;
  if ( !v433 )
    v434 = 0LL;
  v882 = v434;
LABEL_599:
  if ( v5 < 0 )
  {
    v435 = v847;
  }
  else
  {
    if ( v433 != 4 )
      goto LABEL_601;
    v435 = *v434;
    v847 = *v434;
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v436 = (unsigned int *)v788;
  v757 = (size_t)v788;
  do
  {
    v437 = *v436;
    v5 = RtlULongLongAdd((unsigned __int64)v436, 4LL, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      goto LABEL_615;
    v5 = RtlULongLongAdd(v757, v437, (__int64 *)&v757);
    LODWORD(v755) = v5;
    if ( v5 < 0 )
      goto LABEL_615;
    v436 = (unsigned int *)v757;
  }
  while ( (unsigned int)(v440 + 1) < 5 );
  v5 = RtlULongLongAdd(v757, 4LL, (__int64 *)&v757);
  LODWORD(v755) = v5;
  if ( v5 < 0 )
  {
LABEL_615:
    v441 = v848;
    v442 = v883;
    goto LABEL_616;
  }
  v848 = v441;
  v442 = (_DWORD *)v757;
  if ( !v441 )
    v442 = 0LL;
  v883 = v442;
LABEL_616:
  if ( v5 < 0 )
  {
    v443 = v811;
LABEL_620:
    if ( v5 < 0 )
      goto LABEL_603;
    if ( v858 != v884 )
    {
      v5 = -1073425151;
      goto LABEL_602;
    }
    v818 = v435;
    v806 = v443;
    v819 = v849;
    if ( v435 > 4 || v438 > 4 )
    {
      v5 = -2147024774;
      LODWORD(v755) = -2147024774;
      goto LABEL_603;
    }
    memcpy_0(v863, v439, v438);
    v11 = 0LL;
    if ( v789 )
      v5 = v789;
LABEL_527:
    LODWORD(v755) = v5;
    goto LABEL_528;
  }
  if ( v441 == 4 )
  {
    v443 = *v442;
    v811 = *v442;
    goto LABEL_620;
  }
LABEL_601:
  v5 = -1073741789;
LABEL_602:
  LODWORD(v755) = v5;
LABEL_603:
  v6 = v758;
  v7 = v912;
  v11 = 0LL;
LABEL_27:
  v760 = 0LL;
  v34 = lpMem;
  if ( lpMem )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v11 = 0LL;
    lpMem = 0LL;
  }
  v787 = 0LL;
  v36 = v788;
  if ( v788 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    v11 = 0LL;
    v788 = 0LL;
  }
  if ( v6 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v6);
    v11 = 0LL;
  }
  if ( v7 )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v7);
    v11 = 0LL;
  }
  if ( v5 < 0 )
  {
    v3 = v864;
    v2 = v820;
    goto LABEL_1012;
  }
  if ( v806 == (_DWORD)v11 )
    goto LABEL_1009;
  v40 = v11;
  v41 = v11;
  v771 = v11;
  v824 = 0LL;
  v825 = 0LL;
  v796 = (int)v11;
  v885 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v859 = 160LL;
  v42 = GetProcessHeap();
  v43 = (unsigned __int8 *)HeapAlloc(v42, 8u, 0xA0uLL);
  v44 = v43;
  v11 = 0LL;
  if ( !v43 )
    goto LABEL_1001;
  memcpy_0(v43, v885, v859);
  v40 = v44;
  v758 = v44;
  v45 = (unsigned int)v859;
  v886 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v860 = 8LL;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, 8uLL);
  v48 = v47;
  v11 = 0LL;
  if ( !v47 )
    goto LABEL_1001;
  memcpy_0(v47, v886, v860);
  v41 = v48;
  v757 = (size_t)v48;
  v49 = v860;
  v887 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v911) < 0 )
    goto LABEL_637;
  v807 = (int)v911;
  if ( (int)RtlUIntAdd(0LL, (unsigned int)v911, &dwBytes) < 0 )
    goto LABEL_637;
  if ( (int)RtlUIntAdd(v50, (unsigned int)v45, &v911) < 0 )
    goto LABEL_637;
  v807 = (int)v911;
  v51 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v911, &dwBytes);
  if ( (v53 | v51) < 0 )
    goto LABEL_637;
  if ( (int)RtlUIntAdd(v52, v49, &v911) < 0 )
    goto LABEL_637;
  v807 = (int)v911;
  v54 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v911, &dwBytes);
  if ( (v56 | v54) < 0 )
    goto LABEL_637;
  if ( (int)RtlUIntAdd(v55, 8LL, &v911) < 0 )
    goto LABEL_637;
  v807 = (int)v911;
  v57 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v911, &dwBytes);
  if ( (v58 | v57) < 0 )
    goto LABEL_637;
  HIDWORD(v770) = dwBytes;
  v59 = dwBytes;
  v60 = GetProcessHeap();
  v61 = HeapAlloc(v60, 8u, v59);
  v11 = 0LL;
  if ( !v61 )
    goto LABEL_637;
  v771 = v61;
  LODWORD(v770) = 0;
  v850 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v781) < 0
    || v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v770)) )
  {
    goto LABEL_637;
  }
  *v62 = v63;
  *(_DWORD *)v781 = v850;
  v64 = v770 + 1;
  LODWORD(v770) = v770 + 1;
  if ( !(_DWORD)v45 )
  {
    v449 = -1073741811;
LABEL_639:
    if ( v449 >= 0 )
    {
      v65 = 4LL;
LABEL_641:
      if ( v49 )
      {
        if ( v771 == v11 )
        {
          if ( (int)RtlUIntAdd((unsigned int)v65, v49, &v911) < 0 )
            goto LABEL_1000;
          v852 = (int)v911;
          if ( (int)RtlUIntAdd(HIDWORD(v770), (unsigned int)v911, (char *)&v770 + 4) < 0 )
            goto LABEL_1000;
          v64 = v770 + 1;
          LODWORD(v770) = v770 + 1;
          goto LABEL_655;
        }
        v451 = (unsigned int *)v771;
        v773 = v771;
        if ( v64 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v65, *v451, &v911) >= 0 )
          {
            v852 = (int)v911;
            v453 = RtlULongLongAdd(v452, (unsigned int)v911, (__int64 *)&v773);
            v11 = 0LL;
            if ( v453 < 0 )
              goto LABEL_1000;
            v451 = (unsigned int *)v773;
            if ( v455 + 1 >= v454 )
              goto LABEL_650;
          }
          goto LABEL_999;
        }
LABEL_650:
        v456 = RtlULongLongAdd((unsigned __int64)v451, v65, (__int64 *)&v781);
        if ( v456 < 0 || (char *)v457 + v49 + 4 > (char *)v771 + HIDWORD(v770) )
          goto LABEL_999;
        *v457 = v49;
        memcpy_0(v781, v48, v49);
        v64 = v770 + 1;
        LODWORD(v770) = v770 + 1;
        v11 = 0LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_1000;
LABEL_655:
      v888 = v887;
      if ( v771 == v11 )
      {
        if ( (int)RtlUIntAdd((unsigned int)v65, 8LL, &v911) < 0 )
          goto LABEL_1000;
        v853 = (int)v911;
        if ( (int)RtlUIntAdd(HIDWORD(v770), (unsigned int)v911, (char *)&v770 + 4) < 0 )
          goto LABEL_1000;
        LODWORD(v770) = v770 + 1;
        goto LABEL_666;
      }
      v458 = (unsigned int *)v771;
      v773 = v771;
      if ( v64 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v65, *v458, &v911) >= 0 )
        {
          v853 = (int)v911;
          v460 = RtlULongLongAdd(v459, (unsigned int)v911, (__int64 *)&v773);
          v11 = 0LL;
          if ( v460 < 0 )
            goto LABEL_1000;
          v458 = (unsigned int *)v773;
          if ( v462 + 1 >= v461 )
            goto LABEL_663;
        }
        goto LABEL_999;
      }
LABEL_663:
      if ( (int)RtlULongLongAdd((unsigned __int64)v458, v65, (__int64 *)&v781) >= 0
        && v463 + 3 <= (_DWORD *)((char *)v771 + HIDWORD(v770)) )
      {
        *v463 = 8;
        *(_QWORD *)v781 = v888;
        LODWORD(v770) = v770 + 1;
LABEL_666:
        if ( (int)RtlUIntAdd((unsigned int)v65, (unsigned int)v65, &v911) < 0 )
          goto LABEL_1000;
        v828 = (int)v911;
        if ( (int)RtlUIntAdd(v464, 8LL, &v776) < 0 )
          goto LABEL_1000;
        v828 = (int)v776;
        if ( (int)RtlUIntAdd(v465, (unsigned int)v776, &v911) < 0 )
          goto LABEL_1000;
        j = v11;
        v466 = (unsigned int)v11;
        v827 = v11;
        v773 = v11;
        v467 = (int)v11;
        LODWORD(v776) = (_DWORD)v11;
        v798 = v11;
        v775 = (unsigned int)v11;
        v468 = v11;
        v782 = v11;
        v800 = v11;
        v792 = (unsigned int)v11;
        v861 = __rdtsc();
        v785 = 8;
        v470 = RtlUIntAdd(8LL, HIDWORD(v770), &v785);
        if ( v470 >= 0 )
        {
          v472 = (v785 + 7) & 0xFFFFFFF8;
          if ( v472 >= v785 )
          {
            v785 = (v785 + 7) & 0xFFFFFFF8;
            v473 = v472;
            v474 = GetProcessHeap();
            v475 = (char *)HeapAlloc(v474, 8u, v473);
            v476 = v475;
            v11 = 0LL;
            if ( v475 )
            {
              v912 = v475;
              *(_DWORD *)v475 = v770;
              v470 = RtlULongLongAdd((unsigned __int64)v475, v65, (__int64 *)&v912);
              if ( v470 < 0
                || (v477 = v912,
                    *(_DWORD *)v912 = HIDWORD(v770),
                    v470 = RtlULongLongAdd((unsigned __int64)v477, v65, (__int64 *)&v912),
                    v470 < 0) )
              {
                v471 = v468;
              }
              else
              {
                *(_QWORD *)&v476[v785 - 8] = v861;
                memcpy_0(v912, v771, HIDWORD(v770));
                v471 = v476;
                j = v476;
                v11 = 0LL;
                v476 = 0LL;
                v466 = v785;
              }
              if ( v476 )
              {
                v478 = GetProcessHeap();
                HeapFree(v478, 0, v476);
                v471 = j;
                v11 = 0LL;
              }
            }
            else
            {
              v470 = -1073741801;
              v471 = v468;
            }
          }
          else
          {
            v470 = -1073741675;
          }
        }
        v479 = v470 | 0x10000000;
        if ( v479 < 0 )
          goto LABEL_954;
        v890 = (__int64 *)v11;
        v891 = (__int64)v11;
        v892 = v11;
        v893 = (__int64)v11;
        v846 = v11;
        v889 = v11;
        v480 = v11;
        v778 = (SIZE_T)v11;
        if ( v471 )
        {
          v482 = v466;
          pcchLength = v466;
          if ( v466
            && (v483 = DirectUI::HAlloc((DirectUI *)(v466 + 8LL), v469), v484 = v483, v780 = v483, v11 = 0LL, v483) )
          {
            v485 = 0;
            LOBYTE(v759) = 0;
            v486 = 0LL;
            v487 = (unsigned __int8 *)j;
            if ( v482 )
            {
              do
                v485 ^= *((_BYTE *)j + v486++);
              while ( v486 < v482 );
              LOBYTE(v759) = v485;
            }
            v912 = (void *)0xC81ECB17B1B54A58LL;
            v488 = v483;
            v489 = 0;
            v769 = 0;
            v490 = -1;
            v765 = -1;
            LODWORD(v913) = 0;
            LODWORD(dwBytes) = 0;
            v491 = v482 & 7;
            if ( (v482 & 7) != 0 )
            {
              v492 = 0;
              LODWORD(v913) = 0;
              LODWORD(dwBytes) = 0;
              v493 = 0;
              v494 = 56;
              do
              {
                v495 = *v487;
                if ( v493 >= 4 )
                {
                  v492 |= v495 << v494;
                  v496 = dwBytes;
                }
                else
                {
                  v496 = (v495 << (v494 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v496;
                }
                ++v487;
                ++v493;
                v494 -= 8;
              }
              while ( v493 < (int)v491 );
              LODWORD(v913) = v492;
              v497 = 0;
              v489 = v496 ^ 0xB17A307A;
              v769 = v496 ^ 0xB17A307A;
              v498 = v492 ^ 0x42F6B18D;
              v765 = v492 ^ 0x42F6B18D;
              if ( (v482 & 7) != 0 )
              {
                do
                {
                  if ( v497 >= 4 )
                  {
                    v498 = __ROL4__(v498, 8);
                    *v488 = v498;
                  }
                  else
                  {
                    v489 = __ROL4__(v489, 8);
                    *v488 = v489;
                  }
                  ++v488;
                  ++v497;
                }
                while ( v497 < (int)v491 );
                v489 = v769;
                v498 = v765;
              }
              if ( v491 <= 4 )
              {
                v490 = 0;
                v765 = 0;
                if ( v491 < 4 )
                {
                  v489 = v489 >> (8 * (4 - v491)) << (8 * (4 - v491));
                  v769 = v489;
                }
              }
              else
              {
                v490 = v498 >> (8 * (8 - v491)) << (8 * (8 - v491));
                v765 = v490;
              }
            }
            v499 = v482 >> 3;
            if ( v482 >> 3 )
            {
              v500 = HIWORD(v912);
              v501 = WORD2(v912);
              v502 = v488 + 7;
              v503 = v487 + 2;
              v504 = v913;
              v505 = dwBytes;
              do
              {
                v506 = v503[1] | ((*v503 | ((*(v503 - 1) | (*(v503 - 2) << 8)) << 8)) << 8);
                v507 = v503[5] | ((v503[4] | ((v503[3] | (v503[2] << 8)) << 8)) << 8);
                v508 = v507 ^ v490;
                v503 += 8;
                v509 = HIDWORD(v912) ^ v489 ^ v506 ^ (v508 - 19032);
                v510 = (__ROR4__(v489 ^ v506 ^ (v508 - 19032), 15) * WORD1(v912) + __ROR4__(v509, 7)) ^ v508;
                v511 = (__ROR4__(v510 - 1313519016, 9) * v501 - __ROR4__(v510, 10)) ^ v509;
                v512 = (v500 * __ROL4__(v511 ^ v501, 4) + __ROL4__(v511, 5)) ^ v510;
                v513 = (HIDWORD(v912) - (v512 ^ 0xB1B54A58)) ^ v511;
                v514 = (WORD1(v912) * (v513 - 19032) - (v513 >> 6)) ^ v512;
                v515 = (19032 * (v501 ^ __ROR4__(v514, 15))) ^ v513;
                v516 = (v501 * (v500 + __ROR4__(~v515, 3))) ^ v514;
                v517 = (v516 - HIDWORD(v912) - 19032) ^ v515;
                v518 = (WORD1(v912) * (v500 ^ v517)) ^ __ROR4__(v517, 10) ^ v516;
                v519 = (__ROL4__(v518 ^ 0x4A58, 6) * v501) ^ __ROR4__(v518, 3) ^ v517;
                v520 = (19032 * (__ROR4__(v519, 15) - v500)) ^ v518;
                v521 = (19032 * __ROL4__(v520 - v501, 3)) ^ (v520 >> 15) ^ (v520 >> 1) ^ (19032 * (v500 ^ v520)) ^ v519;
                v522 = (WORD1(v912) * (v521 - v501) - (v521 >> 13)) ^ v520;
                v523 = (__ROR4__(-1313519016 - v522, 9) * v501) ^ __ROR4__(v522, 11) ^ v521;
                v524 = (v523 - v500 + 1313519016) ^ v522;
                v525 = (19032 * (v524 ^ WORD1(v912)) - __ROR4__(v524, 7)) ^ v523;
                v526 = (__ROL4__(v500 ^ v525, 4) * WORD1(v912) - __ROR4__(v525, 16)) ^ v524;
                v527 = (__ROR4__(-1313519016 - v526, 10) * v501 + __ROR4__(v526, 4)) ^ v525;
                v528 = (v500 * __ROR4__(v527 + 1313519016, 4)) ^ __ROR4__(v527, 9) ^ v526;
                v529 = (19032 * __ROL4__(HIDWORD(v912) ^ v528, 8) - __ROL4__(v528, 2)) ^ v527;
                v530 = (__ROR4__(HIDWORD(v912) - v529, 11) * WORD1(v912) - __ROR4__(v529, 12)) ^ v528;
                v531 = (v530 >> 8) ^ (v501 * (WORD1(v912) ^ v530)) ^ v529;
                v769 = v505 ^ v531;
                v765 = HIDWORD(v912) ^ v504 ^ v530 ^ v531 ^ 0xB1B54A58;
                *(v502 - 4) = v505 ^ v531;
                v769 = __ROR4__(v769, 8);
                *v502 = v765;
                v765 = __ROR4__(v765, 8);
                *(v502 - 5) = v769;
                v769 = __ROR4__(v769, 8);
                *(v502 - 1) = v765;
                v765 = __ROR4__(v765, 8);
                *(v502 - 6) = v769;
                v769 = __ROR4__(v769, 8);
                *(v502 - 2) = v765;
                v765 = __ROR4__(v765, 8);
                *(v502 - 7) = v769;
                *(v502 - 3) = v765;
                v489 = __ROR4__(v769, 8);
                v769 = v489;
                v490 = __ROR4__(v765, 8);
                v765 = v490;
                v505 = v506;
                v504 = v507;
                v502 += 8;
                --v499;
              }
              while ( v499 );
              v485 = v759;
              v5 = (int)v755;
              v468 = v782;
              v480 = (_QWORD *)v778;
              v482 = pcchLength;
              v484 = (char *)v780;
            }
            *(_QWORD *)&v484[v482] = v485;
            v846 = v484;
            v532 = v482 + 8;
            v889 = (unsigned __int8 *)(v482 + 8);
            v890 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v891 = 8LL;
            v892 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v893 = 160LL;
            v533 = GetProcessHeap();
            v534 = HeapAlloc(v533, 8u, 0x30uLL);
            v535 = v534;
            v11 = 0LL;
            if ( v534 )
            {
              *v534 = v532;
              v536 = GetProcessHeap();
              v537 = HeapAlloc(v536, 8u, v532);
              v11 = 0LL;
              if ( !v537 )
                goto LABEL_711;
              *((_QWORD *)v535 + 1) = v537;
              memcpy_0(v537, v484, v532);
              v535[4] = 160;
              v538 = GetProcessHeap();
              v539 = HeapAlloc(v538, 8u, 0xA0uLL);
              v11 = 0LL;
              if ( !v539 )
                goto LABEL_711;
              *((_QWORD *)v535 + 3) = v539;
              *v539 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v539[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v539[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v539[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v539[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v539[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v539[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v539[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v539[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v539[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v535[8] = 8;
              v540 = GetProcessHeap();
              v541 = HeapAlloc(v540, 8u, 8uLL);
              v11 = 0LL;
              if ( v541 )
              {
                *((_QWORD *)v535 + 5) = v541;
                v481 = 0;
                *v541 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v480 = v535;
                v535 = 0LL;
              }
              else
              {
LABEL_711:
                v481 = -1073741801;
              }
              if ( v535 )
              {
                v542 = (void *)*((_QWORD *)v535 + 1);
                if ( v542 )
                {
                  v543 = GetProcessHeap();
                  HeapFree(v543, 0, v542);
                  *((_QWORD *)v535 + 1) = 0LL;
                }
                v544 = (void *)*((_QWORD *)v535 + 3);
                if ( v544 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, v544);
                  *((_QWORD *)v535 + 3) = 0LL;
                }
                v546 = (void *)*((_QWORD *)v535 + 5);
                if ( v546 )
                {
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, v546);
                  *((_QWORD *)v535 + 5) = 0LL;
                }
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v535);
                v11 = 0LL;
              }
            }
            else
            {
              v481 = -1073741801;
            }
            v467 = (int)v776;
            if ( v481 >= 0 )
            {
              v827 = v480;
              v480 = 0LL;
            }
          }
          else
          {
            v481 = -1073741823;
          }
          v549 = v846;
          if ( v846 )
          {
            v550 = GetProcessHeap();
            HeapFree(v550, 0, v549);
            v11 = 0LL;
            v846 = 0LL;
          }
          if ( v480 )
          {
            v551 = (void *)v480[1];
            if ( v551 )
            {
              v552 = GetProcessHeap();
              HeapFree(v552, 0, v551);
              v480[1] = 0LL;
            }
            v553 = (void *)v480[3];
            if ( v553 )
            {
              v554 = GetProcessHeap();
              HeapFree(v554, 0, v553);
              v480[3] = 0LL;
            }
            v555 = (void *)v480[5];
            if ( v555 )
            {
              v556 = GetProcessHeap();
              HeapFree(v556, 0, v555);
              v480[5] = 0LL;
            }
            v557 = GetProcessHeap();
            HeapFree(v557, 0, v480);
            v11 = 0LL;
          }
        }
        else
        {
          v481 = -1073741811;
        }
        v479 = v481 | 0x10000000;
        if ( v479 < 0 )
          goto LABEL_954;
        v558 = (const void **)v827;
        LODWORD(dwBytes) = 4;
        v559 = RtlUIntAdd(4LL, *(unsigned int *)v827, &dwBytes);
        if ( v559 < 0
          || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0)
          || (v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 4), &dwBytes), v559 < 0)
          || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0) )
        {
          v560 = v790;
        }
        else
        {
          v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
          v560 = v790;
          if ( v559 >= 0 )
            v560 = dwBytes;
          v790 = v560;
        }
        if ( v559 >= 0 )
        {
          v561 = v560;
          v562 = GetProcessHeap();
          v563 = HeapAlloc(v562, 8u, v561);
          v564 = v563;
          v11 = 0LL;
          if ( v563 )
          {
            v912 = v563;
            *v563 = *(_DWORD *)v558;
            v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, (__int64 *)&v912);
            if ( v559 >= 0 )
            {
              memcpy_0(v912, v558[1], *(unsigned int *)v558);
              v559 = RtlULongLongAdd((unsigned __int64)v912, *(unsigned int *)v558, (__int64 *)&v912);
              v11 = 0LL;
              if ( v559 >= 0 )
              {
                v565 = v912;
                *(_DWORD *)v912 = *((_DWORD *)v558 + 4);
                v559 = RtlULongLongAdd((unsigned __int64)v565, 4LL, (__int64 *)&v912);
                if ( v559 >= 0 )
                {
                  memcpy_0(v912, v558[3], *((unsigned int *)v558 + 4));
                  v559 = RtlULongLongAdd((unsigned __int64)v912, *((unsigned int *)v558 + 4), (__int64 *)&v912);
                  v11 = 0LL;
                  if ( v559 >= 0 )
                  {
                    v566 = v912;
                    *(_DWORD *)v912 = *((_DWORD *)v558 + 8);
                    v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (__int64 *)&v912);
                    if ( v559 >= 0 )
                    {
                      memcpy_0(v912, v558[5], *((unsigned int *)v558 + 8));
                      v559 = RtlULongLongAdd((unsigned __int64)v912, *((unsigned int *)v558 + 8), (__int64 *)&v912);
                      v11 = 0LL;
                      if ( v559 >= 0 )
                      {
                        v773 = v564;
                        v564 = 0LL;
                        v467 = v790;
                      }
                    }
                  }
                }
              }
            }
            if ( v564 )
            {
              v567 = GetProcessHeap();
              HeapFree(v567, 0, v564);
              v11 = 0LL;
            }
          }
          else
          {
            v559 = -1073741801;
          }
        }
        v479 = v559 | 0x10000000;
        if ( v479 < 0 )
          goto LABEL_954;
        v894 = v11;
        v829 = (int)v11;
        v895 = 0LL;
        v830 = 0;
        v791 = 8;
        v568 = RtlUIntAdd(8LL, (unsigned int)v911, &v791);
        v479 = v568 | 0x10000000;
        if ( v568 < 0 )
          goto LABEL_767;
        v570 = (v791 + 7) & 0xFFFFFFF8;
        if ( v570 >= v791 )
        {
          v815 = (v791 + 7) & 0xFFFFFFF8;
          v479 = RtlUIntAdd(v570, v569, &v815);
          v571 = v816;
          if ( v479 >= 0 )
            v571 = v815;
          v816 = v571;
        }
        else
        {
          v479 = -1073741675;
        }
        if ( v479 < 0 )
          goto LABEL_767;
        if ( !v771 || (unsigned int)v770 <= 1 )
          goto LABEL_766;
        v576 = (unsigned int *)v771;
        v912 = v771;
        v577 = 0;
        while ( 1 )
        {
          v578 = *v576;
          v479 = RtlULongLongAdd((unsigned __int64)v576, 4LL, (__int64 *)&v912);
          if ( v479 < 0 )
            break;
          v479 = RtlULongLongAdd((unsigned __int64)v912, v578, (__int64 *)&v912);
          if ( v479 < 0 )
            break;
          ++v577;
          v576 = (unsigned int *)v912;
          if ( v577 )
          {
            v579 = *(_DWORD *)v912;
            v479 = RtlULongLongAdd((unsigned __int64)v912, 4LL, (__int64 *)&v912);
            if ( v479 >= 0 )
            {
              v829 = v579;
              v580 = (unsigned __int8 *)v912;
              if ( !v579 )
                v580 = 0LL;
              v894 = v580;
            }
            break;
          }
        }
        if ( v479 < 0 )
          goto LABEL_767;
        if ( (unsigned int)v770 > 2 )
        {
          v581 = (unsigned int *)v771;
          v912 = v771;
          v582 = 0;
          while ( 1 )
          {
            v583 = *v581;
            v479 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (__int64 *)&v912);
            if ( v479 < 0 )
              break;
            v479 = RtlULongLongAdd((unsigned __int64)v912, v583, (__int64 *)&v912);
            if ( v479 < 0 )
              break;
            ++v582;
            v581 = (unsigned int *)v912;
            if ( v582 >= 2 )
            {
              v585 = *(_DWORD *)v912;
              v479 = RtlULongLongAdd((unsigned __int64)v912, 4LL, (__int64 *)&v912);
              if ( v479 >= 0 )
              {
                v830 = v585;
                v586 = v912;
                if ( !v585 )
                  v586 = 0LL;
                v895 = v586;
              }
              break;
            }
          }
          if ( v479 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v479 = RtlUIntAdd(4LL, v584, &dwBytes);
            if ( v479 < 0 || (v479 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v479 < 0) )
            {
              v11 = 0LL;
            }
            else
            {
              v479 = RtlUIntAdd((unsigned int)dwBytes, v587, &dwBytes);
              v11 = 0LL;
              if ( v479 >= 0 )
              {
                v479 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                if ( v479 >= 0 )
                {
                  v479 = RtlUIntAdd((unsigned int)dwBytes, v588, &dwBytes);
                  v589 = v817;
                  if ( v479 >= 0 )
                    v589 = dwBytes;
                  v817 = v589;
                  goto LABEL_800;
                }
              }
            }
            v589 = v817;
LABEL_800:
            if ( v479 < 0 )
            {
LABEL_954:
              v708 = j;
              if ( j )
              {
                v709 = GetProcessHeap();
                HeapFree(v709, 0, v708);
                v11 = 0LL;
              }
              v710 = v827;
              if ( v827 )
              {
                v711 = (void *)*((_QWORD *)v827 + 1);
                if ( v711 )
                {
                  v712 = GetProcessHeap();
                  HeapFree(v712, 0, v711);
                  v710[1] = 0LL;
                }
                v713 = (void *)v710[3];
                if ( v713 )
                {
                  v714 = GetProcessHeap();
                  HeapFree(v714, 0, v713);
                  v710[3] = 0LL;
                }
                v715 = (void *)v710[5];
                if ( v715 )
                {
                  v716 = GetProcessHeap();
                  HeapFree(v716, 0, v715);
                  v710[5] = 0LL;
                }
                v717 = GetProcessHeap();
                HeapFree(v717, 0, v710);
                v11 = 0LL;
                v827 = 0LL;
              }
              v718 = v773;
              if ( v773 )
              {
                v719 = GetProcessHeap();
                HeapFree(v719, 0, v718);
                v11 = 0LL;
              }
              v720 = v798;
              if ( v798 )
              {
                v721 = GetProcessHeap();
                HeapFree(v721, 0, v720);
                v11 = 0LL;
              }
              if ( v468 )
              {
                v722 = (void *)v468[1];
                if ( v722 )
                {
                  v723 = GetProcessHeap();
                  HeapFree(v723, 0, v722);
                  v468[1] = 0LL;
                }
                v724 = (void *)v468[3];
                if ( v724 )
                {
                  v725 = GetProcessHeap();
                  HeapFree(v725, 0, v724);
                  v468[3] = 0LL;
                }
                v726 = (void *)v468[5];
                if ( v726 )
                {
                  v727 = GetProcessHeap();
                  HeapFree(v727, 0, v726);
                  v468[5] = 0LL;
                }
                v728 = GetProcessHeap();
                HeapFree(v728, 0, v468);
                v11 = 0LL;
              }
              v729 = v800;
              if ( v800 )
              {
                v730 = GetProcessHeap();
                HeapFree(v730, 0, v729);
                v11 = 0LL;
              }
              if ( v479 < 0 || !(_DWORD)v824 || (v731 = (unsigned int *)v825) == 0LL )
              {
LABEL_997:
                v41 = (void *)v757;
                goto LABEL_1000;
              }
              pcchLength = (size_t)v825;
              if ( (int)RtlULongLongAdd((unsigned __int64)v825, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v898 = v733;
                v735 = (int *)pcchLength;
                if ( !v733 )
                  v735 = 0LL;
                v910 = v735;
                if ( v733 == (_DWORD)v734 )
                {
                  v796 = *v735;
                  v11 = 0LL;
                  if ( v796 >= 0 && v732 > 1 )
                  {
                    for ( j = v731;
                          (int)RtlULongLongAdd((unsigned __int64)v731, v734, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v731, (__int64 *)&j) >= 0;
                          v731 = (unsigned int *)j )
                    {
                      if ( v736 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, v734, (__int64 *)&j) >= 0 )
                        {
                          v866 = v737;
                          v738 = j;
                          if ( !v737 )
                            v738 = v11;
                          v907 = v738;
                          if ( v737 == 8 )
                            v908 = *v738;
                        }
                        goto LABEL_997;
                      }
                    }
                  }
                  goto LABEL_997;
                }
              }
              v41 = (void *)v757;
              goto LABEL_999;
            }
            if ( v589 > 0x400000 )
            {
              v479 = -2147418113;
              goto LABEL_954;
            }
            v775 = v589;
LABEL_768:
            if ( v479 < 0 )
              goto LABEL_954;
            v572 = v775;
            v573 = GetProcessHeap();
            v574 = (unsigned int *)HeapAlloc(v573, 8u, v572);
            v11 = 0LL;
            if ( v574 )
            {
              v575 = v574;
              v798 = v574;
              v479 = 0x10000000;
            }
            else
            {
              v479 = -805306345;
              v575 = (unsigned int *)v798;
            }
            if ( v479 < 0 )
              goto LABEL_954;
            if ( !v773 || !v575 )
            {
              v479 = -2147024809;
              goto LABEL_954;
            }
            v903[0] = v773;
            v904 = v467;
            v903[1] = v575;
            v905 = v775;
            v906 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v593 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v594 = ((__int64 (__fastcall *)(__int64, _QWORD *))v593)(134LL, v903);
              v479 = v594 | 0x10000000;
              v592 = v775;
              if ( v594 >= 0 )
                v592 = v905;
              v775 = v592;
            }
            else
            {
              v590 = GetLastError();
              v479 = v590;
              if ( v590 > 0 )
                v479 = (unsigned __int16)v590 | 0x80070000;
              if ( v479 >= 0 )
                v479 = -2147467259;
              v592 = v775;
            }
            v11 = 0LL;
            if ( v479 == -805306333 )
            {
              v479 = -2147024774;
              goto LABEL_954;
            }
            if ( v479 < 0 )
              goto LABEL_954;
            pcchLength = 0LL;
            LODWORD(dwBytes) = 0;
            v912 = v575;
            if ( v592 < 4 )
              goto LABEL_823;
            v596 = *v575;
            v595 = RtlULongLongAdd((unsigned __int64)v575, 4LL, (__int64 *)&v912);
            if ( v595 < 0 || (v595 = RtlUIntAdd(0LL, v597, &dwBytes), v595 < 0) )
            {
LABEL_878:
              v479 = v595 | 0x10000000;
              if ( v479 < 0 )
                goto LABEL_954;
              v637 = (DirectUI *)v11;
              v808 = (DirectUI *)v11;
              v862 = (SIZE_T)v11;
              if ( !v468 || (v638 = (unsigned __int8 *)v468[1], (v776 = v638) == 0LL) || *(_DWORD *)v468 == (_DWORD)v11 )
              {
                v479 = -805306355;
                goto LABEL_954;
              }
              v639 = *(unsigned int *)v468;
              LODWORD(v911) = (_DWORD)v11;
              if ( v639 )
              {
                v640 = v639 - 8;
                v778 = v640;
                v642 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v640, v591);
                pcchLength = (size_t)v642;
                v11 = 0LL;
                if ( v642 )
                {
                  LOBYTE(v641) = 0;
                  LOBYTE(v759) = 0;
                  v912 = (void *)0x7F1137FAB69605ELL;
                  v643 = v638;
                  v644 = v642;
                  v645 = v640 & 7;
                  if ( (v640 & 7) != 0 )
                  {
                    v767 = 0;
                    v763 = -1;
                    v646 = 0;
                    v786 = 0;
                    v647 = 0;
                    v648 = 0;
                    v649 = 56;
                    do
                    {
                      v650 = *v643;
                      if ( v648 >= 4 )
                        v646 |= v650 << v649;
                      else
                        v647 |= v650 << (v649 - 32);
                      ++v643;
                      ++v648;
                      v649 -= 8;
                    }
                    while ( v648 < (int)v645 );
                    v786 = v646;
                    v5 = (int)v755;
                    v651 = v647 ^ 0x92F65A5;
                    v767 = v647 ^ 0x92F65A5;
                    v652 = v786 ^ 0x699A899C;
                    v763 = v786 ^ 0x699A899C;
                    v653 = 0;
                    if ( (v640 & 7) != 0 )
                    {
                      do
                      {
                        if ( v653 >= 4 )
                        {
                          v652 = __ROL4__(v652, 8);
                          *(_BYTE *)v644 = v652;
                        }
                        else
                        {
                          v651 = __ROL4__(v651, 8);
                          *(_BYTE *)v644 = v651;
                        }
                        v644 = (DirectUI *)((char *)v644 + 1);
                        ++v653;
                      }
                      while ( v653 < (int)v645 );
                      v651 = v767;
                      v652 = v763;
                    }
                    if ( v645 <= 4 )
                    {
                      v654 = 0;
                      v763 = 0;
                      if ( v645 < 4 )
                      {
                        v651 = v651 >> (8 * (4 - v645)) << (8 * (4 - v645));
                        v767 = v651;
                      }
                    }
                    else
                    {
                      v654 = v652 >> (8 * (8 - v645)) << (8 * (8 - v645));
                      v763 = v654;
                    }
                  }
                  else
                  {
                    v647 = 0;
                    v654 = 0;
                    v763 = 0;
                    v651 = 0;
                    v767 = 0;
                  }
                  v655 = v640 >> 3;
                  if ( v640 >> 3 )
                  {
                    v656 = HIDWORD(v912);
                    v657 = WORD2(v912);
                    v658 = (char *)v644 + 7;
                    v659 = v643 + 2;
                    v660 = v655;
                    do
                    {
                      v661 = v659[1] | ((*v659 | ((*(v659 - 1) | (*(v659 - 2) << 8)) << 8)) << 8);
                      v662 = v659[5] | ((v659[4] | ((v659[3] | (v659[2] << 8)) << 8)) << 8);
                      v663 = v661 ^ v651;
                      v659 += 8;
                      v664 = v663 ^ v662 ^ v654 ^ v656 ^ 0xAB69605E;
                      v665 = (__ROL4__(v664 + 1419157410, 5) * v657 + __ROL4__(v664, 10)) ^ v663;
                      v666 = (__ROR4__(v656 + v665, 9) * WORD1(v912) - __ROL4__(v665, 2)) ^ v664;
                      v667 = (24670 * (v666 - v657) - (v666 >> 13)) ^ v665;
                      v668 = (__ROL4__(v667 ^ WORD1(v912), 6) * HIWORD(v912) - __ROL4__(v667, 2)) ^ v666;
                      v669 = (v656 - (v668 ^ 0xAB69605E)) ^ v667;
                      v670 = (WORD1(v912) * (v669 ^ v657)) ^ __ROR4__(v669, 6) ^ v668;
                      v671 = (24670 * __ROR4__(v656 + v670, 15) + __ROL4__(v670, 2)) ^ v669;
                      v672 = (__ROR4__(v671 + 1419157410, 14) * HIWORD(v912) - __ROL4__(v671, 8)) ^ v670;
                      v673 = (__ROR4__(v672 ^ 0xAB69605E, 12) * v657) ^ __ROR4__(v672, 10) ^ v671;
                      v674 = v672 ^ (v673 >> 10) ^ (WORD1(v912) * (v673 ^ HIWORD(v912)));
                      v675 = (HIWORD(v912) * (__ROR4__(~v674, 5) + 24670)) ^ v673;
                      v676 = v674 ^ (v675 - HIWORD(v912)) ^ 0xAB69605E;
                      v677 = ((v676 >> 2) + __ROL4__(v676 ^ HIWORD(v912), 2) * v657) ^ v675;
                      v678 = (__ROR4__(v677 - v656, 6) * WORD1(v912) + __ROL4__(v677, 7)) ^ v676;
                      v679 = (24670 * (v678 ^ v657) + __ROR4__(v678, 9)) ^ v677;
                      v680 = (__ROL4__(v679 ^ WORD1(v912), 5) * HIWORD(v912) + __ROL4__(v679, 7)) ^ v678;
                      v681 = v679 ^ v656 ^ v680 ^ 0xAB69605E;
                      v682 = (v657 * (__ROR4__(v681, 3) - WORD1(v912))) ^ v680;
                      v683 = (24670 * __ROR4__(v682 - v656, 1) - __ROR4__(v682, 6)) ^ v681;
                      v684 = (__ROL4__(v683 - 1419157410, 3) * HIWORD(v912) + __ROL4__(v683, 14)) ^ v682;
                      v685 = (__ROL4__(v684 - 1419157410, 15) * v657 - __ROR4__(v684, 14)) ^ v683;
                      v686 = (v685 >> 3) ^ (WORD1(v912) * (v685 ^ 0x605E)) ^ v684;
                      v767 = v647 ^ (24670 * __ROL4__(v686 ^ v656, 4)) ^ __ROL4__(v686, 2) ^ v685;
                      v763 = v786 ^ v686;
                      *(v658 - 4) = v767;
                      v767 = __ROR4__(v767, 8);
                      *v658 = v763;
                      v763 = __ROR4__(v763, 8);
                      *(v658 - 5) = v767;
                      v767 = __ROR4__(v767, 8);
                      *(v658 - 1) = v763;
                      v763 = __ROR4__(v763, 8);
                      *(v658 - 6) = v767;
                      v767 = __ROR4__(v767, 8);
                      *(v658 - 2) = v763;
                      v763 = __ROR4__(v763, 8);
                      *(v658 - 7) = v767;
                      *(v658 - 3) = v763;
                      v651 = __ROR4__(v767, 8);
                      v767 = v651;
                      v654 = __ROR4__(v763, 8);
                      v763 = v654;
                      v647 = v661;
                      v786 = v662;
                      v658 += 8;
                      --v660;
                    }
                    while ( v660 );
                    v641 = (unsigned __int8)v759;
                    v5 = (int)v755;
                    v468 = v782;
                    v640 = v778;
                    v642 = (DirectUI *)pcchLength;
                    v638 = v776;
                  }
                  v11 = 0LL;
                  for ( k = 0LL; k < v640; ++k )
                    LOBYTE(v641) = *((_BYTE *)v642 + k) ^ v641;
                  if ( (unsigned __int8)v641 == *(_QWORD *)&v638[v640] )
                  {
                    v637 = v642;
                    v808 = v642;
                    v642 = 0LL;
                    v862 = v640;
                    v688 = (int)v911;
                  }
                  else
                  {
                    v688 = -1073425151;
                    v637 = v808;
                  }
                  if ( v642 )
                  {
                    DirectUI::HFree(v642, (void *)v641);
                    v637 = v808;
                    v11 = 0LL;
                  }
                  if ( v688 >= 0 )
                  {
                    v689 = v637;
                    v800 = v637;
                    v637 = 0LL;
                    v808 = 0LL;
                    v690 = v862;
                    v792 = v862;
                    v479 = 0x10000000;
                    goto LABEL_917;
                  }
                }
                else
                {
                  v637 = v808;
                }
              }
              v479 = -805306367;
              v690 = v792;
              v689 = v800;
LABEL_917:
              if ( v637 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, v637);
                v11 = 0LL;
                v808 = 0LL;
                v690 = v792;
              }
              if ( v479 < 0 )
                goto LABEL_954;
              LODWORD(dwBytes) = (_DWORD)v11;
              v782 = v689;
              if ( v690 >= 4 )
              {
                LODWORD(v776) = *v689;
                v692 = RtlULongLongAdd((unsigned __int64)v689, 4LL, (__int64 *)&v782);
                if ( v692 < 0 )
                  goto LABEL_953;
                v692 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                if ( v692 < 0 )
                  goto LABEL_953;
                if ( (unsigned int)(v693 - dwBytes) >= 4 )
                {
                  v694 = *(unsigned int *)v782;
                  v692 = RtlULongLongAdd((unsigned __int64)v782, 4LL, (__int64 *)&v782);
                  if ( v692 < 0 )
                    goto LABEL_953;
                  v692 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                  if ( v692 < 0 )
                    goto LABEL_953;
                  if ( v695 - (int)dwBytes >= (unsigned int)v694 )
                  {
                    v692 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v694, &dwBytes);
                    if ( v692 < 0 )
                      goto LABEL_953;
                    v698 = v782;
                    if ( (char *)v689 + v696 >= (char *)v782 + v694
                      && (unsigned __int64)v689 + v696 - v694 - (_QWORD)v782 < 8 )
                    {
                      v699 = v697;
                      v692 = (int)v697;
                      LODWORD(v913) = (_DWORD)v697;
                      if ( !v782 )
                        goto LABEL_942;
                      v692 = RtlULongLongAdd((unsigned __int64)v782, (unsigned int)v694, (__int64 *)&v780);
                      if ( v692 < 0 )
                        goto LABEL_950;
                      v701 = v780;
                      if ( v698 < v780 )
                      {
                        do
                        {
                          v692 = RtlULongLongAdd(v700, 4LL, (__int64 *)&v780);
                          if ( v692 < 0 )
                            goto LABEL_953;
                          if ( (unsigned __int64)v780 > v703 )
                            goto LABEL_945;
                          v704 = RtlUIntAdd(4LL, *v702, &v911);
                          v692 = v704;
                          if ( v704 >= 0 )
                            v706 = (unsigned int)v911;
                          v831 = v706;
                          if ( v704 < 0 )
                            goto LABEL_953;
                          v692 = RtlULongLongAdd(v705, v706, (__int64 *)&v778);
                          if ( v692 < 0 )
                            goto LABEL_953;
                          v700 = v778;
                          if ( v778 > (unsigned __int64)v701 )
                            goto LABEL_945;
                          LODWORD(v913) = v913 + 1;
                        }
                        while ( v778 < (unsigned __int64)v701 );
                      }
                      if ( (void *)v700 == v701 )
                      {
LABEL_942:
                        if ( (_DWORD)v694 )
                        {
                          v707 = GetProcessHeap();
                          v699 = HeapAlloc(v707, 8u, v694);
                          if ( !v699 )
                          {
                            v692 = -1073741801;
                            goto LABEL_950;
                          }
                          v692 = 0;
                        }
                        if ( v698 )
                          memcpy_0(v699, v698, v694);
                        v825 = v699;
                        v824 = __PAIR64__(v694, v913);
LABEL_950:
                        if ( v692 < 0 || (_DWORD)v776 == (_DWORD)v824 )
                          goto LABEL_953;
                        goto LABEL_952;
                      }
LABEL_945:
                      v692 = -1073741811;
LABEL_953:
                      v479 = v692 | 0x10000000;
                      v11 = 0LL;
                      goto LABEL_954;
                    }
                  }
                }
              }
LABEL_952:
              v692 = -1073741762;
              goto LABEL_953;
            }
            if ( v598 - (int)dwBytes < (unsigned int)v596 )
              goto LABEL_823;
            v780 = v912;
            v595 = RtlULongLongAdd((unsigned __int64)v912, (unsigned int)v596, (__int64 *)&v912);
            if ( v595 < 0 )
              goto LABEL_878;
            v595 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v596, &dwBytes);
            if ( v595 < 0 )
              goto LABEL_878;
            if ( v599 - (int)dwBytes < (unsigned int)v600 )
              goto LABEL_823;
            v601 = *(unsigned int *)v912;
            v595 = RtlULongLongAdd((unsigned __int64)v912, v600, (__int64 *)&v912);
            if ( v595 < 0 )
              goto LABEL_878;
            v595 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes);
            if ( v595 < 0 )
              goto LABEL_878;
            if ( v603 - (int)dwBytes < (unsigned int)v601 )
              goto LABEL_823;
            v778 = (SIZE_T)v912;
            v595 = RtlULongLongAdd((unsigned __int64)v912, (unsigned int)v601, (__int64 *)&v912);
            if ( v595 < 0 )
              goto LABEL_878;
            v595 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v601, &dwBytes);
            if ( v595 < 0 )
              goto LABEL_878;
            if ( v604 - (int)dwBytes < (unsigned int)v605 )
              goto LABEL_823;
            v606 = *(unsigned int *)v912;
            v595 = RtlULongLongAdd((unsigned __int64)v912, v605, (__int64 *)&v912);
            if ( v595 < 0 )
              goto LABEL_878;
            v595 = RtlUIntAdd((unsigned int)dwBytes, v607, &dwBytes);
            if ( v595 < 0 )
              goto LABEL_878;
            if ( v608 - (int)dwBytes < (unsigned int)v606 )
              goto LABEL_823;
            v595 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v606, &dwBytes);
            if ( v595 < 0 )
              goto LABEL_878;
            if ( v609 != (_DWORD)dwBytes || (unsigned int)(v606 + v601 + v596) + 12LL != v609 )
            {
LABEL_823:
              v595 = -1073741762;
              goto LABEL_878;
            }
            v610 = GetProcessHeap();
            v611 = HeapAlloc(v610, 8u, 0x30uLL);
            v612 = (size_t)v611;
            v11 = 0LL;
            if ( !v611 )
            {
              v595 = -1073741801;
LABEL_866:
              v629 = 0LL;
              if ( v595 < 0 )
                v629 = (_QWORD *)pcchLength;
              v468 = (_QWORD *)pcchLength;
              if ( v595 < 0 )
                v468 = 0LL;
              v782 = v468;
              if ( v629 )
              {
                v630 = (void *)v629[1];
                if ( v630 )
                {
                  v631 = GetProcessHeap();
                  HeapFree(v631, 0, v630);
                  v629[1] = 0LL;
                }
                v632 = (void *)v629[3];
                if ( v632 )
                {
                  v633 = GetProcessHeap();
                  HeapFree(v633, 0, v632);
                  v629[3] = 0LL;
                }
                v634 = (void *)v629[5];
                if ( v634 )
                {
                  v635 = GetProcessHeap();
                  HeapFree(v635, 0, v634);
                  v629[5] = 0LL;
                }
                v636 = GetProcessHeap();
                HeapFree(v636, 0, v629);
                v782 = v468;
                v11 = 0LL;
              }
              goto LABEL_878;
            }
            v613 = v780;
            if ( v780 )
            {
              *(_DWORD *)v611 = v596;
              v614 = GetProcessHeap();
              v615 = HeapAlloc(v614, 8u, v596);
              v11 = 0LL;
              if ( !v615 )
              {
LABEL_846:
                v595 = -1073741801;
                goto LABEL_858;
              }
              *(_QWORD *)(v612 + 8) = v615;
              memcpy_0(v615, v613, v596);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)v611 = 0;
              v611[1] = 0LL;
            }
            v616 = (const void *)v778;
            if ( v778 )
            {
              *(_DWORD *)(v612 + 16) = v601;
              v617 = GetProcessHeap();
              v618 = HeapAlloc(v617, 8u, v601);
              v11 = 0LL;
              if ( !v618 )
                goto LABEL_846;
              *(_QWORD *)(v612 + 24) = v618;
              memcpy_0(v618, v616, v601);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)(v612 + 16) = 0;
              *(_QWORD *)(v612 + 24) = 0LL;
            }
            v619 = v912;
            if ( v912 )
            {
              *(_DWORD *)(v612 + 32) = v606;
              v620 = GetProcessHeap();
              v621 = HeapAlloc(v620, 8u, v606);
              v11 = 0LL;
              if ( !v621 )
                goto LABEL_846;
              *(_QWORD *)(v612 + 40) = v621;
              memcpy_0(v621, v619, v606);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)(v612 + 32) = 0;
              *(_QWORD *)(v612 + 40) = 0LL;
            }
            pcchLength = v612;
            v612 = 0LL;
            v595 = 0;
LABEL_858:
            if ( v612 )
            {
              v622 = *(void **)(v612 + 8);
              if ( v622 )
              {
                v623 = GetProcessHeap();
                HeapFree(v623, 0, v622);
                *(_QWORD *)(v612 + 8) = 0LL;
              }
              v624 = *(void **)(v612 + 24);
              if ( v624 )
              {
                v625 = GetProcessHeap();
                HeapFree(v625, 0, v624);
                *(_QWORD *)(v612 + 24) = 0LL;
              }
              v626 = *(void **)(v612 + 40);
              if ( v626 )
              {
                v627 = GetProcessHeap();
                HeapFree(v627, 0, v626);
                *(_QWORD *)(v612 + 40) = 0LL;
              }
              v628 = GetProcessHeap();
              HeapFree(v628, 0, (LPVOID)v612);
              v11 = 0LL;
            }
            goto LABEL_866;
          }
        }
        else
        {
LABEL_766:
          v479 = -1073741811;
        }
LABEL_767:
        v11 = 0LL;
        goto LABEL_768;
      }
LABEL_999:
      v11 = 0LL;
      goto LABEL_1000;
    }
LABEL_637:
    v40 = v44;
    goto LABEL_1001;
  }
  if ( v771 != v11 )
  {
    v444 = (unsigned int *)v771;
    v773 = v771;
    if ( v64 )
    {
      while ( (int)RtlUIntAdd(4LL, *v444, &v911) >= 0 )
      {
        v851 = (int)v911;
        v446 = RtlULongLongAdd(v445, (unsigned int)v911, (__int64 *)&v773);
        v11 = 0LL;
        if ( v446 < 0 )
          goto LABEL_637;
        v444 = (unsigned int *)v773;
        if ( v448 + 1 >= v447 )
          goto LABEL_633;
      }
      goto LABEL_999;
    }
LABEL_633:
    v449 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v781);
    if ( v449 < 0 )
    {
      v11 = 0LL;
      goto LABEL_637;
    }
    if ( (char *)v450 + v45 + 4 > (char *)v771 + HIDWORD(v770) )
    {
      v40 = v44;
      v11 = 0LL;
      goto LABEL_1001;
    }
    *v450 = v45;
    memcpy_0(v781, v44, v45);
    v64 = v770 + 1;
    LODWORD(v770) = v770 + 1;
    v11 = 0LL;
    goto LABEL_639;
  }
  v65 = v63;
  if ( (int)RtlUIntAdd(v63, (unsigned int)v45, &v911) >= 0 )
  {
    v851 = (int)v911;
    if ( (int)RtlUIntAdd(HIDWORD(v770), (unsigned int)v911, (char *)&v770 + 4) >= 0 )
    {
      v64 = v770 + 1;
      LODWORD(v770) = v770 + 1;
      goto LABEL_641;
    }
  }
LABEL_1000:
  v40 = v758;
LABEL_1001:
  v770 = 0LL;
  v739 = v771;
  if ( v771 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v11 = 0LL;
    v771 = 0LL;
  }
  v824 = 0LL;
  v741 = v825;
  if ( v825 )
  {
    v742 = GetProcessHeap();
    HeapFree(v742, 0, v741);
    v11 = 0LL;
    v825 = 0LL;
  }
  if ( v40 )
  {
    v743 = GetProcessHeap();
    HeapFree(v743, 0, v40);
    v11 = 0LL;
  }
  if ( v41 )
  {
    v744 = GetProcessHeap();
    HeapFree(v744, 0, v41);
    v11 = 0LL;
  }
LABEL_1009:
  v897 = v818;
  v745 = v819;
  v782 = v11;
  v834 = (int *)v863;
  v3 = v864;
  v2 = v820;
LABEL_1013:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v782);
  if ( v5 >= 0 )
  {
    if ( v745 != 4 )
      goto LABEL_1023;
    v821 = *v834;
    v746 = v832;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        goto LABEL_1016;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1016;
      case -2147024774:
LABEL_1023:
        v746 = -1073418210;
        break;
      default:
LABEL_1016:
        v746 = v5;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v834);
  if ( v746 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49B,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v746);
  if ( !v821 )
    return 0LL;
  v822 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v822) < 0 || v822 <= 0 )
    return 0LL;
  if ( *(_QWORD *)(v3 + 216) )
  {
LABEL_1041:
    if ( dword_1805CCE00 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1805CCE00, 0x400000000000uLL) )
      {
        v833 = v2;
        v917 = (int *)&v833;
        v918 = 4LL;
        TlgWrite(v752, &unk_18050109D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
    v753 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 216) + 48LL))(*(_QWORD *)(v3 + 216), v2);
    v754 = v753;
    if ( v753 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B3,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v753);
      return v754;
    }
    return 0LL;
  }
  ppvOut = 0LL;
  CWRLObjectWithGITSite::Site<IUnknown>(v3, (__int64 *)&punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v747 = IUnknown_QueryService(punk, &stru_180531030, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v747 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A5,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v747);
    goto LABEL_1039;
  }
  v813 = 0LL;
  v748 = ppvOut;
  v915 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v813);
  v749 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v748 + 48LL))(v748, v915, &v813);
  v747 = v749;
  v915 = 0LL;
  if ( v749 >= 0 )
  {
    v749 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v813,
             (__int64 *)(v3 + 216));
    v747 = v749;
    if ( v749 < 0 )
    {
      v750 = 1196LL;
      goto LABEL_1038;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v813);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_1041;
  }
  v750 = 1194LL;
LABEL_1038:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v750,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v749);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v813);
LABEL_1039:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v747;
}
