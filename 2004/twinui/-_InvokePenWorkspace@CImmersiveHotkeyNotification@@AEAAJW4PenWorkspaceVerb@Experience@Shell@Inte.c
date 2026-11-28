/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180239DE8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B0510 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003CD64 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     RtlULongLongAdd @ 0x18006F760 (RtlULongLongAdd.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802378B8 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18027C338 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803ECCD8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803ECD08 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803ECD28 (StringCchLengthW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  HLOCAL v4; // rbx
  int v5; // r14d
  void *v6; // r13
  _QWORD *v7; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r15
  LPVOID v10; // r10
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  HRESULT v30; // eax
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  unsigned int *v45; // r9
  unsigned int v46; // r11d
  int v47; // eax
  int v48; // eax
  __int64 v49; // rdx
  unsigned int *v50; // r9
  int v51; // eax
  unsigned __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  _OWORD *v56; // rax
  __int64 v57; // r12
  int v58; // eax
  __int64 v59; // rdx
  unsigned int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  int v67; // eax
  size_t v68; // rdx
  unsigned int *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  HRESULT v75; // eax
  int v76; // eax
  __int64 v77; // rdx
  unsigned int v78; // r10d
  unsigned int *v79; // r9
  unsigned int v80; // esi
  int v81; // eax
  __int64 v82; // rcx
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  _DWORD *v85; // r9
  __int64 v86; // r11
  int v87; // eax
  __int64 v88; // rdx
  unsigned int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  int v93; // r11d
  _DWORD *v94; // r9
  int v95; // eax
  __int64 v96; // rdx
  unsigned int *v97; // r9
  int v98; // eax
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  _DWORD *v102; // r9
  int v103; // eax
  __int64 v104; // rcx
  unsigned int v105; // r10d
  int v106; // eax
  unsigned int v107; // r10d
  unsigned int v108; // r9d
  int v109; // eax
  unsigned int v110; // r9d
  int v111; // eax
  unsigned int v112; // r9d
  int v113; // eax
  unsigned int v114; // r9d
  int v115; // eax
  unsigned int v116; // r9d
  unsigned int v117; // eax
  size_t v118; // rsi
  unsigned int v119; // r12d
  unsigned int v120; // r13d
  unsigned __int64 v121; // rdx
  int v122; // r14d
  unsigned int v123; // eax
  unsigned int v124; // esi
  HANDLE v125; // rax
  char *v126; // rax
  char *v127; // rsi
  unsigned int v128; // r9d
  void *v129; // rcx
  HANDLE v130; // rax
  _QWORD *v131; // r15
  int v132; // r14d
  unsigned __int64 v133; // r14
  _BYTE *v134; // rax
  char *v135; // r13
  unsigned __int8 v136; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v138; // r9
  _BYTE *v139; // r12
  signed int v140; // r11d
  int v141; // esi
  unsigned int v142; // eax
  int v143; // esi
  char v144; // r10
  int v145; // r8d
  int v146; // ecx
  int v147; // r10d
  unsigned int v148; // esi
  unsigned int v149; // ecx
  unsigned int v150; // r8d
  char v151; // di
  unsigned __int8 *v152; // rcx
  char *v153; // r12
  int v154; // edi
  unsigned int v155; // r15d
  unsigned int v156; // r13d
  int v157; // edx
  int v158; // r10d
  int v159; // r9d
  int v160; // esi
  int v161; // r11d
  int v162; // esi
  int v163; // r11d
  int v164; // esi
  unsigned int v165; // r11d
  int v166; // esi
  int v167; // r11d
  int v168; // esi
  int v169; // r11d
  int v170; // esi
  int v171; // r11d
  unsigned int v172; // esi
  unsigned int v173; // r11d
  int v174; // esi
  int v175; // r11d
  int v176; // esi
  int v177; // r11d
  int v178; // esi
  int v179; // r11d
  int v180; // esi
  int v181; // r11d
  unsigned int v182; // esi
  int v183; // r11d
  int v184; // esi
  int v185; // r11d
  int v186; // esi
  _BYTE *v187; // rax
  int v188; // r11d
  int v189; // esi
  int v190; // r11d
  int v191; // esi
  int v192; // r11d
  int v193; // esi
  unsigned int v194; // r14d
  HANDLE v195; // rax
  _DWORD *v196; // rax
  _DWORD *v197; // rsi
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  _OWORD *v201; // rax
  HANDLE v202; // rax
  _QWORD *v203; // rax
  void *v204; // r12
  HANDLE v205; // rax
  void *v206; // r12
  HANDLE v207; // rax
  void *v208; // r12
  HANDLE v209; // rax
  HANDLE v210; // rax
  void *v211; // rsi
  HANDLE v212; // rax
  void *v213; // rsi
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  HANDLE v219; // rax
  const void **v220; // r15
  int v221; // r14d
  unsigned int v222; // eax
  unsigned int v223; // esi
  HANDLE v224; // rax
  _DWORD *v225; // rax
  void *v226; // rsi
  void *v227; // rcx
  void *v228; // rcx
  HANDLE v229; // rax
  unsigned int v230; // esi
  int v231; // eax
  unsigned int v232; // ecx
  unsigned int v233; // eax
  unsigned int v234; // r9d
  unsigned int *v235; // rcx
  unsigned int v236; // r15d
  int v237; // r10d
  int v238; // r10d
  void *v239; // rax
  bool v240; // zf
  unsigned int *v241; // rcx
  unsigned int v242; // r15d
  unsigned int v243; // r9d
  int v244; // r10d
  unsigned int v245; // r10d
  void *v246; // rax
  unsigned int v247; // r11d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  unsigned int *v251; // rax
  unsigned int *v252; // r15
  void *v253; // r12
  signed int LastError; // eax
  unsigned __int64 v255; // rdx
  unsigned int v256; // r9d
  FARPROC ProcAddress; // rax
  int v258; // eax
  int v259; // r14d
  size_t *v260; // r12
  DirectUI *v261; // rsi
  unsigned int v262; // r15d
  SIZE_T v263; // r13
  unsigned int v264; // r11d
  int v265; // r9d
  int v266; // r9d
  __int64 v267; // r11
  SIZE_T v268; // r15
  unsigned int v269; // r11d
  int v270; // r9d
  int v271; // r9d
  __int64 v272; // r11
  SIZE_T v273; // r12
  unsigned int v274; // r11d
  int v275; // r9d
  int v276; // r9d
  HANDLE v277; // rax
  _QWORD *v278; // rax
  size_t v279; // rsi
  const void *v280; // r14
  HANDLE v281; // rax
  void *v282; // rax
  void *v283; // r14
  HANDLE v284; // rax
  void *v285; // rax
  void *v286; // r14
  HANDLE v287; // rax
  void *v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  HANDLE v295; // rax
  _QWORD *v296; // rsi
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  HANDLE v303; // rax
  size_t v304; // r13
  __int64 v305; // r14
  unsigned __int64 v306; // r14
  DirectUI *v307; // rax
  void *v308; // rdx
  DirectUI *v309; // r12
  unsigned __int8 *v310; // r9
  _BYTE *v311; // r13
  unsigned int v312; // r8d
  unsigned int v313; // esi
  int v314; // r11d
  char v315; // r10
  int v316; // eax
  int v317; // ecx
  int v318; // r10d
  unsigned int v319; // esi
  int v320; // eax
  unsigned int v321; // ecx
  char v322; // bl
  _BYTE *v323; // r12
  unsigned __int8 *v324; // r14
  SIZE_T v325; // r13
  int v326; // ebx
  unsigned int v327; // r15d
  int v328; // r10d
  int v329; // r9d
  int v330; // r11d
  unsigned int v331; // esi
  int v332; // r11d
  unsigned int v333; // esi
  int v334; // r11d
  int v335; // esi
  unsigned int v336; // r11d
  int v337; // esi
  int v338; // r11d
  int v339; // esi
  unsigned int v340; // r11d
  int v341; // esi
  int v342; // r11d
  unsigned int v343; // esi
  int v344; // r11d
  int v345; // esi
  int v346; // r11d
  int v347; // esi
  unsigned int v348; // r11d
  int v349; // esi
  int v350; // r11d
  int v351; // esi
  unsigned int v352; // r11d
  int v353; // esi
  int v354; // r11d
  int v355; // esi
  int v356; // r11d
  int v357; // esi
  int v358; // r11d
  int v359; // esi
  int v360; // r11d
  int v361; // esi
  unsigned __int64 j; // rax
  int v363; // r14d
  HANDLE v364; // rax
  unsigned int v365; // r11d
  int v366; // r14d
  unsigned int v367; // r11d
  SIZE_T v368; // r13
  unsigned int v369; // r11d
  __int64 v370; // r9
  void *v371; // r10
  void *v372; // rsi
  void *v373; // r15
  SIZE_T v374; // r9
  SIZE_T v375; // r11
  unsigned int *v376; // r9
  SIZE_T v377; // r11
  int v378; // eax
  unsigned __int64 v379; // r9
  unsigned int v380; // r10d
  HANDLE v381; // rax
  void *v382; // r15
  HANDLE v383; // rax
  _QWORD *v384; // r15
  void *v385; // rsi
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rsi
  HANDLE v394; // rax
  _QWORD *v395; // rsi
  void *v396; // r15
  HANDLE v397; // rax
  void *v398; // r15
  HANDLE v399; // rax
  void *v400; // r15
  HANDLE v401; // rax
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  int v405; // r9d
  int *v406; // rax
  void *v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r9d
  _QWORD *v411; // rax
  void *v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  _DWORD *v416; // rax
  void *v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r10d
  void *v421; // r11
  unsigned int *v422; // rcx
  unsigned int v423; // esi
  int v424; // r9d
  int v425; // r9d
  unsigned int *v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // r13
  void *v434; // rsi
  HANDLE v435; // rax
  _OWORD *v436; // rax
  _OWORD *v437; // r15
  _OWORD *v438; // rcx
  HANDLE v439; // rax
  _QWORD *v440; // rax
  _QWORD *v441; // r12
  unsigned int v442; // r11d
  int v443; // eax
  unsigned int v444; // r11d
  int v445; // r9d
  int v446; // eax
  unsigned int v447; // r11d
  int v448; // r9d
  int v449; // eax
  int v450; // r9d
  unsigned int v451; // esi
  HANDLE v452; // rax
  void *v453; // rax
  _DWORD *v454; // r9
  int v455; // r11d
  int v456; // r11d
  unsigned int v457; // r11d
  int v458; // r9d
  unsigned int v459; // esi
  unsigned int *v460; // rcx
  unsigned int v461; // r15d
  unsigned int v462; // r10d
  const void *v463; // r11
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  int v467; // ecx
  unsigned int *v468; // r9
  unsigned __int64 v469; // r9
  int v470; // r10d
  unsigned int v471; // r11d
  int v472; // eax
  _DWORD *v473; // r9
  _OWORD *v474; // rcx
  __int64 v475; // rdx
  DWORD v476; // r15d
  unsigned int v477; // r11d
  int v478; // r9d
  unsigned int *v479; // r10
  unsigned __int64 v480; // r10
  int v481; // eax
  unsigned int v482; // r9d
  int v483; // r11d
  _DWORD *v484; // r10
  unsigned int v485; // r11d
  unsigned int *v486; // r10
  unsigned __int64 v487; // r10
  int v488; // eax
  unsigned int v489; // r9d
  int v490; // r11d
  DWORD *v491; // r10
  __int64 v492; // rcx
  unsigned int v493; // r9d
  unsigned __int64 v494; // r13
  LPVOID *v495; // r12
  unsigned __int64 v496; // rdx
  int v497; // esi
  LPVOID v498; // r9
  unsigned int v499; // eax
  unsigned int v500; // esi
  HANDLE v501; // rax
  char *v502; // rax
  char *v503; // r15
  unsigned int v504; // r11d
  SIZE_T v505; // rcx
  HANDLE v506; // rax
  int v507; // esi
  _QWORD *v508; // r15
  int v509; // esi
  _BYTE *v510; // rax
  unsigned __int8 v511; // dl
  unsigned __int64 v512; // rcx
  unsigned __int8 *v513; // r9
  _BYTE *v514; // r10
  unsigned int v515; // r11d
  int v516; // esi
  unsigned int v517; // eax
  int v518; // esi
  char v519; // r11
  unsigned int v520; // edi
  int v521; // r8d
  int v522; // ecx
  unsigned int v523; // esi
  unsigned int v524; // ecx
  unsigned int v525; // r8d
  int v526; // edi
  char v527; // bl
  int v528; // r8d
  int v529; // r13d
  _BYTE *v530; // rdx
  unsigned __int8 *v531; // rcx
  SIZE_T v532; // rdi
  unsigned int v533; // r12d
  unsigned int v534; // r15d
  int v535; // r10d
  int v536; // r9d
  int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  unsigned int v542; // r11d
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  int v546; // r11d
  int v547; // esi
  int v548; // r11d
  unsigned int v549; // esi
  unsigned int v550; // r11d
  int v551; // esi
  int v552; // r11d
  int v553; // esi
  int v554; // r11d
  int v555; // esi
  int v556; // r11d
  int v557; // esi
  int v558; // r11d
  unsigned int v559; // esi
  int v560; // r11d
  unsigned int v561; // esi
  int v562; // r11d
  int v563; // esi
  int v564; // r11d
  int v565; // esi
  int v566; // r11d
  int v567; // esi
  int v568; // r11d
  int v569; // esi
  void *v570; // rsi
  unsigned int v571; // r13d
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
  unsigned int v598; // ecx
  int v599; // esi
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rax
  void *v604; // rbx
  LPVOID v605; // rcx
  LPVOID v606; // rcx
  HANDLE v607; // rax
  int v608; // eax
  unsigned int v609; // ecx
  unsigned int v610; // eax
  unsigned int v611; // r9d
  unsigned int v612; // ebx
  HANDLE v613; // rax
  _DWORD *v614; // rax
  _DWORD *v615; // rbx
  unsigned int *v616; // rcx
  int v617; // ebx
  unsigned int v618; // r15d
  int v619; // ebx
  LPVOID v620; // rax
  unsigned int *v621; // rcx
  unsigned int v622; // ebx
  unsigned int v623; // r15d
  unsigned int v624; // r9d
  int v625; // ebx
  LPVOID v626; // rax
  unsigned int v627; // ecx
  unsigned int v628; // r10d
  unsigned int v629; // r11d
  unsigned int v630; // eax
  signed int v631; // eax
  unsigned __int64 v632; // rdx
  unsigned int v633; // r9d
  FARPROC v634; // rax
  int v635; // eax
  int v636; // esi
  int v637; // r9d
  SIZE_T v638; // r10
  unsigned int v639; // r10d
  int v640; // r9d
  SIZE_T v641; // r15
  int v642; // r9d
  int v643; // r9d
  SIZE_T v644; // r13
  int v645; // r9d
  int v646; // r9d
  int v647; // r10d
  HANDLE v648; // rax
  _QWORD *v649; // rax
  SIZE_T v650; // rbx
  const void *v651; // rsi
  HANDLE v652; // rax
  SIZE_T v653; // r12
  void *v654; // rax
  void *v655; // rsi
  HANDLE v656; // rax
  void *v657; // rax
  const void *v658; // rsi
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r15
  HANDLE v662; // rax
  void *v663; // r15
  HANDLE v664; // rax
  void *v665; // r15
  HANDLE v666; // rax
  HANDLE v667; // rax
  _QWORD *v668; // rbx
  void *v669; // r15
  HANDLE v670; // rax
  void *v671; // r15
  HANDLE v672; // rax
  void *v673; // r15
  HANDLE v674; // rax
  HANDLE v675; // rax
  DirectUI *v676; // rbx
  unsigned int v677; // r15d
  __int64 v678; // rsi
  SIZE_T v679; // rsi
  DirectUI *v680; // rax
  unsigned __int64 v681; // rdx
  DirectUI *v682; // r13
  unsigned __int8 *v683; // r9
  _BYTE *v684; // r10
  unsigned int v685; // r8d
  int v686; // ebx
  int v687; // r11d
  char v688; // di
  int v689; // eax
  int v690; // ecx
  unsigned int v691; // r11d
  unsigned int v692; // ebx
  unsigned int v693; // eax
  int v694; // ecx
  int v695; // edi
  char v696; // r15
  unsigned int v697; // ebx
  unsigned int v698; // esi
  _BYTE *v699; // r12
  unsigned __int8 *v700; // r14
  int v701; // r15d
  SIZE_T v702; // rdx
  int v703; // r13d
  int v704; // r10d
  int v705; // r9d
  int v706; // r11d
  int v707; // ebx
  int v708; // r11d
  unsigned int v709; // ebx
  int v710; // r11d
  int v711; // ebx
  unsigned int v712; // r11d
  int v713; // ebx
  int v714; // r11d
  int v715; // ebx
  unsigned int v716; // r11d
  int v717; // ebx
  int v718; // r11d
  unsigned int v719; // ebx
  int v720; // r11d
  int v721; // ebx
  int v722; // r11d
  int v723; // ebx
  int v724; // r11d
  int v725; // ebx
  int v726; // r11d
  int v727; // ebx
  unsigned int v728; // r11d
  int v729; // ebx
  int v730; // r11d
  int v731; // ebx
  int v732; // r11d
  int v733; // ebx
  int v734; // r11d
  int v735; // ebx
  int v736; // r11d
  int v737; // ebx
  SIZE_T m; // rax
  int v739; // edi
  HANDLE v740; // rax
  int v741; // esi
  SIZE_T v742; // r13
  unsigned int v743; // r11d
  __int64 v744; // r9
  void *v745; // r10
  const void *v746; // rbx
  void *v747; // r15
  SIZE_T v748; // r9
  SIZE_T v749; // r11
  unsigned int *v750; // r9
  SIZE_T v751; // r11
  int v752; // eax
  unsigned __int64 v753; // r9
  unsigned int v754; // r10d
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  _QWORD *v758; // r15
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  unsigned int *v779; // rbx
  unsigned int v780; // r9d
  int v781; // r10d
  int *v782; // rax
  int v783; // r9d
  int v784; // r9d
  _QWORD *v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  HANDLE v791; // rax
  unsigned int v792; // ebx
  int v793; // ebx
  __int64 *v794; // rbx
  HRESULT v795; // edi
  void *v796; // rdi
  int v797; // eax
  __int64 v798; // rdx
  __int64 v800; // rcx
  int v801; // eax
  unsigned int v802; // ebx
  unsigned int v803; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 v806; // [rsp+44h] [rbp-C4h]
  void *v807; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v808; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v809; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD *v810; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v811; // [rsp+60h] [rbp-A8h]
  LPVOID v812; // [rsp+68h] [rbp-A0h]
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  void *Src; // [rsp+78h] [rbp-90h]
  size_t v815; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v816; // [rsp+88h] [rbp-80h]
  unsigned int v817; // [rsp+90h] [rbp-78h] BYREF
  size_t v818; // [rsp+98h] [rbp-70h] BYREF
  void *v819; // [rsp+A0h] [rbp-68h]
  SIZE_T v820; // [rsp+A8h] [rbp-60h] BYREF
  void *v821; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v822; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v824; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v825; // [rsp+D0h] [rbp-38h]
  unsigned int v826; // [rsp+D4h] [rbp-34h]
  unsigned int v827; // [rsp+D8h] [rbp-30h]
  SIZE_T v828; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v829; // [rsp+E8h] [rbp-20h]
  unsigned int v830; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v831; // [rsp+F0h] [rbp-18h] BYREF
  void *v832; // [rsp+F8h] [rbp-10h]
  LPVOID v833[2]; // [rsp+100h] [rbp-8h]
  int v834; // [rsp+110h] [rbp+8h]
  unsigned int v835; // [rsp+114h] [rbp+Ch]
  unsigned int v836; // [rsp+118h] [rbp+10h]
  unsigned int v837; // [rsp+11Ch] [rbp+14h]
  unsigned int v838; // [rsp+120h] [rbp+18h]
  unsigned int v839; // [rsp+124h] [rbp+1Ch]
  unsigned int v840; // [rsp+128h] [rbp+20h]
  unsigned int v841; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v842; // [rsp+130h] [rbp+28h]
  int v843; // [rsp+134h] [rbp+2Ch]
  unsigned int v844; // [rsp+138h] [rbp+30h]
  unsigned int v845; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v846; // [rsp+140h] [rbp+38h]
  unsigned int v847; // [rsp+144h] [rbp+3Ch]
  unsigned int v848; // [rsp+148h] [rbp+40h]
  unsigned int v849; // [rsp+150h] [rbp+48h]
  LPVOID v850; // [rsp+158h] [rbp+50h]
  DirectUI *v851; // [rsp+160h] [rbp+58h]
  DirectUI *v852; // [rsp+168h] [rbp+60h]
  unsigned int v853; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v854; // [rsp+174h] [rbp+6Ch]
  unsigned int v855; // [rsp+178h] [rbp+70h]
  int v856; // [rsp+17Ch] [rbp+74h]
  unsigned int v857; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v858; // [rsp+184h] [rbp+7Ch]
  unsigned int v859; // [rsp+188h] [rbp+80h]
  unsigned int v860; // [rsp+18Ch] [rbp+84h]
  unsigned int v861; // [rsp+190h] [rbp+88h]
  unsigned int v862; // [rsp+194h] [rbp+8Ch]
  int v863; // [rsp+198h] [rbp+90h]
  int v864; // [rsp+19Ch] [rbp+94h] BYREF
  void *v865; // [rsp+1A0h] [rbp+98h]
  void *ppvOut; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v867; // [rsp+1B0h] [rbp+A8h] BYREF
  LPVOID v868; // [rsp+1B8h] [rbp+B0h]
  LPVOID v869[2]; // [rsp+1C0h] [rbp+B8h]
  LPVOID v870; // [rsp+1D0h] [rbp+C8h]
  int v871; // [rsp+1D8h] [rbp+D0h]
  int v872; // [rsp+1E0h] [rbp+D8h]
  int v873; // [rsp+1E8h] [rbp+E0h]
  unsigned int v874; // [rsp+1ECh] [rbp+E4h]
  unsigned int v875; // [rsp+1F0h] [rbp+E8h]
  int v876; // [rsp+1F4h] [rbp+ECh]
  int v877; // [rsp+1F8h] [rbp+F0h]
  unsigned int v878; // [rsp+1FCh] [rbp+F4h] BYREF
  int v879; // [rsp+200h] [rbp+F8h]
  int *v880; // [rsp+208h] [rbp+100h] BYREF
  int v881; // [rsp+210h] [rbp+108h]
  unsigned int v882; // [rsp+218h] [rbp+110h]
  int v883; // [rsp+21Ch] [rbp+114h]
  int v884; // [rsp+220h] [rbp+118h]
  unsigned int v885; // [rsp+224h] [rbp+11Ch]
  unsigned int v886; // [rsp+228h] [rbp+120h]
  LPVOID lpMem; // [rsp+230h] [rbp+128h]
  int v888; // [rsp+238h] [rbp+130h]
  unsigned int v889; // [rsp+23Ch] [rbp+134h]
  int v890; // [rsp+240h] [rbp+138h]
  int v891; // [rsp+244h] [rbp+13Ch]
  int v892; // [rsp+248h] [rbp+140h]
  unsigned int v893; // [rsp+24Ch] [rbp+144h]
  LPVOID v894; // [rsp+250h] [rbp+148h]
  unsigned __int64 v895; // [rsp+258h] [rbp+150h]
  void *v896; // [rsp+260h] [rbp+158h]
  __int64 v897; // [rsp+268h] [rbp+160h]
  IUnknown *punk; // [rsp+270h] [rbp+168h] BYREF
  _OWORD *v899; // [rsp+278h] [rbp+170h]
  _QWORD *v900; // [rsp+280h] [rbp+178h]
  unsigned __int64 v901; // [rsp+288h] [rbp+180h]
  unsigned __int64 v902; // [rsp+290h] [rbp+188h]
  unsigned int v903; // [rsp+298h] [rbp+190h]
  int v904; // [rsp+29Ch] [rbp+194h]
  void *v905; // [rsp+2A0h] [rbp+198h]
  void *v906; // [rsp+2A8h] [rbp+1A0h]
  HMODULE phModule; // [rsp+2B0h] [rbp+1A8h] BYREF
  int *v908; // [rsp+2B8h] [rbp+1B0h]
  _QWORD *v909; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v910; // [rsp+2C8h] [rbp+1C0h]
  void *v911; // [rsp+2D0h] [rbp+1C8h]
  unsigned int *v912; // [rsp+2D8h] [rbp+1D0h]
  _DWORD *v913; // [rsp+2E0h] [rbp+1D8h]
  __int64 v914; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v915; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v916; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v917; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v918; // [rsp+308h] [rbp+200h]
  unsigned __int64 v919; // [rsp+310h] [rbp+208h]
  LPVOID v920; // [rsp+318h] [rbp+210h]
  LPVOID v921; // [rsp+320h] [rbp+218h]
  HMODULE hModule; // [rsp+328h] [rbp+220h] BYREF
  int v923; // [rsp+330h] [rbp+228h]
  int v924; // [rsp+334h] [rbp+22Ch]
  unsigned int v925; // [rsp+338h] [rbp+230h]
  unsigned int v926; // [rsp+33Ch] [rbp+234h]
  _QWORD v927[2]; // [rsp+340h] [rbp+238h] BYREF
  unsigned int v928; // [rsp+350h] [rbp+248h]
  unsigned int v929; // [rsp+354h] [rbp+24Ch]
  int v930; // [rsp+358h] [rbp+250h]
  _QWORD v931[2]; // [rsp+360h] [rbp+258h] BYREF
  unsigned int v932; // [rsp+370h] [rbp+268h]
  unsigned int v933; // [rsp+374h] [rbp+26Ch]
  int v934; // [rsp+378h] [rbp+270h]
  __int64 *v935; // [rsp+380h] [rbp+278h]
  __int64 v936; // [rsp+388h] [rbp+280h]
  _OWORD *v937; // [rsp+390h] [rbp+288h]
  __int64 v938; // [rsp+398h] [rbp+290h]
  SIZE_T v939; // [rsp+3A0h] [rbp+298h]
  __int64 *v940; // [rsp+3A8h] [rbp+2A0h]
  __int64 v941; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v942; // [rsp+3B8h] [rbp+2B0h]
  __int64 v943; // [rsp+3C0h] [rbp+2B8h]
  int *v944; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v945; // [rsp+3D0h] [rbp+2C8h]
  __int64 v946; // [rsp+3D8h] [rbp+2D0h]
  __int64 v947; // [rsp+3E0h] [rbp+2D8h]
  SIZE_T v948; // [rsp+3E8h] [rbp+2E0h]
  LPVOID k; // [rsp+3F0h] [rbp+2E8h] BYREF
  void *v950; // [rsp+3F8h] [rbp+2F0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+400h] [rbp+2F8h] BYREF
  __int64 v952; // [rsp+418h] [rbp+310h]
  char v953[32]; // [rsp+420h] [rbp+318h] BYREF
  int *v954; // [rsp+440h] [rbp+338h]
  __int64 v955; // [rsp+448h] [rbp+340h]
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v947 = -2LL;
  v2 = a2;
  v862 = a2;
  v3 = a1;
  v897 = a1;
  v863 = 1;
  v880 = 0LL;
  v890 = 0;
  v861 = 0;
  v822 = 0LL;
  v843 = 0;
  v860 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  v896 = v4;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v822);
  if ( v4 )
  {
    v822 = (SIZE_T)v4;
    v6 = 0LL;
    v7 = 0LL;
    Src = 0LL;
    v856 = 0;
    *(_OWORD *)v833 = 0LL;
    v834 = 0;
    v899 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v5 = -1073741801;
    v817 = -1;
    v10 = 0LL;
    if ( !v9 )
    {
LABEL_72:
      v803 = v5;
      goto LABEL_578;
    }
    v11 = v899;
    *v9 = *v899;
    v9[1] = v11[1];
    v9[2] = v11[2];
    v9[3] = v11[3];
    v9[4] = v11[4];
    v9[5] = v11[5];
    v9[6] = v11[6];
    v9[7] = v11[7];
    v9[8] = v11[8];
    v9[9] = v11[9];
    v6 = v9;
    v816 = v9;
    v900 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v7 = v13;
    v10 = 0LL;
    if ( !v13 )
    {
      v803 = -1073741801;
      v7 = 0LL;
      goto LABEL_578;
    }
    *v13 = *v900;
    v810 = v13;
    v895 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v5 = v14;
    v803 = v14;
    v15 = v827;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v827 = v15;
    if ( v14 >= 0 )
    {
      v16 = RtlUIntAdd(0LL, v15, &dwBytes);
      v5 = v16 | 0x10000000;
      v803 = v16 | 0x10000000;
      if ( v16 >= 0 )
      {
        v17 = RtlUIntAdd(4LL, 160LL, &dwBytes_4);
        v5 = v17;
        v803 = v17;
        if ( v17 >= 0 )
          v18 = dwBytes_4;
        v827 = v18;
        if ( v17 >= 0 )
        {
          v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
          v5 = v20 | v19;
          v803 = v20 | v19;
          if ( (v20 | v19) >= 0 )
          {
            v21 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
            v5 = v21;
            v803 = v21;
            if ( v21 >= 0 )
              v22 = dwBytes_4;
            v827 = v22;
            if ( v21 >= 0 )
            {
              v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
              v5 = v24 | v23;
              v803 = v24 | v23;
              if ( (v24 | v23) >= 0 )
              {
                v25 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
                v5 = v25;
                v803 = v25;
                if ( v25 >= 0 )
                  v26 = dwBytes_4;
                v827 = v26;
                if ( v25 >= 0 )
                {
                  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
                  v5 = v29 | v27;
                  v803 = v29 | v27;
                  if ( (v29 | v27) >= 0 )
                  {
                    v30 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v28, &pcchLength);
                    v10 = 0LL;
                    if ( v30 < 0 )
                    {
                      v5 = -1073741762;
                      goto LABEL_72;
                    }
                    v31 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
                    v5 = v31;
                    v803 = v31;
                    if ( v31 >= 0 )
                      v32 = dwBytes_4;
                    v827 = v32;
                    if ( v31 < 0 )
                      goto LABEL_578;
                    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
                    v5 = v33 | 0x10000000;
                    v803 = v33 | 0x10000000;
                    if ( v33 < 0 )
                      goto LABEL_578;
                    v34 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                    v5 = v34;
                    v803 = v34;
                    if ( v34 >= 0 )
                      v35 = dwBytes_4;
                    v827 = v35;
                    if ( v34 < 0 )
                      goto LABEL_578;
                    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
                    v5 = v37 | v36;
                    v803 = v37 | v36;
                    if ( (v37 | v36) < 0 )
                      goto LABEL_578;
                    v38 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                    v5 = v38;
                    v803 = v38;
                    if ( v38 >= 0 )
                      v39 = dwBytes_4;
                    v827 = v39;
                    if ( v38 < 0 )
                      goto LABEL_578;
                    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
                    v5 = v41 | v40;
                    v803 = v41 | v40;
                    if ( (v41 | v40) < 0 )
                      goto LABEL_578;
                    HIDWORD(Size) = dwBytes;
                    v42 = dwBytes;
                    v43 = GetProcessHeap();
                    v44 = HeapAlloc(v43, 8u, v42);
                    v10 = 0LL;
                    if ( !v44 )
                    {
                      v5 = -1073741801;
                      goto LABEL_72;
                    }
                    Src = v44;
                    LODWORD(Size) = 0;
                    v871 = 0;
                    v5 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v821);
                    v803 = v5;
                    if ( v5 < 0 )
                      goto LABEL_578;
                    if ( v45 + 2 > (unsigned int *)((char *)v45 + HIDWORD(Size)) )
                      goto LABEL_71;
                    *v45 = v46;
                    *(_DWORD *)v821 = v871;
                    v47 = Size + 1;
                    LODWORD(Size) = Size + 1;
                    if ( Src == v10 )
                    {
                      v48 = RtlUIntAdd(v46, 160LL, &dwBytes_4);
                      v5 = v48;
                      v803 = v48;
                      v49 = v835;
                      if ( v48 >= 0 )
                        v49 = dwBytes_4;
                      v835 = v49;
                      if ( v48 >= 0 )
                      {
                        v5 = RtlUIntAdd(HIDWORD(Size), v49, (char *)&Size + 4);
                        v803 = v5;
                        if ( v5 >= 0 )
                        {
                          LODWORD(Size) = Size + 1;
LABEL_57:
                          if ( Src == v10 )
                          {
                            v57 = 4LL;
                            v58 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
                            v5 = v58;
                            v803 = v58;
                            v59 = v836;
                            if ( v58 >= 0 )
                              v59 = dwBytes_4;
                            v836 = v59;
                            if ( v58 < 0 )
                              goto LABEL_75;
                            v5 = RtlUIntAdd(HIDWORD(Size), v59, (char *)&Size + 4);
                            v803 = v5;
                            if ( v5 < 0 )
                              goto LABEL_75;
                            LODWORD(Size) = Size + 1;
                            goto LABEL_76;
                          }
                          v60 = (unsigned int *)Src;
                          v815 = (size_t)Src;
                          if ( (unsigned int)Size > (unsigned int)v10 )
                          {
                            while ( 1 )
                            {
                              v61 = RtlUIntAdd(4LL, *v60, &dwBytes_4);
                              v5 = v61;
                              v803 = v61;
                              if ( v61 >= 0 )
                                v64 = dwBytes_4;
                              v836 = v64;
                              if ( v61 < 0 )
                              {
                                v10 = 0LL;
                                v57 = v62;
                                goto LABEL_75;
                              }
                              v5 = RtlULongLongAdd(v63, v64, (__int64 *)&v815);
                              v803 = v5;
                              if ( v5 < 0 )
                                break;
                              v60 = (unsigned int *)v815;
                              if ( v65 + 1 >= (unsigned int)Size )
                                goto LABEL_69;
                            }
                            v10 = 0LL;
LABEL_74:
                            v57 = 4LL;
LABEL_75:
                            if ( v5 < 0 )
                              goto LABEL_577;
LABEL_76:
                            v901 = v895;
                            if ( Src == v10 )
                            {
                              v67 = RtlUIntAdd((unsigned int)v57, 8LL, &dwBytes_4);
                              v5 = v67;
                              v803 = v67;
                              v68 = v837;
                              if ( v67 >= 0 )
                                v68 = dwBytes_4;
                              v837 = v68;
                              if ( v67 >= 0 )
                              {
                                v5 = RtlUIntAdd(HIDWORD(Size), v68, (char *)&Size + 4);
                                v803 = v5;
                                if ( v5 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_97;
                                }
                              }
                            }
                            else
                            {
                              v69 = (unsigned int *)Src;
                              v815 = (size_t)Src;
                              if ( (unsigned int)Size <= (unsigned int)v10 )
                              {
LABEL_90:
                                v5 = RtlULongLongAdd((unsigned __int64)v69, v57, (__int64 *)&v821);
                                v803 = v5;
                                if ( v5 >= 0 )
                                {
                                  if ( v74 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                  {
                                    v5 = -1073741789;
LABEL_93:
                                    v803 = v5;
                                    goto LABEL_577;
                                  }
                                  *v74 = 8;
                                  *(_QWORD *)v821 = v901;
                                  LODWORD(Size) = Size + 1;
                                }
                              }
                              else
                              {
                                while ( 1 )
                                {
                                  v70 = RtlUIntAdd((unsigned int)v57, *v69, &dwBytes_4);
                                  v5 = v70;
                                  v803 = v70;
                                  if ( v70 >= 0 )
                                    v72 = dwBytes_4;
                                  v837 = v72;
                                  if ( v70 < 0 )
                                    break;
                                  v5 = RtlULongLongAdd(v71, v72, (__int64 *)&v815);
                                  v803 = v5;
                                  if ( v5 < 0 )
                                    break;
                                  v69 = (unsigned int *)v815;
                                  if ( v73 + 1 >= (unsigned int)Size )
                                    goto LABEL_90;
                                }
                                v10 = 0LL;
                              }
                            }
                            if ( v5 < 0 )
                              goto LABEL_577;
LABEL_97:
                            v75 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v68, &v815);
                            v10 = 0LL;
                            if ( v75 < 0 )
                            {
                              v5 = -1073741762;
                              goto LABEL_93;
                            }
                            v5 = RtlULongLongAdd(v815, 1LL, (__int64 *)&v815);
                            v803 = v5;
                            if ( v5 >= 0 )
                            {
                              if ( 2 * (_DWORD)v815 )
                              {
                                if ( Src == v10 )
                                {
                                  v76 = RtlUIntAdd((unsigned int)v57, (unsigned int)(2 * v815), &dwBytes_4);
                                  v5 = v76;
                                  v803 = v76;
                                  v77 = v838;
                                  if ( v76 >= 0 )
                                    v77 = dwBytes_4;
                                  v838 = v77;
                                  if ( v76 >= 0 )
                                  {
                                    v5 = RtlUIntAdd(HIDWORD(Size), v77, (char *)&Size + 4);
                                    v803 = v5;
                                    if ( v5 >= 0 )
                                    {
                                      LODWORD(Size) = Size + 1;
                                      v5 = v78;
                                      v803 = v78;
                                    }
                                  }
                                }
                                else
                                {
                                  v79 = (unsigned int *)Src;
                                  v815 = (size_t)Src;
                                  v80 = (unsigned int)v10;
                                  if ( (unsigned int)Size <= (unsigned int)v10 )
                                  {
LABEL_114:
                                    v5 = RtlULongLongAdd((unsigned __int64)v79, v57, (__int64 *)&v821);
                                    v803 = v5;
                                    if ( v5 >= 0 )
                                    {
                                      if ( (char *)v85 + v86 + 4 <= (char *)Src + HIDWORD(Size) )
                                      {
                                        *v85 = v86;
                                        memcpy_0(v821, L"WindowsInkWorkspace-Enabled", (unsigned int)v86);
                                        LODWORD(Size) = Size + 1;
                                      }
                                      else
                                      {
                                        v5 = -1073741789;
                                        v803 = -1073741789;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    while ( 1 )
                                    {
                                      v81 = RtlUIntAdd(4LL, *v79, &dwBytes_4);
                                      v5 = v81;
                                      v803 = v81;
                                      if ( v81 >= 0 )
                                        v84 = dwBytes_4;
                                      v838 = v84;
                                      if ( v81 < 0 )
                                        break;
                                      v5 = RtlULongLongAdd(v83, v84, (__int64 *)&v815);
                                      v803 = v5;
                                      if ( v5 < 0 )
                                      {
                                        v57 = 4LL;
                                        goto LABEL_121;
                                      }
                                      ++v80;
                                      v79 = (unsigned int *)v815;
                                      if ( v80 >= (unsigned int)Size )
                                      {
                                        v57 = 4LL;
                                        goto LABEL_114;
                                      }
                                    }
                                    v57 = v82;
                                  }
                                }
                              }
                              else
                              {
                                v5 = -1073741811;
                                v803 = -1073741811;
                              }
LABEL_121:
                              v10 = 0LL;
                            }
                            if ( v5 < 0 )
                              goto LABEL_577;
                            v872 = v843;
                            if ( Src == v10 )
                            {
                              v87 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                              v5 = v87;
                              v803 = v87;
                              v88 = v848;
                              if ( v87 >= 0 )
                                v88 = dwBytes_4;
                              v848 = v88;
                              if ( v87 >= 0 )
                              {
                                v5 = RtlUIntAdd(HIDWORD(Size), v88, (char *)&Size + 4);
                                v803 = v5;
                                if ( v5 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
LABEL_141:
                                  v849 = v57;
                                  if ( Src == v10 )
                                  {
                                    v95 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                    v5 = v95;
                                    v803 = v95;
                                    v96 = v839;
                                    if ( v95 >= 0 )
                                      v96 = dwBytes_4;
                                    v839 = v96;
                                    if ( v95 >= 0 )
                                    {
                                      v5 = RtlUIntAdd(HIDWORD(Size), v96, (char *)&Size + 4);
                                      v803 = v5;
                                      if ( v5 >= 0 )
                                      {
                                        LODWORD(Size) = Size + 1;
                                        goto LABEL_158;
                                      }
                                    }
                                    goto LABEL_157;
                                  }
                                  v97 = (unsigned int *)Src;
                                  v815 = (size_t)Src;
                                  if ( (unsigned int)Size > (unsigned int)v10 )
                                  {
                                    while ( 1 )
                                    {
                                      v98 = RtlUIntAdd((unsigned int)v57, *v97, &dwBytes_4);
                                      v5 = v98;
                                      v803 = v98;
                                      if ( v98 >= 0 )
                                        v100 = dwBytes_4;
                                      v839 = v100;
                                      if ( v98 < 0 )
                                        break;
                                      v5 = RtlULongLongAdd(v99, v100, (__int64 *)&v815);
                                      v803 = v5;
                                      if ( v5 < 0 )
                                        break;
                                      v97 = (unsigned int *)v815;
                                      if ( v101 + 1 >= (unsigned int)Size )
                                        goto LABEL_153;
                                    }
                                    v10 = 0LL;
                                    goto LABEL_157;
                                  }
LABEL_153:
                                  v5 = RtlULongLongAdd((unsigned __int64)v97, v57, (__int64 *)&v821);
                                  v803 = v5;
                                  if ( v5 < 0 )
                                  {
LABEL_157:
                                    if ( v5 < 0 )
                                      goto LABEL_577;
LABEL_158:
                                    v103 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                    v5 = v103;
                                    v803 = v103;
                                    v105 = v829;
                                    if ( v103 >= 0 )
                                      v105 = dwBytes_4;
                                    v829 = v105;
                                    if ( v103 < 0 )
                                      goto LABEL_183;
                                    dwBytes = v105;
                                    v106 = RtlUIntAdd(v104, 8LL, &dwBytes_4);
                                    v5 = v106;
                                    v803 = v106;
                                    v108 = v107;
                                    if ( v106 >= 0 )
                                      v108 = dwBytes_4;
                                    v829 = v108;
                                    if ( v106 < 0 )
                                    {
LABEL_183:
                                      v10 = 0LL;
                                    }
                                    else
                                    {
                                      v5 = RtlUIntAdd(v107, v108, &dwBytes);
                                      v803 = v5;
                                      v10 = 0LL;
                                      if ( v5 >= 0 )
                                      {
                                        v109 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                        v5 = v109;
                                        v803 = v109;
                                        if ( v109 >= 0 )
                                          v110 = dwBytes_4;
                                        v829 = v110;
                                        if ( v109 >= 0 )
                                        {
                                          v5 = RtlUIntAdd(dwBytes, v110, &dwBytes);
                                          v803 = v5;
                                          if ( v5 >= 0 )
                                          {
                                            v111 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                            v5 = v111;
                                            v803 = v111;
                                            if ( v111 >= 0 )
                                              v112 = dwBytes_4;
                                            v829 = v112;
                                            if ( v111 >= 0 )
                                            {
                                              v5 = RtlUIntAdd(dwBytes, v112, &dwBytes);
                                              v803 = v5;
                                              if ( v5 >= 0 )
                                              {
                                                v113 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                                v5 = v113;
                                                v803 = v113;
                                                if ( v113 >= 0 )
                                                  v114 = dwBytes_4;
                                                v829 = v114;
                                                if ( v113 >= 0 )
                                                {
                                                  v5 = RtlUIntAdd(dwBytes, v114, &dwBytes);
                                                  v803 = v5;
                                                  if ( v5 >= 0 )
                                                  {
                                                    v115 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &dwBytes_4);
                                                    v5 = v115;
                                                    v803 = v115;
                                                    if ( v115 >= 0 )
                                                      v116 = dwBytes_4;
                                                    v829 = v116;
                                                    if ( v115 >= 0 )
                                                    {
                                                      v5 = RtlUIntAdd(dwBytes, v116, &dwBytes);
                                                      v803 = v5;
                                                      v117 = v849;
                                                      if ( v5 >= 0 )
                                                        v117 = dwBytes;
LABEL_185:
                                                      dwBytes_4 = v117;
                                                      if ( v5 < 0 )
                                                        goto LABEL_577;
                                                      v118 = (size_t)v10;
                                                      v815 = (size_t)v10;
                                                      v119 = (unsigned int)v10;
                                                      v870 = v10;
                                                      k = v10;
                                                      v120 = (unsigned int)v10;
                                                      dwBytes = (unsigned int)v10;
                                                      v850 = v10;
                                                      v825 = (unsigned int)v10;
                                                      v812 = v10;
                                                      v824 = v10;
                                                      v842 = (unsigned int)v10;
                                                      v902 = __rdtsc();
                                                      v830 = 8;
                                                      v122 = RtlUIntAdd(8LL, HIDWORD(Size), &v830);
                                                      if ( v122 >= 0 )
                                                      {
                                                        v123 = (v830 + 7) & 0xFFFFFFF8;
                                                        if ( v123 >= v830 )
                                                        {
                                                          v830 = (v830 + 7) & 0xFFFFFFF8;
                                                          v124 = v123;
                                                          v125 = GetProcessHeap();
                                                          v126 = (char *)HeapAlloc(v125, 8u, v124);
                                                          v127 = v126;
                                                          v10 = 0LL;
                                                          if ( v126 )
                                                          {
                                                            v807 = v126;
                                                            *(_DWORD *)v126 = Size;
                                                            v122 = RtlULongLongAdd(
                                                                     (unsigned __int64)v126,
                                                                     4LL,
                                                                     (__int64 *)&v807);
                                                            if ( v122 >= 0 )
                                                            {
                                                              v129 = v807;
                                                              *(_DWORD *)v807 = HIDWORD(Size);
                                                              v122 = RtlULongLongAdd(
                                                                       (unsigned __int64)v129,
                                                                       v128,
                                                                       (__int64 *)&v807);
                                                              if ( v122 >= 0 )
                                                              {
                                                                *(_QWORD *)&v127[v830 - 8] = v902;
                                                                memcpy_0(v807, Src, HIDWORD(Size));
                                                                v815 = (size_t)v127;
                                                                v10 = 0LL;
                                                                v127 = 0LL;
                                                                v119 = v830;
                                                              }
                                                            }
                                                            if ( v127 )
                                                            {
                                                              v130 = GetProcessHeap();
                                                              HeapFree(v130, 0, v127);
                                                              v10 = 0LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v122 = -1073741801;
                                                          }
                                                          v118 = v815;
                                                        }
                                                        else
                                                        {
                                                          v122 = -1073741675;
                                                        }
                                                      }
                                                      v5 = v122 | 0x10000000;
                                                      v803 = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_472;
                                                      lpMem = v10;
                                                      v131 = v10;
                                                      v865 = v10;
                                                      if ( v118 )
                                                      {
                                                        v133 = v119;
                                                        v832 = (void *)v119;
                                                        if ( v119
                                                          && (v820 = v119 + 8LL,
                                                              v134 = DirectUI::HAlloc((DirectUI *)v820, v121),
                                                              v135 = v134,
                                                              v828 = (SIZE_T)v134,
                                                              v10 = 0LL,
                                                              v134) )
                                                        {
                                                          v136 = 0;
                                                          v806 = 0;
                                                          for ( i = 0LL; i < v119; ++i )
                                                            v136 ^= *(_BYTE *)(i + v118);
                                                          v806 = v136;
                                                          v950 = (void *)0xC81ECB17B1B54A58LL;
                                                          v138 = (unsigned __int8 *)v118;
                                                          v139 = v134;
                                                          v140 = 0;
                                                          v141 = -1;
                                                          LODWORD(v811) = 0;
                                                          v809 = 0;
                                                          v142 = v133 & 7;
                                                          if ( (v133 & 7) != 0 )
                                                          {
                                                            v143 = 0;
                                                            LODWORD(v811) = 0;
                                                            v809 = 0;
                                                            v144 = 56;
                                                            do
                                                            {
                                                              v145 = *v138++;
                                                              if ( v140 >= 4 )
                                                              {
                                                                v143 |= v145 << v144;
                                                                v146 = v809;
                                                              }
                                                              else
                                                              {
                                                                v146 = (v145 << (v144 - 32)) | v809;
                                                                v809 = v146;
                                                              }
                                                              ++v140;
                                                              v144 -= 8;
                                                            }
                                                            while ( v140 < (int)v142 );
                                                            LODWORD(v811) = v143;
                                                            v147 = 0;
                                                            v140 = v146 ^ 0xB17A307A;
                                                            v148 = v143 ^ 0x42F6B18D;
                                                            v149 = v146 ^ 0xB17A307A;
                                                            v150 = v148;
                                                            if ( (v133 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                pcchLength = (size_t)(v139 + 1);
                                                                if ( v147 >= 4 )
                                                                {
                                                                  v150 = __ROL4__(v150, 8);
                                                                  v151 = v150;
                                                                }
                                                                else
                                                                {
                                                                  v149 = __ROL4__(v149, 8);
                                                                  v151 = v149;
                                                                }
                                                                *v139 = v151;
                                                                ++v147;
                                                                v139 = (_BYTE *)pcchLength;
                                                              }
                                                              while ( v147 < (int)v142 );
                                                            }
                                                            if ( v142 <= 4 )
                                                            {
                                                              v141 = 0;
                                                              if ( v142 < 4 )
                                                                v140 = (unsigned int)v140 >> (8 * (4 - v142)) << (8 * (4 - v142));
                                                            }
                                                            else
                                                            {
                                                              v141 = v148 >> (8 * (8 - v142)) << (8 * (8 - v142));
                                                            }
                                                          }
                                                          v807 = (void *)(v133 >> 3);
                                                          if ( v133 >> 3 )
                                                          {
                                                            v808 = WORD1(v950);
                                                            pcchLength = (size_t)(v139 + 7);
                                                            v152 = v138 + 2;
                                                            v153 = (char *)v807;
                                                            v154 = v811;
                                                            v155 = v809;
                                                            v156 = HIDWORD(v950) ^ 0xB1B54A58;
                                                            v157 = WORD2(v950);
                                                            do
                                                            {
                                                              v158 = v152[1] | ((*v152 | ((*(v152 - 1) | (*(v152 - 2) << 8)) << 8)) << 8);
                                                              v159 = v152[5] | ((v152[4] | ((v152[3] | (v152[2] << 8)) << 8)) << 8);
                                                              v160 = v159 ^ v141;
                                                              v807 = v152 + 8;
                                                              v161 = v158 ^ HIDWORD(v950) ^ (v160 - 19032) ^ v140;
                                                              v162 = (__ROR4__(HIDWORD(v950) ^ v161, 15) * WORD1(v950)
                                                                    + __ROR4__(v161, 7)) ^ v160;
                                                              v163 = (__ROR4__(v162 - 1313519016, 9) * v157
                                                                    - __ROR4__(v162, 10)) ^ v161;
                                                              v164 = (__ROL4__(v163 ^ v157, 4) * HIWORD(v950)
                                                                    + __ROL4__(v163, 5)) ^ v162;
                                                              v165 = (HIDWORD(v950) - (v164 ^ 0xB1B54A58)) ^ v163;
                                                              v166 = (WORD1(v950) * (v165 - 19032) - (v165 >> 6)) ^ v164;
                                                              v167 = (19032 * (v157 ^ __ROR4__(v166, 15))) ^ v165;
                                                              v168 = (v157 * (HIWORD(v950) + __ROR4__(~v167, 3))) ^ v166;
                                                              v169 = (v168 - 19032 - HIDWORD(v950)) ^ v167;
                                                              v170 = (WORD1(v950) * (v169 ^ HIWORD(v950))) ^ __ROR4__(v169, 10) ^ v168;
                                                              v171 = (__ROL4__(v170 ^ 0x4A58, 6) * v157) ^ __ROR4__(v170, 3) ^ v169;
                                                              v172 = (19032 * (__ROR4__(v171, 15) - HIWORD(v950))) ^ v170;
                                                              v173 = (v172 >> 15) ^ (19032 * __ROL4__(v172 - v157, 3)) ^ (v172 >> 1) ^ (19032 * (v172 ^ HIWORD(v950))) ^ v171;
                                                              v174 = (WORD1(v950) * (v173 - v157) - (v173 >> 13)) ^ v172;
                                                              v175 = (__ROR4__(-1313519016 - v174, 9) * v157) ^ __ROR4__(v174, 11) ^ v173;
                                                              v176 = (v175 + 1313519016 - HIWORD(v950)) ^ v174;
                                                              v177 = (19032 * (v176 ^ WORD1(v950)) - __ROR4__(v176, 7)) ^ v175;
                                                              v178 = (v808 * __ROL4__(v177 ^ HIWORD(v950), 4)
                                                                    - __ROR4__(v177, 16)) ^ v176;
                                                              v179 = (v157 * __ROR4__(-1313519016 - v178, 10)
                                                                    + __ROR4__(v178, 4)) ^ v177;
                                                              v180 = (HIWORD(v950) * __ROR4__(v179 + 1313519016, 4)) ^ __ROR4__(v179, 9) ^ v178;
                                                              v181 = (19032 * __ROL4__(HIDWORD(v950) ^ v180, 8)
                                                                    - __ROL4__(v180, 2)) ^ v179;
                                                              v182 = (WORD1(v950) * __ROR4__(HIDWORD(v950) - v181, 11)
                                                                    - __ROR4__(v181, 12)) ^ v180;
                                                              v183 = (v182 >> 8) ^ (v157 * (WORD1(v950) ^ v182)) ^ v181;
                                                              v184 = v156 ^ v183 ^ v182;
                                                              v185 = v155 ^ v183;
                                                              v186 = v154 ^ v184;
                                                              v187 = (_BYTE *)pcchLength;
                                                              *(_BYTE *)(pcchLength - 4) = v185;
                                                              v188 = __ROR4__(v185, 8);
                                                              *v187 = v186;
                                                              v189 = __ROR4__(v186, 8);
                                                              *(v187 - 5) = v188;
                                                              v190 = __ROR4__(v188, 8);
                                                              *(v187 - 1) = v189;
                                                              v191 = __ROR4__(v189, 8);
                                                              *(v187 - 6) = v190;
                                                              v192 = __ROR4__(v190, 8);
                                                              *(v187 - 2) = v191;
                                                              v193 = __ROR4__(v191, 8);
                                                              *(v187 - 7) = v192;
                                                              *(v187 - 3) = v193;
                                                              v140 = __ROR4__(v192, 8);
                                                              v141 = __ROR4__(v193, 8);
                                                              v155 = v158;
                                                              v154 = v159;
                                                              pcchLength = (size_t)(v187 + 8);
                                                              --v153;
                                                              v152 = (unsigned __int8 *)v807;
                                                            }
                                                            while ( v153 );
                                                            v136 = v806;
                                                            v131 = v865;
                                                            v133 = (unsigned __int64)v832;
                                                            v135 = (char *)v828;
                                                          }
                                                          *(_QWORD *)&v135[v133] = v136;
                                                          lpMem = v135;
                                                          v194 = v820;
                                                          v948 = v820;
                                                          v935 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                          v936 = 8LL;
                                                          v937 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                          v938 = 160LL;
                                                          v195 = GetProcessHeap();
                                                          v196 = HeapAlloc(v195, 8u, 0x30uLL);
                                                          v197 = v196;
                                                          v10 = 0LL;
                                                          if ( v196 )
                                                          {
                                                            *v196 = v194;
                                                            v198 = GetProcessHeap();
                                                            v199 = HeapAlloc(v198, 8u, v194);
                                                            v10 = 0LL;
                                                            if ( !v199 )
                                                              goto LABEL_226;
                                                            *((_QWORD *)v197 + 1) = v199;
                                                            memcpy_0(v199, v135, v194);
                                                            v197[4] = 160;
                                                            v200 = GetProcessHeap();
                                                            v201 = HeapAlloc(v200, 8u, 0xA0uLL);
                                                            v10 = 0LL;
                                                            if ( !v201 )
                                                              goto LABEL_226;
                                                            *((_QWORD *)v197 + 3) = v201;
                                                            *v201 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                            v201[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                            v201[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                            v201[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                            v201[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                            v201[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                            v201[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                            v201[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                            v201[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                            v201[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                            v197[8] = 8;
                                                            v202 = GetProcessHeap();
                                                            v203 = HeapAlloc(v202, 8u, 8uLL);
                                                            v10 = 0LL;
                                                            if ( v203 )
                                                            {
                                                              *((_QWORD *)v197 + 5) = v203;
                                                              v132 = 0;
                                                              *v203 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                              v131 = v197;
                                                              v197 = 0LL;
                                                            }
                                                            else
                                                            {
LABEL_226:
                                                              v132 = -1073741801;
                                                            }
                                                            if ( v197 )
                                                            {
                                                              v204 = (void *)*((_QWORD *)v197 + 1);
                                                              if ( v204 )
                                                              {
                                                                v205 = GetProcessHeap();
                                                                HeapFree(v205, 0, v204);
                                                                *((_QWORD *)v197 + 1) = 0LL;
                                                              }
                                                              v206 = (void *)*((_QWORD *)v197 + 3);
                                                              if ( v206 )
                                                              {
                                                                v207 = GetProcessHeap();
                                                                HeapFree(v207, 0, v206);
                                                                *((_QWORD *)v197 + 3) = 0LL;
                                                              }
                                                              v208 = (void *)*((_QWORD *)v197 + 5);
                                                              if ( v208 )
                                                              {
                                                                v209 = GetProcessHeap();
                                                                HeapFree(v209, 0, v208);
                                                                *((_QWORD *)v197 + 5) = 0LL;
                                                              }
                                                              v210 = GetProcessHeap();
                                                              HeapFree(v210, 0, v197);
                                                              v10 = 0LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v132 = -1073741801;
                                                          }
                                                          if ( v132 >= 0 )
                                                          {
                                                            v870 = v131;
                                                            v131 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v132 = -1073741823;
                                                        }
                                                        v211 = lpMem;
                                                        if ( lpMem )
                                                        {
                                                          v212 = GetProcessHeap();
                                                          HeapFree(v212, 0, v211);
                                                          v10 = 0LL;
                                                          lpMem = 0LL;
                                                        }
                                                        if ( v131 )
                                                        {
                                                          v213 = (void *)v131[1];
                                                          if ( v213 )
                                                          {
                                                            v214 = GetProcessHeap();
                                                            HeapFree(v214, 0, v213);
                                                            v131[1] = 0LL;
                                                          }
                                                          v215 = (void *)v131[3];
                                                          if ( v215 )
                                                          {
                                                            v216 = GetProcessHeap();
                                                            HeapFree(v216, 0, v215);
                                                            v131[3] = 0LL;
                                                          }
                                                          v217 = (void *)v131[5];
                                                          if ( v217 )
                                                          {
                                                            v218 = GetProcessHeap();
                                                            HeapFree(v218, 0, v217);
                                                            v131[5] = 0LL;
                                                          }
                                                          v219 = GetProcessHeap();
                                                          HeapFree(v219, 0, v131);
                                                          v10 = 0LL;
                                                        }
                                                        v120 = dwBytes;
                                                      }
                                                      else
                                                      {
                                                        v132 = -1073741811;
                                                      }
                                                      v5 = v132 | 0x10000000;
                                                      v803 = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_472;
                                                      v220 = (const void **)v870;
                                                      dwBytes = 4;
                                                      v221 = RtlUIntAdd(4LL, *(unsigned int *)v870, &dwBytes);
                                                      if ( v221 < 0
                                                        || (v221 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v221 < 0)
                                                        || (v221 = RtlUIntAdd(
                                                                     dwBytes,
                                                                     *((unsigned int *)v220 + 4),
                                                                     &dwBytes),
                                                            v221 < 0)
                                                        || (v221 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v221 < 0) )
                                                      {
                                                        v222 = v840;
                                                      }
                                                      else
                                                      {
                                                        v221 = RtlUIntAdd(
                                                                 dwBytes,
                                                                 *((unsigned int *)v220 + 8),
                                                                 &dwBytes);
                                                        v222 = v840;
                                                        if ( v221 >= 0 )
                                                          v222 = dwBytes;
                                                        v840 = v222;
                                                      }
                                                      if ( v221 >= 0 )
                                                      {
                                                        v223 = v222;
                                                        v224 = GetProcessHeap();
                                                        v225 = HeapAlloc(v224, 8u, v223);
                                                        v226 = v225;
                                                        v10 = 0LL;
                                                        if ( v225 )
                                                        {
                                                          v950 = v225;
                                                          *v225 = *(_DWORD *)v220;
                                                          v221 = RtlULongLongAdd(
                                                                   (unsigned __int64)v225,
                                                                   4LL,
                                                                   (__int64 *)&v950);
                                                          if ( v221 >= 0 )
                                                          {
                                                            memcpy_0(v950, v220[1], *(unsigned int *)v220);
                                                            v221 = RtlULongLongAdd(
                                                                     (unsigned __int64)v950,
                                                                     *(unsigned int *)v220,
                                                                     (__int64 *)&v950);
                                                            v10 = 0LL;
                                                            if ( v221 >= 0 )
                                                            {
                                                              v227 = v950;
                                                              *(_DWORD *)v950 = *((_DWORD *)v220 + 4);
                                                              v221 = RtlULongLongAdd(
                                                                       (unsigned __int64)v227,
                                                                       4LL,
                                                                       (__int64 *)&v950);
                                                              if ( v221 >= 0 )
                                                              {
                                                                memcpy_0(v950, v220[3], *((unsigned int *)v220 + 4));
                                                                v221 = RtlULongLongAdd(
                                                                         (unsigned __int64)v950,
                                                                         *((unsigned int *)v220 + 4),
                                                                         (__int64 *)&v950);
                                                                v10 = 0LL;
                                                                if ( v221 >= 0 )
                                                                {
                                                                  v228 = v950;
                                                                  *(_DWORD *)v950 = *((_DWORD *)v220 + 8);
                                                                  v221 = RtlULongLongAdd(
                                                                           (unsigned __int64)v228,
                                                                           4LL,
                                                                           (__int64 *)&v950);
                                                                  if ( v221 >= 0 )
                                                                  {
                                                                    memcpy_0(v950, v220[5], *((unsigned int *)v220 + 8));
                                                                    v221 = RtlULongLongAdd(
                                                                             (unsigned __int64)v950,
                                                                             *((unsigned int *)v220 + 8),
                                                                             (__int64 *)&v950);
                                                                    v10 = 0LL;
                                                                    if ( v221 >= 0 )
                                                                    {
                                                                      k = v226;
                                                                      v226 = 0LL;
                                                                      v120 = v840;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          if ( v226 )
                                                          {
                                                            v229 = GetProcessHeap();
                                                            HeapFree(v229, 0, v226);
                                                            v10 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v221 = -1073741801;
                                                        }
                                                      }
                                                      v5 = v221 | 0x10000000;
                                                      v803 = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_472;
                                                      v905 = v10;
                                                      v873 = (int)v10;
                                                      v906 = v10;
                                                      v230 = (unsigned int)v10;
                                                      v874 = (unsigned int)v10;
                                                      v841 = 8;
                                                      v231 = RtlUIntAdd(8LL, dwBytes_4, &v841);
                                                      v5 = v231 | 0x10000000;
                                                      v803 = v231 | 0x10000000;
                                                      if ( v231 >= 0 )
                                                      {
                                                        v233 = (v841 + 7) & 0xFFFFFFF8;
                                                        if ( v233 >= v841 )
                                                        {
                                                          v853 = (v841 + 7) & 0xFFFFFFF8;
                                                          v5 = RtlUIntAdd(v233, v232, &v853);
                                                          v803 = v5;
                                                          v234 = v854;
                                                          if ( v5 >= 0 )
                                                            v234 = v853;
                                                          v854 = v234;
                                                        }
                                                        else
                                                        {
                                                          v5 = -1073741675;
                                                          v803 = -1073741675;
                                                        }
                                                        if ( v5 < 0 )
                                                          goto LABEL_472;
                                                        if ( Src == v10 || (unsigned int)Size <= 1 )
                                                          goto LABEL_282;
                                                        v235 = (unsigned int *)Src;
                                                        v807 = Src;
                                                        do
                                                        {
                                                          v236 = *v235;
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v235,
                                                                 4LL,
                                                                 (__int64 *)&v807);
                                                          v803 = v5;
                                                          if ( v5 < 0 )
                                                            goto LABEL_292;
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v807,
                                                                 v236,
                                                                 (__int64 *)&v807);
                                                          v803 = v5;
                                                          if ( v5 < 0 )
                                                            goto LABEL_292;
                                                          v235 = (unsigned int *)v807;
                                                        }
                                                        while ( v237 == -1 );
                                                        v5 = RtlULongLongAdd(
                                                               (unsigned __int64)v807,
                                                               4LL,
                                                               (__int64 *)&v807);
                                                        v803 = v5;
                                                        if ( v5 < 0 )
                                                        {
LABEL_292:
                                                          v10 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v873 = v238;
                                                          v239 = v807;
                                                          v240 = v238 == 0;
                                                          v10 = 0LL;
                                                          if ( v240 )
                                                            v239 = 0LL;
                                                          v905 = v239;
                                                        }
                                                        if ( v5 < 0 )
                                                          goto LABEL_472;
                                                        if ( (unsigned int)Size <= 2 )
                                                        {
LABEL_282:
                                                          v5 = -1073741811;
                                                          v803 = -1073741811;
                                                        }
                                                        else
                                                        {
                                                          v241 = (unsigned int *)Src;
                                                          v807 = Src;
                                                          do
                                                          {
                                                            v242 = *v241;
                                                            v5 = RtlULongLongAdd(
                                                                   (unsigned __int64)v241,
                                                                   4LL,
                                                                   (__int64 *)&v807);
                                                            v803 = v5;
                                                            if ( v5 < 0 )
                                                              goto LABEL_303;
                                                            v5 = RtlULongLongAdd(
                                                                   (unsigned __int64)v807,
                                                                   v242,
                                                                   (__int64 *)&v807);
                                                            v803 = v5;
                                                            if ( v5 < 0 )
                                                              goto LABEL_303;
                                                            v241 = (unsigned int *)v807;
                                                          }
                                                          while ( (unsigned int)(v244 + 1) < 2 );
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v807,
                                                                 4LL,
                                                                 (__int64 *)&v807);
                                                          v803 = v5;
                                                          if ( v5 < 0 )
                                                          {
LABEL_303:
                                                            v10 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            v230 = v245;
                                                            v874 = v245;
                                                            v246 = v807;
                                                            v240 = v245 == 0;
                                                            v10 = 0LL;
                                                            if ( v240 )
                                                              v246 = 0LL;
                                                            v906 = v246;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_472;
                                                          dwBytes = 4;
                                                          v5 = RtlUIntAdd(4LL, v243, &dwBytes);
                                                          v803 = v5;
                                                          if ( v5 < 0
                                                            || (v5 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                                v803 = v5,
                                                                v5 < 0)
                                                            || (v5 = RtlUIntAdd(dwBytes, v247, &dwBytes),
                                                                v803 = v5,
                                                                v5 < 0)
                                                            || (v5 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                                v803 = v5,
                                                                v5 < 0) )
                                                          {
                                                            v248 = v855;
                                                          }
                                                          else
                                                          {
                                                            v5 = RtlUIntAdd(dwBytes, v230, &dwBytes);
                                                            v803 = v5;
                                                            v248 = v855;
                                                            if ( v5 >= 0 )
                                                              v248 = dwBytes;
                                                            v855 = v248;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_472;
                                                          if ( v248 > 0x400000 )
                                                          {
                                                            v5 = -2147418113;
LABEL_471:
                                                            v803 = v5;
                                                            goto LABEL_472;
                                                          }
                                                          v825 = v248;
                                                        }
                                                      }
                                                      if ( v5 < 0 )
                                                        goto LABEL_472;
                                                      v249 = v825;
                                                      v250 = GetProcessHeap();
                                                      v251 = (unsigned int *)HeapAlloc(v250, 8u, v249);
                                                      v10 = 0LL;
                                                      if ( v251 )
                                                      {
                                                        v252 = v251;
                                                        v850 = v251;
                                                        v5 = 0x10000000;
                                                      }
                                                      else
                                                      {
                                                        v5 = -805306345;
                                                        v252 = (unsigned int *)v850;
                                                      }
                                                      v803 = v5;
                                                      v253 = k;
                                                      if ( v5 < 0 )
                                                      {
LABEL_473:
                                                        v382 = (void *)v815;
                                                        if ( v815 )
                                                        {
                                                          v383 = GetProcessHeap();
                                                          HeapFree(v383, 0, v382);
                                                          v10 = 0LL;
                                                        }
                                                        v384 = v870;
                                                        if ( v870 )
                                                        {
                                                          v385 = (void *)*((_QWORD *)v870 + 1);
                                                          if ( v385 )
                                                          {
                                                            v386 = GetProcessHeap();
                                                            HeapFree(v386, 0, v385);
                                                            v384[1] = 0LL;
                                                          }
                                                          v387 = (void *)v384[3];
                                                          if ( v387 )
                                                          {
                                                            v388 = GetProcessHeap();
                                                            HeapFree(v388, 0, v387);
                                                            v384[3] = 0LL;
                                                          }
                                                          v389 = (void *)v384[5];
                                                          if ( v389 )
                                                          {
                                                            v390 = GetProcessHeap();
                                                            HeapFree(v390, 0, v389);
                                                            v384[5] = 0LL;
                                                          }
                                                          v391 = GetProcessHeap();
                                                          HeapFree(v391, 0, v384);
                                                          v10 = 0LL;
                                                          v870 = 0LL;
                                                        }
                                                        if ( v253 )
                                                        {
                                                          v392 = GetProcessHeap();
                                                          HeapFree(v392, 0, v253);
                                                          v10 = 0LL;
                                                        }
                                                        v393 = v850;
                                                        if ( v850 )
                                                        {
                                                          v394 = GetProcessHeap();
                                                          HeapFree(v394, 0, v393);
                                                          v10 = 0LL;
                                                        }
                                                        v395 = v812;
                                                        if ( v812 )
                                                        {
                                                          v396 = (void *)*((_QWORD *)v812 + 1);
                                                          if ( v396 )
                                                          {
                                                            v397 = GetProcessHeap();
                                                            HeapFree(v397, 0, v396);
                                                            v395[1] = 0LL;
                                                          }
                                                          v398 = (void *)v395[3];
                                                          if ( v398 )
                                                          {
                                                            v399 = GetProcessHeap();
                                                            HeapFree(v399, 0, v398);
                                                            v395[3] = 0LL;
                                                          }
                                                          v400 = (void *)v395[5];
                                                          if ( v400 )
                                                          {
                                                            v401 = GetProcessHeap();
                                                            HeapFree(v401, 0, v400);
                                                            v395[5] = 0LL;
                                                          }
                                                          v402 = GetProcessHeap();
                                                          HeapFree(v402, 0, v395);
                                                          v10 = 0LL;
                                                        }
                                                        v403 = v824;
                                                        if ( v824 )
                                                        {
                                                          v404 = GetProcessHeap();
                                                          HeapFree(v404, 0, v403);
                                                          v10 = 0LL;
                                                        }
                                                        if ( v5 < 0 )
                                                          goto LABEL_576;
                                                        if ( !LODWORD(v833[0]) )
                                                          goto LABEL_499;
                                                        if ( v833[1] == v10 || LODWORD(v833[0]) <= (unsigned int)v10 )
                                                        {
                                                          v5 = -1073741811;
                                                          v803 = -1073741811;
                                                        }
                                                        else
                                                        {
                                                          pcchLength = (size_t)v833[1];
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v833[1],
                                                                 4LL,
                                                                 (__int64 *)&pcchLength);
                                                          v803 = v5;
                                                          if ( v5 < 0 )
                                                          {
                                                            v405 = v876;
                                                            v406 = v908;
                                                          }
                                                          else
                                                          {
                                                            v876 = v405;
                                                            v406 = (int *)pcchLength;
                                                            if ( !v405 )
                                                              v406 = (int *)v10;
                                                            v908 = v406;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_576;
                                                          if ( v405 != 4 )
                                                            goto LABEL_511;
                                                          v834 = *v406;
                                                        }
                                                        if ( v5 < 0 )
                                                          goto LABEL_576;
                                                        v5 = v834;
                                                        if ( v834 == -805306333 )
                                                          v5 = -2147024774;
                                                        v803 = v5;
                                                        v834 = v5;
                                                        if ( v5 != -2147024774 && v5 < 0 )
                                                          goto LABEL_576;
                                                        if ( LODWORD(v833[0]) != 6 )
                                                        {
LABEL_499:
                                                          v5 = -1073425151;
                                                          goto LABEL_500;
                                                        }
                                                        if ( v833[1] == v10 )
                                                        {
                                                          v5 = -1073741811;
                                                          v803 = -1073741811;
                                                          goto LABEL_534;
                                                        }
                                                        v407 = v833[1];
                                                        v807 = v833[1];
                                                        while ( 1 )
                                                        {
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v407,
                                                                 4LL,
                                                                 (__int64 *)&v807);
                                                          v803 = v5;
                                                          if ( v5 < 0 )
                                                            break;
                                                          v5 = RtlULongLongAdd(
                                                                 (unsigned __int64)v807,
                                                                 v408,
                                                                 (__int64 *)&v807);
                                                          v803 = v5;
                                                          v10 = 0LL;
                                                          if ( v5 < 0 )
                                                            goto LABEL_530;
                                                          v407 = v807;
                                                          if ( v409 != -1 )
                                                          {
                                                            v5 = RtlULongLongAdd(
                                                                   (unsigned __int64)v807,
                                                                   4LL,
                                                                   (__int64 *)&v807);
                                                            v803 = v5;
                                                            if ( v5 >= 0 )
                                                            {
                                                              v888 = v410;
                                                              v411 = v807;
                                                              if ( !v410 )
                                                                v411 = v10;
                                                              v909 = v411;
LABEL_531:
                                                              if ( v5 < 0 )
                                                                goto LABEL_576;
                                                              if ( v410 != 8 )
                                                                goto LABEL_511;
                                                              v914 = *v411;
LABEL_534:
                                                              if ( v5 < 0 )
                                                                goto LABEL_576;
                                                              if ( v833[1] == v10 )
                                                              {
                                                                v5 = -1073741811;
                                                                v803 = -1073741811;
                                                                goto LABEL_550;
                                                              }
                                                              v412 = v833[1];
                                                              v807 = v833[1];
                                                              while ( 1 )
                                                              {
                                                                v5 = RtlULongLongAdd(
                                                                       (unsigned __int64)v412,
                                                                       4LL,
                                                                       (__int64 *)&v807);
                                                                v803 = v5;
                                                                if ( v5 < 0 )
                                                                  break;
                                                                v5 = RtlULongLongAdd(
                                                                       (unsigned __int64)v807,
                                                                       v413,
                                                                       (__int64 *)&v807);
                                                                v803 = v5;
                                                                v10 = 0LL;
                                                                if ( v5 < 0 )
                                                                  goto LABEL_546;
                                                                v412 = v807;
                                                                if ( (unsigned int)(v414 + 1) >= 2 )
                                                                {
                                                                  v5 = RtlULongLongAdd(
                                                                         (unsigned __int64)v807,
                                                                         4LL,
                                                                         (__int64 *)&v807);
                                                                  v803 = v5;
                                                                  if ( v5 >= 0 )
                                                                  {
                                                                    v877 = v415;
                                                                    v416 = v807;
                                                                    if ( !v415 )
                                                                      v416 = v10;
                                                                    v910 = v416;
LABEL_547:
                                                                    if ( v5 < 0 )
                                                                      goto LABEL_576;
                                                                    if ( v415 == 4 )
                                                                    {
                                                                      v889 = *v416;
LABEL_550:
                                                                      if ( v5 >= 0 )
                                                                      {
                                                                        if ( v833[1] == v10 )
                                                                        {
                                                                          v5 = -1073741811;
                                                                          goto LABEL_500;
                                                                        }
                                                                        v417 = v833[1];
                                                                        v807 = v833[1];
                                                                        while ( 1 )
                                                                        {
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v417,
                                                                                 4LL,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            break;
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v807,
                                                                                 v418,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            break;
                                                                          v417 = v807;
                                                                          if ( (unsigned int)(v419 + 1) >= 3 )
                                                                          {
                                                                            v5 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v807,
                                                                                   4LL,
                                                                                   (__int64 *)&v807);
                                                                            v803 = v5;
                                                                            if ( v5 >= 0 )
                                                                            {
                                                                              v884 = v420;
                                                                              v421 = v807;
                                                                              if ( !v420 )
                                                                                v421 = 0LL;
                                                                              v911 = v421;
                                                                            }
                                                                            break;
                                                                          }
                                                                        }
                                                                        if ( v5 < 0 )
                                                                          goto LABEL_575;
                                                                        v422 = (unsigned int *)v833[1];
                                                                        v807 = v833[1];
                                                                        do
                                                                        {
                                                                          v423 = *v422;
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v422,
                                                                                 4LL,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            goto LABEL_570;
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v807,
                                                                                 v423,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            goto LABEL_570;
                                                                          v422 = (unsigned int *)v807;
                                                                        }
                                                                        while ( (unsigned int)(v424 + 1) < 4 );
                                                                        v5 = RtlULongLongAdd(
                                                                               (unsigned __int64)v807,
                                                                               4LL,
                                                                               (__int64 *)&v807);
                                                                        v803 = v5;
                                                                        if ( v5 < 0 )
                                                                        {
LABEL_570:
                                                                          v425 = v883;
                                                                          v426 = v912;
                                                                          goto LABEL_571;
                                                                        }
                                                                        v883 = v425;
                                                                        v426 = (unsigned int *)v807;
                                                                        if ( !v425 )
                                                                          v426 = 0LL;
                                                                        v912 = v426;
LABEL_571:
                                                                        if ( v5 < 0 )
                                                                        {
                                                                          v459 = v882;
                                                                        }
                                                                        else
                                                                        {
                                                                          if ( v425 != 4 )
                                                                            goto LABEL_573;
                                                                          v459 = *v426;
                                                                          v882 = *v426;
                                                                        }
                                                                        if ( v5 < 0 )
                                                                          goto LABEL_575;
                                                                        v460 = (unsigned int *)v833[1];
                                                                        v807 = v833[1];
                                                                        do
                                                                        {
                                                                          v461 = *v460;
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v460,
                                                                                 4LL,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            goto LABEL_616;
                                                                          v5 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v807,
                                                                                 v461,
                                                                                 (__int64 *)&v807);
                                                                          v803 = v5;
                                                                          if ( v5 < 0 )
                                                                            goto LABEL_616;
                                                                          v460 = (unsigned int *)v807;
                                                                        }
                                                                        while ( (unsigned int)(v464 + 1) < 5 );
                                                                        v5 = RtlULongLongAdd(
                                                                               (unsigned __int64)v807,
                                                                               4LL,
                                                                               (__int64 *)&v807);
                                                                        v803 = v5;
                                                                        if ( v5 < 0 )
                                                                        {
LABEL_616:
                                                                          v465 = v879;
                                                                          v466 = v913;
                                                                          goto LABEL_617;
                                                                        }
                                                                        v879 = v465;
                                                                        v466 = v807;
                                                                        if ( !v465 )
                                                                          v466 = 0LL;
                                                                        v913 = v466;
LABEL_617:
                                                                        if ( v5 < 0 )
                                                                        {
                                                                          v467 = v856;
LABEL_621:
                                                                          if ( v5 < 0 )
                                                                            goto LABEL_575;
                                                                          if ( v895 != v914 )
                                                                          {
                                                                            v5 = -1073425151;
                                                                            goto LABEL_574;
                                                                          }
                                                                          v860 = v459;
                                                                          v843 = v467;
                                                                          v861 = v889;
                                                                          if ( v459 > 4 || v462 > 4 )
                                                                          {
                                                                            v5 = -2147024774;
                                                                            goto LABEL_574;
                                                                          }
                                                                          memcpy_0(v896, v463, v462);
                                                                          v10 = 0LL;
                                                                          if ( v834 )
                                                                            v5 = v834;
LABEL_500:
                                                                          v803 = v5;
                                                                        }
                                                                        else
                                                                        {
                                                                          if ( v465 == 4 )
                                                                          {
                                                                            v467 = *v466;
                                                                            v856 = *v466;
                                                                            goto LABEL_621;
                                                                          }
LABEL_573:
                                                                          v5 = -1073741789;
LABEL_574:
                                                                          v803 = v5;
LABEL_575:
                                                                          v10 = 0LL;
                                                                        }
                                                                      }
LABEL_576:
                                                                      v6 = v816;
LABEL_577:
                                                                      v7 = v810;
                                                                      goto LABEL_578;
                                                                    }
LABEL_511:
                                                                    v5 = -1073741789;
                                                                    goto LABEL_500;
                                                                  }
LABEL_546:
                                                                  v415 = v877;
                                                                  v416 = v910;
                                                                  goto LABEL_547;
                                                                }
                                                              }
                                                              v10 = 0LL;
                                                              goto LABEL_546;
                                                            }
LABEL_530:
                                                            v410 = v888;
                                                            v411 = v909;
                                                            goto LABEL_531;
                                                          }
                                                        }
                                                        v10 = 0LL;
                                                        goto LABEL_530;
                                                      }
                                                      if ( !k || !v252 )
                                                      {
                                                        v5 = -2147024809;
LABEL_337:
                                                        v803 = v5;
                                                        goto LABEL_473;
                                                      }
                                                      v927[0] = k;
                                                      v928 = v120;
                                                      v927[1] = v252;
                                                      v929 = v825;
                                                      v930 = 0;
                                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                        && (ProcAddress = GetProcAddress(
                                                                            phModule,
                                                                            "NtQuerySystemInformation")) != 0LL )
                                                      {
                                                        v258 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                                 134LL,
                                                                 v927);
                                                        v5 = v258 | 0x10000000;
                                                        v256 = v825;
                                                        if ( v258 >= 0 )
                                                          v256 = v929;
                                                        v825 = v256;
                                                      }
                                                      else
                                                      {
                                                        LastError = GetLastError();
                                                        v803 = LastError;
                                                        v5 = LastError;
                                                        if ( LastError > 0 )
                                                        {
                                                          v5 = (unsigned __int16)LastError | 0x80070000;
                                                          v803 = v5;
                                                        }
                                                        v256 = v825;
                                                        if ( v5 < 0 )
                                                          goto LABEL_335;
                                                        v5 = -2147467259;
                                                      }
                                                      v803 = v5;
LABEL_335:
                                                      v10 = 0LL;
                                                      if ( v5 == -805306333 )
                                                      {
                                                        v5 = -2147024774;
                                                        goto LABEL_337;
                                                      }
                                                      if ( v5 < 0 )
                                                        goto LABEL_473;
                                                      pcchLength = 0LL;
                                                      v803 = 0;
                                                      v950 = v252;
                                                      if ( v256 >= 4 )
                                                      {
                                                        v263 = *v252;
                                                        v259 = RtlULongLongAdd(
                                                                 (unsigned __int64)v252,
                                                                 4LL,
                                                                 (__int64 *)&v950);
                                                        if ( v259 < 0 )
                                                          goto LABEL_341;
                                                        v259 = RtlUIntAdd(0LL, v264, &v803);
                                                        if ( v259 < 0 )
                                                          goto LABEL_341;
                                                        if ( v265 - v803 >= (unsigned int)v263 )
                                                        {
                                                          v820 = (SIZE_T)v950;
                                                          v259 = RtlULongLongAdd(
                                                                   (unsigned __int64)v950,
                                                                   (unsigned int)v263,
                                                                   (__int64 *)&v950);
                                                          if ( v259 < 0 )
                                                            goto LABEL_341;
                                                          v259 = RtlUIntAdd(v803, (unsigned int)v263, &v803);
                                                          if ( v259 < 0 )
                                                            goto LABEL_341;
                                                          if ( v266 - v803 >= (unsigned int)v267 )
                                                          {
                                                            v268 = *(unsigned int *)v950;
                                                            v259 = RtlULongLongAdd(
                                                                     (unsigned __int64)v950,
                                                                     v267,
                                                                     (__int64 *)&v950);
                                                            if ( v259 < 0 )
                                                              goto LABEL_341;
                                                            v259 = RtlUIntAdd(v803, v269, &v803);
                                                            if ( v259 < 0 )
                                                              goto LABEL_341;
                                                            if ( v270 - v803 >= (unsigned int)v268 )
                                                            {
                                                              v832 = v950;
                                                              v259 = RtlULongLongAdd(
                                                                       (unsigned __int64)v950,
                                                                       (unsigned int)v268,
                                                                       (__int64 *)&v950);
                                                              if ( v259 < 0 )
                                                                goto LABEL_341;
                                                              v259 = RtlUIntAdd(v803, (unsigned int)v268, &v803);
                                                              if ( v259 < 0 )
                                                                goto LABEL_341;
                                                              if ( v271 - v803 >= (unsigned int)v272 )
                                                              {
                                                                v273 = *(unsigned int *)v950;
                                                                v259 = RtlULongLongAdd(
                                                                         (unsigned __int64)v950,
                                                                         v272,
                                                                         (__int64 *)&v950);
                                                                if ( v259 < 0 )
                                                                  goto LABEL_341;
                                                                v259 = RtlUIntAdd(v803, v274, &v803);
                                                                if ( v259 < 0 )
                                                                  goto LABEL_341;
                                                                if ( v275 - v803 >= (unsigned int)v273 )
                                                                {
                                                                  v259 = RtlUIntAdd(v803, (unsigned int)v273, &v803);
                                                                  if ( v259 < 0 )
                                                                    goto LABEL_341;
                                                                  if ( v276 == v803
                                                                    && (unsigned int)(v273 + v268 + v263) + 12LL == v276 )
                                                                  {
                                                                    v277 = GetProcessHeap();
                                                                    v278 = HeapAlloc(v277, 8u, 0x30uLL);
                                                                    v279 = (size_t)v278;
                                                                    v10 = 0LL;
                                                                    if ( !v278 )
                                                                    {
                                                                      v259 = -1073741801;
LABEL_387:
                                                                      v296 = 0LL;
                                                                      if ( v259 < 0 )
                                                                        v296 = (_QWORD *)pcchLength;
                                                                      v260 = (size_t *)pcchLength;
                                                                      if ( v259 < 0 )
                                                                        v260 = 0LL;
                                                                      v812 = v260;
                                                                      if ( v296 )
                                                                      {
                                                                        v297 = (void *)v296[1];
                                                                        if ( v297 )
                                                                        {
                                                                          v298 = GetProcessHeap();
                                                                          HeapFree(v298, 0, v297);
                                                                          v296[1] = 0LL;
                                                                        }
                                                                        v299 = (void *)v296[3];
                                                                        if ( v299 )
                                                                        {
                                                                          v300 = GetProcessHeap();
                                                                          HeapFree(v300, 0, v299);
                                                                          v296[3] = 0LL;
                                                                        }
                                                                        v301 = (void *)v296[5];
                                                                        if ( v301 )
                                                                        {
                                                                          v302 = GetProcessHeap();
                                                                          HeapFree(v302, 0, v301);
                                                                          v296[5] = 0LL;
                                                                        }
                                                                        v303 = GetProcessHeap();
                                                                        HeapFree(v303, 0, v296);
                                                                        v812 = v260;
                                                                        v10 = 0LL;
                                                                      }
LABEL_342:
                                                                      v5 = v259 | 0x10000000;
                                                                      v803 = v5;
                                                                      if ( v5 >= 0 )
                                                                      {
                                                                        v261 = (DirectUI *)v10;
                                                                        v852 = (DirectUI *)v10;
                                                                        v262 = (unsigned int)v10;
                                                                        v828 = (SIZE_T)v10;
                                                                        if ( !v260
                                                                          || (v304 = v260[1], (pcchLength = v304) == 0)
                                                                          || *(_DWORD *)v260 == (_DWORD)v10 )
                                                                        {
                                                                          v5 = -805306355;
                                                                          goto LABEL_471;
                                                                        }
                                                                        v305 = *(unsigned int *)v260;
                                                                        v808 = (unsigned int)v10;
                                                                        if ( v305 )
                                                                        {
                                                                          v306 = v305 - 8;
                                                                          v832 = (void *)v306;
                                                                          v307 = (DirectUI *)DirectUI::HAlloc(
                                                                                               (DirectUI *)v306,
                                                                                               v255);
                                                                          v309 = v307;
                                                                          v865 = v307;
                                                                          v10 = 0LL;
                                                                          if ( v307 )
                                                                          {
                                                                            LOBYTE(v308) = 0;
                                                                            v806 = 0;
                                                                            v950 = (void *)0x7F1137FAB69605ELL;
                                                                            v310 = (unsigned __int8 *)v304;
                                                                            v311 = v307;
                                                                            v312 = v306 & 7;
                                                                            v313 = 0;
                                                                            v314 = 0;
                                                                            if ( (v306 & 7) != 0 )
                                                                            {
                                                                              LODWORD(v811) = 0;
                                                                              v803 = 0;
                                                                              v315 = 56;
                                                                              do
                                                                              {
                                                                                v316 = *v310++;
                                                                                if ( v314 >= 4 )
                                                                                {
                                                                                  v313 |= v316 << v315;
                                                                                  v317 = v803;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v317 = (v316 << (v315 - 32)) | v803;
                                                                                  v803 = v317;
                                                                                }
                                                                                ++v314;
                                                                                v315 -= 8;
                                                                              }
                                                                              while ( v314 < (int)v312 );
                                                                              LODWORD(v811) = v313;
                                                                              v318 = 0;
                                                                              v314 = v317 ^ 0x92F65A5;
                                                                              v319 = v313 ^ 0x699A899C;
                                                                              v320 = v317 ^ 0x92F65A5;
                                                                              v321 = v319;
                                                                              if ( (v306 & 7) != 0 )
                                                                              {
                                                                                do
                                                                                {
                                                                                  v820 = (SIZE_T)(v311 + 1);
                                                                                  if ( v318 >= 4 )
                                                                                  {
                                                                                    v321 = __ROL4__(v321, 8);
                                                                                    v322 = v321;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v320 = __ROL4__(v320, 8);
                                                                                    v322 = v320;
                                                                                  }
                                                                                  *v311 = v322;
                                                                                  ++v318;
                                                                                  v311 = (_BYTE *)v820;
                                                                                }
                                                                                while ( v318 < (int)v312 );
                                                                              }
                                                                              if ( v312 <= 4 )
                                                                              {
                                                                                v10 = 0LL;
                                                                                v313 = 0;
                                                                                if ( v312 < 4 )
                                                                                  v314 = (unsigned int)v314 >> (8 * (4 - v312)) << (8 * (4 - v312));
                                                                              }
                                                                              else
                                                                              {
                                                                                v313 = v319 >> (8 * (8 - v312)) << (8 * (8 - v312));
                                                                                v10 = 0LL;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v803 = 0;
                                                                              LODWORD(v811) = -1;
                                                                            }
                                                                            v820 = v306 >> 3;
                                                                            if ( v306 >> 3 )
                                                                            {
                                                                              v308 = (void *)HIDWORD(v950);
                                                                              v809 = WORD2(v950);
                                                                              dwBytes_4 = HIWORD(v950);
                                                                              dwBytes = 24670;
                                                                              v323 = v311 + 7;
                                                                              v324 = v310 + 2;
                                                                              v325 = v820;
                                                                              v326 = v811;
                                                                              v327 = v803;
                                                                              do
                                                                              {
                                                                                v328 = v324[1] | ((*v324 | ((*(v324 - 1) | (*(v324 - 2) << 8)) << 8)) << 8);
                                                                                v329 = v324[5] | ((v324[4] | ((v324[3] | (v324[2] << 8)) << 8)) << 8);
                                                                                v330 = v328 ^ v314;
                                                                                v324 += 8;
                                                                                v331 = v330 ^ (unsigned int)v308 ^ 0xAB69605E ^ v329 ^ v313;
                                                                                v332 = (__ROL4__(v331 + 1419157410, 5)
                                                                                      * v809
                                                                                      + __ROL4__(v331, 10)) ^ v330;
                                                                                v333 = (__ROR4__(v332 + (_DWORD)v308, 9)
                                                                                      * WORD1(v950)
                                                                                      - __ROL4__(v332, 2)) ^ v331;
                                                                                v334 = (dwBytes * (v333 - v809)
                                                                                      - (v333 >> 13)) ^ v332;
                                                                                v335 = (__ROL4__(v334 ^ WORD1(v950), 6)
                                                                                      * HIWORD(v950)
                                                                                      - __ROL4__(v334, 2)) ^ v333;
                                                                                v336 = ((_DWORD)v308
                                                                                      - (v335 ^ 0xAB69605E)) ^ v334;
                                                                                v337 = (WORD1(v950) * (v336 ^ v809)) ^ __ROR4__(v336, 6) ^ v335;
                                                                                v338 = (dwBytes
                                                                                      * __ROR4__(
                                                                                          v337 + (_DWORD)v308,
                                                                                          15)
                                                                                      + __ROL4__(v337, 2)) ^ v336;
                                                                                v339 = (__ROR4__(v338 + 1419157410, 14)
                                                                                      * HIWORD(v950)
                                                                                      - __ROL4__(v338, 8)) ^ v337;
                                                                                v340 = (__ROR4__(v339 ^ 0xAB69605E, 12)
                                                                                      * v809) ^ __ROR4__(v339, 10) ^ v338;
                                                                                v341 = (v340 >> 10) ^ (WORD1(v950) * (v340 ^ HIWORD(v950))) ^ v339;
                                                                                v342 = (HIWORD(v950)
                                                                                      * (dwBytes + __ROR4__(~v341, 5))) ^ v340;
                                                                                v343 = (v342 - HIWORD(v950)) ^ 0xAB69605E ^ v341;
                                                                                v344 = ((v343 >> 2)
                                                                                      + __ROL4__(v343 ^ HIWORD(v950), 2)
                                                                                      * v809) ^ v342;
                                                                                v345 = (__ROR4__(v344 - (_DWORD)v308, 6)
                                                                                      * WORD1(v950)
                                                                                      + __ROL4__(v344, 7)) ^ v343;
                                                                                v346 = (dwBytes * (v345 ^ v809)
                                                                                      + __ROR4__(v345, 9)) ^ v344;
                                                                                v347 = (dwBytes_4
                                                                                      * __ROL4__(v346 ^ WORD1(v950), 5)
                                                                                      + __ROL4__(v346, 7)) ^ v345;
                                                                                v348 = (unsigned int)v308 ^ v347 ^ 0xAB69605E ^ v346;
                                                                                v349 = (v809
                                                                                      * (__ROR4__(v348, 3) - WORD1(v950))) ^ v347;
                                                                                v350 = (dwBytes
                                                                                      * __ROR4__(v349 - (_DWORD)v308, 1)
                                                                                      - __ROR4__(v349, 6)) ^ v348;
                                                                                v351 = (dwBytes_4
                                                                                      * __ROL4__(v350 - 1419157410, 3)
                                                                                      + __ROL4__(v350, 14)) ^ v349;
                                                                                v352 = (v809
                                                                                      * __ROL4__(v351 - 1419157410, 15)
                                                                                      - __ROR4__(v351, 14)) ^ v350;
                                                                                v353 = (v352 >> 3) ^ (WORD1(v950) * (dwBytes ^ v352)) ^ v351;
                                                                                v354 = v327 ^ (dwBytes
                                                                                             * __ROL4__(
                                                                                                 (unsigned int)v308 ^ v353,
                                                                                                 4)) ^ __ROL4__(v353, 2) ^ v352;
                                                                                v355 = v326 ^ v353;
                                                                                *(v323 - 4) = v354;
                                                                                v356 = __ROR4__(v354, 8);
                                                                                *v323 = v355;
                                                                                v357 = __ROR4__(v355, 8);
                                                                                *(v323 - 5) = v356;
                                                                                v358 = __ROR4__(v356, 8);
                                                                                *(v323 - 1) = v357;
                                                                                v359 = __ROR4__(v357, 8);
                                                                                *(v323 - 6) = v358;
                                                                                v360 = __ROR4__(v358, 8);
                                                                                *(v323 - 2) = v359;
                                                                                v361 = __ROR4__(v359, 8);
                                                                                *(v323 - 7) = v360;
                                                                                *(v323 - 3) = v361;
                                                                                v314 = __ROR4__(v360, 8);
                                                                                v313 = __ROR4__(v361, 8);
                                                                                v327 = v328;
                                                                                v326 = v329;
                                                                                v323 += 8;
                                                                                --v325;
                                                                              }
                                                                              while ( v325 );
                                                                              LOBYTE(v308) = v806;
                                                                              v262 = v828;
                                                                              v306 = (unsigned __int64)v832;
                                                                              v309 = (DirectUI *)v865;
                                                                              v10 = 0LL;
                                                                            }
                                                                            for ( j = 0LL; j < v306; ++j )
                                                                              LOBYTE(v308) = *((_BYTE *)v309 + j) ^ (unsigned __int8)v308;
                                                                            if ( (unsigned __int8)v308 == *(_QWORD *)(v306 + pcchLength) )
                                                                            {
                                                                              v261 = v309;
                                                                              v852 = v309;
                                                                              v309 = 0LL;
                                                                              v262 = v306;
                                                                              v363 = v808;
                                                                            }
                                                                            else
                                                                            {
                                                                              v363 = -1073425151;
                                                                              v261 = v852;
                                                                            }
                                                                            if ( v309 )
                                                                            {
                                                                              DirectUI::HFree(v309, v308);
                                                                              v261 = v852;
                                                                              v10 = 0LL;
                                                                            }
                                                                            if ( v363 >= 0 )
                                                                            {
                                                                              v824 = v261;
                                                                              v261 = 0LL;
                                                                              v852 = 0LL;
                                                                              v842 = v262;
                                                                              v5 = 0x10000000;
                                                                              goto LABEL_434;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v261 = v852;
                                                                          }
                                                                        }
                                                                        v5 = -805306367;
                                                                        v262 = v842;
LABEL_434:
                                                                        v803 = v5;
                                                                        if ( v261 )
                                                                        {
                                                                          v364 = GetProcessHeap();
                                                                          HeapFree(v364, 0, v261);
                                                                          v10 = 0LL;
                                                                          v852 = 0LL;
                                                                          v262 = v842;
                                                                        }
                                                                        if ( v5 < 0 )
                                                                          goto LABEL_472;
                                                                        v809 = (unsigned int)v10;
                                                                        v807 = v824;
                                                                        if ( v262 >= 4 )
                                                                        {
                                                                          dwBytes_4 = *(_DWORD *)v824;
                                                                          v366 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v824,
                                                                                   4LL,
                                                                                   (__int64 *)&v807);
                                                                          if ( v366 < 0 )
                                                                            goto LABEL_470;
                                                                          v366 = RtlUIntAdd(0LL, v365, &v809);
                                                                          if ( v366 < 0 )
                                                                            goto LABEL_470;
                                                                          if ( v262 - v809 >= v367 )
                                                                          {
                                                                            v368 = *(unsigned int *)v807;
                                                                            v366 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v807,
                                                                                     v367,
                                                                                     (__int64 *)&v807);
                                                                            if ( v366 < 0 )
                                                                              goto LABEL_470;
                                                                            v366 = RtlUIntAdd(v809, v369, &v809);
                                                                            if ( v366 < 0 )
                                                                              goto LABEL_470;
                                                                            if ( v262 - v809 >= (unsigned int)v368 )
                                                                            {
                                                                              v366 = RtlUIntAdd(
                                                                                       v809,
                                                                                       (unsigned int)v368,
                                                                                       &v809);
                                                                              if ( v366 < 0 )
                                                                                goto LABEL_470;
                                                                              v372 = v807;
                                                                              if ( (unsigned __int64)v262 + v370 >= (unsigned __int64)v807 + v368
                                                                                && v370
                                                                                 + v262
                                                                                 - v368
                                                                                 - (unsigned __int64)v807 < 8 )
                                                                              {
                                                                                v373 = v371;
                                                                                v366 = (int)v371;
                                                                                LODWORD(v811) = (_DWORD)v371;
                                                                                if ( !v807 )
                                                                                  goto LABEL_459;
                                                                                v366 = RtlULongLongAdd(
                                                                                         (unsigned __int64)v807,
                                                                                         (unsigned int)v368,
                                                                                         (__int64 *)&v820);
                                                                                if ( v366 < 0 )
                                                                                  goto LABEL_467;
                                                                                v375 = v820;
                                                                                if ( (unsigned __int64)v372 < v820 )
                                                                                {
                                                                                  do
                                                                                  {
                                                                                    v366 = RtlULongLongAdd(
                                                                                             v374,
                                                                                             4LL,
                                                                                             (__int64 *)&v820);
                                                                                    if ( v366 < 0 )
                                                                                      goto LABEL_470;
                                                                                    if ( v820 > v377 )
                                                                                      goto LABEL_462;
                                                                                    v378 = RtlUIntAdd(4LL, *v376, &v808);
                                                                                    v366 = v378;
                                                                                    if ( v378 >= 0 )
                                                                                      v380 = v808;
                                                                                    v875 = v380;
                                                                                    if ( v378 < 0 )
                                                                                      goto LABEL_470;
                                                                                    v366 = RtlULongLongAdd(
                                                                                             v379,
                                                                                             v380,
                                                                                             (__int64 *)&v828);
                                                                                    if ( v366 < 0 )
                                                                                      goto LABEL_470;
                                                                                    v374 = v828;
                                                                                    if ( v828 > v375 )
                                                                                      goto LABEL_462;
                                                                                    LODWORD(v811) = v811 + 1;
                                                                                  }
                                                                                  while ( v828 < v375 );
                                                                                }
                                                                                if ( v374 == v375 )
                                                                                {
LABEL_459:
                                                                                  if ( (_DWORD)v368 )
                                                                                  {
                                                                                    v381 = GetProcessHeap();
                                                                                    v373 = HeapAlloc(v381, 8u, v368);
                                                                                    if ( !v373 )
                                                                                    {
                                                                                      v366 = -1073741801;
                                                                                      goto LABEL_467;
                                                                                    }
                                                                                    v366 = 0;
                                                                                  }
                                                                                  if ( v372 )
                                                                                    memcpy_0(v373, v372, v368);
                                                                                  v833[1] = v373;
                                                                                  LODWORD(v833[0]) = v811;
LABEL_467:
                                                                                  if ( v366 < 0
                                                                                    || dwBytes_4 == LODWORD(v833[0]) )
                                                                                  {
                                                                                    goto LABEL_470;
                                                                                  }
                                                                                  goto LABEL_469;
                                                                                }
LABEL_462:
                                                                                v366 = -1073741811;
LABEL_470:
                                                                                v5 = v366 | 0x10000000;
                                                                                v10 = 0LL;
                                                                                goto LABEL_471;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_469:
                                                                        v366 = -1073741762;
                                                                        goto LABEL_470;
                                                                      }
LABEL_472:
                                                                      v253 = k;
                                                                      goto LABEL_473;
                                                                    }
                                                                    v280 = (const void *)v820;
                                                                    if ( v820 )
                                                                    {
                                                                      *(_DWORD *)v278 = v263;
                                                                      v281 = GetProcessHeap();
                                                                      v282 = HeapAlloc(v281, 8u, v263);
                                                                      v10 = 0LL;
                                                                      if ( !v282 )
                                                                      {
LABEL_367:
                                                                        v259 = -1073741801;
                                                                        goto LABEL_379;
                                                                      }
                                                                      *(_QWORD *)(v279 + 8) = v282;
                                                                      memcpy_0(v282, v280, v263);
                                                                      v10 = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)v278 = 0;
                                                                      v278[1] = 0LL;
                                                                    }
                                                                    v283 = v832;
                                                                    if ( v832 )
                                                                    {
                                                                      *(_DWORD *)(v279 + 16) = v268;
                                                                      v284 = GetProcessHeap();
                                                                      v285 = HeapAlloc(v284, 8u, v268);
                                                                      v10 = 0LL;
                                                                      if ( !v285 )
                                                                        goto LABEL_367;
                                                                      *(_QWORD *)(v279 + 24) = v285;
                                                                      memcpy_0(v285, v283, v268);
                                                                      v10 = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)(v279 + 16) = 0;
                                                                      *(_QWORD *)(v279 + 24) = 0LL;
                                                                    }
                                                                    v286 = v950;
                                                                    if ( v950 )
                                                                    {
                                                                      *(_DWORD *)(v279 + 32) = v273;
                                                                      v287 = GetProcessHeap();
                                                                      v288 = HeapAlloc(v287, 8u, v273);
                                                                      v10 = 0LL;
                                                                      if ( !v288 )
                                                                        goto LABEL_367;
                                                                      *(_QWORD *)(v279 + 40) = v288;
                                                                      memcpy_0(v288, v286, v273);
                                                                      v10 = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)(v279 + 32) = 0;
                                                                      *(_QWORD *)(v279 + 40) = 0LL;
                                                                    }
                                                                    pcchLength = v279;
                                                                    v279 = 0LL;
                                                                    v259 = 0;
LABEL_379:
                                                                    if ( v279 )
                                                                    {
                                                                      v289 = *(void **)(v279 + 8);
                                                                      if ( v289 )
                                                                      {
                                                                        v290 = GetProcessHeap();
                                                                        HeapFree(v290, 0, v289);
                                                                        *(_QWORD *)(v279 + 8) = 0LL;
                                                                      }
                                                                      v291 = *(void **)(v279 + 24);
                                                                      if ( v291 )
                                                                      {
                                                                        v292 = GetProcessHeap();
                                                                        HeapFree(v292, 0, v291);
                                                                        *(_QWORD *)(v279 + 24) = 0LL;
                                                                      }
                                                                      v293 = *(void **)(v279 + 40);
                                                                      if ( v293 )
                                                                      {
                                                                        v294 = GetProcessHeap();
                                                                        HeapFree(v294, 0, v293);
                                                                        *(_QWORD *)(v279 + 40) = 0LL;
                                                                      }
                                                                      v295 = GetProcessHeap();
                                                                      HeapFree(v295, 0, (LPVOID)v279);
                                                                      v10 = 0LL;
                                                                    }
                                                                    goto LABEL_387;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      v259 = -1073741762;
LABEL_341:
                                                      v260 = (size_t *)v812;
                                                      goto LABEL_342;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v117 = v849;
                                    goto LABEL_185;
                                  }
                                  if ( v102 + 2 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                  {
                                    *v102 = v57;
                                    *(_DWORD *)v821 = v849;
                                    LODWORD(Size) = Size + 1;
                                    goto LABEL_157;
                                  }
LABEL_137:
                                  v5 = -1073741789;
                                  v803 = -1073741789;
                                  goto LABEL_577;
                                }
                              }
                            }
                            else
                            {
                              v89 = (unsigned int *)Src;
                              v815 = (size_t)Src;
                              if ( (unsigned int)Size <= (unsigned int)v10 )
                              {
LABEL_135:
                                v5 = RtlULongLongAdd((unsigned __int64)v89, v57, (__int64 *)&v821);
                                v803 = v5;
                                if ( v5 >= 0 )
                                {
                                  if ( v94 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_137;
                                  *v94 = v57;
                                  *(_DWORD *)v821 = v872;
                                  LODWORD(Size) = Size + 1;
                                }
                              }
                              else
                              {
                                while ( 1 )
                                {
                                  v90 = RtlUIntAdd((unsigned int)v57, *v89, &dwBytes_4);
                                  v5 = v90;
                                  v803 = v90;
                                  if ( v90 >= 0 )
                                    v92 = dwBytes_4;
                                  v848 = v92;
                                  if ( v90 < 0 )
                                    break;
                                  v5 = RtlULongLongAdd(v91, v92, (__int64 *)&v815);
                                  v803 = v5;
                                  if ( v5 < 0 )
                                    break;
                                  v89 = (unsigned int *)v815;
                                  if ( v93 + 1 >= (unsigned int)Size )
                                    goto LABEL_135;
                                }
                                v10 = 0LL;
                              }
                            }
                            if ( v5 < 0 )
                              goto LABEL_577;
                            goto LABEL_141;
                          }
LABEL_69:
                          v5 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (__int64 *)&v821);
                          v803 = v5;
                          if ( v5 < 0 )
                            goto LABEL_74;
                          if ( v66 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          {
                            *v66 = 8;
                            *(_QWORD *)v821 = *v7;
                            LODWORD(Size) = Size + 1;
                            goto LABEL_74;
                          }
LABEL_71:
                          v5 = -1073741789;
                          goto LABEL_72;
                        }
                      }
                    }
                    else
                    {
                      v50 = (unsigned int *)Src;
                      v815 = (size_t)Src;
                      if ( v47 )
                      {
                        while ( 1 )
                        {
                          v51 = RtlUIntAdd(4LL, *v50, &dwBytes_4);
                          v5 = v51;
                          v803 = v51;
                          if ( v51 >= 0 )
                            v53 = dwBytes_4;
                          v835 = v53;
                          if ( v51 < 0 )
                            break;
                          v5 = RtlULongLongAdd(v52, v53, (__int64 *)&v815);
                          v803 = v5;
                          if ( v5 < 0 )
                            break;
                          v50 = (unsigned int *)v815;
                          if ( v54 + 1 >= (unsigned int)Size )
                            goto LABEL_52;
                        }
                        v10 = 0LL;
                      }
                      else
                      {
LABEL_52:
                        v5 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v821);
                        v803 = v5;
                        if ( v5 >= 0 )
                        {
                          if ( v55 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                            goto LABEL_71;
                          *v55 = 160;
                          v56 = v821;
                          *(_OWORD *)v821 = *v9;
                          v56[1] = v9[1];
                          v56[2] = v9[2];
                          v56[3] = v9[3];
                          v56[4] = v9[4];
                          v56[5] = v9[5];
                          v56[6] = v9[6];
                          v56[7] = v9[7];
                          v56[8] = v9[8];
                          v56[9] = v9[9];
                          LODWORD(Size) = Size + 1;
                        }
                      }
                    }
                    if ( v5 < 0 )
                      goto LABEL_578;
                    goto LABEL_57;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_578:
    Size = 0LL;
    v427 = Src;
    if ( Src )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v10 = 0LL;
      Src = 0LL;
    }
    v833[0] = 0LL;
    v429 = v833[1];
    if ( v833[1] )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v10 = 0LL;
      v833[1] = 0LL;
    }
    if ( v6 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v6);
      v10 = 0LL;
    }
    if ( v7 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v7);
      v10 = 0LL;
    }
    if ( v5 < 0 )
    {
      v3 = v897;
      v2 = v862;
      goto LABEL_1006;
    }
    if ( v843 == (_DWORD)v10 )
    {
LABEL_1004:
      v925 = v860;
      v792 = v861;
      v822 = (SIZE_T)v10;
      v880 = (int *)v896;
      v3 = v897;
      v2 = v862;
      goto LABEL_1007;
    }
    v433 = v10;
    v434 = v10;
    v819 = v10;
    *(_OWORD *)v869 = 0LL;
    v915 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v435 = GetProcessHeap();
    v436 = HeapAlloc(v435, 8u, 0xA0uLL);
    v437 = v436;
    v10 = 0LL;
    if ( !v436 )
      goto LABEL_996;
    v438 = v915;
    *v436 = *v915;
    v436[1] = v438[1];
    v436[2] = v438[2];
    v436[3] = v438[3];
    v436[4] = v438[4];
    v436[5] = v438[5];
    v436[6] = v438[6];
    v436[7] = v438[7];
    v436[8] = v438[8];
    v436[9] = v438[9];
    v433 = v436;
    v807 = v436;
    v916 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v439 = GetProcessHeap();
    v440 = HeapAlloc(v439, 8u, 8uLL);
    v441 = v440;
    v10 = 0LL;
    if ( !v440 )
      goto LABEL_996;
    *v440 = *v916;
    v434 = v440;
    v812 = v440;
    v917 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v808) < 0 )
      goto LABEL_996;
    if ( (int)RtlUIntAdd(0LL, v808, &dwBytes) < 0 )
      goto LABEL_996;
    if ( (int)RtlUIntAdd(v442, 160LL, &v808) < 0 )
      goto LABEL_996;
    v443 = RtlUIntAdd(dwBytes, v808, &dwBytes);
    if ( (v445 | v443) < 0 )
      goto LABEL_996;
    if ( (int)RtlUIntAdd(v444, (unsigned int)((_DWORD)v10 + 8), &v808) < 0 )
      goto LABEL_996;
    v446 = RtlUIntAdd(dwBytes, v808, &dwBytes);
    if ( (v448 | v446) < 0 )
      goto LABEL_996;
    if ( (int)RtlUIntAdd(v447, (unsigned int)((_DWORD)v10 + 8), &v808) < 0 )
      goto LABEL_996;
    v903 = v808;
    v449 = RtlUIntAdd(dwBytes, v808, &dwBytes);
    if ( (v450 | v449) < 0 )
      goto LABEL_996;
    HIDWORD(v818) = dwBytes;
    v451 = dwBytes;
    v452 = GetProcessHeap();
    v453 = HeapAlloc(v452, 8u, v451);
    v10 = 0LL;
    if ( !v453 )
      goto LABEL_995;
    v819 = v453;
    LODWORD(v818) = 0;
    v881 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&v821) < 0
      || v454 + 2 > (_DWORD *)((char *)v454 + HIDWORD(v818)) )
    {
      goto LABEL_995;
    }
    *v454 = v455;
    *(_DWORD *)v821 = v881;
    v456 = v818 + 1;
    LODWORD(v818) = v818 + 1;
    if ( v819 == v10 )
    {
      if ( (int)RtlUIntAdd((unsigned int)((_DWORD)v10 + 4), 160LL, &v808) < 0 )
        goto LABEL_995;
      v885 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v818), v808, (char *)&v818 + 4) < 0 )
        goto LABEL_995;
      v458 = v818 + 1;
      LODWORD(v818) = v818 + 1;
    }
    else
    {
      v468 = (unsigned int *)v819;
      v824 = v819;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4LL, *v468, &v808) >= 0 )
        {
          v885 = v808;
          if ( (int)RtlULongLongAdd(v469, v808, (__int64 *)&v824) < 0 )
            break;
          v468 = (unsigned int *)v824;
          if ( v470 + 1 >= v471 )
            goto LABEL_634;
        }
        goto LABEL_994;
      }
LABEL_634:
      v472 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v821);
      v10 = 0LL;
      if ( v472 < 0 || v473 + 41 > (_DWORD *)((char *)v819 + HIDWORD(v818)) )
        goto LABEL_995;
      *v473 = 160;
      v474 = v821;
      *(_OWORD *)v821 = *v437;
      v474[1] = v437[1];
      v474[2] = v437[2];
      v474[3] = v437[3];
      v474[4] = v437[4];
      v474[5] = v437[5];
      v474[6] = v437[6];
      v475 = v457 + 124;
      *(_OWORD *)((char *)v474 + v475 - 16) = v437[7];
      *(_OWORD *)((char *)v474 + v475) = *(_OWORD *)((char *)v437 + v475);
      *(_OWORD *)((char *)v474 + v475 + 16) = *(_OWORD *)((char *)v437 + v475 + 16);
      v458 = v818 + 1;
      LODWORD(v818) = v818 + 1;
    }
    if ( v819 == v10 )
    {
      v476 = 8;
      if ( (int)RtlUIntAdd(v457, 8LL, &v808) < 0 )
        goto LABEL_995;
      v886 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v818), v808, (char *)&v818 + 4) < 0 )
        goto LABEL_995;
      v478 = v818 + 1;
      LODWORD(v818) = v818 + 1;
    }
    else
    {
      v479 = (unsigned int *)v819;
      v824 = v819;
      if ( v458 )
      {
        while ( (int)RtlUIntAdd(4LL, *v479, &v808) >= 0 )
        {
          v886 = v808;
          v481 = RtlULongLongAdd(v480, v808, (__int64 *)&v824);
          v10 = 0LL;
          if ( v481 < 0 )
            goto LABEL_995;
          v479 = (unsigned int *)v824;
          if ( v483 + 1 >= v482 )
            goto LABEL_645;
        }
        goto LABEL_994;
      }
LABEL_645:
      if ( (int)RtlULongLongAdd((unsigned __int64)v479, 4LL, (__int64 *)&v821) < 0
        || v484 + 3 > (_DWORD *)((char *)v819 + HIDWORD(v818)) )
      {
LABEL_994:
        v10 = 0LL;
        goto LABEL_995;
      }
      v476 = v477 + 4;
      *v484 = v477 + 4;
      *(_QWORD *)v821 = *v441;
      v478 = v818 + 1;
      LODWORD(v818) = v818 + 1;
      v10 = 0LL;
    }
    v918 = v917;
    if ( v819 == v10 )
    {
      if ( (int)RtlUIntAdd(v477, v476, &v808) < 0 )
        goto LABEL_995;
      v893 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v818), v808, (char *)&v818 + 4) < 0 )
        goto LABEL_995;
      LODWORD(v818) = v818 + 1;
      goto LABEL_659;
    }
    v486 = (unsigned int *)v819;
    v824 = v819;
    if ( v478 )
    {
      while ( (int)RtlUIntAdd(4LL, *v486, &v808) >= 0 )
      {
        v893 = v808;
        v488 = RtlULongLongAdd(v487, v808, (__int64 *)&v824);
        v10 = 0LL;
        if ( v488 < 0 )
          goto LABEL_995;
        v486 = (unsigned int *)v824;
        if ( v490 + 1 >= v489 )
          goto LABEL_656;
      }
    }
    else
    {
LABEL_656:
      if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, (__int64 *)&v821) >= 0
        && v491 + 3 <= (DWORD *)((char *)v819 + HIDWORD(v818)) )
      {
        *v491 = v476;
        *(_QWORD *)v821 = v918;
        LODWORD(v818) = v818 + 1;
LABEL_659:
        if ( (int)RtlUIntAdd(v485, v485, &v808) >= 0 )
        {
          dwBytes_4 = v808;
          if ( (int)RtlUIntAdd(v492, v476, &v808) >= 0 )
          {
            v926 = v808;
            if ( (int)RtlUIntAdd(v493, v808, &dwBytes_4) >= 0 )
            {
              LODWORD(v810) = dwBytes_4;
              v816 = v10;
              v494 = (unsigned int)v10;
              v868 = v10;
              v824 = v10;
              dwBytes_4 = (unsigned int)v10;
              v850 = v10;
              v826 = (unsigned int)v10;
              v495 = (LPVOID *)v10;
              v815 = (size_t)v10;
              pcchLength = (size_t)v10;
              v846 = (unsigned int)v10;
              v919 = __rdtsc();
              v831 = v476;
              v497 = RtlUIntAdd(v476, HIDWORD(v818), &v831);
              if ( v497 >= 0 )
              {
                v499 = (v831 + 7) & 0xFFFFFFF8;
                if ( v499 >= v831 )
                {
                  v831 = (v831 + 7) & 0xFFFFFFF8;
                  v500 = v499;
                  v501 = GetProcessHeap();
                  v502 = (char *)HeapAlloc(v501, v476, v500);
                  v503 = v502;
                  v10 = 0LL;
                  if ( v502 )
                  {
                    v822 = (SIZE_T)v502;
                    *(_DWORD *)v502 = v818;
                    v497 = RtlULongLongAdd((unsigned __int64)v502, 4LL, (__int64 *)&v822);
                    if ( v497 < 0
                      || (v505 = v822,
                          *(_DWORD *)v822 = HIDWORD(v818),
                          v497 = RtlULongLongAdd(v505, v504, (__int64 *)&v822),
                          v497 < 0) )
                    {
                      v498 = v495;
                    }
                    else
                    {
                      *(_QWORD *)&v503[v831 - 8] = v919;
                      memcpy_0((void *)v822, v819, HIDWORD(v818));
                      v498 = v503;
                      v816 = v503;
                      v10 = 0LL;
                      v503 = 0LL;
                      v494 = v831;
                    }
                    if ( v503 )
                    {
                      v506 = GetProcessHeap();
                      HeapFree(v506, 0, v503);
                      v498 = v816;
                      v10 = 0LL;
                    }
                  }
                  else
                  {
                    v497 = -1073741801;
                    v498 = v495;
                  }
                }
                else
                {
                  v497 = -1073741675;
                }
              }
              v507 = v497 | 0x10000000;
              if ( v507 < 0 )
                goto LABEL_949;
              v894 = v10;
              v508 = v10;
              v828 = (SIZE_T)v10;
              if ( v498 )
              {
                v832 = (void *)v494;
                if ( v494
                  && (v822 = v494 + 8,
                      v510 = DirectUI::HAlloc((DirectUI *)(v494 + 8), v496),
                      v865 = v510,
                      v10 = 0LL,
                      v510) )
                {
                  v511 = 0;
                  v806 = 0;
                  v512 = 0LL;
                  v513 = (unsigned __int8 *)v816;
                  do
                    v511 ^= *((_BYTE *)v816 + v512++);
                  while ( v512 < v494 );
                  v806 = v511;
                  k = (LPVOID)0xC81ECB17B1B54A58LL;
                  v514 = v510;
                  v515 = 0;
                  v516 = -1;
                  v809 = 0;
                  dwBytes = 0;
                  v517 = v494 & 7;
                  if ( (v494 & 7) != 0 )
                  {
                    v809 = 0;
                    dwBytes = 0;
                    v518 = 0;
                    v519 = 56;
                    v520 = 0;
                    do
                    {
                      v521 = *v513++;
                      if ( v518 >= 4 )
                      {
                        v522 = (v521 << v519) | v809;
                        v809 = v522;
                      }
                      else
                      {
                        v520 |= v521 << (v519 - 32);
                        v522 = v809;
                      }
                      ++v518;
                      v519 -= 8;
                    }
                    while ( v518 < (int)v517 );
                    dwBytes = v520;
                    v515 = v520 ^ 0xB17A307A;
                    v523 = v522 ^ 0x42F6B18D;
                    v524 = v520 ^ 0xB17A307A;
                    v525 = v523;
                    v808 = 0;
                    if ( (v494 & 7) != 0 )
                    {
                      v526 = v808;
                      do
                      {
                        v820 = (SIZE_T)(v514 + 1);
                        if ( v526 >= 4 )
                        {
                          v525 = __ROL4__(v525, 8);
                          v527 = v525;
                        }
                        else
                        {
                          v524 = __ROL4__(v524, 8);
                          v527 = v524;
                        }
                        *v514 = v527;
                        ++v526;
                        v514 = (_BYTE *)v820;
                      }
                      while ( v526 < (int)v517 );
                    }
                    if ( v517 <= 4 )
                    {
                      v516 = 0;
                      if ( v517 < 4 )
                        v515 = v515 >> (8 * (4 - v517)) << (8 * (4 - v517));
                    }
                    else
                    {
                      v516 = v523 >> (8 * (8 - v517)) << (8 * (8 - v517));
                    }
                  }
                  v820 = v494 >> 3;
                  if ( v494 >> 3 )
                  {
                    v528 = HIDWORD(k);
                    v808 = HIWORD(k);
                    LODWORD(v811) = WORD1(k);
                    v529 = WORD2(k);
                    v530 = v514 + 7;
                    v531 = v513 + 2;
                    v532 = v820;
                    v533 = v809;
                    v534 = dwBytes;
                    do
                    {
                      v535 = v531[1] | ((*v531 | ((*(v531 - 1) | (*(v531 - 2) << 8)) << 8)) << 8);
                      v536 = v531[5] | ((v531[4] | ((v531[3] | (v531[2] << 8)) << 8)) << 8);
                      v537 = v536 ^ v516;
                      v820 = (SIZE_T)(v531 + 8);
                      v538 = v528 ^ v535 ^ (v537 - 19032) ^ v515;
                      v539 = (v811 * __ROR4__(v528 ^ v538, 15) + __ROR4__(v538, 7)) ^ v537;
                      v540 = (v529 * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                      v541 = (v808 * __ROL4__(v529 ^ v540, 4) + __ROL4__(v540, 5)) ^ v539;
                      v542 = (v528 - (v541 ^ 0xB1B54A58)) ^ v540;
                      v543 = (WORD1(k) * (v542 - 19032) - (v542 >> 6)) ^ v541;
                      v544 = (19032 * (v529 ^ __ROR4__(v543, 15))) ^ v542;
                      v545 = (v529 * (HIWORD(k) + __ROR4__(~v544, 3))) ^ v543;
                      v546 = (v545 - 19032 - v528) ^ v544;
                      v547 = (v811 * (HIWORD(k) ^ v546)) ^ __ROR4__(v546, 10) ^ v545;
                      v548 = (v529 * __ROL4__(v547 ^ 0x4A58, 6)) ^ __ROR4__(v547, 3) ^ v546;
                      v549 = (19032 * (__ROR4__(v548, 15) - HIWORD(k))) ^ v547;
                      v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - v529, 3)) ^ (v549 >> 1) ^ (19032
                                                                                              * (HIWORD(k) ^ v549)) ^ v548;
                      v551 = (WORD1(k) * (v550 - v529) - (v550 >> 13)) ^ v549;
                      v552 = (v529 * __ROR4__(-1313519016 - v551, 9)) ^ __ROR4__(v551, 11) ^ v550;
                      v553 = (v552 + 1313519016 - HIWORD(k)) ^ v551;
                      v554 = (19032 * (v811 ^ v553) - __ROR4__(v553, 7)) ^ v552;
                      v555 = (v811 * __ROL4__(HIWORD(k) ^ v554, 4) - __ROR4__(v554, 16)) ^ v553;
                      v556 = (v529 * __ROR4__(-1313519016 - v555, 10) + __ROR4__(v555, 4)) ^ v554;
                      v557 = (HIWORD(k) * __ROR4__(v556 + 1313519016, 4)) ^ __ROR4__(v556, 9) ^ v555;
                      v558 = (19032 * __ROL4__(HIDWORD(k) ^ v557, 8) - __ROL4__(v557, 2)) ^ v556;
                      v528 = HIDWORD(k);
                      v559 = (v811 * __ROR4__(HIDWORD(k) - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                      v560 = (v559 >> 8) ^ (v529 * (WORD1(k) ^ v559)) ^ v558;
                      v561 = HIDWORD(k) ^ v560 ^ v559 ^ 0xB1B54A58;
                      v562 = v534 ^ v560;
                      v563 = v533 ^ v561;
                      *(v530 - 4) = v562;
                      v564 = __ROR4__(v562, 8);
                      *v530 = v563;
                      v565 = __ROR4__(v563, 8);
                      *(v530 - 5) = v564;
                      v566 = __ROR4__(v564, 8);
                      *(v530 - 1) = v565;
                      v567 = __ROR4__(v565, 8);
                      *(v530 - 6) = v566;
                      v568 = __ROR4__(v566, 8);
                      *(v530 - 2) = v567;
                      v569 = __ROR4__(v567, 8);
                      *(v530 - 7) = v568;
                      *(v530 - 3) = v569;
                      v515 = __ROR4__(v568, 8);
                      v516 = __ROR4__(v569, 8);
                      v534 = v535;
                      v533 = v536;
                      v530 += 8;
                      --v532;
                      v531 = (unsigned __int8 *)v820;
                    }
                    while ( v532 );
                    v511 = v806;
                    v5 = v803;
                    v495 = (LPVOID *)v815;
                    v508 = (_QWORD *)v828;
                    v494 = (unsigned __int64)v832;
                  }
                  v570 = v865;
                  *(_QWORD *)((char *)v865 + v494) = v511;
                  v894 = v570;
                  v571 = v822;
                  v939 = v822;
                  v940 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v941 = 8LL;
                  v942 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                  v943 = 160LL;
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, 0x30uLL);
                  v574 = v573;
                  v10 = 0LL;
                  if ( v573 )
                  {
                    *v573 = v571;
                    v575 = GetProcessHeap();
                    v576 = HeapAlloc(v575, 8u, v571);
                    v10 = 0LL;
                    if ( !v576 )
                      goto LABEL_703;
                    *((_QWORD *)v574 + 1) = v576;
                    memcpy_0(v576, v570, v571);
                    v574[4] = 160;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                    v10 = 0LL;
                    if ( !v578 )
                      goto LABEL_703;
                    *((_QWORD *)v574 + 3) = v578;
                    *v578 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v578[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v578[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v578[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v578[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v578[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v578[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v578[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v578[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v578[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    v574[8] = 8;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, 8uLL);
                    v10 = 0LL;
                    if ( v580 )
                    {
                      *((_QWORD *)v574 + 5) = v580;
                      v509 = 0;
                      *v580 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v508 = v574;
                      v574 = 0LL;
                    }
                    else
                    {
LABEL_703:
                      v509 = -1073741801;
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
                    v509 = -1073741801;
                  }
                  if ( v509 >= 0 )
                  {
                    v868 = v508;
                    v508 = 0LL;
                  }
                }
                else
                {
                  v509 = -1073741823;
                }
                v588 = v894;
                if ( v894 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v588);
                  v10 = 0LL;
                  v894 = 0LL;
                }
                if ( v508 )
                {
                  v590 = (void *)v508[1];
                  if ( v590 )
                  {
                    v591 = GetProcessHeap();
                    HeapFree(v591, 0, v590);
                    v508[1] = 0LL;
                  }
                  v592 = (void *)v508[3];
                  if ( v592 )
                  {
                    v593 = GetProcessHeap();
                    HeapFree(v593, 0, v592);
                    v508[3] = 0LL;
                  }
                  v594 = (void *)v508[5];
                  if ( v594 )
                  {
                    v595 = GetProcessHeap();
                    HeapFree(v595, 0, v594);
                    v508[5] = 0LL;
                  }
                  v596 = GetProcessHeap();
                  HeapFree(v596, 0, v508);
                  v10 = 0LL;
                }
              }
              else
              {
                v509 = -1073741811;
              }
              v507 = v509 | 0x10000000;
              if ( v507 < 0 )
                goto LABEL_949;
              v597 = (const void **)v868;
              dwBytes = 4;
              v599 = RtlUIntAdd(4LL, *(unsigned int *)v868, &dwBytes);
              if ( v599 < 0
                || (v599 = RtlUIntAdd(dwBytes, v598, &dwBytes), v599 < 0)
                || (v599 = RtlUIntAdd(dwBytes, *((unsigned int *)v597 + 4), &dwBytes), v599 < 0)
                || (v599 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v599 < 0) )
              {
                v600 = v844;
              }
              else
              {
                v599 = RtlUIntAdd(dwBytes, *((unsigned int *)v597 + 8), &dwBytes);
                v600 = v844;
                if ( v599 >= 0 )
                  v600 = dwBytes;
                v844 = v600;
              }
              if ( v599 >= 0 )
              {
                v601 = v600;
                v602 = GetProcessHeap();
                v603 = HeapAlloc(v602, 8u, v601);
                v604 = v603;
                v10 = 0LL;
                if ( v603 )
                {
                  k = v603;
                  *v603 = *(_DWORD *)v597;
                  v599 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (__int64 *)&k);
                  if ( v599 >= 0 )
                  {
                    memcpy_0(k, v597[1], *(unsigned int *)v597);
                    v599 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v597, (__int64 *)&k);
                    v10 = 0LL;
                    if ( v599 >= 0 )
                    {
                      v605 = k;
                      *(_DWORD *)k = *((_DWORD *)v597 + 4);
                      v599 = RtlULongLongAdd((unsigned __int64)v605, 4LL, (__int64 *)&k);
                      if ( v599 >= 0 )
                      {
                        memcpy_0(k, v597[3], *((unsigned int *)v597 + 4));
                        v599 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v597 + 4), (__int64 *)&k);
                        v10 = 0LL;
                        if ( v599 >= 0 )
                        {
                          v606 = k;
                          *(_DWORD *)k = *((_DWORD *)v597 + 8);
                          v599 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (__int64 *)&k);
                          if ( v599 >= 0 )
                          {
                            memcpy_0(k, v597[5], *((unsigned int *)v597 + 8));
                            v599 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v597 + 8), (__int64 *)&k);
                            v10 = 0LL;
                            if ( v599 >= 0 )
                            {
                              v824 = v604;
                              v604 = 0LL;
                              dwBytes_4 = v844;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v604 )
                  {
                    v607 = GetProcessHeap();
                    HeapFree(v607, 0, v604);
                    v10 = 0LL;
                  }
                }
                else
                {
                  v599 = -1073741801;
                }
              }
              v507 = v599 | 0x10000000;
              if ( v507 < 0 )
                goto LABEL_949;
              v920 = v10;
              v892 = (int)v10;
              v921 = 0LL;
              v891 = 0;
              v845 = 8;
              v608 = RtlUIntAdd(8LL, (unsigned int)v810, &v845);
              v507 = v608 | 0x10000000;
              if ( v608 < 0 )
                goto LABEL_759;
              v610 = (v845 + 7) & 0xFFFFFFF8;
              if ( v610 >= v845 )
              {
                v857 = (v845 + 7) & 0xFFFFFFF8;
                v507 = RtlUIntAdd(v610, v609, &v857);
                v611 = v858;
                if ( v507 >= 0 )
                  v611 = v857;
                v858 = v611;
              }
              else
              {
                v507 = -1073741675;
              }
              if ( v507 < 0 )
                goto LABEL_759;
              if ( !v819 || (unsigned int)v818 <= 1 )
                goto LABEL_758;
              v616 = (unsigned int *)v819;
              k = v819;
              v617 = 0;
              while ( 1 )
              {
                v618 = *v616;
                v507 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&k);
                if ( v507 < 0 )
                  break;
                v507 = RtlULongLongAdd((unsigned __int64)k, v618, (__int64 *)&k);
                if ( v507 < 0 )
                  break;
                ++v617;
                v616 = (unsigned int *)k;
                if ( v617 )
                {
                  v619 = *(_DWORD *)k;
                  v507 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
                  if ( v507 >= 0 )
                  {
                    v892 = v619;
                    v620 = k;
                    if ( !v619 )
                      v620 = 0LL;
                    v920 = v620;
                  }
                  break;
                }
              }
              if ( v507 < 0 )
                goto LABEL_759;
              if ( (unsigned int)v818 > 2 )
              {
                v621 = (unsigned int *)v819;
                k = v819;
                v622 = 0;
                while ( 1 )
                {
                  v623 = *v621;
                  v507 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&k);
                  if ( v507 < 0 )
                    break;
                  v507 = RtlULongLongAdd((unsigned __int64)k, v623, (__int64 *)&k);
                  if ( v507 < 0 )
                    break;
                  ++v622;
                  v621 = (unsigned int *)k;
                  if ( v622 >= 2 )
                  {
                    v625 = *(_DWORD *)k;
                    v507 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
                    if ( v507 >= 0 )
                    {
                      v891 = v625;
                      v626 = k;
                      if ( !v625 )
                        v626 = 0LL;
                      v921 = v626;
                    }
                    break;
                  }
                }
                if ( v507 >= 0 )
                {
                  dwBytes = 4;
                  v507 = RtlUIntAdd(4LL, v624, &dwBytes);
                  if ( v507 < 0 || (v507 = RtlUIntAdd(dwBytes, v627, &dwBytes), v507 < 0) )
                  {
                    v10 = 0LL;
                  }
                  else
                  {
                    v507 = RtlUIntAdd(dwBytes, v628, &dwBytes);
                    v10 = 0LL;
                    if ( v507 >= 0 )
                    {
                      v507 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                      if ( v507 >= 0 )
                      {
                        v507 = RtlUIntAdd(dwBytes, v629, &dwBytes);
                        v630 = v859;
                        if ( v507 >= 0 )
                          v630 = dwBytes;
                        v859 = v630;
                        goto LABEL_792;
                      }
                    }
                  }
                  v630 = v859;
LABEL_792:
                  if ( v507 < 0 )
                  {
LABEL_949:
                    v756 = v816;
                    if ( v816 )
                    {
                      v757 = GetProcessHeap();
                      HeapFree(v757, 0, v756);
                      v10 = 0LL;
                    }
                    v758 = v868;
                    if ( v868 )
                    {
                      v759 = (void *)*((_QWORD *)v868 + 1);
                      if ( v759 )
                      {
                        v760 = GetProcessHeap();
                        HeapFree(v760, 0, v759);
                        v758[1] = 0LL;
                      }
                      v761 = (void *)v758[3];
                      if ( v761 )
                      {
                        v762 = GetProcessHeap();
                        HeapFree(v762, 0, v761);
                        v758[3] = 0LL;
                      }
                      v763 = (void *)v758[5];
                      if ( v763 )
                      {
                        v764 = GetProcessHeap();
                        HeapFree(v764, 0, v763);
                        v758[5] = 0LL;
                      }
                      v765 = GetProcessHeap();
                      HeapFree(v765, 0, v758);
                      v10 = 0LL;
                      v868 = 0LL;
                    }
                    v766 = v824;
                    if ( v824 )
                    {
                      v767 = GetProcessHeap();
                      HeapFree(v767, 0, v766);
                      v10 = 0LL;
                    }
                    v768 = v850;
                    if ( v850 )
                    {
                      v769 = GetProcessHeap();
                      HeapFree(v769, 0, v768);
                      v10 = 0LL;
                    }
                    if ( v495 )
                    {
                      v770 = v495[1];
                      if ( v770 )
                      {
                        v771 = GetProcessHeap();
                        HeapFree(v771, 0, v770);
                        v495[1] = 0LL;
                      }
                      v772 = v495[3];
                      if ( v772 )
                      {
                        v773 = GetProcessHeap();
                        HeapFree(v773, 0, v772);
                        v495[3] = 0LL;
                      }
                      v774 = v495[5];
                      if ( v774 )
                      {
                        v775 = GetProcessHeap();
                        HeapFree(v775, 0, v774);
                        v495[5] = 0LL;
                      }
                      v776 = GetProcessHeap();
                      HeapFree(v776, 0, v495);
                      v10 = 0LL;
                    }
                    v777 = (void *)pcchLength;
                    if ( pcchLength )
                    {
                      v778 = GetProcessHeap();
                      HeapFree(v778, 0, v777);
                      v10 = 0LL;
                    }
                    if ( v507 >= 0 )
                    {
                      if ( LODWORD(v869[0]) )
                      {
                        v779 = (unsigned int *)v869[1];
                        if ( v869[1] )
                        {
                          pcchLength = (size_t)v869[1];
                          if ( (int)RtlULongLongAdd((unsigned __int64)v869[1], 4LL, (__int64 *)&pcchLength) < 0 )
                            goto LABEL_993;
                          v924 = v781;
                          v782 = (int *)pcchLength;
                          if ( !v781 )
                            v782 = 0LL;
                          v944 = v782;
                          if ( v781 != 4 )
                          {
LABEL_993:
                            v434 = v812;
                            v433 = v807;
                            v10 = 0LL;
                            goto LABEL_996;
                          }
                          v923 = *v782;
                          v10 = 0LL;
                          if ( v923 >= 0 && v780 > 1 )
                          {
                            for ( k = v779;
                                  (int)RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&k) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)k, *v779, (__int64 *)&k) >= 0;
                                  v779 = (unsigned int *)k )
                            {
                              if ( v783 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k) >= 0 )
                                {
                                  v904 = v784;
                                  v785 = k;
                                  if ( !v784 )
                                    v785 = v10;
                                  v945 = v785;
                                  if ( v784 == 8 )
                                    v946 = *v785;
                                }
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                    v434 = v812;
                    v433 = v807;
LABEL_996:
                    v818 = 0LL;
                    v786 = v819;
                    if ( v819 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v10 = 0LL;
                      v819 = 0LL;
                    }
                    v869[0] = 0LL;
                    v788 = v869[1];
                    if ( v869[1] )
                    {
                      v789 = GetProcessHeap();
                      HeapFree(v789, 0, v788);
                      v10 = 0LL;
                      v869[1] = 0LL;
                    }
                    if ( v433 )
                    {
                      v790 = GetProcessHeap();
                      HeapFree(v790, 0, v433);
                      v10 = 0LL;
                    }
                    if ( v434 )
                    {
                      v791 = GetProcessHeap();
                      HeapFree(v791, 0, v434);
                      v10 = 0LL;
                    }
                    goto LABEL_1004;
                  }
                  if ( v630 > 0x400000 )
                  {
                    v507 = -2147418113;
                    goto LABEL_949;
                  }
                  v826 = v630;
                  goto LABEL_760;
                }
              }
              else
              {
LABEL_758:
                v507 = -1073741811;
              }
LABEL_759:
              v10 = 0LL;
LABEL_760:
              if ( v507 < 0 )
                goto LABEL_949;
              v612 = v826;
              v613 = GetProcessHeap();
              v614 = HeapAlloc(v613, 8u, v612);
              v10 = 0LL;
              if ( v614 )
              {
                v615 = v614;
                v850 = v614;
                v507 = 0x10000000;
              }
              else
              {
                v507 = -805306345;
                v615 = v850;
              }
              if ( v507 < 0 )
                goto LABEL_949;
              if ( !v824 || !v615 )
              {
                v507 = -2147024809;
                goto LABEL_949;
              }
              v931[0] = v824;
              v932 = dwBytes_4;
              v931[1] = v615;
              v933 = v826;
              v934 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v634 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v635 = ((__int64 (__fastcall *)(__int64, _QWORD *))v634)(134LL, v931);
                v507 = v635 | 0x10000000;
                v633 = v826;
                if ( v635 >= 0 )
                  v633 = v933;
                v826 = v633;
              }
              else
              {
                v631 = GetLastError();
                v507 = v631;
                if ( v631 > 0 )
                  v507 = (unsigned __int16)v631 | 0x80070000;
                if ( v507 >= 0 )
                  v507 = -2147467259;
                v633 = v826;
              }
              v10 = 0LL;
              if ( v507 == -805306333 )
              {
                v507 = -2147024774;
                goto LABEL_949;
              }
              if ( v507 < 0 )
                goto LABEL_949;
              v822 = 0LL;
              dwBytes = 0;
              k = v615;
              if ( v633 < 4 )
              {
                v636 = -1073741762;
                goto LABEL_872;
              }
              LODWORD(v810) = *v615;
              v636 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&k);
              if ( v636 < 0 )
                goto LABEL_871;
              v636 = RtlUIntAdd(0LL, 4LL, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v637 - dwBytes < (unsigned int)v638 )
                goto LABEL_819;
              v820 = (SIZE_T)k;
              v828 = v638;
              v636 = RtlULongLongAdd((unsigned __int64)k, v638, (__int64 *)&k);
              if ( v636 < 0 )
                goto LABEL_871;
              v636 = RtlUIntAdd(dwBytes, v639, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v640 - dwBytes < 4 )
                goto LABEL_819;
              v641 = *(unsigned int *)k;
              v636 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
              if ( v636 < 0 )
                goto LABEL_871;
              v636 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v642 - dwBytes < (unsigned int)v641 )
                goto LABEL_819;
              v832 = k;
              v636 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v641, (__int64 *)&k);
              if ( v636 < 0 )
                goto LABEL_871;
              v636 = RtlUIntAdd(dwBytes, (unsigned int)v641, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v643 - dwBytes < 4 )
                goto LABEL_819;
              v644 = *(unsigned int *)k;
              v636 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
              if ( v636 < 0 )
                goto LABEL_871;
              v636 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v645 - dwBytes < (unsigned int)v644 )
                goto LABEL_819;
              v636 = RtlUIntAdd(dwBytes, (unsigned int)v644, &dwBytes);
              if ( v636 < 0 )
                goto LABEL_871;
              if ( v646 != dwBytes || (unsigned int)(v644 + v641 + v647) + 12LL != v646 )
              {
LABEL_819:
                v636 = -1073741762;
                goto LABEL_871;
              }
              v648 = GetProcessHeap();
              v649 = HeapAlloc(v648, 8u, 0x30uLL);
              v650 = (SIZE_T)v649;
              v10 = 0LL;
              if ( !v649 )
              {
                v636 = -1073741801;
LABEL_859:
                v668 = 0LL;
                if ( v636 < 0 )
                  v668 = (_QWORD *)v822;
                v495 = (LPVOID *)v822;
                if ( v636 < 0 )
                  v495 = 0LL;
                v815 = (size_t)v495;
                if ( !v668 )
                {
LABEL_872:
                  v507 = v636 | 0x10000000;
                  if ( v507 < 0 )
                    goto LABEL_949;
                  v676 = 0LL;
                  v851 = 0LL;
                  v677 = 0;
                  v822 = 0LL;
                  if ( !v495 || (k = v495[1]) == 0LL || !*(_DWORD *)v495 )
                  {
                    v507 = -805306355;
                    goto LABEL_949;
                  }
                  v678 = *(unsigned int *)v495;
                  v808 = 0;
                  if ( v678 )
                  {
                    v679 = v678 - 8;
                    v828 = v679;
                    v680 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v679, v632);
                    v682 = v680;
                    v832 = v680;
                    v10 = 0LL;
                    if ( v680 )
                    {
                      LOBYTE(v681) = 0;
                      v806 = 0;
                      v950 = (void *)0x7F1137FAB69605ELL;
                      v683 = (unsigned __int8 *)k;
                      v684 = v680;
                      v685 = v679 & 7;
                      if ( (v679 & 7) != 0 )
                      {
                        v817 = 0;
                        v686 = 0;
                        LODWORD(v811) = 0;
                        v687 = 0;
                        v688 = 56;
                        do
                        {
                          v689 = *v683++;
                          if ( v687 >= 4 )
                          {
                            v690 = (v689 << v688) | v817;
                            v817 = v690;
                          }
                          else
                          {
                            v686 |= v689 << (v688 - 32);
                            v690 = v817;
                          }
                          ++v687;
                          v688 -= 8;
                        }
                        while ( v687 < (int)v685 );
                        LODWORD(v811) = v686;
                        v691 = v686 ^ 0x92F65A5;
                        v692 = v690 ^ 0x699A899C;
                        v693 = v691;
                        v694 = v690 ^ 0x699A899C;
                        LODWORD(v810) = 0;
                        if ( (v679 & 7) != 0 )
                        {
                          v695 = (int)v810;
                          do
                          {
                            v820 = (SIZE_T)(v684 + 1);
                            if ( v695 >= 4 )
                            {
                              v694 = __ROL4__(v694, 8);
                              v696 = v694;
                            }
                            else
                            {
                              v693 = __ROL4__(v693, 8);
                              v696 = v693;
                            }
                            *v684 = v696;
                            ++v695;
                            v684 = (_BYTE *)v820;
                          }
                          while ( v695 < (int)v685 );
                          v677 = v822;
                        }
                        if ( v685 <= 4 )
                        {
                          v697 = 0;
                          if ( v685 < 4 )
                            v691 = v691 >> (8 * (4 - v685)) << (8 * (4 - v685));
                        }
                        else
                        {
                          v697 = v692 >> (8 * (8 - v685)) << (8 * (8 - v685));
                        }
                      }
                      else
                      {
                        LODWORD(v811) = 0;
                        v697 = 0;
                        v691 = 0;
                      }
                      v820 = v679 >> 3;
                      if ( v679 >> 3 )
                      {
                        dwBytes = WORD2(v950);
                        v698 = HIDWORD(v950) ^ 0xAB69605E;
                        v809 = 24670;
                        v699 = v684 + 7;
                        v700 = v683 + 2;
                        v701 = v811;
                        v702 = v820;
                        v703 = HIDWORD(v950);
                        do
                        {
                          v704 = v700[1] | ((*v700 | ((*(v700 - 1) | (*(v700 - 2) << 8)) << 8)) << 8);
                          v705 = v700[5] | ((v700[4] | ((v700[3] | (v700[2] << 8)) << 8)) << 8);
                          v706 = v704 ^ v691;
                          v700 += 8;
                          v707 = v706 ^ v698 ^ v705 ^ v697;
                          v708 = (__ROL4__(v707 + 1419157410, 5) * dwBytes + __ROL4__(v707, 10)) ^ v706;
                          v709 = (__ROR4__(v708 + v703, 9) * WORD1(v950) - __ROL4__(v708, 2)) ^ v707;
                          v710 = (v809 * (v709 - dwBytes) - (v709 >> 13)) ^ v708;
                          v711 = (__ROL4__(v710 ^ WORD1(v950), 6) * HIWORD(v950) - __ROL4__(v710, 2)) ^ v709;
                          v712 = (v703 - (v711 ^ 0xAB69605E)) ^ v710;
                          v713 = (WORD1(v950) * (v712 ^ dwBytes)) ^ __ROR4__(v712, 6) ^ v711;
                          v714 = (__ROR4__(v713 + v703, 15) * v809 + __ROL4__(v713, 2)) ^ v712;
                          v715 = (__ROR4__(v714 + 1419157410, 14) * HIWORD(v950) - __ROL4__(v714, 8)) ^ v713;
                          v716 = (__ROR4__(v715 ^ 0xAB69605E, 12) * dwBytes) ^ __ROR4__(v715, 10) ^ v714;
                          v717 = (v716 >> 10) ^ (WORD1(v950) * (v716 ^ HIWORD(v950))) ^ v715;
                          v718 = (HIWORD(v950) * (v809 + __ROR4__(~v717, 5))) ^ v716;
                          v719 = (v718 - HIWORD(v950)) ^ 0xAB69605E ^ v717;
                          v720 = ((v719 >> 2) + __ROL4__(v719 ^ HIWORD(v950), 2) * dwBytes) ^ v718;
                          v721 = (__ROR4__(v720 - v703, 6) * WORD1(v950) + __ROL4__(v720, 7)) ^ v719;
                          v722 = (v809 * (v721 ^ dwBytes) + __ROR4__(v721, 9)) ^ v720;
                          v723 = (__ROL4__(v722 ^ WORD1(v950), 5) * HIWORD(v950) + __ROL4__(v722, 7)) ^ v721;
                          v724 = v698 ^ v723 ^ v722;
                          v725 = (dwBytes * (__ROR4__(v724, 3) - WORD1(v950))) ^ v723;
                          v726 = (__ROR4__(v725 - v703, 1) * v809 - __ROR4__(v725, 6)) ^ v724;
                          v727 = (__ROL4__(v726 - 1419157410, 3) * HIWORD(v950) + __ROL4__(v726, 14)) ^ v725;
                          v728 = (__ROL4__(v727 - 1419157410, 15) * dwBytes - __ROR4__(v727, 14)) ^ v726;
                          v729 = (v728 >> 3) ^ (WORD1(v950) * (v728 ^ v809)) ^ v727;
                          v730 = v701 ^ (__ROL4__(v729 ^ v703, 4) * v809) ^ __ROL4__(v729, 2) ^ v728;
                          v731 = v817 ^ v729;
                          *(v699 - 4) = v730;
                          v732 = __ROR4__(v730, 8);
                          *v699 = v731;
                          v733 = __ROR4__(v731, 8);
                          *(v699 - 5) = v732;
                          v734 = __ROR4__(v732, 8);
                          *(v699 - 1) = v733;
                          v735 = __ROR4__(v733, 8);
                          *(v699 - 6) = v734;
                          v736 = __ROR4__(v734, 8);
                          *(v699 - 2) = v735;
                          v737 = __ROR4__(v735, 8);
                          *(v699 - 7) = v736;
                          *(v699 - 3) = v737;
                          v691 = __ROR4__(v736, 8);
                          v697 = __ROR4__(v737, 8);
                          v701 = v704;
                          v817 = v705;
                          v699 += 8;
                          --v702;
                        }
                        while ( v702 );
                        v681 = v806;
                        v5 = v803;
                        v495 = (LPVOID *)v815;
                        v677 = v822;
                        v679 = v828;
                        v682 = (DirectUI *)v832;
                      }
                      v10 = 0LL;
                      for ( m = 0LL; m < v679; ++m )
                        LOBYTE(v681) = *((_BYTE *)v682 + m) ^ v681;
                      if ( (unsigned __int8)v681 == *(_QWORD *)((char *)k + v679) )
                      {
                        v676 = v682;
                        v851 = v682;
                        v682 = 0LL;
                        v677 = v679;
                        v739 = v808;
                      }
                      else
                      {
                        v739 = -1073425151;
                        v676 = v851;
                      }
                      if ( v682 )
                      {
                        DirectUI::HFree(v682, (void *)v681);
                        v676 = v851;
                        v10 = 0LL;
                      }
                      if ( v739 >= 0 )
                      {
                        pcchLength = (size_t)v676;
                        v676 = 0LL;
                        v851 = 0LL;
                        v846 = v677;
                        v507 = 0x10000000;
                        goto LABEL_912;
                      }
                    }
                    else
                    {
                      v676 = v851;
                    }
                  }
                  v507 = -805306367;
                  v677 = v846;
LABEL_912:
                  if ( v676 )
                  {
                    v740 = GetProcessHeap();
                    HeapFree(v740, 0, v676);
                    v10 = 0LL;
                    v851 = 0LL;
                    v677 = v846;
                  }
                  if ( v507 < 0 )
                    goto LABEL_949;
                  v817 = 0;
                  v822 = pcchLength;
                  if ( v677 >= 4 )
                  {
                    v808 = *(_DWORD *)pcchLength;
                    v741 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v822);
                    if ( v741 < 0 )
                      goto LABEL_948;
                    v741 = RtlUIntAdd(0LL, 4LL, &v817);
                    if ( v741 < 0 )
                      goto LABEL_948;
                    if ( v677 - v817 >= 4 )
                    {
                      v742 = *(unsigned int *)v822;
                      v741 = RtlULongLongAdd(v822, 4LL, (__int64 *)&v822);
                      if ( v741 < 0 )
                        goto LABEL_948;
                      v741 = RtlUIntAdd(v817, v743, &v817);
                      if ( v741 < 0 )
                        goto LABEL_948;
                      if ( v677 - v817 >= (unsigned int)v742 )
                      {
                        v741 = RtlUIntAdd(v817, (unsigned int)v742, &v817);
                        if ( v741 < 0 )
                          goto LABEL_948;
                        v746 = (const void *)v822;
                        if ( (unsigned __int64)v677 + v744 >= v822 + v742 && v744 + v677 - v742 - v822 < 8 )
                        {
                          v747 = v745;
                          v741 = (int)v745;
                          LODWORD(v811) = (_DWORD)v745;
                          if ( !v822 )
                            goto LABEL_937;
                          v741 = RtlULongLongAdd(v822, (unsigned int)v742, (__int64 *)&v820);
                          if ( v741 < 0 )
                            goto LABEL_945;
                          v749 = v820;
                          if ( (unsigned __int64)v746 < v820 )
                          {
                            do
                            {
                              v741 = RtlULongLongAdd(v748, 4LL, (__int64 *)&v820);
                              if ( v741 < 0 )
                                goto LABEL_948;
                              if ( v820 > v751 )
                                goto LABEL_940;
                              v752 = RtlUIntAdd(4LL, *v750, &v810);
                              v741 = v752;
                              if ( v752 >= 0 )
                                v754 = (unsigned int)v810;
                              v847 = v754;
                              if ( v752 < 0 )
                                goto LABEL_948;
                              v741 = RtlULongLongAdd(v753, v754, (__int64 *)&v828);
                              if ( v741 < 0 )
                                goto LABEL_948;
                              v748 = v828;
                              if ( v828 > v749 )
                                goto LABEL_940;
                              LODWORD(v811) = v811 + 1;
                            }
                            while ( v828 < v749 );
                          }
                          if ( v748 == v749 )
                          {
LABEL_937:
                            if ( (_DWORD)v742 )
                            {
                              v755 = GetProcessHeap();
                              v747 = HeapAlloc(v755, 8u, v742);
                              if ( !v747 )
                              {
                                v741 = -1073741801;
                                goto LABEL_945;
                              }
                              v741 = 0;
                            }
                            if ( v746 )
                              memcpy_0(v747, v746, v742);
                            v869[1] = v747;
                            LODWORD(v869[0]) = v811;
LABEL_945:
                            if ( v741 < 0 || v808 == LODWORD(v869[0]) )
                              goto LABEL_948;
                            goto LABEL_947;
                          }
LABEL_940:
                          v741 = -1073741811;
LABEL_948:
                          v507 = v741 | 0x10000000;
                          v10 = 0LL;
                          goto LABEL_949;
                        }
                      }
                    }
                  }
LABEL_947:
                  v741 = -1073741762;
                  goto LABEL_948;
                }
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
                v815 = (size_t)v495;
LABEL_871:
                v10 = 0LL;
                goto LABEL_872;
              }
              v651 = (const void *)v820;
              if ( v820 )
              {
                *(_DWORD *)v649 = (_DWORD)v810;
                v652 = GetProcessHeap();
                v653 = v828;
                v654 = HeapAlloc(v652, 8u, v828);
                v10 = 0LL;
                if ( !v654 )
                {
LABEL_839:
                  v636 = -1073741801;
                  goto LABEL_851;
                }
                *(_QWORD *)(v650 + 8) = v654;
                memcpy_0(v654, v651, v653);
                v10 = 0LL;
              }
              else
              {
                *(_DWORD *)v649 = 0;
                v649[1] = 0LL;
              }
              v655 = v832;
              if ( v832 )
              {
                *(_DWORD *)(v650 + 16) = v641;
                v656 = GetProcessHeap();
                v657 = HeapAlloc(v656, 8u, v641);
                v10 = 0LL;
                if ( !v657 )
                  goto LABEL_839;
                *(_QWORD *)(v650 + 24) = v657;
                memcpy_0(v657, v655, v641);
                v10 = 0LL;
              }
              else
              {
                *(_DWORD *)(v650 + 16) = 0;
                *(_QWORD *)(v650 + 24) = 0LL;
              }
              v658 = k;
              if ( k )
              {
                *(_DWORD *)(v650 + 32) = v644;
                v659 = GetProcessHeap();
                v660 = HeapAlloc(v659, 8u, v644);
                v10 = 0LL;
                if ( !v660 )
                  goto LABEL_839;
                *(_QWORD *)(v650 + 40) = v660;
                memcpy_0(v660, v658, v644);
                v10 = 0LL;
              }
              else
              {
                *(_DWORD *)(v650 + 32) = 0;
                *(_QWORD *)(v650 + 40) = 0LL;
              }
              v822 = v650;
              v650 = 0LL;
              v636 = 0;
LABEL_851:
              if ( v650 )
              {
                v661 = *(void **)(v650 + 8);
                if ( v661 )
                {
                  v662 = GetProcessHeap();
                  HeapFree(v662, 0, v661);
                  *(_QWORD *)(v650 + 8) = 0LL;
                }
                v663 = *(void **)(v650 + 24);
                if ( v663 )
                {
                  v664 = GetProcessHeap();
                  HeapFree(v664, 0, v663);
                  *(_QWORD *)(v650 + 24) = 0LL;
                }
                v665 = *(void **)(v650 + 40);
                if ( v665 )
                {
                  v666 = GetProcessHeap();
                  HeapFree(v666, 0, v665);
                  *(_QWORD *)(v650 + 40) = 0LL;
                }
                v667 = GetProcessHeap();
                HeapFree(v667, 0, (LPVOID)v650);
                v10 = 0LL;
              }
              goto LABEL_859;
            }
          }
        }
LABEL_995:
        v434 = v441;
        goto LABEL_996;
      }
    }
    goto LABEL_994;
  }
  v822 = 0LL;
  v5 = -2147024882;
LABEL_1006:
  v792 = v847;
LABEL_1007:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v822);
  if ( v5 >= 0 )
  {
    if ( v792 == 4 )
    {
      v863 = *v880;
      v793 = v890;
      goto LABEL_1020;
    }
    goto LABEL_1017;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v5 = -1073418201;
    }
    else if ( v5 == -805306306 )
    {
      v5 = -1073418200;
      goto LABEL_1010;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1010;
LABEL_1017:
    v793 = -1073418210;
    goto LABEL_1020;
  }
  v5 = -1073418222;
LABEL_1010:
  v793 = v5;
LABEL_1020:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v880);
  if ( v793 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x498,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v793);
  if ( !v863 )
    return 0LL;
  v864 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v864) < 0 || v864 <= 0 )
    return 0LL;
  v794 = (__int64 *)(v3 + 216);
  if ( !*(_QWORD *)(v3 + 216) )
  {
    ppvOut = 0LL;
    CWRLObjectWithGITSite::Site<IUnknown>(v3, (__int64 *)&punk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v795 = IUnknown_QueryService(punk, &stru_1804F75A0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v795 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A2,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v795);
LABEL_1033:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v795;
    }
    v867 = 0LL;
    v796 = ppvOut;
    v952 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v867);
    v797 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v796 + 48LL))(v796, v952, &v867);
    v795 = v797;
    v952 = 0LL;
    if ( v797 < 0 )
    {
      v798 = 1191LL;
LABEL_1032:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v798,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v797);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v867);
      goto LABEL_1033;
    }
    v797 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v867,
             v794);
    v795 = v797;
    if ( v797 < 0 )
    {
      v798 = 1193LL;
      goto LABEL_1032;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v867);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (unsigned int)dword_180595EA8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180595EA8, 0x400000000000LL) )
    {
      v878 = v2;
      v954 = (int *)&v878;
      v955 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(
        v800,
        (unsigned __int8 *)dword_1804C9873,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v953);
    }
  }
  v801 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v794 + 48LL))(*v794, v2);
  v802 = v801;
  if ( v801 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B0,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v801);
  return v802;
}
