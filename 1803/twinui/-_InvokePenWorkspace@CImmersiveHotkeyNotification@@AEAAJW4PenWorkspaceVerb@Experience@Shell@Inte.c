/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1801D15DC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180065C84 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180065CA8 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x180065CC0 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x180065CDC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF1D0 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1803BC018 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803BC044 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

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
  unsigned __int8 *v10; // r10
  unsigned __int8 *v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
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
  _DWORD *v64; // rcx
  int v65; // r9d
  int v66; // eax
  int v67; // r11d
  int v68; // eax
  int v69; // eax
  int v70; // r11d
  int v71; // eax
  int v72; // r9d
  int v73; // eax
  int v74; // r11d
  int v75; // eax
  int v76; // r9d
  unsigned int v77; // ebx
  HANDLE v78; // rax
  void *v79; // rax
  unsigned int *v80; // r9
  unsigned int v81; // r11d
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  void *v92; // rcx
  __int64 v93; // r12
  int v94; // eax
  int v95; // edx
  int *v96; // r9
  int v97; // eax
  __int64 v98; // rcx
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  unsigned int *v102; // r9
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
  int v117; // ebx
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
  int v145; // r10d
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
  int v158; // eax
  unsigned __int8 *v159; // r12
  unsigned int v160; // r14d
  size_t v161; // r13
  int v162; // r15d
  int v163; // edi
  unsigned int v164; // eax
  unsigned int v165; // ebx
  HANDLE v166; // rax
  char *v167; // rax
  char *v168; // rbx
  unsigned int v169; // r9d
  void *v170; // rcx
  HANDLE v171; // rax
  _QWORD *v172; // rsi
  int v173; // edi
  unsigned __int64 v174; // rdi
  _BYTE *v175; // rax
  char *v176; // r14
  unsigned __int8 v177; // dl
  unsigned __int64 v178; // rcx
  int v179; // ebx
  unsigned __int8 *v180; // r10
  _BYTE *v181; // r9
  unsigned int v182; // r8d
  int v183; // r12d
  int v184; // r13d
  int v185; // eax
  int v186; // ebx
  char v187; // r11
  int v188; // r8d
  unsigned int v189; // ebx
  int v190; // ecx
  int v191; // eax
  unsigned __int64 v192; // r15
  _BYTE *v193; // r14
  int v194; // esi
  unsigned __int8 *v195; // rdi
  int v196; // edx
  int v197; // r11d
  int v198; // r10d
  int v199; // eax
  int v200; // r11d
  int v201; // r10d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  unsigned int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  unsigned int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  int v222; // ebx
  int v223; // r9d
  unsigned int v224; // ebx
  int v225; // eax
  unsigned int v226; // edi
  HANDLE v227; // rax
  _DWORD *v228; // rax
  _DWORD *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rax
  HANDLE v232; // rax
  _OWORD *v233; // rax
  HANDLE v234; // rax
  _QWORD *v235; // rax
  void *v236; // r14
  HANDLE v237; // rax
  void *v238; // r14
  HANDLE v239; // rax
  void *v240; // r14
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  void *v245; // rbx
  HANDLE v246; // rax
  void *v247; // rbx
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  HANDLE v251; // rax
  const void **v252; // rsi
  int v253; // edi
  unsigned int v254; // eax
  unsigned int v255; // ebx
  HANDLE v256; // rax
  _DWORD *v257; // rax
  void *v258; // rbx
  int v259; // eax
  void *v260; // rcx
  int v261; // eax
  void *v262; // rcx
  int v263; // eax
  HANDLE v264; // rax
  int v265; // ebx
  int v266; // eax
  int v267; // ecx
  unsigned int v268; // eax
  int v269; // eax
  unsigned int v270; // r9d
  unsigned int *v271; // rcx
  unsigned int v272; // esi
  int v273; // r10d
  int v274; // r10d
  unsigned int *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // esi
  int v278; // r9d
  int v279; // r10d
  int v280; // r10d
  unsigned int *v281; // rax
  bool v282; // zf
  int v283; // r11d
  unsigned int v284; // eax
  unsigned int v285; // ebx
  HANDLE v286; // rax
  unsigned int *v287; // rax
  unsigned int *v288; // rsi
  signed int LastError; // eax
  unsigned int v290; // r9d
  FARPROC ProcAddress; // rax
  int v292; // eax
  int v293; // edi
  SIZE_T *v294; // rsi
  DirectUI *v295; // rbx
  SIZE_T v296; // r15
  int v297; // r9d
  void *v298; // r13
  int v299; // r9d
  SIZE_T v300; // rsi
  int v301; // r9d
  void *v302; // r12
  int v303; // r9d
  SIZE_T v304; // r14
  int v305; // r11d
  int v306; // r9d
  int v307; // r9d
  HANDLE v308; // rax
  _QWORD *v309; // rax
  _QWORD *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rax
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // rdi
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  HANDLE v324; // rax
  _QWORD *v325; // rbx
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  HANDLE v332; // rax
  SIZE_T v333; // r13
  __int64 v334; // rdi
  unsigned __int64 v335; // rdi
  DirectUI *v336; // rax
  _BYTE *v337; // rdx
  DirectUI *v338; // rsi
  unsigned __int8 *v339; // r11
  DirectUI *v340; // r10
  int v341; // r8d
  int v342; // r15d
  int v343; // r12d
  int v344; // ebx
  char v345; // r9
  int v346; // eax
  unsigned int v347; // ebx
  unsigned int v348; // r9d
  int v349; // eax
  int v350; // eax
  int v351; // r9d
  unsigned __int64 v352; // r14
  int v353; // r13d
  int v354; // edi
  unsigned __int8 *v355; // rsi
  int v356; // r11d
  int v357; // r10d
  int v358; // eax
  int v359; // r11d
  int v360; // ebx
  int v361; // r10d
  unsigned int v362; // r8d
  int v363; // ebx
  unsigned int v364; // r8d
  int v365; // ebx
  int v366; // r8d
  unsigned int v367; // ebx
  int v368; // r8d
  int v369; // ebx
  int v370; // r8d
  unsigned int v371; // ebx
  int v372; // r8d
  int v373; // ebx
  unsigned int v374; // r9d
  int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  int v378; // r9d
  unsigned int v379; // r8d
  int v380; // r9d
  int v381; // r8d
  int v382; // r9d
  unsigned int v383; // r8d
  int v384; // r9d
  int v385; // ecx
  unsigned __int64 i; // rax
  int v387; // edi
  unsigned int v388; // r9d
  int *v389; // r15
  HANDLE v390; // rax
  int v391; // r13d
  int v392; // edi
  int v393; // r11d
  int v394; // r9d
  unsigned int v395; // r11d
  SIZE_T v396; // r14
  int v397; // r11d
  int v398; // r9d
  unsigned int v399; // r9d
  void *v400; // r10
  void *v401; // rbx
  void *v402; // r15
  unsigned int v403; // r12d
  void *v404; // r9
  LPVOID v405; // r11
  int *v406; // r9
  unsigned __int64 v407; // r11
  int v408; // eax
  unsigned __int64 v409; // r9
  unsigned int v410; // r10d
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // rsi
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  _QWORD *v426; // rsi
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  int v436; // r9d
  int *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // eax
  int v441; // r9d
  int v442; // r9d
  _QWORD *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // eax
  int v447; // r9d
  int v448; // r9d
  _DWORD *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r10d
  void *v454; // r11
  unsigned int *v455; // rcx
  unsigned int v456; // ebx
  int v457; // r9d
  int v458; // r9d
  unsigned int *v459; // rax
  unsigned int v460; // ebx
  unsigned int *v461; // rcx
  unsigned int v462; // esi
  unsigned int v463; // r10d
  const void *v464; // r11
  int v465; // r9d
  int v466; // r9d
  _DWORD *v467; // rax
  int v468; // ecx
  int *v469; // r10
  unsigned __int64 v470; // r10
  int v471; // eax
  unsigned int v472; // r9d
  int v473; // r11d
  int v474; // ebx
  _DWORD *v475; // r10
  void *v476; // rcx
  int *v477; // r10
  unsigned __int64 v478; // r10
  int v479; // eax
  unsigned int v480; // r9d
  int v481; // r11d
  int v482; // ebx
  unsigned int *v483; // r10
  void *v484; // rcx
  int *v485; // r10
  unsigned __int64 v486; // r10
  int v487; // eax
  unsigned int v488; // r9d
  int v489; // r11d
  _DWORD *v490; // r10
  _QWORD *v491; // rax
  unsigned int v492; // ecx
  unsigned int v493; // r9d
  unsigned int v494; // r12d
  int v495; // r13d
  size_t *v496; // r15
  int v497; // ebx
  LPVOID v498; // r9
  unsigned int v499; // eax
  unsigned int v500; // ebx
  HANDLE v501; // rax
  char *v502; // rax
  char *v503; // rsi
  size_t v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  _QWORD *v507; // r14
  int v508; // ebx
  unsigned __int64 v509; // rsi
  _BYTE *v510; // rax
  char *v511; // r12
  unsigned __int8 *v512; // r8
  unsigned __int8 v513; // dl
  unsigned __int64 v514; // rcx
  int v515; // ebx
  _BYTE *v516; // r9
  signed int v517; // r11d
  signed int v518; // eax
  int v519; // ebx
  int v520; // r13d
  char v521; // r10
  size_t v522; // rcx
  int v523; // r8d
  unsigned int v524; // ebx
  int v525; // ecx
  int v526; // eax
  unsigned __int64 v527; // r13
  int v528; // ecx
  unsigned __int8 *v529; // rsi
  int v530; // r15d
  _BYTE *v531; // r12
  int v532; // r14d
  int v533; // r8d
  int v534; // edx
  int v535; // edi
  int v536; // r10d
  int v537; // r9d
  int v538; // eax
  int v539; // r10d
  int v540; // r9d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  unsigned int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  int v549; // ebx
  int v550; // r11d
  int v551; // ebx
  int v552; // r11d
  unsigned int v553; // ebx
  unsigned int v554; // r11d
  int v555; // ebx
  int v556; // r11d
  int v557; // ebx
  int v558; // r11d
  int v559; // ebx
  int v560; // r11d
  int v561; // ebx
  int v562; // r11d
  unsigned int v563; // ebx
  int v564; // eax
  int v565; // eax
  unsigned int v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  _DWORD *v569; // rsi
  HANDLE v570; // rax
  void *v571; // rax
  HANDLE v572; // rax
  _OWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rax
  void *v576; // r12
  HANDLE v577; // rax
  void *v578; // r12
  HANDLE v579; // rax
  void *v580; // r12
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  void *v587; // rsi
  HANDLE v588; // rax
  void *v589; // rsi
  HANDLE v590; // rax
  HANDLE v591; // rax
  const void **v592; // rsi
  int v593; // ebx
  int v594; // eax
  unsigned int v595; // ebx
  HANDLE v596; // rax
  _DWORD *v597; // rax
  _DWORD *v598; // r14
  int v599; // eax
  int v600; // eax
  void *v601; // rcx
  int v602; // eax
  void *v603; // rcx
  int v604; // eax
  HANDLE v605; // rax
  int v606; // esi
  int v607; // eax
  int v608; // ecx
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int v612; // ebx
  HANDLE v613; // rax
  unsigned int *v614; // rax
  unsigned int *v615; // r14
  unsigned int *v616; // rcx
  unsigned int v617; // r14d
  int v618; // r11d
  int v619; // r11d
  unsigned int *v620; // rax
  unsigned int *v621; // rcx
  unsigned int v622; // r14d
  int v623; // r9d
  int v624; // r11d
  int v625; // r11d
  void *v626; // rax
  int v627; // r10d
  int v628; // eax
  unsigned int v629; // eax
  signed int v630; // eax
  unsigned int v631; // r9d
  FARPROC v632; // rax
  int v633; // eax
  int v634; // ebx
  SIZE_T v635; // r13
  int v636; // r11d
  int v637; // r9d
  int v638; // r9d
  __int64 v639; // r11
  SIZE_T v640; // r14
  int v641; // r11d
  int v642; // r9d
  int v643; // r9d
  __int64 v644; // r11
  SIZE_T v645; // r12
  int v646; // r11d
  int v647; // r9d
  int v648; // r9d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  size_t v651; // rsi
  void *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // rbx
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r14
  HANDLE v662; // rax
  void *v663; // r14
  HANDLE v664; // rax
  void *v665; // r14
  HANDLE v666; // rax
  HANDLE v667; // rax
  _QWORD *v668; // rsi
  void *v669; // r14
  HANDLE v670; // rax
  void *v671; // r14
  HANDLE v672; // rax
  void *v673; // r14
  HANDLE v674; // rax
  HANDLE v675; // rax
  int *v676; // rsi
  size_t v677; // rbx
  __int64 v678; // r14
  unsigned __int64 v679; // r14
  void *v680; // rax
  void *v681; // rdx
  DirectUI *v682; // r12
  unsigned __int8 *v683; // r11
  _BYTE *v684; // r10
  int v685; // r8d
  int v686; // r13d
  int v687; // esi
  int v688; // r9d
  char v689; // di
  int v690; // eax
  unsigned int v691; // ebx
  unsigned int v692; // r9d
  int v693; // eax
  int v694; // eax
  int v695; // r9d
  unsigned __int64 v696; // r13
  _BYTE *v697; // r12
  int v698; // r15d
  int v699; // edi
  unsigned __int8 *v700; // r14
  int v701; // r11d
  int v702; // r10d
  int v703; // eax
  int v704; // r11d
  int v705; // ebx
  int v706; // r10d
  unsigned int v707; // r8d
  int v708; // ebx
  unsigned int v709; // r8d
  int v710; // ebx
  int v711; // r8d
  unsigned int v712; // ebx
  int v713; // r8d
  int v714; // ebx
  int v715; // r8d
  unsigned int v716; // ebx
  int v717; // ecx
  int v718; // ebx
  unsigned int v719; // r9d
  int v720; // ebx
  int v721; // r9d
  int v722; // ebx
  int v723; // r9d
  unsigned int v724; // r8d
  int v725; // r9d
  int v726; // r8d
  int v727; // r9d
  unsigned int v728; // r8d
  int v729; // r9d
  int v730; // ecx
  unsigned __int64 j; // rax
  int v732; // ebx
  unsigned int v733; // r9d
  int *v734; // r13
  HANDLE v735; // rax
  int v736; // ebx
  int v737; // r9d
  SIZE_T v738; // r12
  int v739; // r9d
  unsigned int v740; // r9d
  void *v741; // r10
  void *v742; // rsi
  void *v743; // r13
  void *v744; // r9
  void *v745; // r11
  int *v746; // r9
  unsigned __int64 v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // rsi
  HANDLE v753; // rax
  _QWORD *v754; // rsi
  void *v755; // r14
  HANDLE v756; // rax
  void *v757; // r14
  HANDLE v758; // rax
  void *v759; // r14
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  void *v766; // rsi
  HANDLE v767; // rax
  void *v768; // rsi
  HANDLE v769; // rax
  void *v770; // rsi
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // rsi
  HANDLE v774; // rax
  unsigned int *v775; // rbx
  unsigned int v776; // r9d
  int v777; // r10d
  __int64 v778; // r11
  int *v779; // rax
  int v780; // r9d
  int v781; // r9d
  _QWORD *v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  HANDLE v788; // rax
  int v789; // ebx
  int v790; // ebx
  void **v791; // rax
  HRESULT v792; // edi
  void *v793; // rdi
  int v794; // eax
  __int64 v795; // rdx
  const struct _TlgProvider_t *v797; // rcx
  int v798; // eax
  unsigned int v799; // ebx
  SIZE_T v800; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v802; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v803; // [rsp+48h] [rbp-B8h]
  size_t v804; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-A8h]
  size_t v806; // [rsp+60h] [rbp-A0h] BYREF
  int v807; // [rsp+68h] [rbp-98h]
  int v808; // [rsp+6Ch] [rbp-94h]
  unsigned int v809; // [rsp+70h] [rbp-90h]
  unsigned int v810; // [rsp+74h] [rbp-8Ch]
  int v811; // [rsp+78h] [rbp-88h]
  int v812; // [rsp+7Ch] [rbp-84h]
  LPVOID v813; // [rsp+80h] [rbp-80h]
  unsigned int v814; // [rsp+88h] [rbp-78h]
  unsigned int v815; // [rsp+8Ch] [rbp-74h]
  size_t v816; // [rsp+90h] [rbp-70h] BYREF
  void *v817; // [rsp+98h] [rbp-68h]
  int v818; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v819; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v820; // [rsp+B0h] [rbp-50h]
  unsigned int v821; // [rsp+B4h] [rbp-4Ch]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  int v823; // [rsp+C0h] [rbp-40h]
  void *v824; // [rsp+C8h] [rbp-38h] BYREF
  void *v825; // [rsp+D0h] [rbp-30h] BYREF
  void *v826; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v827; // [rsp+E0h] [rbp-20h] BYREF
  int v828; // [rsp+E8h] [rbp-18h]
  unsigned int v829; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v830; // [rsp+F0h] [rbp-10h] BYREF
  DirectUI *v831; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v832; // [rsp+100h] [rbp+0h]
  LPVOID v833; // [rsp+108h] [rbp+8h]
  int v834; // [rsp+110h] [rbp+10h]
  int v835; // [rsp+114h] [rbp+14h]
  unsigned int v836; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v837; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v838; // [rsp+120h] [rbp+20h] BYREF
  int v839; // [rsp+124h] [rbp+24h]
  int v840; // [rsp+128h] [rbp+28h]
  int v841; // [rsp+130h] [rbp+30h]
  int v842; // [rsp+138h] [rbp+38h]
  unsigned int v843; // [rsp+13Ch] [rbp+3Ch]
  int v844; // [rsp+140h] [rbp+40h]
  int v845; // [rsp+144h] [rbp+44h]
  LPVOID v846; // [rsp+148h] [rbp+48h]
  int v847; // [rsp+150h] [rbp+50h]
  int v848; // [rsp+154h] [rbp+54h]
  void *v849; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v850; // [rsp+160h] [rbp+60h]
  int v851; // [rsp+164h] [rbp+64h]
  int v852; // [rsp+168h] [rbp+68h]
  int v853; // [rsp+16Ch] [rbp+6Ch]
  DirectUI *v854; // [rsp+170h] [rbp+70h]
  DirectUI *v855; // [rsp+178h] [rbp+78h]
  unsigned int v856; // [rsp+180h] [rbp+80h]
  int v857; // [rsp+184h] [rbp+84h]
  __int64 v858; // [rsp+188h] [rbp+88h] BYREF
  void *ppvOut; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v860; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v861; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v862; // [rsp+1A0h] [rbp+A0h]
  unsigned int v863; // [rsp+1A4h] [rbp+A4h]
  int v864; // [rsp+1A8h] [rbp+A8h]
  unsigned int v865; // [rsp+1ACh] [rbp+ACh]
  int v866; // [rsp+1B0h] [rbp+B0h]
  int v867; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v868; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v869; // [rsp+1BCh] [rbp+BCh]
  unsigned __int64 v870; // [rsp+1C0h] [rbp+C0h]
  LPVOID v871; // [rsp+1C8h] [rbp+C8h]
  LPVOID v872; // [rsp+1D0h] [rbp+D0h]
  LPVOID v873; // [rsp+1D8h] [rbp+D8h]
  int v874; // [rsp+1E0h] [rbp+E0h]
  int v875; // [rsp+1E4h] [rbp+E4h]
  int v876; // [rsp+1E8h] [rbp+E8h]
  unsigned int v877; // [rsp+1ECh] [rbp+ECh]
  int v878; // [rsp+1F0h] [rbp+F0h]
  unsigned int v879; // [rsp+1F4h] [rbp+F4h] BYREF
  int *v880; // [rsp+1F8h] [rbp+F8h] BYREF
  int v881; // [rsp+200h] [rbp+100h]
  int v882; // [rsp+208h] [rbp+108h]
  int v883; // [rsp+210h] [rbp+110h]
  int v884; // [rsp+214h] [rbp+114h]
  unsigned int v885; // [rsp+218h] [rbp+118h]
  int v886; // [rsp+21Ch] [rbp+11Ch]
  int v887; // [rsp+220h] [rbp+120h]
  LPVOID v888; // [rsp+228h] [rbp+128h]
  int v889; // [rsp+230h] [rbp+130h]
  int v890; // [rsp+234h] [rbp+134h]
  LPVOID v891; // [rsp+238h] [rbp+138h]
  int v892; // [rsp+240h] [rbp+140h]
  unsigned int v893; // [rsp+244h] [rbp+144h]
  int v894; // [rsp+248h] [rbp+148h]
  int v895; // [rsp+24Ch] [rbp+14Ch]
  int v896; // [rsp+250h] [rbp+150h]
  int v897; // [rsp+258h] [rbp+158h]
  int v898; // [rsp+25Ch] [rbp+15Ch]
  int v899; // [rsp+260h] [rbp+160h]
  size_t v900; // [rsp+268h] [rbp+168h]
  unsigned __int64 v901; // [rsp+270h] [rbp+170h]
  unsigned int *v902; // [rsp+278h] [rbp+178h]
  size_t Size; // [rsp+280h] [rbp+180h]
  unsigned __int64 v904; // [rsp+288h] [rbp+188h]
  size_t v905; // [rsp+290h] [rbp+190h]
  size_t v906; // [rsp+298h] [rbp+198h]
  unsigned __int64 v907; // [rsp+2A0h] [rbp+1A0h]
  unsigned int *v908; // [rsp+2A8h] [rbp+1A8h]
  void *v909; // [rsp+2B0h] [rbp+1B0h]
  __int64 v910; // [rsp+2B8h] [rbp+1B8h]
  void *Src; // [rsp+2C0h] [rbp+1C0h]
  void *v912; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v913; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v914; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v915; // [rsp+2E0h] [rbp+1E0h]
  __int64 v916; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int8 *v917; // [rsp+2F0h] [rbp+1F0h]
  __int64 v918; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v919; // [rsp+300h] [rbp+200h]
  unsigned int *v920; // [rsp+308h] [rbp+208h]
  HMODULE phModule; // [rsp+310h] [rbp+210h] BYREF
  int *v922; // [rsp+318h] [rbp+218h]
  _QWORD *v923; // [rsp+320h] [rbp+220h]
  _DWORD *v924; // [rsp+328h] [rbp+228h]
  void *v925; // [rsp+330h] [rbp+230h]
  unsigned int *v926; // [rsp+338h] [rbp+238h]
  _DWORD *v927; // [rsp+340h] [rbp+240h]
  __int64 v928; // [rsp+348h] [rbp+248h]
  void *v929; // [rsp+350h] [rbp+250h]
  void *v930; // [rsp+358h] [rbp+258h]
  unsigned __int64 v931; // [rsp+360h] [rbp+260h]
  unsigned __int64 v932; // [rsp+368h] [rbp+268h]
  char *v933; // [rsp+370h] [rbp+270h]
  __int64 *v934; // [rsp+378h] [rbp+278h]
  __int64 v935; // [rsp+380h] [rbp+280h]
  unsigned __int8 *v936; // [rsp+388h] [rbp+288h]
  __int64 v937; // [rsp+390h] [rbp+290h]
  unsigned int *v938; // [rsp+398h] [rbp+298h]
  void *v939; // [rsp+3A0h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A8h] BYREF
  void *v941; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v942; // [rsp+3B8h] [rbp+2B8h]
  int v943; // [rsp+3BCh] [rbp+2BCh]
  unsigned int v944; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v945[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v946; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v947; // [rsp+3DCh] [rbp+2DCh]
  int v948; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v949[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v950; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v951; // [rsp+3FCh] [rbp+2FCh]
  int v952; // [rsp+400h] [rbp+300h]
  _QWORD *v953; // [rsp+408h] [rbp+308h]
  __int64 v954; // [rsp+410h] [rbp+310h]
  int *v955; // [rsp+418h] [rbp+318h]
  void *v956; // [rsp+420h] [rbp+320h] BYREF
  void *v957; // [rsp+428h] [rbp+328h] BYREF
  void *k; // [rsp+430h] [rbp+330h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+438h] [rbp+338h] BYREF
  __int64 v960; // [rsp+450h] [rbp+350h]
  char pData; // [rsp+458h] [rbp+358h] BYREF
  int *v962; // [rsp+478h] [rbp+378h]
  __int64 v963; // [rsp+480h] [rbp+380h]
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v865 = a2;
  v880 = 0LL;
  v2 = a2;
  v878 = 0;
  v3 = a1;
  v864 = 0;
  v826 = 0LL;
  v851 = 0;
  v910 = a1;
  v866 = 1;
  v863 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v826, v4);
  v909 = v826;
  if ( !v826 )
  {
    v5 = -2147024882;
LABEL_1006:
    v789 = v839;
    goto LABEL_1007;
  }
  v857 = 0;
  v6 = 0LL;
  v834 = 0;
  v7 = 0LL;
  v804 = 0LL;
  lpMem = 0LL;
  Src = &unk_180554700;
  v832 = 0LL;
  v833 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v835 = -1;
  v10 = 0LL;
  v11 = (unsigned __int8 *)v9;
  v5 = -1073741801;
  if ( !v9 )
  {
    LODWORD(v800) = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v9, Src, Size);
  v12 = (unsigned int)Size;
  v6 = v11;
  v802 = v11;
  v912 = &unk_180554658;
  v900 = 8LL;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v10 = 0LL;
  v15 = v14;
  if ( !v14 )
  {
    LODWORD(v800) = -1073741801;
    goto LABEL_27;
  }
  memcpy_0(v14, v912, v900);
  v16 = v900;
  v7 = v15;
  k = v15;
  v904 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v17 = RtlUIntAdd(4u, 4, (int *)&v956);
  v18 = v823;
  v5 = v17;
  LODWORD(v800) = v17;
  if ( v17 >= 0 )
    v18 = (int)v956;
  v823 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(0, v18, (int *)&dwBytes);
  v5 = v19 | 0x10000000;
  LODWORD(v800) = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(4u, v12, (int *)&v956);
  LODWORD(v800) = v20;
  v5 = v20;
  if ( v20 >= 0 )
    v21 = (int)v956;
  v823 = v21;
  if ( v20 < 0 )
    goto LABEL_26;
  v22 = RtlUIntAdd(dwBytes, v21, (int *)&dwBytes);
  v5 = v23 | v22;
  LODWORD(v800) = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_26;
  v24 = RtlUIntAdd(4u, v16, (int *)&v956);
  LODWORD(v800) = v24;
  v5 = v24;
  if ( v24 >= 0 )
    v25 = (int)v956;
  v823 = v25;
  if ( v24 < 0 )
    goto LABEL_26;
  v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
  v5 = v27 | v26;
  LODWORD(v800) = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_26;
  v28 = RtlUIntAdd(4u, 8, (int *)&v956);
  LODWORD(v800) = v28;
  v5 = v28;
  if ( v28 >= 0 )
    v29 = (int)v956;
  v823 = v29;
  if ( v28 < 0 )
    goto LABEL_26;
  v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes);
  v5 = v32 | v30;
  LODWORD(v800) = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_26;
  v33 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v31, &pcchLength);
  v10 = 0LL;
  if ( v33 < 0 )
  {
LABEL_24:
    v5 = -1073741762;
LABEL_25:
    LODWORD(v800) = v5;
    goto LABEL_26;
  }
  v66 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v956);
  LODWORD(v800) = v66;
  v5 = v66;
  if ( v66 >= 0 )
    v67 = (int)v956;
  v823 = v67;
  if ( v66 < 0 )
    goto LABEL_26;
  v68 = RtlUIntAdd(dwBytes, v67, (int *)&dwBytes);
  v5 = v68 | 0x10000000;
  LODWORD(v800) = v68 | 0x10000000;
  if ( v68 < 0 )
    goto LABEL_26;
  v69 = RtlUIntAdd(4u, 4, (int *)&v956);
  LODWORD(v800) = v69;
  v5 = v69;
  if ( v69 >= 0 )
    v70 = (int)v956;
  v823 = v70;
  if ( v69 < 0 )
    goto LABEL_26;
  v71 = RtlUIntAdd(dwBytes, v70, (int *)&dwBytes);
  v5 = v72 | v71;
  LODWORD(v800) = v72 | v71;
  if ( (v72 | v71) < 0 )
    goto LABEL_26;
  v73 = RtlUIntAdd(4u, 4, (int *)&v956);
  LODWORD(v800) = v73;
  v5 = v73;
  if ( v73 >= 0 )
    v74 = (int)v956;
  v823 = v74;
  if ( v73 < 0 )
    goto LABEL_26;
  v75 = RtlUIntAdd(dwBytes, v74, (int *)&dwBytes);
  v5 = v76 | v75;
  LODWORD(v800) = v76 | v75;
  if ( (v76 | v75) < 0 )
    goto LABEL_26;
  HIDWORD(v804) = dwBytes;
  v77 = dwBytes;
  v78 = GetProcessHeap();
  v79 = HeapAlloc(v78, 8u, v77);
  v10 = 0LL;
  if ( !v79 )
  {
    v5 = -1073741801;
    goto LABEL_25;
  }
  lpMem = v79;
  LODWORD(v804) = 0;
  v881 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v825);
  LODWORD(v800) = v5;
  if ( v5 < 0 )
    goto LABEL_26;
  if ( v80 + 2 > (unsigned int *)((char *)v80 + HIDWORD(v804)) )
  {
LABEL_71:
    v5 = -1073741789;
    goto LABEL_25;
  }
  v82 = v825;
  *v80 = v81;
  *v82 = v881;
  v83 = v804 + 1;
  LODWORD(v804) = v804 + 1;
  if ( (_DWORD)v12 )
  {
    if ( lpMem == v10 )
    {
      v84 = RtlUIntAdd(v81, v12, (int *)&v956);
      v85 = v840;
      v5 = v84;
      LODWORD(v800) = v84;
      if ( v84 >= 0 )
        v85 = (int)v956;
      v840 = v85;
      if ( v84 >= 0 )
      {
        LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v85, (int *)&v804 + 1);
        v5 = v800;
        if ( (v800 & 0x80000000) == 0LL )
        {
          LODWORD(v804) = v804 + 1;
          goto LABEL_91;
        }
      }
    }
    else
    {
      v86 = (int *)lpMem;
      v806 = (size_t)lpMem;
      if ( v83 )
      {
        while ( 1 )
        {
          v87 = RtlUIntAdd(4u, *v86, (int *)&v956);
          LODWORD(v800) = v87;
          v5 = v87;
          if ( v87 >= 0 )
            v89 = (unsigned int)v956;
          v840 = v89;
          if ( v87 < 0 )
            break;
          LODWORD(v800) = RtlULongLongAdd(v88, v89, (__int64 *)&v806);
          v5 = v800;
          if ( (v800 & 0x80000000) != 0LL )
            break;
          v86 = (int *)v806;
          if ( v90 + 1 >= (unsigned int)v804 )
            goto LABEL_86;
        }
      }
      else
      {
LABEL_86:
        LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v825);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          goto LABEL_90;
        if ( (char *)v91 + v12 + 4 > (char *)lpMem + HIDWORD(v804) )
          goto LABEL_71;
        v92 = v825;
        *v91 = v12;
        memcpy_0(v92, v11, v12);
        LODWORD(v804) = v804 + 1;
      }
      v10 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v800) = -1073741811;
  }
