/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1802610C8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005001C (RtlULongLongAdd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180059C4C (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025E264 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180421058 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180421094 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804210C4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804210E0 (StringCchLengthW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(CImmersiveHotkeyNotification *this, int verb)
{
  unsigned int v2; // r15d
  CImmersiveHotkeyNotification *v3; // r14
  unsigned __int8 *v4; // rax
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
  unsigned __int64 v31; // rdx
  int v32; // r9d
  int v33; // eax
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
  unsigned int v82; // eax
  int v83; // eax
  unsigned int v84; // edx
  unsigned int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  __int64 v91; // r12
  int v92; // eax
  unsigned int v93; // edx
  unsigned int *v94; // r9
  int v95; // eax
  __int64 v96; // rcx
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // rdx
  unsigned int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  int v109; // eax
  int v110; // eax
  unsigned int v111; // edx
  unsigned int v112; // r10d
  unsigned int *v113; // r9
  unsigned int v114; // ebx
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  int v120; // eax
  unsigned int v121; // edx
  unsigned int *v122; // r9
  int v123; // eax
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  _DWORD *v127; // r9
  int v128; // eax
  unsigned int v129; // edx
  unsigned int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  int v136; // eax
  unsigned int v137; // ecx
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
  unsigned int v150; // eax
  unsigned __int8 *v151; // r12
  unsigned int v152; // r14d
  unsigned int v153; // r15d
  _QWORD *v154; // r13
  int v155; // edi
  unsigned int v156; // eax
  unsigned int v157; // ebx
  HANDLE v158; // rax
  char *v159; // rax
  char *v160; // rbx
  unsigned int v161; // r9d
  unsigned __int64 v162; // rcx
  HANDLE v163; // rax
  _QWORD *v164; // rsi
  int v165; // edi
  unsigned __int64 v166; // rdi
  _BYTE *v167; // r14
  unsigned __int8 v168; // dl
  unsigned __int64 v169; // rcx
  unsigned __int8 *v170; // r10
  _BYTE *v171; // r11
  unsigned int v172; // r8d
  int v173; // ebx
  int v174; // r12d
  int v175; // r13d
  unsigned int v176; // r9d
  int v177; // ebx
  char v178; // r8
  int v179; // eax
  unsigned int v180; // ebx
  int v181; // eax
  unsigned __int64 v182; // r15
  _BYTE *v183; // r14
  unsigned __int8 *v184; // rdi
  int v185; // esi
  int v186; // edx
  int v187; // r11d
  int v188; // r10d
  int v189; // ebx
  unsigned int v190; // r9d
  int v191; // ebx
  int v192; // r9d
  int v193; // ebx
  unsigned int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  unsigned int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  unsigned int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  int v212; // eax
  unsigned int v213; // edi
  HANDLE v214; // rax
  _DWORD *v215; // rax
  _DWORD *v216; // rbx
  HANDLE v217; // rax
  void *v218; // rax
  HANDLE v219; // rax
  _OWORD *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rax
  void *v223; // r14
  HANDLE v224; // rax
  void *v225; // r14
  HANDLE v226; // rax
  void *v227; // r14
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  HANDLE v238; // rax
  const void **v239; // rsi
  int v240; // edi
  unsigned int v241; // eax
  unsigned int v242; // ebx
  HANDLE v243; // rax
  _DWORD *v244; // rax
  void *v245; // rbx
  void *v246; // rcx
  void *v247; // rcx
  HANDLE v248; // rax
  unsigned int v249; // ebx
  int v250; // eax
  unsigned int v251; // ecx
  unsigned int v252; // eax
  int ptr; // r9d
  unsigned int *v254; // rcx
  unsigned int v255; // esi
  int v256; // r10d
  int v257; // r10d
  unsigned __int64 v258; // rax
  bool v259; // zf
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  unsigned int v262; // r9d
  int v263; // r10d
  unsigned int v264; // r10d
  unsigned __int64 v265; // rax
  unsigned int v266; // r11d
  unsigned int v267; // eax
  unsigned int v268; // ebx
  HANDLE v269; // rax
  unsigned int *v270; // rax
  unsigned int *v271; // rsi
  signed int LastError; // eax
  unsigned int v273; // r9d
  FARPROC ProcAddress; // rax
  int v275; // eax
  int v276; // edi
  SIZE_T v277; // r15
  int v278; // r9d
  int v279; // r9d
  SIZE_T v280; // rsi
  int v281; // r9d
  const void *v282; // r12
  int v283; // r9d
  SIZE_T v284; // r14
  unsigned int v285; // r11d
  int v286; // r9d
  int v287; // r9d
  HANDLE v288; // rax
  _QWORD *v289; // rax
  unsigned __int64 v290; // rbx
  const void *v291; // rdi
  HANDLE v292; // rax
  void *v293; // rax
  HANDLE v294; // rax
  void *v295; // rax
  const void *v296; // rdi
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // rsi
  HANDLE v300; // rax
  void *v301; // rsi
  HANDLE v302; // rax
  void *v303; // rsi
  HANDLE v304; // rax
  HANDLE v305; // rax
  _QWORD *v306; // rbx
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  HANDLE v313; // rax
  unsigned int *v314; // rbx
  unsigned __int8 *v315; // r14
  __int64 v316; // rdi
  SIZE_T v317; // rdi
  _BYTE *v318; // rsi
  unsigned __int8 v319; // dl
  unsigned __int8 *v320; // r10
  _BYTE *v321; // r11
  unsigned int v322; // r8d
  int v323; // r15d
  int v324; // r12d
  int v325; // ebx
  char v326; // r9
  int v327; // eax
  unsigned int v328; // ebx
  unsigned int v329; // r9d
  int v330; // eax
  int v331; // r9d
  SIZE_T v332; // r14
  int v333; // edx
  int v334; // r13d
  _BYTE *v335; // rsi
  unsigned __int8 *v336; // rdi
  int v337; // r11d
  int v338; // r10d
  int v339; // ebx
  unsigned int v340; // r8d
  int v341; // ebx
  unsigned int v342; // r8d
  int v343; // ebx
  int v344; // r8d
  unsigned int v345; // ebx
  unsigned int v346; // r8d
  int v347; // ebx
  int v348; // r8d
  unsigned int v349; // ebx
  int v350; // r8d
  int v351; // ebx
  unsigned int v352; // r9d
  int v353; // ebx
  int v354; // r9d
  int v355; // ebx
  int v356; // r9d
  unsigned int v357; // ebx
  int v358; // r9d
  int v359; // ebx
  int v360; // r9d
  unsigned int v361; // ebx
  int v362; // r9d
  int v363; // ecx
  SIZE_T i; // rax
  int v365; // edi
  unsigned int *v366; // r15
  unsigned int v367; // r9d
  HANDLE v368; // rax
  int v369; // edi
  unsigned int v370; // r11d
  int v371; // r9d
  unsigned int v372; // r11d
  SIZE_T v373; // r14
  unsigned int v374; // r11d
  int v375; // r9d
  unsigned int v376; // r9d
  void *v377; // r10
  const void *v378; // rbx
  void *v379; // r15
  unsigned int v380; // r12d
  unsigned __int64 v381; // r9
  SIZE_T v382; // r11
  unsigned int *v383; // r9
  SIZE_T v384; // r11
  int v385; // eax
  unsigned __int64 v386; // r9
  unsigned int v387; // r10d
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  _QWORD *v391; // rsi
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  int v412; // r9d
  int *v413; // rax
  unsigned __int64 v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r9d
  _QWORD *v418; // rax
  unsigned __int64 v419; // rcx
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r9d
  unsigned int *v423; // rax
  unsigned __int64 v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r10d
  unsigned __int64 v428; // r11
  unsigned int *v429; // rcx
  unsigned int v430; // ebx
  int v431; // r9d
  int v432; // r9d
  unsigned int *v433; // rax
  unsigned int v434; // ebx
  unsigned int *v435; // rcx
  unsigned int v436; // esi
  unsigned int v437; // r10d
  const void *v438; // r11
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  int v442; // ecx
  unsigned int *v443; // r10
  unsigned __int64 v444; // r10
  int v445; // eax
  unsigned int v446; // r9d
  int v447; // r11d
  int v448; // ebx
  _DWORD *v449; // r10
  unsigned int *v450; // r10
  unsigned __int64 v451; // r10
  int v452; // eax
  unsigned int v453; // r9d
  int v454; // r11d
  int v455; // ebx
  unsigned int *v456; // r10
  unsigned int *v457; // r10
  unsigned __int64 v458; // r10
  int v459; // eax
  unsigned int v460; // r9d
  int v461; // r11d
  _DWORD *v462; // r10
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  unsigned int v465; // r12d
  unsigned int v466; // r13d
  _QWORD *v467; // r14
  int v468; // ebx
  LPVOID v469; // r9
  unsigned int v470; // eax
  unsigned int v471; // ebx
  HANDLE v472; // rax
  char *v473; // rax
  char *v474; // rsi
  void *v475; // rcx
  HANDLE v476; // rax
  int v477; // ebx
  _QWORD *v478; // r15
  int v479; // ebx
  unsigned __int64 v480; // rsi
  _BYTE *v481; // rax
  char *v482; // r12
  unsigned __int8 v483; // dl
  unsigned __int64 v484; // rcx
  unsigned __int8 *v485; // r11
  _BYTE *v486; // r10
  unsigned int v487; // r8d
  int v488; // ebx
  unsigned int v489; // r9d
  int v490; // r13d
  int v491; // ebx
  char v492; // r8
  int v493; // eax
  unsigned int v494; // ecx
  int v495; // eax
  unsigned int v496; // ebx
  unsigned __int64 v497; // r13
  int v498; // edx
  int v499; // edi
  _BYTE *v500; // r12
  unsigned __int8 *v501; // rsi
  int v502; // r14d
  unsigned int v503; // r15d
  int v504; // r11d
  int v505; // r10d
  int v506; // ebx
  int v507; // r9d
  int v508; // ebx
  int v509; // r9d
  int v510; // ebx
  unsigned int v511; // r9d
  int v512; // ebx
  int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  unsigned int v528; // ebx
  int v529; // eax
  unsigned int v530; // ebx
  HANDLE v531; // rax
  _DWORD *v532; // rax
  _DWORD *v533; // rsi
  HANDLE v534; // rax
  void *v535; // rax
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  _QWORD *v539; // rax
  void *v540; // r12
  HANDLE v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  HANDLE v546; // rax
  void *v547; // rsi
  HANDLE v548; // rax
  void *v549; // rsi
  HANDLE v550; // rax
  void *v551; // rsi
  HANDLE v552; // rax
  void *v553; // rsi
  HANDLE v554; // rax
  HANDLE v555; // rax
  const void **v556; // rsi
  int v557; // ebx
  unsigned int v558; // eax
  unsigned int v559; // ebx
  HANDLE v560; // rax
  _DWORD *v561; // rax
  void *v562; // r15
  void *v563; // rcx
  void *v564; // rcx
  HANDLE v565; // rax
  int v566; // eax
  unsigned int v567; // ecx
  unsigned int v568; // eax
  unsigned int v569; // r9d
  unsigned int v570; // ebx
  HANDLE v571; // rax
  unsigned int *v572; // rax
  unsigned int *v573; // r15
  unsigned int *v574; // rcx
  int v575; // esi
  unsigned int v576; // r15d
  int v577; // esi
  unsigned __int8 *v578; // rax
  unsigned int *v579; // rcx
  unsigned int v580; // esi
  unsigned int v581; // r15d
  unsigned int v582; // r9d
  int v583; // esi
  void *v584; // rax
  unsigned int v585; // r10d
  unsigned int v586; // r11d
  unsigned int v587; // eax
  signed int v588; // eax
  unsigned int v589; // r9d
  FARPROC v590; // rax
  int v591; // eax
  int v592; // ebx
  SIZE_T v593; // r13
  unsigned int v594; // r11d
  int v595; // r9d
  int v596; // r9d
  unsigned __int64 v597; // r11
  SIZE_T v598; // r15
  unsigned int v599; // r11d
  int v600; // r9d
  int v601; // r9d
  unsigned __int64 v602; // r11
  SIZE_T v603; // r12
  unsigned int v604; // r11d
  int v605; // r9d
  int v606; // r9d
  HANDLE v607; // rax
  _QWORD *v608; // rax
  unsigned __int64 v609; // rsi
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rax
  const void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rax
  void *v619; // r14
  HANDLE v620; // rax
  void *v621; // r14
  HANDLE v622; // rax
  void *v623; // r14
  HANDLE v624; // rax
  HANDLE v625; // rax
  _QWORD *v626; // rsi
  void *v627; // r15
  HANDLE v628; // rax
  void *v629; // r15
  HANDLE v630; // rax
  void *v631; // r15
  HANDLE v632; // rax
  HANDLE v633; // rax
  unsigned __int8 *v634; // rsi
  unsigned __int8 *v635; // rbx
  __int64 v636; // r15
  SIZE_T v637; // r15
  _BYTE *v638; // r12
  unsigned __int8 v639; // dl
  unsigned __int8 *v640; // r11
  _BYTE *v641; // r10
  unsigned int v642; // r9d
  int v643; // esi
  int v644; // r13d
  int v645; // r8d
  char v646; // di
  int v647; // eax
  unsigned int v648; // esi
  unsigned int v649; // r8d
  int v650; // eax
  int v651; // r8d
  SIZE_T v652; // rax
  int v653; // r12d
  int v654; // edi
  _BYTE *v655; // r15
  unsigned __int8 *v656; // r14
  SIZE_T v657; // rdx
  int v658; // ebx
  int v659; // r11d
  int v660; // esi
  unsigned int v661; // r9d
  int v662; // esi
  unsigned int v663; // r9d
  int v664; // esi
  int v665; // r9d
  unsigned int v666; // esi
  int v667; // r9d
  int v668; // esi
  int v669; // r9d
  unsigned int v670; // esi
  int v671; // ecx
  int v672; // esi
  unsigned int v673; // r10d
  int v674; // esi
  int v675; // r10d
  int v676; // esi
  int v677; // r10d
  unsigned int v678; // r9d
  int v679; // r10d
  int v680; // r9d
  int v681; // r10d
  unsigned int v682; // r9d
  int v683; // r10d
  SIZE_T k; // rax
  int v685; // ebx
  unsigned __int8 *v686; // r13
  unsigned int v687; // r9d
  HANDLE v688; // rax
  int v689; // ebx
  int v690; // r9d
  SIZE_T v691; // r12
  int v692; // r9d
  unsigned int v693; // r9d
  void *v694; // r10
  unsigned __int8 *v695; // rsi
  void *v696; // r13
  SIZE_T v697; // r9
  void *v698; // r11
  unsigned int *v699; // r9
  unsigned __int64 v700; // r11
  int v701; // eax
  unsigned __int64 v702; // r9
  unsigned int v703; // r10d
  HANDLE v704; // rax
  void *v705; // rsi
  HANDLE v706; // rax
  _QWORD *v707; // rsi
  void *v708; // r15
  HANDLE v709; // rax
  void *v710; // r15
  HANDLE v711; // rax
  void *v712; // r15
  HANDLE v713; // rax
  HANDLE v714; // rax
  void *v715; // rsi
  HANDLE v716; // rax
  void *v717; // rsi
  HANDLE v718; // rax
  void *v719; // rsi
  HANDLE v720; // rax
  void *v721; // rsi
  HANDLE v722; // rax
  void *v723; // rsi
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rsi
  HANDLE v727; // rax
  unsigned int *v728; // rbx
  unsigned int v729; // r9d
  int v730; // r10d
  unsigned __int64 v731; // r11
  int *v732; // rax
  int v733; // r9d
  int v734; // r9d
  _QWORD *v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  HANDLE v741; // rax
  unsigned int v742; // ebx
  HRESULT v743; // ebx
  int Service; // edi
  IImmersiveWindowManager *v745; // rdi
  HRESULT v746; // eax
  unsigned int v747; // edx
  const _TlgProvider_t *v749; // rcx
  HRESULT v750; // eax
  unsigned int v751; // ebx
  unsigned int v752[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int uAugend[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 ullAugend; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 *v755; // [rsp+50h] [rbp-B8h]
  __int64 v756; // [rsp+58h] [rbp-B0h]
  unsigned int uAddend[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  int v759; // [rsp+70h] [rbp-98h]
  int v760; // [rsp+74h] [rbp-94h]
  unsigned int v761; // [rsp+78h] [rbp-90h]
  unsigned int v762; // [rsp+7Ch] [rbp-8Ch]
  int v763; // [rsp+80h] [rbp-88h]
  int v764; // [rsp+84h] [rbp-84h]
  unsigned int v765; // [rsp+88h] [rbp-80h]
  unsigned int v766; // [rsp+8Ch] [rbp-7Ch]
  size_t v767; // [rsp+90h] [rbp-78h] BYREF
  void *v768; // [rsp+98h] [rbp-70h]
  LPVOID j; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v770; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v771; // [rsp+B0h] [rbp-58h]
  unsigned int v772; // [rsp+B4h] [rbp-54h]
  unsigned int v773[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 psz; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v776; // [rsp+D0h] [rbp-38h]
  void *v777; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 pullResult; // [rsp+E0h] [rbp-28h] BYREF
  SP<unsigned char,SP_HLOCAL<unsigned char> > v779; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v780; // [rsp+F0h] [rbp-18h]
  unsigned int v781; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v782; // [rsp+F8h] [rbp-10h] BYREF
  int v783; // [rsp+FCh] [rbp-Ch]
  unsigned __int64 v784; // [rsp+100h] [rbp-8h]
  LPVOID v785; // [rsp+108h] [rbp+0h]
  int v786; // [rsp+110h] [rbp+8h]
  unsigned int v787; // [rsp+114h] [rbp+Ch]
  unsigned int v788; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v789; // [rsp+11Ch] [rbp+14h]
  unsigned int v790; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v791; // [rsp+124h] [rbp+1Ch]
  unsigned int v792; // [rsp+128h] [rbp+20h]
  int v793; // [rsp+12Ch] [rbp+24h]
  unsigned int v794; // [rsp+130h] [rbp+28h]
  LPVOID v795; // [rsp+138h] [rbp+30h]
  unsigned int v796; // [rsp+140h] [rbp+38h]
  LPVOID v797; // [rsp+148h] [rbp+40h]
  unsigned int v798; // [rsp+150h] [rbp+48h]
  unsigned int v799; // [rsp+154h] [rbp+4Ch]
  unsigned int v800; // [rsp+158h] [rbp+50h]
  unsigned int v801; // [rsp+15Ch] [rbp+54h]
  unsigned int v802; // [rsp+160h] [rbp+58h]
  int v803; // [rsp+164h] [rbp+5Ch]
  unsigned int v804; // [rsp+168h] [rbp+60h]
  unsigned __int64 v805; // [rsp+170h] [rbp+68h]
  unsigned __int64 v806; // [rsp+178h] [rbp+70h]
  unsigned int v807; // [rsp+180h] [rbp+78h]
  int v808; // [rsp+184h] [rbp+7Ch]
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+188h] [rbp+80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+190h] [rbp+88h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v811; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v812; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v813; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v814; // [rsp+1A8h] [rbp+A0h]
  unsigned int v815; // [rsp+1ACh] [rbp+A4h]
  unsigned int dwWindowsInkWorkspaceEnabled; // [rsp+1B0h] [rbp+A8h]
  int allowWindowsInkWorkspace; // [rsp+1B4h] [rbp+ACh]
  int v818; // [rsp+1B8h] [rbp+B0h]
  int v819; // [rsp+1BCh] [rbp+B4h] BYREF
  int v820; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v821; // [rsp+1C8h] [rbp+C0h]
  LPVOID v822; // [rsp+1D0h] [rbp+C8h]
  LPVOID v823; // [rsp+1D8h] [rbp+D0h]
  LPVOID v824; // [rsp+1E0h] [rbp+D8h]
  unsigned int v825; // [rsp+1E8h] [rbp+E0h]
  int v826; // [rsp+1ECh] [rbp+E4h]
  int v827; // [rsp+1F0h] [rbp+E8h]
  unsigned int v828; // [rsp+1F4h] [rbp+ECh]
  HRESULT v829; // [rsp+1F8h] [rbp+F0h]
  unsigned int v830; // [rsp+200h] [rbp+F8h] BYREF
  SP<unsigned char,SP_HLOCAL<unsigned char> > v831; // [rsp+208h] [rbp+100h] BYREF
  int v832; // [rsp+210h] [rbp+108h]
  int v833; // [rsp+218h] [rbp+110h]
  int v834; // [rsp+220h] [rbp+118h]
  unsigned int v835; // [rsp+224h] [rbp+11Ch]
  unsigned int v836; // [rsp+228h] [rbp+120h]
  int v837; // [rsp+22Ch] [rbp+124h]
  int v838; // [rsp+230h] [rbp+128h]
  LPVOID v839; // [rsp+238h] [rbp+130h]
  int v840; // [rsp+240h] [rbp+138h]
  int v841; // [rsp+244h] [rbp+13Ch]
  int v842; // [rsp+248h] [rbp+140h]
  LPVOID v843; // [rsp+250h] [rbp+148h]
  unsigned int v844; // [rsp+258h] [rbp+150h]
  int v845; // [rsp+25Ch] [rbp+154h]
  unsigned int v846; // [rsp+260h] [rbp+158h]
  int v847; // [rsp+268h] [rbp+160h]
  unsigned int v848; // [rsp+270h] [rbp+168h]
  unsigned int v849; // [rsp+274h] [rbp+16Ch]
  unsigned int v850; // [rsp+278h] [rbp+170h]
  size_t v851; // [rsp+280h] [rbp+178h]
  unsigned __int64 v852; // [rsp+288h] [rbp+180h]
  SIZE_T v853; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  unsigned __int64 v855; // [rsp+2A0h] [rbp+198h]
  size_t v856; // [rsp+2A8h] [rbp+1A0h]
  size_t v857; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v858; // [rsp+2B8h] [rbp+1B0h]
  SIZE_T v859; // [rsp+2C0h] [rbp+1B8h]
  void *m_p; // [rsp+2C8h] [rbp+1C0h]
  CWRLObjectWithGITSite *v861; // [rsp+2D0h] [rbp+1C8h]
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v863; // [rsp+2E0h] [rbp+1D8h]
  void *Src; // [rsp+2E8h] [rbp+1E0h]
  void *v865; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v866; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v867; // [rsp+300h] [rbp+1F8h]
  __int64 *v868; // [rsp+308h] [rbp+200h]
  __int64 v869; // [rsp+310h] [rbp+208h]
  unsigned __int8 *v870; // [rsp+318h] [rbp+210h]
  __int64 v871; // [rsp+320h] [rbp+218h]
  unsigned __int64 v872; // [rsp+328h] [rbp+220h]
  unsigned __int64 v873; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  int *v875; // [rsp+340h] [rbp+238h]
  _QWORD *v876; // [rsp+348h] [rbp+240h]
  unsigned int *v877; // [rsp+350h] [rbp+248h]
  unsigned __int64 v878; // [rsp+358h] [rbp+250h]
  unsigned int *v879; // [rsp+360h] [rbp+258h]
  _DWORD *v880; // [rsp+368h] [rbp+260h]
  __int64 v881; // [rsp+370h] [rbp+268h]
  void *v882; // [rsp+378h] [rbp+270h]
  void *v883; // [rsp+380h] [rbp+278h]
  unsigned __int64 v884; // [rsp+388h] [rbp+280h]
  unsigned __int64 v885; // [rsp+390h] [rbp+288h]
  unsigned __int8 *v886; // [rsp+398h] [rbp+290h]
  __int64 *v887; // [rsp+3A0h] [rbp+298h]
  __int64 v888; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int8 *v889; // [rsp+3B0h] [rbp+2A8h]
  __int64 v890; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int8 *v891; // [rsp+3C0h] [rbp+2B8h]
  void *v892; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v894; // [rsp+3D8h] [rbp+2D0h]
  int v895; // [rsp+3DCh] [rbp+2D4h]
  _QWORD v896[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  unsigned int v897; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v898; // [rsp+3F4h] [rbp+2ECh]
  int v899; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v900[2]; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned int v901; // [rsp+410h] [rbp+308h]
  unsigned int v902; // [rsp+414h] [rbp+30Ch]
  int v903; // [rsp+418h] [rbp+310h]
  _QWORD *v904; // [rsp+420h] [rbp+318h]
  __int64 v905; // [rsp+428h] [rbp+320h]
  __int64 v906; // [rsp+430h] [rbp+328h]
  int *v907; // [rsp+438h] [rbp+330h]
  unsigned int puResult[2]; // [rsp+440h] [rbp+338h] BYREF
  void *v909; // [rsp+448h] [rbp+340h] BYREF
  __int64 v910; // [rsp+450h] [rbp+348h]
  Microsoft::WRL::Wrappers::HStringReference v911; // [rsp+458h] [rbp+350h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+478h] [rbp+370h] BYREF
  unsigned int *v913; // [rsp+498h] [rbp+390h]
  __int64 v914; // [rsp+4A0h] [rbp+398h]
  void *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v906 = -2LL;
  v2 = verb;
  allowWindowsInkWorkspace = verb;
  v3 = this;
  v861 = this;
  v818 = 1;
  v831.m_p = 0LL;
  v829 = 0;
  dwWindowsInkWorkspaceEnabled = 0;
  v779.m_p = 0LL;
  v803 = 0;
  v815 = 0;
  v4 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v779, v4);
  m_p = v779.m_p;
  if ( !v779.m_p )
  {
    v5 = -2147024882;
LABEL_1012:
    v742 = v793;
    goto LABEL_1013;
  }
  v6 = 0LL;
  v7 = 0LL;
  lpMem = 0LL;
  v808 = 0;
  v784 = 0LL;
  v785 = 0LL;
  v786 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v10 = (unsigned __int8 *)v9;
  v5 = -1073741801;
  v783 = -1;
  v11 = 0LL;
  if ( !v9 )
  {
    v752[0] = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v9, Src, Size);
  v6 = v10;
  v755 = v10;
  v12 = (unsigned int)Size;
  v865 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v851 = 8LL;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v15 = v14;
  v11 = 0LL;
  if ( !v14 )
  {
    v752[0] = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v14, v865, v851);
  v7 = v15;
  v909 = v15;
  v16 = v851;
  v855 = __rdtsc();
  uAugend[0] = 0;
  v17 = RtlUIntAdd(4u, 4u, puResult);
  v5 = v17;
  v752[0] = v17;
  v18 = v776;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v776 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(0, v18, uAugend);
  v5 = v19 | 0x10000000;
  v752[0] = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(4u, v12, puResult);
  v5 = v20;
  v752[0] = v20;
  if ( v20 >= 0 )
    v21 = puResult[0];
  v776 = v21;
  if ( v20 < 0 )
    goto LABEL_26;
  v22 = RtlUIntAdd(uAugend[0], v21, uAugend);
  v5 = v23 | v22;
  v752[0] = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_26;
  v24 = RtlUIntAdd(4u, v16, puResult);
  v5 = v24;
  v752[0] = v24;
  if ( v24 >= 0 )
    v25 = puResult[0];
  v776 = v25;
  if ( v24 < 0 )
    goto LABEL_26;
  v26 = RtlUIntAdd(uAugend[0], v25, uAugend);
  v5 = v27 | v26;
  v752[0] = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_26;
  v28 = RtlUIntAdd(4u, 8u, puResult);
  v5 = v28;
  v752[0] = v28;
  if ( v28 >= 0 )
    v29 = puResult[0];
  v776 = v29;
  if ( v28 < 0 )
    goto LABEL_26;
  v30 = RtlUIntAdd(uAugend[0], v29, uAugend);
  v5 = v32 | v30;
  v752[0] = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_26;
  v33 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v31, &psz);
  v11 = 0LL;
  if ( v33 < 0 )
  {
LABEL_24:
    v5 = -1073741762;
LABEL_25:
    v752[0] = v5;
    goto LABEL_26;
  }
  v66 = RtlUIntAdd(4u, 2 * (psz + 1), puResult);
  v5 = v66;
  v752[0] = v66;
  if ( v66 >= 0 )
    v67 = puResult[0];
  v776 = v67;
  if ( v66 < 0 )
    goto LABEL_26;
  v68 = RtlUIntAdd(uAugend[0], v67, uAugend);
  v5 = v68 | 0x10000000;
  v752[0] = v68 | 0x10000000;
  if ( v68 < 0 )
    goto LABEL_26;
  v69 = RtlUIntAdd(4u, 4u, puResult);
  v5 = v69;
  v752[0] = v69;
  if ( v69 >= 0 )
    v70 = puResult[0];
  v776 = v70;
  if ( v69 < 0 )
    goto LABEL_26;
  v71 = RtlUIntAdd(uAugend[0], v70, uAugend);
  v5 = v72 | v71;
  v752[0] = v72 | v71;
  if ( (v72 | v71) < 0 )
    goto LABEL_26;
  v73 = RtlUIntAdd(4u, 4u, puResult);
  v5 = v73;
  v752[0] = v73;
  if ( v73 >= 0 )
    v74 = puResult[0];
  v776 = v74;
  if ( v73 < 0 )
    goto LABEL_26;
  v75 = RtlUIntAdd(uAugend[0], v74, uAugend);
  v5 = v76 | v75;
  v752[0] = v76 | v75;
  if ( (v76 | v75) < 0 )
    goto LABEL_26;
  uAddend[1] = uAugend[0];
  v77 = uAugend[0];
  v78 = GetProcessHeap();
  v79 = HeapAlloc(v78, 8u, v77);
  v11 = 0LL;
  if ( !v79 )
  {
    v5 = -1073741801;
    goto LABEL_25;
  }
  lpMem = v79;
  uAddend[0] = 0;
  v832 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v79, 4uLL, &pullResult);
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_26;
  if ( v80 + 2 > (unsigned int *)((char *)v80 + uAddend[1]) )
  {
LABEL_71:
    v5 = -1073741789;
    goto LABEL_25;
  }
  *v80 = v81;
  *(_DWORD *)pullResult = v832;
  v82 = ++uAddend[0];
  if ( (_DWORD)v12 )
  {
    if ( lpMem == v11 )
    {
      v83 = RtlUIntAdd(v81, v12, puResult);
      v5 = v83;
      v752[0] = v83;
      v84 = v791;
      if ( v83 >= 0 )
        v84 = puResult[0];
      v791 = v84;
      if ( v83 >= 0 )
      {
        v5 = RtlUIntAdd(uAddend[1], v84, &uAddend[1]);
        v752[0] = v5;
        if ( v5 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_90;
        }
      }
    }
    else
    {
      v85 = (unsigned int *)lpMem;
      ullAugend = (unsigned __int64)lpMem;
      if ( v82 )
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4u, *v85, puResult);
          v5 = v86;
          v752[0] = v86;
          if ( v86 >= 0 )
            v88 = puResult[0];
          v791 = v88;
          if ( v86 < 0 )
            break;
          v5 = RtlULongLongAdd(v87, v88, &ullAugend);
          v752[0] = v5;
          if ( v5 < 0 )
            break;
          v85 = (unsigned int *)ullAugend;
          if ( v89 + 1 >= uAddend[0] )
            goto LABEL_85;
        }
      }
      else
      {
LABEL_85:
        v5 = RtlULongLongAdd((unsigned __int64)v85, 4uLL, &pullResult);
        v752[0] = v5;
        if ( v5 < 0 )
          goto LABEL_89;
        if ( (char *)v90 + v12 + 4 > (char *)lpMem + uAddend[1] )
          goto LABEL_71;
        *v90 = v12;
        memcpy_0((void *)pullResult, v10, v12);
        ++uAddend[0];
      }
      v11 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
    v752[0] = -1073741811;
  }
LABEL_89:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_90:
  if ( !v16 )
  {
    v5 = -1073741811;
    v752[0] = -1073741811;
    goto LABEL_108;
  }
  if ( lpMem != v11 )
  {
    v94 = (unsigned int *)lpMem;
    ullAugend = (unsigned __int64)lpMem;
    if ( uAddend[0] > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(4u, *v94, puResult);
        v5 = v95;
        v752[0] = v95;
        if ( v95 >= 0 )
          v98 = puResult[0];
        v792 = v98;
        if ( v95 < 0 )
          break;
        v5 = RtlULongLongAdd(v97, v98, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          goto LABEL_107;
        v94 = (unsigned int *)ullAugend;
        if ( v99 + 1 >= uAddend[0] )
          goto LABEL_104;
      }
      v11 = 0LL;
      v91 = v96;
      goto LABEL_109;
    }
LABEL_104:
    v5 = RtlULongLongAdd((unsigned __int64)v94, 4uLL, &pullResult);
    v752[0] = v5;
    if ( v5 >= 0 )
    {
      if ( (char *)v100 + v16 + 4 > (char *)lpMem + uAddend[1] )
        goto LABEL_71;
      *v100 = v16;
      memcpy_0((void *)pullResult, v15, v16);
      ++uAddend[0];
LABEL_107:
      v11 = 0LL;
    }
LABEL_108:
    v91 = 4LL;
    goto LABEL_109;
  }
  v91 = 4LL;
  v92 = RtlUIntAdd(4u, v16, puResult);
  v5 = v92;
  v752[0] = v92;
  v93 = v792;
  if ( v92 >= 0 )
    v93 = puResult[0];
  v792 = v93;
  if ( v92 >= 0 )
  {
    v5 = RtlUIntAdd(uAddend[1], v93, &uAddend[1]);
    v752[0] = v5;
    if ( v5 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_110;
    }
  }
LABEL_109:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_110:
  v866 = v855;
  if ( lpMem == v11 )
  {
    v101 = RtlUIntAdd(v91, 8u, puResult);
    v5 = v101;
    v752[0] = v101;
    v102 = v796;
    if ( v101 >= 0 )
      v102 = puResult[0];
    v796 = v102;
    if ( v101 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v102, &uAddend[1]);
      v752[0] = v5;
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_129;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)lpMem;
    ullAugend = (unsigned __int64)lpMem;
    if ( uAddend[0] <= (unsigned int)v11 )
    {
LABEL_124:
      v5 = RtlULongLongAdd((unsigned __int64)v103, v91, &pullResult);
      v752[0] = v5;
      if ( v5 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + uAddend[1]) )
          goto LABEL_71;
        *v108 = 8;
        *(_QWORD *)pullResult = v866;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v91, *v103, puResult);
        v5 = v104;
        v752[0] = v104;
        if ( v104 >= 0 )
          v106 = puResult[0];
        v796 = v106;
        if ( v104 < 0 )
          break;
        v5 = RtlULongLongAdd(v105, v106, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          break;
        v103 = (unsigned int *)ullAugend;
        if ( v107 + 1 >= uAddend[0] )
          goto LABEL_124;
      }
      v11 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_129:
  v109 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v102, &ullAugend);
  v11 = 0LL;
  if ( v109 < 0 )
    goto LABEL_24;
  v5 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v752[0] = v5;
  if ( v5 >= 0 )
  {
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( lpMem == v11 )
      {
        v110 = RtlUIntAdd(v91, 2 * ullAugend, puResult);
        v5 = v110;
        v752[0] = v110;
        v111 = v798;
        if ( v110 >= 0 )
          v111 = puResult[0];
        v798 = v111;
        if ( v110 >= 0 )
        {
          v5 = RtlUIntAdd(uAddend[1], v111, &uAddend[1]);
          v752[0] = v5;
          if ( v5 >= 0 )
          {
            ++uAddend[0];
            v5 = v112;
            v752[0] = v112;
          }
        }
      }
      else
      {
        v113 = (unsigned int *)lpMem;
        ullAugend = (unsigned __int64)lpMem;
        v114 = (unsigned int)v11;
        if ( uAddend[0] <= (unsigned int)v11 )
        {
LABEL_144:
          v5 = RtlULongLongAdd((unsigned __int64)v113, v91, &pullResult);
          v752[0] = v5;
          if ( v5 >= 0 )
          {
            if ( (char *)v118 + v119 + 4 <= (char *)lpMem + uAddend[1] )
            {
              *v118 = v119;
              memcpy_0((void *)pullResult, L"WindowsInkWorkspace-Enabled", (unsigned int)v119);
              ++uAddend[0];
            }
            else
            {
              v5 = -1073741789;
              v752[0] = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v115 = RtlUIntAdd(v91, *v113, puResult);
            v5 = v115;
            v752[0] = v115;
            if ( v115 >= 0 )
              v117 = puResult[0];
            v798 = v117;
            if ( v115 < 0 )
              break;
            v5 = RtlULongLongAdd(v116, v117, &ullAugend);
            v752[0] = v5;
            if ( v5 < 0 )
              break;
            ++v114;
            v113 = (unsigned int *)ullAugend;
            if ( v114 >= uAddend[0] )
              goto LABEL_144;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      v752[0] = -1073741811;
    }
    v11 = 0LL;
  }
  if ( v5 < 0 )
  {
LABEL_26:
    v6 = v10;
    goto LABEL_27;
  }
  v833 = v803;
  if ( lpMem == v11 )
  {
    v120 = RtlUIntAdd(v91, v91, puResult);
    v5 = v120;
    v752[0] = v120;
    v121 = v799;
    if ( v120 >= 0 )
      v121 = puResult[0];
    v799 = v121;
    if ( v120 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v121, &uAddend[1]);
      v752[0] = v5;
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_169;
      }
    }
  }
  else
  {
    v122 = (unsigned int *)lpMem;
    ullAugend = (unsigned __int64)lpMem;
    if ( uAddend[0] <= (unsigned int)v11 )
    {
LABEL_163:
      v5 = RtlULongLongAdd((unsigned __int64)v122, v91, &pullResult);
      v752[0] = v5;
      if ( v5 >= 0 )
      {
        if ( v127 + 2 > (_DWORD *)((char *)lpMem + uAddend[1]) )
          goto LABEL_165;
        *v127 = v91;
        *(_DWORD *)pullResult = v833;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v123 = RtlUIntAdd(v91, *v122, puResult);
        v5 = v123;
        v752[0] = v123;
        if ( v123 >= 0 )
          v125 = puResult[0];
        v799 = v125;
        if ( v123 < 0 )
          break;
        v5 = RtlULongLongAdd(v124, v125, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          break;
        v122 = (unsigned int *)ullAugend;
        if ( v126 + 1 >= uAddend[0] )
          goto LABEL_163;
      }
      v11 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_169:
  v794 = v91;
  if ( lpMem != v11 )
  {
    v130 = (unsigned int *)lpMem;
    ullAugend = (unsigned __int64)lpMem;
    if ( uAddend[0] > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v131 = RtlUIntAdd(v91, *v130, puResult);
        v5 = v131;
        v752[0] = v131;
        if ( v131 >= 0 )
          v133 = puResult[0];
        v800 = v133;
        if ( v131 < 0 )
          break;
        v5 = RtlULongLongAdd(v132, v133, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          break;
        v130 = (unsigned int *)ullAugend;
        if ( v134 + 1 >= uAddend[0] )
          goto LABEL_181;
      }
      v11 = 0LL;
      goto LABEL_185;
    }
LABEL_181:
    v5 = RtlULongLongAdd((unsigned __int64)v130, v91, &pullResult);
    v752[0] = v5;
    if ( v5 < 0 )
      goto LABEL_185;
    if ( v135 + 2 <= (_DWORD *)((char *)lpMem + uAddend[1]) )
    {
      *v135 = v91;
      *(_DWORD *)pullResult = v794;
      ++uAddend[0];
      goto LABEL_185;
    }
LABEL_165:
    v5 = -1073741789;
    v752[0] = -1073741789;
    goto LABEL_26;
  }
  v128 = RtlUIntAdd(v91, v91, puResult);
  v5 = v128;
  v752[0] = v128;
  v129 = v800;
  if ( v128 >= 0 )
    v129 = puResult[0];
  v800 = v129;
  if ( v128 >= 0 )
  {
    v5 = RtlUIntAdd(uAddend[1], v129, &uAddend[1]);
    v752[0] = v5;
    if ( v5 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_186;
    }
  }
LABEL_185:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_186:
  v136 = RtlUIntAdd(v91, v91, puResult);
  v5 = v136;
  v752[0] = v136;
  v138 = v780;
  if ( v136 >= 0 )
    v138 = puResult[0];
  v780 = v138;
  if ( v136 < 0 )
    goto LABEL_211;
  uAugend[0] = v138;
  v139 = RtlUIntAdd(v137, 8u, puResult);
  v5 = v139;
  v752[0] = v139;
  v141 = v140;
  if ( v139 >= 0 )
    v141 = puResult[0];
  v780 = v141;
  if ( v139 < 0 )
  {
LABEL_211:
    v11 = 0LL;
LABEL_212:
    v150 = v794;
    goto LABEL_213;
  }
  v5 = RtlUIntAdd(v140, v141, uAugend);
  v752[0] = v5;
  v11 = 0LL;
  if ( v5 < 0 )
    goto LABEL_212;
  v142 = RtlUIntAdd(v91, v91, puResult);
  v5 = v142;
  v752[0] = v142;
  if ( v142 >= 0 )
    v143 = puResult[0];
  v780 = v143;
  if ( v142 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd(uAugend[0], v143, uAugend);
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v144 = RtlUIntAdd(v91, v91, puResult);
  v5 = v144;
  v752[0] = v144;
  if ( v144 >= 0 )
    v145 = puResult[0];
  v780 = v145;
  if ( v144 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd(uAugend[0], v145, uAugend);
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v146 = RtlUIntAdd(v91, v91, puResult);
  v5 = v146;
  v752[0] = v146;
  if ( v146 >= 0 )
    v147 = puResult[0];
  v780 = v147;
  if ( v146 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd(uAugend[0], v147, uAugend);
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_212;
  v148 = RtlUIntAdd(v91, v91, puResult);
  v5 = v148;
  v752[0] = v148;
  if ( v148 >= 0 )
    v149 = puResult[0];
  v780 = v149;
  if ( v148 < 0 )
    goto LABEL_212;
  v5 = RtlUIntAdd(uAugend[0], v149, uAugend);
  v752[0] = v5;
  v150 = v794;
  if ( v5 >= 0 )
    v150 = uAugend[0];
LABEL_213:
  v773[0] = v150;
  if ( v5 < 0 )
    goto LABEL_26;
  v151 = v11;
  psz = (unsigned __int64)v11;
  v152 = (unsigned int)v11;
  v823 = v11;
  v797 = v11;
  v153 = (unsigned int)v11;
  v795 = v11;
  v771 = (unsigned int)v11;
  v154 = v11;
  j = v11;
  v770 = v11;
  v802 = (unsigned int)v11;
  v852 = __rdtsc();
  v781 = 8;
  v155 = RtlUIntAdd(8u, uAddend[1], &v781);
  if ( v155 >= 0 )
  {
    v156 = (v781 + 7) & 0xFFFFFFF8;
    if ( v156 >= v781 )
    {
      v781 = (v781 + 7) & 0xFFFFFFF8;
      v157 = v156;
      v158 = GetProcessHeap();
      v159 = (char *)HeapAlloc(v158, 8u, v157);
      v160 = v159;
      v11 = 0LL;
      if ( v159 )
      {
        ullAugend = (unsigned __int64)v159;
        *(_DWORD *)v159 = uAddend[0];
        v155 = RtlULongLongAdd((unsigned __int64)v159, 4uLL, &ullAugend);
        if ( v155 >= 0 )
        {
          v162 = ullAugend;
          *(_DWORD *)ullAugend = uAddend[1];
          v155 = RtlULongLongAdd(v162, v161, &ullAugend);
          if ( v155 >= 0 )
          {
            *(_QWORD *)&v160[v781 - 8] = v852;
            memcpy_0((void *)ullAugend, lpMem, uAddend[1]);
            v151 = (unsigned __int8 *)v160;
            psz = (unsigned __int64)v160;
            v11 = 0LL;
            v160 = 0LL;
            v152 = v781;
          }
        }
        if ( v160 )
        {
          v163 = GetProcessHeap();
          HeapFree(v163, 0, v160);
          v11 = 0LL;
        }
      }
      else
      {
        v155 = -1073741801;
      }
    }
    else
    {
      v155 = -1073741675;
    }
  }
  v5 = v155 | 0x10000000;
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v868 = (__int64 *)v11;
  v869 = (__int64)v11;
  v870 = v11;
  v871 = (__int64)v11;
  v839 = v11;
  v867 = (SIZE_T)v11;
  v164 = v11;
  ullAugend = (unsigned __int64)v11;
  if ( v151 )
  {
    v166 = v152;
    *(_QWORD *)uAugend = v152;
    if ( v152 && (dwBytes = v152 + 8LL, v167 = DirectUI::HAlloc(dwBytes), *(_QWORD *)v752 = v167, v11 = 0LL, v167) )
    {
      v168 = 0;
      LOBYTE(v756) = 0;
      v169 = 0LL;
      if ( v166 )
      {
        do
          v168 ^= v151[v169++];
        while ( v169 < v166 );
        LOBYTE(v756) = v168;
      }
      *(_QWORD *)puResult = 0xC81ECB17B1B54A58uLL;
      v170 = v151;
      v171 = v167;
      v172 = 0;
      v765 = 0;
      v173 = -1;
      v761 = -1;
      v174 = 0;
      v175 = 0;
      v176 = v166 & 7;
      if ( (v166 & 7) != 0 )
      {
        v177 = 0;
        v178 = 56;
        do
        {
          v179 = *v170;
          if ( v177 >= 4 )
            v174 |= v179 << v178;
          else
            v175 |= v179 << (v178 - 32);
          ++v170;
          ++v177;
          v178 -= 8;
        }
        while ( v177 < (int)v176 );
        v172 = v175 ^ 0xB17A307A;
        v765 = v175 ^ 0xB17A307A;
        v180 = v174 ^ 0x42F6B18D;
        v761 = v174 ^ 0x42F6B18D;
        v181 = 0;
        if ( (v166 & 7) != 0 )
        {
          do
          {
            if ( v181 >= 4 )
            {
              v180 = __ROL4__(v180, 8);
              *v171 = v180;
            }
            else
            {
              v172 = __ROL4__(v172, 8);
              *v171 = v172;
            }
            ++v171;
            ++v181;
          }
          while ( v181 < (int)v176 );
          v172 = v765;
          v180 = v761;
        }
        if ( v176 <= 4 )
        {
          v173 = 0;
          v761 = 0;
          if ( v176 < 4 )
          {
            v172 = v172 >> (8 * (4 - v176)) << (8 * (4 - v176));
            v765 = v172;
          }
        }
        else
        {
          v173 = v180 >> (8 * (8 - v176)) << (8 * (8 - v176));
          v761 = v173;
        }
      }
      v182 = v166 >> 3;
      if ( v166 >> 3 )
      {
        v183 = v171 + 7;
        v184 = v170 + 2;
        v185 = LOWORD(puResult[1]);
        v186 = HIWORD(puResult[1]);
        do
        {
          v187 = v184[1] | ((*v184 | ((*(v184 - 1) | (*(v184 - 2) << 8)) << 8)) << 8);
          v188 = v184[5] | ((v184[4] | ((v184[3] | (v184[2] << 8)) << 8)) << 8);
          v189 = v188 ^ v173;
          v184 += 8;
          v190 = puResult[1] ^ v172 ^ v187 ^ (v189 - 19032);
          v191 = (__ROR4__(v172 ^ v187 ^ (v189 - 19032), 15) * HIWORD(puResult[0]) + __ROR4__(v190, 7)) ^ v189;
          v192 = (__ROR4__(v191 - 1313519016, 9) * v185 - __ROR4__(v191, 10)) ^ v190;
          v193 = (__ROL4__(v192 ^ v185, 4) * v186 + __ROL4__(v192, 5)) ^ v191;
          v194 = (puResult[1] - (v193 ^ 0xB1B54A58)) ^ v192;
          v195 = (HIWORD(puResult[0]) * (v194 - 19032) - (v194 >> 6)) ^ v193;
          v196 = (19032 * (v185 ^ __ROR4__(v195, 15))) ^ v194;
          v197 = (v185 * (v186 + __ROR4__(~v196, 3))) ^ v195;
          v198 = (v197 - puResult[1] - 19032) ^ v196;
          v199 = (HIWORD(puResult[0]) * (v198 ^ v186)) ^ __ROR4__(v198, 10) ^ v197;
          v200 = (__ROL4__(v199 ^ 0x4A58, 6) * v185) ^ __ROR4__(v199, 3) ^ v198;
          v201 = (19032 * (__ROR4__(v200, 15) - v186)) ^ v199;
          v202 = (19032 * __ROL4__(v201 - v185, 3)) ^ (v201 >> 15) ^ (v201 >> 1) ^ (19032 * (v201 ^ v186)) ^ v200;
          v203 = (HIWORD(puResult[0]) * (v202 - v185) - (v202 >> 13)) ^ v201;
          v204 = (__ROR4__(-1313519016 - v203, 9) * v185) ^ __ROR4__(v203, 11) ^ v202;
          v205 = (v204 - v186 + 1313519016) ^ v203;
          v206 = (19032 * (v205 ^ HIWORD(puResult[0])) - __ROR4__(v205, 7)) ^ v204;
          v207 = (__ROL4__(v206 ^ v186, 4) * HIWORD(puResult[0]) - __ROR4__(v206, 16)) ^ v205;
          v208 = (__ROR4__(-1313519016 - v207, 10) * v185 + __ROR4__(v207, 4)) ^ v206;
          v209 = (__ROR4__(v208 + 1313519016, 4) * v186) ^ __ROR4__(v208, 9) ^ v207;
          v210 = (19032 * __ROL4__(puResult[1] ^ v209, 8) - __ROL4__(v209, 2)) ^ v208;
          v211 = (__ROR4__(puResult[1] - v210, 11) * HIWORD(puResult[0]) - __ROR4__(v210, 12)) ^ v209;
          v212 = (v211 >> 8) ^ (v185 * (v211 ^ HIWORD(puResult[0]))) ^ v210;
          v765 = v175 ^ v212;
          v761 = puResult[1] ^ v212 ^ v174 ^ v211 ^ 0xB1B54A58;
          *(v183 - 4) = v175 ^ v212;
          v765 = __ROR4__(v765, 8);
          *v183 = v761;
          v761 = __ROR4__(v761, 8);
          *(v183 - 5) = v765;
          v765 = __ROR4__(v765, 8);
          *(v183 - 1) = v761;
          v761 = __ROR4__(v761, 8);
          *(v183 - 6) = v765;
          v765 = __ROR4__(v765, 8);
          *(v183 - 2) = v761;
          v761 = __ROR4__(v761, 8);
          *(v183 - 7) = v765;
          *(v183 - 3) = v761;
          v172 = __ROR4__(v765, 8);
          v765 = v172;
          v173 = __ROR4__(v761, 8);
          v761 = v173;
          v175 = v187;
          v174 = v188;
          v183 += 8;
          --v182;
        }
        while ( v182 );
        v168 = v756;
        v164 = (_QWORD *)ullAugend;
        v166 = *(_QWORD *)uAugend;
        v167 = *(_BYTE **)v752;
      }
      *(_QWORD *)&v167[v166] = v168;
      v839 = v167;
      v213 = dwBytes;
      v867 = dwBytes;
      v868 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v869 = 8LL;
      v870 = (unsigned __int8 *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v871 = 160LL;
      v214 = GetProcessHeap();
      v215 = HeapAlloc(v214, 8u, 0x30uLL);
      v216 = v215;
      v11 = 0LL;
      if ( v215 )
      {
        *v215 = v213;
        v217 = GetProcessHeap();
        v218 = HeapAlloc(v217, 8u, v213);
        v11 = 0LL;
        if ( !v218 )
          goto LABEL_255;
        *((_QWORD *)v216 + 1) = v218;
        memcpy_0(v218, v167, v213);
        v216[4] = 160;
        v219 = GetProcessHeap();
        v220 = HeapAlloc(v219, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v220 )
          goto LABEL_255;
        *((_QWORD *)v216 + 3) = v220;
        *v220 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v220[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
        v220[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
        v220[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
        v220[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
        v220[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
        v220[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
        v220[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
        v220[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
        v220[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
        v216[8] = 8;
        v221 = GetProcessHeap();
        v222 = HeapAlloc(v221, 8u, 8uLL);
        v11 = 0LL;
        if ( v222 )
        {
          *((_QWORD *)v216 + 5) = v222;
          v165 = 0;
          *v222 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v164 = v216;
          v216 = 0LL;
        }
        else
        {
LABEL_255:
          v165 = -1073741801;
        }
        if ( v216 )
        {
          v223 = (void *)*((_QWORD *)v216 + 1);
          if ( v223 )
          {
            v224 = GetProcessHeap();
            HeapFree(v224, 0, v223);
            *((_QWORD *)v216 + 1) = 0LL;
          }
          v225 = (void *)*((_QWORD *)v216 + 3);
          if ( v225 )
          {
            v226 = GetProcessHeap();
            HeapFree(v226, 0, v225);
            *((_QWORD *)v216 + 3) = 0LL;
          }
          v227 = (void *)*((_QWORD *)v216 + 5);
          if ( v227 )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, v227);
            *((_QWORD *)v216 + 5) = 0LL;
          }
          v229 = GetProcessHeap();
          HeapFree(v229, 0, v216);
          v11 = 0LL;
        }
      }
      else
      {
        v165 = -1073741801;
      }
      v154 = j;
      v153 = (unsigned int)j;
      if ( v165 >= 0 )
      {
        v823 = v164;
        v164 = 0LL;
      }
    }
    else
    {
      v165 = -1073741823;
    }
    v230 = v839;
    if ( v839 )
    {
      v231 = GetProcessHeap();
      HeapFree(v231, 0, v230);
      v11 = 0LL;
      v839 = 0LL;
    }
    if ( v164 )
    {
      v232 = (void *)v164[1];
      if ( v232 )
      {
        v233 = GetProcessHeap();
        HeapFree(v233, 0, v232);
        v164[1] = 0LL;
      }
      v234 = (void *)v164[3];
      if ( v234 )
      {
        v235 = GetProcessHeap();
        HeapFree(v235, 0, v234);
        v164[3] = 0LL;
      }
      v236 = (void *)v164[5];
      if ( v236 )
      {
        v237 = GetProcessHeap();
        HeapFree(v237, 0, v236);
        v164[5] = 0LL;
      }
      v238 = GetProcessHeap();
      HeapFree(v238, 0, v164);
      v11 = 0LL;
    }
  }
  else
  {
    v165 = -1073741811;
  }
  v5 = v165 | 0x10000000;
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v239 = (const void **)v823;
  uAugend[0] = 4;
  v240 = RtlUIntAdd(4u, *(_DWORD *)v823, uAugend);
  if ( v240 < 0
    || (v240 = RtlUIntAdd(uAugend[0], 4u, uAugend), v240 < 0)
    || (v240 = RtlUIntAdd(uAugend[0], *((_DWORD *)v239 + 4), uAugend), v240 < 0)
    || (v240 = RtlUIntAdd(uAugend[0], 4u, uAugend), v240 < 0) )
  {
    v241 = v801;
  }
  else
  {
    v240 = RtlUIntAdd(uAugend[0], *((_DWORD *)v239 + 8), uAugend);
    v241 = v801;
    if ( v240 >= 0 )
      v241 = uAugend[0];
    v801 = v241;
  }
  if ( v240 >= 0 )
  {
    v242 = v241;
    v243 = GetProcessHeap();
    v244 = HeapAlloc(v243, 8u, v242);
    v245 = v244;
    v11 = 0LL;
    if ( v244 )
    {
      *(_QWORD *)puResult = v244;
      *v244 = *(_DWORD *)v239;
      v240 = RtlULongLongAdd((unsigned __int64)v244, 4uLL, (unsigned __int64 *)puResult);
      if ( v240 >= 0 )
      {
        memcpy_0(*(void **)puResult, v239[1], *(unsigned int *)v239);
        v240 = RtlULongLongAdd(*(unsigned __int64 *)puResult, *(unsigned int *)v239, (unsigned __int64 *)puResult);
        v11 = 0LL;
        if ( v240 >= 0 )
        {
          v246 = *(void **)puResult;
          **(_DWORD **)puResult = *((_DWORD *)v239 + 4);
          v240 = RtlULongLongAdd((unsigned __int64)v246, 4uLL, (unsigned __int64 *)puResult);
          if ( v240 >= 0 )
          {
            memcpy_0(*(void **)puResult, v239[3], *((unsigned int *)v239 + 4));
            v240 = RtlULongLongAdd(
                     *(unsigned __int64 *)puResult,
                     *((unsigned int *)v239 + 4),
                     (unsigned __int64 *)puResult);
            v11 = 0LL;
            if ( v240 >= 0 )
            {
              v247 = *(void **)puResult;
              **(_DWORD **)puResult = *((_DWORD *)v239 + 8);
              v240 = RtlULongLongAdd((unsigned __int64)v247, 4uLL, (unsigned __int64 *)puResult);
              if ( v240 >= 0 )
              {
                memcpy_0(*(void **)puResult, v239[5], *((unsigned int *)v239 + 8));
                v240 = RtlULongLongAdd(
                         *(unsigned __int64 *)puResult,
                         *((unsigned int *)v239 + 8),
                         (unsigned __int64 *)puResult);
                v11 = 0LL;
                if ( v240 >= 0 )
                {
                  v797 = v245;
                  v245 = 0LL;
                  v153 = v801;
                }
              }
            }
          }
        }
      }
      if ( v245 )
      {
        v248 = GetProcessHeap();
        HeapFree(v248, 0, v245);
        v11 = 0LL;
      }
    }
    else
    {
      v240 = -1073741801;
    }
  }
  v5 = v240 | 0x10000000;
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v872 = (unsigned __int64)v11;
  v834 = (int)v11;
  v873 = (unsigned __int64)v11;
  v249 = (unsigned int)v11;
  v835 = (unsigned int)v11;
  v790 = 8;
  v250 = RtlUIntAdd(8u, v773[0], &v790);
  v5 = v250 | 0x10000000;
  v752[0] = v250 | 0x10000000;
  if ( v250 >= 0 )
  {
    v252 = (v790 + 7) & 0xFFFFFFF8;
    if ( v252 >= v790 )
    {
      LODWORD(experienceManager.ptr_) = (v790 + 7) & 0xFFFFFFF8;
      v5 = RtlUIntAdd(v252, v251, (unsigned int *)&experienceManager);
      v752[0] = v5;
      ptr = v820;
      if ( v5 >= 0 )
        ptr = (int)experienceManager.ptr_;
      v820 = ptr;
    }
    else
    {
      v5 = -1073741675;
      v752[0] = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_500;
    if ( lpMem == v11 || uAddend[0] <= 1 )
      goto LABEL_310;
    v254 = (unsigned int *)lpMem;
    ullAugend = (unsigned __int64)lpMem;
    do
    {
      v255 = *v254;
      v5 = RtlULongLongAdd((unsigned __int64)v254, 4uLL, &ullAugend);
      v752[0] = v5;
      if ( v5 < 0 )
        goto LABEL_320;
      v5 = RtlULongLongAdd(ullAugend, v255, &ullAugend);
      v752[0] = v5;
      if ( v5 < 0 )
        goto LABEL_320;
      v254 = (unsigned int *)ullAugend;
    }
    while ( v256 == -1 );
    v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
    {
LABEL_320:
      v11 = 0LL;
      goto LABEL_321;
    }
    v834 = v257;
    v258 = ullAugend;
    v259 = v257 == 0;
    v11 = 0LL;
    if ( v259 )
      v258 = 0LL;
    v872 = v258;
LABEL_321:
    if ( v5 < 0 )
      goto LABEL_500;
    if ( uAddend[0] <= 2 )
    {
LABEL_310:
      v5 = -1073741811;
      v752[0] = -1073741811;
    }
    else
    {
      v260 = (unsigned int *)lpMem;
      ullAugend = (unsigned __int64)lpMem;
      do
      {
        v261 = *v260;
        v5 = RtlULongLongAdd((unsigned __int64)v260, 4uLL, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          goto LABEL_331;
        v5 = RtlULongLongAdd(ullAugend, v261, &ullAugend);
        v752[0] = v5;
        if ( v5 < 0 )
          goto LABEL_331;
        v260 = (unsigned int *)ullAugend;
      }
      while ( (unsigned int)(v263 + 1) < 2 );
      v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
      v752[0] = v5;
      if ( v5 < 0 )
      {
LABEL_331:
        v11 = 0LL;
        goto LABEL_332;
      }
      v249 = v264;
      v835 = v264;
      v265 = ullAugend;
      v259 = v264 == 0;
      v11 = 0LL;
      if ( v259 )
        v265 = 0LL;
      v873 = v265;
LABEL_332:
      if ( v5 < 0 )
        goto LABEL_500;
      uAugend[0] = 4;
      v5 = RtlUIntAdd(4u, v262, uAugend);
      v752[0] = v5;
      if ( v5 < 0
        || (v5 = RtlUIntAdd(uAugend[0], 4u, uAugend), v752[0] = v5, v5 < 0)
        || (v5 = RtlUIntAdd(uAugend[0], v266, uAugend), v752[0] = v5, v5 < 0)
        || (v5 = RtlUIntAdd(uAugend[0], 4u, uAugend), v752[0] = v5, v5 < 0) )
      {
        v267 = v807;
      }
      else
      {
        v5 = RtlUIntAdd(uAugend[0], v249, uAugend);
        v752[0] = v5;
        v267 = v807;
        if ( v5 >= 0 )
          v267 = uAugend[0];
        v807 = v267;
      }
      if ( v5 < 0 )
        goto LABEL_500;
      if ( v267 > 0x400000 )
      {
        v5 = -2147418113;
LABEL_499:
        v752[0] = v5;
        goto LABEL_500;
      }
      v771 = v267;
    }
  }
  if ( v5 < 0 )
    goto LABEL_500;
  v268 = v771;
  v269 = GetProcessHeap();
  v270 = (unsigned int *)HeapAlloc(v269, 8u, v268);
  v11 = 0LL;
  if ( v270 )
  {
    v271 = v270;
    v795 = v270;
    v5 = 0x10000000;
  }
  else
  {
    v5 = -805306345;
    v271 = (unsigned int *)v795;
  }
  v752[0] = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  if ( !v797 || !v271 )
  {
    v5 = -2147024809;
    goto LABEL_499;
  }
  v896[0] = v797;
  v897 = v153;
  v896[1] = v271;
  v898 = v771;
  v899 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v275 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v896);
      v5 = v275 | 0x10000000;
      v273 = v771;
      if ( v275 >= 0 )
        v273 = v898;
      v771 = v273;
      goto LABEL_362;
    }
  }
  LastError = GetLastError();
  v752[0] = LastError;
  v5 = LastError;
  if ( LastError > 0 )
  {
    v5 = (unsigned __int16)LastError | 0x80070000;
    v752[0] = v5;
  }
  v273 = v771;
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
LABEL_362:
    v752[0] = v5;
  }
  v11 = 0LL;
  if ( v5 != -805306333 )
  {
    if ( v5 < 0 )
      goto LABEL_500;
    ullAugend = 0LL;
    v752[0] = 0;
    *(_QWORD *)puResult = v271;
    if ( v273 < 4 )
      goto LABEL_367;
    v277 = *v271;
    v276 = RtlULongLongAdd((unsigned __int64)v271, 4uLL, (unsigned __int64 *)puResult);
    if ( v276 < 0 || (v276 = RtlUIntAdd(0, 4u, v752), v276 < 0) )
    {
LABEL_422:
      v5 = v276 | 0x10000000;
      v752[0] = v5;
      if ( v5 < 0 )
        goto LABEL_500;
      v314 = (unsigned int *)v11;
      v806 = (unsigned __int64)v11;
      v853 = (SIZE_T)v11;
      if ( !v154
        || (v315 = (unsigned __int8 *)v154[1], (*(_QWORD *)uAugend = v315) == 0LL)
        || *(_DWORD *)v154 == (_DWORD)v11 )
      {
        v5 = -805306355;
        goto LABEL_499;
      }
      v316 = *(unsigned int *)v154;
      v773[0] = (unsigned int)v11;
      if ( !v316 )
        goto LABEL_461;
      v317 = v316 - 8;
      dwBytes = v317;
      v318 = DirectUI::HAlloc(v317);
      ullAugend = (unsigned __int64)v318;
      v11 = 0LL;
      if ( !v318 )
      {
        v314 = (unsigned int *)v806;
        goto LABEL_461;
      }
      v319 = 0;
      LOBYTE(v756) = 0;
      v910 = 0x7F1137FAB69605ELL;
      v320 = v315;
      v321 = v318;
      v322 = v317 & 7;
      if ( (v317 & 7) != 0 )
      {
        v763 = 0;
        v759 = -1;
        v323 = 0;
        v324 = 0;
        v325 = 0;
        v326 = 56;
        do
        {
          v327 = *v320;
          if ( v325 >= 4 )
            v323 |= v327 << v326;
          else
            v324 |= v327 << (v326 - 32);
          ++v320;
          ++v325;
          v326 -= 8;
        }
        while ( v325 < (int)v322 );
        v328 = v324 ^ 0x92F65A5;
        v763 = v324 ^ 0x92F65A5;
        v329 = v323 ^ 0x699A899C;
        v759 = v323 ^ 0x699A899C;
        v330 = 0;
        if ( (v317 & 7) != 0 )
        {
          do
          {
            if ( v330 >= 4 )
            {
              v329 = __ROL4__(v329, 8);
              *v321 = v329;
            }
            else
            {
              v328 = __ROL4__(v328, 8);
              *v321 = v328;
            }
            ++v321;
            ++v330;
          }
          while ( v330 < (int)v322 );
          v328 = v763;
          v329 = v759;
        }
        if ( v322 > 4 )
        {
          v331 = v329 >> (8 * (8 - v322)) << (8 * (8 - v322));
          v759 = v331;
          goto LABEL_447;
        }
        v331 = 0;
        v759 = 0;
        if ( v322 >= 4 )
        {
LABEL_447:
          v332 = v317 >> 3;
          if ( v317 >> 3 )
          {
            v333 = HIDWORD(v910);
            v334 = WORD2(v910);
            puResult[0] = WORD1(v910);
            v335 = v321 + 7;
            v336 = v320 + 2;
            do
            {
              v337 = v336[1] | ((*v336 | ((*(v336 - 1) | (*(v336 - 2) << 8)) << 8)) << 8);
              v338 = v336[5] | ((v336[4] | ((v336[3] | (v336[2] << 8)) << 8)) << 8);
              v339 = v337 ^ v328;
              v336 += 8;
              v340 = v333 ^ v339 ^ v331 ^ v338 ^ 0xAB69605E;
              v341 = (v334 * __ROL4__(v340 + 1419157410, 5) + __ROL4__(v340, 10)) ^ v339;
              v342 = (WORD1(v910) * __ROR4__(v333 + v341, 9) - __ROL4__(v341, 2)) ^ v340;
              v343 = (24670 * (v342 - v334) - (v342 >> 13)) ^ v341;
              v344 = (HIWORD(v910) * __ROL4__(WORD1(v910) ^ v343, 6) - __ROL4__(v343, 2)) ^ v342;
              v345 = (v333 - (v344 ^ 0xAB69605E)) ^ v343;
              v346 = (puResult[0] * (v334 ^ v345)) ^ __ROR4__(v345, 6) ^ v344;
              v347 = (24670 * __ROR4__(v346 + v333, 15) + __ROL4__(v346, 2)) ^ v345;
              v348 = (HIWORD(v910) * __ROR4__(v347 + 1419157410, 14) - __ROL4__(v347, 8)) ^ v346;
              v349 = (v334 * __ROR4__(v348 ^ 0xAB69605E, 12)) ^ __ROR4__(v348, 10) ^ v347;
              v350 = (v349 >> 10) ^ (WORD1(v910) * (HIWORD(v910) ^ v349)) ^ v348;
              v351 = (HIWORD(v910) * (__ROR4__(~v350, 5) + 24670)) ^ v349;
              v352 = v350 ^ (v351 - HIWORD(v910)) ^ 0xAB69605E;
              v353 = ((v352 >> 2) + v334 * __ROL4__(HIWORD(v910) ^ v352, 2)) ^ v351;
              v354 = (WORD1(v910) * __ROR4__(v353 - v333, 6) + __ROL4__(v353, 7)) ^ v352;
              v355 = (24670 * (v334 ^ v354) + __ROR4__(v354, 9)) ^ v353;
              v356 = (HIWORD(v910) * __ROL4__(WORD1(v910) ^ v355, 5) + __ROL4__(v355, 7)) ^ v354;
              v357 = v333 ^ v356 ^ v355 ^ 0xAB69605E;
              v358 = (v334 * (__ROR4__(v357, 3) - WORD1(v910))) ^ v356;
              v359 = (24670 * __ROR4__(v358 - v333, 1) - __ROR4__(v358, 6)) ^ v357;
              v360 = (HIWORD(v910) * __ROL4__(v359 - 1419157410, 3) + __ROL4__(v359, 14)) ^ v358;
              v361 = (v334 * __ROL4__(v360 - 1419157410, 15) - __ROR4__(v360, 14)) ^ v359;
              v362 = (v361 >> 3) ^ (WORD1(v910) * (v361 ^ 0x605E)) ^ v360;
              v363 = v324 ^ (24670 * __ROL4__(v333 ^ v362, 4)) ^ __ROL4__(v362, 2);
              v763 = v363 ^ v361;
              v759 = v323 ^ v362;
              *(v335 - 4) = v363 ^ v361;
              v763 = __ROR4__(v763, 8);
              *v335 = v759;
              v759 = __ROR4__(v759, 8);
              *(v335 - 5) = v763;
              v763 = __ROR4__(v763, 8);
              *(v335 - 1) = v759;
              v759 = __ROR4__(v759, 8);
              *(v335 - 6) = v763;
              v763 = __ROR4__(v763, 8);
              *(v335 - 2) = v759;
              v759 = __ROR4__(v759, 8);
              *(v335 - 7) = v763;
              *(v335 - 3) = v759;
              v328 = __ROR4__(v763, 8);
              v763 = v328;
              v331 = __ROR4__(v759, 8);
              v759 = v331;
              v324 = v337;
              v323 = v338;
              v335 += 8;
              --v332;
            }
            while ( v332 );
            v319 = v756;
            v317 = dwBytes;
            v318 = (_BYTE *)ullAugend;
            v154 = j;
          }
          v11 = 0LL;
          for ( i = 0LL; i < v317; ++i )
            v319 ^= v318[i];
          if ( v319 == *(_QWORD *)(v317 + *(_QWORD *)uAugend) )
          {
            v314 = (unsigned int *)v318;
            v806 = (unsigned __int64)v318;
            v318 = 0LL;
            v853 = v317;
            v365 = v773[0];
          }
          else
          {
            v365 = -1073425151;
            v314 = (unsigned int *)v806;
          }
          if ( v318 )
          {
            DirectUI::HFree(v318);
            v314 = (unsigned int *)v806;
            v11 = 0LL;
          }
          if ( v365 >= 0 )
          {
            v366 = v314;
            v770 = v314;
            v314 = 0LL;
            v806 = 0LL;
            v367 = v853;
            v802 = v853;
            v5 = 0x10000000;
            goto LABEL_462;
          }
LABEL_461:
          v5 = -805306367;
          v367 = v802;
          v366 = (unsigned int *)v770;
LABEL_462:
          v752[0] = v5;
          if ( v314 )
          {
            v368 = GetProcessHeap();
            HeapFree(v368, 0, v314);
            v11 = 0LL;
            v806 = 0LL;
            v367 = v802;
          }
          if ( v5 < 0 )
            goto LABEL_500;
          uAugend[0] = (unsigned int)v11;
          ullAugend = (unsigned __int64)v366;
          if ( v367 >= 4 )
          {
            v773[0] = *v366;
            v369 = RtlULongLongAdd((unsigned __int64)v366, 4uLL, &ullAugend);
            if ( v369 < 0 )
              goto LABEL_498;
            v369 = RtlUIntAdd(0, v370, uAugend);
            if ( v369 < 0 )
              goto LABEL_498;
            if ( v371 - uAugend[0] >= v372 )
            {
              v373 = *(unsigned int *)ullAugend;
              v369 = RtlULongLongAdd(ullAugend, v372, &ullAugend);
              if ( v369 < 0 )
                goto LABEL_498;
              v369 = RtlUIntAdd(uAugend[0], v374, uAugend);
              if ( v369 < 0 )
                goto LABEL_498;
              if ( v375 - uAugend[0] >= (unsigned int)v373 )
              {
                v369 = RtlUIntAdd(uAugend[0], v373, uAugend);
                if ( v369 < 0 )
                  goto LABEL_498;
                v378 = (const void *)ullAugend;
                if ( (unsigned __int64)v366 + v376 >= v373 + ullAugend
                  && (unsigned __int64)v366 + v376 - v373 - ullAugend < 8 )
                {
                  v379 = v377;
                  v369 = (int)v377;
                  v380 = (unsigned int)v377;
                  if ( !ullAugend )
                    goto LABEL_487;
                  v369 = RtlULongLongAdd(ullAugend, (unsigned int)v373, &dwBytes);
                  if ( v369 < 0 )
                    goto LABEL_495;
                  v382 = dwBytes;
                  if ( (unsigned __int64)v378 < dwBytes )
                  {
                    do
                    {
                      v369 = RtlULongLongAdd(v381, 4uLL, &dwBytes);
                      if ( v369 < 0 )
                        goto LABEL_495;
                      if ( dwBytes > v384 )
                        goto LABEL_490;
                      v385 = RtlUIntAdd(4u, *v383, puResult);
                      v369 = v385;
                      if ( v385 >= 0 )
                        v387 = puResult[0];
                      v836 = v387;
                      if ( v385 < 0 )
                        goto LABEL_498;
                      v369 = RtlULongLongAdd(v386, v387, &ullAugend);
                      if ( v369 < 0 )
                        goto LABEL_498;
                      v381 = ullAugend;
                      if ( ullAugend > v382 )
                        goto LABEL_490;
                      ++v380;
                    }
                    while ( ullAugend < v382 );
                  }
                  if ( v381 == v382 )
                  {
LABEL_487:
                    if ( (_DWORD)v373 )
                    {
                      v388 = GetProcessHeap();
                      v379 = HeapAlloc(v388, 8u, v373);
                      if ( !v379 )
                      {
                        v369 = -1073741801;
                        goto LABEL_495;
                      }
                      v369 = 0;
                    }
                    if ( v378 )
                      memcpy_0(v379, v378, v373);
                    v785 = v379;
                    v784 = __PAIR64__(v373, v380);
LABEL_495:
                    if ( v369 < 0 || v773[0] == (_DWORD)v784 )
                      goto LABEL_498;
                    goto LABEL_497;
                  }
LABEL_490:
                  v369 = -1073741811;
LABEL_498:
                  v5 = v369 | 0x10000000;
                  v11 = 0LL;
                  goto LABEL_499;
                }
              }
            }
          }
LABEL_497:
          v369 = -1073741762;
          goto LABEL_498;
        }
        v328 = v328 >> (8 * (4 - v322)) << (8 * (4 - v322));
      }
      else
      {
        v328 = 0;
        v324 = 0;
        v323 = -1;
        v331 = 0;
        v759 = 0;
      }
      v763 = v328;
      goto LABEL_447;
    }
    if ( v278 - v752[0] < (unsigned int)v277 )
      goto LABEL_367;
    dwBytes = *(_QWORD *)puResult;
    v276 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v277, (unsigned __int64 *)puResult);
    if ( v276 < 0 )
      goto LABEL_422;
    v276 = RtlUIntAdd(v752[0], v277, v752);
    if ( v276 < 0 )
      goto LABEL_422;
    if ( v279 - v752[0] < 4 )
      goto LABEL_367;
    v280 = (unsigned int)**(_DWORD **)puResult;
    v276 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v276 < 0 )
      goto LABEL_422;
    v276 = RtlUIntAdd(v752[0], 4u, v752);
    if ( v276 < 0 )
      goto LABEL_422;
    if ( v281 - v752[0] < (unsigned int)v280 )
      goto LABEL_367;
    v282 = *(const void **)puResult;
    v276 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v280, (unsigned __int64 *)puResult);
    if ( v276 < 0 )
      goto LABEL_422;
    v276 = RtlUIntAdd(v752[0], v280, v752);
    if ( v276 < 0 )
      goto LABEL_422;
    if ( v283 - v752[0] < 4 )
      goto LABEL_367;
    v284 = (unsigned int)**(_DWORD **)puResult;
    v276 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v276 < 0 )
      goto LABEL_422;
    v276 = RtlUIntAdd(v752[0], v285, v752);
    if ( v276 < 0 )
      goto LABEL_422;
    if ( v286 - v752[0] < (unsigned int)v284 )
      goto LABEL_367;
    v276 = RtlUIntAdd(v752[0], v284, v752);
    if ( v276 < 0 )
      goto LABEL_422;
    if ( v287 != v752[0] || (unsigned int)(v277 + v284 + v280) + 12LL != v287 )
    {
LABEL_367:
      v276 = -1073741762;
      goto LABEL_422;
    }
    v288 = GetProcessHeap();
    v289 = HeapAlloc(v288, 8u, 0x30uLL);
    v290 = (unsigned __int64)v289;
    v11 = 0LL;
    if ( !v289 )
    {
      v276 = -1073741801;
LABEL_410:
      v306 = 0LL;
      if ( v276 < 0 )
        v306 = (_QWORD *)ullAugend;
      v154 = (_QWORD *)ullAugend;
      if ( v276 < 0 )
        v154 = 0LL;
      j = v154;
      if ( v306 )
      {
        v307 = (void *)v306[1];
        if ( v307 )
        {
          v308 = GetProcessHeap();
          HeapFree(v308, 0, v307);
          v306[1] = 0LL;
        }
        v309 = (void *)v306[3];
        if ( v309 )
        {
          v310 = GetProcessHeap();
          HeapFree(v310, 0, v309);
          v306[3] = 0LL;
        }
        v311 = (void *)v306[5];
        if ( v311 )
        {
          v312 = GetProcessHeap();
          HeapFree(v312, 0, v311);
          v306[5] = 0LL;
        }
        v313 = GetProcessHeap();
        HeapFree(v313, 0, v306);
        j = v154;
        v11 = 0LL;
      }
      goto LABEL_422;
    }
    v291 = (const void *)dwBytes;
    if ( dwBytes )
    {
      *(_DWORD *)v289 = v277;
      v292 = GetProcessHeap();
      v293 = HeapAlloc(v292, 8u, v277);
      v11 = 0LL;
      if ( !v293 )
      {
LABEL_390:
        v276 = -1073741801;
        goto LABEL_402;
      }
      *(_QWORD *)(v290 + 8) = v293;
      memcpy_0(v293, v291, v277);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)v289 = 0;
      v289[1] = 0LL;
    }
    if ( v282 )
    {
      *(_DWORD *)(v290 + 16) = v280;
      v294 = GetProcessHeap();
      v295 = HeapAlloc(v294, 8u, v280);
      v11 = 0LL;
      if ( !v295 )
        goto LABEL_390;
      *(_QWORD *)(v290 + 24) = v295;
      memcpy_0(v295, v282, v280);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)(v290 + 16) = 0;
      *(_QWORD *)(v290 + 24) = 0LL;
    }
    v296 = *(const void **)puResult;
    if ( *(_QWORD *)puResult )
    {
      *(_DWORD *)(v290 + 32) = v284;
      v297 = GetProcessHeap();
      v298 = HeapAlloc(v297, 8u, v284);
      v11 = 0LL;
      if ( !v298 )
        goto LABEL_390;
      *(_QWORD *)(v290 + 40) = v298;
      memcpy_0(v298, v296, v284);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)(v290 + 32) = 0;
      *(_QWORD *)(v290 + 40) = 0LL;
    }
    ullAugend = v290;
    v290 = 0LL;
    v276 = 0;
LABEL_402:
    if ( v290 )
    {
      v299 = *(void **)(v290 + 8);
      if ( v299 )
      {
        v300 = GetProcessHeap();
        HeapFree(v300, 0, v299);
        *(_QWORD *)(v290 + 8) = 0LL;
      }
      v301 = *(void **)(v290 + 24);
      if ( v301 )
      {
        v302 = GetProcessHeap();
        HeapFree(v302, 0, v301);
        *(_QWORD *)(v290 + 24) = 0LL;
      }
      v303 = *(void **)(v290 + 40);
      if ( v303 )
      {
        v304 = GetProcessHeap();
        HeapFree(v304, 0, v303);
        *(_QWORD *)(v290 + 40) = 0LL;
      }
      v305 = GetProcessHeap();
      HeapFree(v305, 0, (LPVOID)v290);
      v11 = 0LL;
    }
    goto LABEL_410;
  }
  v5 = -2147024774;
  v752[0] = -2147024774;
LABEL_500:
  v389 = (void *)psz;
  if ( psz )
  {
    v390 = GetProcessHeap();
    HeapFree(v390, 0, v389);
    v11 = 0LL;
  }
  v391 = v823;
  if ( v823 )
  {
    v392 = (void *)*((_QWORD *)v823 + 1);
    if ( v392 )
    {
      v393 = GetProcessHeap();
      HeapFree(v393, 0, v392);
      v391[1] = 0LL;
    }
    v394 = (void *)v391[3];
    if ( v394 )
    {
      v395 = GetProcessHeap();
      HeapFree(v395, 0, v394);
      v391[3] = 0LL;
    }
    v396 = (void *)v391[5];
    if ( v396 )
    {
      v397 = GetProcessHeap();
      HeapFree(v397, 0, v396);
      v391[5] = 0LL;
    }
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v391);
    v11 = 0LL;
    v823 = 0LL;
  }
  v399 = v797;
  if ( v797 )
  {
    v400 = GetProcessHeap();
    HeapFree(v400, 0, v399);
    v11 = 0LL;
  }
  v401 = v795;
  if ( v795 )
  {
    v402 = GetProcessHeap();
    HeapFree(v402, 0, v401);
    v11 = 0LL;
  }
  if ( v154 )
  {
    v403 = (void *)v154[1];
    if ( v403 )
    {
      v404 = GetProcessHeap();
      HeapFree(v404, 0, v403);
      v154[1] = 0LL;
    }
    v405 = (void *)v154[3];
    if ( v405 )
    {
      v406 = GetProcessHeap();
      HeapFree(v406, 0, v405);
      v154[3] = 0LL;
    }
    v407 = (void *)v154[5];
    if ( v407 )
    {
      v408 = GetProcessHeap();
      HeapFree(v408, 0, v407);
      v154[5] = 0LL;
    }
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v154);
    v11 = 0LL;
  }
  v410 = v770;
  if ( v770 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v11 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  if ( !(_DWORD)v784 )
  {
LABEL_526:
    v5 = -1073425151;
    goto LABEL_527;
  }
  if ( v785 == v11 || (unsigned int)v784 <= (unsigned int)v11 )
  {
    v5 = -1073741811;
    v752[0] = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)v785;
    v5 = RtlULongLongAdd((unsigned __int64)v785, 4uLL, &psz);
    v752[0] = v5;
    if ( v5 < 0 )
    {
      v412 = v837;
      v413 = v875;
    }
    else
    {
      v837 = v412;
      v413 = (int *)psz;
      if ( !v412 )
        v413 = (int *)v11;
      v875 = v413;
    }
    if ( v5 < 0 )
      goto LABEL_528;
    if ( v412 != 4 )
    {
LABEL_539:
      v5 = -1073741789;
      goto LABEL_527;
    }
    v786 = *v413;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  v5 = v786;
  if ( v786 == -805306333 )
    v5 = -2147024774;
  v752[0] = v5;
  v786 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
  {
LABEL_528:
    v6 = v755;
    v7 = v909;
    goto LABEL_27;
  }
  if ( (_DWORD)v784 != 6 )
    goto LABEL_526;
  if ( v785 == v11 )
  {
    v5 = -1073741811;
    v752[0] = -1073741811;
    goto LABEL_562;
  }
  v414 = (unsigned __int64)v785;
  ullAugend = (unsigned __int64)v785;
  do
  {
    v5 = RtlULongLongAdd(v414, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
    {
      v11 = 0LL;
      goto LABEL_558;
    }
    v5 = RtlULongLongAdd(ullAugend, v415, &ullAugend);
    v752[0] = v5;
    v11 = 0LL;
    if ( v5 < 0 )
      goto LABEL_558;
    v414 = ullAugend;
  }
  while ( v416 == -1 );
  v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
  v752[0] = v5;
  if ( v5 < 0 )
  {
LABEL_558:
    v417 = v838;
    v418 = v876;
    goto LABEL_559;
  }
  v838 = v417;
  v418 = (_QWORD *)ullAugend;
  if ( !v417 )
    v418 = v11;
  v876 = v418;
LABEL_559:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v417 != 8 )
    goto LABEL_539;
  v881 = *v418;
LABEL_562:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v785 == v11 )
  {
    v5 = -1073741811;
    v752[0] = -1073741811;
    goto LABEL_578;
  }
  v419 = (unsigned __int64)v785;
  ullAugend = (unsigned __int64)v785;
  while ( 2 )
  {
    v5 = RtlULongLongAdd(v419, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
    {
      v11 = 0LL;
      goto LABEL_574;
    }
    v5 = RtlULongLongAdd(ullAugend, v420, &ullAugend);
    v752[0] = v5;
    v11 = 0LL;
    if ( v5 < 0 )
      goto LABEL_574;
    v419 = ullAugend;
    if ( (unsigned int)(v421 + 1) < 2 )
      continue;
    break;
  }
  v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
  v752[0] = v5;
  if ( v5 < 0 )
  {
LABEL_574:
    v422 = v840;
    v423 = v877;
    goto LABEL_575;
  }
  v840 = v422;
  v423 = (unsigned int *)ullAugend;
  if ( !v422 )
    v423 = (unsigned int *)v11;
  v877 = v423;
LABEL_575:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v422 != 4 )
    goto LABEL_539;
  v846 = *v423;
LABEL_578:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v785 == v11 )
  {
    v5 = -1073741811;
    goto LABEL_527;
  }
  v424 = (unsigned __int64)v785;
  ullAugend = (unsigned __int64)v785;
  while ( 1 )
  {
    v5 = RtlULongLongAdd(v424, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      break;
    v5 = RtlULongLongAdd(ullAugend, v425, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      break;
    v424 = ullAugend;
    if ( (unsigned int)(v426 + 1) >= 3 )
    {
      v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
      v752[0] = v5;
      if ( v5 >= 0 )
      {
        v841 = v427;
        v428 = ullAugend;
        if ( !v427 )
          v428 = 0LL;
        v878 = v428;
      }
      break;
    }
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v429 = (unsigned int *)v785;
  ullAugend = (unsigned __int64)v785;
  do
  {
    v430 = *v429;
    v5 = RtlULongLongAdd((unsigned __int64)v429, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      goto LABEL_598;
    v5 = RtlULongLongAdd(ullAugend, v430, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      goto LABEL_598;
    v429 = (unsigned int *)ullAugend;
  }
  while ( (unsigned int)(v431 + 1) < 4 );
  v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
  v752[0] = v5;
  if ( v5 < 0 )
  {
LABEL_598:
    v432 = v842;
    v433 = v879;
    goto LABEL_599;
  }
  v842 = v432;
  v433 = (unsigned int *)ullAugend;
  if ( !v432 )
    v433 = 0LL;
  v879 = v433;
LABEL_599:
  if ( v5 < 0 )
  {
    v434 = v844;
  }
  else
  {
    if ( v432 != 4 )
      goto LABEL_601;
    v434 = *v433;
    v844 = *v433;
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v435 = (unsigned int *)v785;
  ullAugend = (unsigned __int64)v785;
  do
  {
    v436 = *v435;
    v5 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      goto LABEL_615;
    v5 = RtlULongLongAdd(ullAugend, v436, &ullAugend);
    v752[0] = v5;
    if ( v5 < 0 )
      goto LABEL_615;
    v435 = (unsigned int *)ullAugend;
  }
  while ( (unsigned int)(v439 + 1) < 5 );
  v5 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
  v752[0] = v5;
  if ( v5 < 0 )
  {
LABEL_615:
    v440 = v845;
    v441 = v880;
    goto LABEL_616;
  }
  v845 = v440;
  v441 = (_DWORD *)ullAugend;
  if ( !v440 )
    v441 = 0LL;
  v880 = v441;
LABEL_616:
  if ( v5 < 0 )
  {
    v442 = v808;
LABEL_620:
    if ( v5 < 0 )
      goto LABEL_603;
    if ( v855 != v881 )
    {
      v5 = -1073425151;
      goto LABEL_602;
    }
    v815 = v434;
    v803 = v442;
    dwWindowsInkWorkspaceEnabled = v846;
    if ( v434 > 4 || v437 > 4 )
    {
      v5 = -2147024774;
      v752[0] = -2147024774;
      goto LABEL_603;
    }
    memcpy_0(m_p, v438, v437);
    v11 = 0LL;
    if ( v786 )
      v5 = v786;
LABEL_527:
    v752[0] = v5;
    goto LABEL_528;
  }
  if ( v440 == 4 )
  {
    v442 = *v441;
    v808 = *v441;
    goto LABEL_620;
  }
LABEL_601:
  v5 = -1073741789;
LABEL_602:
  v752[0] = v5;
LABEL_603:
  v6 = v755;
  v7 = v909;
  v11 = 0LL;
LABEL_27:
  *(_QWORD *)uAddend = 0LL;
  v34 = lpMem;
  if ( lpMem )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v11 = 0LL;
    lpMem = 0LL;
  }
  v784 = 0LL;
  v36 = v785;
  if ( v785 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    v11 = 0LL;
    v785 = 0LL;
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
    v3 = (CImmersiveHotkeyNotification *)v861;
    v2 = allowWindowsInkWorkspace;
    goto LABEL_1012;
  }
  if ( v803 == (_DWORD)v11 )
    goto LABEL_1009;
  v40 = v11;
  v41 = v11;
  v768 = v11;
  v821 = 0LL;
  v822 = 0LL;
  v793 = (int)v11;
  v882 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v856 = 160LL;
  v42 = GetProcessHeap();
  v43 = (unsigned __int8 *)HeapAlloc(v42, 8u, 0xA0uLL);
  v44 = v43;
  v11 = 0LL;
  if ( !v43 )
    goto LABEL_1001;
  memcpy_0(v43, v882, v856);
  v40 = v44;
  v755 = v44;
  v45 = (unsigned int)v856;
  v883 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v857 = 8LL;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, 8uLL);
  v48 = v47;
  v11 = 0LL;
  if ( !v47 )
    goto LABEL_1001;
  memcpy_0(v47, v883, v857);
  v41 = v48;
  ullAugend = (unsigned __int64)v48;
  v49 = v857;
  v884 = __rdtsc();
  uAugend[0] = 0;
  if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    goto LABEL_637;
  v804 = puResult[0];
  if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
    goto LABEL_637;
  if ( RtlUIntAdd(v50, v45, puResult) < 0 )
    goto LABEL_637;
  v804 = puResult[0];
  v51 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  if ( (v53 | v51) < 0 )
    goto LABEL_637;
  if ( RtlUIntAdd(v52, v49, puResult) < 0 )
    goto LABEL_637;
  v804 = puResult[0];
  v54 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  if ( (v56 | v54) < 0 )
    goto LABEL_637;
  if ( RtlUIntAdd(v55, 8u, puResult) < 0 )
    goto LABEL_637;
  v804 = puResult[0];
  v57 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  if ( (v58 | v57) < 0 )
    goto LABEL_637;
  HIDWORD(v767) = uAugend[0];
  v59 = uAugend[0];
  v60 = GetProcessHeap();
  v61 = HeapAlloc(v60, 8u, v59);
  v11 = 0LL;
  if ( !v61 )
    goto LABEL_637;
  v768 = v61;
  LODWORD(v767) = 0;
  v847 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v61, 4uLL, &pullResult) < 0
    || v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v767)) )
  {
    goto LABEL_637;
  }
  *v62 = v63;
  *(_DWORD *)pullResult = v847;
  v64 = v767 + 1;
  LODWORD(v767) = v767 + 1;
  if ( !(_DWORD)v45 )
  {
    v448 = -1073741811;
LABEL_639:
    if ( v448 >= 0 )
    {
      v65 = 4LL;
LABEL_641:
      if ( v49 )
      {
        if ( v768 == v11 )
        {
          if ( RtlUIntAdd(v65, v49, puResult) < 0 )
            goto LABEL_1000;
          v849 = puResult[0];
          if ( RtlUIntAdd(HIDWORD(v767), puResult[0], (unsigned int *)&v767 + 1) < 0 )
            goto LABEL_1000;
          v64 = v767 + 1;
          LODWORD(v767) = v767 + 1;
          goto LABEL_655;
        }
        v450 = (unsigned int *)v768;
        v770 = v768;
        if ( v64 )
        {
          while ( RtlUIntAdd(v65, *v450, puResult) >= 0 )
          {
            v849 = puResult[0];
            v452 = RtlULongLongAdd(v451, puResult[0], (unsigned __int64 *)&v770);
            v11 = 0LL;
            if ( v452 < 0 )
              goto LABEL_1000;
            v450 = (unsigned int *)v770;
            if ( v454 + 1 >= v453 )
              goto LABEL_650;
          }
          goto LABEL_999;
        }
LABEL_650:
        v455 = RtlULongLongAdd((unsigned __int64)v450, v65, &pullResult);
        if ( v455 < 0 || (char *)v456 + v49 + 4 > (char *)v768 + HIDWORD(v767) )
          goto LABEL_999;
        *v456 = v49;
        memcpy_0((void *)pullResult, v48, v49);
        v64 = v767 + 1;
        LODWORD(v767) = v767 + 1;
        v11 = 0LL;
      }
      else
      {
        v455 = -1073741811;
      }
      if ( v455 < 0 )
        goto LABEL_1000;
LABEL_655:
      v885 = v884;
      if ( v768 == v11 )
      {
        if ( RtlUIntAdd(v65, 8u, puResult) < 0 )
          goto LABEL_1000;
        v850 = puResult[0];
        if ( RtlUIntAdd(HIDWORD(v767), puResult[0], (unsigned int *)&v767 + 1) < 0 )
          goto LABEL_1000;
        LODWORD(v767) = v767 + 1;
        goto LABEL_666;
      }
      v457 = (unsigned int *)v768;
      v770 = v768;
      if ( v64 )
      {
        while ( RtlUIntAdd(v65, *v457, puResult) >= 0 )
        {
          v850 = puResult[0];
          v459 = RtlULongLongAdd(v458, puResult[0], (unsigned __int64 *)&v770);
          v11 = 0LL;
          if ( v459 < 0 )
            goto LABEL_1000;
          v457 = (unsigned int *)v770;
          if ( v461 + 1 >= v460 )
            goto LABEL_663;
        }
        goto LABEL_999;
      }
LABEL_663:
      if ( (int)RtlULongLongAdd((unsigned __int64)v457, v65, &pullResult) >= 0
        && v462 + 3 <= (_DWORD *)((char *)v768 + HIDWORD(v767)) )
      {
        *v462 = 8;
        *(_QWORD *)pullResult = v885;
        LODWORD(v767) = v767 + 1;
LABEL_666:
        if ( RtlUIntAdd(v65, v65, puResult) < 0 )
          goto LABEL_1000;
        v825 = puResult[0];
        if ( RtlUIntAdd(v463, 8u, v773) < 0 )
          goto LABEL_1000;
        v825 = v773[0];
        if ( RtlUIntAdd(v464, v773[0], puResult) < 0 )
          goto LABEL_1000;
        j = v11;
        v465 = (unsigned int)v11;
        v824 = v11;
        v770 = v11;
        v466 = (unsigned int)v11;
        v773[0] = (unsigned int)v11;
        v795 = v11;
        v772 = (unsigned int)v11;
        v467 = v11;
        v779.m_p = v11;
        v797 = v11;
        v789 = (unsigned int)v11;
        v858 = __rdtsc();
        v782 = 8;
        v468 = RtlUIntAdd(8u, HIDWORD(v767), &v782);
        if ( v468 >= 0 )
        {
          v470 = (v782 + 7) & 0xFFFFFFF8;
          if ( v470 >= v782 )
          {
            v782 = (v782 + 7) & 0xFFFFFFF8;
            v471 = v470;
            v472 = GetProcessHeap();
            v473 = (char *)HeapAlloc(v472, 8u, v471);
            v474 = v473;
            v11 = 0LL;
            if ( v473 )
            {
              v909 = v473;
              *(_DWORD *)v473 = v767;
              v468 = RtlULongLongAdd((unsigned __int64)v473, v65, (unsigned __int64 *)&v909);
              if ( v468 < 0
                || (v475 = v909,
                    *(_DWORD *)v909 = HIDWORD(v767),
                    v468 = RtlULongLongAdd((unsigned __int64)v475, v65, (unsigned __int64 *)&v909),
                    v468 < 0) )
              {
                v469 = v467;
              }
              else
              {
                *(_QWORD *)&v474[v782 - 8] = v858;
                memcpy_0(v909, v768, HIDWORD(v767));
                v469 = v474;
                j = v474;
                v11 = 0LL;
                v474 = 0LL;
                v465 = v782;
              }
              if ( v474 )
              {
                v476 = GetProcessHeap();
                HeapFree(v476, 0, v474);
                v469 = j;
                v11 = 0LL;
              }
            }
            else
            {
              v468 = -1073741801;
              v469 = v467;
            }
          }
          else
          {
            v468 = -1073741675;
          }
        }
        v477 = v468 | 0x10000000;
        if ( v477 < 0 )
          goto LABEL_954;
        v887 = (__int64 *)v11;
        v888 = (__int64)v11;
        v889 = v11;
        v890 = (__int64)v11;
        v843 = v11;
        v886 = v11;
        v478 = v11;
        dwBytes = (SIZE_T)v11;
        if ( v469 )
        {
          v480 = v465;
          psz = v465;
          if ( v465 && (v481 = DirectUI::HAlloc(v465 + 8LL), v482 = v481, v777 = v481, v11 = 0LL, v481) )
          {
            v483 = 0;
            LOBYTE(v756) = 0;
            v484 = 0LL;
            v485 = (unsigned __int8 *)j;
            if ( v480 )
            {
              do
                v483 ^= *((_BYTE *)j + v484++);
              while ( v484 < v480 );
              LOBYTE(v756) = v483;
            }
            v909 = (void *)0xC81ECB17B1B54A58LL;
            v486 = v481;
            v487 = 0;
            v766 = 0;
            v488 = -1;
            v762 = -1;
            LODWORD(v910) = 0;
            uAugend[0] = 0;
            v489 = v480 & 7;
            if ( (v480 & 7) != 0 )
            {
              v490 = 0;
              LODWORD(v910) = 0;
              uAugend[0] = 0;
              v491 = 0;
              v492 = 56;
              do
              {
                v493 = *v485;
                if ( v491 >= 4 )
                {
                  v490 |= v493 << v492;
                  v494 = uAugend[0];
                }
                else
                {
                  v494 = (v493 << (v492 - 32)) | uAugend[0];
                  uAugend[0] = v494;
                }
                ++v485;
                ++v491;
                v492 -= 8;
              }
              while ( v491 < (int)v489 );
              LODWORD(v910) = v490;
              v495 = 0;
              v487 = v494 ^ 0xB17A307A;
              v766 = v494 ^ 0xB17A307A;
              v496 = v490 ^ 0x42F6B18D;
              v762 = v490 ^ 0x42F6B18D;
              if ( (v480 & 7) != 0 )
              {
                do
                {
                  if ( v495 >= 4 )
                  {
                    v496 = __ROL4__(v496, 8);
                    *v486 = v496;
                  }
                  else
                  {
                    v487 = __ROL4__(v487, 8);
                    *v486 = v487;
                  }
                  ++v486;
                  ++v495;
                }
                while ( v495 < (int)v489 );
                v487 = v766;
                v496 = v762;
              }
              if ( v489 <= 4 )
              {
                v488 = 0;
                v762 = 0;
                if ( v489 < 4 )
                {
                  v487 = v487 >> (8 * (4 - v489)) << (8 * (4 - v489));
                  v766 = v487;
                }
              }
              else
              {
                v488 = v496 >> (8 * (8 - v489)) << (8 * (8 - v489));
                v762 = v488;
              }
            }
            v497 = v480 >> 3;
            if ( v480 >> 3 )
            {
              v498 = HIWORD(v909);
              v499 = WORD2(v909);
              v500 = v486 + 7;
              v501 = v485 + 2;
              v502 = v910;
              v503 = uAugend[0];
              do
              {
                v504 = v501[1] | ((*v501 | ((*(v501 - 1) | (*(v501 - 2) << 8)) << 8)) << 8);
                v505 = v501[5] | ((v501[4] | ((v501[3] | (v501[2] << 8)) << 8)) << 8);
                v506 = v505 ^ v488;
                v501 += 8;
                v507 = HIDWORD(v909) ^ v487 ^ v504 ^ (v506 - 19032);
                v508 = (__ROR4__(v487 ^ v504 ^ (v506 - 19032), 15) * WORD1(v909) + __ROR4__(v507, 7)) ^ v506;
                v509 = (__ROR4__(v508 - 1313519016, 9) * v499 - __ROR4__(v508, 10)) ^ v507;
                v510 = (v498 * __ROL4__(v509 ^ v499, 4) + __ROL4__(v509, 5)) ^ v508;
                v511 = (HIDWORD(v909) - (v510 ^ 0xB1B54A58)) ^ v509;
                v512 = (WORD1(v909) * (v511 - 19032) - (v511 >> 6)) ^ v510;
                v513 = (19032 * (v499 ^ __ROR4__(v512, 15))) ^ v511;
                v514 = (v499 * (v498 + __ROR4__(~v513, 3))) ^ v512;
                v515 = (v514 - HIDWORD(v909) - 19032) ^ v513;
                v516 = (WORD1(v909) * (v498 ^ v515)) ^ __ROR4__(v515, 10) ^ v514;
                v517 = (__ROL4__(v516 ^ 0x4A58, 6) * v499) ^ __ROR4__(v516, 3) ^ v515;
                v518 = (19032 * (__ROR4__(v517, 15) - v498)) ^ v516;
                v519 = (19032 * __ROL4__(v518 - v499, 3)) ^ (v518 >> 15) ^ (v518 >> 1) ^ (19032 * (v498 ^ v518)) ^ v517;
                v520 = (WORD1(v909) * (v519 - v499) - (v519 >> 13)) ^ v518;
                v521 = (__ROR4__(-1313519016 - v520, 9) * v499) ^ __ROR4__(v520, 11) ^ v519;
                v522 = (v521 - v498 + 1313519016) ^ v520;
                v523 = (19032 * (v522 ^ WORD1(v909)) - __ROR4__(v522, 7)) ^ v521;
                v524 = (__ROL4__(v498 ^ v523, 4) * WORD1(v909) - __ROR4__(v523, 16)) ^ v522;
                v525 = (__ROR4__(-1313519016 - v524, 10) * v499 + __ROR4__(v524, 4)) ^ v523;
                v526 = (v498 * __ROR4__(v525 + 1313519016, 4)) ^ __ROR4__(v525, 9) ^ v524;
                v527 = (19032 * __ROL4__(HIDWORD(v909) ^ v526, 8) - __ROL4__(v526, 2)) ^ v525;
                v528 = (__ROR4__(HIDWORD(v909) - v527, 11) * WORD1(v909) - __ROR4__(v527, 12)) ^ v526;
                v529 = (v528 >> 8) ^ (v499 * (WORD1(v909) ^ v528)) ^ v527;
                v766 = v503 ^ v529;
                v762 = HIDWORD(v909) ^ v502 ^ v528 ^ v529 ^ 0xB1B54A58;
                *(v500 - 4) = v503 ^ v529;
                v766 = __ROR4__(v766, 8);
                *v500 = v762;
                v762 = __ROR4__(v762, 8);
                *(v500 - 5) = v766;
                v766 = __ROR4__(v766, 8);
                *(v500 - 1) = v762;
                v762 = __ROR4__(v762, 8);
                *(v500 - 6) = v766;
                v766 = __ROR4__(v766, 8);
                *(v500 - 2) = v762;
                v762 = __ROR4__(v762, 8);
                *(v500 - 7) = v766;
                *(v500 - 3) = v762;
                v487 = __ROR4__(v766, 8);
                v766 = v487;
                v488 = __ROR4__(v762, 8);
                v762 = v488;
                v503 = v504;
                v502 = v505;
                v500 += 8;
                --v497;
              }
              while ( v497 );
              v483 = v756;
              v5 = v752[0];
              v467 = v779.m_p;
              v478 = (_QWORD *)dwBytes;
              v480 = psz;
              v482 = (char *)v777;
            }
            *(_QWORD *)&v482[v480] = v483;
            v843 = v482;
            v530 = v480 + 8;
            v886 = (unsigned __int8 *)(v480 + 8);
            v887 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v888 = 8LL;
            v889 = (unsigned __int8 *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v890 = 160LL;
            v531 = GetProcessHeap();
            v532 = HeapAlloc(v531, 8u, 0x30uLL);
            v533 = v532;
            v11 = 0LL;
            if ( v532 )
            {
              *v532 = v530;
              v534 = GetProcessHeap();
              v535 = HeapAlloc(v534, 8u, v530);
              v11 = 0LL;
              if ( !v535 )
                goto LABEL_711;
              *((_QWORD *)v533 + 1) = v535;
              memcpy_0(v535, v482, v530);
              v533[4] = 160;
              v536 = GetProcessHeap();
              v537 = HeapAlloc(v536, 8u, 0xA0uLL);
              v11 = 0LL;
              if ( !v537 )
                goto LABEL_711;
              *((_QWORD *)v533 + 3) = v537;
              *v537 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v537[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
              v537[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
              v537[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
              v537[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
              v537[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
              v537[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
              v537[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
              v537[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
              v537[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
              v533[8] = 8;
              v538 = GetProcessHeap();
              v539 = HeapAlloc(v538, 8u, 8uLL);
              v11 = 0LL;
              if ( v539 )
              {
                *((_QWORD *)v533 + 5) = v539;
                v479 = 0;
                *v539 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v478 = v533;
                v533 = 0LL;
              }
              else
              {
LABEL_711:
                v479 = -1073741801;
              }
              if ( v533 )
              {
                v540 = (void *)*((_QWORD *)v533 + 1);
                if ( v540 )
                {
                  v541 = GetProcessHeap();
                  HeapFree(v541, 0, v540);
                  *((_QWORD *)v533 + 1) = 0LL;
                }
                v542 = (void *)*((_QWORD *)v533 + 3);
                if ( v542 )
                {
                  v543 = GetProcessHeap();
                  HeapFree(v543, 0, v542);
                  *((_QWORD *)v533 + 3) = 0LL;
                }
                v544 = (void *)*((_QWORD *)v533 + 5);
                if ( v544 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, v544);
                  *((_QWORD *)v533 + 5) = 0LL;
                }
                v546 = GetProcessHeap();
                HeapFree(v546, 0, v533);
                v11 = 0LL;
              }
            }
            else
            {
              v479 = -1073741801;
            }
            v466 = v773[0];
            if ( v479 >= 0 )
            {
              v824 = v478;
              v478 = 0LL;
            }
          }
          else
          {
            v479 = -1073741823;
          }
          v547 = v843;
          if ( v843 )
          {
            v548 = GetProcessHeap();
            HeapFree(v548, 0, v547);
            v11 = 0LL;
            v843 = 0LL;
          }
          if ( v478 )
          {
            v549 = (void *)v478[1];
            if ( v549 )
            {
              v550 = GetProcessHeap();
              HeapFree(v550, 0, v549);
              v478[1] = 0LL;
            }
            v551 = (void *)v478[3];
            if ( v551 )
            {
              v552 = GetProcessHeap();
              HeapFree(v552, 0, v551);
              v478[3] = 0LL;
            }
            v553 = (void *)v478[5];
            if ( v553 )
            {
              v554 = GetProcessHeap();
              HeapFree(v554, 0, v553);
              v478[5] = 0LL;
            }
            v555 = GetProcessHeap();
            HeapFree(v555, 0, v478);
            v11 = 0LL;
          }
        }
        else
        {
          v479 = -1073741811;
        }
        v477 = v479 | 0x10000000;
        if ( v477 < 0 )
          goto LABEL_954;
        v556 = (const void **)v824;
        uAugend[0] = 4;
        v557 = RtlUIntAdd(4u, *(_DWORD *)v824, uAugend);
        if ( v557 < 0
          || (v557 = RtlUIntAdd(uAugend[0], 4u, uAugend), v557 < 0)
          || (v557 = RtlUIntAdd(uAugend[0], *((_DWORD *)v556 + 4), uAugend), v557 < 0)
          || (v557 = RtlUIntAdd(uAugend[0], 4u, uAugend), v557 < 0) )
        {
          v558 = v787;
        }
        else
        {
          v557 = RtlUIntAdd(uAugend[0], *((_DWORD *)v556 + 8), uAugend);
          v558 = v787;
          if ( v557 >= 0 )
            v558 = uAugend[0];
          v787 = v558;
        }
        if ( v557 >= 0 )
        {
          v559 = v558;
          v560 = GetProcessHeap();
          v561 = HeapAlloc(v560, 8u, v559);
          v562 = v561;
          v11 = 0LL;
          if ( v561 )
          {
            v909 = v561;
            *v561 = *(_DWORD *)v556;
            v557 = RtlULongLongAdd((unsigned __int64)v561, 4uLL, (unsigned __int64 *)&v909);
            if ( v557 >= 0 )
            {
              memcpy_0(v909, v556[1], *(unsigned int *)v556);
              v557 = RtlULongLongAdd((unsigned __int64)v909, *(unsigned int *)v556, (unsigned __int64 *)&v909);
              v11 = 0LL;
              if ( v557 >= 0 )
              {
                v563 = v909;
                *(_DWORD *)v909 = *((_DWORD *)v556 + 4);
                v557 = RtlULongLongAdd((unsigned __int64)v563, 4uLL, (unsigned __int64 *)&v909);
                if ( v557 >= 0 )
                {
                  memcpy_0(v909, v556[3], *((unsigned int *)v556 + 4));
                  v557 = RtlULongLongAdd((unsigned __int64)v909, *((unsigned int *)v556 + 4), (unsigned __int64 *)&v909);
                  v11 = 0LL;
                  if ( v557 >= 0 )
                  {
                    v564 = v909;
                    *(_DWORD *)v909 = *((_DWORD *)v556 + 8);
                    v557 = RtlULongLongAdd((unsigned __int64)v564, 4uLL, (unsigned __int64 *)&v909);
                    if ( v557 >= 0 )
                    {
                      memcpy_0(v909, v556[5], *((unsigned int *)v556 + 8));
                      v557 = RtlULongLongAdd(
                               (unsigned __int64)v909,
                               *((unsigned int *)v556 + 8),
                               (unsigned __int64 *)&v909);
                      v11 = 0LL;
                      if ( v557 >= 0 )
                      {
                        v770 = v562;
                        v562 = 0LL;
                        v466 = v787;
                      }
                    }
                  }
                }
              }
            }
            if ( v562 )
            {
              v565 = GetProcessHeap();
              HeapFree(v565, 0, v562);
              v11 = 0LL;
            }
          }
          else
          {
            v557 = -1073741801;
          }
        }
        v477 = v557 | 0x10000000;
        if ( v477 < 0 )
          goto LABEL_954;
        v891 = v11;
        v826 = (int)v11;
        v892 = 0LL;
        v827 = 0;
        v788 = 8;
        v566 = RtlUIntAdd(8u, puResult[0], &v788);
        v477 = v566 | 0x10000000;
        if ( v566 < 0 )
          goto LABEL_767;
        v568 = (v788 + 7) & 0xFFFFFFF8;
        if ( v568 >= v788 )
        {
          v812 = (v788 + 7) & 0xFFFFFFF8;
          v477 = RtlUIntAdd(v568, v567, &v812);
          v569 = v813;
          if ( v477 >= 0 )
            v569 = v812;
          v813 = v569;
        }
        else
        {
          v477 = -1073741675;
        }
        if ( v477 < 0 )
          goto LABEL_767;
        if ( !v768 || (unsigned int)v767 <= 1 )
          goto LABEL_766;
        v574 = (unsigned int *)v768;
        v909 = v768;
        v575 = 0;
        while ( 1 )
        {
          v576 = *v574;
          v477 = RtlULongLongAdd((unsigned __int64)v574, 4uLL, (unsigned __int64 *)&v909);
          if ( v477 < 0 )
            break;
          v477 = RtlULongLongAdd((unsigned __int64)v909, v576, (unsigned __int64 *)&v909);
          if ( v477 < 0 )
            break;
          ++v575;
          v574 = (unsigned int *)v909;
          if ( v575 )
          {
            v577 = *(_DWORD *)v909;
            v477 = RtlULongLongAdd((unsigned __int64)v909, 4uLL, (unsigned __int64 *)&v909);
            if ( v477 >= 0 )
            {
              v826 = v577;
              v578 = (unsigned __int8 *)v909;
              if ( !v577 )
                v578 = 0LL;
              v891 = v578;
            }
            break;
          }
        }
        if ( v477 < 0 )
          goto LABEL_767;
        if ( (unsigned int)v767 > 2 )
        {
          v579 = (unsigned int *)v768;
          v909 = v768;
          v580 = 0;
          while ( 1 )
          {
            v581 = *v579;
            v477 = RtlULongLongAdd((unsigned __int64)v579, 4uLL, (unsigned __int64 *)&v909);
            if ( v477 < 0 )
              break;
            v477 = RtlULongLongAdd((unsigned __int64)v909, v581, (unsigned __int64 *)&v909);
            if ( v477 < 0 )
              break;
            ++v580;
            v579 = (unsigned int *)v909;
            if ( v580 >= 2 )
            {
              v583 = *(_DWORD *)v909;
              v477 = RtlULongLongAdd((unsigned __int64)v909, 4uLL, (unsigned __int64 *)&v909);
              if ( v477 >= 0 )
              {
                v827 = v583;
                v584 = v909;
                if ( !v583 )
                  v584 = 0LL;
                v892 = v584;
              }
              break;
            }
          }
          if ( v477 >= 0 )
          {
            uAugend[0] = 4;
            v477 = RtlUIntAdd(4u, v582, uAugend);
            if ( v477 < 0 || (v477 = RtlUIntAdd(uAugend[0], 4u, uAugend), v477 < 0) )
            {
              v11 = 0LL;
            }
            else
            {
              v477 = RtlUIntAdd(uAugend[0], v585, uAugend);
              v11 = 0LL;
              if ( v477 >= 0 )
              {
                v477 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                if ( v477 >= 0 )
                {
                  v477 = RtlUIntAdd(uAugend[0], v586, uAugend);
                  v587 = v814;
                  if ( v477 >= 0 )
                    v587 = uAugend[0];
                  v814 = v587;
                  goto LABEL_800;
                }
              }
            }
            v587 = v814;
LABEL_800:
            if ( v477 < 0 )
            {
LABEL_954:
              v705 = j;
              if ( j )
              {
                v706 = GetProcessHeap();
                HeapFree(v706, 0, v705);
                v11 = 0LL;
              }
              v707 = v824;
              if ( v824 )
              {
                v708 = (void *)*((_QWORD *)v824 + 1);
                if ( v708 )
                {
                  v709 = GetProcessHeap();
                  HeapFree(v709, 0, v708);
                  v707[1] = 0LL;
                }
                v710 = (void *)v707[3];
                if ( v710 )
                {
                  v711 = GetProcessHeap();
                  HeapFree(v711, 0, v710);
                  v707[3] = 0LL;
                }
                v712 = (void *)v707[5];
                if ( v712 )
                {
                  v713 = GetProcessHeap();
                  HeapFree(v713, 0, v712);
                  v707[5] = 0LL;
                }
                v714 = GetProcessHeap();
                HeapFree(v714, 0, v707);
                v11 = 0LL;
                v824 = 0LL;
              }
              v715 = v770;
              if ( v770 )
              {
                v716 = GetProcessHeap();
                HeapFree(v716, 0, v715);
                v11 = 0LL;
              }
              v717 = v795;
              if ( v795 )
              {
                v718 = GetProcessHeap();
                HeapFree(v718, 0, v717);
                v11 = 0LL;
              }
              if ( v467 )
              {
                v719 = (void *)v467[1];
                if ( v719 )
                {
                  v720 = GetProcessHeap();
                  HeapFree(v720, 0, v719);
                  v467[1] = 0LL;
                }
                v721 = (void *)v467[3];
                if ( v721 )
                {
                  v722 = GetProcessHeap();
                  HeapFree(v722, 0, v721);
                  v467[3] = 0LL;
                }
                v723 = (void *)v467[5];
                if ( v723 )
                {
                  v724 = GetProcessHeap();
                  HeapFree(v724, 0, v723);
                  v467[5] = 0LL;
                }
                v725 = GetProcessHeap();
                HeapFree(v725, 0, v467);
                v11 = 0LL;
              }
              v726 = v797;
              if ( v797 )
              {
                v727 = GetProcessHeap();
                HeapFree(v727, 0, v726);
                v11 = 0LL;
              }
              if ( v477 < 0 || !(_DWORD)v821 || (v728 = (unsigned int *)v822) == 0LL )
              {
LABEL_997:
                v41 = (void *)ullAugend;
                goto LABEL_1000;
              }
              psz = (unsigned __int64)v822;
              if ( (int)RtlULongLongAdd((unsigned __int64)v822, 4uLL, &psz) >= 0 )
              {
                v895 = v730;
                v732 = (int *)psz;
                if ( !v730 )
                  v732 = 0LL;
                v907 = v732;
                if ( v730 == (_DWORD)v731 )
                {
                  v793 = *v732;
                  v11 = 0LL;
                  if ( v793 >= 0 && v729 > 1 )
                  {
                    for ( j = v728;
                          (int)RtlULongLongAdd((unsigned __int64)v728, v731, (unsigned __int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v728, (unsigned __int64 *)&j) >= 0;
                          v728 = (unsigned int *)j )
                    {
                      if ( v733 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, v731, (unsigned __int64 *)&j) >= 0 )
                        {
                          v863 = v734;
                          v735 = j;
                          if ( !v734 )
                            v735 = v11;
                          v904 = v735;
                          if ( v734 == 8 )
                            v905 = *v735;
                        }
                        goto LABEL_997;
                      }
                    }
                  }
                  goto LABEL_997;
                }
              }
              v41 = (void *)ullAugend;
              goto LABEL_999;
            }
            if ( v587 > 0x400000 )
            {
              v477 = -2147418113;
              goto LABEL_954;
            }
            v772 = v587;
LABEL_768:
            if ( v477 < 0 )
              goto LABEL_954;
            v570 = v772;
            v571 = GetProcessHeap();
            v572 = (unsigned int *)HeapAlloc(v571, 8u, v570);
            v11 = 0LL;
            if ( v572 )
            {
              v573 = v572;
              v795 = v572;
              v477 = 0x10000000;
            }
            else
            {
              v477 = -805306345;
              v573 = (unsigned int *)v795;
            }
            if ( v477 < 0 )
              goto LABEL_954;
            if ( !v770 || !v573 )
            {
              v477 = -2147024809;
              goto LABEL_954;
            }
            v900[0] = v770;
            v901 = v466;
            v900[1] = v573;
            v902 = v772;
            v903 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v590 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v591 = ((__int64 (__fastcall *)(__int64, _QWORD *))v590)(134LL, v900);
              v477 = v591 | 0x10000000;
              v589 = v772;
              if ( v591 >= 0 )
                v589 = v902;
              v772 = v589;
            }
            else
            {
              v588 = GetLastError();
              v477 = v588;
              if ( v588 > 0 )
                v477 = (unsigned __int16)v588 | 0x80070000;
              if ( v477 >= 0 )
                v477 = -2147467259;
              v589 = v772;
            }
            v11 = 0LL;
            if ( v477 == -805306333 )
            {
              v477 = -2147024774;
              goto LABEL_954;
            }
            if ( v477 < 0 )
              goto LABEL_954;
            psz = 0LL;
            uAugend[0] = 0;
            v909 = v573;
            if ( v589 < 4 )
              goto LABEL_823;
            v593 = *v573;
            v592 = RtlULongLongAdd((unsigned __int64)v573, 4uLL, (unsigned __int64 *)&v909);
            if ( v592 < 0 || (v592 = RtlUIntAdd(0, v594, uAugend), v592 < 0) )
            {
LABEL_878:
              v477 = v592 | 0x10000000;
              if ( v477 < 0 )
                goto LABEL_954;
              v634 = v11;
              v805 = (unsigned __int64)v11;
              v859 = (SIZE_T)v11;
              if ( !v467
                || (v635 = (unsigned __int8 *)v467[1], (*(_QWORD *)v773 = v635) == 0LL)
                || *(_DWORD *)v467 == (_DWORD)v11 )
              {
                v477 = -805306355;
                goto LABEL_954;
              }
              v636 = *(unsigned int *)v467;
              puResult[0] = (unsigned int)v11;
              if ( v636 )
              {
                v637 = v636 - 8;
                dwBytes = v637;
                v638 = DirectUI::HAlloc(v637);
                psz = (unsigned __int64)v638;
                v11 = 0LL;
                if ( v638 )
                {
                  v639 = 0;
                  LOBYTE(v756) = 0;
                  v909 = (void *)0x7F1137FAB69605ELL;
                  v640 = v635;
                  v641 = v638;
                  v642 = v637 & 7;
                  if ( (v637 & 7) != 0 )
                  {
                    v764 = 0;
                    v760 = -1;
                    v643 = 0;
                    v783 = 0;
                    v644 = 0;
                    v645 = 0;
                    v646 = 56;
                    do
                    {
                      v647 = *v640;
                      if ( v645 >= 4 )
                        v643 |= v647 << v646;
                      else
                        v644 |= v647 << (v646 - 32);
                      ++v640;
                      ++v645;
                      v646 -= 8;
                    }
                    while ( v645 < (int)v642 );
                    v783 = v643;
                    v5 = v752[0];
                    v648 = v644 ^ 0x92F65A5;
                    v764 = v644 ^ 0x92F65A5;
                    v649 = v783 ^ 0x699A899C;
                    v760 = v783 ^ 0x699A899C;
                    v650 = 0;
                    if ( (v637 & 7) != 0 )
                    {
                      do
                      {
                        if ( v650 >= 4 )
                        {
                          v649 = __ROL4__(v649, 8);
                          *v641 = v649;
                        }
                        else
                        {
                          v648 = __ROL4__(v648, 8);
                          *v641 = v648;
                        }
                        ++v641;
                        ++v650;
                      }
                      while ( v650 < (int)v642 );
                      v648 = v764;
                      v649 = v760;
                    }
                    if ( v642 <= 4 )
                    {
                      v651 = 0;
                      v760 = 0;
                      if ( v642 < 4 )
                      {
                        v648 = v648 >> (8 * (4 - v642)) << (8 * (4 - v642));
                        v764 = v648;
                      }
                    }
                    else
                    {
                      v651 = v649 >> (8 * (8 - v642)) << (8 * (8 - v642));
                      v760 = v651;
                    }
                  }
                  else
                  {
                    v644 = 0;
                    v651 = 0;
                    v760 = 0;
                    v648 = 0;
                    v764 = 0;
                  }
                  v652 = v637 >> 3;
                  if ( v637 >> 3 )
                  {
                    v653 = HIDWORD(v909);
                    v654 = WORD2(v909);
                    v655 = v641 + 7;
                    v656 = v640 + 2;
                    v657 = v652;
                    do
                    {
                      v658 = v656[1] | ((*v656 | ((*(v656 - 1) | (*(v656 - 2) << 8)) << 8)) << 8);
                      v659 = v656[5] | ((v656[4] | ((v656[3] | (v656[2] << 8)) << 8)) << 8);
                      v660 = v658 ^ v648;
                      v656 += 8;
                      v661 = v660 ^ v659 ^ v651 ^ v653 ^ 0xAB69605E;
                      v662 = (__ROL4__(v661 + 1419157410, 5) * v654 + __ROL4__(v661, 10)) ^ v660;
                      v663 = (__ROR4__(v653 + v662, 9) * WORD1(v909) - __ROL4__(v662, 2)) ^ v661;
                      v664 = (24670 * (v663 - v654) - (v663 >> 13)) ^ v662;
                      v665 = (__ROL4__(v664 ^ WORD1(v909), 6) * HIWORD(v909) - __ROL4__(v664, 2)) ^ v663;
                      v666 = (v653 - (v665 ^ 0xAB69605E)) ^ v664;
                      v667 = (WORD1(v909) * (v666 ^ v654)) ^ __ROR4__(v666, 6) ^ v665;
                      v668 = (24670 * __ROR4__(v653 + v667, 15) + __ROL4__(v667, 2)) ^ v666;
                      v669 = (__ROR4__(v668 + 1419157410, 14) * HIWORD(v909) - __ROL4__(v668, 8)) ^ v667;
                      v670 = (__ROR4__(v669 ^ 0xAB69605E, 12) * v654) ^ __ROR4__(v669, 10) ^ v668;
                      v671 = v669 ^ (v670 >> 10) ^ (WORD1(v909) * (v670 ^ HIWORD(v909)));
                      v672 = (HIWORD(v909) * (__ROR4__(~v671, 5) + 24670)) ^ v670;
                      v673 = v671 ^ (v672 - HIWORD(v909)) ^ 0xAB69605E;
                      v674 = ((v673 >> 2) + __ROL4__(v673 ^ HIWORD(v909), 2) * v654) ^ v672;
                      v675 = (__ROR4__(v674 - v653, 6) * WORD1(v909) + __ROL4__(v674, 7)) ^ v673;
                      v676 = (24670 * (v675 ^ v654) + __ROR4__(v675, 9)) ^ v674;
                      v677 = (__ROL4__(v676 ^ WORD1(v909), 5) * HIWORD(v909) + __ROL4__(v676, 7)) ^ v675;
                      v678 = v676 ^ v653 ^ v677 ^ 0xAB69605E;
                      v679 = (v654 * (__ROR4__(v678, 3) - WORD1(v909))) ^ v677;
                      v680 = (24670 * __ROR4__(v679 - v653, 1) - __ROR4__(v679, 6)) ^ v678;
                      v681 = (__ROL4__(v680 - 1419157410, 3) * HIWORD(v909) + __ROL4__(v680, 14)) ^ v679;
                      v682 = (__ROL4__(v681 - 1419157410, 15) * v654 - __ROR4__(v681, 14)) ^ v680;
                      v683 = (v682 >> 3) ^ (WORD1(v909) * (v682 ^ 0x605E)) ^ v681;
                      v764 = v644 ^ (24670 * __ROL4__(v683 ^ v653, 4)) ^ __ROL4__(v683, 2) ^ v682;
                      v760 = v783 ^ v683;
                      *(v655 - 4) = v764;
                      v764 = __ROR4__(v764, 8);
                      *v655 = v760;
                      v760 = __ROR4__(v760, 8);
                      *(v655 - 5) = v764;
                      v764 = __ROR4__(v764, 8);
                      *(v655 - 1) = v760;
                      v760 = __ROR4__(v760, 8);
                      *(v655 - 6) = v764;
                      v764 = __ROR4__(v764, 8);
                      *(v655 - 2) = v760;
                      v760 = __ROR4__(v760, 8);
                      *(v655 - 7) = v764;
                      *(v655 - 3) = v760;
                      v648 = __ROR4__(v764, 8);
                      v764 = v648;
                      v651 = __ROR4__(v760, 8);
                      v760 = v651;
                      v644 = v658;
                      v783 = v659;
                      v655 += 8;
                      --v657;
                    }
                    while ( v657 );
                    v639 = v756;
                    v5 = v752[0];
                    v467 = v779.m_p;
                    v637 = dwBytes;
                    v638 = (_BYTE *)psz;
                    v635 = *(unsigned __int8 **)v773;
                  }
                  v11 = 0LL;
                  for ( k = 0LL; k < v637; ++k )
                    v639 ^= v638[k];
                  if ( v639 == *(_QWORD *)&v635[v637] )
                  {
                    v634 = v638;
                    v805 = (unsigned __int64)v638;
                    v638 = 0LL;
                    v859 = v637;
                    v685 = puResult[0];
                  }
                  else
                  {
                    v685 = -1073425151;
                    v634 = (unsigned __int8 *)v805;
                  }
                  if ( v638 )
                  {
                    DirectUI::HFree(v638);
                    v634 = (unsigned __int8 *)v805;
                    v11 = 0LL;
                  }
                  if ( v685 >= 0 )
                  {
                    v686 = v634;
                    v797 = v634;
                    v634 = 0LL;
                    v805 = 0LL;
                    v687 = v859;
                    v789 = v859;
                    v477 = 0x10000000;
                    goto LABEL_917;
                  }
                }
                else
                {
                  v634 = (unsigned __int8 *)v805;
                }
              }
              v477 = -805306367;
              v687 = v789;
              v686 = (unsigned __int8 *)v797;
LABEL_917:
              if ( v634 )
              {
                v688 = GetProcessHeap();
                HeapFree(v688, 0, v634);
                v11 = 0LL;
                v805 = 0LL;
                v687 = v789;
              }
              if ( v477 < 0 )
                goto LABEL_954;
              uAugend[0] = (unsigned int)v11;
              v779.m_p = v686;
              if ( v687 >= 4 )
              {
                v773[0] = *(_DWORD *)v686;
                v689 = RtlULongLongAdd((unsigned __int64)v686, 4uLL, (unsigned __int64 *)&v779);
                if ( v689 < 0 )
                  goto LABEL_953;
                v689 = RtlUIntAdd(0, 4u, uAugend);
                if ( v689 < 0 )
                  goto LABEL_953;
                if ( v690 - uAugend[0] >= 4 )
                {
                  v691 = *(unsigned int *)v779.m_p;
                  v689 = RtlULongLongAdd((unsigned __int64)v779.m_p, 4uLL, (unsigned __int64 *)&v779);
                  if ( v689 < 0 )
                    goto LABEL_953;
                  v689 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v689 < 0 )
                    goto LABEL_953;
                  if ( v692 - uAugend[0] >= (unsigned int)v691 )
                  {
                    v689 = RtlUIntAdd(uAugend[0], v691, uAugend);
                    if ( v689 < 0 )
                      goto LABEL_953;
                    v695 = v779.m_p;
                    if ( &v686[v693] >= &v779.m_p[v691]
                      && (unsigned __int64)&v686[v693 - v691 - (unsigned __int64)v779.m_p] < 8 )
                    {
                      v696 = v694;
                      v689 = (int)v694;
                      LODWORD(v910) = (_DWORD)v694;
                      if ( !v779.m_p )
                        goto LABEL_942;
                      v689 = RtlULongLongAdd((unsigned __int64)v779.m_p, (unsigned int)v691, (unsigned __int64 *)&v777);
                      if ( v689 < 0 )
                        goto LABEL_950;
                      v698 = v777;
                      if ( v695 < v777 )
                      {
                        do
                        {
                          v689 = RtlULongLongAdd(v697, 4uLL, (unsigned __int64 *)&v777);
                          if ( v689 < 0 )
                            goto LABEL_953;
                          if ( (unsigned __int64)v777 > v700 )
                            goto LABEL_945;
                          v701 = RtlUIntAdd(4u, *v699, puResult);
                          v689 = v701;
                          if ( v701 >= 0 )
                            v703 = puResult[0];
                          v828 = v703;
                          if ( v701 < 0 )
                            goto LABEL_953;
                          v689 = RtlULongLongAdd(v702, v703, &dwBytes);
                          if ( v689 < 0 )
                            goto LABEL_953;
                          v697 = dwBytes;
                          if ( dwBytes > (unsigned __int64)v698 )
                            goto LABEL_945;
                          LODWORD(v910) = v910 + 1;
                        }
                        while ( dwBytes < (unsigned __int64)v698 );
                      }
                      if ( (void *)v697 == v698 )
                      {
LABEL_942:
                        if ( (_DWORD)v691 )
                        {
                          v704 = GetProcessHeap();
                          v696 = HeapAlloc(v704, 8u, v691);
                          if ( !v696 )
                          {
                            v689 = -1073741801;
                            goto LABEL_950;
                          }
                          v689 = 0;
                        }
                        if ( v695 )
                          memcpy_0(v696, v695, v691);
                        v822 = v696;
                        v821 = __PAIR64__(v691, v910);
LABEL_950:
                        if ( v689 < 0 || v773[0] == (_DWORD)v821 )
                          goto LABEL_953;
                        goto LABEL_952;
                      }
LABEL_945:
                      v689 = -1073741811;
LABEL_953:
                      v477 = v689 | 0x10000000;
                      v11 = 0LL;
                      goto LABEL_954;
                    }
                  }
                }
              }
LABEL_952:
              v689 = -1073741762;
              goto LABEL_953;
            }
            if ( v595 - uAugend[0] < (unsigned int)v593 )
              goto LABEL_823;
            v777 = v909;
            v592 = RtlULongLongAdd((unsigned __int64)v909, (unsigned int)v593, (unsigned __int64 *)&v909);
            if ( v592 < 0 )
              goto LABEL_878;
            v592 = RtlUIntAdd(uAugend[0], v593, uAugend);
            if ( v592 < 0 )
              goto LABEL_878;
            if ( v596 - uAugend[0] < (unsigned int)v597 )
              goto LABEL_823;
            v598 = *(unsigned int *)v909;
            v592 = RtlULongLongAdd((unsigned __int64)v909, v597, (unsigned __int64 *)&v909);
            if ( v592 < 0 )
              goto LABEL_878;
            v592 = RtlUIntAdd(uAugend[0], v599, uAugend);
            if ( v592 < 0 )
              goto LABEL_878;
            if ( v600 - uAugend[0] < (unsigned int)v598 )
              goto LABEL_823;
            dwBytes = (SIZE_T)v909;
            v592 = RtlULongLongAdd((unsigned __int64)v909, (unsigned int)v598, (unsigned __int64 *)&v909);
            if ( v592 < 0 )
              goto LABEL_878;
            v592 = RtlUIntAdd(uAugend[0], v598, uAugend);
            if ( v592 < 0 )
              goto LABEL_878;
            if ( v601 - uAugend[0] < (unsigned int)v602 )
              goto LABEL_823;
            v603 = *(unsigned int *)v909;
            v592 = RtlULongLongAdd((unsigned __int64)v909, v602, (unsigned __int64 *)&v909);
            if ( v592 < 0 )
              goto LABEL_878;
            v592 = RtlUIntAdd(uAugend[0], v604, uAugend);
            if ( v592 < 0 )
              goto LABEL_878;
            if ( v605 - uAugend[0] < (unsigned int)v603 )
              goto LABEL_823;
            v592 = RtlUIntAdd(uAugend[0], v603, uAugend);
            if ( v592 < 0 )
              goto LABEL_878;
            if ( v606 != uAugend[0] || (unsigned int)(v603 + v598 + v593) + 12LL != v606 )
            {
LABEL_823:
              v592 = -1073741762;
              goto LABEL_878;
            }
            v607 = GetProcessHeap();
            v608 = HeapAlloc(v607, 8u, 0x30uLL);
            v609 = (unsigned __int64)v608;
            v11 = 0LL;
            if ( !v608 )
            {
              v592 = -1073741801;
LABEL_866:
              v626 = 0LL;
              if ( v592 < 0 )
                v626 = (_QWORD *)psz;
              v467 = (_QWORD *)psz;
              if ( v592 < 0 )
                v467 = 0LL;
              v779.m_p = (unsigned __int8 *)v467;
              if ( v626 )
              {
                v627 = (void *)v626[1];
                if ( v627 )
                {
                  v628 = GetProcessHeap();
                  HeapFree(v628, 0, v627);
                  v626[1] = 0LL;
                }
                v629 = (void *)v626[3];
                if ( v629 )
                {
                  v630 = GetProcessHeap();
                  HeapFree(v630, 0, v629);
                  v626[3] = 0LL;
                }
                v631 = (void *)v626[5];
                if ( v631 )
                {
                  v632 = GetProcessHeap();
                  HeapFree(v632, 0, v631);
                  v626[5] = 0LL;
                }
                v633 = GetProcessHeap();
                HeapFree(v633, 0, v626);
                v779.m_p = (unsigned __int8 *)v467;
                v11 = 0LL;
              }
              goto LABEL_878;
            }
            v610 = v777;
            if ( v777 )
            {
              *(_DWORD *)v608 = v593;
              v611 = GetProcessHeap();
              v612 = HeapAlloc(v611, 8u, v593);
              v11 = 0LL;
              if ( !v612 )
              {
LABEL_846:
                v592 = -1073741801;
                goto LABEL_858;
              }
              *(_QWORD *)(v609 + 8) = v612;
              memcpy_0(v612, v610, v593);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)v608 = 0;
              v608[1] = 0LL;
            }
            v613 = (const void *)dwBytes;
            if ( dwBytes )
            {
              *(_DWORD *)(v609 + 16) = v598;
              v614 = GetProcessHeap();
              v615 = HeapAlloc(v614, 8u, v598);
              v11 = 0LL;
              if ( !v615 )
                goto LABEL_846;
              *(_QWORD *)(v609 + 24) = v615;
              memcpy_0(v615, v613, v598);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)(v609 + 16) = 0;
              *(_QWORD *)(v609 + 24) = 0LL;
            }
            v616 = v909;
            if ( v909 )
            {
              *(_DWORD *)(v609 + 32) = v603;
              v617 = GetProcessHeap();
              v618 = HeapAlloc(v617, 8u, v603);
              v11 = 0LL;
              if ( !v618 )
                goto LABEL_846;
              *(_QWORD *)(v609 + 40) = v618;
              memcpy_0(v618, v616, v603);
              v11 = 0LL;
            }
            else
            {
              *(_DWORD *)(v609 + 32) = 0;
              *(_QWORD *)(v609 + 40) = 0LL;
            }
            psz = v609;
            v609 = 0LL;
            v592 = 0;
LABEL_858:
            if ( v609 )
            {
              v619 = *(void **)(v609 + 8);
              if ( v619 )
              {
                v620 = GetProcessHeap();
                HeapFree(v620, 0, v619);
                *(_QWORD *)(v609 + 8) = 0LL;
              }
              v621 = *(void **)(v609 + 24);
              if ( v621 )
              {
                v622 = GetProcessHeap();
                HeapFree(v622, 0, v621);
                *(_QWORD *)(v609 + 24) = 0LL;
              }
              v623 = *(void **)(v609 + 40);
              if ( v623 )
              {
                v624 = GetProcessHeap();
                HeapFree(v624, 0, v623);
                *(_QWORD *)(v609 + 40) = 0LL;
              }
              v625 = GetProcessHeap();
              HeapFree(v625, 0, (LPVOID)v609);
              v11 = 0LL;
            }
            goto LABEL_866;
          }
        }
        else
        {
LABEL_766:
          v477 = -1073741811;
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
  if ( v768 != v11 )
  {
    v443 = (unsigned int *)v768;
    v770 = v768;
    if ( v64 )
    {
      while ( RtlUIntAdd(4u, *v443, puResult) >= 0 )
      {
        v848 = puResult[0];
        v445 = RtlULongLongAdd(v444, puResult[0], (unsigned __int64 *)&v770);
        v11 = 0LL;
        if ( v445 < 0 )
          goto LABEL_637;
        v443 = (unsigned int *)v770;
        if ( v447 + 1 >= v446 )
          goto LABEL_633;
      }
      goto LABEL_999;
    }
LABEL_633:
    v448 = RtlULongLongAdd((unsigned __int64)v443, 4uLL, &pullResult);
    if ( v448 < 0 )
    {
      v11 = 0LL;
      goto LABEL_637;
    }
    if ( (char *)v449 + v45 + 4 > (char *)v768 + HIDWORD(v767) )
    {
      v40 = v44;
      v11 = 0LL;
      goto LABEL_1001;
    }
    *v449 = v45;
    memcpy_0((void *)pullResult, v44, v45);
    v64 = v767 + 1;
    LODWORD(v767) = v767 + 1;
    v11 = 0LL;
    goto LABEL_639;
  }
  v65 = v63;
  if ( RtlUIntAdd(v63, v45, puResult) >= 0 )
  {
    v848 = puResult[0];
    if ( RtlUIntAdd(HIDWORD(v767), puResult[0], (unsigned int *)&v767 + 1) >= 0 )
    {
      v64 = v767 + 1;
      LODWORD(v767) = v767 + 1;
      goto LABEL_641;
    }
  }
LABEL_1000:
  v40 = v755;
LABEL_1001:
  v767 = 0LL;
  v736 = v768;
  if ( v768 )
  {
    v737 = GetProcessHeap();
    HeapFree(v737, 0, v736);
    v11 = 0LL;
    v768 = 0LL;
  }
  v821 = 0LL;
  v738 = v822;
  if ( v822 )
  {
    v739 = GetProcessHeap();
    HeapFree(v739, 0, v738);
    v11 = 0LL;
    v822 = 0LL;
  }
  if ( v40 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v40);
    v11 = 0LL;
  }
  if ( v41 )
  {
    v741 = GetProcessHeap();
    HeapFree(v741, 0, v41);
    v11 = 0LL;
  }
LABEL_1009:
  v894 = v815;
  v742 = dwWindowsInkWorkspaceEnabled;
  v779.m_p = v11;
  v831.m_p = (unsigned __int8 *)m_p;
  v3 = (CImmersiveHotkeyNotification *)v861;
  v2 = allowWindowsInkWorkspace;
LABEL_1013:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v779);
  if ( v5 >= 0 )
  {
    if ( v742 != 4 )
      goto LABEL_1023;
    v818 = *(_DWORD *)v831.m_p;
    v743 = v829;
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
        v743 = -1073418210;
        break;
      default:
LABEL_1016:
        v743 = v5;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v831);
  if ( v743 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x49Bu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v743);
  if ( !v818 )
    return 0LL;
  v819 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v819) < 0 || v819 <= 0 )
    return 0LL;
  if ( v3->_spPenWorkspaceExperience.ptr_ )
  {
LABEL_1041:
    if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x400000000000uLL) )
      {
        v830 = v2;
        v913 = &v830;
        v914 = 4LL;
        TlgWrite(v749, (char *)&TlgEvent_345._TlgChannel, 0LL, 0LL, 3u, &pData);
      }
    }
    v750 = v3->_spPenWorkspaceExperience.ptr_->LaunchOrTogglePenWorkspace(
             v3->_spPenWorkspaceExperience.ptr_,
             (Windows::Internal::Shell::Experience::PenWorkspaceVerb)v2);
    v751 = v750;
    if ( v750 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4B3u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v750);
      return v751;
    }
    return 0LL;
  }
  v811.ptr_ = 0LL;
  CWRLObjectWithGITSite::Site<IUnknown>(v3, (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v811);
  Service = IUnknown_QueryService(
              result.ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&v811.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4A5u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
    goto LABEL_1039;
  }
  expMgrFactory.ptr_ = 0LL;
  v745 = v811.ptr_;
  v911.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v911,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgrFactory);
  v746 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> *))v745->__vftable[1].AddRef)(
           v745,
           v911.hstr_,
           &expMgrFactory);
  Service = v746;
  v911.hstr_ = 0LL;
  if ( v746 >= 0 )
  {
    v746 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             (Microsoft::WRL::ComPtr<IInspectable> *)&expMgrFactory,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> >)&v3->_spPenWorkspaceExperience);
    Service = v746;
    if ( v746 < 0 )
    {
      v747 = 1196;
      goto LABEL_1038;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgrFactory);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v811);
    goto LABEL_1041;
  }
  v747 = 1194;
LABEL_1038:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v747,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v746);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgrFactory);
LABEL_1039:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v811);
  return (unsigned int)Service;
}
