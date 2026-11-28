/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180270F5C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     RtlULongLongAdd @ 0x180066CDC (RtlULongLongAdd.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800E7B00 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800E7B24 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800E7B48 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E7B64 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026F230 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(
        CImmersiveHotkeyNotification *this,
        Windows::Internal::Shell::Experience::PenWorkspaceVerb verb)
{
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v2; // r15d
  CImmersiveHotkeyNotification *v3; // r14
  unsigned __int8 *v4; // rax
  int v5; // edi
  unsigned __int8 *v6; // r15
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r11
  unsigned __int8 *v11; // r14
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r15d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // eax
  unsigned int v44; // ebx
  HANDLE v45; // rax
  LPVOID v46; // rax
  int v47; // edx
  _DWORD *v48; // r10
  _DWORD *v49; // rcx
  int v50; // eax
  unsigned int v51; // edx
  int v52; // ebx
  unsigned int *v53; // r10
  int v54; // eax
  unsigned __int64 v55; // r10
  unsigned int v56; // r11d
  _DWORD *v57; // r10
  void *v58; // rcx
  __int64 v59; // r12
  int v60; // eax
  unsigned int v61; // edx
  int v62; // ebx
  unsigned int *v63; // r10
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // r10
  unsigned int v67; // r11d
  __int64 v68; // rdx
  unsigned int *v69; // r10
  void *v70; // rcx
  int v71; // eax
  unsigned __int64 v72; // rdx
  int v73; // ebx
  unsigned int *v74; // r10
  int v75; // eax
  unsigned __int64 v76; // r10
  unsigned int v77; // r11d
  _DWORD *v78; // r10
  _QWORD *v79; // rax
  __int64 v80; // rbx
  int v81; // eax
  unsigned int v82; // edx
  int v83; // r11d
  int v84; // esi
  unsigned int *v85; // r10
  int v86; // eax
  unsigned __int64 v87; // r10
  unsigned int v88; // r11d
  _DWORD *v89; // r10
  void *v90; // rcx
  int v91; // eax
  unsigned int v92; // edx
  int v93; // ebx
  unsigned int *v94; // r10
  int v95; // eax
  unsigned __int64 v96; // r10
  unsigned int v97; // r11d
  _DWORD *v98; // r10
  void *v99; // rbx
  HANDLE v100; // rax
  void *v101; // rbx
  HANDLE v102; // rax
  HANDLE v103; // rax
  HANDLE v104; // rax
  unsigned __int8 *v105; // r14
  void *v106; // r13
  HANDLE v107; // rax
  unsigned __int8 *v108; // rax
  unsigned __int8 *v109; // r15
  size_t v110; // rsi
  HANDLE v111; // rax
  void *v112; // rax
  void *v113; // r12
  unsigned int v114; // r14d
  unsigned int v115; // r10d
  unsigned int v116; // r10d
  unsigned int v117; // r10d
  unsigned int v118; // ebx
  HANDLE v119; // rax
  void *v120; // rax
  unsigned __int64 v121; // rdx
  _DWORD *v122; // r10
  _DWORD *v123; // rcx
  int v124; // r10d
  __int64 v125; // r15
  _DWORD *v126; // rcx
  int v127; // eax
  unsigned int v128; // edx
  int v129; // ebx
  unsigned int *v130; // r10
  int v131; // eax
  unsigned __int64 v132; // r10
  unsigned int v133; // r11d
  _DWORD *v134; // r10
  _DWORD *v135; // rcx
  int v136; // eax
  unsigned int v137; // ecx
  unsigned int v138; // r11d
  int v139; // eax
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // eax
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // eax
  unsigned int v148; // r10d
  int v149; // eax
  unsigned int v150; // r10d
  unsigned int v151; // eax
  unsigned __int8 *v152; // r13
  unsigned int v153; // r14d
  LPVOID v154; // r12
  unsigned int v155; // r15d
  int v156; // edi
  unsigned int v157; // eax
  unsigned int v158; // ebx
  HANDLE v159; // rax
  char *v160; // rax
  char *v161; // rbx
  unsigned __int64 v162; // rdx
  void *v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // rsi
  int v166; // edi
  unsigned __int64 v167; // rdi
  _BYTE *v168; // rax
  char *v169; // r12
  unsigned __int8 v170; // dl
  unsigned __int64 i; // rcx
  int v172; // ebx
  unsigned __int8 *v173; // r11
  _BYTE *v174; // r14
  unsigned int v175; // r8d
  int v176; // r13d
  int v177; // r9d
  int v178; // ebx
  int v179; // r10d
  char v180; // r8
  int v181; // eax
  int v182; // eax
  unsigned int v183; // ebx
  int v184; // eax
  unsigned __int64 v185; // r15
  int v186; // esi
  unsigned __int8 *v187; // r12
  _BYTE *v188; // r14
  int v189; // r11d
  int v190; // r10d
  int v191; // eax
  int v192; // r11d
  int v193; // r10d
  int v194; // ebx
  unsigned int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  unsigned int v206; // ebx
  unsigned int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  unsigned int v216; // ebx
  int v217; // eax
  unsigned int v218; // edi
  HANDLE v219; // rax
  _DWORD *v220; // rax
  _DWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r14
  HANDLE v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // rsi
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rax
  void *v250; // rbx
  int v251; // eax
  void *v252; // rcx
  int v253; // eax
  void *v254; // rcx
  int v255; // eax
  HANDLE v256; // rax
  unsigned int v257; // ebx
  unsigned int v258; // esi
  int v259; // eax
  unsigned int v260; // ecx
  unsigned int v261; // eax
  int v262; // eax
  unsigned int v263; // r10d
  unsigned int *v264; // rcx
  unsigned int v265; // r14d
  int v266; // r11d
  unsigned int v267; // r11d
  unsigned __int8 *v268; // rax
  bool v269; // zf
  unsigned int v270; // ebx
  HANDLE v271; // rax
  unsigned int *v272; // rax
  unsigned int *v273; // rsi
  unsigned int *v274; // rcx
  unsigned int v275; // r14d
  unsigned int v276; // r10d
  int v277; // r11d
  unsigned int v278; // r11d
  unsigned __int8 *v279; // rax
  unsigned int v280; // eax
  signed int LastError; // eax
  unsigned int v282; // r10d
  FARPROC ProcAddress; // rax
  int v284; // eax
  int v285; // edi
  SIZE_T v286; // r15
  unsigned int v287; // edx
  int v288; // r10d
  unsigned int v289; // edx
  int v290; // r10d
  SIZE_T v291; // r14
  unsigned int v292; // edx
  int v293; // r10d
  const void *v294; // r12
  unsigned int v295; // edx
  int v296; // r10d
  SIZE_T v297; // rsi
  unsigned int v298; // edx
  int v299; // r10d
  int v300; // r10d
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rbx
  const void *v304; // rdi
  HANDLE v305; // rax
  void *v306; // rax
  HANDLE v307; // rax
  void *v308; // rax
  const void *v309; // rdi
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  HANDLE v318; // rax
  _DWORD *v319; // rsi
  _QWORD *v320; // rbx
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned __int8 *v328; // rbx
  unsigned __int8 *v329; // rdi
  __int64 v330; // rsi
  SIZE_T v331; // rsi
  unsigned __int8 *v332; // rax
  unsigned __int8 *v333; // r14
  unsigned __int8 v334; // dl
  unsigned __int8 *v335; // r11
  unsigned __int8 *v336; // rbx
  int v337; // r9d
  int v338; // r12d
  int v339; // r13d
  int v340; // r10d
  char v341; // r8
  int v342; // eax
  unsigned int v343; // edi
  unsigned int v344; // r8d
  int v345; // eax
  int v346; // eax
  int v347; // r8d
  SIZE_T v348; // r15
  _BYTE *v349; // rdx
  unsigned __int8 *v350; // r14
  int v351; // ebx
  int v352; // r11d
  int v353; // eax
  int v354; // ebx
  int v355; // edi
  int v356; // r11d
  unsigned int v357; // r9d
  int v358; // edi
  unsigned int v359; // r9d
  int v360; // edi
  int v361; // r9d
  unsigned int v362; // edi
  int v363; // r9d
  int v364; // edi
  int v365; // r9d
  unsigned int v366; // edi
  int v367; // r9d
  int v368; // edi
  unsigned int v369; // r10d
  int v370; // edi
  int v371; // r10d
  int v372; // edi
  int v373; // r10d
  unsigned int v374; // r8d
  int v375; // r10d
  int v376; // r8d
  int v377; // r10d
  unsigned int v378; // r8d
  int v379; // r10d
  int v380; // ecx
  SIZE_T j; // rax
  int v382; // edi
  HANDLE v383; // rax
  int v384; // esi
  unsigned int v385; // edx
  int v386; // edi
  unsigned __int64 v387; // rdx
  SIZE_T v388; // r15
  unsigned int v389; // edx
  __int64 v390; // r10
  void *v391; // r11
  void *v392; // rbx
  void *v393; // r12
  unsigned int v394; // r13d
  void *v395; // r10
  unsigned __int64 v396; // rsi
  unsigned int *v397; // r10
  int v398; // eax
  unsigned __int64 v399; // r10
  unsigned int v400; // r11d
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  _QWORD *v404; // rsi
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  _QWORD *v416; // rsi
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  int v426; // r10d
  int *v427; // rax
  LPVOID v428; // rcx
  unsigned int v429; // r11d
  int v430; // eax
  int v431; // r10d
  int v432; // r10d
  _QWORD *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r11d
  int v436; // eax
  int v437; // r10d
  int v438; // r10d
  _DWORD *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r11d
  int v442; // eax
  int v443; // r10d
  unsigned int v444; // ebx
  void *v445; // rsi
  LPVOID v446; // rcx
  unsigned int v447; // r11d
  int v448; // eax
  int v449; // r10d
  int v450; // r10d
  _DWORD *v451; // rax
  unsigned int *v452; // rcx
  unsigned int v453; // r14d
  unsigned int v454; // r11d
  int v455; // r10d
  int v456; // r10d
  _DWORD *v457; // rax
  int v458; // ecx
  unsigned int *v459; // r11
  int v460; // ebx
  unsigned __int64 v461; // r11
  int v462; // eax
  unsigned int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r11
  void *v466; // rcx
  unsigned int *v467; // r11
  int v468; // ebx
  unsigned __int64 v469; // r11
  int v470; // eax
  unsigned int v471; // r10d
  int v472; // ebx
  unsigned int *v473; // r11
  void *v474; // rcx
  unsigned int *v475; // r11
  int v476; // ebx
  unsigned __int64 v477; // r11
  int v478; // eax
  unsigned int v479; // r10d
  _DWORD *v480; // r11
  _QWORD *v481; // rax
  unsigned int v482; // ecx
  unsigned int v483; // r10d
  unsigned int v484; // r15d
  unsigned int v485; // r12d
  unsigned __int8 *v486; // r13
  _QWORD *v487; // r14
  int v488; // ebx
  LPVOID v489; // r10
  unsigned int v490; // eax
  unsigned int v491; // ebx
  HANDLE v492; // rax
  char *v493; // rax
  char *v494; // rsi
  unsigned __int64 v495; // rdx
  void *v496; // rcx
  HANDLE v497; // rax
  int v498; // ebx
  _QWORD *v499; // r14
  int v500; // ebx
  unsigned __int64 v501; // rsi
  _BYTE *v502; // rax
  char *v503; // r13
  unsigned __int8 v504; // dl
  unsigned __int8 *v505; // r15
  unsigned __int64 v506; // rcx
  int v507; // ebx
  _BYTE *v508; // r11
  unsigned int v509; // r8d
  int v510; // r9d
  int v511; // ebx
  unsigned int v512; // r12d
  int v513; // r10d
  char v514; // r8
  int v515; // eax
  unsigned int v516; // ebx
  int v517; // eax
  int v518; // eax
  unsigned __int64 v519; // r12
  int v520; // r14d
  _BYTE *v521; // rsi
  unsigned int v522; // r13d
  unsigned __int8 *v523; // r15
  int v524; // r11d
  int v525; // r10d
  int v526; // eax
  int v527; // r11d
  int v528; // r10d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  unsigned int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  unsigned int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  unsigned int v551; // ebx
  int v552; // ecx
  unsigned int v553; // eax
  int v554; // ebx
  int v555; // eax
  unsigned int v556; // ebx
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rsi
  HANDLE v560; // rax
  void *v561; // rax
  HANDLE v562; // rax
  _OWORD *v563; // rax
  HANDLE v564; // rax
  _QWORD *v565; // rax
  void *v566; // r15
  HANDLE v567; // rax
  void *v568; // r15
  HANDLE v569; // rax
  void *v570; // r15
  HANDLE v571; // rax
  HANDLE v572; // rax
  void *v573; // rsi
  HANDLE v574; // rax
  void *v575; // rsi
  HANDLE v576; // rax
  void *v577; // rsi
  HANDLE v578; // rax
  void *v579; // rsi
  HANDLE v580; // rax
  HANDLE v581; // rax
  const void **v582; // rsi
  int v583; // ebx
  unsigned int v584; // eax
  unsigned int v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // r14
  int v589; // eax
  void *v590; // rcx
  int v591; // eax
  void *v592; // rcx
  int v593; // eax
  HANDLE v594; // rax
  unsigned int v595; // esi
  unsigned int v596; // r14d
  int v597; // eax
  unsigned int v598; // ecx
  unsigned int v599; // eax
  int v600; // eax
  unsigned int v601; // r10d
  unsigned int *v602; // rcx
  unsigned int v603; // r15d
  int v604; // r11d
  unsigned int v605; // r11d
  unsigned __int8 *v606; // rax
  unsigned int v607; // ebx
  HANDLE v608; // rax
  unsigned __int8 *v609; // rax
  unsigned int *v610; // rcx
  unsigned int v611; // r15d
  unsigned int v612; // r10d
  int v613; // r11d
  unsigned int v614; // r11d
  unsigned __int8 *v615; // rax
  unsigned int v616; // eax
  signed int v617; // eax
  unsigned int v618; // r10d
  FARPROC v619; // rax
  int v620; // eax
  int v621; // ebx
  SIZE_T v622; // r12
  unsigned int v623; // edx
  int v624; // r10d
  unsigned int v625; // edx
  int v626; // r10d
  SIZE_T v627; // r15
  unsigned int v628; // edx
  int v629; // r10d
  void *v630; // r13
  unsigned int v631; // edx
  int v632; // r10d
  SIZE_T v633; // r14
  unsigned int v634; // edx
  int v635; // r10d
  int v636; // r10d
  HANDLE v637; // rax
  _QWORD *v638; // rax
  unsigned __int64 v639; // rsi
  const void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rax
  HANDLE v643; // rax
  void *v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rax
  void *v648; // r14
  HANDLE v649; // rax
  void *v650; // r14
  HANDLE v651; // rax
  void *v652; // r14
  HANDLE v653; // rax
  HANDLE v654; // rax
  _QWORD *v655; // rsi
  void *v656; // r15
  HANDLE v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  HANDLE v662; // rax
  unsigned __int8 *v663; // rbx
  unsigned int v664; // eax
  unsigned __int64 v665; // r14
  unsigned __int8 *v666; // rax
  unsigned __int8 *v667; // r15
  unsigned __int8 v668; // dl
  unsigned __int8 *v669; // r11
  unsigned __int8 *v670; // r10
  int v671; // r9d
  int v672; // r13d
  int v673; // r12d
  int v674; // r8d
  char v675; // si
  int v676; // eax
  unsigned int v677; // esi
  unsigned int v678; // r8d
  int v679; // eax
  int v680; // eax
  int v681; // r8d
  unsigned __int64 v682; // r13
  int v683; // r14d
  _BYTE *v684; // rdx
  unsigned __int8 *v685; // r15
  int v686; // ebx
  int v687; // r11d
  int v688; // eax
  int v689; // ebx
  int v690; // esi
  int v691; // r11d
  unsigned int v692; // r9d
  int v693; // esi
  unsigned int v694; // r9d
  int v695; // esi
  int v696; // r9d
  unsigned int v697; // esi
  int v698; // r9d
  int v699; // esi
  int v700; // r9d
  unsigned int v701; // esi
  int v702; // r9d
  int v703; // esi
  unsigned int v704; // r10d
  int v705; // esi
  int v706; // r10d
  int v707; // esi
  int v708; // r10d
  unsigned int v709; // esi
  int v710; // r10d
  int v711; // esi
  int v712; // r10d
  unsigned int v713; // esi
  int v714; // r10d
  int v715; // ecx
  unsigned __int64 k; // rax
  unsigned __int8 *v717; // rsi
  int v718; // ebx
  HANDLE v719; // rax
  unsigned int v720; // edx
  int v721; // ebx
  unsigned __int64 v722; // rdx
  SIZE_T v723; // r12
  unsigned int v724; // edx
  __int64 v725; // r10
  void *v726; // r11
  void *v727; // rsi
  void *v728; // r13
  int v729; // r14d
  unsigned __int64 v730; // r10
  SIZE_T v731; // r14
  unsigned int *v732; // r10
  int v733; // eax
  unsigned __int64 v734; // r10
  unsigned int v735; // r11d
  HANDLE v736; // rax
  void *v737; // rsi
  HANDLE v738; // rax
  _QWORD *v739; // rsi
  void *v740; // r15
  HANDLE v741; // rax
  void *v742; // r15
  HANDLE v743; // rax
  void *v744; // r15
  HANDLE v745; // rax
  HANDLE v746; // rax
  void *v747; // rsi
  HANDLE v748; // rax
  unsigned __int8 *v749; // rsi
  HANDLE v750; // rax
  void *v751; // rsi
  HANDLE v752; // rax
  void *v753; // rsi
  HANDLE v754; // rax
  void *v755; // rsi
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rsi
  HANDLE v759; // rax
  unsigned int *v760; // rbx
  unsigned int v761; // r10d
  int v762; // r11d
  int *v763; // rax
  int v764; // r10d
  int v765; // r10d
  _QWORD *v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  HANDLE v771; // rax
  HANDLE v772; // rax
  int v773; // ebx
  HRESULT v774; // ebx
  IUnknown **GITSitePtr; // rax
  int Service; // edi
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rdi
  HRESULT v778; // eax
  unsigned int v779; // edx
  const _TlgProvider_t *v781; // rcx
  HRESULT v782; // eax
  unsigned int v783; // ebx
  unsigned int uAugend; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int puResult[2]; // [rsp+38h] [rbp-C8h] BYREF
  void *v786; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v787; // [rsp+48h] [rbp-B8h]
  void *v788; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v789; // [rsp+58h] [rbp-A8h]
  unsigned int uAddend[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+68h] [rbp-98h]
  int v792; // [rsp+70h] [rbp-90h]
  int v793; // [rsp+74h] [rbp-8Ch]
  int v794; // [rsp+78h] [rbp-88h]
  int v795; // [rsp+7Ch] [rbp-84h]
  int v796; // [rsp+80h] [rbp-80h]
  int v797; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v798; // [rsp+88h] [rbp-78h]
  int v799; // [rsp+8Ch] [rbp-74h]
  unsigned int v800; // [rsp+90h] [rbp-70h]
  int v801; // [rsp+94h] [rbp-6Ch]
  size_t v802; // [rsp+98h] [rbp-68h] BYREF
  void *v803; // [rsp+A0h] [rbp-60h]
  LPVOID m; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T dwBytes; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 pullResult; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 psz; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v808; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v809; // [rsp+D0h] [rbp-30h]
  unsigned int v810; // [rsp+D4h] [rbp-2Ch]
  int v811; // [rsp+D8h] [rbp-28h]
  unsigned int v812; // [rsp+DCh] [rbp-24h]
  unsigned int v813; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v814; // [rsp+E4h] [rbp-1Ch]
  unsigned int v815; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v816; // [rsp+ECh] [rbp-14h]
  unsigned int v817; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v818; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v819; // [rsp+100h] [rbp+0h]
  LPVOID lpMem; // [rsp+108h] [rbp+8h]
  int v821; // [rsp+110h] [rbp+10h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v822; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v823; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v824; // [rsp+124h] [rbp+24h]
  int v825; // [rsp+128h] [rbp+28h]
  unsigned int v826; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v827; // [rsp+130h] [rbp+30h]
  unsigned int v828; // [rsp+138h] [rbp+38h]
  int v829; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v830; // [rsp+140h] [rbp+40h]
  LPVOID v831; // [rsp+148h] [rbp+48h]
  unsigned int v832; // [rsp+150h] [rbp+50h]
  unsigned int v833; // [rsp+154h] [rbp+54h]
  unsigned int v834; // [rsp+158h] [rbp+58h]
  unsigned int v835; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v836; // [rsp+160h] [rbp+60h]
  unsigned int v837; // [rsp+164h] [rbp+64h]
  unsigned __int8 *v838; // [rsp+168h] [rbp+68h]
  unsigned __int8 *v839; // [rsp+170h] [rbp+70h]
  unsigned int v840; // [rsp+178h] [rbp+78h]
  unsigned int v841; // [rsp+17Ch] [rbp+7Ch]
  int v842; // [rsp+180h] [rbp+80h]
  unsigned int v843; // [rsp+184h] [rbp+84h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+188h] [rbp+88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v846; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v847; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v848; // [rsp+1A0h] [rbp+A0h]
  unsigned int v849; // [rsp+1A4h] [rbp+A4h]
  int v850; // [rsp+1A8h] [rbp+A8h]
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v851; // [rsp+1ACh] [rbp+ACh]
  unsigned int dwWindowsInkWorkspaceEnabled; // [rsp+1B0h] [rbp+B0h]
  int allowWindowsInkWorkspace; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned __int64 v854; // [rsp+1B8h] [rbp+B8h]
  LPVOID v855; // [rsp+1C0h] [rbp+C0h]
  LPVOID v856; // [rsp+1C8h] [rbp+C8h]
  LPVOID v857; // [rsp+1D0h] [rbp+D0h]
  unsigned int v858; // [rsp+1D8h] [rbp+D8h]
  unsigned int v859; // [rsp+1DCh] [rbp+DCh]
  HRESULT v860; // [rsp+1E0h] [rbp+E0h]
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v861; // [rsp+1E4h] [rbp+E4h] BYREF
  SP<unsigned char,SP_HLOCAL<unsigned char> > v862; // [rsp+1E8h] [rbp+E8h] BYREF
  int v863; // [rsp+1F0h] [rbp+F0h]
  int v864; // [rsp+1F8h] [rbp+F8h]
  unsigned int v865; // [rsp+200h] [rbp+100h]
  unsigned int v866; // [rsp+204h] [rbp+104h]
  unsigned int v867; // [rsp+208h] [rbp+108h]
  int v868; // [rsp+20Ch] [rbp+10Ch]
  int v869; // [rsp+210h] [rbp+110h]
  int v870; // [rsp+214h] [rbp+114h]
  unsigned int v871; // [rsp+218h] [rbp+118h]
  int v872; // [rsp+21Ch] [rbp+11Ch]
  int v873; // [rsp+220h] [rbp+120h]
  LPVOID v874; // [rsp+228h] [rbp+128h]
  int v875; // [rsp+230h] [rbp+130h]
  int v876; // [rsp+234h] [rbp+134h]
  LPVOID v877; // [rsp+238h] [rbp+138h]
  int v878; // [rsp+240h] [rbp+140h]
  unsigned int v879; // [rsp+248h] [rbp+148h]
  unsigned int v880; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v881; // [rsp+250h] [rbp+150h]
  unsigned int v882; // [rsp+254h] [rbp+154h]
  unsigned int v883; // [rsp+258h] [rbp+158h]
  SIZE_T v884; // [rsp+260h] [rbp+160h]
  CWRLObjectWithGITSite *v885; // [rsp+268h] [rbp+168h]
  unsigned __int64 v886; // [rsp+270h] [rbp+170h]
  size_t v887; // [rsp+278h] [rbp+178h]
  size_t v888; // [rsp+280h] [rbp+180h]
  unsigned __int64 v889; // [rsp+288h] [rbp+188h]
  unsigned __int64 v890; // [rsp+290h] [rbp+190h]
  void *m_p; // [rsp+298h] [rbp+198h]
  size_t Size; // [rsp+2A0h] [rbp+1A0h]
  size_t v893; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v894; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v895; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v896; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v897; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v898; // [rsp+2D0h] [rbp+1D0h]
  __int64 v899; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int8 *v900; // [rsp+2E0h] [rbp+1E0h]
  __int64 v901; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int8 *v902; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int8 *v903; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  int *v905; // [rsp+308h] [rbp+208h]
  _QWORD *v906; // [rsp+310h] [rbp+210h]
  _DWORD *v907; // [rsp+318h] [rbp+218h]
  void *v908; // [rsp+320h] [rbp+220h]
  _DWORD *v909; // [rsp+328h] [rbp+228h]
  _DWORD *v910; // [rsp+330h] [rbp+230h]
  __int64 v911; // [rsp+338h] [rbp+238h]
  void *v912; // [rsp+340h] [rbp+240h]
  void *v913; // [rsp+348h] [rbp+248h]
  unsigned __int64 v914; // [rsp+350h] [rbp+250h]
  unsigned __int64 v915; // [rsp+358h] [rbp+258h]
  unsigned __int8 *v916; // [rsp+360h] [rbp+260h]
  __int64 *v917; // [rsp+368h] [rbp+268h]
  __int64 v918; // [rsp+370h] [rbp+270h]
  unsigned __int8 *v919; // [rsp+378h] [rbp+278h]
  __int64 v920; // [rsp+380h] [rbp+280h]
  unsigned __int8 *v921; // [rsp+388h] [rbp+288h]
  unsigned __int8 *v922; // [rsp+390h] [rbp+290h]
  int v923; // [rsp+398h] [rbp+298h]
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v925; // [rsp+3A8h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *Src; // [rsp+3B8h] [rbp+2B8h]
  void *v928; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v929[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v930; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v931; // [rsp+3DCh] [rbp+2DCh]
  int v932; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v933[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v934; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v935; // [rsp+3FCh] [rbp+2FCh]
  int v936; // [rsp+400h] [rbp+300h]
  _QWORD *v937; // [rsp+408h] [rbp+308h]
  __int64 v938; // [rsp+410h] [rbp+310h]
  int *v939; // [rsp+418h] [rbp+318h]
  Microsoft::WRL::Wrappers::HStringReference v940; // [rsp+420h] [rbp+320h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+440h] [rbp+340h] BYREF
  void *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v851 = verb;
  v862.m_p = 0LL;
  v2 = verb;
  v860 = 0;
  v3 = this;
  v850 = 0;
  v822.m_p = 0LL;
  v829 = 0;
  v885 = this;
  dwWindowsInkWorkspaceEnabled = 1;
  v849 = 0;
  v4 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v822, v4);
  m_p = v822.m_p;
  if ( !v822.m_p )
  {
    v5 = -2147024882;
LABEL_1025:
    v773 = v825;
    goto LABEL_1026;
  }
  v842 = 0;
  v6 = 0LL;
  v821 = 0;
  v7 = 0LL;
  *(_QWORD *)uAddend = 0LL;
  ullAugend = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v819 = 0LL;
  lpMem = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v811 = -1;
  v10 = 0LL;
  v11 = (unsigned __int8 *)v9;
  if ( !v9 )
  {
    v5 = -1073741801;
    goto LABEL_143;
  }
  memcpy_0(v9, Src, Size);
  v12 = (unsigned int)Size;
  v6 = v11;
  v787 = v11;
  v928 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v893 = 8LL;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v10 = 0LL;
  v15 = v14;
  if ( !v14 )
  {
    v5 = -1073741801;
    goto LABEL_143;
  }
  memcpy_0(v14, v928, v893);
  v16 = v893;
  v7 = v15;
  v788 = v15;
  v886 = __rdtsc();
  uAugend = 0;
  v17 = RtlUIntAdd(4u, 4u, puResult);
  v18 = v812;
  v5 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v812 = v18;
  if ( v17 < 0 )
    goto LABEL_25;
  v19 = RtlUIntAdd(0, v18, &uAugend);
  v5 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_25;
  v21 = RtlUIntAdd(v20, v12, puResult);
  v5 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v812 = v22;
  if ( v21 < 0 )
    goto LABEL_25;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v5 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_25;
  v25 = RtlUIntAdd(v24, v16, puResult);
  v5 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v812 = v26;
  if ( v25 < 0 )
    goto LABEL_25;
  v27 = RtlUIntAdd(uAugend, v26, &uAugend);
  v5 = v27 | 0x10000000;
  if ( v27 < 0 )
    goto LABEL_25;
  v29 = RtlUIntAdd(v28, 8u, puResult);
  v5 = v29;
  if ( v29 >= 0 )
    v30 = puResult[0];
  v812 = v30;
  if ( v29 < 0 || (v31 = RtlUIntAdd(uAugend, v30, &uAugend), v5 = v31 | 0x10000000, v31 < 0) )
  {
LABEL_25:
    v6 = v11;
    v10 = 0LL;
    goto LABEL_143;
  }
  if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v32, &psz) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_25;
  }
  v33 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v5 = v33;
  if ( v33 >= 0 )
    v34 = puResult[0];
  v812 = v34;
  if ( v33 < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(uAugend, v34, &uAugend);
  v5 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_25;
  v37 = RtlUIntAdd(v36, v36, puResult);
  v5 = v37;
  if ( v37 >= 0 )
    v38 = puResult[0];
  v812 = v38;
  if ( v37 < 0 )
    goto LABEL_25;
  v39 = RtlUIntAdd(uAugend, v38, &uAugend);
  v5 = v39 | 0x10000000;
  if ( v39 < 0 )
    goto LABEL_25;
  v41 = RtlUIntAdd(v40, v40, puResult);
  v5 = v41;
  if ( v41 >= 0 )
    v42 = puResult[0];
  v812 = v42;
  if ( v41 < 0 )
    goto LABEL_25;
  v43 = RtlUIntAdd(uAugend, v42, &uAugend);
  v5 = v43 | 0x10000000;
  if ( v43 < 0 )
    goto LABEL_25;
  uAddend[1] = uAugend;
  v44 = uAugend;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v10 = 0LL;
  if ( !v46 )
  {
    v5 = -1073741801;
LABEL_40:
    v6 = v11;
    goto LABEL_143;
  }
  ullAugend = (unsigned __int64)v46;
  uAddend[0] = 0;
  v863 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v46, 4uLL, &pullResult);
  if ( v5 >= 0 )
  {
    if ( v48 + 2 > (_DWORD *)((char *)v48 + uAddend[1]) )
    {
LABEL_43:
      v5 = -1073741789;
      goto LABEL_40;
    }
    v49 = (_DWORD *)pullResult;
    *v48 = v47;
    *v49 = v863;
    ++uAddend[0];
  }
  if ( v5 < 0 )
    goto LABEL_40;
  if ( (_DWORD)v12 )
  {
    if ( (unsigned __int8 *)ullAugend == v10 )
    {
      v50 = RtlUIntAdd(4u, v12, puResult);
      v51 = v837;
      v5 = v50;
      if ( v50 >= 0 )
        v51 = puResult[0];
      v837 = v51;
      if ( v50 >= 0 )
      {
        v5 = RtlUIntAdd(uAddend[1], v51, &uAddend[1]);
        if ( v5 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_64;
        }
      }
    }
    else
    {
      v52 = (int)v10;
      v53 = (unsigned int *)ullAugend;
      v786 = (void *)ullAugend;
      if ( uAddend[0] <= (unsigned int)v10 )
      {
LABEL_59:
        v5 = RtlULongLongAdd((unsigned __int64)v53, 4uLL, &pullResult);
        if ( v5 < 0 )
          goto LABEL_63;
        if ( (unsigned __int64)v57 + v12 + 4 > ullAugend + uAddend[1] )
          goto LABEL_43;
        v58 = (void *)pullResult;
        *v57 = v12;
        memcpy_0(v58, v11, v12);
        ++uAddend[0];
      }
      else
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, puResult);
          v5 = v54;
          if ( v54 >= 0 )
            v56 = puResult[0];
          v837 = v56;
          if ( v54 < 0 )
            break;
          v5 = RtlULongLongAdd(v55, v56, (unsigned __int64 *)&v786);
          if ( v5 < 0 )
            break;
          v53 = (unsigned int *)v786;
          if ( ++v52 >= uAddend[0] )
            goto LABEL_59;
        }
      }
      v10 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
  }