LABEL_90:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_91:
  if ( !v16 )
  {
    v5 = -1073741811;
    LODWORD(v800) = -1073741811;
    goto LABEL_109;
  }
  if ( lpMem != v10 )
  {
    v96 = (int *)lpMem;
    v806 = (size_t)lpMem;
    if ( (unsigned int)v804 > (unsigned int)v10 )
    {
      while ( 1 )
      {
        v97 = RtlUIntAdd(4u, *v96, (int *)&v956);
        LODWORD(v800) = v97;
        v5 = v97;
        if ( v97 >= 0 )
          v100 = (unsigned int)v956;
        v842 = v100;
        if ( v97 < 0 )
          break;
        LODWORD(v800) = RtlULongLongAdd(v99, v100, (__int64 *)&v806);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          goto LABEL_108;
        v96 = (int *)v806;
        if ( v101 + 1 >= (unsigned int)v804 )
          goto LABEL_105;
      }
      v10 = 0LL;
      v93 = v98;
      goto LABEL_110;
    }
LABEL_105:
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v96, 4LL, (__int64 *)&v825);
    v5 = v800;
    if ( (v800 & 0x80000000) == 0LL )
    {
      if ( (char *)v102 + v16 + 4 > (char *)lpMem + HIDWORD(v804) )
        goto LABEL_71;
      v103 = v825;
      *v102 = v16;
      memcpy_0(v103, v15, v16);
      LODWORD(v804) = v804 + 1;
LABEL_108:
      v10 = 0LL;
    }
LABEL_109:
    v93 = 4LL;
    goto LABEL_110;
  }
  v93 = 4LL;
  v94 = RtlUIntAdd(4u, v16, (int *)&v956);
  v95 = v842;
  v5 = v94;
  LODWORD(v800) = v94;
  if ( v94 >= 0 )
    v95 = (int)v956;
  v842 = v95;
  if ( v94 >= 0 )
  {
    LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v95, (int *)&v804 + 1);
    v5 = v800;
    if ( (v800 & 0x80000000) == 0LL )
    {
      LODWORD(v804) = v804 + 1;
      goto LABEL_111;
    }
  }
LABEL_110:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_111:
  v913 = v904;
  if ( lpMem == v10 )
  {
    v104 = RtlUIntAdd(v93, 8, (int *)&v956);
    v105 = v843;
    v5 = v104;
    LODWORD(v800) = v104;
    if ( v104 >= 0 )
      v105 = (unsigned int)v956;
    v843 = v105;
    if ( v104 >= 0 )
    {
      LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v105, (int *)&v804 + 1);
      v5 = v800;
      if ( (v800 & 0x80000000) == 0LL )
      {
        LODWORD(v804) = v804 + 1;
        goto LABEL_130;
      }
    }
  }
  else
  {
    v106 = (int *)lpMem;
    v806 = (size_t)lpMem;
    if ( (unsigned int)v804 <= (unsigned int)v10 )
    {
LABEL_125:
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v106, v93, (__int64 *)&v825);
      v5 = v800;
      if ( (v800 & 0x80000000) == 0LL )
      {
        if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v804)) )
          goto LABEL_71;
        v112 = v825;
        *v111 = 8;
        *v112 = v913;
        LODWORD(v804) = v804 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v107 = RtlUIntAdd(v93, *v106, (int *)&v956);
        LODWORD(v800) = v107;
        v5 = v107;
        if ( v107 >= 0 )
          v109 = (unsigned int)v956;
        v843 = v109;
        if ( v107 < 0 )
          break;
        LODWORD(v800) = RtlULongLongAdd(v108, v109, (__int64 *)&v806);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          break;
        v106 = (int *)v806;
        if ( v110 + 1 >= (unsigned int)v804 )
          goto LABEL_125;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_130:
  v113 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v105, &v806);
  v10 = 0LL;
  if ( v113 < 0 )
    goto LABEL_24;
  LODWORD(v800) = RtlULongLongAdd(v806, 1LL, (__int64 *)&v806);
  v5 = v800;
  if ( (v800 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v806 )
    {
      if ( lpMem == v10 )
      {
        v114 = RtlUIntAdd(v93, 2 * (int)v806, (int *)&v956);
        v115 = v844;
        v5 = v114;
        LODWORD(v800) = v114;
        if ( v114 >= 0 )
          v115 = (int)v956;
        v844 = v115;
        if ( v114 >= 0 )
        {
          LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v115, (int *)&v804 + 1);
          v5 = v800;
          if ( (v800 & 0x80000000) == 0LL )
          {
            LODWORD(v804) = v804 + 1;
            v5 = v116;
            LODWORD(v800) = v116;
          }
        }
      }
      else
      {
        v117 = (int)v10;
        v118 = (int *)lpMem;
        v806 = (size_t)lpMem;
        if ( (unsigned int)v804 <= (unsigned int)v10 )
        {
LABEL_145:
          LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v118, v93, (__int64 *)&v825);
          v5 = v800;
          if ( (v800 & 0x80000000) == 0LL )
          {
            if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v804) )
            {
              v124 = v825;
              *v122 = v123;
              memcpy_0(v124, L"WindowsInkWorkspace-Enabled", (unsigned int)v123);
              LODWORD(v804) = v804 + 1;
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v800) = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v119 = RtlUIntAdd(v93, *v118, (int *)&v956);
            LODWORD(v800) = v119;
            v5 = v119;
            if ( v119 >= 0 )
              v121 = (unsigned int)v956;
            v844 = v121;
            if ( v119 < 0 )
              break;
            LODWORD(v800) = RtlULongLongAdd(v120, v121, (__int64 *)&v806);
            v5 = v800;
            if ( (v800 & 0x80000000) != 0LL )
              break;
            v118 = (int *)v806;
            if ( ++v117 >= (unsigned int)v804 )
              goto LABEL_145;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v800) = -1073741811;
    }
    v10 = 0LL;
  }
  if ( v5 < 0 )
  {
LABEL_26:
    v6 = v11;
    goto LABEL_27;
  }
  v882 = v851;
  if ( lpMem == v10 )
  {
    v125 = RtlUIntAdd(v93, v93, (int *)&v956);
    v126 = v845;
    v5 = v125;
    LODWORD(v800) = v125;
    if ( v125 >= 0 )
      v126 = (int)v956;
    v845 = v126;
    if ( v125 >= 0 )
    {
      LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v126, (int *)&v804 + 1);
      v5 = v800;
      if ( (v800 & 0x80000000) == 0LL )
      {
        LODWORD(v804) = v804 + 1;
        goto LABEL_170;
      }
    }
  }
  else
  {
    v127 = (int *)lpMem;
    v806 = (size_t)lpMem;
    if ( (unsigned int)v804 <= (unsigned int)v10 )
    {
LABEL_164:
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v127, v93, (__int64 *)&v825);
      v5 = v800;
      if ( (v800 & 0x80000000) == 0LL )
      {
        if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v804)) )
          goto LABEL_166;
        v133 = v825;
        *v132 = v93;
        *v133 = v882;
        LODWORD(v804) = v804 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v128 = RtlUIntAdd(v93, *v127, (int *)&v956);
        LODWORD(v800) = v128;
        v5 = v128;
        if ( v128 >= 0 )
          v130 = (unsigned int)v956;
        v845 = v130;
        if ( v128 < 0 )
          break;
        LODWORD(v800) = RtlULongLongAdd(v129, v130, (__int64 *)&v806);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          break;
        v127 = (int *)v806;
        if ( v131 + 1 >= (unsigned int)v804 )
          goto LABEL_164;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_170:
  v841 = v93;
  if ( lpMem != v10 )
  {
    v136 = (int *)lpMem;
    v806 = (size_t)lpMem;
    if ( (unsigned int)v804 > (unsigned int)v10 )
    {
      while ( 1 )
      {
        v137 = RtlUIntAdd(v93, *v136, (int *)&v956);
        LODWORD(v800) = v137;
        v5 = v137;
        if ( v137 >= 0 )
          v139 = (unsigned int)v956;
        v847 = v139;
        if ( v137 < 0 )
          break;
        LODWORD(v800) = RtlULongLongAdd(v138, v139, (__int64 *)&v806);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          break;
        v136 = (int *)v806;
        if ( v140 + 1 >= (unsigned int)v804 )
          goto LABEL_182;
      }
      v10 = 0LL;
      goto LABEL_186;
    }
LABEL_182:
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v136, v93, (__int64 *)&v825);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_186;
    if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v804)) )
    {
      v142 = v825;
      *v141 = v93;
      *v142 = v841;
      LODWORD(v804) = v804 + 1;
      goto LABEL_186;
    }
LABEL_166:
    v5 = -1073741789;
    LODWORD(v800) = -1073741789;
    goto LABEL_26;
  }
  v134 = RtlUIntAdd(v93, v93, (int *)&v956);
  v135 = v847;
  v5 = v134;
  LODWORD(v800) = v134;
  if ( v134 >= 0 )
    v135 = (int)v956;
  v847 = v135;
  if ( v134 >= 0 )
  {
    LODWORD(v800) = RtlUIntAdd(HIDWORD(v804), v135, (int *)&v804 + 1);
    v5 = v800;
    if ( (v800 & 0x80000000) == 0LL )
    {
      LODWORD(v804) = v804 + 1;
      goto LABEL_187;
    }
  }
LABEL_186:
  if ( v5 < 0 )
    goto LABEL_26;
LABEL_187:
  v143 = RtlUIntAdd(v93, v93, (int *)&v956);
  v145 = v828;
  v5 = v143;
  LODWORD(v800) = v143;
  if ( v143 >= 0 )
    v145 = (int)v956;
  v828 = v145;
  if ( v143 < 0 )
    goto LABEL_212;
  LODWORD(dwBytes) = v145;
  v146 = RtlUIntAdd(v144, 8, (int *)&v956);
  LODWORD(v800) = v146;
  v148 = v147;
  v5 = v146;
  if ( v146 >= 0 )
    v148 = (int)v956;
  v828 = v148;
  if ( v146 < 0 )
  {
LABEL_212:
    v10 = 0LL;
LABEL_213:
    v158 = v841;
    goto LABEL_214;
  }
  v149 = RtlUIntAdd(v147, v148, (int *)&dwBytes);
  v10 = 0LL;
  LODWORD(v800) = v149;
  v5 = v149;
  if ( v149 < 0 )
    goto LABEL_213;
  v150 = RtlUIntAdd(v93, v93, (int *)&v956);
  LODWORD(v800) = v150;
  v5 = v150;
  if ( v150 >= 0 )
    v151 = (int)v956;
  v828 = v151;
  if ( v150 < 0 )
    goto LABEL_213;
  LODWORD(v800) = RtlUIntAdd(dwBytes, v151, (int *)&dwBytes);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
    goto LABEL_213;
  v152 = RtlUIntAdd(v93, v93, (int *)&v956);
  LODWORD(v800) = v152;
  v5 = v152;
  if ( v152 >= 0 )
    v153 = (int)v956;
  v828 = v153;
  if ( v152 < 0 )
    goto LABEL_213;
  LODWORD(v800) = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
    goto LABEL_213;
  v154 = RtlUIntAdd(v93, v93, (int *)&v956);
  LODWORD(v800) = v154;
  v5 = v154;
  if ( v154 >= 0 )
    v155 = (int)v956;
  v828 = v155;
  if ( v154 < 0 )
    goto LABEL_213;
  LODWORD(v800) = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
    goto LABEL_213;
  v156 = RtlUIntAdd(v93, v93, (int *)&v956);
  LODWORD(v800) = v156;
  v5 = v156;
  if ( v156 >= 0 )
    v157 = (int)v956;
  v828 = v157;
  if ( v156 < 0 )
    goto LABEL_213;
  v5 = RtlUIntAdd(dwBytes, v157, (int *)&dwBytes);
  LODWORD(v800) = v5;
  v158 = v841;
  if ( v5 >= 0 )
    v158 = dwBytes;