LABEL_63:
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_64:
  if ( !v16 )
  {
    v5 = -1073741811;
    goto LABEL_82;
  }
  if ( (unsigned __int8 *)ullAugend != v10 )
  {
    v62 = (int)v10;
    v63 = (unsigned int *)ullAugend;
    v786 = (void *)ullAugend;
    if ( uAddend[0] > (unsigned int)v10 )
    {
      while ( 1 )
      {
        v64 = RtlUIntAdd(4u, *v63, puResult);
        v5 = v64;
        if ( v64 >= 0 )
          v67 = puResult[0];
        v836 = v67;
        if ( v64 < 0 )
          break;
        v5 = RtlULongLongAdd(v66, v67, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_81;
        v63 = (unsigned int *)v786;
        if ( ++v62 >= uAddend[0] )
          goto LABEL_78;
      }
      v10 = 0LL;
      v59 = v65;
      goto LABEL_86;
    }
LABEL_78:
    v5 = RtlULongLongAdd((unsigned __int64)v63, 4uLL, &pullResult);
    if ( v5 < 0 )
    {
      v59 = v68;
      goto LABEL_86;
    }
    if ( (unsigned __int64)v69 + v16 + 4 > ullAugend + uAddend[1] )
      goto LABEL_43;
    v70 = (void *)pullResult;
    *v69 = v16;
    memcpy_0(v70, v15, v16);
    ++uAddend[0];
LABEL_81:
    v10 = 0LL;
LABEL_82:
    v59 = 4LL;
    goto LABEL_86;
  }
  v59 = 4LL;
  v60 = RtlUIntAdd(4u, v16, puResult);
  v61 = v836;
  v5 = v60;
  if ( v60 >= 0 )
    v61 = puResult[0];
  v836 = v61;
  if ( v60 >= 0 )
  {
    v5 = RtlUIntAdd(uAddend[1], v61, &uAddend[1]);
    if ( v5 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_87;
    }
  }
LABEL_86:
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_87:
  v895 = v886;
  if ( (unsigned __int8 *)ullAugend == v10 )
  {
    v71 = RtlUIntAdd(v59, 8u, puResult);
    v72 = v835;
    v5 = v71;
    if ( v71 >= 0 )
      v72 = puResult[0];
    v835 = v72;
    if ( v71 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v72, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_104;
      }
    }
  }
  else
  {
    v73 = (int)v10;
    v74 = (unsigned int *)ullAugend;
    v786 = (void *)ullAugend;
    if ( uAddend[0] <= (unsigned int)v10 )
    {
LABEL_99:
      v5 = RtlULongLongAdd((unsigned __int64)v74, v59, &pullResult);
      if ( v5 >= 0 )
      {
        if ( (unsigned __int64)(v78 + 3) > ullAugend + uAddend[1] )
          goto LABEL_43;
        v79 = (_QWORD *)pullResult;
        *v78 = 8;
        *v79 = v895;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v75 = RtlUIntAdd(v59, *v74, puResult);
        v5 = v75;
        if ( v75 >= 0 )
          v77 = puResult[0];
        v835 = v77;
        if ( v75 < 0 )
          break;
        v5 = RtlULongLongAdd(v76, v77, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          break;
        v74 = (unsigned int *)v786;
        if ( ++v73 >= uAddend[0] )
          goto LABEL_99;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_104:
  if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v72, (unsigned __int64 *)&v786) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_40;
  }
  v5 = RtlULongLongAdd((unsigned __int64)v786, 1uLL, (unsigned __int64 *)&v786);
  if ( v5 >= 0 )
  {
    v80 = (unsigned int)(2 * (_DWORD)v786);
    if ( (_DWORD)v80 )
    {
      if ( (unsigned __int8 *)ullAugend == v10 )
      {
        v81 = RtlUIntAdd(v59, v80, puResult);
        v82 = v834;
        v5 = v81;
        if ( v81 >= 0 )
          v82 = puResult[0];
        v834 = v82;
        if ( v81 >= 0 )
        {
          v5 = RtlUIntAdd(uAddend[1], v82, &uAddend[1]);
          if ( v5 >= 0 )
          {
            ++uAddend[0];
            v5 = v83;
          }
        }
      }
      else
      {
        v84 = (int)v10;
        v85 = (unsigned int *)ullAugend;
        v786 = (void *)ullAugend;
        if ( uAddend[0] <= (unsigned int)v10 )
        {
LABEL_120:
          v5 = RtlULongLongAdd((unsigned __int64)v85, v59, &pullResult);
          if ( v5 >= 0 )
          {
            if ( (unsigned __int64)v89 + v80 + 4 <= ullAugend + uAddend[1] )
            {
              v90 = (void *)pullResult;
              *v89 = v80;
              memcpy_0(v90, L"WindowsInkWorkspace-Enabled", (unsigned int)v80);
              ++uAddend[0];
            }
            else
            {
              v5 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v86 = RtlUIntAdd(v59, *v85, puResult);
            v5 = v86;
            if ( v86 >= 0 )
              v88 = puResult[0];
            v834 = v88;
            if ( v86 < 0 )
              break;
            v5 = RtlULongLongAdd(v87, v88, (unsigned __int64 *)&v786);
            if ( v5 < 0 )
              break;
            v85 = (unsigned int *)v786;
            if ( ++v84 >= uAddend[0] )
              goto LABEL_120;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
    }
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_142;
  v864 = v829;
  if ( (unsigned __int8 *)ullAugend == v10 )
  {
    v91 = RtlUIntAdd(v59, v59, puResult);
    v92 = v833;
    v5 = v91;
    if ( v91 >= 0 )
      v92 = puResult[0];
    v833 = v92;
    if ( v91 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v92, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_174;
      }
    }
  }
  else
  {
    v93 = (int)v10;
    v94 = (unsigned int *)ullAugend;
    v786 = (void *)ullAugend;
    if ( uAddend[0] <= (unsigned int)v10 )
    {
LABEL_139:
      v5 = RtlULongLongAdd((unsigned __int64)v94, v59, &pullResult);
      if ( v5 >= 0 )
      {
        if ( (unsigned __int64)(v98 + 2) > ullAugend + uAddend[1] )
          goto LABEL_141;
        v126 = (_DWORD *)pullResult;
        *v98 = v59;
        *v126 = v864;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(v59, *v94, puResult);
        v5 = v95;
        if ( v95 >= 0 )
          v97 = puResult[0];
        v833 = v97;
        if ( v95 < 0 )
          break;
        v5 = RtlULongLongAdd(v96, v97, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          break;
        v94 = (unsigned int *)v786;
        if ( ++v93 >= uAddend[0] )
          goto LABEL_139;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_142;
LABEL_174:
  v827 = v59;
  if ( (unsigned __int8 *)ullAugend == v10 )
  {
    v127 = RtlUIntAdd(v59, v59, puResult);
    v128 = v832;
    v5 = v127;
    if ( v127 >= 0 )
      v128 = puResult[0];
    v832 = v128;
    if ( v127 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v128, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_191;
      }
    }
    goto LABEL_190;
  }
  v129 = (int)v10;
  v130 = (unsigned int *)ullAugend;
  v786 = (void *)ullAugend;
  if ( uAddend[0] > (unsigned int)v10 )
  {
    while ( 1 )
    {
      v131 = RtlUIntAdd(v59, *v130, puResult);
      v5 = v131;
      if ( v131 >= 0 )
        v133 = puResult[0];
      v832 = v133;
      if ( v131 < 0 )
        break;
      v5 = RtlULongLongAdd(v132, v133, (unsigned __int64 *)&v786);
      if ( v5 < 0 )
        break;
      v130 = (unsigned int *)v786;
      if ( ++v129 >= uAddend[0] )
        goto LABEL_186;
    }
    v10 = 0LL;
    goto LABEL_190;
  }
LABEL_186:
  v5 = RtlULongLongAdd((unsigned __int64)v130, v59, &pullResult);
  if ( v5 >= 0 )
  {
    if ( (unsigned __int64)(v134 + 2) <= ullAugend + uAddend[1] )
    {
      v135 = (_DWORD *)pullResult;
      *v134 = v59;
      *v135 = v827;
      ++uAddend[0];
      goto LABEL_190;
    }
LABEL_141:
    v5 = -1073741789;
    goto LABEL_142;
  }
LABEL_190:
  if ( v5 < 0 )
    goto LABEL_142;
LABEL_191:
  v136 = RtlUIntAdd(v59, v59, puResult);
  v138 = v814;
  v5 = v136;
  if ( v136 >= 0 )
    v138 = puResult[0];
  v814 = v138;
  if ( v136 < 0 )
    goto LABEL_216;
  uAugend = v138;
  v139 = RtlUIntAdd(v137, 8u, puResult);
  v141 = v140;
  v5 = v139;
  if ( v139 >= 0 )
    v141 = puResult[0];
  v814 = v141;
  if ( v139 < 0 )
  {
LABEL_216:
    v10 = 0LL;
LABEL_217:
    v151 = v827;
    goto LABEL_218;
  }
  v142 = RtlUIntAdd(v140, v141, &uAugend);
  v10 = 0LL;
  v5 = v142;
  if ( v142 < 0 )
    goto LABEL_217;
  v143 = RtlUIntAdd(v59, v59, puResult);
  v5 = v143;
  if ( v143 >= 0 )
    v144 = puResult[0];
  v814 = v144;
  if ( v143 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v144, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v145 = RtlUIntAdd(v59, v59, puResult);
  v5 = v145;
  if ( v145 >= 0 )
    v146 = puResult[0];
  v814 = v146;
  if ( v145 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v146, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v147 = RtlUIntAdd(v59, v59, puResult);
  v5 = v147;
  if ( v147 >= 0 )
    v148 = puResult[0];
  v814 = v148;
  if ( v147 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v148, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v149 = RtlUIntAdd(v59, v59, puResult);
  v5 = v149;
  if ( v149 >= 0 )
    v150 = puResult[0];
  v814 = v150;
  if ( v149 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v150, &uAugend);
  v151 = v827;
  if ( v5 >= 0 )
    v151 = uAugend;
LABEL_218:
  v817 = v151;
  if ( v5 < 0 )
    goto LABEL_142;
  v152 = v10;
  psz = (unsigned __int64)v10;
  v153 = (unsigned int)v10;
  v857 = v10;
  v154 = v10;
  m = v10;
  v155 = (unsigned int)v10;
  uAugend = (unsigned int)v10;
  v831 = v10;
  v809 = (unsigned int)v10;
  v789 = v10;
  v808 = v10;
  v818 = (unsigned int)v10;
  v894 = __rdtsc();
  v813 = 8;
  v156 = RtlUIntAdd(8u, uAddend[1], &v813);
  if ( v156 >= 0 )
  {
    v157 = (v813 + 7) & 0xFFFFFFF8;
    if ( v157 >= v813 )
    {
      v813 = (v813 + 7) & 0xFFFFFFF8;
      v158 = v157;
      v159 = GetProcessHeap();
      v160 = (char *)HeapAlloc(v159, 8u, v158);
      v10 = 0LL;
      v161 = v160;
      if ( v160 )
      {
        *(_DWORD *)v160 = uAddend[0];
        v786 = v160;
        v156 = RtlULongLongAdd((unsigned __int64)v160, 4uLL, (unsigned __int64 *)&v786);
        if ( v156 >= 0 )
        {
          v163 = v786;
          *(_DWORD *)v786 = uAddend[1];
          v156 = RtlULongLongAdd((unsigned __int64)v163, v162, (unsigned __int64 *)&v786);
          if ( v156 >= 0 )
          {
            *(_QWORD *)&v161[v813 - 8] = v894;
            memcpy_0(v786, (const void *)ullAugend, uAddend[1]);
            v153 = v813;
            v10 = 0LL;
            v152 = (unsigned __int8 *)v161;
            psz = (unsigned __int64)v161;
            v161 = 0LL;
          }
        }
        if ( v161 )
        {
          v164 = GetProcessHeap();
          HeapFree(v164, 0, v161);
          v10 = 0LL;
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
  if ( v5 < 0 )
    goto LABEL_508;
  v898 = (__int64 *)v10;
  v165 = v10;
  v899 = (__int64)v10;
  v900 = v10;
  v901 = (__int64)v10;
  v874 = v10;
  v897 = (SIZE_T)v10;
  v786 = v10;
  if ( v152 )
  {
    v167 = v153;
    if ( v153
      && (dwBytes = v153 + 8LL,
          v168 = DirectUI::HAlloc(dwBytes),
          v10 = 0LL,
          *(_QWORD *)puResult = v168,
          (v169 = v168) != 0LL) )
    {
      v170 = 0;
      for ( i = 0LL; i < v153; ++i )
        v170 ^= v152[i];
      v172 = -1;
      v799 = 0;
      v794 = -1;
      v173 = v152;
      v801 = 0;
      v174 = v168;
      v175 = 0;
      v176 = 0;
      v177 = v167 & 7;
      if ( (v167 & 7) != 0 )
      {
        v178 = 0;
        v179 = 0;
        v801 = 0;
        v180 = 56;
        do
        {
          v181 = *v173;
          if ( v179 >= 4 )
            v176 |= v181 << v180;
          else
            v178 |= v181 << (v180 - 32);
          ++v179;
          v180 -= 8;
          ++v173;
        }
        while ( v179 < v177 );
        v801 = v178;
        v182 = 0;
        v175 = v178 ^ 0xB17A307A;
        v183 = v176 ^ 0x42F6B18D;
        v799 = v175;
        v794 = v176 ^ 0x42F6B18D;
        if ( (v167 & 7) != 0 )
        {
          do
          {
            if ( v182 >= 4 )
            {
              v183 = __ROL4__(v183, 8);
              *v174 = v183;
            }
            else
            {
              v175 = __ROL4__(v175, 8);
              *v174 = v175;
            }
            ++v182;
            ++v174;
          }
          while ( v182 < v177 );
          v175 = v799;
          v183 = v794;
        }
        v184 = v177 - 4;
        if ( v177 - 4 <= 0 )
        {
          v172 = 0;
          v794 = 0;
          if ( v184 < 0 )
          {
            v175 = v175 >> (-8 * v184) << (-8 * v184);
            v799 = v175;
          }
        }
        else
        {
          v172 = v183 >> (8 * (4 - v184)) << (8 * (4 - v184));
          v794 = v172;
        }
      }
      v185 = v167 >> 3;
      if ( v167 >> 3 )
      {
        v186 = v801;
        v187 = v173 + 2;
        v188 = v174 + 7;
        do
        {
          v189 = *(v187 - 1) | (*(v187 - 2) << 8);
          v190 = v187[2] << 8;
          v191 = *v187;
          v187 += 8;
          v192 = *(v187 - 7) | ((v191 | (v189 << 8)) << 8);
          v193 = *(v187 - 3) | ((*(v187 - 4) | ((*(v187 - 5) | v190) << 8)) << 8);
          v194 = v193 ^ v172;
          v195 = v175 ^ v192 ^ (v194 - 19032) ^ 0xC81ECB17;
          v196 = (__ROR4__(v195, 7) + 45493 * __ROR4__(v175 ^ v192 ^ (v194 - 19032), 15)) ^ v194;
          v197 = (51991 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
          v198 = (__ROL4__(v197, 5) + 51230 * __ROL4__(v197 ^ 0xCB17, 4)) ^ v196;
          v199 = (-937506025 - (v198 ^ 0xB1B54A58)) ^ v197;
          v200 = (45493 * v199 - (v199 >> 6) - 865822776) ^ v198;
          v201 = (19032 * (__ROR4__(v200, 15) ^ 0xCB17)) ^ v199;
          v202 = (51991 * (__ROR4__(~v201, 3) + 51230)) ^ v200;
          v203 = (v202 + 937486993) ^ v201;
          v204 = (45493 * (v203 ^ 0xC81E)) ^ __ROR4__(v203, 10) ^ v202;
          v205 = __ROR4__(v204, 3) ^ (51991 * __ROL4__(v204 ^ 0x4A58, 6)) ^ v203;
          v206 = (19032 * (__ROR4__(v205, 15) - 51230)) ^ v204;
          v207 = (v206 >> 15) ^ (19032 * __ROL4__(v206 - 51991, 3)) ^ (v206 >> 1) ^ (19032 * (v206 ^ 0xC81E)) ^ v205;
          v208 = (45493 * v207 - (v207 >> 13) + 1929740733) ^ v206;
          v209 = __ROR4__(v208, 11) ^ (51991 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
          v210 = (v209 + 1313467786) ^ v208;
          v211 = (19032 * (v210 ^ 0xB1B5) - __ROR4__(v210, 7)) ^ v209;
          v212 = (45493 * __ROL4__(v211 ^ 0xC81E, 4) - __ROR4__(v211, 16)) ^ v210;
          v213 = (__ROR4__(v212, 4) + 51991 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
          v214 = __ROR4__(v213, 9) ^ (51230 * __ROR4__(v213 + 1313519016, 4)) ^ v212;
          v215 = (19032 * __ROL4__(v214 ^ 0xC81ECB17, 8) - __ROL4__(v214, 2)) ^ v213;
          v216 = (45493 * __ROR4__(-937506025 - v215, 11) - __ROR4__(v215, 12)) ^ v214;
          v217 = (v216 >> 8) ^ (51991 * (v216 ^ 0xB1B5)) ^ v215;
          v799 = v186 ^ v217;
          v186 = v192;
          v794 = v217 ^ v216 ^ v176 ^ 0x79AB814F;
          v176 = v193;
          *(v188 - 4) = v799;
          v799 = __ROR4__(v799, 8);
          *v188 = v794;
          v188 += 8;
          v794 = __ROR4__(v794, 8);
          *(v188 - 13) = v799;
          v799 = __ROR4__(v799, 8);
          *(v188 - 9) = v794;
          v794 = __ROR4__(v794, 8);
          *(v188 - 14) = v799;
          v799 = __ROR4__(v799, 8);
          *(v188 - 10) = v794;
          v794 = __ROR4__(v794, 8);
          *(v188 - 15) = v799;
          *(v188 - 11) = v794;
          v175 = __ROR4__(v799, 8);
          v172 = __ROR4__(v794, 8);
          v799 = v175;
          v794 = v172;
          --v185;
        }
        while ( v185 );
        v165 = v786;
        v169 = *(char **)puResult;
      }
      *(_QWORD *)&v169[v167] = v170;
      v218 = dwBytes;
      v897 = dwBytes;
      v874 = v169;
      v898 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v899 = 8LL;
      v900 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v901 = 160LL;
      v219 = GetProcessHeap();
      v220 = HeapAlloc(v219, 8u, 0x30uLL);
      v10 = 0LL;
      v221 = v220;
      if ( v220 )
      {
        *v220 = v218;
        v222 = GetProcessHeap();
        v223 = HeapAlloc(v222, 8u, v218);
        v10 = 0LL;
        if ( !v223 )
          goto LABEL_259;
        *((_QWORD *)v221 + 1) = v223;
        memcpy_0(v223, v169, v218);
        v221[4] = 160;
        v224 = GetProcessHeap();
        v225 = HeapAlloc(v224, 8u, 0xA0uLL);
        v10 = 0LL;
        if ( !v225 )
          goto LABEL_259;
        *((_QWORD *)v221 + 3) = v225;
        *v225 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v225[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v225[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v225[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v225[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v225[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v225[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v225[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v225[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v225[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v221[8] = 8;
        v226 = GetProcessHeap();
        v227 = HeapAlloc(v226, 8u, 8uLL);
        v10 = 0LL;
        if ( v227 )
        {
          *((_QWORD *)v221 + 5) = v227;
          v165 = v221;
          *v227 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v166 = 0;
          v221 = 0LL;
        }
        else
        {
LABEL_259:
          v166 = -1073741801;
        }
        if ( v221 )
        {
          v228 = (void *)*((_QWORD *)v221 + 1);
          if ( v228 )
          {
            v229 = GetProcessHeap();
            HeapFree(v229, 0, v228);
            *((_QWORD *)v221 + 1) = 0LL;
          }
          v230 = (void *)*((_QWORD *)v221 + 3);
          if ( v230 )
          {
            v231 = GetProcessHeap();
            HeapFree(v231, 0, v230);
            *((_QWORD *)v221 + 3) = 0LL;
          }
          v232 = (void *)*((_QWORD *)v221 + 5);
          if ( v232 )
          {
            v233 = GetProcessHeap();
            HeapFree(v233, 0, v232);
            *((_QWORD *)v221 + 5) = 0LL;
          }
          v234 = GetProcessHeap();
          HeapFree(v234, 0, v221);
          v10 = 0LL;
        }
      }
      else
      {
        v166 = -1073741801;
      }
      v155 = uAugend;
      if ( v166 >= 0 )
      {
        v857 = v165;
        v165 = 0LL;
      }
    }
    else
    {
      v166 = -1073741823;
    }
    v235 = v874;
    if ( v874 )
    {
      v236 = GetProcessHeap();
      HeapFree(v236, 0, v235);
      v10 = 0LL;
      v874 = 0LL;
    }
    if ( v165 )
    {
      v237 = (void *)v165[1];
      if ( v237 )
      {
        v238 = GetProcessHeap();
        HeapFree(v238, 0, v237);
        v165[1] = 0LL;
      }
      v239 = (void *)v165[3];
      if ( v239 )
      {
        v240 = GetProcessHeap();
        HeapFree(v240, 0, v239);
        v165[3] = 0LL;
      }
      v241 = (void *)v165[5];
      if ( v241 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v165[5] = 0LL;
      }
      v243 = GetProcessHeap();
      HeapFree(v243, 0, v165);
      v10 = 0LL;
    }
    v154 = m;
  }
  else
  {
    v166 = -1073741811;
  }
  v5 = v166 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_508;
  v244 = (const void **)v857;
  uAugend = 4;
  v245 = RtlUIntAdd(4u, *(_DWORD *)v857, &uAugend);
  if ( v245 < 0
    || (v245 = RtlUIntAdd(uAugend, 4u, &uAugend), v245 < 0)
    || (v245 = RtlUIntAdd(uAugend, *((_DWORD *)v244 + 4), &uAugend), v245 < 0)
    || (v245 = RtlUIntAdd(uAugend, 4u, &uAugend), v245 < 0) )
  {
    v246 = v830;
  }
  else
  {
    v245 = RtlUIntAdd(uAugend, *((_DWORD *)v244 + 8), &uAugend);
    v246 = v830;
    if ( v245 >= 0 )
      v246 = uAugend;
    v830 = v246;
  }
  if ( v245 >= 0 )
  {
    v247 = v246;
    v248 = GetProcessHeap();
    v249 = HeapAlloc(v248, 8u, v247);
    v10 = 0LL;
    v250 = v249;
    if ( v249 )
    {
      *v249 = *(_DWORD *)v244;
      *(_QWORD *)puResult = v249;
      v245 = RtlULongLongAdd((unsigned __int64)v249, 4uLL, (unsigned __int64 *)puResult);
      if ( v245 >= 0 )
      {
        memcpy_0(*(void **)puResult, v244[1], *(unsigned int *)v244);
        v251 = RtlULongLongAdd(*(unsigned __int64 *)puResult, *(unsigned int *)v244, (unsigned __int64 *)puResult);
        v10 = 0LL;
        v245 = v251;
        if ( v251 >= 0 )
        {
          v252 = *(void **)puResult;
          **(_DWORD **)puResult = *((_DWORD *)v244 + 4);
          v245 = RtlULongLongAdd((unsigned __int64)v252, 4uLL, (unsigned __int64 *)puResult);
          if ( v245 >= 0 )
          {
            memcpy_0(*(void **)puResult, v244[3], *((unsigned int *)v244 + 4));
            v253 = RtlULongLongAdd(
                     *(unsigned __int64 *)puResult,
                     *((unsigned int *)v244 + 4),
                     (unsigned __int64 *)puResult);
            v10 = 0LL;
            v245 = v253;
            if ( v253 >= 0 )
            {
              v254 = *(void **)puResult;
              **(_DWORD **)puResult = *((_DWORD *)v244 + 8);
              v245 = RtlULongLongAdd((unsigned __int64)v254, 4uLL, (unsigned __int64 *)puResult);
              if ( v245 >= 0 )
              {
                memcpy_0(*(void **)puResult, v244[5], *((unsigned int *)v244 + 8));
                v255 = RtlULongLongAdd(
                         *(unsigned __int64 *)puResult,
                         *((unsigned int *)v244 + 8),
                         (unsigned __int64 *)puResult);
                v10 = 0LL;
                v245 = v255;
                if ( v255 >= 0 )
                {
                  v155 = v830;
                  v154 = v250;
                  m = v250;
                  v250 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v250 )
      {
        v256 = GetProcessHeap();
        HeapFree(v256, 0, v250);
        v10 = 0LL;
      }
    }
    else
    {
      v245 = -1073741801;
    }
  }
  v5 = v245 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_508;
  v257 = (unsigned int)v10;
  v902 = v10;
  v865 = (unsigned int)v10;
  v258 = (unsigned int)v10;
  v903 = v10;
  v866 = (unsigned int)v10;
  v823 = 8;
  v259 = RtlUIntAdd(8u, v817, &v823);
  v5 = v259 | 0x10000000;
  if ( v259 >= 0 )
  {
    v261 = (v823 + 7) & 0xFFFFFFF8;
    if ( v261 >= v823 )
    {
      v846 = (v823 + 7) & 0xFFFFFFF8;
      v262 = RtlUIntAdd(v261, v260, &v846);
      v263 = v840;
      v5 = v262;
      if ( v262 >= 0 )
        v263 = v846;
      v840 = v263;
    }
    else
    {
      v5 = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_508;
    if ( (unsigned __int8 *)ullAugend == v10 || uAddend[0] <= 1 )
    {
      v5 = -1073741811;
    }
    else
    {
      v264 = (unsigned int *)ullAugend;
      v786 = (void *)ullAugend;
      do
      {
        v265 = *v264;
        v5 = RtlULongLongAdd((unsigned __int64)v264, 4uLL, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_325;
        v5 = RtlULongLongAdd((unsigned __int64)v786, v265, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_325;
        v264 = (unsigned int *)v786;
      }
      while ( v266 == -1 );
      v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
      if ( v5 < 0 )
      {
LABEL_325:
        v10 = 0LL;
        goto LABEL_326;
      }
      v268 = (unsigned __int8 *)v786;
      v269 = v267 == 0;
      v257 = v267;
      v10 = 0LL;
      if ( v269 )
        v268 = 0LL;
      v865 = v257;
      v902 = v268;
LABEL_326:
      if ( v5 >= 0 )
      {
        if ( uAddend[0] > 2 )
        {
          v274 = (unsigned int *)ullAugend;
          v786 = (void *)ullAugend;
          do
          {
            v275 = *v274;
            v5 = RtlULongLongAdd((unsigned __int64)v274, 4uLL, (unsigned __int64 *)&v786);
            if ( v5 < 0 )
              goto LABEL_340;
            v5 = RtlULongLongAdd((unsigned __int64)v786, v275, (unsigned __int64 *)&v786);
            if ( v5 < 0 )
              goto LABEL_340;
            v274 = (unsigned int *)v786;
          }
          while ( (unsigned int)(v277 + 1) < 2 );
          v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
          if ( v5 < 0 )
          {
LABEL_340:
            v10 = 0LL;
            goto LABEL_341;
          }
          v279 = (unsigned __int8 *)v786;
          v258 = v278;
          v866 = v278;
          if ( !v278 )
            v279 = 0LL;
          v10 = 0LL;
          v903 = v279;
LABEL_341:
          if ( v5 < 0 )
            goto LABEL_508;
          uAugend = 4;
          v5 = RtlUIntAdd(4u, v276, &uAugend);
          if ( v5 < 0
            || (v5 = RtlUIntAdd(uAugend, 4u, &uAugend), v5 < 0)
            || (v5 = RtlUIntAdd(uAugend, v257, &uAugend), v5 < 0)
            || (v5 = RtlUIntAdd(uAugend, 4u, &uAugend), v5 < 0) )
          {
            v280 = v841;
          }
          else
          {
            v5 = RtlUIntAdd(uAugend, v258, &uAugend);
            v280 = v841;
            if ( v5 >= 0 )
              v280 = uAugend;
            v841 = v280;
          }
          if ( v5 < 0 )
            goto LABEL_508;
          if ( v280 > 0x400000 )
          {
            v5 = -2147418113;
            goto LABEL_508;
          }
          v809 = v280;
        }
        else
        {
          v5 = -1073741811;
        }
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_508;
  v270 = v809;
  v271 = GetProcessHeap();
  v272 = (unsigned int *)HeapAlloc(v271, 8u, v270);
  v10 = 0LL;
  if ( v272 )
  {
    v273 = v272;
    v831 = v272;
    v5 = 0x10000000;
  }
  else
  {
    v273 = (unsigned int *)v831;
    v5 = -805306345;
  }
  if ( v5 < 0 )
    goto LABEL_508;
  if ( v154 && v273 )
  {
    v931 = v809;
    v929[0] = v154;
    v930 = v155;
    v929[1] = v273;
    v932 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
      v282 = v809;
      v5 = v284 | 0x10000000;
      if ( v284 >= 0 )
        v282 = v931;
      v809 = v282;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( v5 >= 0 )
        v5 = -2147467259;
      v282 = v809;
    }
    v10 = 0LL;
    if ( v5 == -805306333 )
    {
      v5 = -2147024774;
      goto LABEL_508;
    }
    if ( v5 < 0 )
      goto LABEL_508;
    v786 = 0LL;
    uAugend = 0;
    *(_QWORD *)puResult = v273;
    if ( v282 < 4 )
      goto LABEL_373;
    v286 = *v273;
    v285 = RtlULongLongAdd((unsigned __int64)v273, 4uLL, (unsigned __int64 *)puResult);
    if ( v285 < 0 )
      goto LABEL_428;
    v285 = RtlUIntAdd(0, v287, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v288 - uAugend < (unsigned int)v286 )
      goto LABEL_373;
    dwBytes = *(_QWORD *)puResult;
    v285 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v286, (unsigned __int64 *)puResult);
    if ( v285 < 0 )
      goto LABEL_428;
    v285 = RtlUIntAdd(uAugend, v289, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v290 - uAugend < 4 )
      goto LABEL_373;
    v291 = (unsigned int)**(_DWORD **)puResult;
    v285 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v285 < 0 )
      goto LABEL_428;
    v285 = RtlUIntAdd(uAugend, v292, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v293 - uAugend < (unsigned int)v291 )
      goto LABEL_373;
    v294 = *(const void **)puResult;
    v285 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v291, (unsigned __int64 *)puResult);
    if ( v285 < 0 )
      goto LABEL_428;
    v285 = RtlUIntAdd(uAugend, v295, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v296 - uAugend < 4 )
      goto LABEL_373;
    v297 = (unsigned int)**(_DWORD **)puResult;
    v285 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v285 < 0 )
      goto LABEL_428;
    v285 = RtlUIntAdd(uAugend, v298, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v299 - uAugend < (unsigned int)v297 )
      goto LABEL_373;
    v285 = RtlUIntAdd(uAugend, v297, &uAugend);
    if ( v285 < 0 )
      goto LABEL_428;
    if ( v300 != uAugend || (unsigned int)(v286 + v297 + v291) + 12LL != v300 )
    {
LABEL_373:
      v285 = -1073741762;
      goto LABEL_428;
    }
    v301 = GetProcessHeap();
    v302 = HeapAlloc(v301, 8u, 0x30uLL);
    v10 = 0LL;
    v303 = v302;
    if ( !v302 )
    {
      v285 = -1073741801;
LABEL_416:
      v319 = v789;
      if ( v285 >= 0 )
        v319 = v786;
      v789 = v319;
      v320 = 0LL;
      if ( v285 < 0 )
        v320 = v786;
      if ( !v320 )
      {
LABEL_429:
        v5 = v285 | 0x10000000;
        if ( v5 < 0 )
          goto LABEL_508;
        v884 = (SIZE_T)v10;
        v328 = v10;
        v838 = v10;
        if ( !v319 || (v329 = (unsigned __int8 *)*((_QWORD *)v319 + 1), (v786 = v329) == 0LL) || *v319 == (_DWORD)v10 )
        {
          v5 = -805306355;
          goto LABEL_471;
        }
        v330 = (unsigned int)*v319;
        puResult[0] = (unsigned int)v10;
        if ( !v330 )
          goto LABEL_468;
        v331 = v330 - 8;
        v332 = (unsigned __int8 *)DirectUI::HAlloc(v331);
        v10 = 0LL;
        dwBytes = (SIZE_T)v332;
        v333 = v332;
        if ( !v332 )
        {
          v328 = v838;
          goto LABEL_468;
        }
        v334 = 0;
        v798 = 0;
        v335 = v329;
        v336 = v332;
        v337 = v331 & 7;
        if ( (v331 & 7) != 0 )
        {
          v792 = -1;
          v796 = 0;
          v338 = 0;
          v339 = 0;
          v340 = 0;
          v341 = 56;
          do
          {
            v342 = *v335;
            if ( v340 >= 4 )
              v338 |= v342 << v341;
            else
              v339 |= v342 << (v341 - 32);
            ++v340;
            v341 -= 8;
            ++v335;
          }
          while ( v340 < v337 );
          v343 = v339 ^ 0x92F65A5;
          v344 = v338 ^ 0x699A899C;
          v796 = v339 ^ 0x92F65A5;
          v345 = 0;
          v792 = v338 ^ 0x699A899C;
          if ( (v331 & 7) != 0 )
          {
            do
            {
              if ( v345 >= 4 )
              {
                v344 = __ROL4__(v344, 8);
                *v336 = v344;
              }
              else
              {
                v343 = __ROL4__(v343, 8);
                *v336 = v343;
              }
              ++v345;
              ++v336;
            }
            while ( v345 < v337 );
            v343 = v796;
            v344 = v792;
          }
          v346 = v337 - 4;
          if ( v337 - 4 > 0 )
          {
            v347 = v344 >> (8 * (4 - v346)) << (8 * (4 - v346));
            v792 = v347;
            goto LABEL_454;
          }
          v792 = 0;
          v347 = 0;
          if ( v346 >= 0 )
          {
LABEL_454:
            v348 = v331 >> 3;
            if ( v331 >> 3 )
            {
              v349 = v336 + 7;
              v350 = v335 + 2;
              do
              {
                v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                v352 = v350[2] << 8;
                v353 = *v350;
                v350 += 8;
                v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                v355 = v354 ^ v343;
                v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                v357 = v355 ^ v347 ^ v356 ^ 0xAC987321;
                v358 = (__ROL4__(v357, 10) + 4991 * __ROL4__(v357 + 1419157410, 5)) ^ v355;
                v359 = (43881 * __ROR4__(v358 + 133239679, 9) - __ROL4__(v358, 2)) ^ v357;
                v360 = (24670 * v359 - (v359 >> 13) - 123127970) ^ v358;
                v361 = (2033 * __ROL4__(v360 ^ 0xAB69, 6) - __ROL4__(v360, 2)) ^ v359;
                v362 = (133239679 - (v361 ^ 0xAB69605E)) ^ v360;
                v363 = (43881 * (v362 ^ 0x137F)) ^ __ROR4__(v362, 6) ^ v361;
                v364 = (__ROL4__(v363, 2) + 24670 * __ROR4__(v363 + 133239679, 15)) ^ v362;
                v365 = (2033 * __ROR4__(v364 + 1419157410, 14) - __ROL4__(v364, 8)) ^ v363;
                v366 = __ROR4__(v365, 10) ^ (4991 * __ROR4__(v365 ^ 0xAB69605E, 12)) ^ v364;
                v367 = (v366 >> 10) ^ (43881 * (v366 ^ 0x7F1)) ^ v365;
                v368 = (2033 * (__ROR4__(~v367, 5) + 24670)) ^ v366;
                v369 = v367 ^ (v368 - 2033) ^ 0xAB69605E;
                v370 = ((v369 >> 2) + 4991 * __ROL4__(v367 ^ (v368 - 2033) ^ 0xAB6967AF, 2)) ^ v368;
                v371 = (__ROL4__(v370, 7) + 43881 * __ROR4__(v370 - 133239679, 6)) ^ v369;
                v372 = (24670 * (v371 ^ 0x137F) + __ROR4__(v371, 9)) ^ v370;
                v373 = (__ROL4__(v372, 7) + 2033 * __ROL4__(v372 ^ 0xAB69, 5)) ^ v371;
                v374 = v372 ^ v373 ^ 0xAC987321;
                v375 = (4991 * (__ROR4__(v374, 3) - 43881)) ^ v373;
                v376 = (24670 * __ROR4__(v375 - 133239679, 1) - __ROR4__(v375, 6)) ^ v374;
                v377 = (__ROL4__(v376, 14) + 2033 * __ROL4__(v376 - 1419157410, 3)) ^ v375;
                v378 = (4991 * __ROL4__(v377 - 1419157410, 15) - __ROR4__(v377, 14)) ^ v376;
                v379 = (v378 >> 3) ^ (43881 * (v378 ^ 0x605E)) ^ v377;
                v792 = v338 ^ v379;
                v338 = v356;
                v380 = v339 ^ __ROL4__(v379, 2) ^ (24670 * __ROL4__(v379 ^ 0x7F1137F, 4));
                v339 = v354;
                v796 = v380 ^ v378;
                *(v349 - 4) = v380 ^ v378;
                v796 = __ROR4__(v796, 8);
                *v349 = v792;
                v792 = __ROR4__(v792, 8);
                *(v349 - 5) = v796;
                v796 = __ROR4__(v796, 8);
                *(v349 - 1) = v792;
                v792 = __ROR4__(v792, 8);
                *(v349 - 6) = v796;
                v796 = __ROR4__(v796, 8);
                *(v349 - 2) = v792;
                v792 = __ROR4__(v792, 8);
                *(v349 - 7) = v796;
                *(v349 - 3) = v792;
                v349 += 8;
                v343 = __ROR4__(v796, 8);
                v347 = __ROR4__(v792, 8);
                v796 = v343;
                v792 = v347;
                --v348;
              }
              while ( v348 );
              v334 = v798;
              v333 = (unsigned __int8 *)dwBytes;
            }
            v10 = 0LL;
            for ( j = 0LL; j < v331; ++j )
              v334 ^= v333[j];
            if ( v334 == *(_QWORD *)((char *)v786 + v331) )
            {
              v382 = puResult[0];
              v328 = v333;
              v838 = v333;
              v333 = 0LL;
              v884 = v331;
            }
            else
            {
              v328 = v838;
              v382 = -1073425151;
            }
            if ( v333 )
            {
              DirectUI::HFree(v333);
              v328 = v838;
              v10 = 0LL;
            }
            if ( v382 >= 0 )
            {
              v5 = 0x10000000;
              v808 = v328;
              v328 = 0LL;
              v838 = 0LL;
              v818 = v884;
              goto LABEL_469;
            }
LABEL_468:
            v5 = -805306367;
LABEL_469:
            if ( v328 )
            {
              v383 = GetProcessHeap();
              HeapFree(v383, 0, v328);
              v10 = 0LL;
              v838 = 0LL;
            }
LABEL_471:
            if ( v5 < 0 )
              goto LABEL_508;
            uAugend = (unsigned int)v10;
            v786 = v808;
            if ( v818 >= 4 )
            {
              v384 = *(_DWORD *)v808;
              v801 = *(_DWORD *)v808;
              v386 = RtlULongLongAdd((unsigned __int64)v808, 4uLL, (unsigned __int64 *)&v786);
              if ( v386 < 0 )
                goto LABEL_507;
              v386 = RtlUIntAdd(0, v385, &uAugend);
              if ( v386 < 0 )
                goto LABEL_507;
              if ( v818 - uAugend >= 4 )
              {
                v388 = *(unsigned int *)v786;
                v386 = RtlULongLongAdd((unsigned __int64)v786, v387, (unsigned __int64 *)&v786);
                if ( v386 < 0 )
                  goto LABEL_507;
                v386 = RtlUIntAdd(uAugend, v389, &uAugend);
                if ( v386 < 0 )
                  goto LABEL_507;
                if ( v818 - uAugend >= (unsigned int)v388 )
                {
                  v386 = RtlUIntAdd(uAugend, v388, &uAugend);
                  if ( v386 < 0 )
                    goto LABEL_507;
                  v392 = v786;
                  if ( v390 + (unsigned __int64)v818 >= (unsigned __int64)v786 + v388
                    && v818 + v390 - v388 - (unsigned __int64)v786 < 8 )
                  {
                    v393 = v391;
                    v386 = (int)v391;
                    v394 = (unsigned int)v391;
                    if ( !v786 )
                    {
LABEL_495:
                      if ( (_DWORD)v388 )
                      {
                        v401 = GetProcessHeap();
                        v393 = HeapAlloc(v401, 8u, v388);
                        if ( !v393 )
                        {
                          v386 = -1073741801;
                          goto LABEL_504;
                        }
                        v386 = 0;
                      }
                      if ( v392 )
                        memcpy_0(v393, v392, v388);
                      lpMem = v393;
                      v819 = __PAIR64__(v388, v394);
LABEL_504:
                      if ( v386 < 0 || v384 == (_DWORD)v819 )
                        goto LABEL_507;
                      goto LABEL_506;
                    }
                    v386 = RtlULongLongAdd((unsigned __int64)v786, (unsigned int)v388, &dwBytes);
                    if ( v386 < 0 )
                      goto LABEL_504;
                    v396 = dwBytes;
                    if ( (unsigned __int64)v392 < dwBytes )
                    {
                      while ( 1 )
                      {
                        v386 = RtlULongLongAdd((unsigned __int64)v395, 4uLL, &dwBytes);
                        if ( v386 < 0 )
                          break;
                        if ( dwBytes > v396 )
                          goto LABEL_498;
                        v398 = RtlUIntAdd(4u, *v397, puResult);
                        v386 = v398;
                        if ( v398 >= 0 )
                          v400 = puResult[0];
                        v867 = v400;
                        if ( v398 < 0 )
                          break;
                        v386 = RtlULongLongAdd(v399, v400, (unsigned __int64 *)&v786);
                        if ( v386 < 0 )
                          break;
                        v395 = v786;
                        if ( (unsigned __int64)v786 > v396 )
                          goto LABEL_498;
                        ++v394;
                        if ( (unsigned __int64)v786 >= v396 )
                          goto LABEL_493;
                      }
                      v384 = v801;
                      goto LABEL_504;
                    }
LABEL_493:
                    if ( v395 == (void *)v396 )
                    {
                      v384 = v801;
                      goto LABEL_495;
                    }
LABEL_498:
                    v386 = -1073741811;
LABEL_507:
                    v5 = v386 | 0x10000000;
                    v10 = 0LL;
                    goto LABEL_508;
                  }
                }
              }
            }
LABEL_506:
            v386 = -1073741762;
            goto LABEL_507;
          }
          v343 = v343 >> (-8 * v346) << (-8 * v346);
        }
        else
        {
          v343 = 0;
          v339 = 0;
          v792 = 0;
          v338 = -1;
          v347 = 0;
        }
        v796 = v343;
        goto LABEL_454;
      }
      v321 = (void *)v320[1];
      if ( v321 )
      {
        v322 = GetProcessHeap();
        HeapFree(v322, 0, v321);
        v320[1] = 0LL;
      }
      v323 = (void *)v320[3];
      if ( v323 )
      {
        v324 = GetProcessHeap();
        HeapFree(v324, 0, v323);
        v320[3] = 0LL;
      }
      v325 = (void *)v320[5];
      if ( v325 )
      {
        v326 = GetProcessHeap();
        HeapFree(v326, 0, v325);
        v320[5] = 0LL;
      }
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v320);
      v10 = 0LL;
LABEL_428:
      v319 = v789;
      goto LABEL_429;
    }
    v304 = (const void *)dwBytes;
    if ( dwBytes )
    {
      *(_DWORD *)v302 = v286;
      v305 = GetProcessHeap();
      v306 = HeapAlloc(v305, 8u, v286);
      v10 = 0LL;
      if ( !v306 )
      {
LABEL_396:
        v285 = -1073741801;
        goto LABEL_408;
      }
      v303[1] = v306;
      memcpy_0(v306, v304, v286);
      v10 = 0LL;
    }
    else
    {
      *(_DWORD *)v302 = 0;
      v302[1] = 0LL;
    }
    if ( v294 )
    {
      *((_DWORD *)v303 + 4) = v291;
      v307 = GetProcessHeap();
      v308 = HeapAlloc(v307, 8u, v291);
      v10 = 0LL;
      if ( !v308 )
        goto LABEL_396;
      v303[3] = v308;
      memcpy_0(v308, v294, v291);
      v10 = 0LL;
    }
    else
    {
      *((_DWORD *)v303 + 4) = 0;
      v303[3] = 0LL;
    }
    v309 = *(const void **)puResult;
    if ( *(_QWORD *)puResult )
    {
      *((_DWORD *)v303 + 8) = v297;
      v310 = GetProcessHeap();
      v311 = HeapAlloc(v310, 8u, v297);
      v10 = 0LL;
      if ( !v311 )
        goto LABEL_396;
      v303[5] = v311;
      memcpy_0(v311, v309, v297);
      v10 = 0LL;
    }
    else
    {
      *((_DWORD *)v303 + 8) = 0;
      v303[5] = 0LL;
    }
    v786 = v303;
    v285 = 0;
    v303 = 0LL;
LABEL_408:
    if ( v303 )
    {
      v312 = (void *)v303[1];
      if ( v312 )
      {
        v313 = GetProcessHeap();
        HeapFree(v313, 0, v312);
        v303[1] = 0LL;
      }
      v314 = (void *)v303[3];
      if ( v314 )
      {
        v315 = GetProcessHeap();
        HeapFree(v315, 0, v314);
        v303[3] = 0LL;
      }
      v316 = (void *)v303[5];
      if ( v316 )
      {
        v317 = GetProcessHeap();
        HeapFree(v317, 0, v316);
        v303[5] = 0LL;
      }
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v303);
      v10 = 0LL;
    }
    goto LABEL_416;
  }
  v5 = -2147024809;
LABEL_508:
  v402 = (void *)psz;
  if ( psz )
  {
    v403 = GetProcessHeap();
    HeapFree(v403, 0, v402);
    v10 = 0LL;
  }
  v404 = v857;
  if ( v857 )
  {
    v405 = (void *)*((_QWORD *)v857 + 1);
    if ( v405 )
    {
      v406 = GetProcessHeap();
      HeapFree(v406, 0, v405);
      v404[1] = 0LL;
    }
    v407 = (void *)v404[3];
    if ( v407 )
    {
      v408 = GetProcessHeap();
      HeapFree(v408, 0, v407);
      v404[3] = 0LL;
    }
    v409 = (void *)v404[5];
    if ( v409 )
    {
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v409);
      v404[5] = 0LL;
    }
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v404);
    v10 = 0LL;
    v857 = 0LL;
  }
  v412 = m;
  if ( m )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v412);
    v10 = 0LL;
  }
  v414 = v831;
  if ( v831 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v414);
    v10 = 0LL;
  }
  v416 = v789;
  if ( v789 )
  {
    v417 = (void *)*((_QWORD *)v789 + 1);
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v416[1] = 0LL;
    }
    v419 = (void *)v416[3];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v416[3] = 0LL;
    }
    v421 = (void *)v416[5];
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v416[5] = 0LL;
    }
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v416);
    v10 = 0LL;
  }
  v424 = v808;
  if ( v808 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v424);
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_535;
  if ( !(_DWORD)v819 )
    goto LABEL_534;
  if ( lpMem == v10 || (unsigned int)v819 <= (unsigned int)v10 )
  {
    v5 = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)lpMem;
    v5 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &psz);
    if ( v5 < 0 )
    {
      v426 = v868;
      v427 = v905;
    }
    else
    {
      v427 = (int *)psz;
      v868 = v426;
      if ( !v426 )
        v427 = (int *)v10;
      v905 = v427;
    }
    if ( v5 < 0 )
      goto LABEL_535;
    if ( v426 != 4 )
      goto LABEL_546;
    v821 = *v427;
  }
  if ( v5 < 0 )
    goto LABEL_535;
  v5 = v821;
  if ( v821 == -805306333 )
    v5 = -2147024774;
  v821 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
    goto LABEL_535;
  if ( (_DWORD)v819 != 6 )
  {
LABEL_534:
    v5 = -1073425151;
    goto LABEL_535;
  }
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_569;
  }
  v428 = lpMem;
  v786 = lpMem;
  do
  {
    v5 = RtlULongLongAdd((unsigned __int64)v428, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_565;
    }
    v430 = RtlULongLongAdd((unsigned __int64)v786, v429, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v430;
    if ( v430 < 0 )
      goto LABEL_565;
    v428 = v786;
  }
  while ( v431 == -1 );
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_565:
    v432 = v869;
    v433 = v906;
    goto LABEL_566;
  }
  v433 = v786;
  v869 = v432;
  if ( !v432 )
    v433 = v10;
  v906 = v433;
LABEL_566:
  if ( v5 < 0 )
    goto LABEL_535;
  if ( v432 != 8 )
    goto LABEL_546;
  v911 = *v433;
LABEL_569:
  if ( v5 < 0 )
    goto LABEL_535;
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_585;
  }
  v434 = lpMem;
  v786 = lpMem;
  while ( 2 )
  {
    v5 = RtlULongLongAdd((unsigned __int64)v434, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_581;
    }
    v436 = RtlULongLongAdd((unsigned __int64)v786, v435, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v436;
    if ( v436 < 0 )
      goto LABEL_581;
    v434 = v786;
    if ( (unsigned int)(v437 + 1) < 2 )
      continue;
    break;
  }
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_581:
    v438 = v870;
    v439 = v907;
    goto LABEL_582;
  }
  v439 = v786;
  v870 = v438;
  if ( !v438 )
    v439 = v10;
  v907 = v439;
LABEL_582:
  if ( v5 < 0 )
    goto LABEL_535;
  if ( v438 != 4 )
    goto LABEL_546;
  v876 = *v439;
LABEL_585:
  if ( v5 < 0 )
    goto LABEL_535;
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_535;
  }
  v440 = lpMem;
  v786 = lpMem;
  while ( 2 )
  {
    v5 = RtlULongLongAdd((unsigned __int64)v440, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_597;
    }
    v442 = RtlULongLongAdd((unsigned __int64)v786, v441, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v442;
    if ( v442 < 0 )
      goto LABEL_597;
    v440 = v786;
    if ( (unsigned int)(v443 + 1) < 3 )
      continue;
    break;
  }
  v444 = *(_DWORD *)v786;
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_597:
    v444 = v871;
    v445 = v908;
    goto LABEL_598;
  }
  v445 = v786;
  v871 = v444;
  if ( !v444 )
    v445 = v10;
  v908 = v445;
LABEL_598:
  if ( v5 < 0 )
    goto LABEL_535;
  v446 = lpMem;
  v786 = lpMem;
  while ( 2 )
  {
    v5 = RtlULongLongAdd((unsigned __int64)v446, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_608;
    }
    v448 = RtlULongLongAdd((unsigned __int64)v786, v447, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v448;
    if ( v448 < 0 )
      goto LABEL_608;
    v446 = v786;
    if ( (unsigned int)(v449 + 1) < 4 )
      continue;
    break;
  }
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_608:
    v450 = v872;
    v451 = v909;
    goto LABEL_609;
  }
  v451 = v786;
  v872 = v450;
  if ( !v450 )
    v451 = v10;
  v909 = v451;
LABEL_609:
  if ( v5 < 0 )
  {
LABEL_612:
    if ( v5 >= 0 )
    {
      v452 = (unsigned int *)lpMem;
      v786 = lpMem;
      do
      {
        v453 = *v452;
        v5 = RtlULongLongAdd((unsigned __int64)v452, 4uLL, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_621;
        v5 = RtlULongLongAdd((unsigned __int64)v786, v453, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_621;
        v452 = (unsigned int *)v786;
      }
      while ( (unsigned int)(v455 + 1) < 5 );
      v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
      if ( v5 < 0 )
      {
LABEL_621:
        v456 = v875;
        v457 = v910;
        goto LABEL_622;
      }
      v457 = v786;
      v875 = v456;
      if ( !v456 )
        v457 = 0LL;
      v910 = v457;
LABEL_622:
      if ( v5 < 0 )
      {
        v458 = v842;
      }
      else
      {
        if ( v456 != 4 )
        {
          v5 = -1073741789;
          goto LABEL_625;
        }
        v458 = *v457;
        v842 = *v457;
      }
      if ( v5 >= 0 )
      {
        if ( v886 == v911 )
        {
          v850 = v876;
          v849 = v454;
          v829 = v458;
          if ( v454 <= 4 && v444 <= 4 )
          {
            memcpy_0(m_p, v445, v444);
            v10 = 0LL;
            if ( v821 )
              v5 = v821;
            goto LABEL_535;
          }
          v5 = -2147024774;
        }
        else
        {
          v5 = -1073425151;
        }
      }
    }
LABEL_625:
    v7 = v788;
    v10 = 0LL;
    goto LABEL_142;
  }
  if ( v450 == 4 )
  {
    v873 = *v451;
    goto LABEL_612;
  }
LABEL_546:
  v5 = -1073741789;
LABEL_535:
  v7 = v788;
LABEL_142:
  v6 = v787;
LABEL_143:
  *(_QWORD *)uAddend = 0LL;
  v99 = (void *)ullAugend;
  if ( ullAugend )
  {
    v100 = GetProcessHeap();
    HeapFree(v100, 0, v99);
    v10 = 0LL;
    ullAugend = 0LL;
  }
  v819 = 0LL;
  v101 = lpMem;
  if ( lpMem )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v101);
    v10 = 0LL;
    lpMem = 0LL;
  }
  if ( v6 )
  {
    v103 = GetProcessHeap();
    HeapFree(v103, 0, v6);
    v10 = 0LL;
  }
  if ( v7 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v7);
    v10 = 0LL;
  }
  if ( v5 < 0 )
  {
    v3 = (CImmersiveHotkeyNotification *)v885;
    v2 = v851;
    goto LABEL_1025;
  }
  if ( v829 == (_DWORD)v10 )
    goto LABEL_1022;
  v825 = (int)v10;
  v802 = 0LL;
  v105 = v10;
  v803 = 0LL;
  v106 = v10;
  v854 = 0LL;
  v855 = 0LL;
  v912 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v887 = 160LL;
  v107 = GetProcessHeap();
  v108 = (unsigned __int8 *)HeapAlloc(v107, 8u, 0xA0uLL);
  v10 = 0LL;
  v109 = v108;
  if ( !v108 )
    goto LABEL_1014;
  memcpy_0(v108, v912, v887);
  v110 = (unsigned int)v887;
  v105 = v109;
  v787 = v109;
  v913 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v888 = 8LL;
  v111 = GetProcessHeap();
  v112 = HeapAlloc(v111, 8u, 8uLL);
  v10 = 0LL;
  v113 = v112;
  if ( !v112 )
    goto LABEL_1014;
  memcpy_0(v112, v913, v888);
  v114 = v888;
  v106 = v113;
  v786 = v113;
  v914 = __rdtsc();
  uAugend = 0;
  if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
    goto LABEL_646;
  v828 = puResult[0];
  if ( (int)RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
    goto LABEL_646;
  if ( (int)RtlUIntAdd(v115, v110, puResult) < 0 )
    goto LABEL_646;
  v828 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_646;
  if ( (int)RtlUIntAdd(v116, v114, puResult) < 0 )
    goto LABEL_646;
  v828 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_646;
  if ( (int)RtlUIntAdd(v117, (int)v10 + 8, puResult) < 0 )
    goto LABEL_646;
  v828 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_646;
  HIDWORD(v802) = uAugend;
  v118 = uAugend;
  v119 = GetProcessHeap();
  v120 = HeapAlloc(v119, 8u, v118);
  v10 = 0LL;
  if ( !v120 )
    goto LABEL_646;
  v803 = v120;
  LODWORD(v802) = 0;
  v878 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v120, 4uLL, &pullResult) < 0
    || v122 + 2 > (_DWORD *)((char *)v122 + HIDWORD(v802)) )
  {
    goto LABEL_646;
  }
  v123 = (_DWORD *)pullResult;
  *v122 = v121;
  *v123 = v878;
  v124 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( !(_DWORD)v110 )
  {
    v464 = -1073741811;
LABEL_648:
    if ( v464 >= 0 )
    {
      v125 = 4LL;
LABEL_650:
      if ( v114 )
      {
        if ( v803 == v10 )
        {
          if ( (int)RtlUIntAdd(v125, v114, puResult) < 0 )
            goto LABEL_1013;
          v880 = puResult[0];
          if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
            goto LABEL_1013;
          v124 = v802 + 1;
          LODWORD(v802) = v802 + 1;
          goto LABEL_664;
        }
        v467 = (unsigned int *)v803;
        v808 = v803;
        v468 = 0;
        if ( v124 )
        {
          while ( (int)RtlUIntAdd(v125, *v467, puResult) >= 0 )
          {
            v880 = puResult[0];
            v470 = RtlULongLongAdd(v469, puResult[0], (unsigned __int64 *)&v808);
            v10 = 0LL;
            if ( v470 < 0 )
              goto LABEL_1013;
            v467 = (unsigned int *)v808;
            if ( ++v468 >= v471 )
              goto LABEL_659;
          }
          goto LABEL_1012;
        }
LABEL_659:
        v472 = RtlULongLongAdd((unsigned __int64)v467, v125, &pullResult);
        if ( v472 < 0 || (char *)v473 + v114 + 4 > (char *)v803 + HIDWORD(v802) )
          goto LABEL_1012;
        v474 = (void *)pullResult;
        *v473 = v114;
        memcpy_0(v474, v113, v114);
        v124 = v802 + 1;
        LODWORD(v802) = v802 + 1;
        v10 = 0LL;
      }
      else
      {
        v472 = -1073741811;
      }
      if ( v472 < 0 )
        goto LABEL_1013;
LABEL_664:
      v915 = v914;
      if ( v803 == v10 )
      {
        if ( (int)RtlUIntAdd(v125, 8u, puResult) < 0 )
          goto LABEL_1013;
        v881 = puResult[0];
        if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
          goto LABEL_1013;
        LODWORD(v802) = v802 + 1;
LABEL_675:
        if ( (int)RtlUIntAdd(v125, v125, puResult) < 0 )
          goto LABEL_1013;
        v882 = puResult[0];
        if ( (int)RtlUIntAdd(v482, 8u, &v817) < 0 )
          goto LABEL_1013;
        v882 = v817;
        if ( (int)RtlUIntAdd(v483, v817, puResult) < 0 )
          goto LABEL_1013;
        m = v10;
        v484 = (unsigned int)v10;
        v856 = v10;
        v808 = v10;
        v485 = (unsigned int)v10;
        v817 = (unsigned int)v10;
        v486 = v10;
        v822.m_p = v10;
        v487 = v10;
        v810 = (unsigned int)v10;
        v789 = v10;
        v831 = v10;
        v816 = (unsigned int)v10;
        v889 = __rdtsc();
        v815 = 8;
        v488 = RtlUIntAdd(8u, HIDWORD(v802), &v815);
        if ( v488 >= 0 )
        {
          v490 = (v815 + 7) & 0xFFFFFFF8;
          if ( v490 >= v815 )
          {
            v815 = (v815 + 7) & 0xFFFFFFF8;
            v491 = v490;
            v492 = GetProcessHeap();
            v493 = (char *)HeapAlloc(v492, 8u, v491);
            v10 = 0LL;
            v494 = v493;
            if ( v493 )
            {
              *(_DWORD *)v493 = v802;
              v788 = v493;
              v488 = RtlULongLongAdd((unsigned __int64)v493, 4uLL, (unsigned __int64 *)&v788);
              if ( v488 < 0
                || (v496 = v788,
                    *(_DWORD *)v788 = HIDWORD(v802),
                    v488 = RtlULongLongAdd((unsigned __int64)v496, v495, (unsigned __int64 *)&v788),
                    v488 < 0) )
              {
                v489 = v486;
              }
              else
              {
                *(_QWORD *)&v494[v815 - 8] = v889;
                memcpy_0(v788, v803, HIDWORD(v802));
                v484 = v815;
                v10 = 0LL;
                v489 = v494;
                m = v494;
                v494 = 0LL;
              }
              if ( v494 )
              {
                v497 = GetProcessHeap();
                HeapFree(v497, 0, v494);
                v489 = m;
                v10 = 0LL;
              }
            }
            else
            {
              v488 = -1073741801;
              v489 = v486;
            }
          }
          else
          {
            v488 = -1073741675;
          }
        }
        v498 = v488 | 0x10000000;
        if ( v498 < 0 )
          goto LABEL_967;
        v917 = (__int64 *)v10;
        v499 = v10;
        v918 = (__int64)v10;
        v919 = v10;
        v920 = (__int64)v10;
        v877 = v10;
        v916 = v10;
        dwBytes = (SIZE_T)v10;
        if ( v489 )
        {
          v501 = v484;
          psz = v484;
          if ( v484 && (v502 = DirectUI::HAlloc(v484 + 8LL), v10 = 0LL, v788 = v502, (v503 = v502) != 0LL) )
          {
            v269 = v484 == 0;
            v504 = 0;
            v505 = (unsigned __int8 *)m;
            v506 = 0LL;
            if ( !v269 )
            {
              do
                v504 ^= *((_BYTE *)m + v506++);
              while ( v506 < v501 );
            }
            v507 = -1;
            v800 = 0;
            v795 = -1;
            v508 = v502;
            v801 = 0;
            v509 = 0;
            uAugend = 0;
            v510 = v501 & 7;
            if ( (v501 & 7) != 0 )
            {
              v801 = 0;
              v511 = 0;
              uAugend = 0;
              v512 = 0;
              v513 = 0;
              v514 = 56;
              do
              {
                v515 = *v505;
                if ( v513 >= 4 )
                  v511 |= v515 << v514;
                else
                  v512 |= v515 << (v514 - 32);
                ++v513;
                v514 -= 8;
                ++v505;
              }
              while ( v513 < v510 );
              uAugend = v512;
              v801 = v511;
              v516 = v511 ^ 0x42F6B18D;
              v509 = v512 ^ 0xB17A307A;
              v795 = v516;
              v800 = v512 ^ 0xB17A307A;
              v517 = 0;
              if ( (v501 & 7) != 0 )
              {
                do
                {
                  if ( v517 >= 4 )
                  {
                    v516 = __ROL4__(v516, 8);
                    *v508 = v516;
                  }
                  else
                  {
                    v509 = __ROL4__(v509, 8);
                    *v508 = v509;
                  }
                  ++v517;
                  ++v508;
                }
                while ( v517 < v510 );
                v509 = v800;
                v516 = v795;
              }
              v518 = v510 - 4;
              if ( v510 - 4 <= 0 )
              {
                v795 = 0;
                v507 = 0;
                if ( v518 < 0 )
                {
                  v509 = v509 >> (-8 * v518) << (-8 * v518);
                  v800 = v509;
                }
              }
              else
              {
                v507 = v516 >> (8 * (4 - v518)) << (8 * (4 - v518));
                v795 = v507;
              }
            }
            v519 = v501 >> 3;
            if ( v501 >> 3 )
            {
              v520 = v801;
              v521 = v508 + 7;
              v522 = uAugend;
              v523 = v505 + 2;
              do
              {
                v524 = *(v523 - 1) | (*(v523 - 2) << 8);
                v525 = v523[2] << 8;
                v526 = *v523;
                v523 += 8;
                v527 = *(v523 - 7) | ((v526 | (v524 << 8)) << 8);
                v528 = *(v523 - 3) | ((*(v523 - 4) | ((*(v523 - 5) | v525) << 8)) << 8);
                v529 = v528 ^ v507;
                v530 = v509 ^ v527 ^ (v529 - 19032) ^ 0xC81ECB17;
                v531 = (__ROR4__(v530, 7) + 45493 * __ROR4__(v509 ^ v527 ^ (v529 - 19032), 15)) ^ v529;
                v532 = (51991 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
                v533 = (__ROL4__(v532, 5) + 51230 * __ROL4__(v532 ^ 0xCB17, 4)) ^ v531;
                v534 = (-937506025 - (v533 ^ 0xB1B54A58)) ^ v532;
                v535 = (45493 * v534 - (v534 >> 6) - 865822776) ^ v533;
                v536 = (19032 * (__ROR4__(v535, 15) ^ 0xCB17)) ^ v534;
                v537 = (51991 * (__ROR4__(~v536, 3) + 51230)) ^ v535;
                v538 = (v537 + 937486993) ^ v536;
                v539 = (45493 * (v538 ^ 0xC81E)) ^ __ROR4__(v538, 10) ^ v537;
                v540 = __ROR4__(v539, 3) ^ (51991 * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
                v541 = (19032 * (__ROR4__(v540, 15) - 51230)) ^ v539;
                v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - 51991, 3)) ^ (v541 >> 1) ^ (19032 * (v541 ^ 0xC81E)) ^ v540;
                v543 = (45493 * v542 - (v542 >> 13) + 1929740733) ^ v541;
                v544 = __ROR4__(v543, 11) ^ (51991 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                v545 = (v544 + 1313467786) ^ v543;
                v546 = (19032 * (v545 ^ 0xB1B5) - __ROR4__(v545, 7)) ^ v544;
                v547 = (45493 * __ROL4__(v546 ^ 0xC81E, 4) - __ROR4__(v546, 16)) ^ v545;
                v548 = (__ROR4__(v547, 4) + 51991 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                v549 = __ROR4__(v548, 9) ^ (51230 * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                v550 = (19032 * __ROL4__(v549 ^ 0xC81ECB17, 8) - __ROL4__(v549, 2)) ^ v548;
                v551 = (45493 * __ROR4__(-937506025 - v550, 11) - __ROR4__(v550, 12)) ^ v549;
                v552 = 51991 * (v551 ^ 0xB1B5);
                v553 = v551 >> 8;
                v554 = v520 ^ v551;
                v520 = v528;
                v555 = v553 ^ v552 ^ v550;
                v800 = v522 ^ v555;
                v522 = v527;
                v795 = v555 ^ v554 ^ 0x79AB814F;
                *(v521 - 4) = v800;
                v800 = __ROR4__(v800, 8);
                *v521 = v795;
                v521 += 8;
                v795 = __ROR4__(v795, 8);
                *(v521 - 13) = v800;
                v800 = __ROR4__(v800, 8);
                *(v521 - 9) = v795;
                v795 = __ROR4__(v795, 8);
                *(v521 - 14) = v800;
                v800 = __ROR4__(v800, 8);
                *(v521 - 10) = v795;
                v795 = __ROR4__(v795, 8);
                *(v521 - 15) = v800;
                *(v521 - 11) = v795;
                v509 = __ROR4__(v800, 8);
                v507 = __ROR4__(v795, 8);
                v800 = v509;
                v795 = v507;
                --v519;
              }
              while ( v519 );
              v499 = (_QWORD *)dwBytes;
              v501 = psz;
              v503 = (char *)v788;
            }
            v556 = v501 + 8;
            *(_QWORD *)&v503[v501] = v504;
            v877 = v503;
            v916 = (unsigned __int8 *)(v501 + 8);
            v917 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v918 = 8LL;
            v920 = 160LL;
            v919 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v557 = GetProcessHeap();
            v558 = HeapAlloc(v557, 8u, 0x30uLL);
            v10 = 0LL;
            v559 = v558;
            if ( v558 )
            {
              *v558 = v556;
              v560 = GetProcessHeap();
              v561 = HeapAlloc(v560, 8u, v556);
              v10 = 0LL;
              if ( !v561 )
                goto LABEL_719;
              *((_QWORD *)v559 + 1) = v561;
              memcpy_0(v561, v503, v556);
              v559[4] = 160;
              v562 = GetProcessHeap();
              v563 = HeapAlloc(v562, 8u, 0xA0uLL);
              v10 = 0LL;
              if ( !v563 )
                goto LABEL_719;
              *((_QWORD *)v559 + 3) = v563;
              *v563 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v563[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v563[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v563[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v563[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v563[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v563[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v563[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v563[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v563[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v559[8] = 8;
              v564 = GetProcessHeap();
              v565 = HeapAlloc(v564, 8u, 8uLL);
              v10 = 0LL;
              if ( v565 )
              {
                *((_QWORD *)v559 + 5) = v565;
                v499 = v559;
                *v565 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v500 = 0;
                v559 = 0LL;
              }
              else
              {
LABEL_719:
                v500 = -1073741801;
              }
              if ( v559 )
              {
                v566 = (void *)*((_QWORD *)v559 + 1);
                if ( v566 )
                {
                  v567 = GetProcessHeap();
                  HeapFree(v567, 0, v566);
                  *((_QWORD *)v559 + 1) = 0LL;
                }
                v568 = (void *)*((_QWORD *)v559 + 3);
                if ( v568 )
                {
                  v569 = GetProcessHeap();
                  HeapFree(v569, 0, v568);
                  *((_QWORD *)v559 + 3) = 0LL;
                }
                v570 = (void *)*((_QWORD *)v559 + 5);
                if ( v570 )
                {
                  v571 = GetProcessHeap();
                  HeapFree(v571, 0, v570);
                  *((_QWORD *)v559 + 5) = 0LL;
                }
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v559);
                v10 = 0LL;
              }
            }
            else
            {
              v500 = -1073741801;
            }
            v485 = v817;
            if ( v500 >= 0 )
            {
              v856 = v499;
              v499 = 0LL;
            }
          }
          else
          {
            v500 = -1073741823;
          }
          v573 = v877;
          if ( v877 )
          {
            v574 = GetProcessHeap();
            HeapFree(v574, 0, v573);
            v10 = 0LL;
            v877 = 0LL;
          }
          if ( v499 )
          {
            v575 = (void *)v499[1];
            if ( v575 )
            {
              v576 = GetProcessHeap();
              HeapFree(v576, 0, v575);
              v499[1] = 0LL;
            }
            v577 = (void *)v499[3];
            if ( v577 )
            {
              v578 = GetProcessHeap();
              HeapFree(v578, 0, v577);
              v499[3] = 0LL;
            }
            v579 = (void *)v499[5];
            if ( v579 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v579);
              v499[5] = 0LL;
            }
            v581 = GetProcessHeap();
            HeapFree(v581, 0, v499);
            v10 = 0LL;
          }
          v486 = v822.m_p;
        }
        else
        {
          v500 = -1073741811;
        }
        v498 = v500 | 0x10000000;
        if ( v498 < 0 )
          goto LABEL_966;
        v582 = (const void **)v856;
        uAugend = 4;
        v583 = RtlUIntAdd(4u, *(_DWORD *)v856, &uAugend);
        if ( v583 < 0
          || (v583 = RtlUIntAdd(uAugend, 4u, &uAugend), v583 < 0)
          || (v583 = RtlUIntAdd(uAugend, *((_DWORD *)v582 + 4), &uAugend), v583 < 0)
          || (v583 = RtlUIntAdd(uAugend, 4u, &uAugend), v583 < 0) )
        {
          v584 = v824;
        }
        else
        {
          v583 = RtlUIntAdd(uAugend, *((_DWORD *)v582 + 8), &uAugend);
          v584 = v824;
          if ( v583 >= 0 )
            v584 = uAugend;
          v824 = v584;
        }
        if ( v583 >= 0 )
        {
          v585 = v584;
          v586 = GetProcessHeap();
          v587 = HeapAlloc(v586, 8u, v585);
          v10 = 0LL;
          v588 = v587;
          if ( v587 )
          {
            *v587 = *(_DWORD *)v582;
            v788 = v587;
            v583 = RtlULongLongAdd((unsigned __int64)v587, 4uLL, (unsigned __int64 *)&v788);
            if ( v583 >= 0 )
            {
              memcpy_0(v788, v582[1], *(unsigned int *)v582);
              v589 = RtlULongLongAdd((unsigned __int64)v788, *(unsigned int *)v582, (unsigned __int64 *)&v788);
              v10 = 0LL;
              v583 = v589;
              if ( v589 >= 0 )
              {
                v590 = v788;
                *(_DWORD *)v788 = *((_DWORD *)v582 + 4);
                v583 = RtlULongLongAdd((unsigned __int64)v590, 4uLL, (unsigned __int64 *)&v788);
                if ( v583 >= 0 )
                {
                  memcpy_0(v788, v582[3], *((unsigned int *)v582 + 4));
                  v591 = RtlULongLongAdd((unsigned __int64)v788, *((unsigned int *)v582 + 4), (unsigned __int64 *)&v788);
                  v10 = 0LL;
                  v583 = v591;
                  if ( v591 >= 0 )
                  {
                    v592 = v788;
                    *(_DWORD *)v788 = *((_DWORD *)v582 + 8);
                    v583 = RtlULongLongAdd((unsigned __int64)v592, 4uLL, (unsigned __int64 *)&v788);
                    if ( v583 >= 0 )
                    {
                      memcpy_0(v788, v582[5], *((unsigned int *)v582 + 8));
                      v593 = RtlULongLongAdd(
                               (unsigned __int64)v788,
                               *((unsigned int *)v582 + 8),
                               (unsigned __int64 *)&v788);
                      v10 = 0LL;
                      v583 = v593;
                      if ( v593 >= 0 )
                      {
                        v485 = v824;
                        v808 = v588;
                        v588 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v588 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v588);
              v10 = 0LL;
            }
          }
          else
          {
            v583 = -1073741801;
          }
        }
        v498 = v583 | 0x10000000;
        if ( v498 < 0 )
          goto LABEL_966;
        v921 = v10;
        v595 = (unsigned int)v10;
        v883 = (unsigned int)v10;
        v596 = (unsigned int)v10;
        v922 = v10;
        v858 = (unsigned int)v10;
        v826 = 8;
        v597 = RtlUIntAdd(8u, puResult[0], &v826);
        v498 = v597 | 0x10000000;
        if ( v597 >= 0 )
        {
          v599 = (v826 + 7) & 0xFFFFFFF8;
          if ( v599 >= v826 )
          {
            v843 = (v826 + 7) & 0xFFFFFFF8;
            v600 = RtlUIntAdd(v599, v598, &v843);
            v601 = v847;
            v498 = v600;
            if ( v600 >= 0 )
              v601 = v843;
            v847 = v601;
          }
          else
          {
            v498 = -1073741675;
          }
          if ( v498 < 0 )
            goto LABEL_966;
          if ( v803 == v10 || (unsigned int)v802 <= 1 )
          {
            v498 = -1073741811;
          }
          else
          {
            v602 = (unsigned int *)v803;
            v788 = v803;
            do
            {
              v603 = *v602;
              v498 = RtlULongLongAdd((unsigned __int64)v602, 4uLL, (unsigned __int64 *)&v788);
              if ( v498 < 0 )
                goto LABEL_785;
              v498 = RtlULongLongAdd((unsigned __int64)v788, v603, (unsigned __int64 *)&v788);
              if ( v498 < 0 )
                goto LABEL_785;
              v602 = (unsigned int *)v788;
            }
            while ( v604 == -1 );
            v498 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
            if ( v498 < 0 )
            {
LABEL_785:
              v10 = 0LL;
              goto LABEL_786;
            }
            v606 = (unsigned __int8 *)v788;
            v595 = v605;
            v883 = v605;
            if ( !v605 )
              v606 = 0LL;
            v10 = 0LL;
            v921 = v606;
LABEL_786:
            if ( v498 >= 0 )
            {
              if ( (unsigned int)v802 > 2 )
              {
                v610 = (unsigned int *)v803;
                v788 = v803;
                do
                {
                  v611 = *v610;
                  v498 = RtlULongLongAdd((unsigned __int64)v610, 4uLL, (unsigned __int64 *)&v788);
                  if ( v498 < 0 )
                    goto LABEL_800;
                  v498 = RtlULongLongAdd((unsigned __int64)v788, v611, (unsigned __int64 *)&v788);
                  if ( v498 < 0 )
                    goto LABEL_800;
                  v610 = (unsigned int *)v788;
                }
                while ( (unsigned int)(v613 + 1) < 2 );
                v498 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                if ( v498 < 0 )
                {
LABEL_800:
                  v10 = 0LL;
                  goto LABEL_801;
                }
                v615 = (unsigned __int8 *)v788;
                v596 = v614;
                v858 = v614;
                if ( !v614 )
                  v615 = 0LL;
                v10 = 0LL;
                v922 = v615;
LABEL_801:
                if ( v498 < 0 )
                  goto LABEL_966;
                uAugend = 4;
                v498 = RtlUIntAdd(4u, v612, &uAugend);
                if ( v498 < 0
                  || (v498 = RtlUIntAdd(uAugend, 4u, &uAugend), v498 < 0)
                  || (v498 = RtlUIntAdd(uAugend, v595, &uAugend), v498 < 0)
                  || (v498 = RtlUIntAdd(uAugend, 4u, &uAugend), v498 < 0) )
                {
                  v616 = v848;
                }
                else
                {
                  v498 = RtlUIntAdd(uAugend, v596, &uAugend);
                  v616 = v848;
                  if ( v498 >= 0 )
                    v616 = uAugend;
                  v848 = v616;
                }
                if ( v498 < 0 )
                  goto LABEL_966;
                if ( v616 > 0x400000 )
                {
                  v498 = -2147418113;
                  goto LABEL_966;
                }
                v810 = v616;
              }
              else
              {
                v498 = -1073741811;
              }
            }
          }
        }
        if ( v498 < 0 )
          goto LABEL_966;
        v607 = v810;
        v608 = GetProcessHeap();
        v609 = (unsigned __int8 *)HeapAlloc(v608, 8u, v607);
        v10 = 0LL;
        if ( v609 )
        {
          v486 = v609;
          v822.m_p = v609;
          v498 = 0x10000000;
        }
        else
        {
          v498 = -805306345;
        }
        if ( v498 < 0 )
          goto LABEL_966;
        if ( v808 && v486 )
        {
          v933[0] = v808;
          v935 = v810;
          v934 = v485;
          v933[1] = v486;
          v936 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v619 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v620 = ((__int64 (__fastcall *)(__int64, _QWORD *))v619)(134LL, v933);
            v618 = v810;
            v498 = v620 | 0x10000000;
            if ( v620 >= 0 )
              v618 = v935;
            v810 = v618;
          }
          else
          {
            v617 = GetLastError();
            v498 = v617;
            if ( v617 > 0 )
              v498 = (unsigned __int16)v617 | 0x80070000;
            if ( v498 >= 0 )
              v498 = -2147467259;
            v618 = v810;
          }
          v10 = 0LL;
          if ( v498 == -805306333 )
          {
            v498 = -2147024774;
            goto LABEL_966;
          }
          if ( v498 < 0 )
            goto LABEL_966;
          psz = 0LL;
          uAugend = 0;
          v788 = v486;
          if ( v618 >= 4 )
          {
            v622 = *(unsigned int *)v486;
            v621 = RtlULongLongAdd((unsigned __int64)v486, 4uLL, (unsigned __int64 *)&v788);
            if ( v621 < 0 )
              goto LABEL_834;
            v621 = RtlUIntAdd(0, v623, &uAugend);
            if ( v621 < 0 )
              goto LABEL_834;
            if ( v624 - uAugend >= (unsigned int)v622 )
            {
              dwBytes = (SIZE_T)v788;
              v621 = RtlULongLongAdd((unsigned __int64)v788, (unsigned int)v622, (unsigned __int64 *)&v788);
              if ( v621 < 0 )
                goto LABEL_834;
              v621 = RtlUIntAdd(uAugend, v625, &uAugend);
              if ( v621 < 0 )
                goto LABEL_834;
              if ( v626 - uAugend >= 4 )
              {
                v627 = *(unsigned int *)v788;
                v621 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                if ( v621 < 0 )
                  goto LABEL_834;
                v621 = RtlUIntAdd(uAugend, v628, &uAugend);
                if ( v621 < 0 )
                  goto LABEL_834;
                if ( v629 - uAugend >= (unsigned int)v627 )
                {
                  v630 = v788;
                  v621 = RtlULongLongAdd((unsigned __int64)v788, (unsigned int)v627, (unsigned __int64 *)&v788);
                  if ( v621 < 0 )
                    goto LABEL_834;
                  v621 = RtlUIntAdd(uAugend, v631, &uAugend);
                  if ( v621 < 0 )
                    goto LABEL_834;
                  if ( v632 - uAugend >= 4 )
                  {
                    v633 = *(unsigned int *)v788;
                    v621 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                    if ( v621 < 0 )
                      goto LABEL_834;
                    v621 = RtlUIntAdd(uAugend, v634, &uAugend);
                    if ( v621 < 0 )
                      goto LABEL_834;
                    if ( v635 - uAugend >= (unsigned int)v633 )
                    {
                      v621 = RtlUIntAdd(uAugend, v633, &uAugend);
                      if ( v621 < 0 )
                        goto LABEL_834;
                      if ( v636 == uAugend && (unsigned int)(v622 + v633 + v627) + 12LL == v636 )
                      {
                        v637 = GetProcessHeap();
                        v638 = HeapAlloc(v637, 8u, 0x30uLL);
                        v10 = 0LL;
                        v639 = (unsigned __int64)v638;
                        if ( !v638 )
                        {
                          v621 = -1073741801;
LABEL_880:
                          v487 = v789;
                          if ( v621 >= 0 )
                            v487 = (_QWORD *)psz;
                          v789 = v487;
                          v655 = 0LL;
                          if ( v621 < 0 )
                            v655 = (_QWORD *)psz;
                          if ( v655 )
                          {
                            v656 = (void *)v655[1];
                            if ( v656 )
                            {
                              v657 = GetProcessHeap();
                              HeapFree(v657, 0, v656);
                              v655[1] = 0LL;
                            }
                            v658 = (void *)v655[3];
                            if ( v658 )
                            {
                              v659 = GetProcessHeap();
                              HeapFree(v659, 0, v658);
                              v655[3] = 0LL;
                            }
                            v660 = (void *)v655[5];
                            if ( v660 )
                            {
                              v661 = GetProcessHeap();
                              HeapFree(v661, 0, v660);
                              v655[5] = 0LL;
                            }
                            v662 = GetProcessHeap();
                            HeapFree(v662, 0, v655);
                            v10 = 0LL;
                          }
LABEL_835:
                          v498 = v621 | 0x10000000;
                          if ( v498 < 0 )
                            goto LABEL_967;
                          v839 = v10;
                          v890 = (unsigned __int64)v10;
                          if ( !v487
                            || (v663 = (unsigned __int8 *)v487[1], (v788 = v663) == 0LL)
                            || (v664 = *(_DWORD *)v487) == 0 )
                          {
                            v498 = -805306355;
                            goto LABEL_930;
                          }
                          puResult[0] = (unsigned int)v10;
                          v665 = v664 - 8LL;
                          dwBytes = v665;
                          v666 = (unsigned __int8 *)DirectUI::HAlloc(v665);
                          v10 = 0LL;
                          psz = (unsigned __int64)v666;
                          v667 = v666;
                          if ( v666 )
                          {
                            v668 = 0;
                            v798 = 0;
                            v669 = v663;
                            v670 = v666;
                            v671 = v665 & 7;
                            if ( (v665 & 7) != 0 )
                            {
                              v793 = -1;
                              v672 = 0;
                              v797 = 0;
                              v673 = 0;
                              v811 = 0;
                              v674 = 0;
                              v675 = 56;
                              do
                              {
                                v676 = *v669;
                                if ( v674 >= 4 )
                                  v672 |= v676 << v675;
                                else
                                  v673 |= v676 << (v675 - 32);
                                ++v674;
                                v675 -= 8;
                                ++v669;
                              }
                              while ( v674 < v671 );
                              v811 = v672;
                              v677 = v673 ^ 0x92F65A5;
                              v678 = v672 ^ 0x699A899C;
                              v797 = v673 ^ 0x92F65A5;
                              v679 = 0;
                              v793 = v672 ^ 0x699A899C;
                              if ( (v665 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v679 >= 4 )
                                  {
                                    v678 = __ROL4__(v678, 8);
                                    *v670 = v678;
                                  }
                                  else
                                  {
                                    v677 = __ROL4__(v677, 8);
                                    *v670 = v677;
                                  }
                                  ++v679;
                                  ++v670;
                                }
                                while ( v679 < v671 );
                                v677 = v797;
                                v678 = v793;
                              }
                              v680 = v671 - 4;
                              if ( v671 - 4 <= 0 )
                              {
                                v793 = 0;
                                v681 = 0;
                                if ( v680 < 0 )
                                {
                                  v677 = v677 >> (-8 * v680) << (-8 * v680);
                                  v797 = v677;
                                }
                              }
                              else
                              {
                                v681 = v678 >> (8 * (4 - v680)) << (8 * (4 - v680));
                                v793 = v681;
                              }
                            }
                            else
                            {
                              v673 = 0;
                              v793 = 0;
                              v681 = 0;
                              v797 = 0;
                              v677 = 0;
                            }
                            v682 = v665 >> 3;
                            if ( v665 >> 3 )
                            {
                              v683 = v811;
                              v684 = v670 + 7;
                              v685 = v669 + 2;
                              do
                              {
                                v686 = *(v685 - 1) | (*(v685 - 2) << 8);
                                v687 = v685[2] << 8;
                                v688 = *v685;
                                v685 += 8;
                                v689 = *(v685 - 7) | ((v688 | (v686 << 8)) << 8);
                                v690 = v689 ^ v677;
                                v691 = *(v685 - 3) | ((*(v685 - 4) | ((*(v685 - 5) | v687) << 8)) << 8);
                                v692 = v690 ^ v681 ^ v691 ^ 0xAC987321;
                                v693 = (__ROL4__(v692, 10) + 4991 * __ROL4__(v692 + 1419157410, 5)) ^ v690;
                                v694 = (43881 * __ROR4__(v693 + 133239679, 9) - __ROL4__(v693, 2)) ^ v692;
                                v695 = (24670 * v694 - (v694 >> 13) - 123127970) ^ v693;
                                v696 = (2033 * __ROL4__(v695 ^ 0xAB69, 6) - __ROL4__(v695, 2)) ^ v694;
                                v697 = (133239679 - (v696 ^ 0xAB69605E)) ^ v695;
                                v698 = (43881 * (v697 ^ 0x137F)) ^ __ROR4__(v697, 6) ^ v696;
                                v699 = (__ROL4__(v698, 2) + 24670 * __ROR4__(v698 + 133239679, 15)) ^ v697;
                                v700 = (2033 * __ROR4__(v699 + 1419157410, 14) - __ROL4__(v699, 8)) ^ v698;
                                v701 = __ROR4__(v700, 10) ^ (4991 * __ROR4__(v700 ^ 0xAB69605E, 12)) ^ v699;
                                v702 = (v701 >> 10) ^ (43881 * (v701 ^ 0x7F1)) ^ v700;
                                v703 = (2033 * (__ROR4__(~v702, 5) + 24670)) ^ v701;
                                v704 = v702 ^ (v703 - 2033) ^ 0xAB69605E;
                                v705 = ((v704 >> 2) + 4991 * __ROL4__(v702 ^ (v703 - 2033) ^ 0xAB6967AF, 2)) ^ v703;
                                v706 = (__ROL4__(v705, 7) + 43881 * __ROR4__(v705 - 133239679, 6)) ^ v704;
                                v707 = (24670 * (v706 ^ 0x137F) + __ROR4__(v706, 9)) ^ v705;
                                v708 = (__ROL4__(v707, 7) + 2033 * __ROL4__(v707 ^ 0xAB69, 5)) ^ v706;
                                v709 = v708 ^ v707 ^ 0xAC987321;
                                v710 = (4991 * (__ROR4__(v709, 3) - 43881)) ^ v708;
                                v711 = (24670 * __ROR4__(v710 - 133239679, 1) - __ROR4__(v710, 6)) ^ v709;
                                v712 = (__ROL4__(v711, 14) + 2033 * __ROL4__(v711 - 1419157410, 3)) ^ v710;
                                v713 = (4991 * __ROL4__(v712 - 1419157410, 15) - __ROR4__(v712, 14)) ^ v711;
                                v714 = (v713 >> 3) ^ (43881 * (v713 ^ 0x605E)) ^ v712;
                                v793 = v683 ^ v714;
                                v683 = v691;
                                v715 = v673 ^ __ROL4__(v714, 2) ^ (24670 * __ROL4__(v714 ^ 0x7F1137F, 4));
                                v673 = v689;
                                v797 = v715 ^ v713;
                                *(v684 - 4) = v715 ^ v713;
                                v797 = __ROR4__(v797, 8);
                                *v684 = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v684 - 5) = v797;
                                v797 = __ROR4__(v797, 8);
                                *(v684 - 1) = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v684 - 6) = v797;
                                v797 = __ROR4__(v797, 8);
                                *(v684 - 2) = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v684 - 7) = v797;
                                *(v684 - 3) = v793;
                                v684 += 8;
                                v677 = __ROR4__(v797, 8);
                                v681 = __ROR4__(v793, 8);
                                v797 = v677;
                                v793 = v681;
                                --v682;
                              }
                              while ( v682 );
                              v668 = v798;
                              v665 = dwBytes;
                              v667 = (unsigned __int8 *)psz;
                              v663 = (unsigned __int8 *)v788;
                            }
                            v10 = 0LL;
                            for ( k = 0LL; k < v665; ++k )
                              v668 ^= v667[k];
                            if ( v668 == *(_QWORD *)&v663[v665] )
                            {
                              v718 = puResult[0];
                              v717 = v667;
                              v839 = v667;
                              v667 = 0LL;
                              v890 = v665;
                            }
                            else
                            {
                              v717 = v839;
                              v718 = -1073425151;
                            }
                            if ( v667 )
                            {
                              DirectUI::HFree(v667);
                              v717 = v839;
                              v10 = 0LL;
                            }
                            if ( v718 >= 0 )
                            {
                              v498 = 0x10000000;
                              v831 = v717;
                              v717 = 0LL;
                              v816 = v890;
                              v839 = 0LL;
LABEL_927:
                              if ( v717 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v717);
                                v10 = 0LL;
                                v839 = 0LL;
                              }
                              v487 = v789;
LABEL_930:
                              if ( v498 >= 0 )
                              {
                                uAugend = (unsigned int)v10;
                                v788 = v831;
                                if ( v816 >= 4 )
                                {
                                  v817 = *(_DWORD *)v831;
                                  v721 = RtlULongLongAdd((unsigned __int64)v831, 4uLL, (unsigned __int64 *)&v788);
                                  if ( v721 < 0 )
                                    goto LABEL_965;
                                  v721 = RtlUIntAdd(0, v720, &uAugend);
                                  if ( v721 < 0 )
                                    goto LABEL_965;
                                  if ( v816 - uAugend >= 4 )
                                  {
                                    v723 = *(unsigned int *)v788;
                                    v721 = RtlULongLongAdd((unsigned __int64)v788, v722, (unsigned __int64 *)&v788);
                                    if ( v721 < 0 )
                                      goto LABEL_965;
                                    v721 = RtlUIntAdd(uAugend, v724, &uAugend);
                                    if ( v721 < 0 )
                                      goto LABEL_965;
                                    if ( v816 - uAugend >= (unsigned int)v723 )
                                    {
                                      v721 = RtlUIntAdd(uAugend, v723, &uAugend);
                                      if ( v721 < 0 )
                                        goto LABEL_965;
                                      v727 = v788;
                                      if ( (unsigned __int64)v816 + v725 >= (unsigned __int64)v788 + v723
                                        && v725 + v816 - v723 - (unsigned __int64)v788 < 8 )
                                      {
                                        v811 = (int)v726;
                                        v728 = v726;
                                        v721 = (int)v726;
                                        v729 = (int)v726;
                                        if ( !v788 )
                                        {
LABEL_954:
                                          if ( (_DWORD)v723 )
                                          {
                                            v736 = GetProcessHeap();
                                            v728 = HeapAlloc(v736, 8u, v723);
                                            if ( !v728 )
                                            {
                                              v721 = -1073741801;
                                              goto LABEL_962;
                                            }
                                            v721 = 0;
                                          }
                                          if ( v727 )
                                            memcpy_0(v728, v727, v723);
                                          v855 = v728;
                                          v854 = __PAIR64__(v723, v729);
LABEL_962:
                                          if ( v721 < 0 || v817 == (_DWORD)v854 )
                                            goto LABEL_965;
                                          goto LABEL_964;
                                        }
                                        v721 = RtlULongLongAdd((unsigned __int64)v788, (unsigned int)v723, &dwBytes);
                                        if ( v721 < 0 )
                                          goto LABEL_962;
                                        v731 = dwBytes;
                                        if ( (unsigned __int64)v727 < dwBytes )
                                        {
                                          do
                                          {
                                            v721 = RtlULongLongAdd(v730, 4uLL, &dwBytes);
                                            if ( v721 < 0 )
                                              goto LABEL_965;
                                            if ( dwBytes > v731 )
                                              goto LABEL_957;
                                            v733 = RtlUIntAdd(4u, *v732, puResult);
                                            v721 = v733;
                                            if ( v733 >= 0 )
                                              v735 = puResult[0];
                                            v859 = v735;
                                            if ( v733 < 0 )
                                              goto LABEL_965;
                                            v721 = RtlULongLongAdd(v734, v735, &psz);
                                            if ( v721 < 0 )
                                              goto LABEL_965;
                                            v730 = psz;
                                            if ( psz > v731 )
                                              goto LABEL_957;
                                            ++v811;
                                          }
                                          while ( psz < v731 );
                                        }
                                        if ( v730 == v731 )
                                        {
                                          v729 = v811;
                                          goto LABEL_954;
                                        }
LABEL_957:
                                        v721 = -1073741811;
LABEL_965:
                                        v498 = v721 | 0x10000000;
                                        v10 = 0LL;
                                        goto LABEL_966;
                                      }
                                    }
                                  }
                                }
LABEL_964:
                                v721 = -1073741762;
                                goto LABEL_965;
                              }
LABEL_967:
                              v737 = m;
                              if ( m )
                              {
                                v738 = GetProcessHeap();
                                HeapFree(v738, 0, v737);
                                v10 = 0LL;
                              }
                              v739 = v856;
                              if ( v856 )
                              {
                                v740 = (void *)*((_QWORD *)v856 + 1);
                                if ( v740 )
                                {
                                  v741 = GetProcessHeap();
                                  HeapFree(v741, 0, v740);
                                  v739[1] = 0LL;
                                }
                                v742 = (void *)v739[3];
                                if ( v742 )
                                {
                                  v743 = GetProcessHeap();
                                  HeapFree(v743, 0, v742);
                                  v739[3] = 0LL;
                                }
                                v744 = (void *)v739[5];
                                if ( v744 )
                                {
                                  v745 = GetProcessHeap();
                                  HeapFree(v745, 0, v744);
                                  v739[5] = 0LL;
                                }
                                v746 = GetProcessHeap();
                                HeapFree(v746, 0, v739);
                                v10 = 0LL;
                                v856 = 0LL;
                              }
                              v747 = v808;
                              if ( v808 )
                              {
                                v748 = GetProcessHeap();
                                HeapFree(v748, 0, v747);
                                v10 = 0LL;
                              }
                              v749 = v822.m_p;
                              if ( v822.m_p )
                              {
                                v750 = GetProcessHeap();
                                HeapFree(v750, 0, v749);
                                v10 = 0LL;
                              }
                              if ( v487 )
                              {
                                v751 = (void *)v487[1];
                                if ( v751 )
                                {
                                  v752 = GetProcessHeap();
                                  HeapFree(v752, 0, v751);
                                  v487[1] = 0LL;
                                }
                                v753 = (void *)v487[3];
                                if ( v753 )
                                {
                                  v754 = GetProcessHeap();
                                  HeapFree(v754, 0, v753);
                                  v487[3] = 0LL;
                                }
                                v755 = (void *)v487[5];
                                if ( v755 )
                                {
                                  v756 = GetProcessHeap();
                                  HeapFree(v756, 0, v755);
                                  v487[5] = 0LL;
                                }
                                v757 = GetProcessHeap();
                                HeapFree(v757, 0, v487);
                                v10 = 0LL;
                              }
                              v758 = v831;
                              if ( v831 )
                              {
                                v759 = GetProcessHeap();
                                HeapFree(v759, 0, v758);
                                v10 = 0LL;
                              }
                              if ( v498 < 0 || !(_DWORD)v854 || (v760 = (unsigned int *)v855) == 0LL )
                              {
LABEL_1010:
                                v106 = v786;
                                goto LABEL_1013;
                              }
                              psz = (unsigned __int64)v855;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v855, 4uLL, &psz) >= 0 )
                              {
                                v763 = (int *)psz;
                                v923 = v762;
                                if ( !v762 )
                                  v763 = 0LL;
                                v939 = v763;
                                if ( v762 == 4 )
                                {
                                  v825 = *v763;
                                  v10 = 0LL;
                                  if ( v825 >= 0 && v761 > 1 )
                                  {
                                    for ( m = v760;
                                          (int)RtlULongLongAdd((unsigned __int64)v760, 4uLL, (unsigned __int64 *)&m) >= 0
                                       && (int)RtlULongLongAdd((unsigned __int64)m, *v760, (unsigned __int64 *)&m) >= 0;
                                          v760 = (unsigned int *)m )
                                    {
                                      if ( v764 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd((unsigned __int64)m, 4uLL, (unsigned __int64 *)&m) >= 0 )
                                        {
                                          v766 = m;
                                          v925 = v765;
                                          if ( !v765 )
                                            v766 = v10;
                                          v937 = v766;
                                          if ( v765 == 8 )
                                            v938 = *v766;
                                        }
                                        goto LABEL_1010;
                                      }
                                    }
                                  }
                                  goto LABEL_1010;
                                }
                              }
                              v106 = v786;
                              goto LABEL_1012;
                            }
                          }
                          else
                          {
                            v717 = v839;
                          }
                          v498 = -805306367;
                          goto LABEL_927;
                        }
                        v640 = (const void *)dwBytes;
                        if ( dwBytes )
                        {
                          *(_DWORD *)v638 = v622;
                          v641 = GetProcessHeap();
                          v642 = HeapAlloc(v641, 8u, v622);
                          v10 = 0LL;
                          if ( !v642 )
                          {
LABEL_860:
                            v621 = -1073741801;
                            goto LABEL_872;
                          }
                          *(_QWORD *)(v639 + 8) = v642;
                          memcpy_0(v642, v640, v622);
                          v10 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v638 = 0;
                          v638[1] = 0LL;
                        }
                        if ( v630 )
                        {
                          *(_DWORD *)(v639 + 16) = v627;
                          v643 = GetProcessHeap();
                          v644 = HeapAlloc(v643, 8u, v627);
                          v10 = 0LL;
                          if ( !v644 )
                            goto LABEL_860;
                          *(_QWORD *)(v639 + 24) = v644;
                          memcpy_0(v644, v630, v627);
                          v10 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v639 + 16) = 0;
                          *(_QWORD *)(v639 + 24) = 0LL;
                        }
                        v645 = v788;
                        if ( v788 )
                        {
                          *(_DWORD *)(v639 + 32) = v633;
                          v646 = GetProcessHeap();
                          v647 = HeapAlloc(v646, 8u, v633);
                          v10 = 0LL;
                          if ( !v647 )
                            goto LABEL_860;
                          *(_QWORD *)(v639 + 40) = v647;
                          memcpy_0(v647, v645, v633);
                          v10 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v639 + 32) = 0;
                          *(_QWORD *)(v639 + 40) = 0LL;
                        }
                        psz = v639;
                        v621 = 0;
                        v639 = 0LL;
LABEL_872:
                        if ( v639 )
                        {
                          v648 = *(void **)(v639 + 8);
                          if ( v648 )
                          {
                            v649 = GetProcessHeap();
                            HeapFree(v649, 0, v648);
                            *(_QWORD *)(v639 + 8) = 0LL;
                          }
                          v650 = *(void **)(v639 + 24);
                          if ( v650 )
                          {
                            v651 = GetProcessHeap();
                            HeapFree(v651, 0, v650);
                            *(_QWORD *)(v639 + 24) = 0LL;
                          }
                          v652 = *(void **)(v639 + 40);
                          if ( v652 )
                          {
                            v653 = GetProcessHeap();
                            HeapFree(v653, 0, v652);
                            *(_QWORD *)(v639 + 40) = 0LL;
                          }
                          v654 = GetProcessHeap();
                          HeapFree(v654, 0, (LPVOID)v639);
                          v10 = 0LL;
                        }
                        goto LABEL_880;
                      }
                    }
                  }
                }
              }
            }
          }
          v621 = -1073741762;
LABEL_834:
          v487 = v789;
          goto LABEL_835;
        }
        v498 = -2147024809;
LABEL_966:
        v487 = v789;
        goto LABEL_967;
      }
      v475 = (unsigned int *)v803;
      v808 = v803;
      v476 = 0;
      if ( v124 )
      {
        while ( (int)RtlUIntAdd(v125, *v475, puResult) >= 0 )
        {
          v881 = puResult[0];
          v478 = RtlULongLongAdd(v477, puResult[0], (unsigned __int64 *)&v808);
          v10 = 0LL;
          if ( v478 < 0 )
            goto LABEL_1013;
          v475 = (unsigned int *)v808;
          if ( ++v476 >= v479 )
            goto LABEL_672;
        }
        goto LABEL_1012;
      }
LABEL_672:
      if ( (int)RtlULongLongAdd((unsigned __int64)v475, v125, &pullResult) >= 0
        && v480 + 3 <= (_DWORD *)((char *)v803 + HIDWORD(v802)) )
      {
        v481 = (_QWORD *)pullResult;
        *v480 = 8;
        *v481 = v915;
        LODWORD(v802) = v802 + 1;
        goto LABEL_675;
      }
LABEL_1012:
      v10 = 0LL;
      goto LABEL_1013;
    }
LABEL_646:
    v105 = v109;
    goto LABEL_1014;
  }
  if ( v803 != v10 )
  {
    v459 = (unsigned int *)v803;
    v808 = v803;
    v460 = 0;
    if ( v124 )
    {
      while ( (int)RtlUIntAdd(4u, *v459, puResult) >= 0 )
      {
        v879 = puResult[0];
        v462 = RtlULongLongAdd(v461, puResult[0], (unsigned __int64 *)&v808);
        v10 = 0LL;
        if ( v462 < 0 )
          goto LABEL_646;
        v459 = (unsigned int *)v808;
        if ( ++v460 >= v463 )
        {
          v121 = 4LL;
          goto LABEL_642;
        }
      }
      goto LABEL_1012;
    }
LABEL_642:
    v464 = RtlULongLongAdd((unsigned __int64)v459, v121, &pullResult);
    if ( v464 < 0 )
    {
      v10 = 0LL;
      goto LABEL_646;
    }
    if ( (char *)v465 + v110 + 4 > (char *)v803 + HIDWORD(v802) )
    {
      v105 = v109;
      v10 = 0LL;
      goto LABEL_1014;
    }
    v466 = (void *)pullResult;
    *v465 = v110;
    memcpy_0(v466, v109, v110);
    v124 = v802 + 1;
    LODWORD(v802) = v802 + 1;
    v10 = 0LL;
    goto LABEL_648;
  }
  v125 = (unsigned int)((_DWORD)v10 + 4);
  if ( (int)RtlUIntAdd((int)v10 + 4, v110, puResult) >= 0 )
  {
    v879 = puResult[0];
    if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) >= 0 )
    {
      v124 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      goto LABEL_650;
    }
  }
LABEL_1013:
  v105 = v787;
LABEL_1014:
  v802 = 0LL;
  v767 = v803;
  if ( v803 )
  {
    v768 = GetProcessHeap();
    HeapFree(v768, 0, v767);
    v10 = 0LL;
    v803 = 0LL;
  }
  v854 = 0LL;
  v769 = v855;
  if ( v855 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v769);
    v10 = 0LL;
    v855 = 0LL;
  }
  if ( v105 )
  {
    v771 = GetProcessHeap();
    HeapFree(v771, 0, v105);
    v10 = 0LL;
  }
  if ( v106 )
  {
    v772 = GetProcessHeap();
    HeapFree(v772, 0, v106);
    v10 = 0LL;
  }
LABEL_1022:
  v773 = v850;
  v3 = (CImmersiveHotkeyNotification *)v885;
  v2 = v851;
  v896 = v849;
  v862.m_p = (unsigned __int8 *)m_p;
  v822.m_p = v10;
LABEL_1026:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v822);
  if ( v5 >= 0 )
  {
    if ( v773 != 4 )
      goto LABEL_1036;
    v774 = v860;
    dwWindowsInkWorkspaceEnabled = *(_DWORD *)v862.m_p;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        goto LABEL_1029;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1029;
      case -2147024774:
LABEL_1036:
        v774 = -1073418210;
        break;
      default:
LABEL_1029:
        v774 = v5;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v862);
  if ( v774 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x43Fu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v774);
  if ( !dwWindowsInkWorkspaceEnabled )
    return 0LL;
  allowWindowsInkWorkspace = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &allowWindowsInkWorkspace) < 0
    || allowWindowsInkWorkspace <= 0 )
  {
    return 0LL;
  }
  if ( v3->_spPenWorkspaceExperience.ptr_ )
  {
LABEL_1054:
    if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x400000000000uLL) )
      {
        v861 = v2;
        _TlgData[2].Ptr = (unsigned __int64)&v861;
        *(_QWORD *)&_TlgData[2].Size = 4LL;
        TlgWrite(v781, (char *)&TlgEvent_57._TlgChannel, 0LL, 0LL, 3u, _TlgData);
      }
    }
    v782 = v3->_spPenWorkspaceExperience.ptr_->LaunchOrTogglePenWorkspace(v3->_spPenWorkspaceExperience.ptr_, v2);
    v783 = v782;
    if ( v782 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x457u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v782);
      return v783;
    }
    return 0LL;
  }
  expMgrFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v3, (Microsoft::WRL::FtmBase **)&result);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&expMgrFactory.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x449u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
    goto LABEL_1052;
  }
  ptr = expMgrFactory.ptr_;
  experienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  v940.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v940,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v778 = ptr->GetExperienceManager(ptr, v940.hstr_, &experienceManager.ptr_);
  v940.hstr_ = 0LL;
  Service = v778;
  if ( v778 >= 0 )
  {
    v778 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &experienceManager,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> >)&v3->_spPenWorkspaceExperience);
    Service = v778;
    if ( v778 < 0 )
    {
      v779 = 1104;
      goto LABEL_1051;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
    goto LABEL_1054;
  }
  v779 = 1102;
LABEL_1051:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v779,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v778);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
LABEL_1052:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  return (unsigned int)Service;
}