LABEL_214:
  v818 = v158;
  if ( v5 < 0 )
    goto LABEL_26;
  v159 = v10;
  pcchLength = (size_t)v10;
  v160 = (unsigned int)v10;
  v872 = v10;
  v161 = (size_t)v10;
  v806 = (size_t)v10;
  v162 = (int)v10;
  LODWORD(v831) = (_DWORD)v10;
  v846 = v10;
  v820 = (unsigned int)v10;
  v813 = v10;
  v819 = v10;
  v850 = (unsigned int)v10;
  v901 = __rdtsc();
  v829 = 8;
  v163 = RtlUIntAdd(8u, SHIDWORD(v804), (int *)&v829);
  if ( v163 >= 0 )
  {
    v164 = (v829 + 7) & 0xFFFFFFF8;
    if ( v164 >= v829 )
    {
      v829 = (v829 + 7) & 0xFFFFFFF8;
      v165 = v164;
      v166 = GetProcessHeap();
      v167 = (char *)HeapAlloc(v166, 8u, v165);
      v10 = 0LL;
      v168 = v167;
      if ( v167 )
      {
        v957 = v167;
        *(_DWORD *)v167 = v804;
        v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, (__int64 *)&v957);
        if ( v163 >= 0 )
        {
          v170 = v957;
          *(_DWORD *)v957 = HIDWORD(v804);
          v163 = RtlULongLongAdd((unsigned __int64)v170, v169, (__int64 *)&v957);
          if ( v163 >= 0 )
          {
            *(_QWORD *)&v168[v829 - 8] = v901;
            memcpy_0(v957, lpMem, HIDWORD(v804));
            v160 = v829;
            v10 = 0LL;
            v159 = (unsigned __int8 *)v168;
            pcchLength = (size_t)v168;
            v168 = 0LL;
          }
        }
        if ( v168 )
        {
          v171 = GetProcessHeap();
          HeapFree(v171, 0, v168);
          v10 = 0LL;
        }
      }
      else
      {
        v163 = -1073741801;
      }
    }
    else
    {
      v163 = -1073741675;
    }
  }
  v5 = v163 | 0x10000000;
  LODWORD(v800) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v915 = (__int64 *)v10;
  v172 = v10;
  v916 = (__int64)v10;
  v917 = v10;
  v918 = (__int64)v10;
  v888 = v10;
  v914 = (SIZE_T)v10;
  v827 = v10;
  if ( v159 )
  {
    v174 = v160;
    v957 = (void *)v160;
    if ( v160
      && (v800 = v160 + 8LL,
          v175 = DirectUI::HAlloc((DirectUI *)v800),
          v10 = 0LL,
          dwBytes = (SIZE_T)v175,
          (v176 = v175) != 0LL) )
    {
      v177 = 0;
      v178 = 0LL;
      v803 = 0;
      if ( v174 )
      {
        do
          v177 ^= v159[v178++];
        while ( v178 < v174 );
        v803 = v177;
      }
      v956 = (void *)0xC81ECB17B1B54A58LL;
      v179 = -1;
      v814 = 0;
      v809 = -1;
      v180 = v159;
      v181 = v175;
      v182 = 0;
      v183 = 0;
      v184 = 0;
      v185 = v174 & 7;
      if ( (v174 & 7) != 0 )
      {
        v186 = 0;
        v187 = 56;
        do
        {
          v188 = *v180;
          if ( v186 >= 4 )
            v183 |= v188 << v187;
          else
            v184 |= v188 << (v187 - 32);
          ++v186;
          v187 -= 8;
          ++v180;
        }
        while ( v186 < v185 );
        v182 = v184 ^ 0xB17A307A;
        v189 = v183 ^ 0x42F6B18D;
        v814 = v184 ^ 0xB17A307A;
        v190 = 0;
        v809 = v183 ^ 0x42F6B18D;
        if ( (v174 & 7) != 0 )
        {
          do
          {
            if ( v190 >= 4 )
            {
              v189 = __ROL4__(v189, 8);
              *v181 = v189;
            }
            else
            {
              v182 = __ROL4__(v182, 8);
              *v181 = v182;
            }
            ++v190;
            ++v181;
          }
          while ( v190 < v185 );
          v182 = v814;
          v189 = v809;
        }
        v191 = v185 - 4;
        if ( v191 <= 0 )
        {
          v179 = 0;
          v809 = 0;
          if ( v191 < 0 )
          {
            v182 = v182 >> (-8 * v191) << (-8 * v191);
            v814 = v182;
          }
        }
        else
        {
          v179 = v189 >> (8 * (4 - v191)) << (8 * (4 - v191));
          v809 = v179;
        }
      }
      v192 = v174 >> 3;
      if ( v174 >> 3 )
      {
        v193 = v181 + 7;
        v194 = WORD2(v956);
        v195 = v180 + 2;
        v196 = HIWORD(HIDWORD(v956));
        do
        {
          v197 = *(v195 - 1) | (*(v195 - 2) << 8);
          v198 = v195[2] << 8;
          v199 = *v195;
          v195 += 8;
          v200 = *(v195 - 7) | ((v199 | (v197 << 8)) << 8);
          v201 = *(v195 - 3) | ((*(v195 - 4) | ((*(v195 - 5) | v198) << 8)) << 8);
          v202 = v201 ^ v179;
          v203 = HIDWORD(v956) ^ v182 ^ v200 ^ (v202 - 19032);
          v204 = (__ROR4__(v203, 7) + WORD1(v956) * __ROR4__(v182 ^ v200 ^ (v202 - 19032), 15)) ^ v202;
          v205 = (v194 * __ROR4__(v204 - 1313519016, 9) - __ROR4__(v204, 10)) ^ v203;
          v206 = (__ROL4__(v205, 5) + v196 * __ROL4__(v194 ^ v205, 4)) ^ v204;
          v207 = (HIDWORD(v956) - (v206 ^ 0xB1B54A58)) ^ v205;
          v208 = (WORD1(v956) * (v207 - 19032) - (v207 >> 6)) ^ v206;
          v209 = (19032 * (v194 ^ __ROR4__(v208, 15))) ^ v207;
          v210 = (v194 * (v196 + __ROR4__(~v209, 3))) ^ v208;
          v211 = (v210 - HIDWORD(v956) - 19032) ^ v209;
          v212 = (WORD1(v956) * (v196 ^ v211)) ^ __ROR4__(v211, 10) ^ v210;
          v213 = __ROR4__(v212, 3) ^ (v194 * __ROL4__(v212 ^ 0x4A58, 6)) ^ v211;
          v214 = (19032 * (__ROR4__(v213, 15) - v196)) ^ v212;
          v215 = (v214 >> 15) ^ (19032 * __ROL4__(v214 - v194, 3)) ^ (v214 >> 1) ^ (19032 * (v196 ^ v214)) ^ v213;
          v216 = (WORD1(v956) * (v215 - v194) - (v215 >> 13)) ^ v214;
          v217 = __ROR4__(v216, 11) ^ (v194 * __ROR4__(-1313519016 - v216, 9)) ^ v215;
          v218 = (v217 - v196 + 1313519016) ^ v216;
          v219 = (19032 * (WORD1(v956) ^ v218) - __ROR4__(v218, 7)) ^ v217;
          v220 = (WORD1(v956) * __ROL4__(v196 ^ v219, 4) - __ROR4__(v219, 16)) ^ v218;
          v221 = (__ROR4__(v220, 4) + v194 * __ROR4__(-1313519016 - v220, 10)) ^ v219;
          v222 = __ROR4__(v221, 9) ^ (v196 * __ROR4__(v221 + 1313519016, 4)) ^ v220;
          v223 = (19032 * __ROL4__(HIDWORD(v956) ^ v222, 8) - __ROL4__(v222, 2)) ^ v221;
          v224 = (WORD1(v956) * __ROR4__(HIDWORD(v956) - v223, 11) - __ROR4__(v223, 12)) ^ v222;
          v225 = (v224 >> 8) ^ (v194 * (v224 ^ WORD1(v956))) ^ v223;
          v814 = v184 ^ v225;
          v184 = v200;
          v809 = v225 ^ v224 ^ v183 ^ HIDWORD(v956) ^ 0xB1B54A58;
          v183 = v201;
          *(v193 - 4) = v814;
          v814 = __ROR4__(v814, 8);
          *v193 = v809;
          v193 += 8;
          v809 = __ROR4__(v809, 8);
          *(v193 - 13) = v814;
          v814 = __ROR4__(v814, 8);
          *(v193 - 9) = v809;
          v809 = __ROR4__(v809, 8);
          *(v193 - 14) = v814;
          v814 = __ROR4__(v814, 8);
          *(v193 - 10) = v809;
          v809 = __ROR4__(v809, 8);
          *(v193 - 15) = v814;
          *(v193 - 11) = v809;
          v182 = __ROR4__(v814, 8);
          v179 = __ROR4__(v809, 8);
          v814 = v182;
          v809 = v179;
          --v192;
        }
        while ( v192 );
        v177 = v803;
        v172 = v827;
        v174 = (unsigned __int64)v957;
        v176 = (char *)dwBytes;
      }
      *(_QWORD *)&v176[v174] = v177;
      v226 = v800;
      v914 = v800;
      v888 = v176;
      v915 = &qword_180554650;
      v916 = 8LL;
      v917 = (unsigned __int8 *)&unk_180554660;
      v918 = 160LL;
      v227 = GetProcessHeap();
      v228 = HeapAlloc(v227, 8u, 0x30uLL);
      v10 = 0LL;
      v229 = v228;
      if ( v228 )
      {
        *v228 = v800;
        v230 = GetProcessHeap();
        v231 = HeapAlloc(v230, 8u, v226);
        v10 = 0LL;
        if ( !v231 )
          goto LABEL_256;
        *((_QWORD *)v229 + 1) = v231;
        memcpy_0(v231, v176, v226);
        v229[4] = 160;
        v232 = GetProcessHeap();
        v233 = HeapAlloc(v232, 8u, 0xA0uLL);
        v10 = 0LL;
        if ( !v233 )
          goto LABEL_256;
        *((_QWORD *)v229 + 3) = v233;
        *v233 = unk_180554660;
        v233[1] = *((_OWORD *)&unk_180554660 + 1);
        v233[2] = *((_OWORD *)&unk_180554660 + 2);
        v233[3] = *((_OWORD *)&unk_180554660 + 3);
        v233[4] = *((_OWORD *)&unk_180554660 + 4);
        v233[5] = *((_OWORD *)&unk_180554660 + 5);
        v233[6] = *((_OWORD *)&unk_180554660 + 6);
        v233[7] = *((_OWORD *)&unk_180554660 + 7);
        v233[8] = *((_OWORD *)&unk_180554660 + 8);
        v233[9] = *((_OWORD *)&unk_180554660 + 9);
        v229[8] = 8;
        v234 = GetProcessHeap();
        v235 = HeapAlloc(v234, 8u, 8uLL);
        v10 = 0LL;
        if ( v235 )
        {
          *((_QWORD *)v229 + 5) = v235;
          v172 = v229;
          *v235 = qword_180554650;
          v173 = 0;
          v229 = 0LL;
        }
        else
        {
LABEL_256:
          v173 = -1073741801;
        }
        if ( v229 )
        {
          v236 = (void *)*((_QWORD *)v229 + 1);
          if ( v236 )
          {
            v237 = GetProcessHeap();
            HeapFree(v237, 0, v236);
            *((_QWORD *)v229 + 1) = 0LL;
          }
          v238 = (void *)*((_QWORD *)v229 + 3);
          if ( v238 )
          {
            v239 = GetProcessHeap();
            HeapFree(v239, 0, v238);
            *((_QWORD *)v229 + 3) = 0LL;
          }
          v240 = (void *)*((_QWORD *)v229 + 5);
          if ( v240 )
          {
            v241 = GetProcessHeap();
            HeapFree(v241, 0, v240);
            *((_QWORD *)v229 + 5) = 0LL;
          }
          v242 = GetProcessHeap();
          HeapFree(v242, 0, v229);
          v10 = 0LL;
        }
      }
      else
      {
        v173 = -1073741801;
      }
      v162 = (int)v831;
      v161 = v806;
      if ( v173 >= 0 )
      {
        v872 = v172;
        v172 = 0LL;
      }
    }
    else
    {
      v173 = -1073741823;
    }
    v243 = v888;
    if ( v888 )
    {
      v244 = GetProcessHeap();
      HeapFree(v244, 0, v243);
      v10 = 0LL;
      v888 = 0LL;
    }
    if ( v172 )
    {
      v245 = (void *)v172[1];
      if ( v245 )
      {
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v245);
        v172[1] = 0LL;
      }
      v247 = (void *)v172[3];
      if ( v247 )
      {
        v248 = GetProcessHeap();
        HeapFree(v248, 0, v247);
        v172[3] = 0LL;
      }
      v249 = (void *)v172[5];
      if ( v249 )
      {
        v250 = GetProcessHeap();
        HeapFree(v250, 0, v249);
        v172[5] = 0LL;
      }
      v251 = GetProcessHeap();
      HeapFree(v251, 0, v172);
      v10 = 0LL;
    }
  }
  else
  {
    v173 = -1073741811;
  }
  v5 = v173 | 0x10000000;
  LODWORD(v800) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v252 = (const void **)v872;
  LODWORD(dwBytes) = 4;
  v253 = RtlUIntAdd(4u, *(_DWORD *)v872, (int *)&dwBytes);
  if ( v253 < 0
    || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0)
    || (v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 4), (int *)&dwBytes), v253 < 0)
    || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0) )
  {
    v254 = v848;
  }
  else
  {
    v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 8), (int *)&dwBytes);
    v254 = v848;
    if ( v253 >= 0 )
      v254 = dwBytes;
    v848 = v254;
  }
  if ( v253 >= 0 )
  {
    v255 = v254;
    v256 = GetProcessHeap();
    v257 = HeapAlloc(v256, 8u, v255);
    v10 = 0LL;
    v258 = v257;
    if ( v257 )
    {
      *v257 = *(_DWORD *)v252;
      v956 = v257;
      v253 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&v956);
      if ( v253 >= 0 )
      {
        memcpy_0(v956, v252[1], *(unsigned int *)v252);
        v259 = RtlULongLongAdd((unsigned __int64)v956, *(unsigned int *)v252, (__int64 *)&v956);
        v10 = 0LL;
        v253 = v259;
        if ( v259 >= 0 )
        {
          v260 = v956;
          *(_DWORD *)v956 = *((_DWORD *)v252 + 4);
          v253 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (__int64 *)&v956);
          if ( v253 >= 0 )
          {
            memcpy_0(v956, v252[3], *((unsigned int *)v252 + 4));
            v261 = RtlULongLongAdd((unsigned __int64)v956, *((unsigned int *)v252 + 4), (__int64 *)&v956);
            v10 = 0LL;
            v253 = v261;
            if ( v261 >= 0 )
            {
              v262 = v956;
              *(_DWORD *)v956 = *((_DWORD *)v252 + 8);
              v253 = RtlULongLongAdd((unsigned __int64)v262, 4LL, (__int64 *)&v956);
              if ( v253 >= 0 )
              {
                memcpy_0(v956, v252[5], *((unsigned int *)v252 + 8));
                v263 = RtlULongLongAdd((unsigned __int64)v956, *((unsigned int *)v252 + 8), (__int64 *)&v956);
                v10 = 0LL;
                v253 = v263;
                if ( v263 >= 0 )
                {
                  v162 = v848;
                  v161 = (size_t)v258;
                  v806 = (size_t)v258;
                  v258 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v258 )
      {
        v264 = GetProcessHeap();
        HeapFree(v264, 0, v258);
        v10 = 0LL;
      }
    }
    else
    {
      v253 = -1073741801;
    }
  }
  v5 = v253 | 0x10000000;
  LODWORD(v800) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  v265 = (int)v10;
  v919 = (unsigned int *)v10;
  v884 = (int)v10;
  v883 = (int)v10;
  v920 = (unsigned int *)v10;
  v838 = 8;
  v266 = RtlUIntAdd(8u, v818, (int *)&v838);
  v5 = v266 | 0x10000000;
  LODWORD(v800) = v266 | 0x10000000;
  if ( v266 >= 0 )
  {
    v268 = (v838 + 7) & 0xFFFFFFF8;
    if ( v268 >= v838 )
    {
      v868 = (v838 + 7) & 0xFFFFFFF8;
      v269 = RtlUIntAdd(v268, v267, (int *)&v868);
      v270 = v869;
      v5 = v269;
      LODWORD(v800) = v269;
      if ( v269 >= 0 )
        v270 = v868;
      v869 = v270;
    }
    else
    {
      v5 = -1073741675;
      LODWORD(v800) = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_500;
    if ( lpMem == v10 || (unsigned int)v804 <= 1 )
      goto LABEL_311;
    v271 = (unsigned int *)lpMem;
    v957 = lpMem;
    do
    {
      v272 = *v271;
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v271, 4LL, (__int64 *)&v957);
      v5 = v800;
      if ( (v800 & 0x80000000) != 0LL )
        goto LABEL_321;
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, v272, (__int64 *)&v957);
      v5 = v800;
      if ( (v800 & 0x80000000) != 0LL )
        goto LABEL_321;
      v271 = (unsigned int *)v957;
    }
    while ( v273 == -1 );
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
    {
LABEL_321:
      v10 = 0LL;
      goto LABEL_322;
    }
    v275 = (unsigned int *)v957;
    v883 = v274;
    if ( !v274 )
      v275 = 0LL;
    v10 = 0LL;
    v919 = v275;
LABEL_322:
    if ( v5 < 0 )
      goto LABEL_500;
    if ( (unsigned int)v804 <= 2 )
    {
LABEL_311:
      v5 = -1073741811;
      LODWORD(v800) = -1073741811;
    }
    else
    {
      v276 = (unsigned int *)lpMem;
      v957 = lpMem;
      do
      {
        v277 = *v276;
        LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v276, 4LL, (__int64 *)&v957);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          goto LABEL_332;
        LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, v277, (__int64 *)&v957);
        v5 = v800;
        if ( (v800 & 0x80000000) != 0LL )
          goto LABEL_332;
        v276 = (unsigned int *)v957;
      }
      while ( (unsigned int)(v279 + 1) < 2 );
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
      v5 = v800;
      if ( (v800 & 0x80000000) != 0LL )
      {
LABEL_332:
        v10 = 0LL;
        goto LABEL_333;
      }
      v281 = (unsigned int *)v957;
      v282 = v280 == 0;
      v265 = v280;
      v10 = 0LL;
      if ( v282 )
        v281 = 0LL;
      v884 = v265;
      v920 = v281;
LABEL_333:
      if ( v5 < 0 )
        goto LABEL_500;
      LODWORD(dwBytes) = 4;
      LODWORD(v800) = RtlUIntAdd(4u, v278, (int *)&dwBytes);
      v5 = v800;
      if ( (v800 & 0x80000000) != 0LL
        || (LODWORD(v800) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v800, (v800 & 0x80000000) != 0LL)
        || (LODWORD(v800) = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes), v5 = v800, (v800 & 0x80000000) != 0LL)
        || (LODWORD(v800) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v800, (v800 & 0x80000000) != 0LL) )
      {
        v284 = v856;
      }
      else
      {
        v5 = RtlUIntAdd(dwBytes, v265, (int *)&dwBytes);
        LODWORD(v800) = v5;
        v284 = v856;
        if ( v5 >= 0 )
          v284 = dwBytes;
        v856 = v284;
      }
      if ( v5 < 0 )
        goto LABEL_500;
      if ( v284 > 0x400000 )
      {
        v5 = -2147418113;
LABEL_499:
        LODWORD(v800) = v5;
        goto LABEL_500;
      }
      v820 = v284;
    }
  }
  if ( v5 < 0 )
    goto LABEL_500;
  v285 = v820;
  v286 = GetProcessHeap();
  v287 = (unsigned int *)HeapAlloc(v286, 8u, v285);
  v10 = 0LL;
  if ( v287 )
  {
    v288 = v287;
    v846 = v287;
    v5 = 0x10000000;
  }
  else
  {
    v288 = (unsigned int *)v846;
    v5 = -805306345;
  }
  LODWORD(v800) = v5;
  if ( v5 < 0 )
    goto LABEL_500;
  if ( !v161 || !v288 )
  {
    v5 = -2147024809;
    goto LABEL_499;
  }
  v947 = v820;
  v945[0] = v161;
  v946 = v162;
  v945[1] = v288;
  v948 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v292 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v945);
      v290 = v820;
      v5 = v292 | 0x10000000;
      if ( v292 >= 0 )
        v290 = v947;
      v820 = v290;
      goto LABEL_363;
    }
  }
  LastError = GetLastError();
  LODWORD(v800) = LastError;
  v5 = LastError;
  if ( LastError > 0 )
  {
    v5 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(v800) = v5;
  }
  v290 = v820;
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
LABEL_363:
    LODWORD(v800) = v5;
  }
  v10 = 0LL;
  if ( v5 != -805306333 )
  {
    if ( v5 < 0 )
      goto LABEL_500;
    v827 = 0LL;
    LODWORD(v800) = 0;
    v956 = v288;
    if ( v290 >= 4 )
    {
      v296 = *v288;
      v293 = RtlULongLongAdd((unsigned __int64)v288, 4LL, (__int64 *)&v956);
      if ( v293 < 0 )
        goto LABEL_369;
      v293 = RtlUIntAdd(0, 4, (int *)&v800);
      if ( v293 < 0 )
        goto LABEL_369;
      if ( v297 - (int)v800 >= (unsigned int)v296 )
      {
        v298 = v956;
        v293 = RtlULongLongAdd((unsigned __int64)v956, (unsigned int)v296, (__int64 *)&v956);
        if ( v293 < 0 )
          goto LABEL_369;
        v293 = RtlUIntAdd(v800, v296, (int *)&v800);
        if ( v293 < 0 )
          goto LABEL_369;
        if ( (unsigned int)(v299 - v800) >= 4 )
        {
          v300 = *(unsigned int *)v956;
          v293 = RtlULongLongAdd((unsigned __int64)v956, 4LL, (__int64 *)&v956);
          if ( v293 < 0 )
            goto LABEL_369;
          v293 = RtlUIntAdd(v800, 4, (int *)&v800);
          if ( v293 < 0 )
            goto LABEL_369;
          if ( v301 - (int)v800 >= (unsigned int)v300 )
          {
            v302 = v956;
            v293 = RtlULongLongAdd((unsigned __int64)v956, (unsigned int)v300, (__int64 *)&v956);
            if ( v293 < 0 )
              goto LABEL_369;
            v293 = RtlUIntAdd(v800, v300, (int *)&v800);
            if ( v293 < 0 )
              goto LABEL_369;
            if ( (unsigned int)(v303 - v800) >= 4 )
            {
              v304 = *(unsigned int *)v956;
              v293 = RtlULongLongAdd((unsigned __int64)v956, 4LL, (__int64 *)&v956);
              if ( v293 < 0 )
                goto LABEL_369;
              v293 = RtlUIntAdd(v800, v305, (int *)&v800);
              if ( v293 < 0 )
                goto LABEL_369;
              if ( v306 - (int)v800 >= (unsigned int)v304 )
              {
                v293 = RtlUIntAdd(v800, v304, (int *)&v800);
                if ( v293 < 0 )
                  goto LABEL_369;
                if ( v307 == (_DWORD)v800 && (unsigned int)(v296 + v304 + v300) + 12LL == v307 )
                {
                  v308 = GetProcessHeap();
                  v309 = HeapAlloc(v308, 8u, 0x30uLL);
                  v10 = 0LL;
                  v310 = v309;
                  if ( !v309 )
                  {
                    v293 = -1073741801;
LABEL_415:
                    v294 = (SIZE_T *)v827;
                    v325 = 0LL;
                    if ( v293 < 0 )
                    {
                      v325 = v827;
                      v294 = 0LL;
                    }
                    v813 = v294;
                    if ( v325 )
                    {
                      v326 = (void *)v325[1];
                      if ( v326 )
                      {
                        v327 = GetProcessHeap();
                        HeapFree(v327, 0, v326);
                        v325[1] = 0LL;
                      }
                      v328 = (void *)v325[3];
                      if ( v328 )
                      {
                        v329 = GetProcessHeap();
                        HeapFree(v329, 0, v328);
                        v325[3] = 0LL;
                      }
                      v330 = (void *)v325[5];
                      if ( v330 )
                      {
                        v331 = GetProcessHeap();
                        HeapFree(v331, 0, v330);
                        v325[5] = 0LL;
                      }
                      v332 = GetProcessHeap();
                      HeapFree(v332, 0, v325);
                      v294 = (SIZE_T *)v813;
                      v10 = 0LL;
                    }
LABEL_370:
                    v5 = v293 | 0x10000000;
                    LODWORD(v800) = v5;
                    if ( v5 < 0 )
                      goto LABEL_500;
                    v902 = (unsigned int *)v10;
                    v295 = (DirectUI *)v10;
                    v854 = (DirectUI *)v10;
                    if ( !v294 || (v333 = v294[1], (v800 = v333) == 0) || *(_DWORD *)v294 == (_DWORD)v10 )
                    {
                      v5 = -805306355;
                      goto LABEL_499;
                    }
                    v334 = *(unsigned int *)v294;
                    v818 = (int)v10;
                    if ( !v334 )
                      goto LABEL_461;
                    v335 = v334 - 8;
                    v827 = (LPVOID)v335;
                    v336 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v335);
                    v10 = 0LL;
                    v831 = v336;
                    v338 = v336;
                    if ( !v336 )
                    {
                      v295 = v854;
                      goto LABEL_461;
                    }
                    LOBYTE(v337) = 0;
                    v803 = 0;
                    v957 = (void *)0x7F1137FAB69605ELL;
                    v339 = (unsigned __int8 *)v333;
                    v340 = v336;
                    v341 = v335 & 7;
                    if ( (v335 & 7) != 0 )
                    {
                      v807 = -1;
                      v811 = 0;
                      v342 = 0;
                      v343 = 0;
                      v344 = 0;
                      v345 = 56;
                      do
                      {
                        v346 = *v339;
                        if ( v344 >= 4 )
                          v342 |= v346 << v345;
                        else
                          v343 |= v346 << (v345 - 32);
                        ++v344;
                        v345 -= 8;
                        ++v339;
                      }
                      while ( v344 < v341 );
                      v347 = v343 ^ 0x92F65A5;
                      v348 = v342 ^ 0x699A899C;
                      v811 = v343 ^ 0x92F65A5;
                      v349 = 0;
                      v807 = v342 ^ 0x699A899C;
                      if ( (v335 & 7) != 0 )
                      {
                        do
                        {
                          if ( v349 >= 4 )
                          {
                            v348 = __ROL4__(v348, 8);
                            *(_BYTE *)v340 = v348;
                          }
                          else
                          {
                            v347 = __ROL4__(v347, 8);
                            *(_BYTE *)v340 = v347;
                          }
                          ++v349;
                          v340 = (DirectUI *)((char *)v340 + 1);
                        }
                        while ( v349 < v341 );
                        v347 = v811;
                        v348 = v807;
                      }
                      v350 = v341 - 4;
                      if ( v341 - 4 > 0 )
                      {
                        v351 = v348 >> (8 * (4 - v350)) << (8 * (4 - v350));
                        v807 = v351;
                        goto LABEL_447;
                      }
                      v807 = 0;
                      v351 = 0;
                      if ( v350 >= 0 )
                      {
LABEL_447:
                        v352 = v335 >> 3;
                        if ( v335 >> 3 )
                        {
                          v353 = HIDWORD(v957);
                          v337 = (char *)v340 + 7;
                          v354 = WORD2(v957);
                          v355 = v339 + 2;
                          LODWORD(dwBytes) = HIWORD(HIDWORD(v957));
                          LODWORD(v956) = WORD1(v957);
                          do
                          {
                            v356 = *(v355 - 1) | (*(v355 - 2) << 8);
                            v357 = v355[2] << 8;
                            v358 = *v355;
                            v355 += 8;
                            v359 = *(v355 - 7) | ((v358 | (v356 << 8)) << 8);
                            v360 = v359 ^ v347;
                            v361 = *(v355 - 3) | ((*(v355 - 4) | ((*(v355 - 5) | v357) << 8)) << 8);
                            v362 = v360 ^ v351 ^ v361 ^ v353 ^ 0xAB69605E;
                            v363 = (__ROL4__(v362, 10) + v354 * __ROL4__(v362 + 1419157410, 5)) ^ v360;
                            v364 = (WORD1(v957) * __ROR4__(v363 + v353, 9) - __ROL4__(v363, 2)) ^ v362;
                            v365 = (24670 * (v364 - v354) - (v364 >> 13)) ^ v363;
                            v366 = (dwBytes * __ROL4__(v365 ^ WORD1(v957), 6) - __ROL4__(v365, 2)) ^ v364;
                            v367 = (v353 - (v366 ^ 0xAB69605E)) ^ v365;
                            v368 = ((_DWORD)v956 * (v367 ^ v354)) ^ __ROR4__(v367, 6) ^ v366;
                            v369 = (__ROL4__(v368, 2) + 24670 * __ROR4__(v368 + v353, 15)) ^ v367;
                            v370 = (dwBytes * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                            v371 = __ROR4__(v370, 10) ^ (v354 * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                            v372 = (v371 >> 10) ^ (WORD1(v957) * (v371 ^ dwBytes)) ^ v370;
                            v373 = (dwBytes * (__ROR4__(~v372, 5) + 24670)) ^ v371;
                            v374 = v372 ^ (v373 - dwBytes) ^ 0xAB69605E;
                            v375 = ((v374 >> 2) + v354 * __ROL4__(v374 ^ dwBytes, 2)) ^ v373;
                            v376 = (__ROL4__(v375, 7) + WORD1(v957) * __ROR4__(v375 - v353, 6)) ^ v374;
                            v377 = (24670 * (v376 ^ v354) + __ROR4__(v376, 9)) ^ v375;
                            v378 = (__ROL4__(v377, 7) + dwBytes * __ROL4__(v377 ^ WORD1(v957), 5)) ^ v376;
                            v379 = v377 ^ v378 ^ v353 ^ 0xAB69605E;
                            v380 = (v354 * (__ROR4__(v379, 3) - WORD1(v957))) ^ v378;
                            v381 = (24670 * __ROR4__(v380 - v353, 1) - __ROR4__(v380, 6)) ^ v379;
                            v382 = (__ROL4__(v381, 14) + dwBytes * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                            v383 = (v354 * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                            v384 = (v383 >> 3) ^ (WORD1(v957) * (v383 ^ 0x605E)) ^ v382;
                            v807 = v342 ^ v384;
                            v342 = v361;
                            v385 = v343 ^ __ROL4__(v384, 2) ^ (24670 * __ROL4__(v384 ^ v353, 4));
                            v343 = v359;
                            v811 = v385 ^ v383;
                            *(v337 - 4) = v385 ^ v383;
                            v811 = __ROR4__(v811, 8);
                            *v337 = v807;
                            v807 = __ROR4__(v807, 8);
                            *(v337 - 5) = v811;
                            v811 = __ROR4__(v811, 8);
                            *(v337 - 1) = v807;
                            v807 = __ROR4__(v807, 8);
                            *(v337 - 6) = v811;
                            v811 = __ROR4__(v811, 8);
                            *(v337 - 2) = v807;
                            v807 = __ROR4__(v807, 8);
                            *(v337 - 7) = v811;
                            *(v337 - 3) = v807;
                            v337 += 8;
                            v347 = __ROR4__(v811, 8);
                            v351 = __ROR4__(v807, 8);
                            v811 = v347;
                            v807 = v351;
                            --v352;
                          }
                          while ( v352 );
                          LOBYTE(v337) = v803;
                          v335 = (unsigned __int64)v827;
                          v338 = v831;
                          v333 = v800;
                        }
                        v10 = 0LL;
                        for ( i = 0LL; i < v335; ++i )
                          LOBYTE(v337) = *((_BYTE *)v338 + i) ^ (unsigned __int8)v337;
                        if ( (unsigned __int8)v337 == *(_QWORD *)(v335 + v333) )
                        {
                          v295 = v338;
                          v902 = (unsigned int *)v335;
                          v387 = v818;
                          v338 = 0LL;
                          v854 = v295;
                        }
                        else
                        {
                          v295 = v854;
                          v387 = -1073425151;
                        }
                        if ( v338 )
                        {
                          DirectUI::HFree(v338, v337);
                          v295 = v854;
                          v10 = 0LL;
                        }
                        if ( v387 >= 0 )
                        {
                          v388 = (unsigned int)v902;
                          v389 = (int *)v295;
                          v819 = v295;
                          v5 = 0x10000000;
                          v295 = 0LL;
                          v850 = (unsigned int)v902;
                          v854 = 0LL;
                          goto LABEL_462;
                        }
LABEL_461:
                        v388 = v850;
                        v5 = -805306367;
                        v389 = (int *)v819;
LABEL_462:
                        LODWORD(v800) = v5;
                        if ( v295 )
                        {
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v295);
                          v388 = v850;
                          v10 = 0LL;
                          v854 = 0LL;
                        }
                        if ( v5 < 0 )
                          goto LABEL_500;
                        LODWORD(dwBytes) = (_DWORD)v10;
                        v957 = v389;
                        if ( v388 >= 4 )
                        {
                          v391 = *v389;
                          v392 = RtlULongLongAdd((unsigned __int64)v389, 4LL, (__int64 *)&v957);
                          if ( v392 < 0 )
                            goto LABEL_498;
                          v392 = RtlUIntAdd(0, v393, (int *)&dwBytes);
                          if ( v392 < 0 )
                            goto LABEL_498;
                          if ( v394 - (int)dwBytes >= v395 )
                          {
                            v396 = *(unsigned int *)v957;
                            v392 = RtlULongLongAdd((unsigned __int64)v957, v395, (__int64 *)&v957);
                            if ( v392 < 0 )
                              goto LABEL_498;
                            v392 = RtlUIntAdd(dwBytes, v397, (int *)&dwBytes);
                            if ( v392 < 0 )
                              goto LABEL_498;
                            if ( v398 - (int)dwBytes >= (unsigned int)v396 )
                            {
                              v392 = RtlUIntAdd(dwBytes, v396, (int *)&dwBytes);
                              if ( v392 < 0 )
                                goto LABEL_498;
                              v401 = v957;
                              if ( (char *)v389 + v399 >= (char *)v957 + v396
                                && (unsigned __int64)v399 + (char *)v389 - v396 - (_BYTE *)v957 < 8 )
                              {
                                v402 = v400;
                                v392 = (int)v400;
                                v403 = (unsigned int)v400;
                                if ( !v957 )
                                  goto LABEL_487;
                                v392 = RtlULongLongAdd((unsigned __int64)v957, (unsigned int)v396, (__int64 *)&v827);
                                if ( v392 < 0 )
                                  goto LABEL_495;
                                v405 = v827;
                                if ( v401 < v827 )
                                {
                                  do
                                  {
                                    v392 = RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&v827);
                                    if ( v392 < 0 )
                                      goto LABEL_498;
                                    if ( (unsigned __int64)v827 > v407 )
                                      goto LABEL_490;
                                    v408 = RtlUIntAdd(4u, *v406, (int *)&v956);
                                    v392 = v408;
                                    if ( v408 >= 0 )
                                      v410 = (unsigned int)v956;
                                    v885 = v410;
                                    if ( v408 < 0 )
                                      goto LABEL_498;
                                    v392 = RtlULongLongAdd(v409, v410, (__int64 *)&v957);
                                    if ( v392 < 0 )
                                      goto LABEL_498;
                                    v404 = v957;
                                    if ( v957 > v405 )
                                      goto LABEL_490;
                                    ++v403;
                                  }
                                  while ( v957 < v405 );
                                }
                                if ( v404 == v405 )
                                {
LABEL_487:
                                  if ( (_DWORD)v396 )
                                  {
                                    v411 = GetProcessHeap();
                                    v402 = HeapAlloc(v411, 8u, v396);
                                    if ( !v402 )
                                    {
                                      v392 = -1073741801;
                                      goto LABEL_495;
                                    }
                                    v392 = 0;
                                  }
                                  if ( v401 )
                                    memcpy_0(v402, v401, v396);
                                  v833 = v402;
                                  v832 = __PAIR64__(v396, v403);
LABEL_495:
                                  if ( v392 < 0 || v391 == (_DWORD)v832 )
                                    goto LABEL_498;
                                  goto LABEL_497;
                                }
LABEL_490:
                                v392 = -1073741811;
LABEL_498:
                                v5 = v392 | 0x10000000;
                                v10 = 0LL;
                                goto LABEL_499;
                              }
                            }
                          }
                        }
LABEL_497:
                        v392 = -1073741762;
                        goto LABEL_498;
                      }
                      v347 = v347 >> (-8 * v350) << (-8 * v350);
                    }
                    else
                    {
                      v347 = 0;
                      v343 = 0;
                      v807 = 0;
                      v342 = -1;
                      v351 = 0;
                    }
                    v811 = v347;
                    goto LABEL_447;
                  }
                  if ( v298 )
                  {
                    *(_DWORD *)v309 = v296;
                    v311 = GetProcessHeap();
                    v312 = HeapAlloc(v311, 8u, v296);
                    v10 = 0LL;
                    if ( !v312 )
                    {
LABEL_395:
                      v293 = -1073741801;
                      goto LABEL_407;
                    }
                    v310[1] = v312;
                    memcpy_0(v312, v298, v296);
                    v10 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v309 = 0;
                    v309[1] = 0LL;
                  }
                  if ( v302 )
                  {
                    *((_DWORD *)v310 + 4) = v300;
                    v313 = GetProcessHeap();
                    v314 = HeapAlloc(v313, 8u, v300);
                    v10 = 0LL;
                    if ( !v314 )
                      goto LABEL_395;
                    v310[3] = v314;
                    memcpy_0(v314, v302, v300);
                    v10 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v310 + 4) = 0;
                    v310[3] = 0LL;
                  }
                  v315 = v956;
                  if ( v956 )
                  {
                    *((_DWORD *)v310 + 8) = v304;
                    v316 = GetProcessHeap();
                    v317 = HeapAlloc(v316, 8u, v304);
                    v10 = 0LL;
                    if ( !v317 )
                      goto LABEL_395;
                    v310[5] = v317;
                    memcpy_0(v317, v315, v304);
                    v10 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v310 + 8) = 0;
                    v310[5] = 0LL;
                  }
                  v827 = v310;
                  v293 = 0;
                  v310 = 0LL;
LABEL_407:
                  if ( v310 )
                  {
                    v318 = (void *)v310[1];
                    if ( v318 )
                    {
                      v319 = GetProcessHeap();
                      HeapFree(v319, 0, v318);
                      v310[1] = 0LL;
                    }
                    v320 = (void *)v310[3];
                    if ( v320 )
                    {
                      v321 = GetProcessHeap();
                      HeapFree(v321, 0, v320);
                      v310[3] = 0LL;
                    }
                    v322 = (void *)v310[5];
                    if ( v322 )
                    {
                      v323 = GetProcessHeap();
                      HeapFree(v323, 0, v322);
                      v310[5] = 0LL;
                    }
                    v324 = GetProcessHeap();
                    HeapFree(v324, 0, v310);
                    v10 = 0LL;
                  }
                  goto LABEL_415;
                }
              }
            }
          }
        }
      }
    }
    v293 = -1073741762;
LABEL_369:
    v294 = (SIZE_T *)v813;
    goto LABEL_370;
  }
  v5 = -2147024774;
  LODWORD(v800) = -2147024774;
LABEL_500:
  v412 = (void *)pcchLength;
  if ( pcchLength )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v412);
    v10 = 0LL;
  }
  v414 = v872;
  if ( v872 )
  {
    v415 = (void *)*((_QWORD *)v872 + 1);
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v414[1] = 0LL;
    }
    v417 = (void *)v414[3];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v414[3] = 0LL;
    }
    v419 = (void *)v414[5];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v414[5] = 0LL;
    }
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v414);
    v10 = 0LL;
    v872 = 0LL;
  }
  v422 = (void *)v806;
  if ( v806 )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    v10 = 0LL;
  }
  v424 = v846;
  if ( v846 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v424);
    v10 = 0LL;
  }
  v426 = v813;
  if ( v813 )
  {
    v427 = (void *)*((_QWORD *)v813 + 1);
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v426[1] = 0LL;
    }
    v429 = (void *)v426[3];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v426[3] = 0LL;
    }
    v431 = (void *)v426[5];
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      v426[5] = 0LL;
    }
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v426);
    v10 = 0LL;
  }
  v434 = v819;
  if ( v819 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  if ( !(_DWORD)v832 )
  {
LABEL_526:
    v5 = -1073425151;
    goto LABEL_527;
  }
  if ( v833 == v10 || (unsigned int)v832 <= (unsigned int)v10 )
  {
    v5 = -1073741811;
    LODWORD(v800) = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v833;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v833, 4LL, (__int64 *)&pcchLength);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
    {
      v436 = v886;
      v437 = v922;
    }
    else
    {
      v437 = (int *)pcchLength;
      v886 = v436;
      if ( !v436 )
        v437 = (int *)v10;
      v922 = v437;
    }
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_528;
    if ( v436 != 4 )
    {
LABEL_539:
      v5 = -1073741789;
      goto LABEL_527;
    }
    v834 = *v437;
  }
  if ( v5 < 0 )
    goto LABEL_528;
  v5 = v834;
  if ( v834 == -805306333 )
    v5 = -2147024774;
  LODWORD(v800) = v5;
  v834 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
  {
LABEL_528:
    v6 = v802;
    v7 = k;
    goto LABEL_27;
  }
  if ( (_DWORD)v832 != 6 )
    goto LABEL_526;
  if ( v833 == v10 )
  {
    v5 = -1073741811;
    LODWORD(v800) = -1073741811;
    goto LABEL_562;
  }
  v438 = v833;
  v957 = v833;
  do
  {
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v438, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
    {
      v10 = 0LL;
      goto LABEL_558;
    }
    v440 = RtlULongLongAdd((unsigned __int64)v957, v439, (__int64 *)&v957);
    v10 = 0LL;
    LODWORD(v800) = v440;
    v5 = v440;
    if ( v440 < 0 )
      goto LABEL_558;
    v438 = v957;
  }
  while ( v441 == -1 );
  LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
  {
LABEL_558:
    v442 = v887;
    v443 = v923;
    goto LABEL_559;
  }
  v443 = v957;
  v887 = v442;
  if ( !v442 )
    v443 = v10;
  v923 = v443;
LABEL_559:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v442 != 8 )
    goto LABEL_539;
  v928 = *v443;
LABEL_562:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v833 == v10 )
  {
    v5 = -1073741811;
    LODWORD(v800) = -1073741811;
    goto LABEL_578;
  }
  v444 = v833;
  v957 = v833;
  while ( 2 )
  {
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
    {
      v10 = 0LL;
      goto LABEL_574;
    }
    v446 = RtlULongLongAdd((unsigned __int64)v957, v445, (__int64 *)&v957);
    v10 = 0LL;
    LODWORD(v800) = v446;
    v5 = v446;
    if ( v446 < 0 )
      goto LABEL_574;
    v444 = v957;
    if ( (unsigned int)(v447 + 1) < 2 )
      continue;
    break;
  }
  LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
  {
LABEL_574:
    v448 = v889;
    v449 = v924;
    goto LABEL_575;
  }
  v449 = v957;
  v889 = v448;
  if ( !v448 )
    v449 = v10;
  v924 = v449;
LABEL_575:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v448 != 4 )
    goto LABEL_539;
  v895 = *v449;
LABEL_578:
  if ( v5 < 0 )
    goto LABEL_528;
  if ( v833 == v10 )
  {
    v5 = -1073741811;
    goto LABEL_527;
  }
  v450 = v833;
  v957 = v833;
  while ( 1 )
  {
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      break;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, v451, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      break;
    v450 = v957;
    if ( (unsigned int)(v452 + 1) >= 3 )
    {
      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
      v5 = v800;
      if ( (v800 & 0x80000000) == 0LL )
      {
        v454 = v957;
        v890 = v453;
        if ( !v453 )
          v454 = 0LL;
        v925 = v454;
      }
      break;
    }
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v455 = (unsigned int *)v833;
  v957 = v833;
  do
  {
    v456 = *v455;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v455, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_598;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, v456, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_598;
    v455 = (unsigned int *)v957;
  }
  while ( (unsigned int)(v457 + 1) < 4 );
  LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
  {
LABEL_598:
    v458 = v892;
    v459 = v926;
    goto LABEL_599;
  }
  v459 = (unsigned int *)v957;
  v892 = v458;
  if ( !v458 )
    v459 = 0LL;
  v926 = v459;
LABEL_599:
  if ( v5 < 0 )
  {
    v460 = v893;
  }
  else
  {
    if ( v458 != 4 )
      goto LABEL_601;
    v460 = *v459;
    v893 = *v459;
  }
  if ( v5 < 0 )
    goto LABEL_603;
  v461 = (unsigned int *)v833;
  v957 = v833;
  do
  {
    v462 = *v461;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_615;
    LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, v462, (__int64 *)&v957);
    v5 = v800;
    if ( (v800 & 0x80000000) != 0LL )
      goto LABEL_615;
    v461 = (unsigned int *)v957;
  }
  while ( (unsigned int)(v465 + 1) < 5 );
  LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (__int64 *)&v957);
  v5 = v800;
  if ( (v800 & 0x80000000) != 0LL )
  {
LABEL_615:
    v466 = v894;
    v467 = v927;
    goto LABEL_616;
  }
  v467 = v957;
  v894 = v466;
  if ( !v466 )
    v467 = 0LL;
  v927 = v467;
LABEL_616:
  if ( v5 < 0 )
  {
    v468 = v857;
LABEL_620:
    if ( v5 < 0 )
      goto LABEL_603;
    if ( v904 != v928 )
    {
      v5 = -1073425151;
      goto LABEL_602;
    }
    v864 = v895;
    v863 = v460;
    v851 = v468;
    if ( v460 > 4 || v463 > 4 )
    {
      v5 = -2147024774;
      LODWORD(v800) = -2147024774;
      goto LABEL_603;
    }
    memcpy_0(v909, v464, v463);
    v10 = 0LL;
    if ( v834 )
      v5 = v834;
LABEL_527:
    LODWORD(v800) = v5;
    goto LABEL_528;
  }
  if ( v466 == 4 )
  {
    v468 = *v467;
    v857 = *v467;
    goto LABEL_620;
  }
LABEL_601:
  v5 = -1073741789;
LABEL_602:
  LODWORD(v800) = v5;
LABEL_603:
  v6 = v802;
  v10 = 0LL;
  v7 = k;
LABEL_27:
  v804 = 0LL;
  v34 = lpMem;
  if ( lpMem )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v10 = 0LL;
    lpMem = 0LL;
  }
  v832 = 0LL;
  v36 = v833;
  if ( v833 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    v10 = 0LL;
    v833 = 0LL;
  }
  if ( v6 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v6);
    v10 = 0LL;
  }
  if ( v7 )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v7);
    v10 = 0LL;
  }
  if ( v5 < 0 )
  {
    v3 = v910;
    v2 = v865;
    goto LABEL_1006;
  }
  if ( v851 == (_DWORD)v10 )
    goto LABEL_1004;
  v839 = (int)v10;
  v816 = 0LL;
  v40 = v10;
  v817 = 0LL;
  v41 = v10;
  v870 = 0LL;
  v871 = 0LL;
  v929 = &unk_180554700;
  v905 = 160LL;
  v42 = GetProcessHeap();
  v43 = (unsigned __int8 *)HeapAlloc(v42, 8u, 0xA0uLL);
  v10 = 0LL;
  v44 = v43;
  if ( !v43 )
    goto LABEL_996;
  memcpy_0(v43, v929, v905);
  v45 = (unsigned int)v905;
  v40 = v44;
  v802 = v44;
  v930 = &unk_180554658;
  v906 = 8LL;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, 8uLL);
  v10 = 0LL;
  v48 = v47;
  if ( !v47 )
    goto LABEL_996;
  memcpy_0(v47, v930, v906);
  v49 = v906;
  v41 = v48;
  v957 = v48;
  v931 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v956) < 0 )
    goto LABEL_995;
  v852 = (int)v956;
  if ( (int)RtlUIntAdd(0, (int)v956, (int *)&dwBytes) < 0 )
    goto LABEL_995;
  if ( (int)RtlUIntAdd(v50, v45, (int *)&v956) < 0 )
    goto LABEL_995;
  v852 = (int)v956;
  v51 = RtlUIntAdd(dwBytes, (int)v956, (int *)&dwBytes);
  if ( (v53 | v51) < 0 )
    goto LABEL_995;
  if ( (int)RtlUIntAdd(v52, v49, (int *)&v956) < 0 )
    goto LABEL_995;
  v852 = (int)v956;
  v54 = RtlUIntAdd(dwBytes, (int)v956, (int *)&dwBytes);
  if ( (v56 | v54) < 0 )
    goto LABEL_995;
  if ( (int)RtlUIntAdd(v55, 8, (int *)&v956) < 0 )
    goto LABEL_995;
  v852 = (int)v956;
  v57 = RtlUIntAdd(dwBytes, (int)v956, (int *)&dwBytes);
  if ( (v58 | v57) < 0 )
    goto LABEL_995;
  HIDWORD(v816) = dwBytes;
  v59 = dwBytes;
  v60 = GetProcessHeap();
  v61 = HeapAlloc(v60, 8u, v59);
  v10 = 0LL;
  if ( !v61 )
    goto LABEL_995;
  v817 = v61;
  LODWORD(v816) = 0;
  v896 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v825) < 0
    || v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v816)) )
  {
    goto LABEL_995;
  }
  v64 = v825;
  *v62 = v63;
  *v64 = v896;
  v65 = v816 + 1;
  LODWORD(v816) = v816 + 1;
  if ( !(_DWORD)v45 )
  {
    v474 = -1073741811;
    goto LABEL_637;
  }
  if ( v817 != v10 )
  {
    v469 = (int *)v817;
    v819 = v817;
    if ( v65 )
    {
      while ( (int)RtlUIntAdd(4u, *v469, (int *)&v956) >= 0 )
      {
        v897 = (int)v956;
        v471 = RtlULongLongAdd(v470, (unsigned int)v956, (__int64 *)&v819);
        v10 = 0LL;
        if ( v471 < 0 )
          goto LABEL_995;
        v469 = (int *)v819;
        if ( v473 + 1 >= v472 )
          goto LABEL_633;
      }
      goto LABEL_994;
    }
LABEL_633:
    v474 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&v825);
    if ( v474 < 0 || (char *)v475 + v45 + 4 > (char *)v817 + HIDWORD(v816) )
      goto LABEL_994;
    v476 = v825;
    *v475 = v45;
    memcpy_0(v476, v44, v45);
    v65 = v816 + 1;
    LODWORD(v816) = v816 + 1;
    v10 = 0LL;
LABEL_637:
    if ( v474 < 0 )
      goto LABEL_995;
LABEL_638:
    if ( v49 )
    {
      if ( v817 == v10 )
      {
        if ( (int)RtlUIntAdd(4u, v49, (int *)&v956) < 0 )
          goto LABEL_995;
        v898 = (int)v956;
        if ( (int)RtlUIntAdd(HIDWORD(v816), (int)v956, (int *)&v816 + 1) < 0 )
          goto LABEL_995;
        v65 = v816 + 1;
        LODWORD(v816) = v816 + 1;
        goto LABEL_652;
      }
      v477 = (int *)v817;
      v819 = v817;
      if ( v65 )
      {
        while ( (int)RtlUIntAdd(4u, *v477, (int *)&v956) >= 0 )
        {
          v898 = (int)v956;
          v479 = RtlULongLongAdd(v478, (unsigned int)v956, (__int64 *)&v819);
          v10 = 0LL;
          if ( v479 < 0 )
            goto LABEL_995;
          v477 = (int *)v819;
          if ( v481 + 1 >= v480 )
            goto LABEL_647;
        }
        goto LABEL_994;
      }
LABEL_647:
      v482 = RtlULongLongAdd((unsigned __int64)v477, 4LL, (__int64 *)&v825);
      if ( v482 < 0 || (char *)v483 + v49 + 4 > (char *)v817 + HIDWORD(v816) )
      {
LABEL_994:
        v10 = 0LL;
        goto LABEL_995;
      }
      v484 = v825;
      *v483 = v49;
      memcpy_0(v484, v48, v49);
      v65 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      v10 = 0LL;
    }
    else
    {
      v482 = -1073741811;
    }
    if ( v482 < 0 )
      goto LABEL_995;
LABEL_652:
    v932 = v931;
    if ( v817 == v10 )
    {
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v956) < 0 )
        goto LABEL_995;
      v899 = (int)v956;
      if ( (int)RtlUIntAdd(HIDWORD(v816), (int)v956, (int *)&v816 + 1) < 0 )
        goto LABEL_995;
      LODWORD(v816) = v816 + 1;
      goto LABEL_663;
    }
    v485 = (int *)v817;
    v819 = v817;
    if ( v65 )
    {
      while ( (int)RtlUIntAdd(4u, *v485, (int *)&v956) >= 0 )
      {
        v899 = (int)v956;
        v487 = RtlULongLongAdd(v486, (unsigned int)v956, (__int64 *)&v819);
        v10 = 0LL;
        if ( v487 < 0 )
          goto LABEL_995;
        v485 = (int *)v819;
        if ( v489 + 1 >= v488 )
          goto LABEL_660;
      }
    }
    else
    {
LABEL_660:
      if ( (int)RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v825) >= 0
        && v490 + 3 <= (_DWORD *)((char *)v817 + HIDWORD(v816)) )
      {
        v491 = v825;
        *v490 = 8;
        *v491 = v932;
        LODWORD(v816) = v816 + 1;
LABEL_663:
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v956) < 0 )
          goto LABEL_995;
        v874 = (int)v956;
        if ( (int)RtlUIntAdd(v492, 8, &v818) < 0 )
          goto LABEL_995;
        v874 = v818;
        if ( (int)RtlUIntAdd(v493, v818, (int *)&v956) < 0 )
          goto LABEL_995;
        v813 = v10;
        v494 = (unsigned int)v10;
        v873 = v10;
        v819 = v10;
        v495 = (int)v10;
        v818 = (int)v10;
        v496 = (size_t *)v10;
        v846 = v10;
        v821 = (unsigned int)v10;
        v826 = v10;
        v827 = v10;
        v837 = (unsigned int)v10;
        v907 = __rdtsc();
        v830 = 8;
        v497 = RtlUIntAdd(8u, SHIDWORD(v816), (int *)&v830);
        if ( v497 >= 0 )
        {
          v499 = (v830 + 7) & 0xFFFFFFF8;
          if ( v499 >= v830 )
          {
            v830 = (v830 + 7) & 0xFFFFFFF8;
            v500 = v499;
            v501 = GetProcessHeap();
            v502 = (char *)HeapAlloc(v501, 8u, v500);
            v10 = 0LL;
            v503 = v502;
            if ( v502 )
            {
              *(_DWORD *)v502 = v816;
              v806 = (size_t)v502;
              v497 = RtlULongLongAdd((unsigned __int64)v502, 4LL, (__int64 *)&v806);
              if ( v497 < 0
                || (v504 = v806,
                    *(_DWORD *)v806 = HIDWORD(v816),
                    v497 = RtlULongLongAdd(v504, 4LL, (__int64 *)&v806),
                    v497 < 0) )
              {
                v498 = v496;
              }
              else
              {
                *(_QWORD *)&v503[v830 - 8] = v907;
                memcpy_0((void *)v806, v817, HIDWORD(v816));
                v494 = v830;
                v10 = 0LL;
                v498 = v503;
                v813 = v503;
                v503 = 0LL;
              }
              if ( v503 )
              {
                v505 = GetProcessHeap();
                HeapFree(v505, 0, v503);
                v498 = v813;
                v10 = 0LL;
              }
            }
            else
            {
              v497 = -1073741801;
              v498 = v496;
            }
          }
          else
          {
            v497 = -1073741675;
          }
        }
        v506 = v497 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_949;
        v934 = (__int64 *)v10;
        v507 = v10;
        v935 = (__int64)v10;
        v936 = v10;
        v937 = (__int64)v10;
        v891 = v10;
        v933 = (char *)v10;
        v806 = (size_t)v10;
        if ( v498 )
        {
          v509 = v494;
          v849 = (void *)v494;
          if ( v494 && (v510 = DirectUI::HAlloc((DirectUI *)(v494 + 8LL)), v10 = 0LL, v824 = v510, (v511 = v510) != 0LL) )
          {
            v512 = (unsigned __int8 *)v813;
            v513 = 0;
            v803 = 0;
            v514 = 0LL;
            if ( v509 )
            {
              do
                v513 ^= *((_BYTE *)v813 + v514++);
              while ( v514 < v509 );
              v803 = v513;
            }
            v815 = 0;
            k = (void *)0xC81ECB17B1B54A58LL;
            v515 = -1;
            v810 = -1;
            LODWORD(dwBytes) = 0;
            v516 = v510;
            LODWORD(v831) = 0;
            v517 = 0;
            v518 = v509 & 7;
            if ( (v509 & 7) != 0 )
            {
              LODWORD(v831) = 0;
              v519 = 0;
              LODWORD(dwBytes) = 0;
              v520 = 0;
              v521 = 56;
              do
              {
                v522 = (size_t)(v512 + 1);
                v523 = *v512;
                pcchLength = v522;
                if ( v517 >= 4 )
                  v519 |= v523 << v521;
                else
                  v520 |= v523 << (v521 - 32);
                ++v517;
                v521 -= 8;
                v512 = (unsigned __int8 *)pcchLength;
              }
              while ( v517 < v518 );
              LODWORD(v831) = v520;
              LODWORD(dwBytes) = v519;
              v524 = v519 ^ 0x42F6B18D;
              v517 = v520 ^ 0xB17A307A;
              v810 = v524;
              v815 = v520 ^ 0xB17A307A;
              v525 = 0;
              if ( (v509 & 7) != 0 )
              {
                do
                {
                  if ( v525 >= 4 )
                  {
                    v524 = __ROL4__(v524, 8);
                    *v516 = v524;
                  }
                  else
                  {
                    v517 = __ROL4__(v517, 8);
                    *v516 = v517;
                  }
                  ++v525;
                  ++v516;
                }
                while ( v525 < v518 );
                v517 = v815;
                v524 = v810;
              }
              v526 = v518 - 4;
              if ( v526 <= 0 )
              {
                v515 = 0;
                v810 = 0;
                if ( v526 < 0 )
                {
                  v517 = (unsigned int)v517 >> (-8 * v526) << (-8 * v526);
                  v815 = v517;
                }
              }
              else
              {
                v515 = v524 >> (8 * (4 - v526)) << (8 * (4 - v526));
                v810 = v515;
              }
            }
            v527 = v509 >> 3;
            if ( v509 >> 3 )
            {
              v528 = HIDWORD(k);
              v529 = v512 + 2;
              v530 = dwBytes;
              v531 = v516 + 7;
              v532 = (int)v831;
              v533 = WORD1(k);
              v534 = HIWORD(HIDWORD(k));
              v535 = WORD2(k);
              do
              {
                v536 = *(v529 - 1) | (*(v529 - 2) << 8);
                v537 = v529[2] << 8;
                v538 = *v529;
                v529 += 8;
                v539 = *(v529 - 7) | ((v538 | (v536 << 8)) << 8);
                v540 = *(v529 - 3) | ((*(v529 - 4) | ((*(v529 - 5) | v537) << 8)) << 8);
                v541 = v540 ^ v515;
                v542 = v539 ^ v528 ^ (v541 - 19032) ^ v517;
                v543 = (__ROR4__(v542, 7) + v533 * __ROR4__(v542 ^ v528, 15)) ^ v541;
                v544 = (v535 * __ROR4__(v543 - 1313519016, 9) - __ROR4__(v543, 10)) ^ v542;
                v545 = (__ROL4__(v544, 5) + v534 * __ROL4__(v535 ^ v544, 4)) ^ v543;
                v546 = (HIDWORD(k) - (v545 ^ 0xB1B54A58)) ^ v544;
                v547 = (v533 * (v546 - 19032) - (v546 >> 6)) ^ v545;
                v548 = (19032 * (v535 ^ __ROR4__(v547, 15))) ^ v546;
                v549 = (v535 * (v534 + __ROR4__(~v548, 3))) ^ v547;
                v550 = (v549 - HIDWORD(k) - 19032) ^ v548;
                v551 = (v533 * (v534 ^ v550)) ^ __ROR4__(v550, 10) ^ v549;
                v552 = __ROR4__(v551, 3) ^ (v535 * __ROL4__(v551 ^ 0x4A58, 6)) ^ v550;
                v553 = (19032 * (__ROR4__(v552, 15) - v534)) ^ v551;
                v554 = (v553 >> 15) ^ (19032 * __ROL4__(v553 - v535, 3)) ^ (v553 >> 1) ^ (19032 * (v534 ^ v553)) ^ v552;
                v555 = (v533 * (v554 - v535) - (v554 >> 13)) ^ v553;
                v556 = __ROR4__(v555, 11) ^ (v535 * __ROR4__(-1313519016 - v555, 9)) ^ v554;
                v557 = (v556 - v534 + 1313519016) ^ v555;
                v533 = WORD1(k);
                v558 = (19032 * (WORD1(k) ^ v557) - __ROR4__(v557, 7)) ^ v556;
                v559 = (WORD1(k) * __ROL4__(v534 ^ v558, 4) - __ROR4__(v558, 16)) ^ v557;
                v560 = (__ROR4__(v559, 4) + v535 * __ROR4__(-1313519016 - v559, 10)) ^ v558;
                v561 = __ROR4__(v560, 9) ^ (v534 * __ROR4__(v560 + 1313519016, 4)) ^ v559;
                v562 = (19032 * __ROL4__(v561 ^ HIDWORD(k), 8) - __ROL4__(v561, 2)) ^ v560;
                v563 = (WORD1(k) * __ROR4__(HIDWORD(k) - v562, 11) - __ROR4__(v562, 12)) ^ v561;
                v528 = HIDWORD(k);
                v564 = (v563 >> 8) ^ (v535 * (WORD1(k) ^ v563)) ^ v562;
                v815 = v532 ^ v564;
                v532 = v539;
                v565 = HIDWORD(k) ^ v530 ^ v563 ^ v564;
                v530 = v540;
                v810 = v565 ^ 0xB1B54A58;
                *(v531 - 4) = v815;
                v815 = __ROR4__(v815, 8);
                *v531 = v810;
                v531 += 8;
                v810 = __ROR4__(v810, 8);
                *(v531 - 13) = v815;
                v815 = __ROR4__(v815, 8);
                *(v531 - 9) = v810;
                v810 = __ROR4__(v810, 8);
                *(v531 - 14) = v815;
                v815 = __ROR4__(v815, 8);
                *(v531 - 10) = v810;
                v810 = __ROR4__(v810, 8);
                *(v531 - 15) = v815;
                *(v531 - 11) = v810;
                v517 = __ROR4__(v815, 8);
                v515 = __ROR4__(v810, 8);
                v815 = v517;
                v810 = v515;
                --v527;
              }
              while ( v527 );
              v513 = v803;
              v5 = v800;
              v507 = (_QWORD *)v806;
              v496 = (size_t *)v826;
              v509 = (unsigned __int64)v849;
              v511 = (char *)v824;
            }
            v566 = v509 + 8;
            *(_QWORD *)&v511[v509] = v513;
            v891 = v511;
            v933 = (char *)(v509 + 8);
            v934 = &qword_180554650;
            v935 = 8LL;
            v937 = 160LL;
            v936 = (unsigned __int8 *)&unk_180554660;
            v567 = GetProcessHeap();
            v568 = HeapAlloc(v567, 8u, 0x30uLL);
            v10 = 0LL;
            v569 = v568;
            if ( v568 )
            {
              *v568 = v566;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, v566);
              v10 = 0LL;
              if ( !v571 )
                goto LABEL_708;
              *((_QWORD *)v569 + 1) = v571;
              memcpy_0(v571, v511, v566);
              v569[4] = 160;
              v572 = GetProcessHeap();
              v573 = HeapAlloc(v572, 8u, 0xA0uLL);
              v10 = 0LL;
              if ( !v573 )
                goto LABEL_708;
              *((_QWORD *)v569 + 3) = v573;
              *v573 = unk_180554660;
              v573[1] = *((_OWORD *)&unk_180554660 + 1);
              v573[2] = *((_OWORD *)&unk_180554660 + 2);
              v573[3] = *((_OWORD *)&unk_180554660 + 3);
              v573[4] = *((_OWORD *)&unk_180554660 + 4);
              v573[5] = *((_OWORD *)&unk_180554660 + 5);
              v573[6] = *((_OWORD *)&unk_180554660 + 6);
              v573[7] = *((_OWORD *)&unk_180554660 + 7);
              v573[8] = *((_OWORD *)&unk_180554660 + 8);
              v573[9] = *((_OWORD *)&unk_180554660 + 9);
              v569[8] = 8;
              v574 = GetProcessHeap();
              v575 = HeapAlloc(v574, 8u, 8uLL);
              v10 = 0LL;
              if ( v575 )
              {
                *((_QWORD *)v569 + 5) = v575;
                v507 = v569;
                *v575 = qword_180554650;
                v508 = 0;
                v569 = 0LL;
              }
              else
              {
LABEL_708:
                v508 = -1073741801;
              }
              if ( v569 )
              {
                v576 = (void *)*((_QWORD *)v569 + 1);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v569 + 1) = 0LL;
                }
                v578 = (void *)*((_QWORD *)v569 + 3);
                if ( v578 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, v578);
                  *((_QWORD *)v569 + 3) = 0LL;
                }
                v580 = (void *)*((_QWORD *)v569 + 5);
                if ( v580 )
                {
                  v581 = GetProcessHeap();
                  HeapFree(v581, 0, v580);
                  *((_QWORD *)v569 + 5) = 0LL;
                }
                v582 = GetProcessHeap();
                HeapFree(v582, 0, v569);
                v10 = 0LL;
              }
            }
            else
            {
              v508 = -1073741801;
            }
            v495 = v818;
            if ( v508 >= 0 )
            {
              v873 = v507;
              v507 = 0LL;
            }
          }
          else
          {
            v508 = -1073741823;
          }
          v583 = v891;
          if ( v891 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
            v10 = 0LL;
            v891 = 0LL;
          }
          if ( v507 )
          {
            v585 = (void *)v507[1];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v507[1] = 0LL;
            }
            v587 = (void *)v507[3];
            if ( v587 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
              v507[3] = 0LL;
            }
            v589 = (void *)v507[5];
            if ( v589 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v589);
              v507[5] = 0LL;
            }
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v507);
            v10 = 0LL;
          }
        }
        else
        {
          v508 = -1073741811;
        }
        v506 = v508 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_949;
        v592 = (const void **)v873;
        LODWORD(dwBytes) = 4;
        v593 = RtlUIntAdd(4u, *(_DWORD *)v873, (int *)&dwBytes);
        if ( v593 < 0
          || (v593 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v593 < 0)
          || (v593 = RtlUIntAdd(dwBytes, *((_DWORD *)v592 + 4), (int *)&dwBytes), v593 < 0)
          || (v593 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v593 < 0) )
        {
          v594 = v853;
        }
        else
        {
          v593 = RtlUIntAdd(dwBytes, *((_DWORD *)v592 + 8), (int *)&dwBytes);
          v594 = v853;
          if ( v593 >= 0 )
            v594 = dwBytes;
          v853 = v594;
        }
        if ( v593 >= 0 )
        {
          v595 = v594;
          v596 = GetProcessHeap();
          v597 = HeapAlloc(v596, 8u, v595);
          v10 = 0LL;
          v598 = v597;
          if ( v597 )
          {
            v599 = *(_DWORD *)v592;
            k = v598;
            *v598 = v599;
            v593 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&k);
            if ( v593 >= 0 )
            {
              memcpy_0(k, v592[1], *(unsigned int *)v592);
              v600 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v592, (__int64 *)&k);
              v10 = 0LL;
              v593 = v600;
              if ( v600 >= 0 )
              {
                v601 = k;
                *(_DWORD *)k = *((_DWORD *)v592 + 4);
                v593 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (__int64 *)&k);
                if ( v593 >= 0 )
                {
                  memcpy_0(k, v592[3], *((unsigned int *)v592 + 4));
                  v602 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v592 + 4), (__int64 *)&k);
                  v10 = 0LL;
                  v593 = v602;
                  if ( v602 >= 0 )
                  {
                    v603 = k;
                    *(_DWORD *)k = *((_DWORD *)v592 + 8);
                    v593 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (__int64 *)&k);
                    if ( v593 >= 0 )
                    {
                      memcpy_0(k, v592[5], *((unsigned int *)v592 + 8));
                      v604 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v592 + 8), (__int64 *)&k);
                      v10 = 0LL;
                      v593 = v604;
                      if ( v604 >= 0 )
                      {
                        v495 = v853;
                        v819 = v598;
                        v598 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v598 )
            {
              v605 = GetProcessHeap();
              HeapFree(v605, 0, v598);
              v10 = 0LL;
            }
          }
          else
          {
            v593 = -1073741801;
          }
        }
        v506 = v593 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_949;
        v938 = (unsigned int *)v10;
        v939 = 0LL;
        v606 = 0;
        v876 = 0;
        v875 = (int)v10;
        v836 = 8;
        v607 = RtlUIntAdd(8u, (int)v956, (int *)&v836);
        v506 = v607 | 0x10000000;
        if ( v607 < 0 )
          goto LABEL_764;
        v609 = (v836 + 7) & 0xFFFFFFF8;
        if ( v609 >= v836 )
        {
          v860 = (v836 + 7) & 0xFFFFFFF8;
          v610 = RtlUIntAdd(v609, v608, (int *)&v860);
          v611 = v861;
          v506 = v610;
          if ( v610 >= 0 )
            v611 = v860;
          v861 = v611;
        }
        else
        {
          v506 = -1073741675;
        }
        if ( v506 < 0 )
          goto LABEL_764;
        if ( !v817 || (unsigned int)v816 <= 1 )
          goto LABEL_763;
        v616 = (unsigned int *)v817;
        k = v817;
        while ( 1 )
        {
          v617 = *v616;
          v506 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&k);
          if ( v506 < 0 )
            break;
          v506 = RtlULongLongAdd((unsigned __int64)k, v617, (__int64 *)&k);
          if ( v506 < 0 )
            break;
          v616 = (unsigned int *)k;
          if ( v618 != -1 )
          {
            v506 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
            if ( v506 >= 0 )
            {
              v620 = (unsigned int *)k;
              v875 = v619;
              if ( !v619 )
                v620 = 0LL;
              v938 = v620;
            }
            break;
          }
        }
        if ( v506 < 0 )
          goto LABEL_764;
        if ( (unsigned int)v816 > 2 )
        {
          v621 = (unsigned int *)v817;
          k = v817;
          while ( 1 )
          {
            v622 = *v621;
            v506 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&k);
            if ( v506 < 0 )
              break;
            v506 = RtlULongLongAdd((unsigned __int64)k, v622, (__int64 *)&k);
            if ( v506 < 0 )
              break;
            v621 = (unsigned int *)k;
            if ( (unsigned int)(v624 + 1) >= 2 )
            {
              v506 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
              if ( v506 >= 0 )
              {
                v626 = k;
                v606 = v625;
                v876 = v625;
                if ( !v625 )
                  v626 = 0LL;
                v939 = v626;
              }
              break;
            }
          }
          if ( v506 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v506 = RtlUIntAdd(4u, v623, (int *)&dwBytes);
            if ( v506 < 0 || (v506 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v506 < 0) )
            {
              v10 = 0LL;
            }
            else
            {
              v628 = RtlUIntAdd(dwBytes, v627, (int *)&dwBytes);
              v10 = 0LL;
              v506 = v628;
              if ( v628 >= 0 )
              {
                v506 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v506 >= 0 )
                {
                  v506 = RtlUIntAdd(dwBytes, v606, (int *)&dwBytes);
                  v629 = v862;
                  if ( v506 >= 0 )
                    v629 = dwBytes;
                  v862 = v629;
                  goto LABEL_797;
                }
              }
            }
            v629 = v862;
LABEL_797:
            if ( v506 < 0 )
              goto LABEL_949;
            if ( v629 > 0x400000 )
            {
              v506 = -2147418113;
              goto LABEL_949;
            }
            v821 = v629;
            goto LABEL_765;
          }
        }
        else
        {
LABEL_763:
          v506 = -1073741811;
        }
LABEL_764:
        v10 = 0LL;
LABEL_765:
        if ( v506 < 0 )
          goto LABEL_949;
        v612 = v821;
        v613 = GetProcessHeap();
        v614 = (unsigned int *)HeapAlloc(v613, 8u, v612);
        v10 = 0LL;
        if ( v614 )
        {
          v615 = v614;
          v846 = v614;
          v506 = 0x10000000;
        }
        else
        {
          v615 = (unsigned int *)v846;
          v506 = -805306345;
        }
        if ( v506 < 0 )
          goto LABEL_949;
        if ( !v819 || !v615 )
        {
          v506 = -2147024809;
          goto LABEL_949;
        }
        v949[0] = v819;
        v951 = v821;
        v950 = v495;
        v949[1] = v615;
        v952 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v632 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v633 = ((__int64 (__fastcall *)(__int64, _QWORD *))v632)(134LL, v949);
          v631 = v821;
          v506 = v633 | 0x10000000;
          if ( v633 >= 0 )
            v631 = v951;
          v821 = v631;
        }
        else
        {
          v630 = GetLastError();
          v506 = v630;
          if ( v630 > 0 )
            v506 = (unsigned __int16)v630 | 0x80070000;
          if ( v506 >= 0 )
            v506 = -2147467259;
          v631 = v821;
        }
        v10 = 0LL;
        if ( v506 == -805306333 )
        {
          v506 = -2147024774;
          goto LABEL_949;
        }
        if ( v506 < 0 )
          goto LABEL_949;
        pcchLength = 0LL;
        LODWORD(dwBytes) = 0;
        k = v615;
        if ( v631 < 4 )
          goto LABEL_820;
        v635 = *v615;
        v634 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&k);
        if ( v634 < 0 || (v634 = RtlUIntAdd(0, v636, (int *)&dwBytes), v634 < 0) )
        {
LABEL_873:
          v506 = v634 | 0x10000000;
          if ( v506 < 0 )
            goto LABEL_949;
          v855 = (DirectUI *)v10;
          v676 = (int *)v10;
          v908 = (unsigned int *)v10;
          if ( !v496 || (v677 = v496[1], (pcchLength = v677) == 0) || *(_DWORD *)v496 == (_DWORD)v10 )
          {
            v506 = -805306355;
            goto LABEL_949;
          }
          v678 = *(unsigned int *)v496;
          LODWORD(v956) = (_DWORD)v10;
          if ( v678 )
          {
            v679 = v678 - 8;
            v824 = (void *)v679;
            v680 = DirectUI::HAlloc((DirectUI *)v679);
            v10 = 0LL;
            v849 = v680;
            v682 = (DirectUI *)v680;
            if ( v680 )
            {
              LOBYTE(v681) = 0;
              v803 = 0;
              k = (void *)0x7F1137FAB69605ELL;
              v683 = (unsigned __int8 *)v677;
              v684 = v680;
              v685 = v679 & 7;
              if ( (v679 & 7) != 0 )
              {
                v808 = -1;
                v686 = 0;
                v812 = 0;
                v687 = 0;
                v835 = 0;
                v688 = 0;
                v689 = 56;
                do
                {
                  v690 = *v683;
                  if ( v688 >= 4 )
                    v686 |= v690 << v689;
                  else
                    v687 |= v690 << (v689 - 32);
                  ++v688;
                  v689 -= 8;
                  ++v683;
                }
                while ( v688 < v685 );
                v5 = v800;
                v835 = v686;
                v691 = v687 ^ 0x92F65A5;
                v692 = v686 ^ 0x699A899C;
                v812 = v687 ^ 0x92F65A5;
                v693 = 0;
                v808 = v686 ^ 0x699A899C;
                if ( (v679 & 7) != 0 )
                {
                  do
                  {
                    if ( v693 >= 4 )
                    {
                      v692 = __ROL4__(v692, 8);
                      *v684 = v692;
                    }
                    else
                    {
                      v691 = __ROL4__(v691, 8);
                      *v684 = v691;
                    }
                    ++v693;
                    ++v684;
                  }
                  while ( v693 < v685 );
                  v691 = v812;
                  v692 = v808;
                }
                v694 = v685 - 4;
                if ( v685 - 4 <= 0 )
                {
                  v808 = 0;
                  v695 = 0;
                  if ( v694 < 0 )
                  {
                    v691 = v691 >> (-8 * v694) << (-8 * v694);
                    v812 = v691;
                  }
                }
                else
                {
                  v695 = v692 >> (8 * (4 - v694)) << (8 * (4 - v694));
                  v808 = v695;
                }
              }
              else
              {
                v687 = 0;
                v808 = 0;
                v695 = 0;
                v812 = 0;
                v691 = 0;
              }
              v696 = v679 >> 3;
              if ( v679 >> 3 )
              {
                v681 = (void *)HIDWORD(k);
                v697 = v684 + 7;
                v698 = WORD2(k);
                v699 = HIWORD(HIDWORD(k));
                v700 = v683 + 2;
                do
                {
                  v701 = *(v700 - 1) | (*(v700 - 2) << 8);
                  v702 = v700[2] << 8;
                  v703 = *v700;
                  v700 += 8;
                  v704 = *(v700 - 7) | ((v703 | (v701 << 8)) << 8);
                  v705 = v704 ^ v691;
                  v706 = *(v700 - 3) | ((*(v700 - 4) | ((*(v700 - 5) | v702) << 8)) << 8);
                  v707 = v705 ^ v695 ^ v706 ^ (unsigned int)v681 ^ 0xAB69605E;
                  v708 = (__ROL4__(v707, 10) + v698 * __ROL4__(v707 + 1419157410, 5)) ^ v705;
                  v709 = (WORD1(k) * __ROR4__((_DWORD)v681 + v708, 9) - __ROL4__(v708, 2)) ^ v707;
                  v710 = (24670 * (v709 - v698) - (v709 >> 13)) ^ v708;
                  v711 = (v699 * __ROL4__(v710 ^ WORD1(k), 6) - __ROL4__(v710, 2)) ^ v709;
                  v712 = ((_DWORD)v681 - (v711 ^ 0xAB69605E)) ^ v710;
                  v713 = (WORD1(k) * (v712 ^ v698)) ^ __ROR4__(v712, 6) ^ v711;
                  v714 = (__ROL4__(v713, 2) + 24670 * __ROR4__((_DWORD)v681 + v713, 15)) ^ v712;
                  v715 = (v699 * __ROR4__(v714 + 1419157410, 14) - __ROL4__(v714, 8)) ^ v713;
                  v716 = __ROR4__(v715, 10) ^ (v698 * __ROR4__(v715 ^ 0xAB69605E, 12)) ^ v714;
                  v717 = v715 ^ (v716 >> 10) ^ (WORD1(k) * (v716 ^ v699));
                  v718 = (v699 * (__ROR4__(~v717, 5) + 24670)) ^ v716;
                  v719 = v717 ^ (v718 - v699) ^ 0xAB69605E;
                  v720 = ((v719 >> 2) + v698 * __ROL4__(v719 ^ v699, 2)) ^ v718;
                  v721 = (__ROL4__(v720, 7) + WORD1(k) * __ROR4__(v720 - (_DWORD)v681, 6)) ^ v719;
                  v722 = (24670 * (v721 ^ v698) + __ROR4__(v721, 9)) ^ v720;
                  v723 = (__ROL4__(v722, 7) + v699 * __ROL4__(v722 ^ WORD1(k), 5)) ^ v721;
                  v724 = (unsigned int)v681 ^ v722 ^ v723 ^ 0xAB69605E;
                  v725 = (v698 * (__ROR4__(v724, 3) - WORD1(k))) ^ v723;
                  v726 = (24670 * __ROR4__(v725 - (_DWORD)v681, 1) - __ROR4__(v725, 6)) ^ v724;
                  v727 = (__ROL4__(v726, 14) + v699 * __ROL4__(v726 - 1419157410, 3)) ^ v725;
                  v728 = (v698 * __ROL4__(v727 - 1419157410, 15) - __ROR4__(v727, 14)) ^ v726;
                  v729 = (v728 >> 3) ^ (WORD1(k) * (v728 ^ 0x605E)) ^ v727;
                  v808 = v835 ^ v729;
                  v835 = v706;
                  v730 = v687 ^ __ROL4__(v729, 2) ^ (24670 * __ROL4__(v729 ^ (unsigned int)v681, 4));
                  v687 = v704;
                  v812 = v730 ^ v728;
                  *(v697 - 4) = v730 ^ v728;
                  v812 = __ROR4__(v812, 8);
                  *v697 = v808;
                  v697 += 8;
                  v808 = __ROR4__(v808, 8);
                  *(v697 - 13) = v812;
                  v812 = __ROR4__(v812, 8);
                  *(v697 - 9) = v808;
                  v808 = __ROR4__(v808, 8);
                  *(v697 - 14) = v812;
                  v812 = __ROR4__(v812, 8);
                  *(v697 - 10) = v808;
                  v808 = __ROR4__(v808, 8);
                  *(v697 - 15) = v812;
                  *(v697 - 11) = v808;
                  v691 = __ROR4__(v812, 8);
                  v695 = __ROR4__(v808, 8);
                  v812 = v691;
                  v808 = v695;
                  --v696;
                }
                while ( v696 );
                LOBYTE(v681) = v803;
                v5 = v800;
                v496 = (size_t *)v826;
                v679 = (unsigned __int64)v824;
                v682 = (DirectUI *)v849;
              }
              v10 = 0LL;
              for ( j = 0LL; j < v679; ++j )
                LOBYTE(v681) = *((_BYTE *)v682 + j) ^ (unsigned __int8)v681;
              if ( (unsigned __int8)v681 == *(_QWORD *)(v679 + pcchLength) )
              {
                v732 = (int)v956;
                v676 = (int *)v682;
                v855 = v682;
                v682 = 0LL;
                v908 = (unsigned int *)v679;
              }
              else
              {
                v676 = (int *)v855;
                v732 = -1073425151;
              }
              if ( v682 )
              {
                DirectUI::HFree(v682, v681);
                v676 = (int *)v855;
                v10 = 0LL;
              }
              if ( v732 >= 0 )
              {
                v733 = (unsigned int)v908;
                v734 = v676;
                v827 = v676;
                v506 = 0x10000000;
                v676 = 0LL;
                v837 = (unsigned int)v908;
                v855 = 0LL;
                goto LABEL_912;
              }
            }
            else
            {
              v676 = (int *)v855;
            }
          }
          v733 = v837;
          v506 = -805306367;
          v734 = (int *)v827;
LABEL_912:
          if ( v676 )
          {
            v735 = GetProcessHeap();
            HeapFree(v735, 0, v676);
            v733 = v837;
            v10 = 0LL;
            v855 = 0LL;
          }
          if ( v506 >= 0 )
          {
            LODWORD(dwBytes) = (_DWORD)v10;
            v826 = v734;
            if ( v733 >= 4 )
            {
              v818 = *v734;
              v736 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v826);
              if ( v736 < 0 )
                goto LABEL_948;
              v736 = RtlUIntAdd(0, 4, (int *)&dwBytes);
              if ( v736 < 0 )
                goto LABEL_948;
              if ( (unsigned int)(v737 - dwBytes) >= 4 )
              {
                v738 = *(unsigned int *)v826;
                v736 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (__int64 *)&v826);
                if ( v736 < 0 )
                  goto LABEL_948;
                v736 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v736 < 0 )
                  goto LABEL_948;
                if ( v739 - (int)dwBytes >= (unsigned int)v738 )
                {
                  v736 = RtlUIntAdd(dwBytes, v738, (int *)&dwBytes);
                  if ( v736 < 0 )
                    goto LABEL_948;
                  v742 = v826;
                  if ( (char *)v734 + v740 >= (char *)v826 + v738
                    && (unsigned __int64)v734 + v740 - v738 - (_QWORD)v826 < 8 )
                  {
                    LODWORD(v831) = (_DWORD)v741;
                    v743 = v741;
                    v736 = (int)v741;
                    if ( !v826 )
                      goto LABEL_937;
                    v736 = RtlULongLongAdd((unsigned __int64)v826, (unsigned int)v738, (__int64 *)&v824);
                    if ( v736 < 0 )
                      goto LABEL_945;
                    v745 = v824;
                    if ( v742 < v824 )
                    {
                      do
                      {
                        v736 = RtlULongLongAdd((unsigned __int64)v744, 4LL, (__int64 *)&v824);
                        if ( v736 < 0 )
                          goto LABEL_948;
                        if ( (unsigned __int64)v824 > v747 )
                          goto LABEL_940;
                        v748 = RtlUIntAdd(4u, *v746, (int *)&v956);
                        v736 = v748;
                        if ( v748 >= 0 )
                          v750 = (unsigned int)v956;
                        v877 = v750;
                        if ( v748 < 0 )
                          goto LABEL_948;
                        v736 = RtlULongLongAdd(v749, v750, (__int64 *)&v849);
                        if ( v736 < 0 )
                          goto LABEL_948;
                        v744 = v849;
                        if ( v849 > v745 )
                          goto LABEL_940;
                        LODWORD(v831) = (_DWORD)v831 + 1;
                      }
                      while ( v849 < v745 );
                    }
                    if ( v744 == v745 )
                    {
LABEL_937:
                      if ( (_DWORD)v738 )
                      {
                        v751 = GetProcessHeap();
                        v743 = HeapAlloc(v751, 8u, v738);
                        if ( !v743 )
                        {
                          v736 = -1073741801;
                          goto LABEL_945;
                        }
                        v736 = 0;
                      }
                      if ( v742 )
                        memcpy_0(v743, v742, v738);
                      v870 = __PAIR64__(v738, (unsigned int)v831);
                      v871 = v743;
LABEL_945:
                      if ( v736 < 0 || v818 == (_DWORD)v870 )
                        goto LABEL_948;
                      goto LABEL_947;
                    }
LABEL_940:
                    v736 = -1073741811;
LABEL_948:
                    v506 = v736 | 0x10000000;
                    v10 = 0LL;
                    goto LABEL_949;
                  }
                }
              }
            }
LABEL_947:
            v736 = -1073741762;
            goto LABEL_948;
          }
LABEL_949:
          v752 = v813;
          if ( v813 )
          {
            v753 = GetProcessHeap();
            HeapFree(v753, 0, v752);
            v10 = 0LL;
          }
          v754 = v873;
          if ( v873 )
          {
            v755 = (void *)*((_QWORD *)v873 + 1);
            if ( v755 )
            {
              v756 = GetProcessHeap();
              HeapFree(v756, 0, v755);
              v754[1] = 0LL;
            }
            v757 = (void *)v754[3];
            if ( v757 )
            {
              v758 = GetProcessHeap();
              HeapFree(v758, 0, v757);
              v754[3] = 0LL;
            }
            v759 = (void *)v754[5];
            if ( v759 )
            {
              v760 = GetProcessHeap();
              HeapFree(v760, 0, v759);
              v754[5] = 0LL;
            }
            v761 = GetProcessHeap();
            HeapFree(v761, 0, v754);
            v10 = 0LL;
            v873 = 0LL;
          }
          v762 = v819;
          if ( v819 )
          {
            v763 = GetProcessHeap();
            HeapFree(v763, 0, v762);
            v10 = 0LL;
          }
          v764 = v846;
          if ( v846 )
          {
            v765 = GetProcessHeap();
            HeapFree(v765, 0, v764);
            v10 = 0LL;
          }
          if ( v496 )
          {
            v766 = (void *)v496[1];
            if ( v766 )
            {
              v767 = GetProcessHeap();
              HeapFree(v767, 0, v766);
              v496[1] = 0LL;
            }
            v768 = (void *)v496[3];
            if ( v768 )
            {
              v769 = GetProcessHeap();
              HeapFree(v769, 0, v768);
              v496[3] = 0LL;
            }
            v770 = (void *)v496[5];
            if ( v770 )
            {
              v771 = GetProcessHeap();
              HeapFree(v771, 0, v770);
              v496[5] = 0LL;
            }
            v772 = GetProcessHeap();
            HeapFree(v772, 0, v496);
            v10 = 0LL;
          }
          v773 = v827;
          if ( v827 )
          {
            v774 = GetProcessHeap();
            HeapFree(v774, 0, v773);
            v10 = 0LL;
          }
          if ( v506 >= 0 )
          {
            if ( (_DWORD)v870 )
            {
              v775 = (unsigned int *)v871;
              if ( v871 )
              {
                pcchLength = (size_t)v871;
                if ( (int)RtlULongLongAdd((unsigned __int64)v871, 4LL, (__int64 *)&pcchLength) < 0 )
                  goto LABEL_993;
                v779 = (int *)pcchLength;
                v943 = v777;
                if ( !v777 )
                  v779 = 0LL;
                v955 = v779;
                if ( v777 != (_DWORD)v778 )
                {
LABEL_993:
                  v40 = v802;
                  v10 = 0LL;
                  v41 = v957;
                  goto LABEL_996;
                }
                v839 = *v779;
                v10 = 0LL;
                if ( v839 >= 0 && v776 > 1 )
                {
                  for ( k = v775;
                        (int)RtlULongLongAdd((unsigned __int64)v775, v778, (__int64 *)&k) >= 0
                     && (int)RtlULongLongAdd((unsigned __int64)k, *v775, (__int64 *)&k) >= 0;
                        v775 = (unsigned int *)k )
                  {
                    if ( v780 != -1 )
                    {
                      if ( (int)RtlULongLongAdd((unsigned __int64)k, v778, (__int64 *)&k) >= 0 )
                      {
                        v782 = k;
                        v942 = v781;
                        if ( !v781 )
                          v782 = v10;
                        v953 = v782;
                        if ( v781 == 8 )
                          v954 = *v782;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v40 = v802;
          v41 = v957;
          goto LABEL_996;
        }
        if ( v637 - (int)dwBytes < (unsigned int)v635 )
          goto LABEL_820;
        v824 = k;
        v634 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v635, (__int64 *)&k);
        if ( v634 < 0 )
          goto LABEL_873;
        v634 = RtlUIntAdd(dwBytes, v635, (int *)&dwBytes);
        if ( v634 < 0 )
          goto LABEL_873;
        if ( v638 - (int)dwBytes < (unsigned int)v639 )
          goto LABEL_820;
        v640 = *(unsigned int *)k;
        v634 = RtlULongLongAdd((unsigned __int64)k, v639, (__int64 *)&k);
        if ( v634 < 0 )
          goto LABEL_873;
        v634 = RtlUIntAdd(dwBytes, v641, (int *)&dwBytes);
        if ( v634 < 0 )
          goto LABEL_873;
        if ( v642 - (int)dwBytes < (unsigned int)v640 )
          goto LABEL_820;
        v849 = k;
        v634 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v640, (__int64 *)&k);
        if ( v634 < 0 )
          goto LABEL_873;
        v634 = RtlUIntAdd(dwBytes, v640, (int *)&dwBytes);
        if ( v634 < 0 )
          goto LABEL_873;
        if ( v643 - (int)dwBytes < (unsigned int)v644 )
          goto LABEL_820;
        v645 = *(unsigned int *)k;
        v634 = RtlULongLongAdd((unsigned __int64)k, v644, (__int64 *)&k);
        if ( v634 < 0 )
          goto LABEL_873;
        v634 = RtlUIntAdd(dwBytes, v646, (int *)&dwBytes);
        if ( v634 < 0 )
          goto LABEL_873;
        if ( v647 - (int)dwBytes < (unsigned int)v645 )
          goto LABEL_820;
        v634 = RtlUIntAdd(dwBytes, v645, (int *)&dwBytes);
        if ( v634 < 0 )
          goto LABEL_873;
        if ( v648 != (_DWORD)dwBytes || (unsigned int)(v645 + v640 + v635) + 12LL != v648 )
        {
LABEL_820:
          v634 = -1073741762;
          goto LABEL_873;
        }
        v649 = GetProcessHeap();
        v650 = HeapAlloc(v649, 8u, 0x30uLL);
        v10 = 0LL;
        v651 = (size_t)v650;
        if ( !v650 )
        {
          v634 = -1073741801;
LABEL_863:
          v496 = (size_t *)pcchLength;
          v668 = 0LL;
          if ( v634 < 0 )
          {
            v668 = (_QWORD *)pcchLength;
            v496 = 0LL;
          }
          v826 = v496;
          if ( v668 )
          {
            v669 = (void *)v668[1];
            if ( v669 )
            {
              v670 = GetProcessHeap();
              HeapFree(v670, 0, v669);
              v668[1] = 0LL;
            }
            v671 = (void *)v668[3];
            if ( v671 )
            {
              v672 = GetProcessHeap();
              HeapFree(v672, 0, v671);
              v668[3] = 0LL;
            }
            v673 = (void *)v668[5];
            if ( v673 )
            {
              v674 = GetProcessHeap();
              HeapFree(v674, 0, v673);
              v668[5] = 0LL;
            }
            v675 = GetProcessHeap();
            HeapFree(v675, 0, v668);
            v10 = 0LL;
            v826 = v496;
          }
          goto LABEL_873;
        }
        v652 = v824;
        if ( v824 )
        {
          *(_DWORD *)v650 = v635;
          v653 = GetProcessHeap();
          v654 = HeapAlloc(v653, 8u, v635);
          v10 = 0LL;
          if ( !v654 )
          {
LABEL_843:
            v634 = -1073741801;
            goto LABEL_855;
          }
          *(_QWORD *)(v651 + 8) = v654;
          memcpy_0(v654, v652, v635);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)v650 = 0;
          v650[1] = 0LL;
        }
        v655 = v849;
        if ( v849 )
        {
          *(_DWORD *)(v651 + 16) = v640;
          v656 = GetProcessHeap();
          v657 = HeapAlloc(v656, 8u, v640);
          v10 = 0LL;
          if ( !v657 )
            goto LABEL_843;
          *(_QWORD *)(v651 + 24) = v657;
          memcpy_0(v657, v655, v640);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)(v651 + 16) = 0;
          *(_QWORD *)(v651 + 24) = 0LL;
        }
        v658 = k;
        if ( k )
        {
          *(_DWORD *)(v651 + 32) = v645;
          v659 = GetProcessHeap();
          v660 = HeapAlloc(v659, 8u, v645);
          v10 = 0LL;
          if ( !v660 )
            goto LABEL_843;
          *(_QWORD *)(v651 + 40) = v660;
          memcpy_0(v660, v658, v645);
          v10 = 0LL;
        }
        else
        {
          *(_DWORD *)(v651 + 32) = 0;
          *(_QWORD *)(v651 + 40) = 0LL;
        }
        pcchLength = v651;
        v634 = 0;
        v651 = 0LL;
LABEL_855:
        if ( v651 )
        {
          v661 = *(void **)(v651 + 8);
          if ( v661 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, v661);
            *(_QWORD *)(v651 + 8) = 0LL;
          }
          v663 = *(void **)(v651 + 24);
          if ( v663 )
          {
            v664 = GetProcessHeap();
            HeapFree(v664, 0, v663);
            *(_QWORD *)(v651 + 24) = 0LL;
          }
          v665 = *(void **)(v651 + 40);
          if ( v665 )
          {
            v666 = GetProcessHeap();
            HeapFree(v666, 0, v665);
            *(_QWORD *)(v651 + 40) = 0LL;
          }
          v667 = GetProcessHeap();
          HeapFree(v667, 0, (LPVOID)v651);
          v10 = 0LL;
        }
        goto LABEL_863;
      }
    }
    goto LABEL_994;
  }
  if ( (int)RtlUIntAdd(v63, v45, (int *)&v956) >= 0 )
  {
    v897 = (int)v956;
    if ( (int)RtlUIntAdd(HIDWORD(v816), (int)v956, (int *)&v816 + 1) >= 0 )
    {
      v65 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      goto LABEL_638;
    }
  }
LABEL_995:
  v40 = v44;
LABEL_996:
  v816 = 0LL;
  v783 = v817;
  if ( v817 )
  {
    v784 = GetProcessHeap();
    HeapFree(v784, 0, v783);
    v10 = 0LL;
    v817 = 0LL;
  }
  v870 = 0LL;
  v785 = v871;
  if ( v871 )
  {
    v786 = GetProcessHeap();
    HeapFree(v786, 0, v785);
    v10 = 0LL;
    v871 = 0LL;
  }
  if ( v40 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v40);
    v10 = 0LL;
  }
  if ( v41 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v41);
    v10 = 0LL;
  }
LABEL_1004:
  v789 = v864;
  v3 = v910;
  v2 = v865;
  v944 = v863;
  v880 = (int *)v909;
  v826 = v10;
LABEL_1007:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
  if ( v5 >= 0 )
  {
    if ( v789 != 4 )
      goto LABEL_1017;
    v790 = v878;
    v866 = *v880;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        goto LABEL_1010;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1010;
      case -2147024774:
LABEL_1017:
        v790 = -1073418210;
        break;
      default:
LABEL_1010:
        v790 = v5;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v880);
  if ( v790 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1203LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v790);
  if ( !v866 )
    return 0LL;
  v867 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v867) < 0 || v867 <= 0 )
    return 0LL;
  if ( *(_QWORD *)(v3 + 216) )
  {
LABEL_1035:
    if ( dword_180552B20 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_180552B20, 0x400000000000uLL) )
      {
        v879 = v2;
        v962 = (int *)&v879;
        v963 = 4LL;
        TlgWrite(v797, &unk_18048BDA9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
    v798 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 216) + 48LL))(*(_QWORD *)(v3 + 216), v2);
    v799 = v798;
    if ( v798 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1227LL,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v798);
      return v799;
    }
    return 0LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v791 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)v3, &v941);
  v792 = IUnknown_QueryService(
           (IUnknown *)*v791,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v941);
  if ( v792 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1213LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v792);
    goto LABEL_1033;
  }
  v793 = ppvOut;
  v858 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v858);
  v960 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v794 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v793 + 48LL))(v793, v960, &v858);
  v960 = 0LL;
  v792 = v794;
  if ( v794 >= 0 )
  {
    v794 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v858,
             (__int64 *)(v3 + 216));
    v792 = v794;
    if ( v794 < 0 )
    {
      v795 = 1220LL;
      goto LABEL_1032;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v858);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_1035;
  }
  v795 = 1218LL;
LABEL_1032:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v795,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v794);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v858);
LABEL_1033:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v792;
}
