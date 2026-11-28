/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802D2B98
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802AA200 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DD8F0 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1802ECB50 (FileSystem_AddPages.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180066F60 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1801ADBC8 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x1801FEAC4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180200F34 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1802DF41C (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x1802ECD3C (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x180471AB0 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  const unsigned __int16 **v3; // rdi
  _OWORD *v4; // rcx
  _OWORD *v5; // rax
  __int64 v6; // rdx
  __int128 v7; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  unsigned int v9; // r8d
  char *v10; // rbx
  const unsigned __int16 *v11; // rcx
  const WCHAR *v12; // rcx
  HLOCAL v13; // rax
  int v14; // esi
  int v15; // edi
  void *v16; // r15
  void *v17; // r14
  HANDLE ProcessHeap; // rax
  void *v19; // r12
  size_t v20; // r14
  HANDLE v21; // rax
  void *v22; // r13
  unsigned int v23; // r15d
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  int v29; // r9d
  int v30; // r11d
  int v31; // eax
  int v32; // r9d
  int v33; // r11d
  int v34; // eax
  size_t v35; // rdx
  int v36; // r9d
  void *v37; // rbx
  HANDLE v38; // rax
  void *v39; // rbx
  HANDLE v40; // rax
  HANDLE v41; // rax
  HANDLE v42; // rax
  void *v43; // r15
  void *v44; // r14
  HANDLE v45; // rax
  void *v46; // r12
  size_t v47; // r14
  HANDLE v48; // rax
  void *v49; // r13
  unsigned int v50; // r15d
  unsigned int v51; // r10d
  int v52; // eax
  unsigned int v53; // r10d
  int v54; // r11d
  int v55; // eax
  unsigned int v56; // r10d
  int v57; // r11d
  int v58; // eax
  int v59; // r11d
  unsigned int v60; // ebx
  HANDLE v61; // rax
  void *v62; // r9
  unsigned int *v63; // r9
  unsigned int v64; // r10d
  _DWORD *v65; // rcx
  int v66; // r9d
  int v67; // edx
  __int64 v68; // r14
  int v69; // r11d
  int v70; // eax
  int v71; // r11d
  int v72; // eax
  int v73; // r9d
  int v74; // r11d
  int v75; // eax
  int v76; // r9d
  unsigned int v77; // ebx
  HANDLE v78; // rax
  void *v79; // r9
  __int64 v80; // rbx
  _DWORD *v81; // r9
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  void *v91; // rcx
  int v92; // eax
  int v93; // edx
  int *v94; // r9
  int v95; // eax
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  int v98; // r11d
  unsigned int *v99; // r9
  void *v100; // rcx
  int v101; // eax
  int v102; // edx
  size_t v103; // rdx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  __int64 v116; // rcx
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  int v123; // edx
  int *v124; // r9
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  _DWORD *v137; // r9
  _DWORD *v138; // rcx
  int v139; // eax
  unsigned int v140; // ecx
  int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  unsigned __int8 *v154; // r13
  unsigned int v155; // r15d
  unsigned int v156; // r12d
  int v157; // edi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  unsigned __int8 *v161; // rbx
  unsigned int v162; // r9d
  size_t v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // r14
  int v166; // edi
  unsigned __int64 v167; // rdi
  _BYTE *v168; // r15
  unsigned __int8 v169; // dl
  unsigned __int64 v170; // rcx
  unsigned int v171; // r8d
  int v172; // ebx
  unsigned __int8 *v173; // r10
  int v174; // r13d
  _BYTE *v175; // r9
  int v176; // eax
  int v177; // ebx
  char v178; // r11
  int v179; // r8d
  unsigned int v180; // ebx
  int v181; // ecx
  int v182; // eax
  unsigned __int64 v183; // r12
  _BYTE *v184; // r15
  int v185; // r14d
  unsigned __int8 *v186; // rdi
  int v187; // esi
  int v188; // edx
  int v189; // r11d
  int v190; // r10d
  int v191; // eax
  int v192; // r11d
  int v193; // r10d
  int v194; // ebx
  int v195; // r9d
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
  int v217; // r9d
  unsigned int v218; // eax
  unsigned int v219; // edi
  HANDLE v220; // rax
  _QWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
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
  const void **v244; // r14
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rbx
  void *v250; // r15
  SIZE_T v251; // rcx
  SIZE_T v252; // rcx
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r9d
  unsigned int *v259; // rcx
  unsigned int v260; // r14d
  int v261; // r10d
  int v262; // r10d
  size_t v263; // rax
  unsigned int *v264; // rcx
  unsigned int v265; // r14d
  int v266; // r10d
  int v267; // r9d
  int v268; // r10d
  size_t v269; // rax
  int v270; // ebx
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  HANDLE v274; // rax
  unsigned int *v275; // rbx
  LPVOID v276; // r14
  bool v277; // sf
  unsigned int v278; // edx
  FARPROC ProcAddress; // rax
  int v280; // eax
  signed int v281; // edi
  size_t *v282; // r14
  SIZE_T v283; // r13
  unsigned __int64 v284; // r10
  unsigned __int64 v285; // r14
  DirectUI *v286; // rbx
  unsigned __int64 v287; // r8
  unsigned int v288; // ecx
  SIZE_T v289; // r12
  unsigned __int64 v290; // r15
  unsigned int v291; // eax
  unsigned int v292; // r9d
  unsigned int v293; // eax
  unsigned int v294; // r8d
  unsigned int v295; // r9d
  SIZE_T v296; // rcx
  unsigned int v297; // eax
  unsigned int v298; // ecx
  unsigned int v299; // eax
  int v300; // r8d
  HANDLE v301; // rax
  _QWORD *v302; // rbx
  HANDLE v303; // rax
  void *v304; // rax
  HANDLE v305; // rax
  void *v306; // rax
  const void *v307; // rdi
  unsigned int v308; // eax
  unsigned int v309; // r14d
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // r14
  HANDLE v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  HANDLE v318; // rax
  _QWORD *v319; // rbx
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  void *v324; // r14
  HANDLE v325; // rax
  HANDLE v326; // rax
  size_t v327; // r15
  __int64 v328; // rdi
  SIZE_T v329; // rdi
  _BYTE *v330; // rdx
  DirectUI *v331; // r14
  SIZE_T v332; // rax
  unsigned __int8 *v333; // r11
  DirectUI *v334; // r10
  int v335; // r13d
  int v336; // ebx
  int v337; // r8d
  int v338; // r12d
  char v339; // r9
  int v340; // eax
  int v341; // eax
  unsigned int v342; // r9d
  int v343; // eax
  int v344; // r9d
  SIZE_T v345; // r15
  int v346; // esi
  int v347; // edi
  unsigned __int8 *v348; // r14
  int v349; // r11d
  int v350; // r10d
  int v351; // eax
  int v352; // r11d
  int v353; // ebx
  int v354; // r10d
  unsigned int v355; // r8d
  int v356; // ebx
  unsigned int v357; // r8d
  int v358; // ebx
  int v359; // r8d
  unsigned int v360; // ebx
  int v361; // r8d
  int v362; // ebx
  int v363; // r8d
  unsigned int v364; // ebx
  int v365; // r8d
  int v366; // ebx
  unsigned int v367; // r9d
  int v368; // ebx
  int v369; // r9d
  int v370; // ebx
  int v371; // r9d
  unsigned int v372; // r8d
  int v373; // r9d
  int v374; // r8d
  int v375; // r9d
  unsigned int v376; // r8d
  int v377; // r9d
  int v378; // ecx
  int v379; // edi
  unsigned int v380; // r9d
  _DWORD *v381; // r12
  HANDLE v382; // rax
  int v383; // edi
  int v384; // r10d
  int v385; // r9d
  unsigned int v386; // r10d
  SIZE_T v387; // r15
  int v388; // r10d
  int v389; // r9d
  unsigned int v390; // r9d
  const void *v391; // rbx
  void *v392; // r12
  unsigned int v393; // r13d
  unsigned __int64 v394; // r9
  SIZE_T v395; // r11
  int *v396; // r9
  SIZE_T v397; // r11
  int v398; // eax
  unsigned __int64 v399; // r9
  unsigned int v400; // r10d
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  _QWORD *v404; // r14
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  _QWORD *v415; // r14
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  int v425; // r9d
  int *v426; // rax
  unsigned __int64 v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  _QWORD *v431; // rax
  unsigned __int64 v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  _DWORD *v436; // rax
  unsigned __int64 v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r10d
  size_t v441; // r11
  unsigned int *v442; // rcx
  unsigned int v443; // ebx
  int v444; // r9d
  int v445; // r9d
  unsigned int *v446; // rax
  unsigned int v447; // ebx
  unsigned int *v448; // rcx
  unsigned int v449; // r14d
  unsigned int v450; // r10d
  const void *v451; // r11
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  int v455; // ecx
  int *v456; // r10
  unsigned __int64 v457; // r10
  unsigned int v458; // r9d
  int v459; // r11d
  int v460; // ebx
  _DWORD *v461; // r10
  void *v462; // rcx
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // ebx
  unsigned int *v468; // r10
  void *v469; // rcx
  int *v470; // r10
  unsigned __int64 v471; // r10
  unsigned int v472; // r9d
  int v473; // r11d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  unsigned int v476; // ecx
  unsigned int v477; // r9d
  unsigned int v478; // r12d
  unsigned int v479; // r13d
  int v480; // ebx
  size_t v481; // r9
  unsigned int v482; // eax
  unsigned int v483; // ebx
  HANDLE v484; // rax
  _DWORD *v485; // r14
  unsigned int v486; // r9d
  void *v487; // rcx
  HANDLE v488; // rax
  int v489; // ebx
  _QWORD *v490; // r15
  int v491; // ebx
  size_t v492; // r14
  _BYTE *v493; // r12
  unsigned __int8 *v494; // r8
  unsigned __int8 v495; // dl
  unsigned __int64 v496; // rcx
  signed int v497; // r11d
  int v498; // ebx
  _BYTE *v499; // r9
  signed int v500; // eax
  int v501; // ebx
  char v502; // r10
  SIZE_T v503; // rcx
  int v504; // r8d
  unsigned int v505; // ebx
  int v506; // ecx
  int v507; // eax
  size_t v508; // r13
  int v509; // ecx
  unsigned __int8 *v510; // rdx
  int v511; // esi
  _BYTE *v512; // r14
  unsigned int v513; // r15d
  int v514; // r8d
  int v515; // edi
  int v516; // r12d
  int v517; // r10d
  int v518; // eax
  int v519; // r9d
  int v520; // r9d
  int v521; // ebx
  int v522; // r11d
  int v523; // ebx
  int v524; // r11d
  int v525; // ebx
  unsigned int v526; // r11d
  int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  unsigned int v533; // ebx
  unsigned int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  unsigned int v543; // ebx
  int v544; // eax
  int v545; // eax
  unsigned int v546; // ebx
  HANDLE v547; // rax
  _QWORD *v548; // r14
  HANDLE v549; // rax
  void *v550; // rax
  HANDLE v551; // rax
  _OWORD *v552; // rax
  HANDLE v553; // rax
  _QWORD *v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  void *v557; // r12
  HANDLE v558; // rax
  void *v559; // r12
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // r14
  HANDLE v563; // rax
  void *v564; // r14
  HANDLE v565; // rax
  void *v566; // r14
  HANDLE v567; // rax
  void *v568; // r14
  HANDLE v569; // rax
  HANDLE v570; // rax
  const void **v571; // r14
  int v572; // ebx
  int v573; // r9d
  int v574; // r9d
  unsigned int v575; // eax
  unsigned int v576; // ebx
  HANDLE v577; // rax
  void *v578; // r12
  _DWORD *v579; // r15
  int v580; // r14d
  int v581; // eax
  int v582; // ecx
  int v583; // r9d
  unsigned int v584; // eax
  SIZE_T v585; // rcx
  SIZE_T v586; // rcx
  HANDLE v587; // rax
  int v588; // eax
  unsigned int v589; // r9d
  unsigned int *v590; // rcx
  unsigned int v591; // r15d
  int v592; // r10d
  int v593; // r10d
  void *v594; // rax
  unsigned int *v595; // rcx
  unsigned int v596; // r15d
  int v597; // r9d
  int v598; // r10d
  int v599; // r10d
  void *v600; // rax
  int v601; // r10d
  int v602; // r11d
  int v603; // r10d
  unsigned int v604; // eax
  unsigned int v605; // ebx
  HANDLE v606; // rax
  unsigned int *v607; // rax
  unsigned int *v608; // r14
  LPVOID v609; // r15
  int v610; // r13d
  signed int v611; // eax
  unsigned int v612; // edx
  FARPROC v613; // rax
  int v614; // eax
  signed int v615; // ebx
  _DWORD *v616; // r15
  SIZE_T v617; // r13
  unsigned __int64 v618; // r10
  unsigned __int64 v619; // r15
  DirectUI *v620; // r14
  void *v621; // r14
  HANDLE v622; // rax
  _QWORD *v623; // r14
  void *v624; // r15
  HANDLE v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  HANDLE v630; // rax
  HANDLE v631; // rax
  void *v632; // r14
  HANDLE v633; // rax
  _QWORD *v634; // r15
  void *v635; // r14
  HANDLE v636; // rax
  void *v637; // r14
  HANDLE v638; // rax
  void *v639; // r14
  HANDLE v640; // rax
  HANDLE v641; // rax
  void *v642; // r14
  HANDLE v643; // rax
  unsigned int *v644; // rbx
  int v645; // r9d
  unsigned int v646; // r10d
  __int64 v647; // r11
  int *v648; // rax
  int v649; // r9d
  unsigned __int64 v650; // r8
  unsigned int v651; // ecx
  __int64 v652; // r11
  unsigned __int64 v653; // r12
  unsigned int v654; // eax
  unsigned int v655; // r9d
  unsigned int v656; // eax
  unsigned int v657; // r8d
  unsigned int v658; // r9d
  SIZE_T v659; // rcx
  unsigned int v660; // eax
  unsigned int v661; // ecx
  unsigned int v662; // eax
  int v663; // r8d
  HANDLE v664; // rax
  _QWORD *v665; // rax
  _QWORD *v666; // r14
  size_t v667; // rbx
  HANDLE v668; // rax
  void *v669; // rax
  unsigned int v670; // eax
  unsigned int v671; // ebx
  HANDLE v672; // rax
  void *v673; // rax
  const void *v674; // rbx
  unsigned int v675; // eax
  unsigned int v676; // r15d
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  void *v683; // r15
  HANDLE v684; // rax
  HANDLE v685; // rax
  _QWORD *v686; // r14
  void *v687; // r15
  HANDLE v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  HANDLE v693; // rax
  unsigned __int8 *v694; // rbx
  __int64 v695; // r15
  unsigned __int64 v696; // r15
  void *v697; // rdx
  DirectUI *v698; // r12
  unsigned __int8 *v699; // r11
  _BYTE *v700; // r10
  int v701; // r8d
  unsigned int v702; // r14d
  int v703; // ebx
  char v704; // r9
  int v705; // eax
  unsigned int v706; // ebx
  unsigned int v707; // r9d
  int v708; // eax
  int v709; // eax
  int v710; // r9d
  unsigned __int64 v711; // r14
  _BYTE *v712; // rdi
  unsigned int v713; // esi
  unsigned __int8 *v714; // r12
  int v715; // r15d
  int v716; // r11d
  int v717; // r10d
  int v718; // eax
  int v719; // r11d
  int v720; // ebx
  int v721; // r10d
  unsigned int v722; // r8d
  int v723; // ebx
  unsigned int v724; // r8d
  int v725; // ebx
  int v726; // r8d
  unsigned int v727; // ebx
  int v728; // r8d
  int v729; // ebx
  int v730; // r8d
  unsigned int v731; // ebx
  int v732; // ecx
  int v733; // ebx
  unsigned int v734; // r9d
  int v735; // ebx
  int v736; // r9d
  int v737; // ebx
  int v738; // r9d
  unsigned int v739; // r8d
  int v740; // r9d
  int v741; // r8d
  int v742; // r9d
  unsigned int v743; // r8d
  int v744; // r9d
  int v745; // ecx
  unsigned __int64 n; // rax
  int v747; // ebx
  unsigned int v748; // r9d
  _DWORD *v749; // r13
  HANDLE v750; // rax
  int v751; // ebx
  int v752; // r11d
  int v753; // r9d
  unsigned int v754; // r11d
  SIZE_T v755; // r12
  int v756; // r11d
  int v757; // r9d
  unsigned int v758; // r9d
  void *v759; // r10
  void *v760; // r14
  void *v761; // r13
  unsigned __int64 v762; // r9
  SIZE_T v763; // r11
  int *v764; // r9
  SIZE_T v765; // r11
  int v766; // eax
  unsigned __int64 v767; // r9
  unsigned int v768; // r10d
  HANDLE v769; // rax
  int v770; // r9d
  _QWORD *v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  HANDLE v776; // rax
  HANDLE v777; // rax
  int v778; // ebx
  HLOCAL v779; // rax
  void *v780; // r14
  void *v781; // r13
  HANDLE v782; // rax
  void *v783; // rax
  void *v784; // r15
  size_t v785; // rdi
  HANDLE v786; // rax
  void *v787; // rax
  void *v788; // r12
  unsigned int v789; // r14d
  int v790; // eax
  int v791; // r11d
  int v792; // eax
  int v793; // eax
  int v794; // r11d
  int v795; // eax
  int v796; // r9d
  int v797; // eax
  int v798; // r11d
  int v799; // eax
  int v800; // r9d
  int v801; // eax
  int v802; // r11d
  int v803; // eax
  size_t v804; // rdx
  int v805; // r9d
  void *v806; // rbx
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  HANDLE v810; // rax
  HANDLE v811; // rax
  void *v812; // r14
  void *v813; // r13
  HANDLE v814; // rax
  void *v815; // rax
  void *v816; // r15
  size_t v817; // rdi
  HANDLE v818; // rax
  void *v819; // rax
  void *v820; // r12
  unsigned int v821; // r14d
  unsigned int v822; // r11d
  int v823; // eax
  unsigned int v824; // r11d
  int v825; // r9d
  int v826; // eax
  unsigned int v827; // r11d
  int v828; // r9d
  int v829; // eax
  int v830; // r9d
  unsigned int v831; // ebx
  HANDLE v832; // rax
  void *v833; // rax
  unsigned int *v834; // r9
  unsigned int v835; // r11d
  _DWORD *v836; // rcx
  int v837; // r9d
  int v838; // eax
  int v839; // r11d
  int v840; // eax
  int v841; // eax
  int v842; // r11d
  int v843; // eax
  int v844; // r9d
  int v845; // eax
  int v846; // r11d
  int v847; // eax
  int v848; // r9d
  unsigned int v849; // ebx
  HANDLE v850; // rax
  void *v851; // rax
  _DWORD *v852; // r9
  _DWORD *v853; // rcx
  int v854; // eax
  int v855; // eax
  int v856; // edx
  _QWORD *v857; // rdi
  int *v858; // r9
  int v859; // eax
  unsigned __int64 v860; // r9
  unsigned int v861; // r10d
  int v862; // r11d
  _DWORD *v863; // r9
  void *v864; // rcx
  __int64 v865; // r12
  int v866; // eax
  int v867; // edx
  int *v868; // r9
  int v869; // eax
  __int64 v870; // rcx
  unsigned __int64 v871; // r9
  unsigned int v872; // r10d
  int v873; // r11d
  unsigned int *v874; // r9
  void *v875; // rcx
  int v876; // eax
  size_t v877; // rdx
  int *v878; // r9
  int v879; // eax
  unsigned __int64 v880; // r9
  unsigned int v881; // r10d
  int v882; // r11d
  _DWORD *v883; // r9
  _QWORD *v884; // rax
  int v885; // eax
  int v886; // edx
  int v887; // ebx
  int *v888; // r9
  int v889; // eax
  unsigned __int64 v890; // r9
  unsigned int v891; // r10d
  _DWORD *v892; // r9
  __int64 v893; // r11
  void *v894; // rcx
  int v895; // eax
  int v896; // edx
  int *v897; // r9
  int v898; // eax
  unsigned __int64 v899; // r9
  unsigned int v900; // r10d
  int v901; // r11d
  _DWORD *v902; // r9
  _DWORD *v903; // rcx
  int v904; // eax
  int v905; // edx
  int *v906; // r9
  int v907; // eax
  unsigned __int64 v908; // r9
  unsigned int v909; // r10d
  int v910; // r11d
  _DWORD *v911; // r9
  _DWORD *v912; // rcx
  int v913; // eax
  unsigned int v914; // ecx
  int v915; // r10d
  int v916; // eax
  unsigned int v917; // r10d
  int v918; // r9d
  int v919; // eax
  int v920; // r9d
  int v921; // eax
  int v922; // r9d
  int v923; // eax
  int v924; // r9d
  int v925; // eax
  int v926; // r9d
  int v927; // eax
  unsigned __int8 *v928; // r12
  unsigned int v929; // r14d
  void *v930; // r13
  int v931; // r15d
  int v932; // esi
  unsigned int v933; // eax
  unsigned int v934; // ebx
  HANDLE v935; // rax
  unsigned __int8 *v936; // rbx
  unsigned int v937; // r9d
  size_t v938; // rcx
  HANDLE v939; // rax
  int v940; // esi
  unsigned __int64 v941; // rsi
  void *v942; // r14
  _BYTE *v943; // rax
  char *v944; // r15
  unsigned __int8 v945; // dl
  unsigned __int64 v946; // rcx
  int v947; // ebx
  unsigned __int8 *v948; // r8
  _BYTE *v949; // r9
  signed int v950; // r11d
  int v951; // r12d
  int v952; // r13d
  signed int v953; // eax
  char v954; // r10
  unsigned __int8 *v955; // rbx
  int v956; // r8d
  unsigned int v957; // ebx
  int v958; // ecx
  int v959; // eax
  unsigned __int64 v960; // r14
  _BYTE *v961; // r15
  int v962; // edi
  unsigned __int8 *v963; // rsi
  int v964; // edx
  int v965; // r10d
  int v966; // r9d
  int v967; // eax
  int v968; // r10d
  int v969; // r9d
  int v970; // ebx
  int v971; // r11d
  int v972; // ebx
  int v973; // r11d
  int v974; // ebx
  unsigned int v975; // r11d
  int v976; // ebx
  int v977; // r11d
  int v978; // ebx
  int v979; // r11d
  int v980; // ebx
  int v981; // r11d
  unsigned int v982; // ebx
  unsigned int v983; // r11d
  int v984; // ebx
  int v985; // r11d
  int v986; // ebx
  int v987; // r11d
  int v988; // ebx
  int v989; // r11d
  int v990; // ebx
  int v991; // r11d
  unsigned int v992; // ebx
  int v993; // eax
  int v994; // ecx
  unsigned int v995; // esi
  HANDLE v996; // rax
  _DWORD *v997; // rax
  _DWORD *v998; // rbx
  HANDLE v999; // rax
  void *v1000; // rax
  HANDLE v1001; // rax
  _OWORD *v1002; // rax
  HANDLE v1003; // rax
  _QWORD *v1004; // rax
  void *v1005; // r14
  HANDLE v1006; // rax
  void *v1007; // r14
  HANDLE v1008; // rax
  HANDLE v1009; // rax
  HANDLE v1010; // rax
  void *v1011; // rbx
  HANDLE v1012; // rax
  void *v1013; // rbx
  HANDLE v1014; // rax
  void *v1015; // rbx
  HANDLE v1016; // rax
  void *v1017; // rbx
  HANDLE v1018; // rax
  HANDLE v1019; // rax
  const void **v1020; // rdi
  int v1021; // esi
  unsigned int v1022; // eax
  unsigned int v1023; // ebx
  HANDLE v1024; // rax
  _DWORD *v1025; // rbx
  int v1026; // ebx
  int v1027; // eax
  unsigned int v1028; // eax
  void *v1029; // rcx
  void *v1030; // rcx
  HANDLE v1031; // rax
  int v1032; // eax
  unsigned int v1033; // r9d
  unsigned int *v1034; // rcx
  unsigned int v1035; // edi
  int v1036; // r10d
  int v1037; // r10d
  size_t v1038; // rax
  unsigned int *v1039; // rcx
  unsigned int v1040; // edi
  int v1041; // r9d
  int v1042; // r10d
  int v1043; // r10d
  size_t v1044; // rax
  int v1045; // r11d
  unsigned int v1046; // eax
  unsigned int v1047; // ebx
  HANDLE v1048; // rax
  unsigned int *v1049; // rax
  unsigned int *v1050; // rbx
  signed int LastError; // eax
  unsigned int v1052; // edx
  FARPROC v1053; // rax
  int v1054; // eax
  signed int v1055; // esi
  _DWORD *v1056; // rdi
  size_t v1057; // rbx
  SIZE_T v1058; // r15
  unsigned __int64 v1059; // r10
  unsigned __int64 v1060; // rdi
  unsigned __int64 v1061; // r8
  unsigned int v1062; // ecx
  SIZE_T v1063; // r12
  unsigned __int64 v1064; // r14
  unsigned int v1065; // eax
  unsigned int v1066; // r9d
  unsigned int v1067; // eax
  unsigned int v1068; // r8d
  SIZE_T v1069; // r13
  SIZE_T v1070; // rcx
  unsigned int v1071; // eax
  unsigned int v1072; // ecx
  unsigned int v1073; // eax
  int v1074; // r8d
  HANDLE v1075; // rax
  _QWORD *v1076; // rax
  _QWORD *v1077; // rbx
  HANDLE v1078; // rax
  void *v1079; // rax
  HANDLE v1080; // rax
  void *v1081; // rax
  const void *v1082; // rdi
  HANDLE v1083; // rax
  void *v1084; // rax
  void *v1085; // rdi
  HANDLE v1086; // rax
  void *v1087; // rdi
  HANDLE v1088; // rax
  void *v1089; // rdi
  HANDLE v1090; // rax
  HANDLE v1091; // rax
  _QWORD *v1092; // rbx
  void *v1093; // rdi
  HANDLE v1094; // rax
  void *v1095; // rdi
  HANDLE v1096; // rax
  void *v1097; // rdi
  HANDLE v1098; // rax
  HANDLE v1099; // rax
  unsigned __int8 *v1100; // r13
  __int64 v1101; // rdi
  SIZE_T v1102; // rdi
  _BYTE *v1103; // rdx
  DirectUI *v1104; // rsi
  unsigned __int8 *v1105; // r11
  _BYTE *v1106; // r10
  int v1107; // r12d
  int v1108; // r8d
  int v1109; // r15d
  char v1110; // r9
  int v1111; // eax
  unsigned int v1112; // r9d
  int v1113; // eax
  int v1114; // eax
  int v1115; // r9d
  SIZE_T v1116; // r14
  int v1117; // r13d
  int v1118; // edi
  unsigned __int8 *v1119; // rsi
  int v1120; // r11d
  int v1121; // r10d
  int v1122; // eax
  int v1123; // r11d
  int v1124; // ebx
  int v1125; // r10d
  unsigned int v1126; // r8d
  int v1127; // ebx
  unsigned int v1128; // r8d
  int v1129; // ebx
  int v1130; // r8d
  unsigned int v1131; // ebx
  int v1132; // r8d
  int v1133; // ebx
  int v1134; // r8d
  unsigned int v1135; // ebx
  int v1136; // r8d
  int v1137; // ebx
  unsigned int v1138; // r9d
  int v1139; // ebx
  int v1140; // r9d
  int v1141; // ebx
  int v1142; // r9d
  unsigned int v1143; // r8d
  int v1144; // r9d
  int v1145; // r8d
  int v1146; // r9d
  unsigned int v1147; // r8d
  int v1148; // r9d
  int v1149; // ecx
  SIZE_T i; // rax
  int v1151; // edi
  unsigned int v1152; // r9d
  int *v1153; // r15
  HANDLE v1154; // rax
  int v1155; // r13d
  int v1156; // esi
  int v1157; // r10d
  int v1158; // r9d
  unsigned int v1159; // r10d
  SIZE_T v1160; // r14
  int v1161; // r10d
  int v1162; // r9d
  unsigned int v1163; // r9d
  const void *v1164; // rbx
  void *v1165; // r15
  unsigned int v1166; // r12d
  unsigned __int64 v1167; // r9
  SIZE_T v1168; // r11
  int *v1169; // r9
  SIZE_T v1170; // r11
  int v1171; // eax
  unsigned __int64 v1172; // r9
  unsigned int v1173; // r10d
  HANDLE v1174; // rax
  void *v1175; // rbx
  HANDLE v1176; // rax
  _QWORD *v1177; // rdi
  void *v1178; // rbx
  HANDLE v1179; // rax
  void *v1180; // rbx
  HANDLE v1181; // rax
  void *v1182; // rbx
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  void *v1185; // rbx
  HANDLE v1186; // rax
  void *v1187; // rbx
  HANDLE v1188; // rax
  _QWORD *v1189; // rdi
  void *v1190; // rbx
  HANDLE v1191; // rax
  void *v1192; // rbx
  HANDLE v1193; // rax
  void *v1194; // rbx
  HANDLE v1195; // rax
  HANDLE v1196; // rax
  void *v1197; // rbx
  HANDLE v1198; // rax
  int v1199; // r9d
  int *v1200; // rax
  unsigned __int64 v1201; // rcx
  unsigned int v1202; // r10d
  int v1203; // r9d
  int v1204; // r9d
  _QWORD *v1205; // rax
  unsigned __int64 v1206; // rcx
  unsigned int v1207; // r10d
  int v1208; // r9d
  int v1209; // r9d
  _DWORD *v1210; // rax
  unsigned __int64 v1211; // rcx
  unsigned int v1212; // r10d
  int v1213; // r9d
  int v1214; // r10d
  size_t v1215; // r11
  unsigned int *v1216; // rcx
  unsigned int v1217; // ebx
  int v1218; // r9d
  int v1219; // r9d
  unsigned int *v1220; // rax
  unsigned int v1221; // ebx
  unsigned int *v1222; // rcx
  unsigned int v1223; // edi
  unsigned int v1224; // r10d
  const void *v1225; // r11
  int v1226; // r9d
  int v1227; // r9d
  _DWORD *v1228; // rax
  int v1229; // ecx
  int *v1230; // r10
  unsigned __int64 v1231; // r10
  unsigned int v1232; // r9d
  int v1233; // r11d
  int v1234; // ebx
  _DWORD *v1235; // r10
  void *v1236; // rcx
  void *v1237; // rbx
  HANDLE v1238; // rax
  void *v1239; // rbx
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  HANDLE v1242; // rax
  int v1243; // ebx
  unsigned int v1244; // r11d
  int *v1245; // r10
  unsigned __int64 v1246; // r10
  unsigned int v1247; // r9d
  int v1248; // r11d
  int v1249; // ebx
  unsigned int *v1250; // r10
  void *v1251; // rcx
  unsigned int v1252; // r11d
  int *v1253; // r10
  unsigned __int64 v1254; // r10
  unsigned int v1255; // r9d
  int v1256; // r11d
  _DWORD *v1257; // r10
  _QWORD *v1258; // rax
  unsigned int v1259; // ecx
  unsigned int v1260; // r9d
  unsigned int v1261; // r12d
  int v1262; // r13d
  _QWORD *v1263; // r15
  int v1264; // ebx
  size_t v1265; // r9
  unsigned int v1266; // eax
  unsigned int v1267; // ebx
  HANDLE v1268; // rax
  _DWORD *v1269; // rdi
  unsigned int v1270; // r11d
  LPVOID v1271; // rcx
  HANDLE v1272; // rax
  int v1273; // ebx
  _QWORD *v1274; // r14
  int v1275; // ebx
  unsigned __int64 v1276; // rdi
  _BYTE *v1277; // rax
  char *v1278; // r13
  unsigned __int8 *v1279; // r10
  unsigned __int8 v1280; // dl
  unsigned __int64 j; // rcx
  int v1282; // ebx
  _BYTE *v1283; // r9
  unsigned int v1284; // r8d
  int v1285; // r12d
  int v1286; // eax
  int v1287; // ebx
  char v1288; // r11
  int v1289; // r8d
  int v1290; // ecx
  unsigned int v1291; // ebx
  int v1292; // ecx
  int v1293; // eax
  unsigned __int64 v1294; // rax
  _BYTE *v1295; // r13
  int v1296; // esi
  unsigned __int8 *v1297; // rdi
  int v1298; // r14d
  unsigned __int64 v1299; // r15
  int v1300; // edx
  int v1301; // r11d
  int v1302; // r10d
  int v1303; // eax
  int v1304; // r11d
  int v1305; // r10d
  int v1306; // ebx
  int v1307; // r9d
  int v1308; // ebx
  int v1309; // r9d
  int v1310; // ebx
  unsigned int v1311; // r9d
  int v1312; // ebx
  int v1313; // r9d
  int v1314; // ebx
  int v1315; // r9d
  int v1316; // ebx
  int v1317; // r9d
  unsigned int v1318; // ebx
  unsigned int v1319; // r9d
  int v1320; // ebx
  int v1321; // r9d
  int v1322; // ebx
  int v1323; // r9d
  int v1324; // ebx
  int v1325; // r9d
  int v1326; // ebx
  int v1327; // r9d
  unsigned int v1328; // ebx
  int v1329; // eax
  unsigned int v1330; // ebx
  HANDLE v1331; // rax
  _DWORD *v1332; // rax
  _DWORD *v1333; // rdi
  HANDLE v1334; // rax
  void *v1335; // rax
  HANDLE v1336; // rax
  _OWORD *v1337; // rax
  HANDLE v1338; // rax
  _QWORD *v1339; // rax
  void *v1340; // r12
  HANDLE v1341; // rax
  void *v1342; // r12
  HANDLE v1343; // rax
  void *v1344; // r12
  HANDLE v1345; // rax
  HANDLE v1346; // rax
  void *v1347; // rdi
  HANDLE v1348; // rax
  void *v1349; // rdi
  HANDLE v1350; // rax
  void *v1351; // rdi
  HANDLE v1352; // rax
  void *v1353; // rdi
  HANDLE v1354; // rax
  HANDLE v1355; // rax
  const void **v1356; // rdi
  int v1357; // ebx
  int v1358; // r9d
  int v1359; // r9d
  unsigned int v1360; // eax
  unsigned int v1361; // ebx
  HANDLE v1362; // rax
  _DWORD *v1363; // r14
  void *v1364; // r12
  int v1365; // edi
  int v1366; // eax
  int v1367; // ecx
  int v1368; // r9d
  unsigned int v1369; // eax
  LPVOID v1370; // rcx
  LPVOID v1371; // rcx
  HANDLE v1372; // rax
  int v1373; // eax
  unsigned int v1374; // r9d
  unsigned int *v1375; // rcx
  unsigned int v1376; // r14d
  int v1377; // r11d
  int v1378; // r11d
  LPVOID v1379; // rax
  unsigned int *v1380; // rcx
  unsigned int v1381; // r14d
  int v1382; // r9d
  int v1383; // r11d
  int v1384; // r11d
  LPVOID v1385; // rax
  int v1386; // r11d
  int v1387; // r10d
  int v1388; // r11d
  unsigned int v1389; // eax
  unsigned int v1390; // ebx
  HANDLE v1391; // rax
  unsigned int *v1392; // rax
  unsigned int *v1393; // rdi
  LPVOID v1394; // r14
  int v1395; // r13d
  signed int v1396; // eax
  unsigned int v1397; // edx
  FARPROC v1398; // rax
  int v1399; // eax
  signed int v1400; // ebx
  SIZE_T v1401; // r13
  unsigned __int64 v1402; // r10
  unsigned __int64 v1403; // r14
  DirectUI *v1404; // rdi
  void *v1405; // rdi
  HANDLE v1406; // rax
  _QWORD *v1407; // rdi
  void *v1408; // r14
  HANDLE v1409; // rax
  void *v1410; // r14
  HANDLE v1411; // rax
  void *v1412; // r14
  HANDLE v1413; // rax
  HANDLE v1414; // rax
  HANDLE v1415; // rax
  void *v1416; // rdi
  HANDLE v1417; // rax
  void *v1418; // rdi
  HANDLE v1419; // rax
  void *v1420; // rdi
  HANDLE v1421; // rax
  void *v1422; // rdi
  HANDLE v1423; // rax
  HANDLE v1424; // rax
  void *v1425; // rdi
  HANDLE v1426; // rax
  unsigned int *v1427; // rbx
  unsigned int v1428; // r9d
  int v1429; // r10d
  __int64 v1430; // r11
  int *v1431; // rax
  int v1432; // r9d
  unsigned __int64 v1433; // r8
  unsigned int v1434; // ecx
  __int64 v1435; // r11
  unsigned __int64 v1436; // r12
  unsigned int v1437; // eax
  unsigned int v1438; // r9d
  unsigned int v1439; // eax
  unsigned int v1440; // r8d
  unsigned int v1441; // r9d
  SIZE_T v1442; // rcx
  unsigned int v1443; // eax
  unsigned int v1444; // ecx
  unsigned int v1445; // eax
  int v1446; // r8d
  HANDLE v1447; // rax
  _QWORD *v1448; // rax
  _QWORD *v1449; // rdi
  size_t v1450; // rbx
  HANDLE v1451; // rax
  void *v1452; // rax
  unsigned int v1453; // eax
  unsigned int v1454; // ebx
  HANDLE v1455; // rax
  void *v1456; // rax
  const void *v1457; // r14
  unsigned int v1458; // eax
  unsigned int v1459; // ebx
  HANDLE v1460; // rax
  void *v1461; // rax
  void *v1462; // r14
  HANDLE v1463; // rax
  void *v1464; // r14
  HANDLE v1465; // rax
  void *v1466; // r14
  HANDLE v1467; // rax
  HANDLE v1468; // rax
  _QWORD *v1469; // rdi
  void *v1470; // r14
  HANDLE v1471; // rax
  void *v1472; // r14
  HANDLE v1473; // rax
  void *v1474; // r14
  HANDLE v1475; // rax
  HANDLE v1476; // rax
  unsigned __int8 *v1477; // rbx
  __int64 v1478; // r14
  unsigned __int64 v1479; // r14
  unsigned __int64 v1480; // rdx
  DirectUI *v1481; // r12
  unsigned __int8 *v1482; // r11
  _BYTE *v1483; // r10
  int v1484; // r8d
  int v1485; // edi
  int v1486; // r9d
  char v1487; // r15
  int v1488; // eax
  unsigned int v1489; // ebx
  unsigned int v1490; // r9d
  int v1491; // eax
  int v1492; // eax
  int v1493; // r9d
  int v1494; // edi
  _BYTE *v1495; // r12
  SIZE_T v1496; // rdx
  unsigned __int8 *v1497; // r14
  int v1498; // esi
  unsigned int v1499; // r15d
  int v1500; // r11d
  int v1501; // r10d
  int v1502; // eax
  int v1503; // r11d
  int v1504; // ebx
  int v1505; // r10d
  int v1506; // r8d
  int v1507; // ebx
  unsigned int v1508; // r8d
  int v1509; // ebx
  int v1510; // r8d
  unsigned int v1511; // ebx
  int v1512; // r8d
  int v1513; // ebx
  int v1514; // r8d
  unsigned int v1515; // ebx
  int v1516; // r8d
  int v1517; // ebx
  unsigned int v1518; // r9d
  int v1519; // ebx
  int v1520; // r9d
  int v1521; // ebx
  int v1522; // r9d
  int v1523; // r8d
  int v1524; // r9d
  int v1525; // r8d
  int v1526; // r9d
  unsigned int v1527; // r8d
  int v1528; // r9d
  int v1529; // ecx
  unsigned __int64 m; // rax
  int v1531; // ebx
  unsigned int v1532; // r9d
  _DWORD *v1533; // r13
  HANDLE v1534; // rax
  int v1535; // ebx
  int v1536; // r11d
  int v1537; // r9d
  unsigned int v1538; // r11d
  SIZE_T v1539; // r12
  int v1540; // r11d
  int v1541; // r9d
  unsigned int v1542; // r9d
  void *v1543; // r10
  const void *v1544; // rdi
  void *v1545; // r13
  unsigned __int64 v1546; // r9
  SIZE_T v1547; // r11
  int *v1548; // r9
  SIZE_T v1549; // r11
  int v1550; // eax
  unsigned __int64 v1551; // r9
  unsigned int v1552; // r10d
  HANDLE v1553; // rax
  int v1554; // r9d
  _QWORD *v1555; // rax
  char v1556; // bl
  DWORD v1557; // eax
  CFilePropSheetPage *v1558; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v1561; // [rsp+40h] [rbp-C8h]
  void *v1562; // [rsp+48h] [rbp-C0h]
  __int64 v1563; // [rsp+50h] [rbp-B8h]
  LPVOID v1564; // [rsp+58h] [rbp-B0h]
  size_t v1565; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1566; // [rsp+68h] [rbp-A0h] BYREF
  size_t v1567; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v1568; // [rsp+78h] [rbp-90h]
  size_t v1569; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  SIZE_T v1571; // [rsp+90h] [rbp-78h] BYREF
  void *v1572; // [rsp+98h] [rbp-70h] BYREF
  int v1573; // [rsp+A0h] [rbp-68h]
  int v1574; // [rsp+A4h] [rbp-64h]
  int v1575; // [rsp+A8h] [rbp-60h]
  int v1576; // [rsp+ACh] [rbp-5Ch]
  unsigned int v1577; // [rsp+B0h] [rbp-58h]
  unsigned int v1578; // [rsp+B4h] [rbp-54h]
  unsigned int v1579; // [rsp+B8h] [rbp-50h]
  int v1580; // [rsp+BCh] [rbp-4Ch]
  int v1581; // [rsp+C0h] [rbp-48h]
  int v1582; // [rsp+C4h] [rbp-44h]
  int v1583; // [rsp+C8h] [rbp-40h]
  int v1584; // [rsp+CCh] [rbp-3Ch]
  unsigned int v1585; // [rsp+D0h] [rbp-38h]
  unsigned int v1586; // [rsp+D4h] [rbp-34h]
  unsigned int v1587; // [rsp+D8h] [rbp-30h]
  unsigned int v1588; // [rsp+DCh] [rbp-2Ch]
  unsigned int v1589[2]; // [rsp+E0h] [rbp-28h] BYREF
  size_t v1590; // [rsp+E8h] [rbp-20h] BYREF
  void *v1591; // [rsp+F0h] [rbp-18h]
  size_t v1592; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v1593; // [rsp+100h] [rbp-8h]
  _BYTE *v1594; // [rsp+108h] [rbp+0h] BYREF
  void *v1595; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v1596; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v1597; // [rsp+120h] [rbp+18h]
  unsigned int v1598; // [rsp+124h] [rbp+1Ch]
  unsigned int v1599; // [rsp+128h] [rbp+20h]
  unsigned int v1600; // [rsp+12Ch] [rbp+24h]
  int v1601; // [rsp+130h] [rbp+28h]
  int v1602; // [rsp+134h] [rbp+2Ch]
  unsigned int v1603; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1604; // [rsp+13Ch] [rbp+34h] BYREF
  int v1605; // [rsp+140h] [rbp+38h]
  unsigned int v1606; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1607; // [rsp+148h] [rbp+40h] BYREF
  int v1608; // [rsp+14Ch] [rbp+44h]
  LPVOID v1609; // [rsp+150h] [rbp+48h]
  size_t pcchLength; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v1611; // [rsp+160h] [rbp+58h]
  LPVOID v1612; // [rsp+168h] [rbp+60h]
  unsigned __int64 v1613; // [rsp+170h] [rbp+68h]
  LPVOID v1614; // [rsp+178h] [rbp+70h]
  int v1615; // [rsp+180h] [rbp+78h]
  int v1616; // [rsp+184h] [rbp+7Ch]
  int v1617; // [rsp+188h] [rbp+80h]
  unsigned int v1618; // [rsp+18Ch] [rbp+84h]
  int v1619; // [rsp+190h] [rbp+88h]
  int v1620; // [rsp+194h] [rbp+8Ch]
  int v1621; // [rsp+198h] [rbp+90h]
  int v1622; // [rsp+19Ch] [rbp+94h]
  unsigned int v1623; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1624; // [rsp+1A4h] [rbp+9Ch]
  int v1625; // [rsp+1A8h] [rbp+A0h]
  int v1626; // [rsp+1ACh] [rbp+A4h]
  int v1627; // [rsp+1B0h] [rbp+A8h]
  unsigned int v1628; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v1629; // [rsp+1B8h] [rbp+B0h]
  int v1630; // [rsp+1BCh] [rbp+B4h]
  int v1631; // [rsp+1C0h] [rbp+B8h]
  int v1632; // [rsp+1C4h] [rbp+BCh]
  int v1633; // [rsp+1C8h] [rbp+C0h]
  int v1634; // [rsp+1D0h] [rbp+C8h]
  int v1635; // [rsp+1D8h] [rbp+D0h]
  int v1636; // [rsp+1DCh] [rbp+D4h]
  int v1637; // [rsp+1E0h] [rbp+D8h]
  int v1638; // [rsp+1E4h] [rbp+DCh]
  int v1639; // [rsp+1E8h] [rbp+E0h]
  unsigned int v1640; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1641; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v1642; // [rsp+1F4h] [rbp+ECh]
  int v1643; // [rsp+1F8h] [rbp+F0h]
  int v1644; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1645; // [rsp+200h] [rbp+F8h]
  unsigned int v1646; // [rsp+204h] [rbp+FCh] BYREF
  unsigned int v1647; // [rsp+208h] [rbp+100h]
  int v1648; // [rsp+20Ch] [rbp+104h]
  int v1649; // [rsp+210h] [rbp+108h]
  DirectUI *v1650; // [rsp+218h] [rbp+110h]
  DirectUI *v1651; // [rsp+220h] [rbp+118h]
  size_t v1652; // [rsp+228h] [rbp+120h]
  DirectUI *v1653; // [rsp+230h] [rbp+128h]
  int v1654; // [rsp+238h] [rbp+130h]
  int v1655; // [rsp+23Ch] [rbp+134h]
  unsigned int v1656; // [rsp+240h] [rbp+138h]
  unsigned int v1657; // [rsp+244h] [rbp+13Ch]
  int v1658; // [rsp+248h] [rbp+140h]
  unsigned int v1659; // [rsp+24Ch] [rbp+144h] BYREF
  unsigned int v1660; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1661; // [rsp+254h] [rbp+14Ch]
  unsigned int v1662; // [rsp+258h] [rbp+150h]
  unsigned int v1663; // [rsp+25Ch] [rbp+154h]
  int v1664; // [rsp+260h] [rbp+158h]
  unsigned int v1665; // [rsp+264h] [rbp+15Ch] BYREF
  unsigned int v1666; // [rsp+268h] [rbp+160h]
  unsigned int v1667; // [rsp+26Ch] [rbp+164h]
  int v1668; // [rsp+270h] [rbp+168h]
  unsigned int v1669; // [rsp+274h] [rbp+16Ch] BYREF
  unsigned int v1670; // [rsp+278h] [rbp+170h]
  unsigned int v1671; // [rsp+27Ch] [rbp+174h]
  unsigned int v1672; // [rsp+280h] [rbp+178h]
  int v1673; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v1674; // [rsp+288h] [rbp+180h]
  LPVOID v1675; // [rsp+290h] [rbp+188h]
  unsigned __int64 v1676; // [rsp+298h] [rbp+190h]
  LPVOID v1677; // [rsp+2A0h] [rbp+198h]
  LPVOID v1678; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v1679; // [rsp+2B0h] [rbp+1A8h]
  LPVOID v1680; // [rsp+2B8h] [rbp+1B0h]
  LPVOID v1681; // [rsp+2C0h] [rbp+1B8h]
  CFilePropSheetPage *v1682; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1683; // [rsp+2D0h] [rbp+1C8h]
  int v1684; // [rsp+2D4h] [rbp+1CCh]
  int v1685; // [rsp+2D8h] [rbp+1D0h]
  int v1686; // [rsp+2DCh] [rbp+1D4h]
  int v1687; // [rsp+2E0h] [rbp+1D8h]
  int v1688; // [rsp+2E4h] [rbp+1DCh]
  unsigned int v1689; // [rsp+2E8h] [rbp+1E0h]
  int v1690; // [rsp+2ECh] [rbp+1E4h]
  int v1691; // [rsp+2F0h] [rbp+1E8h]
  int v1692; // [rsp+2F8h] [rbp+1F0h]
  int v1693; // [rsp+300h] [rbp+1F8h]
  int v1694; // [rsp+304h] [rbp+1FCh]
  int v1695; // [rsp+308h] [rbp+200h]
  int v1696; // [rsp+30Ch] [rbp+204h]
  int v1697; // [rsp+310h] [rbp+208h]
  int v1698; // [rsp+314h] [rbp+20Ch]
  unsigned int v1699; // [rsp+318h] [rbp+210h]
  int VolumeFlags; // [rsp+31Ch] [rbp+214h]
  int v1701; // [rsp+320h] [rbp+218h]
  int v1702; // [rsp+328h] [rbp+220h]
  int v1703; // [rsp+330h] [rbp+228h]
  int v1704; // [rsp+334h] [rbp+22Ch]
  unsigned int v1705; // [rsp+338h] [rbp+230h]
  int v1706; // [rsp+33Ch] [rbp+234h]
  int v1707; // [rsp+340h] [rbp+238h]
  int v1708; // [rsp+344h] [rbp+23Ch]
  int v1709; // [rsp+348h] [rbp+240h]
  int v1710; // [rsp+34Ch] [rbp+244h]
  LPVOID v1711; // [rsp+350h] [rbp+248h]
  unsigned int v1712; // [rsp+358h] [rbp+250h]
  LPVOID v1713; // [rsp+360h] [rbp+258h]
  int *v1714; // [rsp+368h] [rbp+260h] BYREF
  LPVOID v1715; // [rsp+370h] [rbp+268h]
  LPVOID v1716; // [rsp+378h] [rbp+270h]
  size_t v1717; // [rsp+380h] [rbp+278h] BYREF
  int v1718; // [rsp+388h] [rbp+280h]
  int v1719; // [rsp+38Ch] [rbp+284h]
  int v1720; // [rsp+390h] [rbp+288h]
  int v1721; // [rsp+398h] [rbp+290h]
  int v1722; // [rsp+39Ch] [rbp+294h]
  int v1723; // [rsp+3A0h] [rbp+298h]
  int v1724; // [rsp+3A4h] [rbp+29Ch]
  int v1725; // [rsp+3A8h] [rbp+2A0h]
  int v1726; // [rsp+3ACh] [rbp+2A4h]
  unsigned int v1727; // [rsp+3B0h] [rbp+2A8h]
  int v1728; // [rsp+3B8h] [rbp+2B0h]
  int v1729; // [rsp+3C0h] [rbp+2B8h]
  int v1730; // [rsp+3C8h] [rbp+2C0h]
  int v1731; // [rsp+3CCh] [rbp+2C4h]
  SIZE_T v1732; // [rsp+3D0h] [rbp+2C8h]
  size_t v1733; // [rsp+3D8h] [rbp+2D0h]
  size_t Size; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1735; // [rsp+3E8h] [rbp+2E0h]
  size_t v1736; // [rsp+3F0h] [rbp+2E8h]
  size_t v1737; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1738; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1739; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1740; // [rsp+410h] [rbp+308h]
  size_t v1741; // [rsp+418h] [rbp+310h]
  size_t v1742; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1743; // [rsp+428h] [rbp+320h]
  SIZE_T v1744; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1745; // [rsp+438h] [rbp+330h]
  size_t v1746; // [rsp+440h] [rbp+338h]
  size_t v1747; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1748; // [rsp+450h] [rbp+348h]
  unsigned __int64 v1749; // [rsp+458h] [rbp+350h]
  int v1750; // [rsp+460h] [rbp+358h]
  unsigned int v1751; // [rsp+464h] [rbp+35Ch]
  int v1752; // [rsp+468h] [rbp+360h]
  void *Src; // [rsp+470h] [rbp+368h]
  void *v1754; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1755; // [rsp+480h] [rbp+378h]
  SIZE_T v1756; // [rsp+488h] [rbp+380h]
  __int64 *v1757; // [rsp+490h] [rbp+388h]
  __int64 v1758; // [rsp+498h] [rbp+390h]
  _OWORD *v1759; // [rsp+4A0h] [rbp+398h]
  __int64 v1760; // [rsp+4A8h] [rbp+3A0h]
  size_t v1761; // [rsp+4B0h] [rbp+3A8h]
  size_t v1762; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  int *v1764; // [rsp+4C8h] [rbp+3C0h]
  _QWORD *v1765; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v1766; // [rsp+4D8h] [rbp+3D0h]
  size_t v1767; // [rsp+4E0h] [rbp+3D8h]
  unsigned int *v1768; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1769; // [rsp+4F0h] [rbp+3E8h]
  __int64 v1770; // [rsp+4F8h] [rbp+3F0h]
  void *v1771; // [rsp+500h] [rbp+3F8h]
  void *v1772; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1773; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1774; // [rsp+518h] [rbp+410h]
  size_t v1775; // [rsp+520h] [rbp+418h]
  __int64 *v1776; // [rsp+528h] [rbp+420h]
  __int64 v1777; // [rsp+530h] [rbp+428h]
  _OWORD *v1778; // [rsp+538h] [rbp+430h]
  __int64 v1779; // [rsp+540h] [rbp+438h]
  void *v1780; // [rsp+548h] [rbp+440h]
  void *v1781; // [rsp+550h] [rbp+448h]
  HMODULE hModule; // [rsp+558h] [rbp+450h] BYREF
  void *v1783; // [rsp+560h] [rbp+458h]
  void *v1784; // [rsp+568h] [rbp+460h]
  unsigned __int64 v1785; // [rsp+570h] [rbp+468h]
  size_t v1786; // [rsp+578h] [rbp+470h]
  __int64 *v1787; // [rsp+580h] [rbp+478h]
  __int64 v1788; // [rsp+588h] [rbp+480h]
  _OWORD *v1789; // [rsp+590h] [rbp+488h]
  __int64 v1790; // [rsp+598h] [rbp+490h]
  size_t v1791; // [rsp+5A0h] [rbp+498h]
  size_t v1792; // [rsp+5A8h] [rbp+4A0h]
  HMODULE v1793; // [rsp+5B0h] [rbp+4A8h] BYREF
  int *v1794; // [rsp+5B8h] [rbp+4B0h]
  _QWORD *v1795; // [rsp+5C0h] [rbp+4B8h]
  _DWORD *v1796; // [rsp+5C8h] [rbp+4C0h]
  size_t v1797; // [rsp+5D0h] [rbp+4C8h]
  unsigned int *v1798; // [rsp+5D8h] [rbp+4D0h]
  _DWORD *v1799; // [rsp+5E0h] [rbp+4D8h]
  __int64 v1800; // [rsp+5E8h] [rbp+4E0h]
  void *v1801; // [rsp+5F0h] [rbp+4E8h]
  void *v1802; // [rsp+5F8h] [rbp+4F0h]
  unsigned __int64 v1803; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1804; // [rsp+608h] [rbp+500h]
  char *v1805; // [rsp+610h] [rbp+508h]
  __int64 *v1806; // [rsp+618h] [rbp+510h]
  __int64 v1807; // [rsp+620h] [rbp+518h]
  _OWORD *v1808; // [rsp+628h] [rbp+520h]
  __int64 v1809; // [rsp+630h] [rbp+528h]
  LPVOID v1810; // [rsp+638h] [rbp+530h]
  LPVOID v1811; // [rsp+640h] [rbp+538h]
  HMODULE v1812; // [rsp+648h] [rbp+540h] BYREF
  int v1813; // [rsp+650h] [rbp+548h]
  unsigned int v1814; // [rsp+654h] [rbp+54Ch]
  int v1815; // [rsp+658h] [rbp+550h]
  _QWORD v1816[2]; // [rsp+660h] [rbp+558h] BYREF
  unsigned int v1817; // [rsp+670h] [rbp+568h]
  unsigned __int64 v1818; // [rsp+674h] [rbp+56Ch]
  _QWORD v1819[2]; // [rsp+680h] [rbp+578h] BYREF
  unsigned int v1820; // [rsp+690h] [rbp+588h]
  unsigned __int64 v1821; // [rsp+694h] [rbp+58Ch]
  _QWORD v1822[2]; // [rsp+6A0h] [rbp+598h] BYREF
  int v1823; // [rsp+6B0h] [rbp+5A8h]
  unsigned __int64 v1824; // [rsp+6B4h] [rbp+5ACh]
  _QWORD v1825[2]; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1826; // [rsp+6D0h] [rbp+5C8h]
  unsigned __int64 v1827; // [rsp+6D4h] [rbp+5CCh]
  __int64 v1828; // [rsp+6E0h] [rbp+5D8h]
  int *v1829; // [rsp+6E8h] [rbp+5E0h]
  _QWORD *v1830; // [rsp+6F0h] [rbp+5E8h]
  __int64 v1831; // [rsp+6F8h] [rbp+5F0h]
  int *v1832; // [rsp+700h] [rbp+5F8h]
  _QWORD *v1833; // [rsp+708h] [rbp+600h]
  size_t k; // [rsp+710h] [rbp+608h] BYREF
  SIZE_T v1835; // [rsp+718h] [rbp+610h] BYREF
  LPVOID v1836; // [rsp+720h] [rbp+618h] BYREF
  void *v1837; // [rsp+728h] [rbp+620h] BYREF
  void *v1838; // [rsp+730h] [rbp+628h] BYREF
  WCHAR szVolumeName[264]; // [rsp+738h] [rbp+630h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1682 = this;
  *(_DWORD *)(v1 + 8) = 1;
  if ( (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL)) != 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) = 1;
    return 0LL;
  }
  v3 = (const unsigned __int16 **)((char *)this + 24);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 3,
    0LL);
  if ( (unsigned int)HIDA_FillFindData(
                       *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                       0LL,
                       (char *)this + 24,
                       *((_QWORD *)this + 161) + 48LL,
                       0) )
  {
    v4 = (_OWORD *)((char *)this + 64);
    v5 = (_OWORD *)(*((_QWORD *)this + 161) + 48LL);
    v6 = 4LL;
    do
    {
      *v4 = *v5;
      v4[1] = v5[1];
      v4[2] = v5[2];
      v4[3] = v5[3];
      v4[4] = v5[4];
      v4[5] = v5[5];
      v4[6] = v5[6];
      v4 += 8;
      v7 = v5[7];
      v5 += 8;
      *(v4 - 1) = v7;
      --v6;
    }
    while ( v6 );
    *v4 = *v5;
    v4[1] = v5[1];
    v4[2] = v5[2];
    v4[3] = v5[3];
    v4[4] = v5[4];
    v8 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), 0);
    *((_QWORD *)this + 4) = v8;
    if ( v8 )
    {
      v1589[0] = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v8, 0, 0LL, 0, v1589) >= 0 && (v1589[0] & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v10 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v11 = &pszStart;
      if ( *v3 )
        v11 = *v3;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v11, szVolumeName, v9) < 0 )
      {
        if ( !*((_DWORD *)this + 2) )
        {
          v12 = &pszStart;
          if ( *v3 )
            v12 = *v3;
          if ( (unsigned int)PathIsShortcut(v12, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
            *((_DWORD *)this + 296) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 1;
      }
    }
    if ( *v3 )
      v10 = (char *)*v3;
    VolumeFlags = GetVolumeFlags(v10, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v1654 = 0;
    v1655 = 0;
    v1714 = 0LL;
    v1664 = 0;
    v1838 = 0LL;
    v1643 = 0;
    v1663 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1838, (__int64)v13);
    v1617 = -1;
    v1595 = v1838;
    v14 = -2147024882;
    if ( !v1838 )
    {
      v15 = -2147024882;
LABEL_1048:
      v778 = v1637;
      goto LABEL_1049;
    }
    Src = &unk_1805F9890;
    v16 = 0LL;
    v1569 = 0LL;
    v17 = 0LL;
    lpMem = 0LL;
    v1658 = 0;
    v1611 = 0LL;
    v1612 = 0LL;
    v1615 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v19 )
    {
      v15 = -1073741801;
      LODWORD(v1561) = -1073741801;
      goto LABEL_49;
    }
    memcpy_0(v19, Src, Size);
    v20 = (unsigned int)Size;
    v16 = v19;
    v1562 = v19;
    v1754 = &unk_1805F9880;
    v1733 = 8LL;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    if ( !v22 )
    {
      v15 = -1073741801;
      LODWORD(v1561) = -1073741801;
      v17 = 0LL;
      goto LABEL_49;
    }
    memcpy_0(v22, v1754, v1733);
    v23 = v1733;
    v1837 = v22;
    v1735 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v24 = RtlUIntAdd(4u, 4, (int *)&v1835);
    v25 = v1602;
    v15 = v24;
    LODWORD(v1561) = v24;
    if ( v24 >= 0 )
      v25 = v1835;
    v1602 = v25;
    if ( v24 < 0 )
      goto LABEL_48;
    v26 = RtlUIntAdd(0, v25, (int *)&dwBytes);
    v15 = v26 | 0x10000000;
    LODWORD(v1561) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_48;
    v15 = RtlUIntAdd(4u, v20, (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v27 = v1835;
    v1602 = v27;
    if ( v15 < 0 )
      goto LABEL_48;
    v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
    v15 = v29 | v28;
    LODWORD(v1561) = v29 | v28;
    if ( (v29 | v28) < 0 )
      goto LABEL_48;
    v15 = RtlUIntAdd(4u, v23, (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v30 = v1835;
    v1602 = v30;
    if ( v15 < 0 )
      goto LABEL_48;
    v31 = RtlUIntAdd(dwBytes, v30, (int *)&dwBytes);
    v15 = v32 | v31;
    LODWORD(v1561) = v32 | v31;
    if ( (v32 | v31) < 0 )
      goto LABEL_48;
    v15 = RtlUIntAdd(4u, 8, (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v33 = v1835;
    v1602 = v33;
    if ( v15 < 0 )
      goto LABEL_48;
    v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
    v15 = v36 | v34;
    LODWORD(v1561) = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_48;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v35, &pcchLength) < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v69 = v1835;
    v1602 = v69;
    if ( v15 < 0 )
      goto LABEL_48;
    v70 = RtlUIntAdd(dwBytes, v69, (int *)&dwBytes);
    v15 = v70 | 0x10000000;
    LODWORD(v1561) = v70 | 0x10000000;
    if ( v70 < 0 )
      goto LABEL_48;
    v15 = RtlUIntAdd(4u, 4, (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v71 = v1835;
    v1602 = v71;
    if ( v15 < 0 )
      goto LABEL_48;
    v72 = RtlUIntAdd(dwBytes, v71, (int *)&dwBytes);
    v15 = v73 | v72;
    LODWORD(v1561) = v73 | v72;
    if ( (v73 | v72) < 0 )
      goto LABEL_48;
    v15 = RtlUIntAdd(4u, 4, (int *)&v1835);
    LODWORD(v1561) = v15;
    if ( v15 >= 0 )
      v74 = v1835;
    v1602 = v74;
    if ( v15 < 0 )
      goto LABEL_48;
    v75 = RtlUIntAdd(dwBytes, v74, (int *)&dwBytes);
    v15 = v76 | v75;
    LODWORD(v1561) = v76 | v75;
    if ( (v76 | v75) < 0 )
      goto LABEL_48;
    HIDWORD(v1569) = dwBytes;
    v77 = dwBytes;
    v78 = GetProcessHeap();
    v79 = HeapAlloc(v78, 8u, v77);
    if ( !v79 )
    {
      v15 = -1073741801;
      LODWORD(v1561) = -1073741801;
      goto LABEL_48;
    }
    lpMem = v79;
    LODWORD(v1569) = 0;
    v1701 = 0;
    v80 = 4LL;
    v15 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v1572);
    LODWORD(v1561) = v15;
    if ( v15 < 0 )
      goto LABEL_48;
    if ( v81 + 2 > (_DWORD *)((char *)v81 + HIDWORD(v1569)) )
    {
LABEL_93:
      v15 = -1073741789;
      goto LABEL_47;
    }
    v82 = v1572;
    *v81 = 4;
    *v82 = v1701;
    v83 = v1569 + 1;
    LODWORD(v1569) = v1569 + 1;
    if ( (_DWORD)v20 )
    {
      if ( !lpMem )
      {
        v84 = RtlUIntAdd(4u, v20, (int *)&v1835);
        v85 = v1630;
        v15 = v84;
        LODWORD(v1561) = v84;
        if ( v84 >= 0 )
          v85 = v1835;
        v1630 = v85;
        if ( v84 < 0 )
          goto LABEL_48;
        v15 = RtlUIntAdd(HIDWORD(v1569), v85, (int *)&v1569 + 1);
        LODWORD(v1561) = v15;
        if ( v15 < 0 )
          goto LABEL_48;
        LODWORD(v1569) = v1569 + 1;
        goto LABEL_112;
      }
      v86 = (int *)lpMem;
      k = (size_t)lpMem;
      if ( v83 )
      {
        do
        {
          v15 = RtlUIntAdd(4u, *v86, (int *)&v1835);
          LODWORD(v1561) = v15;
          if ( v15 >= 0 )
            v88 = v1835;
          v1630 = v88;
          if ( v15 < 0 )
            goto LABEL_48;
          v15 = RtlULongLongAdd(v87, v88, &k);
          LODWORD(v1561) = v15;
          if ( v15 < 0 )
            goto LABEL_48;
          v86 = (int *)k;
        }
        while ( v89 + 1 < (unsigned int)v1569 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v1572);
      LODWORD(v1561) = v15;
      if ( v15 < 0 )
        goto LABEL_48;
      if ( (char *)v90 + v20 + 4 > (char *)lpMem + HIDWORD(v1569) )
        goto LABEL_93;
      v91 = v1572;
      *v90 = v20;
      memcpy_0(v91, v19, v20);
      LODWORD(v1569) = v1569 + 1;
    }
    else
    {
      v15 = -1073741811;
      LODWORD(v1561) = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_48;
LABEL_112:
    if ( v23 )
    {
      if ( !lpMem )
      {
        v92 = RtlUIntAdd(4u, v23, (int *)&v1835);
        v93 = v1631;
        v15 = v92;
        LODWORD(v1561) = v92;
        if ( v92 >= 0 )
          v93 = v1835;
        v1631 = v93;
        if ( v92 < 0 )
          goto LABEL_48;
        LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v93, (int *)&v1569 + 1);
        v15 = v1561;
        if ( (v1561 & 0x80000000) != 0LL )
          goto LABEL_48;
        LODWORD(v1569) = v1569 + 1;
        goto LABEL_130;
      }
      v94 = (int *)lpMem;
      k = (size_t)lpMem;
      if ( (_DWORD)v1569 )
      {
        do
        {
          v95 = RtlUIntAdd(4u, *v94, (int *)&v1835);
          LODWORD(v1561) = v95;
          v15 = v95;
          if ( v95 >= 0 )
            v97 = v1835;
          v1631 = v97;
          if ( v95 < 0 )
            goto LABEL_48;
          LODWORD(v1561) = RtlULongLongAdd(v96, v97, &k);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_48;
          v94 = (int *)k;
        }
        while ( v98 + 1 < (unsigned int)v1569 );
      }
      LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v94, 4LL, (unsigned __int64 *)&v1572);
      v15 = v1561;
      if ( (v1561 & 0x80000000) != 0LL )
        goto LABEL_48;
      if ( (char *)v99 + v23 + 4 > (char *)lpMem + HIDWORD(v1569) )
        goto LABEL_93;
      v100 = v1572;
      *v99 = v23;
      memcpy_0(v100, v22, v23);
      LODWORD(v1569) = v1569 + 1;
    }
    else
    {
      v15 = -1073741811;
      LODWORD(v1561) = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_48;
LABEL_130:
    v1755 = v1735;
    if ( lpMem )
    {
      v104 = (int *)lpMem;
      k = (size_t)lpMem;
      if ( (_DWORD)v1569 )
      {
        do
        {
          v105 = RtlUIntAdd(4u, *v104, (int *)&v1835);
          LODWORD(v1561) = v105;
          v15 = v105;
          if ( v105 >= 0 )
            v107 = v1835;
          v1632 = v107;
          if ( v105 < 0 )
            goto LABEL_48;
          LODWORD(v1561) = RtlULongLongAdd(v106, v107, &k);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_48;
          v104 = (int *)k;
        }
        while ( v108 + 1 < (unsigned int)v1569 );
      }
      LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v1572);
      v15 = v1561;
      if ( (v1561 & 0x80000000) != 0LL )
        goto LABEL_48;
      if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1569)) )
        goto LABEL_93;
      v110 = v1572;
      *v109 = 8;
      *v110 = v1755;
      LODWORD(v1569) = v1569 + 1;
      if ( v15 < 0 )
        goto LABEL_48;
    }
    else
    {
      v101 = RtlUIntAdd(4u, 8, (int *)&v1835);
      v102 = v1632;
      v15 = v101;
      LODWORD(v1561) = v101;
      if ( v101 >= 0 )
        v102 = v1835;
      v1632 = v102;
      if ( v101 < 0 )
        goto LABEL_48;
      LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v102, (int *)&v1569 + 1);
      v15 = v1561;
      if ( (v1561 & 0x80000000) != 0LL )
        goto LABEL_48;
      LODWORD(v1569) = v1569 + 1;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v103, &k) < 0 )
    {
LABEL_46:
      v15 = -1073741762;
LABEL_47:
      LODWORD(v1561) = v15;
      goto LABEL_48;
    }
    LODWORD(v1561) = RtlULongLongAdd(k, 1LL, &k);
    v15 = v1561;
    if ( (v1561 & 0x80000000) != 0LL )
      goto LABEL_48;
    if ( 2 * (_DWORD)k )
    {
      if ( !lpMem )
      {
        v111 = RtlUIntAdd(4u, 2 * (int)k, (int *)&v1835);
        v112 = v1636;
        v15 = v111;
        LODWORD(v1561) = v111;
        if ( v111 >= 0 )
          v112 = v1835;
        v1636 = v112;
        if ( v111 < 0 )
          goto LABEL_48;
        v15 = RtlUIntAdd(HIDWORD(v1569), v112, (int *)&v1569 + 1);
        LODWORD(v1561) = v15;
        if ( v15 < 0 )
          goto LABEL_48;
        LODWORD(v1569) = v1569 + 1;
        v15 = 0;
        LODWORD(v1561) = 0;
LABEL_168:
        if ( v15 < 0 )
          goto LABEL_48;
        v1702 = v1643;
        if ( lpMem )
        {
          v124 = (int *)lpMem;
          k = (size_t)lpMem;
          if ( (_DWORD)v1569 )
          {
            do
            {
              v15 = RtlUIntAdd(v80, *v124, (int *)&v1835);
              LODWORD(v1561) = v15;
              if ( v15 >= 0 )
                v126 = v1835;
              v1638 = v126;
              if ( v15 < 0 )
                goto LABEL_48;
              v15 = RtlULongLongAdd(v125, v126, &k);
              LODWORD(v1561) = v15;
              if ( v15 < 0 )
                goto LABEL_48;
              v124 = (int *)k;
            }
            while ( v127 + 1 < (unsigned int)v1569 );
          }
          v15 = RtlULongLongAdd((unsigned __int64)v124, v80, (unsigned __int64 *)&v1572);
          LODWORD(v1561) = v15;
          if ( v15 < 0 )
            goto LABEL_48;
          if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1569)) )
            goto LABEL_93;
          v129 = v1572;
          *v128 = v80;
          *v129 = v1702;
          LODWORD(v1569) = v1569 + 1;
        }
        else
        {
          v122 = RtlUIntAdd(v80, v80, (int *)&v1835);
          v123 = v1638;
          v15 = v122;
          LODWORD(v1561) = v122;
          if ( v122 >= 0 )
            v123 = v1835;
          v1638 = v123;
          if ( v122 < 0 )
            goto LABEL_48;
          v15 = RtlUIntAdd(HIDWORD(v1569), v123, (int *)&v1569 + 1);
          LODWORD(v1561) = v15;
          if ( v15 < 0 )
            goto LABEL_48;
          LODWORD(v1569) = v1569 + 1;
        }
        v1634 = v80;
        if ( !lpMem )
        {
          v130 = RtlUIntAdd(v80, v80, (int *)&v1835);
          v131 = v1639;
          v15 = v130;
          LODWORD(v1561) = v130;
          if ( v130 >= 0 )
            v131 = v1835;
          v1639 = v131;
          if ( v130 < 0 )
            goto LABEL_48;
          LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v131, (int *)&v1569 + 1);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_48;
          LODWORD(v1569) = v1569 + 1;
          goto LABEL_199;
        }
        v132 = (int *)lpMem;
        k = (size_t)lpMem;
        if ( (_DWORD)v1569 )
        {
          do
          {
            v133 = RtlUIntAdd(v80, *v132, (int *)&v1835);
            LODWORD(v1561) = v133;
            v15 = v133;
            if ( v133 >= 0 )
              v135 = v1835;
            v1639 = v135;
            if ( v133 < 0 )
              goto LABEL_48;
            LODWORD(v1561) = RtlULongLongAdd(v134, v135, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
              goto LABEL_48;
            v132 = (int *)k;
          }
          while ( v136 + 1 < (unsigned int)v1569 );
        }
        LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v132, v80, (unsigned __int64 *)&v1572);
        v15 = v1561;
        if ( (v1561 & 0x80000000) == 0LL )
        {
          if ( v137 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1569)) )
            goto LABEL_93;
          v138 = v1572;
          *v137 = v80;
          *v138 = v1634;
          LODWORD(v1569) = v1569 + 1;
          if ( v15 < 0 )
            goto LABEL_48;
LABEL_199:
          v139 = RtlUIntAdd(v80, v80, (int *)&v1835);
          v141 = v1608;
          v15 = v139;
          LODWORD(v1561) = v139;
          if ( v139 >= 0 )
            v141 = v1835;
          v1608 = v141;
          if ( v139 < 0 )
            goto LABEL_224;
          LODWORD(dwBytes) = v141;
          v142 = RtlUIntAdd(v140, 8, (int *)&v1835);
          LODWORD(v1561) = v142;
          v144 = v143;
          v15 = v142;
          if ( v142 >= 0 )
            v144 = v1835;
          v1608 = v144;
          if ( v142 < 0 )
            goto LABEL_224;
          LODWORD(v1561) = RtlUIntAdd(v143, v144, (int *)&dwBytes);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_224;
          v145 = RtlUIntAdd(v80, v80, (int *)&v1835);
          LODWORD(v1561) = v145;
          v15 = v145;
          if ( v145 >= 0 )
            v146 = v1835;
          v1608 = v146;
          if ( v145 < 0 )
            goto LABEL_224;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v146, (int *)&dwBytes);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_224;
          v147 = RtlUIntAdd(v80, v80, (int *)&v1835);
          LODWORD(v1561) = v147;
          v15 = v147;
          if ( v147 >= 0 )
            v148 = v1835;
          v1608 = v148;
          if ( v147 < 0 )
            goto LABEL_224;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_224;
          v149 = RtlUIntAdd(v80, v80, (int *)&v1835);
          LODWORD(v1561) = v149;
          v15 = v149;
          if ( v149 >= 0 )
            v150 = v1835;
          v1608 = v150;
          if ( v149 < 0 )
            goto LABEL_224;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_224;
          v151 = RtlUIntAdd(v80, v80, (int *)&v1835);
          LODWORD(v1561) = v151;
          v15 = v151;
          if ( v151 >= 0 )
            v152 = v1835;
          v1608 = v152;
          if ( v151 < 0 )
          {
LABEL_224:
            v153 = v1634;
          }
          else
          {
            v15 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
            LODWORD(v1561) = v15;
            v153 = v1634;
            if ( v15 >= 0 )
              v153 = dwBytes;
          }
          LODWORD(v1566) = v153;
          if ( v15 < 0 )
            goto LABEL_48;
          v154 = 0LL;
          v1609 = 0LL;
          v155 = 0;
          v1678 = 0LL;
          v1564 = 0LL;
          v156 = 0;
          v1589[0] = 0;
          v1596 = 0LL;
          v1600 = 0;
          v1836 = 0LL;
          v1565 = 0LL;
          v1642 = 0;
          v1740 = __rdtsc();
          v1603 = 8;
          v157 = RtlUIntAdd(8u, SHIDWORD(v1569), (int *)&v1603);
          if ( v157 >= 0 )
          {
            v158 = (v1603 + 7) & 0xFFFFFFF8;
            if ( v158 >= v1603 )
            {
              v1603 = (v1603 + 7) & 0xFFFFFFF8;
              v159 = v158;
              v160 = GetProcessHeap();
              v161 = (unsigned __int8 *)HeapAlloc(v160, 8u, v159);
              if ( v161 )
              {
                k = (size_t)v161;
                *(_DWORD *)v161 = v1569;
                v157 = RtlULongLongAdd((unsigned __int64)v161, 4LL, &k);
                if ( v157 >= 0 )
                {
                  v163 = k;
                  *(_DWORD *)k = HIDWORD(v1569);
                  v157 = RtlULongLongAdd(v163, v162, &k);
                  if ( v157 >= 0 )
                  {
                    *(_QWORD *)&v161[v1603 - 8] = v1740;
                    memcpy_0((void *)k, lpMem, HIDWORD(v1569));
                    v155 = v1603;
                    v154 = v161;
                    v1609 = v161;
                    v161 = 0LL;
                  }
                }
                if ( v161 )
                {
                  v164 = GetProcessHeap();
                  HeapFree(v164, 0, v161);
                }
              }
              else
              {
                v157 = -1073741801;
              }
            }
            else
            {
              v157 = -1073741675;
            }
          }
          v15 = v157 | 0x10000000;
          LODWORD(v1561) = v15;
          if ( v15 < 0 )
          {
            v250 = 0LL;
          }
          else
          {
            v1757 = 0LL;
            v165 = 0LL;
            v1758 = 0LL;
            v1759 = 0LL;
            v1760 = 0LL;
            v1711 = 0LL;
            v1756 = 0LL;
            k = 0LL;
            if ( v154 )
            {
              v167 = v155;
              v1561 = v155;
              if ( v155 && (v1571 = v155 + 8LL, v168 = DirectUI::HAlloc((DirectUI *)v1571), (v1594 = v168) != 0LL) )
              {
                LOBYTE(v1563) = 0;
                v169 = 0;
                v170 = 0LL;
                if ( v167 )
                {
                  do
                    v169 ^= v154[v170++];
                  while ( v170 < v167 );
                  LOBYTE(v1563) = v169;
                }
                v171 = 0;
                v1585 = 0;
                LODWORD(dwBytes) = 0;
                v172 = -1;
                v173 = v154;
                v1580 = -1;
                v174 = 0;
                v1835 = 0xC81ECB17B1B54A58uLL;
                v175 = v168;
                v176 = v167 & 7;
                if ( (v167 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v177 = 0;
                  v178 = 56;
                  do
                  {
                    v179 = *v173;
                    pcchLength = (size_t)(v173 + 1);
                    if ( v177 >= 4 )
                      v174 |= v179 << v178;
                    else
                      v156 |= v179 << (v178 - 32);
                    ++v177;
                    v178 -= 8;
                    v173 = (unsigned __int8 *)pcchLength;
                  }
                  while ( v177 < v176 );
                  LODWORD(dwBytes) = v156;
                  v171 = v156 ^ 0xB17A307A;
                  v180 = v174 ^ 0x42F6B18D;
                  v1585 = v156 ^ 0xB17A307A;
                  v181 = 0;
                  v1580 = v174 ^ 0x42F6B18D;
                  if ( (v167 & 7) != 0 )
                  {
                    do
                    {
                      if ( v181 >= 4 )
                      {
                        v180 = __ROL4__(v180, 8);
                        *v175 = v180;
                      }
                      else
                      {
                        v171 = __ROL4__(v171, 8);
                        *v175 = v171;
                      }
                      ++v181;
                      ++v175;
                    }
                    while ( v181 < v176 );
                    v171 = v1585;
                    v180 = v1580;
                  }
                  v182 = v176 - 4;
                  if ( v182 <= 0 )
                  {
                    v172 = 0;
                    v1580 = 0;
                    if ( v182 < 0 )
                    {
                      v171 = v171 >> (-8 * v182) << (-8 * v182);
                      v1585 = v171;
                    }
                  }
                  else
                  {
                    v172 = v180 >> (8 * (4 - v182)) << (8 * (4 - v182));
                    v1580 = v172;
                  }
                }
                v183 = v167 >> 3;
                if ( v167 >> 3 )
                {
                  v184 = v175 + 7;
                  v185 = WORD2(v1835);
                  v186 = v173 + 2;
                  v187 = dwBytes;
                  v188 = HIWORD(HIDWORD(v1835));
                  do
                  {
                    v189 = *(v186 - 1) | (*(v186 - 2) << 8);
                    v190 = v186[2] << 8;
                    v191 = *v186;
                    v186 += 8;
                    v192 = *(v186 - 7) | ((v191 | (v189 << 8)) << 8);
                    v193 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v190) << 8)) << 8);
                    v194 = v193 ^ v172;
                    v195 = HIDWORD(v1835) ^ v171 ^ v192 ^ (v194 - 19032);
                    v196 = (__ROR4__(v195, 7) + WORD1(v1835) * __ROR4__(v171 ^ v192 ^ (v194 - 19032), 15)) ^ v194;
                    v197 = (v185 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
                    v198 = (__ROL4__(v197, 5) + v188 * __ROL4__(v185 ^ v197, 4)) ^ v196;
                    v199 = (HIDWORD(v1835) - (v198 ^ 0xB1B54A58)) ^ v197;
                    v200 = (WORD1(v1835) * (v199 - 19032) - (v199 >> 6)) ^ v198;
                    v201 = (19032 * (v185 ^ __ROR4__(v200, 15))) ^ v199;
                    v202 = (v185 * (v188 + __ROR4__(~v201, 3))) ^ v200;
                    v203 = (v202 - HIDWORD(v1835) - 19032) ^ v201;
                    v204 = (WORD1(v1835) * (v188 ^ v203)) ^ __ROR4__(v203, 10) ^ v202;
                    v205 = __ROR4__(v204, 3) ^ (v185 * __ROL4__(v204 ^ 0x4A58, 6)) ^ v203;
                    v206 = (19032 * (__ROR4__(v205, 15) - v188)) ^ v204;
                    v207 = (v206 >> 15) ^ (19032 * __ROL4__(v206 - v185, 3)) ^ (v206 >> 1) ^ (19032 * (v188 ^ v206)) ^ v205;
                    v208 = (WORD1(v1835) * (v207 - v185) - (v207 >> 13)) ^ v206;
                    v209 = __ROR4__(v208, 11) ^ (v185 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
                    v210 = (v209 - v188 + 1313519016) ^ v208;
                    v211 = (19032 * (WORD1(v1835) ^ v210) - __ROR4__(v210, 7)) ^ v209;
                    v212 = (WORD1(v1835) * __ROL4__(v188 ^ v211, 4) - __ROR4__(v211, 16)) ^ v210;
                    v213 = (__ROR4__(v212, 4) + v185 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
                    v214 = __ROR4__(v213, 9) ^ (v188 * __ROR4__(v213 + 1313519016, 4)) ^ v212;
                    v215 = (19032 * __ROL4__(HIDWORD(v1835) ^ v214, 8) - __ROL4__(v214, 2)) ^ v213;
                    v216 = (WORD1(v1835) * __ROR4__(HIDWORD(v1835) - v215, 11) - __ROR4__(v215, 12)) ^ v214;
                    v217 = (v216 >> 8) ^ (v185 * (v216 ^ WORD1(v1835))) ^ v215;
                    v1585 = v187 ^ v217;
                    v187 = v192;
                    v218 = v174 ^ v217 ^ v216 ^ HIDWORD(v1835) ^ 0xB1B54A58;
                    v174 = v193;
                    v1580 = v218;
                    *(v184 - 4) = v1585;
                    v1585 = __ROR4__(v1585, 8);
                    *v184 = v1580;
                    v184 += 8;
                    v1580 = __ROR4__(v1580, 8);
                    *(v184 - 13) = v1585;
                    v1585 = __ROR4__(v1585, 8);
                    *(v184 - 9) = v1580;
                    v1580 = __ROR4__(v1580, 8);
                    *(v184 - 14) = v1585;
                    v1585 = __ROR4__(v1585, 8);
                    *(v184 - 10) = v1580;
                    v1580 = __ROR4__(v1580, 8);
                    *(v184 - 15) = v1585;
                    *(v184 - 11) = v1580;
                    v171 = __ROR4__(v1585, 8);
                    v172 = __ROR4__(v1580, 8);
                    v1585 = v171;
                    v1580 = v172;
                    --v183;
                  }
                  while ( v183 );
                  v169 = v1563;
                  v14 = -2147024882;
                  v165 = (_QWORD *)k;
                  v167 = v1561;
                  v168 = v1594;
                }
                *(_QWORD *)&v168[v167] = v169;
                v219 = v1571;
                v1756 = v1571;
                v1711 = v168;
                v1757 = &qword_1805F9888;
                v1758 = 8LL;
                v1760 = 160LL;
                v1759 = xmmword_1805F97E0;
                v220 = GetProcessHeap();
                v221 = HeapAlloc(v220, 8u, 0x30uLL);
                if ( v221 )
                {
                  *(_DWORD *)v221 = v219;
                  v222 = GetProcessHeap();
                  v223 = HeapAlloc(v222, 8u, v219);
                  if ( !v223 )
                    goto LABEL_267;
                  v221[1] = v223;
                  memcpy_0(v223, v168, v219);
                  *((_DWORD *)v221 + 4) = 160;
                  v224 = GetProcessHeap();
                  v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                  if ( !v225 )
                    goto LABEL_267;
                  v221[3] = v225;
                  *v225 = xmmword_1805F97E0[0];
                  v225[1] = xmmword_1805F97E0[1];
                  v225[2] = xmmword_1805F97E0[2];
                  v225[3] = xmmword_1805F97E0[3];
                  v225[4] = xmmword_1805F97E0[4];
                  v225[5] = xmmword_1805F97E0[5];
                  v225[6] = xmmword_1805F97E0[6];
                  v225[7] = xmmword_1805F97E0[7];
                  v225[8] = xmmword_1805F97E0[8];
                  v225[9] = xmmword_1805F97E0[9];
                  *((_DWORD *)v221 + 8) = 8;
                  v226 = GetProcessHeap();
                  v227 = HeapAlloc(v226, 8u, 8uLL);
                  if ( v227 )
                  {
                    v221[5] = v227;
                    v165 = v221;
                    *v227 = qword_1805F9888;
                    v166 = 0;
                    v221 = 0LL;
                  }
                  else
                  {
LABEL_267:
                    v166 = -1073741801;
                  }
                  if ( v221 )
                  {
                    v228 = (void *)v221[1];
                    if ( v228 )
                    {
                      v229 = GetProcessHeap();
                      HeapFree(v229, 0, v228);
                      v221[1] = 0LL;
                    }
                    v230 = (void *)v221[3];
                    if ( v230 )
                    {
                      v231 = GetProcessHeap();
                      HeapFree(v231, 0, v230);
                      v221[3] = 0LL;
                    }
                    v232 = (void *)v221[5];
                    if ( v232 )
                    {
                      v233 = GetProcessHeap();
                      HeapFree(v233, 0, v232);
                      v221[5] = 0LL;
                    }
                    v234 = GetProcessHeap();
                    HeapFree(v234, 0, v221);
                  }
                }
                else
                {
                  v166 = -1073741801;
                }
                v156 = v1589[0];
                if ( v166 >= 0 )
                {
                  v1678 = v165;
                  v165 = 0LL;
                }
              }
              else
              {
                v166 = -1073741823;
              }
              v235 = v1711;
              if ( v1711 )
              {
                v236 = GetProcessHeap();
                HeapFree(v236, 0, v235);
                v1711 = 0LL;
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
              }
            }
            else
            {
              v166 = -1073741811;
            }
            v15 = v166 | 0x10000000;
            LODWORD(v1561) = v15;
            if ( v15 < 0 )
              goto LABEL_385;
            v244 = (const void **)v1678;
            LODWORD(dwBytes) = 4;
            v245 = RtlUIntAdd(4u, *(_DWORD *)v1678, (int *)&dwBytes);
            if ( v245 < 0
              || (v245 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v245 < 0)
              || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), (int *)&dwBytes), v245 < 0)
              || (v245 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v245 < 0) )
            {
              v246 = v1640;
            }
            else
            {
              v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), (int *)&dwBytes);
              v246 = v1640;
              if ( v245 >= 0 )
                v246 = dwBytes;
              v1640 = v246;
            }
            if ( v245 < 0 )
            {
              v250 = v1564;
            }
            else
            {
              v247 = v246;
              v248 = GetProcessHeap();
              v249 = HeapAlloc(v248, 8u, v247);
              if ( v249 )
              {
                *v249 = *(_DWORD *)v244;
                v1835 = (SIZE_T)v249;
                v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v1835);
                if ( v245 < 0 )
                  goto LABEL_311;
                memcpy_0((void *)v1835, v244[1], *(unsigned int *)v244);
                v245 = RtlULongLongAdd(v1835, *(unsigned int *)v244, &v1835);
                if ( v245 < 0 )
                  goto LABEL_311;
                v251 = v1835;
                *(_DWORD *)v1835 = *((_DWORD *)v244 + 4);
                v245 = RtlULongLongAdd(v251, 4LL, &v1835);
                if ( v245 < 0
                  || (memcpy_0((void *)v1835, v244[3], *((unsigned int *)v244 + 4)),
                      v245 = RtlULongLongAdd(v1835, *((unsigned int *)v244 + 4), &v1835),
                      v245 < 0)
                  || (v252 = v1835,
                      *(_DWORD *)v1835 = *((_DWORD *)v244 + 8),
                      v245 = RtlULongLongAdd(v252, 4LL, &v1835),
                      v245 < 0)
                  || (memcpy_0((void *)v1835, v244[5], *((unsigned int *)v244 + 8)),
                      v245 = RtlULongLongAdd(v1835, *((unsigned int *)v244 + 8), &v1835),
                      v245 < 0) )
                {
LABEL_311:
                  v250 = 0LL;
                }
                else
                {
                  v156 = v1640;
                  v250 = v249;
                  v1564 = v249;
                  v249 = 0LL;
                }
                if ( v249 )
                {
                  v253 = GetProcessHeap();
                  HeapFree(v253, 0, v249);
                }
              }
              else
              {
                v245 = -1073741801;
                v250 = 0LL;
              }
            }
            v15 = v245 | 0x10000000;
            LODWORD(v1561) = v15;
            if ( v15 >= 0 )
            {
              v1761 = 0LL;
              v1703 = 0;
              v1762 = 0LL;
              v1704 = 0;
              v1641 = 8;
              v254 = RtlUIntAdd(8u, v1566, (int *)&v1641);
              v15 = v254 | 0x10000000;
              LODWORD(v1561) = v254 | 0x10000000;
              if ( v254 < 0 )
                goto LABEL_354;
              v256 = (v1641 + 7) & 0xFFFFFFF8;
              if ( v256 >= v1641 )
              {
                v1659 = (v1641 + 7) & 0xFFFFFFF8;
                v257 = RtlUIntAdd(v256, v255, (int *)&v1659);
                v258 = v1656;
                v15 = v257;
                if ( v257 >= 0 )
                  v258 = v1659;
                v1656 = v258;
              }
              else
              {
                v15 = -1073741675;
              }
              LODWORD(v1561) = v15;
              if ( v15 >= 0 )
              {
                if ( lpMem && (unsigned int)v1569 > 1 )
                {
                  v259 = (unsigned int *)lpMem;
                  k = (size_t)lpMem;
                  while ( 1 )
                  {
                    v260 = *v259;
                    v15 = RtlULongLongAdd((unsigned __int64)v259, 4LL, &k);
                    LODWORD(v1561) = v15;
                    if ( v15 < 0 )
                      break;
                    v15 = RtlULongLongAdd(k, v260, &k);
                    LODWORD(v1561) = v15;
                    if ( v15 < 0 )
                      break;
                    v259 = (unsigned int *)k;
                    if ( v261 != -1 )
                    {
                      v15 = RtlULongLongAdd(k, 4LL, &k);
                      LODWORD(v1561) = v15;
                      if ( v15 >= 0 )
                      {
                        v263 = k;
                        v1703 = v262;
                        if ( !v262 )
                          v263 = 0LL;
                        v1761 = v263;
                        if ( (unsigned int)v1569 > 2 )
                        {
                          v264 = (unsigned int *)lpMem;
                          k = (size_t)lpMem;
                          while ( 1 )
                          {
                            v265 = *v264;
                            LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v264, 4LL, &k);
                            v15 = v1561;
                            if ( (v1561 & 0x80000000) != 0LL )
                              break;
                            LODWORD(v1561) = RtlULongLongAdd(k, v265, &k);
                            v15 = v1561;
                            if ( (v1561 & 0x80000000) != 0LL )
                              break;
                            v264 = (unsigned int *)k;
                            if ( (unsigned int)(v266 + 1) >= 2 )
                            {
                              LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                              v15 = v1561;
                              if ( (v1561 & 0x80000000) == 0LL )
                              {
                                v269 = k;
                                v270 = v268;
                                v1704 = v268;
                                if ( !v268 )
                                  v269 = 0LL;
                                v1762 = v269;
                                LODWORD(dwBytes) = 4;
                                LODWORD(v1561) = RtlUIntAdd(4u, v267, (int *)&dwBytes);
                                v15 = v1561;
                                if ( (v1561 & 0x80000000) != 0LL
                                  || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                      v15 = v1561,
                                      (v1561 & 0x80000000) != 0LL)
                                  || (LODWORD(v1561) = RtlUIntAdd(dwBytes, v271, (int *)&dwBytes),
                                      v15 = v1561,
                                      (v1561 & 0x80000000) != 0LL)
                                  || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                      v15 = v1561,
                                      (v1561 & 0x80000000) != 0LL) )
                                {
                                  v272 = v1657;
                                }
                                else
                                {
                                  v15 = RtlUIntAdd(dwBytes, v270, (int *)&dwBytes);
                                  LODWORD(v1561) = v15;
                                  v272 = v1657;
                                  if ( v15 >= 0 )
                                    v272 = dwBytes;
                                  v1657 = v272;
                                }
                                if ( v15 >= 0 )
                                {
                                  if ( v272 > 0x400000 )
                                  {
                                    v15 = -2147418113;
                                    LODWORD(v1561) = -2147418113;
                                    goto LABEL_528;
                                  }
                                  v1600 = v272;
                                }
                              }
                              goto LABEL_354;
                            }
                          }
                        }
                        else
                        {
                          v15 = -1073741811;
                          LODWORD(v1561) = -1073741811;
                        }
                      }
                      break;
                    }
                  }
                }
                else
                {
                  v15 = -1073741811;
                  LODWORD(v1561) = -1073741811;
                }
LABEL_354:
                if ( v15 < 0 )
                  goto LABEL_528;
                v273 = v1600;
                v274 = GetProcessHeap();
                v275 = (unsigned int *)HeapAlloc(v274, 8u, v273);
                if ( !v275 )
                {
                  v15 = -805306345;
                  LODWORD(v1561) = -805306345;
                  goto LABEL_528;
                }
                v1596 = v275;
                v276 = v1564;
                if ( !v1564 )
                {
                  v15 = -2147024809;
                  LODWORD(v1561) = -2147024809;
LABEL_359:
                  v250 = v276;
                  goto LABEL_528;
                }
                v1818 = v1600;
                v1816[0] = v1564;
                v1817 = v156;
                v1816[1] = v275;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1816);
                  v278 = v1600;
                  v15 = v280 | 0x10000000;
                  if ( v280 >= 0 )
                    v278 = v1818;
                  v1600 = v278;
                }
                else
                {
                  LODWORD(v1561) = GetLastError();
                  v15 = v1561;
                  v277 = (v1561 & 0x80000000) != 0LL;
                  if ( (int)v1561 > 0 )
                  {
                    v15 = (unsigned __int16)v1561 | 0x80070000;
                    LODWORD(v1561) = v15;
                    v277 = v15 < 0;
                  }
                  v278 = v1600;
                  if ( v277 )
                  {
LABEL_370:
                    if ( v15 == -805306333 )
                    {
                      v250 = v276;
                      v15 = -2147024774;
                      LODWORD(v1561) = -2147024774;
                      goto LABEL_528;
                    }
                    if ( v15 < 0 )
                      goto LABEL_359;
                    k = 0LL;
                    if ( v278 < 4 )
                    {
                      v281 = -1073741762;
                      v282 = 0LL;
                      goto LABEL_381;
                    }
                    v283 = *v275;
                    v284 = -1LL;
                    v285 = -1LL;
                    if ( v275 + 1 >= v275 )
                      v285 = (unsigned __int64)(v275 + 1);
                    v281 = v275 + 1 < v275 ? 0xC0000095 : 0;
                    if ( v275 + 1 < v275 )
                      goto LABEL_380;
                    if ( v278 - 4 >= (unsigned int)v283 )
                    {
                      v287 = -1LL;
                      if ( v285 + v283 >= v285 )
                        v287 = v285 + v283;
                      v281 = v285 + v283 < v285 ? 0xC0000095 : 0;
                      if ( v285 + v283 < v285 )
                        goto LABEL_380;
                      v288 = -1;
                      if ( (unsigned int)v283 < 0xFFFFFFFC )
                        v288 = v283 + 4;
                      v281 = (unsigned int)v283 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( (unsigned int)(v283 + 4) < 4 )
                        goto LABEL_380;
                      if ( v278 - v288 >= 4 )
                      {
                        v289 = *(unsigned int *)v287;
                        v290 = -1LL;
                        if ( v287 + 4 >= v287 )
                          v290 = v287 + 4;
                        v281 = v287 + 4 < v287 ? 0xC0000095 : 0;
                        if ( v287 + 4 < v287 )
                          goto LABEL_380;
                        v291 = v288 + 4;
                        v292 = -1;
                        if ( v288 + 4 >= v288 )
                          v292 = v288 + 4;
                        v281 = v291 < v288 ? 0xC0000095 : 0;
                        if ( v291 < v288 )
                          goto LABEL_380;
                        if ( v278 - v292 >= (unsigned int)v289 )
                        {
                          if ( v290 + v289 >= v290 )
                            v284 = v290 + v289;
                          v281 = v290 + v289 < v290 ? 0xC0000095 : 0;
                          if ( v290 + v289 < v290 )
                            goto LABEL_380;
                          v293 = v289 + v292;
                          v294 = -1;
                          if ( (unsigned int)v289 + v292 >= v292 )
                            v294 = v289 + v292;
                          v281 = v293 < v292 ? 0xC0000095 : 0;
                          if ( v293 < v292 )
                            goto LABEL_380;
                          if ( v278 - v294 >= 4 )
                          {
                            v295 = *(_DWORD *)v284;
                            v296 = -1LL;
                            LODWORD(v1835) = *(_DWORD *)v284;
                            if ( v284 + 4 >= v284 )
                              v296 = v284 + 4;
                            v281 = v284 + 4 < v284 ? 0xC0000095 : 0;
                            v1571 = v296;
                            if ( v284 + 4 < v284 )
                              goto LABEL_380;
                            v297 = v294 + 4;
                            v298 = -1;
                            if ( v294 + 4 >= v294 )
                              v298 = v294 + 4;
                            v281 = v297 < v294 ? 0xC0000095 : 0;
                            if ( v297 < v294 )
                              goto LABEL_380;
                            if ( v278 - v298 >= v295 )
                            {
                              v299 = v295 + v298;
                              v300 = -1;
                              if ( v295 + v298 >= v298 )
                                v300 = v295 + v298;
                              v281 = v299 < v298 ? 0xC0000095 : 0;
                              if ( v299 < v298 )
                                goto LABEL_380;
                              if ( v278 == v300 && (unsigned int)v283 + v295 + (_DWORD)v289 + 12LL == v278 )
                              {
                                v301 = GetProcessHeap();
                                v302 = HeapAlloc(v301, 8u, 0x30uLL);
                                if ( !v302 )
                                {
                                  v281 = -1073741801;
LABEL_443:
                                  v282 = (size_t *)k;
                                  v319 = 0LL;
                                  if ( v281 < 0 )
                                  {
                                    v319 = (_QWORD *)k;
                                    v282 = 0LL;
                                  }
                                  v1836 = v282;
                                  if ( v319 )
                                  {
                                    v320 = (void *)v319[1];
                                    if ( v320 )
                                    {
                                      v321 = GetProcessHeap();
                                      HeapFree(v321, 0, v320);
                                      v319[1] = 0LL;
                                    }
                                    v322 = (void *)v319[3];
                                    if ( v322 )
                                    {
                                      v323 = GetProcessHeap();
                                      HeapFree(v323, 0, v322);
                                      v319[3] = 0LL;
                                    }
                                    v324 = (void *)v319[5];
                                    if ( v324 )
                                    {
                                      v325 = GetProcessHeap();
                                      HeapFree(v325, 0, v324);
                                      v319[5] = 0LL;
                                    }
                                    v326 = GetProcessHeap();
                                    HeapFree(v326, 0, v319);
                                    v282 = (size_t *)v1836;
                                  }
LABEL_381:
                                  v15 = v281 | 0x10000000;
                                  LODWORD(v1561) = v15;
                                  if ( v15 < 0 )
                                  {
LABEL_385:
                                    v250 = v1564;
                                    goto LABEL_528;
                                  }
                                  v1650 = 0LL;
                                  v286 = 0LL;
                                  v1732 = 0LL;
                                  if ( !v282 || (v327 = v282[1], (pcchLength = v327) == 0) || !*(_DWORD *)v282 )
                                  {
                                    v15 = -805306355;
LABEL_384:
                                    LODWORD(v1561) = v15;
                                    goto LABEL_385;
                                  }
                                  v328 = *(unsigned int *)v282;
                                  LODWORD(v1566) = 0;
                                  if ( v328 )
                                  {
                                    v329 = v328 - 8;
                                    v1571 = v329;
                                    v331 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v329);
                                    v1594 = v331;
                                    v332 = 0LL;
                                    if ( v331 )
                                    {
                                      LOBYTE(v1563) = 0;
                                      v1581 = 0;
                                      k = 0x7F1137FAB69605ELL;
                                      LOBYTE(v330) = 0;
                                      v333 = (unsigned __int8 *)v327;
                                      v334 = v331;
                                      v335 = 0;
                                      v336 = 0;
                                      v337 = v329 & 7;
                                      if ( (v329 & 7) != 0 )
                                      {
                                        v1573 = -1;
                                        v338 = 0;
                                        v339 = 56;
                                        do
                                        {
                                          v340 = *v333;
                                          if ( v336 >= 4 )
                                            v338 |= v340 << v339;
                                          else
                                            v335 |= v340 << (v339 - 32);
                                          ++v336;
                                          v339 -= 8;
                                          ++v333;
                                        }
                                        while ( v336 < v337 );
                                        v341 = 0;
                                        v336 = v335 ^ 0x92F65A5;
                                        v342 = v338 ^ 0x699A899C;
                                        v1581 = v335 ^ 0x92F65A5;
                                        v1573 = v338 ^ 0x699A899C;
                                        if ( (v329 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v341 >= 4 )
                                            {
                                              v342 = __ROL4__(v342, 8);
                                              *(_BYTE *)v334 = v342;
                                            }
                                            else
                                            {
                                              v336 = __ROL4__(v336, 8);
                                              *(_BYTE *)v334 = v336;
                                            }
                                            ++v341;
                                            v334 = (DirectUI *)((char *)v334 + 1);
                                          }
                                          while ( v341 < v337 );
                                          v336 = v1581;
                                          v342 = v1573;
                                        }
                                        v343 = v337 - 4;
                                        if ( v337 - 4 <= 0 )
                                        {
                                          v1573 = 0;
                                          v344 = 0;
                                          if ( v343 < 0 )
                                          {
                                            v336 = (unsigned int)v336 >> (-8 * v343) << (-8 * v343);
                                            v1581 = v336;
                                          }
                                        }
                                        else
                                        {
                                          v344 = v342 >> (8 * (4 - v343)) << (8 * (4 - v343));
                                          v1573 = v344;
                                        }
                                        v332 = 0LL;
                                      }
                                      else
                                      {
                                        v338 = -1;
                                        v1573 = 0;
                                        v344 = 0;
                                      }
                                      v345 = v329 >> 3;
                                      if ( v329 >> 3 )
                                      {
                                        v346 = HIDWORD(k);
                                        v330 = (char *)v334 + 7;
                                        v347 = WORD2(k);
                                        v348 = v333 + 2;
                                        LODWORD(dwBytes) = HIWORD(HIDWORD(k));
                                        LODWORD(v1835) = WORD1(k);
                                        do
                                        {
                                          v349 = *(v348 - 1) | (*(v348 - 2) << 8);
                                          v350 = v348[2] << 8;
                                          v351 = *v348;
                                          v348 += 8;
                                          v352 = *(v348 - 7) | ((v351 | (v349 << 8)) << 8);
                                          v353 = v352 ^ v336;
                                          v354 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v350) << 8)) << 8);
                                          v355 = v353 ^ v354 ^ v344 ^ v346 ^ 0xAB69605E;
                                          v356 = (__ROL4__(v355, 10) + v347 * __ROL4__(v355 + 1419157410, 5)) ^ v353;
                                          v357 = (WORD1(k) * __ROR4__(v346 + v356, 9) - __ROL4__(v356, 2)) ^ v355;
                                          v358 = (24670 * (v357 - v347) - (v357 >> 13)) ^ v356;
                                          v359 = (dwBytes * __ROL4__(v358 ^ WORD1(k), 6) - __ROL4__(v358, 2)) ^ v357;
                                          v360 = (v346 - (v359 ^ 0xAB69605E)) ^ v358;
                                          v361 = (v1835 * (v360 ^ v347)) ^ __ROR4__(v360, 6) ^ v359;
                                          v362 = (__ROL4__(v361, 2) + 24670 * __ROR4__(v346 + v361, 15)) ^ v360;
                                          v363 = (dwBytes * __ROR4__(v362 + 1419157410, 14) - __ROL4__(v362, 8)) ^ v361;
                                          v364 = __ROR4__(v363, 10) ^ (v347 * __ROR4__(v363 ^ 0xAB69605E, 12)) ^ v362;
                                          v365 = (v364 >> 10) ^ (WORD1(k) * (v364 ^ dwBytes)) ^ v363;
                                          v366 = (dwBytes * (__ROR4__(~v365, 5) + 24670)) ^ v364;
                                          v367 = v365 ^ (v366 - dwBytes) ^ 0xAB69605E;
                                          v368 = ((v367 >> 2) + v347 * __ROL4__(v367 ^ dwBytes, 2)) ^ v366;
                                          v369 = (__ROL4__(v368, 7) + WORD1(k) * __ROR4__(v368 - v346, 6)) ^ v367;
                                          v370 = (24670 * (v369 ^ v347) + __ROR4__(v369, 9)) ^ v368;
                                          v371 = (__ROL4__(v370, 7) + dwBytes * __ROL4__(v370 ^ WORD1(k), 5)) ^ v369;
                                          v372 = v370 ^ v371 ^ v346 ^ 0xAB69605E;
                                          v373 = (v347 * (__ROR4__(v372, 3) - WORD1(k))) ^ v371;
                                          v374 = (24670 * __ROR4__(v373 - v346, 1) - __ROR4__(v373, 6)) ^ v372;
                                          v375 = (__ROL4__(v374, 14) + dwBytes * __ROL4__(v374 - 1419157410, 3)) ^ v373;
                                          v376 = (v347 * __ROL4__(v375 - 1419157410, 15) - __ROR4__(v375, 14)) ^ v374;
                                          v377 = (v376 >> 3) ^ (WORD1(k) * (v376 ^ 0x605E)) ^ v375;
                                          v1573 = v338 ^ v377;
                                          v338 = v354;
                                          v378 = v335 ^ __ROL4__(v377, 2) ^ (24670 * __ROL4__(v377 ^ v346, 4));
                                          v335 = v352;
                                          v1581 = v378 ^ v376;
                                          *(v330 - 4) = v378 ^ v376;
                                          v1581 = __ROR4__(v1581, 8);
                                          *v330 = v1573;
                                          v1573 = __ROR4__(v1573, 8);
                                          *(v330 - 5) = v1581;
                                          v1581 = __ROR4__(v1581, 8);
                                          *(v330 - 1) = v1573;
                                          v1573 = __ROR4__(v1573, 8);
                                          *(v330 - 6) = v1581;
                                          v1581 = __ROR4__(v1581, 8);
                                          *(v330 - 2) = v1573;
                                          v1573 = __ROR4__(v1573, 8);
                                          *(v330 - 7) = v1581;
                                          *(v330 - 3) = v1573;
                                          v330 += 8;
                                          v336 = __ROR4__(v1581, 8);
                                          v344 = __ROR4__(v1573, 8);
                                          v1581 = v336;
                                          v1573 = v344;
                                          --v345;
                                        }
                                        while ( v345 );
                                        LOBYTE(v330) = v1563;
                                        v14 = -2147024882;
                                        v329 = v1571;
                                        v332 = 0LL;
                                        v331 = (DirectUI *)v1594;
                                      }
                                      if ( v329 )
                                      {
                                        do
                                          LOBYTE(v330) = *((_BYTE *)v331 + v332++) ^ (unsigned __int8)v330;
                                        while ( v332 < v329 );
                                      }
                                      if ( (unsigned __int8)v330 == *(_QWORD *)(v329 + pcchLength) )
                                      {
                                        v286 = v331;
                                        v1732 = v329;
                                        v379 = v1566;
                                        v1650 = v331;
                                        v331 = 0LL;
                                      }
                                      else
                                      {
                                        v286 = v1650;
                                        v379 = -1073425151;
                                      }
                                      if ( v331 )
                                      {
                                        DirectUI::HFree(v331, v330);
                                        v286 = v1650;
                                      }
                                      if ( v379 >= 0 )
                                      {
                                        v380 = v1732;
                                        v381 = v286;
                                        v1565 = (size_t)v286;
                                        v15 = 0x10000000;
                                        v286 = 0LL;
                                        v1642 = v1732;
                                        v1650 = 0LL;
                                        goto LABEL_490;
                                      }
                                    }
                                    else
                                    {
                                      v286 = v1650;
                                    }
                                  }
                                  v380 = v1642;
                                  v15 = -805306367;
                                  v381 = (_DWORD *)v1565;
LABEL_490:
                                  LODWORD(v1561) = v15;
                                  if ( v286 )
                                  {
                                    v382 = GetProcessHeap();
                                    HeapFree(v382, 0, v286);
                                    v380 = v1642;
                                    v1650 = 0LL;
                                  }
                                  if ( v15 < 0 )
                                    goto LABEL_385;
                                  LODWORD(dwBytes) = 0;
                                  k = (size_t)v381;
                                  if ( v380 >= 4 )
                                  {
                                    LODWORD(v1566) = *v381;
                                    v383 = RtlULongLongAdd((unsigned __int64)v381, 4LL, &k);
                                    if ( v383 < 0 )
                                      goto LABEL_526;
                                    v383 = RtlUIntAdd(0, v384, (int *)&dwBytes);
                                    if ( v383 < 0 )
                                      goto LABEL_526;
                                    if ( v385 - (int)dwBytes >= v386 )
                                    {
                                      v387 = *(unsigned int *)k;
                                      v383 = RtlULongLongAdd(k, v386, &k);
                                      if ( v383 < 0 )
                                        goto LABEL_526;
                                      v383 = RtlUIntAdd(dwBytes, v388, (int *)&dwBytes);
                                      if ( v383 < 0 )
                                        goto LABEL_526;
                                      if ( v389 - (int)dwBytes >= (unsigned int)v387 )
                                      {
                                        v383 = RtlUIntAdd(dwBytes, v387, (int *)&dwBytes);
                                        if ( v383 < 0 )
                                          goto LABEL_526;
                                        v391 = (const void *)k;
                                        if ( (unsigned __int64)v381 + v390 >= v387 + k
                                          && (unsigned __int64)v381 + v390 - k - v387 < 8 )
                                        {
                                          v392 = 0LL;
                                          v383 = 0;
                                          v393 = 0;
                                          if ( !k )
                                            goto LABEL_515;
                                          v383 = RtlULongLongAdd(k, (unsigned int)v387, &v1571);
                                          if ( v383 >= 0 )
                                          {
                                            v395 = v1571;
                                            if ( (unsigned __int64)v391 < v1571 )
                                            {
                                              do
                                              {
                                                v383 = RtlULongLongAdd(v394, 4LL, &v1571);
                                                if ( v383 < 0 )
                                                  goto LABEL_526;
                                                if ( v1571 > v397 )
                                                  goto LABEL_518;
                                                v398 = RtlUIntAdd(4u, *v396, (int *)&v1835);
                                                v383 = v398;
                                                if ( v398 >= 0 )
                                                  v400 = v1835;
                                                v1705 = v400;
                                                if ( v398 < 0 )
                                                  goto LABEL_526;
                                                v383 = RtlULongLongAdd(v399, v400, (unsigned __int64 *)&v1594);
                                                if ( v383 < 0 )
                                                  goto LABEL_526;
                                                v394 = (unsigned __int64)v1594;
                                                if ( (unsigned __int64)v1594 > v395 )
                                                  goto LABEL_518;
                                                ++v393;
                                              }
                                              while ( (unsigned __int64)v1594 < v395 );
                                            }
                                            if ( v394 == v395 )
                                            {
LABEL_515:
                                              if ( (_DWORD)v387 )
                                              {
                                                v401 = GetProcessHeap();
                                                v392 = HeapAlloc(v401, 8u, v387);
                                                if ( !v392 )
                                                {
                                                  v383 = -1073741801;
                                                  goto LABEL_523;
                                                }
                                                v383 = 0;
                                              }
                                              if ( v391 )
                                                memcpy_0(v392, v391, v387);
                                              v1612 = v392;
                                              v1611 = __PAIR64__(v387, v393);
LABEL_523:
                                              if ( v383 < 0 || (_DWORD)v1566 == (_DWORD)v1611 )
                                                goto LABEL_526;
                                              goto LABEL_525;
                                            }
LABEL_518:
                                            v383 = -1073741811;
                                          }
LABEL_526:
                                          v15 = v383 | 0x10000000;
                                          goto LABEL_384;
                                        }
                                      }
                                    }
                                  }
LABEL_525:
                                  v383 = -1073741762;
                                  goto LABEL_526;
                                }
                                if ( v285 )
                                {
                                  *(_DWORD *)v302 = v283;
                                  v303 = GetProcessHeap();
                                  v304 = HeapAlloc(v303, 8u, v283);
                                  if ( !v304 )
                                  {
LABEL_423:
                                    v281 = -1073741801;
                                    goto LABEL_435;
                                  }
                                  v302[1] = v304;
                                  memcpy_0(v304, (const void *)v285, v283);
                                }
                                else
                                {
                                  *(_DWORD *)v302 = 0;
                                  v302[1] = 0LL;
                                }
                                if ( v290 )
                                {
                                  *((_DWORD *)v302 + 4) = v289;
                                  v305 = GetProcessHeap();
                                  v306 = HeapAlloc(v305, 8u, v289);
                                  if ( !v306 )
                                    goto LABEL_423;
                                  v302[3] = v306;
                                  memcpy_0(v306, (const void *)v290, v289);
                                }
                                else
                                {
                                  *((_DWORD *)v302 + 4) = 0;
                                  v302[3] = 0LL;
                                }
                                v307 = (const void *)v1571;
                                if ( v1571 )
                                {
                                  v308 = v1835;
                                  *((_DWORD *)v302 + 8) = v1835;
                                  v309 = v308;
                                  v310 = GetProcessHeap();
                                  v311 = HeapAlloc(v310, 8u, v309);
                                  if ( !v311 )
                                    goto LABEL_423;
                                  v302[5] = v311;
                                  memcpy_0(v311, v307, v309);
                                }
                                else
                                {
                                  *((_DWORD *)v302 + 8) = 0;
                                  v302[5] = 0LL;
                                }
                                k = (size_t)v302;
                                v302 = 0LL;
                                v281 = 0;
LABEL_435:
                                if ( v302 )
                                {
                                  v312 = (void *)v302[1];
                                  if ( v312 )
                                  {
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v312);
                                    v302[1] = 0LL;
                                  }
                                  v314 = (void *)v302[3];
                                  if ( v314 )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, v314);
                                    v302[3] = 0LL;
                                  }
                                  v316 = (void *)v302[5];
                                  if ( v316 )
                                  {
                                    v317 = GetProcessHeap();
                                    HeapFree(v317, 0, v316);
                                    v302[5] = 0LL;
                                  }
                                  v318 = GetProcessHeap();
                                  HeapFree(v318, 0, v302);
                                }
                                goto LABEL_443;
                              }
                            }
                          }
                        }
                      }
                    }
                    v281 = -1073741762;
LABEL_380:
                    v282 = (size_t *)v1836;
                    goto LABEL_381;
                  }
                  v15 = -2147467259;
                }
                LODWORD(v1561) = v15;
                goto LABEL_370;
              }
            }
          }
LABEL_528:
          v402 = v1609;
          if ( v1609 )
          {
            v403 = GetProcessHeap();
            HeapFree(v403, 0, v402);
          }
          v404 = v1678;
          if ( v1678 )
          {
            v405 = (void *)*((_QWORD *)v1678 + 1);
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
            v1678 = 0LL;
          }
          if ( v250 )
          {
            v412 = GetProcessHeap();
            HeapFree(v412, 0, v250);
          }
          v413 = v1596;
          if ( v1596 )
          {
            v414 = GetProcessHeap();
            HeapFree(v414, 0, v413);
          }
          v415 = v1836;
          if ( v1836 )
          {
            v416 = (void *)*((_QWORD *)v1836 + 1);
            if ( v416 )
            {
              v417 = GetProcessHeap();
              HeapFree(v417, 0, v416);
              v415[1] = 0LL;
            }
            v418 = (void *)v415[3];
            if ( v418 )
            {
              v419 = GetProcessHeap();
              HeapFree(v419, 0, v418);
              v415[3] = 0LL;
            }
            v420 = (void *)v415[5];
            if ( v420 )
            {
              v421 = GetProcessHeap();
              HeapFree(v421, 0, v420);
              v415[5] = 0LL;
            }
            v422 = GetProcessHeap();
            HeapFree(v422, 0, v415);
          }
          v423 = (void *)v1565;
          if ( v1565 )
          {
            v424 = GetProcessHeap();
            HeapFree(v424, 0, v423);
          }
          if ( v15 < 0 )
            goto LABEL_556;
          if ( !(_DWORD)v1611 )
          {
LABEL_554:
            v15 = -1073425151;
LABEL_555:
            LODWORD(v1561) = v15;
LABEL_556:
            v16 = v1562;
            v17 = v1837;
            goto LABEL_49;
          }
          if ( v1612 )
          {
            v1596 = v1612;
            LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1612, 4LL, (unsigned __int64 *)&v1596);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
            {
              v425 = v1706;
              v426 = v1764;
            }
            else
            {
              v426 = (int *)v1596;
              v1706 = v425;
              if ( !v425 )
                v426 = 0LL;
              v1764 = v426;
            }
            if ( (v1561 & 0x80000000) == 0LL )
            {
              if ( v425 != 4 )
                goto LABEL_566;
              v1615 = *v426;
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(v1561) = -1073741811;
          }
          if ( v15 < 0 )
            goto LABEL_556;
          v15 = v1615;
          if ( v1615 == -805306333 )
            v15 = -2147024774;
          LODWORD(v1561) = v15;
          v1615 = v15;
          if ( v15 != -2147024774 && v15 < 0 )
            goto LABEL_556;
          if ( (_DWORD)v1611 != 6 )
            goto LABEL_554;
          if ( v1612 )
          {
            v427 = (unsigned __int64)v1612;
            k = (size_t)v1612;
            do
            {
              LODWORD(v1561) = RtlULongLongAdd(v427, 4LL, &k);
              v15 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
                goto LABEL_584;
              LODWORD(v1561) = RtlULongLongAdd(k, v428, &k);
              v15 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
                goto LABEL_584;
              v427 = k;
            }
            while ( v429 == -1 );
            LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
            {
LABEL_584:
              v430 = v1707;
              v431 = v1765;
              goto LABEL_585;
            }
            v431 = (_QWORD *)k;
            v1707 = v430;
            if ( !v430 )
              v431 = 0LL;
            v1765 = v431;
LABEL_585:
            if ( v15 >= 0 )
            {
              if ( v430 != 8 )
                goto LABEL_566;
              v1770 = *v431;
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(v1561) = -1073741811;
          }
          if ( v15 < 0 )
            goto LABEL_556;
          if ( v1612 )
          {
            v432 = (unsigned __int64)v1612;
            k = (size_t)v1612;
            do
            {
              LODWORD(v1561) = RtlULongLongAdd(v432, 4LL, &k);
              v15 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
                goto LABEL_599;
              LODWORD(v1561) = RtlULongLongAdd(k, v433, &k);
              v15 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
                goto LABEL_599;
              v432 = k;
            }
            while ( (unsigned int)(v434 + 1) < 2 );
            LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
            {
LABEL_599:
              v435 = v1708;
              v436 = v1766;
              goto LABEL_600;
            }
            v436 = (_DWORD *)k;
            v1708 = v435;
            if ( !v435 )
              v436 = 0LL;
            v1766 = v436;
LABEL_600:
            if ( v15 >= 0 )
            {
              if ( v435 != 4 )
                goto LABEL_566;
              v1719 = *v436;
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(v1561) = -1073741811;
          }
          if ( v15 < 0 )
            goto LABEL_556;
          if ( !v1612 )
          {
            v15 = -1073741811;
            goto LABEL_555;
          }
          v437 = (unsigned __int64)v1612;
          k = (size_t)v1612;
          while ( 1 )
          {
            v15 = RtlULongLongAdd(v437, 4LL, &k);
            LODWORD(v1561) = v15;
            if ( v15 < 0 )
              break;
            v15 = RtlULongLongAdd(k, v438, &k);
            LODWORD(v1561) = v15;
            if ( v15 < 0 )
              break;
            v437 = k;
            if ( (unsigned int)(v439 + 1) >= 3 )
            {
              v15 = RtlULongLongAdd(k, 4LL, &k);
              LODWORD(v1561) = v15;
              if ( v15 >= 0 )
              {
                v441 = k;
                v1709 = v440;
                if ( !v440 )
                  v441 = 0LL;
                v1767 = v441;
              }
              break;
            }
          }
          if ( v15 < 0 )
            goto LABEL_556;
          v442 = (unsigned int *)v1612;
          k = (size_t)v1612;
          do
          {
            v443 = *v442;
            LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v442, 4LL, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
              goto LABEL_623;
            LODWORD(v1561) = RtlULongLongAdd(k, v443, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
              goto LABEL_623;
            v442 = (unsigned int *)k;
          }
          while ( (unsigned int)(v444 + 1) < 4 );
          LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
          {
LABEL_623:
            v445 = v1710;
            v446 = v1768;
            goto LABEL_624;
          }
          v446 = (unsigned int *)k;
          v1710 = v445;
          if ( !v445 )
            v446 = 0LL;
          v1768 = v446;
LABEL_624:
          if ( v15 < 0 )
          {
            v447 = v1712;
          }
          else
          {
            if ( v445 != 4 )
              goto LABEL_566;
            v447 = *v446;
            v1712 = *v446;
          }
          if ( v15 < 0 )
            goto LABEL_650;
          v448 = (unsigned int *)v1612;
          k = (size_t)v1612;
          do
          {
            v449 = *v448;
            LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v448, 4LL, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
              goto LABEL_637;
            LODWORD(v1561) = RtlULongLongAdd(k, v449, &k);
            v15 = v1561;
            if ( (v1561 & 0x80000000) != 0LL )
              goto LABEL_637;
            v448 = (unsigned int *)k;
          }
          while ( (unsigned int)(v452 + 1) < 5 );
          LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
          {
LABEL_637:
            v453 = v1718;
            v454 = v1769;
            goto LABEL_638;
          }
          v454 = (_DWORD *)k;
          v1718 = v453;
          if ( !v453 )
            v454 = 0LL;
          v1769 = v454;
LABEL_638:
          if ( v15 < 0 )
          {
            v455 = v1658;
LABEL_642:
            if ( v15 >= 0 )
            {
              if ( v1735 == v1770 )
              {
                v1664 = v1719;
                v1663 = v447;
                v1643 = v455;
                if ( v447 > 4 || v450 > 4 )
                {
                  v15 = -2147024774;
                  LODWORD(v1561) = -2147024774;
                  goto LABEL_556;
                }
                memcpy_0(v1595, v451, v450);
                if ( v1615 )
                  v15 = v1615;
                goto LABEL_555;
              }
              goto LABEL_554;
            }
LABEL_650:
            v16 = v1562;
            v17 = v1837;
LABEL_49:
            v37 = lpMem;
            v1569 = 0LL;
            if ( lpMem )
            {
              v38 = GetProcessHeap();
              HeapFree(v38, 0, v37);
              lpMem = 0LL;
            }
            v39 = v1612;
            v1611 = 0LL;
            if ( v1612 )
            {
              v40 = GetProcessHeap();
              HeapFree(v40, 0, v39);
              v1612 = 0LL;
            }
            if ( v16 )
            {
              v41 = GetProcessHeap();
              HeapFree(v41, 0, v16);
            }
            if ( v17 )
            {
              v42 = GetProcessHeap();
              HeapFree(v42, 0, v17);
            }
            if ( v15 < 0 )
              goto LABEL_1048;
            if ( !v1643 )
            {
LABEL_1046:
              v778 = v1664;
              v1814 = v1663;
              v1838 = 0LL;
              v1714 = (int *)v1595;
LABEL_1049:
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1838);
              if ( v15 >= 0 && v778 == 4 )
                v1654 = *v1714;
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1714);
              v1717 = 0LL;
              v1673 = 0;
              *(_QWORD *)v1589 = 0LL;
              v1625 = 0;
              v1672 = 0;
              v779 = LocalAlloc(0x40u, 4uLL);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(v1589, (__int64)v779);
              pcchLength = *(_QWORD *)v1589;
              if ( !*(_QWORD *)v1589 )
                goto LABEL_2082;
              v1668 = 0;
              v1567 = 0LL;
              v1568 = 0LL;
              v780 = 0LL;
              v1613 = 0LL;
              v781 = 0LL;
              v1614 = 0LL;
              v1783 = &unk_1805F9890;
              v1616 = 0;
              v1741 = 160LL;
              v782 = GetProcessHeap();
              v783 = HeapAlloc(v782, 8u, 0xA0uLL);
              v784 = v783;
              if ( !v783 )
              {
                v14 = -1073741801;
                LODWORD(v1561) = -1073741801;
                goto LABEL_1077;
              }
              memcpy_0(v783, v1783, v1741);
              v785 = (unsigned int)v1741;
              v780 = v784;
              v1562 = v784;
              v1742 = 8LL;
              v1784 = &unk_1805F9880;
              v786 = GetProcessHeap();
              v787 = HeapAlloc(v786, 8u, 8uLL);
              v788 = v787;
              if ( !v787 )
              {
                v14 = -1073741801;
                LODWORD(v1561) = -1073741801;
                goto LABEL_1077;
              }
              memcpy_0(v787, v1784, v1742);
              v789 = v1742;
              v781 = v788;
              v1564 = v788;
              v1745 = __rdtsc();
              LODWORD(dwBytes) = 0;
              v790 = RtlUIntAdd(4u, 4, (int *)&v1835);
              v791 = v1601;
              v14 = v790;
              LODWORD(v1561) = v790;
              if ( v790 >= 0 )
                v791 = v1835;
              v1601 = v791;
              if ( v790 < 0 )
                goto LABEL_1076;
              v792 = RtlUIntAdd(0, v791, (int *)&dwBytes);
              v14 = v792 | 0x10000000;
              LODWORD(v1561) = v792 | 0x10000000;
              if ( v792 < 0 )
                goto LABEL_1076;
              v793 = RtlUIntAdd(4u, v785, (int *)&v1835);
              LODWORD(v1561) = v793;
              v14 = v793;
              if ( v793 >= 0 )
                v794 = v1835;
              v1601 = v794;
              if ( v793 < 0 )
                goto LABEL_1076;
              v795 = RtlUIntAdd(dwBytes, v794, (int *)&dwBytes);
              v14 = v796 | v795;
              LODWORD(v1561) = v796 | v795;
              if ( (v796 | v795) < 0 )
                goto LABEL_1076;
              v797 = RtlUIntAdd(4u, v789, (int *)&v1835);
              LODWORD(v1561) = v797;
              v14 = v797;
              if ( v797 >= 0 )
                v798 = v1835;
              v1601 = v798;
              if ( v797 < 0 )
                goto LABEL_1076;
              v799 = RtlUIntAdd(dwBytes, v798, (int *)&dwBytes);
              v14 = v800 | v799;
              LODWORD(v1561) = v800 | v799;
              if ( (v800 | v799) < 0 )
                goto LABEL_1076;
              v801 = RtlUIntAdd(4u, 8, (int *)&v1835);
              LODWORD(v1561) = v801;
              v14 = v801;
              if ( v801 >= 0 )
                v802 = v1835;
              v1601 = v802;
              if ( v801 < 0 )
                goto LABEL_1076;
              v803 = RtlUIntAdd(dwBytes, v802, (int *)&dwBytes);
              v14 = v805 | v803;
              LODWORD(v1561) = v805 | v803;
              if ( (v805 | v803) < 0 )
                goto LABEL_1076;
              if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v804, &v1571) < 0 )
              {
                v14 = -1073741762;
LABEL_1075:
                LODWORD(v1561) = v14;
LABEL_1076:
                v780 = v784;
                goto LABEL_1077;
              }
              v838 = RtlUIntAdd(4u, 2 * ((int)v1571 + 1), (int *)&v1835);
              LODWORD(v1561) = v838;
              v14 = v838;
              if ( v838 >= 0 )
                v839 = v1835;
              v1601 = v839;
              if ( v838 < 0 )
                goto LABEL_1076;
              v840 = RtlUIntAdd(dwBytes, v839, (int *)&dwBytes);
              v14 = v840 | 0x10000000;
              LODWORD(v1561) = v840 | 0x10000000;
              if ( v840 < 0 )
                goto LABEL_1076;
              v841 = RtlUIntAdd(4u, 4, (int *)&v1835);
              LODWORD(v1561) = v841;
              v14 = v841;
              if ( v841 >= 0 )
                v842 = v1835;
              v1601 = v842;
              if ( v841 < 0 )
                goto LABEL_1076;
              v843 = RtlUIntAdd(dwBytes, v842, (int *)&dwBytes);
              v14 = v844 | v843;
              LODWORD(v1561) = v844 | v843;
              if ( (v844 | v843) < 0 )
                goto LABEL_1076;
              v845 = RtlUIntAdd(4u, 4, (int *)&v1835);
              LODWORD(v1561) = v845;
              v14 = v845;
              if ( v845 >= 0 )
                v846 = v1835;
              v1601 = v846;
              if ( v845 < 0 )
                goto LABEL_1076;
              v847 = RtlUIntAdd(dwBytes, v846, (int *)&dwBytes);
              v14 = v848 | v847;
              LODWORD(v1561) = v848 | v847;
              if ( (v848 | v847) < 0 )
                goto LABEL_1076;
              HIDWORD(v1567) = dwBytes;
              v849 = dwBytes;
              v850 = GetProcessHeap();
              v851 = HeapAlloc(v850, 8u, v849);
              if ( !v851 )
              {
                v14 = -1073741801;
                goto LABEL_1075;
              }
              v1568 = v851;
              LODWORD(v1567) = 0;
              v1728 = 0;
              v14 = RtlULongLongAdd((unsigned __int64)v851, 4LL, (unsigned __int64 *)&v1572);
              LODWORD(v1561) = v14;
              if ( v14 < 0 )
                goto LABEL_1076;
              if ( v852 + 2 > (_DWORD *)((char *)v852 + HIDWORD(v1567)) )
              {
LABEL_1121:
                v14 = -1073741789;
                goto LABEL_1075;
              }
              v853 = v1572;
              *v852 = 4;
              *v853 = v1728;
              v854 = v1567 + 1;
              LODWORD(v1567) = v1567 + 1;
              if ( (_DWORD)v785 )
              {
                if ( !v1568 )
                {
                  v855 = RtlUIntAdd(4u, v785, (int *)&v1835);
                  v856 = v1648;
                  v857 = 0LL;
                  LODWORD(v1561) = v855;
                  v14 = v855;
                  if ( v855 >= 0 )
                    v856 = v1835;
                  v1648 = v856;
                  if ( v855 >= 0 )
                  {
                    LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v856, (int *)&v1567 + 1);
                    v14 = v1561;
                    if ( (v1561 & 0x80000000) == 0LL )
                    {
                      LODWORD(v1567) = v1567 + 1;
                      goto LABEL_1141;
                    }
                  }
LABEL_1140:
                  if ( v14 < 0 )
                    goto LABEL_1076;
LABEL_1141:
                  if ( v789 )
                  {
                    if ( !v1568 )
                    {
                      v865 = 4LL;
                      v866 = RtlUIntAdd(4u, v789, (int *)&v1835);
                      v867 = v1649;
                      v14 = v866;
                      LODWORD(v1561) = v866;
                      if ( v866 >= 0 )
                        v867 = v1835;
                      v1649 = v867;
                      if ( v866 >= 0 )
                      {
                        LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v867, (int *)&v1567 + 1);
                        v14 = v1561;
                        if ( (v1561 & 0x80000000) == 0LL )
                        {
                          LODWORD(v1567) = v1567 + 1;
                          goto LABEL_1161;
                        }
                      }
LABEL_1160:
                      if ( v14 < 0 )
                        goto LABEL_1076;
LABEL_1161:
                      v1785 = v1745;
                      if ( v1568 )
                      {
                        v878 = (int *)v1568;
                        v1565 = (size_t)v1568;
                        if ( (_DWORD)v1567 )
                        {
                          while ( 1 )
                          {
                            v879 = RtlUIntAdd(v865, *v878, (int *)&v1835);
                            LODWORD(v1561) = v879;
                            v14 = v879;
                            if ( v879 >= 0 )
                              v881 = v1835;
                            v1618 = v881;
                            if ( v879 < 0 )
                              break;
                            LODWORD(v1561) = RtlULongLongAdd(v880, v881, &v1565);
                            v14 = v1561;
                            if ( (v1561 & 0x80000000) != 0LL )
                              break;
                            v878 = (int *)v1565;
                            if ( v882 + 1 >= (unsigned int)v1567 )
                              goto LABEL_1175;
                          }
                        }
                        else
                        {
LABEL_1175:
                          LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v878, v865, (unsigned __int64 *)&v1572);
                          v14 = v1561;
                          if ( (v1561 & 0x80000000) == 0LL )
                          {
                            if ( v883 + 3 > (_DWORD *)((char *)v1568 + HIDWORD(v1567)) )
                              goto LABEL_1156;
                            v884 = v1572;
                            *v883 = 8;
                            *v884 = v1785;
                            LODWORD(v1567) = v1567 + 1;
                          }
                        }
                      }
                      else
                      {
                        v876 = RtlUIntAdd(v865, 8, (int *)&v1835);
                        v877 = v1618;
                        v14 = v876;
                        LODWORD(v1561) = v876;
                        if ( v876 >= 0 )
                          v877 = (unsigned int)v1835;
                        v1618 = v877;
                        if ( v876 >= 0 )
                        {
                          LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v877, (int *)&v1567 + 1);
                          v14 = v1561;
                          if ( (v1561 & 0x80000000) == 0LL )
                          {
                            LODWORD(v1567) = v1567 + 1;
                            goto LABEL_1179;
                          }
                        }
                      }
                      if ( v14 < 0 )
                        goto LABEL_1076;
LABEL_1179:
                      if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v877, &v1565) < 0 )
                      {
                        v14 = -1073741762;
                        goto LABEL_1157;
                      }
                      LODWORD(v1561) = RtlULongLongAdd(v1565, 1LL, &v1565);
                      v14 = v1561;
                      if ( (v1561 & 0x80000000) == 0LL )
                      {
                        if ( 2 * (_DWORD)v1565 )
                        {
                          if ( !v1568 )
                          {
                            v885 = RtlUIntAdd(v865, 2 * (int)v1565, (int *)&v1835);
                            v886 = v1619;
                            v14 = v885;
                            LODWORD(v1561) = v885;
                            if ( v885 >= 0 )
                              v886 = v1835;
                            v1619 = v886;
                            if ( v885 >= 0 )
                            {
                              LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v886, (int *)&v1567 + 1);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) == 0LL )
                              {
                                LODWORD(v1567) = v1567 + 1;
                                v14 = 0;
                                LODWORD(v1561) = 0;
                              }
                            }
                            goto LABEL_1201;
                          }
                          v887 = 0;
                          v888 = (int *)v1568;
                          v1565 = (size_t)v1568;
                          if ( (_DWORD)v1567 )
                          {
                            do
                            {
                              v889 = RtlUIntAdd(v865, *v888, (int *)&v1835);
                              LODWORD(v1561) = v889;
                              v14 = v889;
                              if ( v889 >= 0 )
                                v891 = v1835;
                              v1619 = v891;
                              if ( v889 < 0 )
                                goto LABEL_1201;
                              LODWORD(v1561) = RtlULongLongAdd(v890, v891, &v1565);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) != 0LL )
                                goto LABEL_1201;
                              v888 = (int *)v1565;
                            }
                            while ( ++v887 < (unsigned int)v1567 );
                          }
                          LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v888, v865, (unsigned __int64 *)&v1572);
                          v14 = v1561;
                          if ( (v1561 & 0x80000000) != 0LL )
                            goto LABEL_1201;
                          if ( (char *)v892 + v893 + 4 <= (char *)v1568 + HIDWORD(v1567) )
                          {
                            v894 = v1572;
                            *v892 = v893;
                            memcpy_0(v894, L"feclient-EfsEnabledBasic", (unsigned int)v893);
                            LODWORD(v1567) = v1567 + 1;
                            goto LABEL_1201;
                          }
                          v14 = -1073741789;
                        }
                        else
                        {
                          v14 = -1073741811;
                        }
                        LODWORD(v1561) = v14;
                      }
LABEL_1201:
                      if ( v14 < 0 )
                        goto LABEL_1076;
                      v1729 = v1625;
                      if ( v1568 )
                      {
                        v897 = (int *)v1568;
                        v1565 = (size_t)v1568;
                        if ( (_DWORD)v1567 )
                        {
                          while ( 1 )
                          {
                            v898 = RtlUIntAdd(v865, *v897, (int *)&v1835);
                            LODWORD(v1561) = v898;
                            v14 = v898;
                            if ( v898 >= 0 )
                              v900 = v1835;
                            v1620 = v900;
                            if ( v898 < 0 )
                              break;
                            LODWORD(v1561) = RtlULongLongAdd(v899, v900, &v1565);
                            v14 = v1561;
                            if ( (v1561 & 0x80000000) != 0LL )
                              break;
                            v897 = (int *)v1565;
                            if ( v901 + 1 >= (unsigned int)v1567 )
                              goto LABEL_1214;
                          }
                        }
                        else
                        {
LABEL_1214:
                          LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v897, v865, (unsigned __int64 *)&v1572);
                          v14 = v1561;
                          if ( (v1561 & 0x80000000) == 0LL )
                          {
                            if ( v902 + 2 > (_DWORD *)((char *)v1568 + HIDWORD(v1567)) )
                              goto LABEL_1156;
                            v903 = v1572;
                            *v902 = v865;
                            *v903 = v1729;
                            LODWORD(v1567) = v1567 + 1;
                          }
                        }
                      }
                      else
                      {
                        v895 = RtlUIntAdd(v865, v865, (int *)&v1835);
                        v896 = v1620;
                        v14 = v895;
                        LODWORD(v1561) = v895;
                        if ( v895 >= 0 )
                          v896 = v1835;
                        v1620 = v896;
                        if ( v895 >= 0 )
                        {
                          LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v896, (int *)&v1567 + 1);
                          v14 = v1561;
                          if ( (v1561 & 0x80000000) == 0LL )
                          {
                            LODWORD(v1567) = v1567 + 1;
LABEL_1218:
                            v1633 = v865;
                            if ( !v1568 )
                            {
                              v904 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              v905 = v1621;
                              v14 = v904;
                              LODWORD(v1561) = v904;
                              if ( v904 >= 0 )
                                v905 = v1835;
                              v1621 = v905;
                              if ( v904 >= 0 )
                              {
                                LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1567), v905, (int *)&v1567 + 1);
                                v14 = v1561;
                                if ( (v1561 & 0x80000000) == 0LL )
                                {
                                  LODWORD(v1567) = v1567 + 1;
                                  goto LABEL_1234;
                                }
                              }
LABEL_1233:
                              if ( v14 < 0 )
                                goto LABEL_1076;
LABEL_1234:
                              v913 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              v915 = v1605;
                              v14 = v913;
                              LODWORD(v1561) = v913;
                              if ( v913 >= 0 )
                                v915 = v1835;
                              v1605 = v915;
                              if ( v913 < 0 )
                                goto LABEL_1259;
                              LODWORD(dwBytes) = v915;
                              v916 = RtlUIntAdd(v914, 8, (int *)&v1835);
                              LODWORD(v1561) = v916;
                              v918 = v917;
                              v14 = v916;
                              if ( v916 >= 0 )
                                v918 = v1835;
                              v1605 = v918;
                              if ( v916 < 0 )
                                goto LABEL_1259;
                              LODWORD(v1561) = RtlUIntAdd(v917, v918, (int *)&dwBytes);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) != 0LL )
                                goto LABEL_1259;
                              v919 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              LODWORD(v1561) = v919;
                              v14 = v919;
                              if ( v919 >= 0 )
                                v920 = v1835;
                              v1605 = v920;
                              if ( v919 < 0 )
                                goto LABEL_1259;
                              LODWORD(v1561) = RtlUIntAdd(dwBytes, v920, (int *)&dwBytes);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) != 0LL )
                                goto LABEL_1259;
                              v921 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              LODWORD(v1561) = v921;
                              v14 = v921;
                              if ( v921 >= 0 )
                                v922 = v1835;
                              v1605 = v922;
                              if ( v921 < 0 )
                                goto LABEL_1259;
                              LODWORD(v1561) = RtlUIntAdd(dwBytes, v922, (int *)&dwBytes);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) != 0LL )
                                goto LABEL_1259;
                              v923 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              LODWORD(v1561) = v923;
                              v14 = v923;
                              if ( v923 >= 0 )
                                v924 = v1835;
                              v1605 = v924;
                              if ( v923 < 0 )
                                goto LABEL_1259;
                              LODWORD(v1561) = RtlUIntAdd(dwBytes, v924, (int *)&dwBytes);
                              v14 = v1561;
                              if ( (v1561 & 0x80000000) != 0LL )
                                goto LABEL_1259;
                              v925 = RtlUIntAdd(v865, v865, (int *)&v1835);
                              LODWORD(v1561) = v925;
                              v14 = v925;
                              if ( v925 >= 0 )
                                v926 = v1835;
                              v1605 = v926;
                              if ( v925 < 0 )
                              {
LABEL_1259:
                                v927 = v1633;
                              }
                              else
                              {
                                v14 = RtlUIntAdd(dwBytes, v926, (int *)&dwBytes);
                                LODWORD(v1561) = v14;
                                v927 = v1633;
                                if ( v14 >= 0 )
                                  v927 = dwBytes;
                              }
                              LODWORD(v1566) = v927;
                              if ( v14 < 0 )
                                goto LABEL_1076;
                              v928 = 0LL;
                              v1596 = 0LL;
                              v929 = 0;
                              v1680 = 0LL;
                              v930 = 0LL;
                              v1838 = 0LL;
                              v931 = 0;
                              LODWORD(v1835) = 0;
                              v1609 = 0LL;
                              v1598 = 0;
                              v1836 = 0LL;
                              v1565 = 0LL;
                              v1624 = 0;
                              v1743 = __rdtsc();
                              v1606 = 8;
                              v932 = RtlUIntAdd(8u, SHIDWORD(v1567), (int *)&v1606);
                              if ( v932 >= 0 )
                              {
                                v933 = (v1606 + 7) & 0xFFFFFFF8;
                                if ( v933 >= v1606 )
                                {
                                  v1606 = (v1606 + 7) & 0xFFFFFFF8;
                                  v934 = v933;
                                  v935 = GetProcessHeap();
                                  v936 = (unsigned __int8 *)HeapAlloc(v935, 8u, v934);
                                  if ( v936 )
                                  {
                                    k = (size_t)v936;
                                    *(_DWORD *)v936 = v1567;
                                    v932 = RtlULongLongAdd((unsigned __int64)v936, 4LL, &k);
                                    if ( v932 >= 0 )
                                    {
                                      v938 = k;
                                      *(_DWORD *)k = HIDWORD(v1567);
                                      v932 = RtlULongLongAdd(v938, v937, &k);
                                      if ( v932 >= 0 )
                                      {
                                        *(_QWORD *)&v936[v1606 - 8] = v1743;
                                        memcpy_0((void *)k, v1568, HIDWORD(v1567));
                                        v929 = v1606;
                                        v928 = v936;
                                        v1596 = v936;
                                        v936 = 0LL;
                                      }
                                    }
                                    if ( v936 )
                                    {
                                      v939 = GetProcessHeap();
                                      HeapFree(v939, 0, v936);
                                    }
                                  }
                                  else
                                  {
                                    v932 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v932 = -1073741675;
                                }
                              }
                              v14 = v932 | 0x10000000;
                              LODWORD(v1561) = v14;
                              if ( v14 < 0 )
                                goto LABEL_1562;
                              v1787 = 0LL;
                              v1788 = 0LL;
                              v1789 = 0LL;
                              v1790 = 0LL;
                              v1715 = 0LL;
                              v1786 = 0LL;
                              v1571 = 0LL;
                              if ( v928 )
                              {
                                v941 = v929;
                                v942 = 0LL;
                                v1594 = (_BYTE *)v941;
                                if ( v941
                                  && (k = v941 + 8,
                                      v943 = DirectUI::HAlloc((DirectUI *)(v941 + 8)),
                                      v1595 = v943,
                                      (v944 = v943) != 0LL) )
                                {
                                  v945 = 0;
                                  v946 = 0LL;
                                  LOBYTE(v1563) = 0;
                                  do
                                    v945 ^= v928[v946++];
                                  while ( v946 < v941 );
                                  LOBYTE(v1563) = v945;
                                  v1587 = 0;
                                  v1837 = (void *)0xC81ECB17B1B54A58LL;
                                  v947 = -1;
                                  v1578 = -1;
                                  v948 = v928;
                                  v949 = v943;
                                  v950 = 0;
                                  v951 = 0;
                                  v952 = 0;
                                  v953 = v941 & 7;
                                  if ( (v941 & 7) != 0 )
                                  {
                                    v954 = 56;
                                    do
                                    {
                                      v955 = v948 + 1;
                                      v956 = *v948;
                                      if ( v950 >= 4 )
                                        v951 |= v956 << v954;
                                      else
                                        v952 |= v956 << (v954 - 32);
                                      ++v950;
                                      v954 -= 8;
                                      v948 = v955;
                                    }
                                    while ( v950 < v953 );
                                    v950 = v952 ^ 0xB17A307A;
                                    v957 = v951 ^ 0x42F6B18D;
                                    v1587 = v952 ^ 0xB17A307A;
                                    v958 = 0;
                                    v1578 = v951 ^ 0x42F6B18D;
                                    if ( (v941 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v958 >= 4 )
                                        {
                                          v957 = __ROL4__(v957, 8);
                                          *v949 = v957;
                                        }
                                        else
                                        {
                                          v950 = __ROL4__(v950, 8);
                                          *v949 = v950;
                                        }
                                        ++v958;
                                        ++v949;
                                      }
                                      while ( v958 < v953 );
                                      v950 = v1587;
                                      v957 = v1578;
                                    }
                                    v959 = v953 - 4;
                                    if ( v959 <= 0 )
                                    {
                                      v947 = 0;
                                      v1578 = 0;
                                      if ( v959 < 0 )
                                      {
                                        v950 = (unsigned int)v950 >> (-8 * v959) << (-8 * v959);
                                        v1587 = v950;
                                      }
                                    }
                                    else
                                    {
                                      v947 = v957 >> (8 * (4 - v959)) << (8 * (4 - v959));
                                      v1578 = v947;
                                    }
                                  }
                                  v960 = v941 >> 3;
                                  if ( v941 >> 3 )
                                  {
                                    v961 = v949 + 7;
                                    v962 = WORD2(v1837);
                                    v963 = v948 + 2;
                                    v964 = HIWORD(HIDWORD(v1837));
                                    do
                                    {
                                      v965 = *(v963 - 1) | (*(v963 - 2) << 8);
                                      v966 = v963[2] << 8;
                                      v967 = *v963;
                                      v963 += 8;
                                      v968 = *(v963 - 7) | ((v967 | (v965 << 8)) << 8);
                                      v969 = *(v963 - 3) | ((*(v963 - 4) | ((*(v963 - 5) | v966) << 8)) << 8);
                                      v970 = v969 ^ v947;
                                      v971 = v968 ^ HIDWORD(v1837) ^ (v970 - 19032) ^ v950;
                                      v972 = (__ROR4__(v971, 7) + WORD1(v1837) * __ROR4__(v971 ^ HIDWORD(v1837), 15)) ^ v970;
                                      v973 = (v962 * __ROR4__(v972 - 1313519016, 9) - __ROR4__(v972, 10)) ^ v971;
                                      v974 = (__ROL4__(v973, 5) + v964 * __ROL4__(v973 ^ v962, 4)) ^ v972;
                                      v975 = (HIDWORD(v1837) - (v974 ^ 0xB1B54A58)) ^ v973;
                                      v976 = (WORD1(v1837) * (v975 - 19032) - (v975 >> 6)) ^ v974;
                                      v977 = (19032 * (v962 ^ __ROR4__(v976, 15))) ^ v975;
                                      v978 = (v962 * (v964 + __ROR4__(~v977, 3))) ^ v976;
                                      v979 = (v978 - HIDWORD(v1837) - 19032) ^ v977;
                                      v980 = (WORD1(v1837) * (v979 ^ v964)) ^ __ROR4__(v979, 10) ^ v978;
                                      v981 = __ROR4__(v980, 3) ^ (v962 * __ROL4__(v980 ^ 0x4A58, 6)) ^ v979;
                                      v982 = (19032 * (__ROR4__(v981, 15) - v964)) ^ v980;
                                      v983 = (v982 >> 15) ^ (19032 * __ROL4__(v982 - v962, 3)) ^ (v982 >> 1) ^ (19032 * (v982 ^ v964)) ^ v981;
                                      v984 = (WORD1(v1837) * (v983 - v962) - (v983 >> 13)) ^ v982;
                                      v985 = __ROR4__(v984, 11) ^ (v962 * __ROR4__(-1313519016 - v984, 9)) ^ v983;
                                      v986 = (v985 - v964 + 1313519016) ^ v984;
                                      v987 = (19032 * (v986 ^ WORD1(v1837)) - __ROR4__(v986, 7)) ^ v985;
                                      v988 = (WORD1(v1837) * __ROL4__(v987 ^ v964, 4) - __ROR4__(v987, 16)) ^ v986;
                                      v989 = (__ROR4__(v988, 4) + v962 * __ROR4__(-1313519016 - v988, 10)) ^ v987;
                                      v990 = __ROR4__(v989, 9) ^ (v964 * __ROR4__(v989 + 1313519016, 4)) ^ v988;
                                      v991 = (19032 * __ROL4__(v990 ^ HIDWORD(v1837), 8) - __ROL4__(v990, 2)) ^ v989;
                                      v992 = (WORD1(v1837) * __ROR4__(HIDWORD(v1837) - v991, 11) - __ROR4__(v991, 12)) ^ v990;
                                      v993 = (v992 >> 8) ^ (v962 * (v992 ^ WORD1(v1837))) ^ v991;
                                      v1587 = v952 ^ v993;
                                      v952 = v968;
                                      v994 = v992 ^ v951 ^ v993 ^ HIDWORD(v1837);
                                      v951 = v969;
                                      v1578 = v994 ^ 0xB1B54A58;
                                      *(v961 - 4) = v1587;
                                      v1587 = __ROR4__(v1587, 8);
                                      *v961 = v1578;
                                      v961 += 8;
                                      v1578 = __ROR4__(v1578, 8);
                                      *(v961 - 13) = v1587;
                                      v1587 = __ROR4__(v1587, 8);
                                      *(v961 - 9) = v1578;
                                      v1578 = __ROR4__(v1578, 8);
                                      *(v961 - 14) = v1587;
                                      v1587 = __ROR4__(v1587, 8);
                                      *(v961 - 10) = v1578;
                                      v1578 = __ROR4__(v1578, 8);
                                      *(v961 - 15) = v1587;
                                      *(v961 - 11) = v1578;
                                      v950 = __ROR4__(v1587, 8);
                                      v947 = __ROR4__(v1578, 8);
                                      v1587 = v950;
                                      v1578 = v947;
                                      --v960;
                                    }
                                    while ( v960 );
                                    v945 = v1563;
                                    v857 = (_QWORD *)v1571;
                                    v941 = (unsigned __int64)v1594;
                                    v944 = (char *)v1595;
                                  }
                                  *(_QWORD *)&v944[v941] = v945;
                                  v995 = k;
                                  v1786 = k;
                                  v1715 = v944;
                                  v1787 = &qword_1805F9888;
                                  v1788 = 8LL;
                                  v1790 = 160LL;
                                  v1789 = xmmword_1805F97E0;
                                  v996 = GetProcessHeap();
                                  v997 = HeapAlloc(v996, 8u, 0x30uLL);
                                  v998 = v997;
                                  if ( v997 )
                                  {
                                    *v997 = v995;
                                    v999 = GetProcessHeap();
                                    v1000 = HeapAlloc(v999, 8u, v995);
                                    if ( v1000
                                      && (*((_QWORD *)v998 + 1) = v1000,
                                          memcpy_0(v1000, v944, v995),
                                          v998[4] = 160,
                                          v1001 = GetProcessHeap(),
                                          (v1002 = HeapAlloc(v1001, 8u, 0xA0uLL)) != 0LL) )
                                    {
                                      *((_QWORD *)v998 + 3) = v1002;
                                      *v1002 = xmmword_1805F97E0[0];
                                      v1002[1] = xmmword_1805F97E0[1];
                                      v1002[2] = xmmword_1805F97E0[2];
                                      v1002[3] = xmmword_1805F97E0[3];
                                      v1002[4] = xmmword_1805F97E0[4];
                                      v1002[5] = xmmword_1805F97E0[5];
                                      v1002[6] = xmmword_1805F97E0[6];
                                      v1002[7] = xmmword_1805F97E0[7];
                                      v1002[8] = xmmword_1805F97E0[8];
                                      v1002[9] = xmmword_1805F97E0[9];
                                      v998[8] = 8;
                                      v1003 = GetProcessHeap();
                                      v1004 = HeapAlloc(v1003, 8u, 8uLL);
                                      v942 = 0LL;
                                      if ( v1004 )
                                      {
                                        *((_QWORD *)v998 + 5) = v1004;
                                        v857 = v998;
                                        *v1004 = qword_1805F9888;
                                        v940 = 0;
                                        v998 = 0LL;
                                      }
                                      else
                                      {
                                        v940 = -1073741801;
                                      }
                                    }
                                    else
                                    {
                                      v940 = -1073741801;
                                      v942 = 0LL;
                                    }
                                    if ( v998 )
                                    {
                                      v1005 = (void *)*((_QWORD *)v998 + 1);
                                      if ( v1005 )
                                      {
                                        v1006 = GetProcessHeap();
                                        HeapFree(v1006, 0, v1005);
                                        *((_QWORD *)v998 + 1) = 0LL;
                                      }
                                      v1007 = (void *)*((_QWORD *)v998 + 3);
                                      if ( v1007 )
                                      {
                                        v1008 = GetProcessHeap();
                                        HeapFree(v1008, 0, v1007);
                                        *((_QWORD *)v998 + 3) = 0LL;
                                      }
                                      v942 = (void *)*((_QWORD *)v998 + 5);
                                      if ( v942 )
                                      {
                                        v1009 = GetProcessHeap();
                                        HeapFree(v1009, 0, v942);
                                        v942 = 0LL;
                                        *((_QWORD *)v998 + 5) = 0LL;
                                      }
                                      v1010 = GetProcessHeap();
                                      HeapFree(v1010, 0, v998);
                                    }
                                  }
                                  else
                                  {
                                    v940 = -1073741801;
                                    v942 = 0LL;
                                  }
                                  v930 = v1838;
                                  if ( v940 >= 0 )
                                  {
                                    v1680 = v857;
                                    v857 = v942;
                                  }
                                }
                                else
                                {
                                  v940 = -1073741823;
                                }
                                v1011 = v1715;
                                if ( v1715 )
                                {
                                  v1012 = GetProcessHeap();
                                  HeapFree(v1012, 0, v1011);
                                  v1715 = v942;
                                }
                                if ( v857 )
                                {
                                  v1013 = (void *)v857[1];
                                  if ( v1013 )
                                  {
                                    v1014 = GetProcessHeap();
                                    HeapFree(v1014, 0, v1013);
                                    v857[1] = v942;
                                  }
                                  v1015 = (void *)v857[3];
                                  if ( v1015 )
                                  {
                                    v1016 = GetProcessHeap();
                                    HeapFree(v1016, 0, v1015);
                                    v857[3] = v942;
                                  }
                                  v1017 = (void *)v857[5];
                                  if ( v1017 )
                                  {
                                    v1018 = GetProcessHeap();
                                    HeapFree(v1018, 0, v1017);
                                    v857[5] = v942;
                                  }
                                  v1019 = GetProcessHeap();
                                  HeapFree(v1019, 0, v857);
                                }
                                v931 = v1835;
                              }
                              else
                              {
                                v940 = -1073741811;
                              }
                              v14 = v940 | 0x10000000;
                              LODWORD(v1561) = v14;
                              if ( v14 < 0 )
                                goto LABEL_1562;
                              v1020 = (const void **)v1680;
                              LODWORD(dwBytes) = 4;
                              v1021 = RtlUIntAdd(4u, *(_DWORD *)v1680, (int *)&dwBytes);
                              if ( v1021 < 0
                                || (v1021 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1021 < 0)
                                || (v1021 = RtlUIntAdd(dwBytes, *((_DWORD *)v1020 + 4), (int *)&dwBytes), v1021 < 0)
                                || (v1021 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1021 < 0) )
                              {
                                v1022 = v1622;
                              }
                              else
                              {
                                v1021 = RtlUIntAdd(dwBytes, *((_DWORD *)v1020 + 8), (int *)&dwBytes);
                                v1022 = v1622;
                                if ( v1021 >= 0 )
                                  v1022 = dwBytes;
                                v1622 = v1022;
                              }
                              if ( v1021 >= 0 )
                              {
                                v1023 = v1022;
                                v1024 = GetProcessHeap();
                                v1025 = HeapAlloc(v1024, 8u, v1023);
                                if ( v1025 )
                                {
                                  *v1025 = *(_DWORD *)v1020;
                                  v1837 = v1025;
                                  v1021 = RtlULongLongAdd((unsigned __int64)v1025, 4LL, (unsigned __int64 *)&v1837);
                                  if ( v1021 >= 0 )
                                  {
                                    memcpy_0(v1837, v1020[1], *(unsigned int *)v1020);
                                    v1021 = RtlULongLongAdd(
                                              (unsigned __int64)v1837,
                                              *(unsigned int *)v1020,
                                              (unsigned __int64 *)&v1837);
                                    if ( v1021 >= 0 )
                                    {
                                      v1029 = v1837;
                                      *(_DWORD *)v1837 = *((_DWORD *)v1020 + 4);
                                      v1021 = RtlULongLongAdd((unsigned __int64)v1029, 4LL, (unsigned __int64 *)&v1837);
                                      if ( v1021 >= 0 )
                                      {
                                        memcpy_0(v1837, v1020[3], *((unsigned int *)v1020 + 4));
                                        v1021 = RtlULongLongAdd(
                                                  (unsigned __int64)v1837,
                                                  *((unsigned int *)v1020 + 4),
                                                  (unsigned __int64 *)&v1837);
                                        if ( v1021 >= 0 )
                                        {
                                          v1030 = v1837;
                                          *(_DWORD *)v1837 = *((_DWORD *)v1020 + 8);
                                          v1021 = RtlULongLongAdd(
                                                    (unsigned __int64)v1030,
                                                    4LL,
                                                    (unsigned __int64 *)&v1837);
                                          if ( v1021 >= 0 )
                                          {
                                            memcpy_0(v1837, v1020[5], *((unsigned int *)v1020 + 8));
                                            v1021 = RtlULongLongAdd(
                                                      (unsigned __int64)v1837,
                                                      *((unsigned int *)v1020 + 8),
                                                      (unsigned __int64 *)&v1837);
                                            if ( v1021 >= 0 )
                                            {
                                              v931 = v1622;
                                              v930 = v1025;
                                              v1838 = v1025;
                                              v1025 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v1025 )
                                  {
                                    v1031 = GetProcessHeap();
                                    HeapFree(v1031, 0, v1025);
                                  }
                                }
                                else
                                {
                                  v1021 = -1073741801;
                                }
                              }
                              v14 = v1021 | 0x10000000;
                              LODWORD(v1561) = v14;
                              if ( v14 < 0 )
                                goto LABEL_1562;
                              v1026 = 0;
                              v1791 = 0LL;
                              v1731 = 0;
                              v1623 = 8;
                              v1730 = 0;
                              v1792 = 0LL;
                              v1027 = RtlUIntAdd(8u, v1566, (int *)&v1623);
                              v14 = v1027 | 0x10000000;
                              LODWORD(v1561) = v1027 | 0x10000000;
                              if ( v1027 >= 0 )
                              {
                                v1028 = (v1623 + 7) & 0xFFFFFFF8;
                                if ( v1028 >= v1623 )
                                {
                                  v1665 = (v1623 + 7) & 0xFFFFFFF8;
                                  v1032 = RtlUIntAdd(v1028, 8, (int *)&v1665);
                                  v1033 = v1666;
                                  v14 = v1032;
                                  LODWORD(v1561) = v1032;
                                  if ( v1032 >= 0 )
                                    v1033 = v1665;
                                  v1666 = v1033;
                                }
                                else
                                {
                                  v14 = -1073741675;
                                  LODWORD(v1561) = -1073741675;
                                }
                                if ( v14 < 0 )
                                  goto LABEL_1562;
                                if ( !v1568 || (unsigned int)v1567 <= 1 )
                                  goto LABEL_1358;
                                v1034 = (unsigned int *)v1568;
                                k = (size_t)v1568;
                                while ( 1 )
                                {
                                  v1035 = *v1034;
                                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1034, 4LL, &k);
                                  v14 = v1561;
                                  if ( (v1561 & 0x80000000) != 0LL )
                                    break;
                                  LODWORD(v1561) = RtlULongLongAdd(k, v1035, &k);
                                  v14 = v1561;
                                  if ( (v1561 & 0x80000000) != 0LL )
                                    break;
                                  v1034 = (unsigned int *)k;
                                  if ( v1036 != -1 )
                                  {
                                    LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                    v14 = v1561;
                                    if ( (v1561 & 0x80000000) == 0LL )
                                    {
                                      v1038 = k;
                                      v1730 = v1037;
                                      if ( !v1037 )
                                        v1038 = 0LL;
                                      v1791 = v1038;
                                    }
                                    break;
                                  }
                                }
                                if ( v14 < 0 )
                                  goto LABEL_1562;
                                if ( (unsigned int)v1567 > 2 )
                                {
                                  v1039 = (unsigned int *)v1568;
                                  k = (size_t)v1568;
                                  while ( 1 )
                                  {
                                    v1040 = *v1039;
                                    LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1039, 4LL, &k);
                                    v14 = v1561;
                                    if ( (v1561 & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(v1561) = RtlULongLongAdd(k, v1040, &k);
                                    v14 = v1561;
                                    if ( (v1561 & 0x80000000) != 0LL )
                                      break;
                                    v1039 = (unsigned int *)k;
                                    if ( (unsigned int)(v1042 + 1) >= 2 )
                                    {
                                      LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                      v14 = v1561;
                                      if ( (v1561 & 0x80000000) == 0LL )
                                      {
                                        v1044 = k;
                                        v1026 = v1043;
                                        if ( !v1043 )
                                          v1044 = 0LL;
                                        v1731 = v1043;
                                        v1792 = v1044;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v14 < 0 )
                                    goto LABEL_1562;
                                  LODWORD(dwBytes) = 4;
                                  LODWORD(v1561) = RtlUIntAdd(4u, v1041, (int *)&dwBytes);
                                  v14 = v1561;
                                  if ( (v1561 & 0x80000000) != 0LL
                                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                        v14 = v1561,
                                        (v1561 & 0x80000000) != 0LL)
                                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, v1045, (int *)&dwBytes),
                                        v14 = v1561,
                                        (v1561 & 0x80000000) != 0LL)
                                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                        v14 = v1561,
                                        (v1561 & 0x80000000) != 0LL) )
                                  {
                                    v1046 = v1667;
                                  }
                                  else
                                  {
                                    v14 = RtlUIntAdd(dwBytes, v1026, (int *)&dwBytes);
                                    LODWORD(v1561) = v14;
                                    v1046 = v1667;
                                    if ( v14 >= 0 )
                                      v1046 = dwBytes;
                                    v1667 = v1046;
                                  }
                                  if ( v14 < 0 )
                                    goto LABEL_1562;
                                  if ( v1046 > 0x400000 )
                                  {
                                    v14 = -2147418113;
LABEL_1561:
                                    LODWORD(v1561) = v14;
                                    goto LABEL_1562;
                                  }
                                  v1598 = v1046;
                                }
                                else
                                {
LABEL_1358:
                                  v14 = -1073741811;
                                  LODWORD(v1561) = -1073741811;
                                }
                              }
                              if ( v14 < 0 )
                                goto LABEL_1562;
                              v1047 = v1598;
                              v1048 = GetProcessHeap();
                              v1049 = (unsigned int *)HeapAlloc(v1048, 8u, v1047);
                              v1050 = v1049;
                              if ( !v1049 )
                              {
                                v14 = -805306345;
                                goto LABEL_1561;
                              }
                              v1609 = v1049;
                              if ( !v930 )
                              {
                                v14 = -2147024809;
                                goto LABEL_1561;
                              }
                              v1824 = v1598;
                              v1822[0] = v930;
                              v1823 = v931;
                              v1822[1] = v1049;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1793)
                                && (v1053 = GetProcAddress(v1793, "NtQuerySystemInformation")) != 0LL )
                              {
                                v1054 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1053)(134LL, v1822);
                                v1052 = v1598;
                                v14 = v1054 | 0x10000000;
                                if ( v1054 >= 0 )
                                  v1052 = v1824;
                                v1598 = v1052;
                              }
                              else
                              {
                                LastError = GetLastError();
                                LODWORD(v1561) = LastError;
                                v14 = LastError;
                                if ( LastError > 0 )
                                {
                                  v14 = (unsigned __int16)LastError | 0x80070000;
                                  LODWORD(v1561) = v14;
                                }
                                v1052 = v1598;
                                if ( v14 < 0 )
                                  goto LABEL_1406;
                                v14 = -2147467259;
                              }
                              LODWORD(v1561) = v14;
LABEL_1406:
                              if ( v14 == -805306333 )
                              {
                                v14 = -2147024774;
                                LODWORD(v1561) = -2147024774;
                                goto LABEL_1562;
                              }
                              if ( v14 < 0 )
                                goto LABEL_1562;
                              v1595 = 0LL;
                              if ( v1052 >= 4 )
                              {
                                v1058 = *v1050;
                                v1059 = -1LL;
                                v1060 = -1LL;
                                if ( v1050 + 1 >= v1050 )
                                  v1060 = (unsigned __int64)(v1050 + 1);
                                v1055 = v1050 + 1 < v1050 ? 0xC0000095 : 0;
                                if ( v1050 + 1 < v1050 )
                                  goto LABEL_1411;
                                if ( v1052 - 4 >= (unsigned int)v1058 )
                                {
                                  v1061 = -1LL;
                                  if ( v1060 + v1058 >= v1060 )
                                    v1061 = v1060 + v1058;
                                  v1055 = v1060 + v1058 < v1060 ? 0xC0000095 : 0;
                                  if ( v1060 + v1058 < v1060 )
                                    goto LABEL_1411;
                                  v1062 = -1;
                                  if ( (unsigned int)(v1058 + 4) >= 4 )
                                    v1062 = v1058 + 4;
                                  v1055 = (unsigned int)v1058 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                  if ( (unsigned int)(v1058 + 4) < 4 )
                                    goto LABEL_1411;
                                  if ( v1052 - v1062 >= 4 )
                                  {
                                    v1063 = *(unsigned int *)v1061;
                                    v1064 = -1LL;
                                    if ( v1061 + 4 >= v1061 )
                                      v1064 = v1061 + 4;
                                    v1055 = v1061 + 4 < v1061 ? 0xC0000095 : 0;
                                    if ( v1061 + 4 < v1061 )
                                      goto LABEL_1411;
                                    v1065 = v1062 + 4;
                                    v1066 = -1;
                                    if ( v1062 + 4 >= v1062 )
                                      v1066 = v1062 + 4;
                                    v1055 = v1065 < v1062 ? 0xC0000095 : 0;
                                    if ( v1065 < v1062 )
                                      goto LABEL_1411;
                                    if ( v1052 - v1066 >= (unsigned int)v1063 )
                                    {
                                      if ( v1064 + v1063 >= v1064 )
                                        v1059 = v1064 + v1063;
                                      v1055 = v1064 + v1063 < v1064 ? 0xC0000095 : 0;
                                      if ( v1064 + v1063 < v1064 )
                                        goto LABEL_1411;
                                      v1067 = v1066 + v1063;
                                      v1068 = -1;
                                      if ( v1066 + (unsigned int)v1063 >= v1066 )
                                        v1068 = v1066 + v1063;
                                      v1055 = v1067 < v1066 ? 0xC0000095 : 0;
                                      if ( v1067 < v1066 )
                                        goto LABEL_1411;
                                      if ( v1052 - v1068 >= 4 )
                                      {
                                        v1069 = *(unsigned int *)v1059;
                                        v1070 = -1LL;
                                        if ( v1059 + 4 >= v1059 )
                                          v1070 = v1059 + 4;
                                        v1055 = v1059 + 4 < v1059 ? 0xC0000095 : 0;
                                        v1571 = v1070;
                                        if ( v1059 + 4 < v1059 )
                                          goto LABEL_1411;
                                        v1071 = v1068 + 4;
                                        v1072 = -1;
                                        if ( v1068 + 4 >= v1068 )
                                          v1072 = v1068 + 4;
                                        v1055 = v1071 < v1068 ? 0xC0000095 : 0;
                                        if ( v1071 < v1068 )
                                          goto LABEL_1411;
                                        if ( v1052 - v1072 >= (unsigned int)v1069 )
                                        {
                                          v1073 = v1072 + v1069;
                                          v1074 = -1;
                                          if ( v1072 + (unsigned int)v1069 >= v1072 )
                                            v1074 = v1072 + v1069;
                                          v1055 = v1073 < v1072 ? 0xC0000095 : 0;
                                          if ( v1073 < v1072 )
                                            goto LABEL_1411;
                                          if ( v1052 == v1074 && (unsigned int)(v1069 + v1063 + v1058) + 12LL == v1052 )
                                          {
                                            v1075 = GetProcessHeap();
                                            v1076 = HeapAlloc(v1075, 8u, 0x30uLL);
                                            v1077 = v1076;
                                            if ( !v1076 )
                                            {
                                              v1055 = -1073741801;
LABEL_1477:
                                              v1056 = v1595;
                                              v1092 = 0LL;
                                              if ( v1055 < 0 )
                                              {
                                                v1092 = v1595;
                                                v1056 = 0LL;
                                              }
                                              v1836 = v1056;
                                              if ( v1092 )
                                              {
                                                v1093 = (void *)v1092[1];
                                                if ( v1093 )
                                                {
                                                  v1094 = GetProcessHeap();
                                                  HeapFree(v1094, 0, v1093);
                                                  v1092[1] = 0LL;
                                                }
                                                v1095 = (void *)v1092[3];
                                                if ( v1095 )
                                                {
                                                  v1096 = GetProcessHeap();
                                                  HeapFree(v1096, 0, v1095);
                                                  v1092[3] = 0LL;
                                                }
                                                v1097 = (void *)v1092[5];
                                                if ( v1097 )
                                                {
                                                  v1098 = GetProcessHeap();
                                                  HeapFree(v1098, 0, v1097);
                                                  v1092[5] = 0LL;
                                                }
                                                v1099 = GetProcessHeap();
                                                HeapFree(v1099, 0, v1092);
                                                v1056 = v1836;
                                              }
LABEL_1412:
                                              v14 = v1055 | 0x10000000;
                                              LODWORD(v1561) = v14;
                                              if ( v14 < 0 )
                                                goto LABEL_1562;
                                              v1744 = 0LL;
                                              v1057 = 0LL;
                                              v1652 = 0LL;
                                              if ( !v1056
                                                || (v1100 = (unsigned __int8 *)*((_QWORD *)v1056 + 1),
                                                    (v1595 = v1100) == 0LL)
                                                || !*v1056 )
                                              {
                                                v14 = -805306355;
                                                goto LABEL_1561;
                                              }
                                              v1101 = (unsigned int)*v1056;
                                              LODWORD(v1566) = 0;
                                              if ( !v1101 )
                                                goto LABEL_1523;
                                              v1102 = v1101 - 8;
                                              v1571 = v1102;
                                              v1594 = DirectUI::HAlloc((DirectUI *)v1102);
                                              v1104 = (DirectUI *)v1594;
                                              if ( !v1594 )
                                              {
                                                v1057 = v1652;
                                                goto LABEL_1523;
                                              }
                                              LOBYTE(v1103) = 0;
                                              LOBYTE(v1563) = 0;
                                              k = 0x7F1137FAB69605ELL;
                                              v1105 = v1100;
                                              v1106 = v1594;
                                              v1107 = 0;
                                              v1108 = v1102 & 7;
                                              if ( (v1102 & 7) != 0 )
                                              {
                                                v1575 = -1;
                                                v1109 = 0;
                                                v1583 = 0;
                                                v1110 = 56;
                                                do
                                                {
                                                  v1111 = *v1105;
                                                  if ( (int)v1057 >= 4 )
                                                    v1109 |= v1111 << v1110;
                                                  else
                                                    v1107 |= v1111 << (v1110 - 32);
                                                  LODWORD(v1057) = v1057 + 1;
                                                  v1110 -= 8;
                                                  ++v1105;
                                                }
                                                while ( (int)v1057 < v1108 );
                                                LODWORD(v1057) = v1107 ^ 0x92F65A5;
                                                v1112 = v1109 ^ 0x699A899C;
                                                v1583 = v1107 ^ 0x92F65A5;
                                                v1113 = 0;
                                                v1575 = v1109 ^ 0x699A899C;
                                                if ( (v1102 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v1113 >= 4 )
                                                    {
                                                      v1112 = __ROL4__(v1112, 8);
                                                      *v1106 = v1112;
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v1057) = __ROL4__(v1057, 8);
                                                      *v1106 = v1057;
                                                    }
                                                    ++v1113;
                                                    ++v1106;
                                                  }
                                                  while ( v1113 < v1108 );
                                                  LODWORD(v1057) = v1583;
                                                  v1112 = v1575;
                                                }
                                                v1114 = v1108 - 4;
                                                if ( v1108 - 4 > 0 )
                                                {
                                                  v1115 = v1112 >> (8 * (4 - v1114)) << (8 * (4 - v1114));
                                                  v1575 = v1115;
                                                  goto LABEL_1509;
                                                }
                                                v1575 = 0;
                                                v1115 = 0;
                                                if ( v1114 >= 0 )
                                                {
LABEL_1509:
                                                  v1116 = v1102 >> 3;
                                                  if ( v1102 >> 3 )
                                                  {
                                                    v1117 = HIDWORD(k);
                                                    v1103 = v1106 + 7;
                                                    v1118 = WORD2(k);
                                                    v1119 = v1105 + 2;
                                                    LODWORD(dwBytes) = HIWORD(HIDWORD(k));
                                                    LODWORD(v1835) = WORD1(k);
                                                    do
                                                    {
                                                      v1120 = *(v1119 - 1) | (*(v1119 - 2) << 8);
                                                      v1121 = v1119[2] << 8;
                                                      v1122 = *v1119;
                                                      v1119 += 8;
                                                      v1123 = *(v1119 - 7) | ((v1122 | (v1120 << 8)) << 8);
                                                      v1124 = v1123 ^ v1057;
                                                      v1125 = *(v1119 - 3) | ((*(v1119 - 4) | ((*(v1119 - 5) | v1121) << 8)) << 8);
                                                      v1126 = v1124 ^ v1115 ^ v1125 ^ v1117 ^ 0xAB69605E;
                                                      v1127 = (__ROL4__(v1126, 10)
                                                             + v1118 * __ROL4__(v1126 + 1419157410, 5)) ^ v1124;
                                                      v1128 = (WORD1(k) * __ROR4__(v1127 + v1117, 9) - __ROL4__(v1127, 2)) ^ v1126;
                                                      v1129 = (24670 * (v1128 - v1118) - (v1128 >> 13)) ^ v1127;
                                                      v1130 = (dwBytes * __ROL4__(WORD1(k) ^ v1129, 6)
                                                             - __ROL4__(v1129, 2)) ^ v1128;
                                                      v1131 = (v1117 - (v1130 ^ 0xAB69605E)) ^ v1129;
                                                      v1132 = (v1835 * (v1118 ^ v1131)) ^ __ROR4__(v1131, 6) ^ v1130;
                                                      v1133 = (__ROL4__(v1132, 2) + 24670 * __ROR4__(v1132 + v1117, 15)) ^ v1131;
                                                      v1134 = (dwBytes * __ROR4__(v1133 + 1419157410, 14)
                                                             - __ROL4__(v1133, 8)) ^ v1132;
                                                      v1135 = __ROR4__(v1134, 10) ^ (v1118
                                                                                   * __ROR4__(v1134 ^ 0xAB69605E, 12)) ^ v1133;
                                                      v1136 = (v1135 >> 10) ^ (WORD1(k) * (dwBytes ^ v1135)) ^ v1134;
                                                      v1137 = (dwBytes * (__ROR4__(~v1136, 5) + 24670)) ^ v1135;
                                                      v1138 = v1136 ^ (v1137 - dwBytes) ^ 0xAB69605E;
                                                      v1139 = ((v1138 >> 2) + v1118 * __ROL4__(dwBytes ^ v1138, 2)) ^ v1137;
                                                      v1140 = (__ROL4__(v1139, 7) + WORD1(k)
                                                                                  * __ROR4__(v1139 - v1117, 6)) ^ v1138;
                                                      v1141 = (24670 * (v1118 ^ v1140) + __ROR4__(v1140, 9)) ^ v1139;
                                                      v1142 = (__ROL4__(v1141, 7)
                                                             + dwBytes * __ROL4__(WORD1(k) ^ v1141, 5)) ^ v1140;
                                                      v1143 = v1141 ^ v1142 ^ v1117 ^ 0xAB69605E;
                                                      v1144 = (v1118 * (__ROR4__(v1143, 3) - WORD1(k))) ^ v1142;
                                                      v1145 = (24670 * __ROR4__(v1144 - v1117, 1) - __ROR4__(v1144, 6)) ^ v1143;
                                                      v1146 = (__ROL4__(v1145, 14)
                                                             + dwBytes * __ROL4__(v1145 - 1419157410, 3)) ^ v1144;
                                                      v1147 = (v1118 * __ROL4__(v1146 - 1419157410, 15)
                                                             - __ROR4__(v1146, 14)) ^ v1145;
                                                      v1148 = (v1147 >> 3) ^ (WORD1(k) * (v1147 ^ 0x605E)) ^ v1146;
                                                      v1575 = v1109 ^ v1148;
                                                      v1109 = v1125;
                                                      v1149 = v1107 ^ __ROL4__(v1148, 2) ^ (24670
                                                                                          * __ROL4__(v1148 ^ v1117, 4));
                                                      v1107 = v1123;
                                                      v1583 = v1149 ^ v1147;
                                                      *(v1103 - 4) = v1149 ^ v1147;
                                                      v1583 = __ROR4__(v1583, 8);
                                                      *v1103 = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1103 - 5) = v1583;
                                                      v1583 = __ROR4__(v1583, 8);
                                                      *(v1103 - 1) = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1103 - 6) = v1583;
                                                      v1583 = __ROR4__(v1583, 8);
                                                      *(v1103 - 2) = v1575;
                                                      v1575 = __ROR4__(v1575, 8);
                                                      *(v1103 - 7) = v1583;
                                                      *(v1103 - 3) = v1575;
                                                      v1103 += 8;
                                                      LODWORD(v1057) = __ROR4__(v1583, 8);
                                                      v1115 = __ROR4__(v1575, 8);
                                                      v1583 = v1057;
                                                      v1575 = v1115;
                                                      --v1116;
                                                    }
                                                    while ( v1116 );
                                                    LOBYTE(v1103) = v1563;
                                                    v1102 = v1571;
                                                    v1104 = (DirectUI *)v1594;
                                                    v1100 = (unsigned __int8 *)v1595;
                                                  }
                                                  for ( i = 0LL; i < v1102; ++i )
                                                    LOBYTE(v1103) = *((_BYTE *)v1104 + i) ^ (unsigned __int8)v1103;
                                                  if ( (unsigned __int8)v1103 == *(_QWORD *)&v1100[v1102] )
                                                  {
                                                    v1057 = (size_t)v1104;
                                                    v1744 = v1102;
                                                    v1151 = v1566;
                                                    v1104 = 0LL;
                                                    v1652 = v1057;
                                                  }
                                                  else
                                                  {
                                                    v1057 = v1652;
                                                    v1151 = -1073425151;
                                                  }
                                                  if ( v1104 )
                                                  {
                                                    DirectUI::HFree(v1104, v1103);
                                                    v1057 = v1652;
                                                  }
                                                  if ( v1151 >= 0 )
                                                  {
                                                    v1152 = v1744;
                                                    v1153 = (int *)v1057;
                                                    v1565 = v1057;
                                                    v1057 = 0LL;
                                                    v1624 = v1744;
                                                    v1652 = 0LL;
                                                    v14 = 0x10000000;
                                                    goto LABEL_1524;
                                                  }
LABEL_1523:
                                                  v1152 = v1624;
                                                  v14 = -805306367;
                                                  v1153 = (int *)v1565;
LABEL_1524:
                                                  LODWORD(v1561) = v14;
                                                  if ( v1057 )
                                                  {
                                                    v1154 = GetProcessHeap();
                                                    HeapFree(v1154, 0, (LPVOID)v1057);
                                                    v1152 = v1624;
                                                    v1652 = 0LL;
                                                  }
                                                  if ( v14 >= 0 )
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    k = (size_t)v1153;
                                                    if ( v1152 >= 4 )
                                                    {
                                                      v1155 = *v1153;
                                                      v1156 = RtlULongLongAdd((unsigned __int64)v1153, 4LL, &k);
                                                      if ( v1156 < 0 )
                                                        goto LABEL_1560;
                                                      v1156 = RtlUIntAdd(0, v1157, (int *)&dwBytes);
                                                      if ( v1156 < 0 )
                                                        goto LABEL_1560;
                                                      if ( v1158 - (int)dwBytes >= v1159 )
                                                      {
                                                        v1160 = *(unsigned int *)k;
                                                        v1156 = RtlULongLongAdd(k, v1159, &k);
                                                        if ( v1156 < 0 )
                                                          goto LABEL_1560;
                                                        v1156 = RtlUIntAdd(dwBytes, v1161, (int *)&dwBytes);
                                                        if ( v1156 < 0 )
                                                          goto LABEL_1560;
                                                        if ( v1162 - (int)dwBytes >= (unsigned int)v1160 )
                                                        {
                                                          v1156 = RtlUIntAdd(dwBytes, v1160, (int *)&dwBytes);
                                                          if ( v1156 < 0 )
                                                            goto LABEL_1560;
                                                          v1164 = (const void *)k;
                                                          if ( (unsigned __int64)v1153 + v1163 >= k + v1160
                                                            && (unsigned __int64)v1153 + v1163 - v1160 - k < 8 )
                                                          {
                                                            v1165 = 0LL;
                                                            v1156 = 0;
                                                            v1166 = 0;
                                                            if ( !k )
                                                              goto LABEL_1549;
                                                            v1156 = RtlULongLongAdd(k, (unsigned int)v1160, &v1571);
                                                            if ( v1156 < 0 )
                                                              goto LABEL_1557;
                                                            v1168 = v1571;
                                                            if ( (unsigned __int64)v1164 < v1571 )
                                                            {
                                                              do
                                                              {
                                                                v1156 = RtlULongLongAdd(v1167, 4LL, &v1571);
                                                                if ( v1156 < 0 )
                                                                  goto LABEL_1560;
                                                                if ( v1571 > v1170 )
                                                                  goto LABEL_1552;
                                                                v1171 = RtlUIntAdd(4u, *v1169, (int *)&v1835);
                                                                v1156 = v1171;
                                                                if ( v1171 >= 0 )
                                                                  v1173 = v1835;
                                                                v1683 = v1173;
                                                                if ( v1171 < 0 )
                                                                  goto LABEL_1560;
                                                                v1156 = RtlULongLongAdd(
                                                                          v1172,
                                                                          v1173,
                                                                          (unsigned __int64 *)&v1594);
                                                                if ( v1156 < 0 )
                                                                  goto LABEL_1560;
                                                                v1167 = (unsigned __int64)v1594;
                                                                if ( (unsigned __int64)v1594 > v1168 )
                                                                  goto LABEL_1552;
                                                                ++v1166;
                                                              }
                                                              while ( (unsigned __int64)v1594 < v1168 );
                                                            }
                                                            if ( v1167 == v1168 )
                                                            {
LABEL_1549:
                                                              if ( (_DWORD)v1160 )
                                                              {
                                                                v1174 = GetProcessHeap();
                                                                v1165 = HeapAlloc(v1174, 8u, v1160);
                                                                if ( !v1165 )
                                                                {
                                                                  v1156 = -1073741801;
                                                                  goto LABEL_1557;
                                                                }
                                                                v1156 = 0;
                                                              }
                                                              if ( v1164 )
                                                                memcpy_0(v1165, v1164, v1160);
                                                              v1614 = v1165;
                                                              v1613 = __PAIR64__(v1160, v1166);
LABEL_1557:
                                                              if ( v1156 < 0 || v1155 == (_DWORD)v1613 )
                                                                goto LABEL_1560;
                                                              goto LABEL_1559;
                                                            }
LABEL_1552:
                                                            v1156 = -1073741811;
LABEL_1560:
                                                            v14 = v1156 | 0x10000000;
                                                            goto LABEL_1561;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_1559:
                                                    v1156 = -1073741762;
                                                    goto LABEL_1560;
                                                  }
LABEL_1562:
                                                  v1175 = v1596;
                                                  if ( v1596 )
                                                  {
                                                    v1176 = GetProcessHeap();
                                                    HeapFree(v1176, 0, v1175);
                                                  }
                                                  v1177 = v1680;
                                                  if ( v1680 )
                                                  {
                                                    v1178 = (void *)*((_QWORD *)v1680 + 1);
                                                    if ( v1178 )
                                                    {
                                                      v1179 = GetProcessHeap();
                                                      HeapFree(v1179, 0, v1178);
                                                      v1177[1] = 0LL;
                                                    }
                                                    v1180 = (void *)v1177[3];
                                                    if ( v1180 )
                                                    {
                                                      v1181 = GetProcessHeap();
                                                      HeapFree(v1181, 0, v1180);
                                                      v1177[3] = 0LL;
                                                    }
                                                    v1182 = (void *)v1177[5];
                                                    if ( v1182 )
                                                    {
                                                      v1183 = GetProcessHeap();
                                                      HeapFree(v1183, 0, v1182);
                                                      v1177[5] = 0LL;
                                                    }
                                                    v1184 = GetProcessHeap();
                                                    HeapFree(v1184, 0, v1177);
                                                    v1680 = 0LL;
                                                  }
                                                  v1185 = v1838;
                                                  if ( v1838 )
                                                  {
                                                    v1186 = GetProcessHeap();
                                                    HeapFree(v1186, 0, v1185);
                                                  }
                                                  v1187 = v1609;
                                                  if ( v1609 )
                                                  {
                                                    v1188 = GetProcessHeap();
                                                    HeapFree(v1188, 0, v1187);
                                                  }
                                                  v1189 = v1836;
                                                  if ( v1836 )
                                                  {
                                                    v1190 = (void *)*((_QWORD *)v1836 + 1);
                                                    if ( v1190 )
                                                    {
                                                      v1191 = GetProcessHeap();
                                                      HeapFree(v1191, 0, v1190);
                                                      v1189[1] = 0LL;
                                                    }
                                                    v1192 = (void *)v1189[3];
                                                    if ( v1192 )
                                                    {
                                                      v1193 = GetProcessHeap();
                                                      HeapFree(v1193, 0, v1192);
                                                      v1189[3] = 0LL;
                                                    }
                                                    v1194 = (void *)v1189[5];
                                                    if ( v1194 )
                                                    {
                                                      v1195 = GetProcessHeap();
                                                      HeapFree(v1195, 0, v1194);
                                                      v1189[5] = 0LL;
                                                    }
                                                    v1196 = GetProcessHeap();
                                                    HeapFree(v1196, 0, v1189);
                                                  }
                                                  v1197 = (void *)v1565;
                                                  if ( v1565 )
                                                  {
                                                    v1198 = GetProcessHeap();
                                                    HeapFree(v1198, 0, v1197);
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  if ( !(_DWORD)v1613 )
                                                  {
LABEL_1588:
                                                    v14 = -1073425151;
LABEL_1589:
                                                    LODWORD(v1561) = v14;
LABEL_1590:
                                                    v780 = v1562;
                                                    v781 = v1564;
LABEL_1077:
                                                    v806 = v1568;
                                                    v1567 = 0LL;
                                                    if ( v1568 )
                                                    {
                                                      v807 = GetProcessHeap();
                                                      HeapFree(v807, 0, v806);
                                                      v1568 = 0LL;
                                                    }
                                                    v808 = v1614;
                                                    v1613 = 0LL;
                                                    if ( v1614 )
                                                    {
                                                      v809 = GetProcessHeap();
                                                      HeapFree(v809, 0, v808);
                                                      v1614 = 0LL;
                                                    }
                                                    if ( v780 )
                                                    {
                                                      v810 = GetProcessHeap();
                                                      HeapFree(v810, 0, v780);
                                                    }
                                                    if ( v781 )
                                                    {
                                                      v811 = GetProcessHeap();
                                                      HeapFree(v811, 0, v781);
                                                    }
                                                    if ( v14 >= 0 )
                                                    {
                                                      if ( !v1625 )
                                                      {
LABEL_1700:
                                                        v1243 = v1673;
                                                        v1751 = v1672;
                                                        v1717 = pcchLength;
                                                        *(_QWORD *)v1589 = 0LL;
                                                        goto LABEL_2083;
                                                      }
                                                      v1635 = 0;
                                                      v1592 = 0LL;
                                                      v812 = 0LL;
                                                      v1593 = 0LL;
                                                      v813 = 0LL;
                                                      v1676 = 0LL;
                                                      v1677 = 0LL;
                                                      v1801 = &unk_1805F9890;
                                                      v1746 = 160LL;
                                                      v814 = GetProcessHeap();
                                                      v815 = HeapAlloc(v814, 8u, 0xA0uLL);
                                                      v816 = v815;
                                                      if ( v815 )
                                                      {
                                                        memcpy_0(v815, v1801, v1746);
                                                        v817 = (unsigned int)v1746;
                                                        v812 = v816;
                                                        v1562 = v816;
                                                        v1747 = 8LL;
                                                        v1802 = &unk_1805F9880;
                                                        v818 = GetProcessHeap();
                                                        v819 = HeapAlloc(v818, 8u, 8uLL);
                                                        v820 = v819;
                                                        if ( v819 )
                                                        {
                                                          memcpy_0(v819, v1802, v1747);
                                                          v821 = v1747;
                                                          v813 = v820;
                                                          v1838 = v820;
                                                          v1803 = __rdtsc();
                                                          LODWORD(dwBytes) = 0;
                                                          if ( (int)RtlUIntAdd(4u, 4, (int *)&v1835) >= 0 )
                                                          {
                                                            v1626 = v1835;
                                                            if ( (int)RtlUIntAdd(0, v1835, (int *)&dwBytes) >= 0
                                                              && (int)RtlUIntAdd(v822, v817, (int *)&v1835) >= 0 )
                                                            {
                                                              v1626 = v1835;
                                                              v823 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
                                                              if ( (v825 | v823) >= 0
                                                                && (int)RtlUIntAdd(v824, v821, (int *)&v1835) >= 0 )
                                                              {
                                                                v1626 = v1835;
                                                                v826 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
                                                                if ( (v828 | v826) >= 0
                                                                  && (int)RtlUIntAdd(v827, 8, (int *)&v1835) >= 0 )
                                                                {
                                                                  v1626 = v1835;
                                                                  v829 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
                                                                  if ( (v830 | v829) >= 0 )
                                                                  {
                                                                    HIDWORD(v1592) = dwBytes;
                                                                    v831 = dwBytes;
                                                                    v832 = GetProcessHeap();
                                                                    v833 = HeapAlloc(v832, 8u, v831);
                                                                    if ( v833 )
                                                                    {
                                                                      v1593 = v833;
                                                                      LODWORD(v1592) = 0;
                                                                      v1692 = 4;
                                                                      if ( (int)RtlULongLongAdd(
                                                                                  (unsigned __int64)v833,
                                                                                  4LL,
                                                                                  (unsigned __int64 *)&v1572) >= 0
                                                                        && v834 + 2 <= (unsigned int *)((char *)v834 + HIDWORD(v1592)) )
                                                                      {
                                                                        v836 = v1572;
                                                                        *v834 = v835;
                                                                        *v836 = v1692;
                                                                        v837 = v1592 + 1;
                                                                        LODWORD(v1592) = v1592 + 1;
                                                                        if ( !(_DWORD)v817 )
                                                                        {
                                                                          v1234 = -1073741811;
LABEL_1702:
                                                                          if ( v1234 < 0 )
                                                                            goto LABEL_1721;
LABEL_1703:
                                                                          if ( v821 )
                                                                          {
                                                                            if ( !v1593 )
                                                                            {
                                                                              if ( (int)RtlUIntAdd(
                                                                                          v835,
                                                                                          v821,
                                                                                          (int *)&v1835) < 0 )
                                                                                goto LABEL_1721;
                                                                              v1694 = v1835;
                                                                              if ( (int)RtlUIntAdd(
                                                                                          HIDWORD(v1592),
                                                                                          v1835,
                                                                                          (int *)&v1592 + 1) < 0 )
                                                                                goto LABEL_1721;
                                                                              v837 = v1592 + 1;
                                                                              LODWORD(v1592) = v1592 + 1;
                                                                              goto LABEL_1718;
                                                                            }
                                                                            v1245 = (int *)v1593;
                                                                            v1565 = (size_t)v1593;
                                                                            if ( v837 )
                                                                            {
                                                                              while ( (int)RtlUIntAdd(
                                                                                             4u,
                                                                                             *v1245,
                                                                                             (int *)&v1835) >= 0 )
                                                                              {
                                                                                v1694 = v1835;
                                                                                if ( (int)RtlULongLongAdd(
                                                                                            v1246,
                                                                                            (unsigned int)v1835,
                                                                                            &v1565) < 0 )
                                                                                  break;
                                                                                v1245 = (int *)v1565;
                                                                                if ( v1248 + 1 >= v1247 )
                                                                                  goto LABEL_1712;
                                                                              }
                                                                              goto LABEL_1721;
                                                                            }
LABEL_1712:
                                                                            v1249 = RtlULongLongAdd(
                                                                                      (unsigned __int64)v1245,
                                                                                      4LL,
                                                                                      (unsigned __int64 *)&v1572);
                                                                            if ( v1249 < 0
                                                                              || (char *)v1250 + v821 + 4 > (char *)v1593 + HIDWORD(v1592) )
                                                                            {
                                                                              goto LABEL_1721;
                                                                            }
                                                                            v1251 = v1572;
                                                                            *v1250 = v821;
                                                                            memcpy_0(v1251, v820, v821);
                                                                            v837 = v1592 + 1;
                                                                            LODWORD(v1592) = v1592 + 1;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1249 = -1073741811;
                                                                          }
                                                                          if ( v1249 < 0 )
                                                                            goto LABEL_1721;
                                                                          v1244 = 4;
LABEL_1718:
                                                                          v1804 = v1803;
                                                                          if ( v1593 )
                                                                          {
                                                                            v1253 = (int *)v1593;
                                                                            v1565 = (size_t)v1593;
                                                                            if ( v837 )
                                                                            {
                                                                              while ( (int)RtlUIntAdd(
                                                                                             4u,
                                                                                             *v1253,
                                                                                             (int *)&v1835) >= 0 )
                                                                              {
                                                                                v1695 = v1835;
                                                                                if ( (int)RtlULongLongAdd(
                                                                                            v1254,
                                                                                            (unsigned int)v1835,
                                                                                            &v1565) < 0 )
                                                                                  break;
                                                                                v1253 = (int *)v1565;
                                                                                if ( v1256 + 1 >= v1255 )
                                                                                  goto LABEL_1726;
                                                                              }
                                                                              goto LABEL_1721;
                                                                            }
LABEL_1726:
                                                                            if ( (int)RtlULongLongAdd(
                                                                                        (unsigned __int64)v1253,
                                                                                        4LL,
                                                                                        (unsigned __int64 *)&v1572) < 0
                                                                              || v1257 + 3 > (_DWORD *)((char *)v1593 + HIDWORD(v1592)) )
                                                                            {
                                                                              goto LABEL_1721;
                                                                            }
                                                                            v1258 = v1572;
                                                                            *v1257 = 8;
                                                                            *v1258 = v1804;
                                                                          }
                                                                          else
                                                                          {
                                                                            if ( (int)RtlUIntAdd(
                                                                                        v1244,
                                                                                        8,
                                                                                        (int *)&v1835) < 0 )
                                                                              goto LABEL_1721;
                                                                            v1695 = v1835;
                                                                            if ( (int)RtlUIntAdd(
                                                                                        HIDWORD(v1592),
                                                                                        v1835,
                                                                                        (int *)&v1592 + 1) < 0 )
                                                                              goto LABEL_1721;
                                                                          }
                                                                          LODWORD(v1592) = v1592 + 1;
                                                                          if ( (int)RtlUIntAdd(
                                                                                      v1252,
                                                                                      v1252,
                                                                                      (int *)&v1835) >= 0 )
                                                                          {
                                                                            v1696 = v1835;
                                                                            LODWORD(v1566) = v1835;
                                                                            if ( (int)RtlUIntAdd(
                                                                                        v1259,
                                                                                        8,
                                                                                        (int *)&v1835) >= 0 )
                                                                            {
                                                                              v1696 = v1835;
                                                                              if ( (int)RtlUIntAdd(
                                                                                          v1260,
                                                                                          v1835,
                                                                                          (int *)&v1566) >= 0 )
                                                                              {
                                                                                k = 0LL;
                                                                                v1261 = 0;
                                                                                v1681 = 0LL;
                                                                                v1564 = 0LL;
                                                                                v1262 = 0;
                                                                                LODWORD(v1835) = 0;
                                                                                v1263 = 0LL;
                                                                                v1596 = 0LL;
                                                                                v1597 = 0;
                                                                                v1837 = 0LL;
                                                                                v1565 = 0LL;
                                                                                v1629 = 0;
                                                                                v1748 = __rdtsc();
                                                                                v1607 = 8;
                                                                                v1264 = RtlUIntAdd(
                                                                                          8u,
                                                                                          SHIDWORD(v1592),
                                                                                          (int *)&v1607);
                                                                                if ( v1264 >= 0 )
                                                                                {
                                                                                  v1266 = (v1607 + 7) & 0xFFFFFFF8;
                                                                                  if ( v1266 >= v1607 )
                                                                                  {
                                                                                    v1607 = (v1607 + 7) & 0xFFFFFFF8;
                                                                                    v1267 = v1266;
                                                                                    v1268 = GetProcessHeap();
                                                                                    v1269 = HeapAlloc(v1268, 8u, v1267);
                                                                                    if ( v1269 )
                                                                                    {
                                                                                      v1836 = v1269;
                                                                                      *v1269 = v1592;
                                                                                      v1264 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1269,
                                                                                                4LL,
                                                                                                (unsigned __int64 *)&v1836);
                                                                                      if ( v1264 < 0
                                                                                        || (v1271 = v1836,
                                                                                            *(_DWORD *)v1836 = HIDWORD(v1592),
                                                                                            v1264 = RtlULongLongAdd((unsigned __int64)v1271, v1270, (unsigned __int64 *)&v1836),
                                                                                            v1264 < 0) )
                                                                                      {
                                                                                        v1265 = 0LL;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        *(_QWORD *)((char *)v1269
                                                                                                  + v1607
                                                                                                  - 8) = v1748;
                                                                                        memcpy_0(
                                                                                          v1836,
                                                                                          v1593,
                                                                                          HIDWORD(v1592));
                                                                                        v1261 = v1607;
                                                                                        v1265 = (size_t)v1269;
                                                                                        k = (size_t)v1269;
                                                                                        v1269 = 0LL;
                                                                                      }
                                                                                      if ( v1269 )
                                                                                      {
                                                                                        v1272 = GetProcessHeap();
                                                                                        HeapFree(v1272, 0, v1269);
                                                                                        v1265 = k;
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1264 = -1073741801;
                                                                                      v1265 = 0LL;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1264 = -1073741675;
                                                                                  }
                                                                                }
                                                                                v1273 = v1264 | 0x10000000;
                                                                                if ( v1273 < 0 )
                                                                                {
                                                                                  v1364 = 0LL;
                                                                                  goto LABEL_1896;
                                                                                }
                                                                                v1806 = 0LL;
                                                                                v1274 = 0LL;
                                                                                v1807 = 0LL;
                                                                                v1808 = 0LL;
                                                                                v1809 = 0LL;
                                                                                v1716 = 0LL;
                                                                                v1805 = 0LL;
                                                                                v1594 = 0LL;
                                                                                if ( v1265 )
                                                                                {
                                                                                  v1276 = v1261;
                                                                                  v1595 = (void *)v1261;
                                                                                  if ( v1261
                                                                                    && (v1277 = DirectUI::HAlloc((DirectUI *)(v1261 + 8LL)),
                                                                                        v1609 = v1277,
                                                                                        (v1278 = v1277) != 0LL) )
                                                                                  {
                                                                                    v1279 = (unsigned __int8 *)k;
                                                                                    v1280 = 0;
                                                                                    LOBYTE(v1563) = 0;
                                                                                    for ( j = 0LL; j < v1261; ++j )
                                                                                      v1280 ^= *(_BYTE *)(j + k);
                                                                                    LOBYTE(v1563) = v1280;
                                                                                    v1588 = 0;
                                                                                    v1836 = (LPVOID)0xC81ECB17B1B54A58LL;
                                                                                    v1282 = -1;
                                                                                    v1579 = -1;
                                                                                    LODWORD(dwBytes) = 0;
                                                                                    v1283 = v1277;
                                                                                    v1284 = 0;
                                                                                    v1285 = 0;
                                                                                    v1286 = v1276 & 7;
                                                                                    if ( (v1276 & 7) != 0 )
                                                                                    {
                                                                                      v1287 = 0;
                                                                                      LODWORD(dwBytes) = 0;
                                                                                      v1288 = 56;
                                                                                      do
                                                                                      {
                                                                                        v1289 = *v1279;
                                                                                        v1571 = (SIZE_T)(v1279 + 1);
                                                                                        if ( v1287 >= 4 )
                                                                                        {
                                                                                          v1290 = dwBytes;
                                                                                          v1285 |= v1289 << v1288;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1290 = (v1289 << (v1288 - 32)) | dwBytes;
                                                                                          LODWORD(dwBytes) = v1290;
                                                                                        }
                                                                                        ++v1287;
                                                                                        v1288 -= 8;
                                                                                        v1279 = (unsigned __int8 *)v1571;
                                                                                      }
                                                                                      while ( v1287 < v1286 );
                                                                                      v1284 = v1290 ^ 0xB17A307A;
                                                                                      v1291 = v1285 ^ 0x42F6B18D;
                                                                                      v1588 = v1290 ^ 0xB17A307A;
                                                                                      v1292 = 0;
                                                                                      v1579 = v1285 ^ 0x42F6B18D;
                                                                                      if ( (v1276 & 7) != 0 )
                                                                                      {
                                                                                        do
                                                                                        {
                                                                                          if ( v1292 >= 4 )
                                                                                          {
                                                                                            v1291 = __ROL4__(v1291, 8);
                                                                                            *v1283 = v1291;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v1284 = __ROL4__(v1284, 8);
                                                                                            *v1283 = v1284;
                                                                                          }
                                                                                          ++v1292;
                                                                                          ++v1283;
                                                                                        }
                                                                                        while ( v1292 < v1286 );
                                                                                        v1284 = v1588;
                                                                                        v1291 = v1579;
                                                                                      }
                                                                                      v1293 = v1286 - 4;
                                                                                      if ( v1293 <= 0 )
                                                                                      {
                                                                                        v1282 = 0;
                                                                                        v1579 = 0;
                                                                                        if ( v1293 < 0 )
                                                                                        {
                                                                                          v1284 = v1284 >> (-8 * v1293) << (-8 * v1293);
                                                                                          v1588 = v1284;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1282 = v1291 >> (8 * (4 - v1293)) << (8 * (4 - v1293));
                                                                                        v1579 = v1282;
                                                                                      }
                                                                                    }
                                                                                    v1294 = v1276 >> 3;
                                                                                    if ( v1276 >> 3 )
                                                                                    {
                                                                                      v1295 = v1283 + 7;
                                                                                      v1296 = WORD2(v1836);
                                                                                      v1297 = v1279 + 2;
                                                                                      v1298 = dwBytes;
                                                                                      v1299 = v1294;
                                                                                      v1300 = HIWORD(HIDWORD(v1836));
                                                                                      do
                                                                                      {
                                                                                        v1301 = *(v1297 - 1) | (*(v1297 - 2) << 8);
                                                                                        v1302 = v1297[2] << 8;
                                                                                        v1303 = *v1297;
                                                                                        v1297 += 8;
                                                                                        v1304 = *(v1297 - 7) | ((v1303 | (v1301 << 8)) << 8);
                                                                                        v1305 = *(v1297 - 3) | ((*(v1297 - 4) | ((*(v1297 - 5) | v1302) << 8)) << 8);
                                                                                        v1306 = v1305 ^ v1282;
                                                                                        v1307 = HIDWORD(v1836) ^ v1284 ^ v1304 ^ (v1306 - 19032);
                                                                                        v1308 = (__ROR4__(v1307, 7)
                                                                                               + WORD1(v1836)
                                                                                               * __ROR4__(
                                                                                                   v1284 ^ v1304 ^ (v1306 - 19032),
                                                                                                   15)) ^ v1306;
                                                                                        v1309 = (v1296
                                                                                               * __ROR4__(
                                                                                                   v1308 - 1313519016,
                                                                                                   9)
                                                                                               - __ROR4__(v1308, 10)) ^ v1307;
                                                                                        v1310 = (__ROL4__(v1309, 5)
                                                                                               + v1300
                                                                                               * __ROL4__(
                                                                                                   v1309 ^ v1296,
                                                                                                   4)) ^ v1308;
                                                                                        v1311 = (HIDWORD(v1836)
                                                                                               - (v1310 ^ 0xB1B54A58)) ^ v1309;
                                                                                        v1312 = (WORD1(v1836)
                                                                                               * (v1311 - 19032)
                                                                                               - (v1311 >> 6)) ^ v1310;
                                                                                        v1313 = (19032
                                                                                               * (v1296 ^ __ROR4__(v1312, 15))) ^ v1311;
                                                                                        v1314 = (v1296
                                                                                               * (v1300
                                                                                                + __ROR4__(~v1313, 3))) ^ v1312;
                                                                                        v1315 = (v1314
                                                                                               - HIDWORD(v1836)
                                                                                               - 19032) ^ v1313;
                                                                                        v1316 = (WORD1(v1836)
                                                                                               * (v1315 ^ v1300)) ^ __ROR4__(v1315, 10) ^ v1314;
                                                                                        v1317 = __ROR4__(v1316, 3) ^ (v1296 * __ROL4__(v1316 ^ 0x4A58, 6)) ^ v1315;
                                                                                        v1318 = (19032
                                                                                               * (__ROR4__(v1317, 15)
                                                                                                - v1300)) ^ v1316;
                                                                                        v1319 = (v1318 >> 15) ^ (19032 * __ROL4__(v1318 - v1296, 3)) ^ (v1318 >> 1) ^ (19032 * (v1318 ^ v1300)) ^ v1317;
                                                                                        v1320 = (WORD1(v1836)
                                                                                               * (v1319 - v1296)
                                                                                               - (v1319 >> 13)) ^ v1318;
                                                                                        v1321 = __ROR4__(v1320, 11) ^ (v1296 * __ROR4__(-1313519016 - v1320, 9)) ^ v1319;
                                                                                        v1322 = (v1321
                                                                                               - v1300
                                                                                               + 1313519016) ^ v1320;
                                                                                        v1323 = (19032
                                                                                               * (WORD1(v1836) ^ v1322)
                                                                                               - __ROR4__(v1322, 7)) ^ v1321;
                                                                                        v1324 = (WORD1(v1836)
                                                                                               * __ROL4__(
                                                                                                   v1300 ^ v1323,
                                                                                                   4)
                                                                                               - __ROR4__(v1323, 16)) ^ v1322;
                                                                                        v1325 = (__ROR4__(v1324, 4)
                                                                                               + v1296
                                                                                               * __ROR4__(
                                                                                                   -1313519016 - v1324,
                                                                                                   10)) ^ v1323;
                                                                                        v1326 = __ROR4__(v1325, 9) ^ (v1300 * __ROR4__(v1325 + 1313519016, 4)) ^ v1324;
                                                                                        v1327 = (19032
                                                                                               * __ROL4__(
                                                                                                   HIDWORD(v1836) ^ v1326,
                                                                                                   8)
                                                                                               - __ROL4__(v1326, 2)) ^ v1325;
                                                                                        v1328 = (WORD1(v1836)
                                                                                               * __ROR4__(
                                                                                                   HIDWORD(v1836)
                                                                                                 - v1327,
                                                                                                   11)
                                                                                               - __ROR4__(v1327, 12)) ^ v1326;
                                                                                        v1329 = (v1328 >> 8) ^ (v1296 * (WORD1(v1836) ^ v1328)) ^ v1327;
                                                                                        v1588 = v1298 ^ v1329;
                                                                                        v1298 = v1304;
                                                                                        v1579 = HIDWORD(v1836) ^ v1328 ^ v1329 ^ v1285 ^ 0xB1B54A58;
                                                                                        v1285 = v1305;
                                                                                        *(v1295 - 4) = v1588;
                                                                                        v1588 = __ROR4__(v1588, 8);
                                                                                        *v1295 = v1579;
                                                                                        v1295 += 8;
                                                                                        v1579 = __ROR4__(v1579, 8);
                                                                                        *(v1295 - 13) = v1588;
                                                                                        v1588 = __ROR4__(v1588, 8);
                                                                                        *(v1295 - 9) = v1579;
                                                                                        v1579 = __ROR4__(v1579, 8);
                                                                                        *(v1295 - 14) = v1588;
                                                                                        v1588 = __ROR4__(v1588, 8);
                                                                                        *(v1295 - 10) = v1579;
                                                                                        v1579 = __ROR4__(v1579, 8);
                                                                                        *(v1295 - 15) = v1588;
                                                                                        *(v1295 - 11) = v1579;
                                                                                        v1284 = __ROR4__(v1588, 8);
                                                                                        v1282 = __ROR4__(v1579, 8);
                                                                                        v1588 = v1284;
                                                                                        v1579 = v1282;
                                                                                        --v1299;
                                                                                      }
                                                                                      while ( v1299 );
                                                                                      v1280 = v1563;
                                                                                      v14 = v1561;
                                                                                      v1274 = v1594;
                                                                                      v1263 = v1837;
                                                                                      v1276 = (unsigned __int64)v1595;
                                                                                      v1278 = (char *)v1609;
                                                                                    }
                                                                                    v1330 = v1276 + 8;
                                                                                    *(_QWORD *)&v1278[v1276] = v1280;
                                                                                    v1716 = v1278;
                                                                                    v1805 = (char *)(v1276 + 8);
                                                                                    v1806 = &qword_1805F9888;
                                                                                    v1807 = 8LL;
                                                                                    v1809 = 160LL;
                                                                                    v1808 = xmmword_1805F97E0;
                                                                                    v1331 = GetProcessHeap();
                                                                                    v1332 = HeapAlloc(
                                                                                              v1331,
                                                                                              8u,
                                                                                              0x30uLL);
                                                                                    v1333 = v1332;
                                                                                    if ( v1332 )
                                                                                    {
                                                                                      *v1332 = v1330;
                                                                                      v1334 = GetProcessHeap();
                                                                                      v1335 = HeapAlloc(
                                                                                                v1334,
                                                                                                8u,
                                                                                                v1330);
                                                                                      if ( !v1335 )
                                                                                        goto LABEL_1774;
                                                                                      *((_QWORD *)v1333 + 1) = v1335;
                                                                                      memcpy_0(v1335, v1278, v1330);
                                                                                      v1333[4] = 160;
                                                                                      v1336 = GetProcessHeap();
                                                                                      v1337 = HeapAlloc(
                                                                                                v1336,
                                                                                                8u,
                                                                                                0xA0uLL);
                                                                                      if ( !v1337 )
                                                                                        goto LABEL_1774;
                                                                                      *((_QWORD *)v1333 + 3) = v1337;
                                                                                      *v1337 = xmmword_1805F97E0[0];
                                                                                      v1337[1] = xmmword_1805F97E0[1];
                                                                                      v1337[2] = xmmword_1805F97E0[2];
                                                                                      v1337[3] = xmmword_1805F97E0[3];
                                                                                      v1337[4] = xmmword_1805F97E0[4];
                                                                                      v1337[5] = xmmword_1805F97E0[5];
                                                                                      v1337[6] = xmmword_1805F97E0[6];
                                                                                      v1337[7] = xmmword_1805F97E0[7];
                                                                                      v1337[8] = xmmword_1805F97E0[8];
                                                                                      v1337[9] = xmmword_1805F97E0[9];
                                                                                      v1333[8] = 8;
                                                                                      v1338 = GetProcessHeap();
                                                                                      v1339 = HeapAlloc(v1338, 8u, 8uLL);
                                                                                      if ( v1339 )
                                                                                      {
                                                                                        *((_QWORD *)v1333 + 5) = v1339;
                                                                                        v1274 = v1333;
                                                                                        *v1339 = qword_1805F9888;
                                                                                        v1275 = 0;
                                                                                        v1333 = 0LL;
                                                                                      }
                                                                                      else
                                                                                      {
LABEL_1774:
                                                                                        v1275 = -1073741801;
                                                                                      }
                                                                                      if ( v1333 )
                                                                                      {
                                                                                        v1340 = (void *)*((_QWORD *)v1333 + 1);
                                                                                        if ( v1340 )
                                                                                        {
                                                                                          v1341 = GetProcessHeap();
                                                                                          HeapFree(v1341, 0, v1340);
                                                                                          *((_QWORD *)v1333 + 1) = 0LL;
                                                                                        }
                                                                                        v1342 = (void *)*((_QWORD *)v1333 + 3);
                                                                                        if ( v1342 )
                                                                                        {
                                                                                          v1343 = GetProcessHeap();
                                                                                          HeapFree(v1343, 0, v1342);
                                                                                          *((_QWORD *)v1333 + 3) = 0LL;
                                                                                        }
                                                                                        v1344 = (void *)*((_QWORD *)v1333 + 5);
                                                                                        if ( v1344 )
                                                                                        {
                                                                                          v1345 = GetProcessHeap();
                                                                                          HeapFree(v1345, 0, v1344);
                                                                                          *((_QWORD *)v1333 + 5) = 0LL;
                                                                                        }
                                                                                        v1346 = GetProcessHeap();
                                                                                        HeapFree(v1346, 0, v1333);
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1275 = -1073741801;
                                                                                    }
                                                                                    if ( v1275 >= 0 )
                                                                                    {
                                                                                      v1681 = v1274;
                                                                                      v1274 = 0LL;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1275 = -1073741823;
                                                                                  }
                                                                                  v1347 = v1716;
                                                                                  if ( v1716 )
                                                                                  {
                                                                                    v1348 = GetProcessHeap();
                                                                                    HeapFree(v1348, 0, v1347);
                                                                                    v1716 = 0LL;
                                                                                  }
                                                                                  if ( v1274 )
                                                                                  {
                                                                                    v1349 = (void *)v1274[1];
                                                                                    if ( v1349 )
                                                                                    {
                                                                                      v1350 = GetProcessHeap();
                                                                                      HeapFree(v1350, 0, v1349);
                                                                                      v1274[1] = 0LL;
                                                                                    }
                                                                                    v1351 = (void *)v1274[3];
                                                                                    if ( v1351 )
                                                                                    {
                                                                                      v1352 = GetProcessHeap();
                                                                                      HeapFree(v1352, 0, v1351);
                                                                                      v1274[3] = 0LL;
                                                                                    }
                                                                                    v1353 = (void *)v1274[5];
                                                                                    if ( v1353 )
                                                                                    {
                                                                                      v1354 = GetProcessHeap();
                                                                                      HeapFree(v1354, 0, v1353);
                                                                                      v1274[5] = 0LL;
                                                                                    }
                                                                                    v1355 = GetProcessHeap();
                                                                                    HeapFree(v1355, 0, v1274);
                                                                                  }
                                                                                  v1262 = v1835;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1275 = -1073741811;
                                                                                }
                                                                                v1273 = v1275 | 0x10000000;
                                                                                if ( v1273 < 0 )
                                                                                  goto LABEL_1895;
                                                                                v1356 = (const void **)v1681;
                                                                                LODWORD(dwBytes) = 4;
                                                                                v1357 = RtlUIntAdd(
                                                                                          4u,
                                                                                          *(_DWORD *)v1681,
                                                                                          (int *)&dwBytes);
                                                                                if ( v1357 < 0
                                                                                  || (v1357 = RtlUIntAdd(
                                                                                                dwBytes,
                                                                                                v1358,
                                                                                                (int *)&dwBytes),
                                                                                      v1357 < 0)
                                                                                  || (v1357 = RtlUIntAdd(
                                                                                                dwBytes,
                                                                                                *((_DWORD *)v1356 + 4),
                                                                                                (int *)&dwBytes),
                                                                                      v1357 < 0)
                                                                                  || (v1357 = RtlUIntAdd(
                                                                                                dwBytes,
                                                                                                v1359,
                                                                                                (int *)&dwBytes),
                                                                                      v1357 < 0) )
                                                                                {
                                                                                  v1360 = v1627;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1357 = RtlUIntAdd(
                                                                                            dwBytes,
                                                                                            *((_DWORD *)v1356 + 8),
                                                                                            (int *)&dwBytes);
                                                                                  v1360 = v1627;
                                                                                  if ( v1357 >= 0 )
                                                                                    v1360 = dwBytes;
                                                                                  v1627 = v1360;
                                                                                }
                                                                                if ( v1357 < 0 )
                                                                                {
                                                                                  v1364 = v1564;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1361 = v1360;
                                                                                  v1362 = GetProcessHeap();
                                                                                  v1363 = HeapAlloc(v1362, 8u, v1361);
                                                                                  if ( v1363 )
                                                                                  {
                                                                                    *v1363 = *(_DWORD *)v1356;
                                                                                    v1836 = v1363;
                                                                                    v1357 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1363,
                                                                                              4LL,
                                                                                              (unsigned __int64 *)&v1836);
                                                                                    if ( v1357 < 0 )
                                                                                      goto LABEL_1823;
                                                                                    memcpy_0(
                                                                                      v1836,
                                                                                      v1356[1],
                                                                                      *(unsigned int *)v1356);
                                                                                    v1357 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1836,
                                                                                              *(unsigned int *)v1356,
                                                                                              (unsigned __int64 *)&v1836);
                                                                                    if ( v1357 < 0 )
                                                                                      goto LABEL_1823;
                                                                                    v1370 = v1836;
                                                                                    *(_DWORD *)v1836 = *((_DWORD *)v1356 + 4);
                                                                                    v1357 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1370,
                                                                                              4LL,
                                                                                              (unsigned __int64 *)&v1836);
                                                                                    if ( v1357 < 0
                                                                                      || (memcpy_0(
                                                                                            v1836,
                                                                                            v1356[3],
                                                                                            *((unsigned int *)v1356 + 4)),
                                                                                          v1357 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1836,
                                                                                                    *((unsigned int *)v1356 + 4),
                                                                                                    (unsigned __int64 *)&v1836),
                                                                                          v1357 < 0)
                                                                                      || (v1371 = v1836,
                                                                                          *(_DWORD *)v1836 = *((_DWORD *)v1356 + 8),
                                                                                          v1357 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1371,
                                                                                                    4LL,
                                                                                                    (unsigned __int64 *)&v1836),
                                                                                          v1357 < 0)
                                                                                      || (memcpy_0(
                                                                                            v1836,
                                                                                            v1356[5],
                                                                                            *((unsigned int *)v1356 + 8)),
                                                                                          v1357 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1836,
                                                                                                    *((unsigned int *)v1356 + 8),
                                                                                                    (unsigned __int64 *)&v1836),
                                                                                          v1357 < 0) )
                                                                                    {
LABEL_1823:
                                                                                      v1364 = v1564;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1262 = v1627;
                                                                                      v1364 = v1363;
                                                                                      v1564 = v1363;
                                                                                      v1363 = 0LL;
                                                                                    }
                                                                                    if ( v1363 )
                                                                                    {
                                                                                      v1372 = GetProcessHeap();
                                                                                      HeapFree(v1372, 0, v1363);
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1364 = v1564;
                                                                                    v1357 = -1073741801;
                                                                                  }
                                                                                }
                                                                                v1273 = v1357 | 0x10000000;
                                                                                if ( v1273 < 0 )
                                                                                  goto LABEL_1896;
                                                                                v1810 = 0LL;
                                                                                v1697 = 0;
                                                                                v1365 = 0;
                                                                                v1811 = 0LL;
                                                                                v1698 = 0;
                                                                                v1628 = 8;
                                                                                v1366 = RtlUIntAdd(
                                                                                          8u,
                                                                                          v1566,
                                                                                          (int *)&v1628);
                                                                                v1273 = v1368 | v1366;
                                                                                if ( (v1368 | v1366) >= 0 )
                                                                                {
                                                                                  v1369 = (v1628 + 7) & 0xFFFFFFF8;
                                                                                  if ( v1369 >= v1628 )
                                                                                  {
                                                                                    v1669 = (v1628 + 7) & 0xFFFFFFF8;
                                                                                    v1373 = RtlUIntAdd(
                                                                                              v1369,
                                                                                              v1367,
                                                                                              (int *)&v1669);
                                                                                    v1374 = v1670;
                                                                                    v1273 = v1373;
                                                                                    if ( v1373 >= 0 )
                                                                                      v1374 = v1669;
                                                                                    v1670 = v1374;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1273 = -1073741675;
                                                                                  }
                                                                                  if ( v1273 < 0 )
                                                                                    goto LABEL_1896;
                                                                                  if ( v1593 && (unsigned int)v1592 > 1 )
                                                                                  {
                                                                                    v1375 = (unsigned int *)v1593;
                                                                                    v1836 = v1593;
                                                                                    while ( 1 )
                                                                                    {
                                                                                      v1376 = *v1375;
                                                                                      v1273 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1375,
                                                                                                4LL,
                                                                                                (unsigned __int64 *)&v1836);
                                                                                      if ( v1273 < 0 )
                                                                                        break;
                                                                                      v1273 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1836,
                                                                                                v1376,
                                                                                                (unsigned __int64 *)&v1836);
                                                                                      if ( v1273 < 0 )
                                                                                        break;
                                                                                      v1375 = (unsigned int *)v1836;
                                                                                      if ( v1377 != -1 )
                                                                                      {
                                                                                        v1273 = RtlULongLongAdd(
                                                                                                  (unsigned __int64)v1836,
                                                                                                  4LL,
                                                                                                  (unsigned __int64 *)&v1836);
                                                                                        if ( v1273 >= 0 )
                                                                                        {
                                                                                          v1379 = v1836;
                                                                                          v1697 = v1378;
                                                                                          if ( !v1378 )
                                                                                            v1379 = 0LL;
                                                                                          v1810 = v1379;
                                                                                        }
                                                                                        break;
                                                                                      }
                                                                                    }
                                                                                    if ( v1273 < 0 )
                                                                                      goto LABEL_1896;
                                                                                    if ( (unsigned int)v1592 > 2 )
                                                                                    {
                                                                                      v1380 = (unsigned int *)v1593;
                                                                                      v1836 = v1593;
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v1381 = *v1380;
                                                                                        v1273 = RtlULongLongAdd(
                                                                                                  (unsigned __int64)v1380,
                                                                                                  4LL,
                                                                                                  (unsigned __int64 *)&v1836);
                                                                                        if ( v1273 < 0 )
                                                                                          goto LABEL_1896;
                                                                                        v1273 = RtlULongLongAdd(
                                                                                                  (unsigned __int64)v1836,
                                                                                                  v1381,
                                                                                                  (unsigned __int64 *)&v1836);
                                                                                        if ( v1273 < 0 )
                                                                                          goto LABEL_1852;
                                                                                        v1380 = (unsigned int *)v1836;
                                                                                        if ( (unsigned int)(v1383 + 1) >= 2 )
                                                                                        {
                                                                                          v1273 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1836,
                                                                                                    4LL,
                                                                                                    (unsigned __int64 *)&v1836);
                                                                                          if ( v1273 >= 0 )
                                                                                          {
                                                                                            v1385 = v1836;
                                                                                            v1365 = v1384;
                                                                                            v1698 = v1384;
                                                                                            if ( !v1384 )
                                                                                              v1385 = 0LL;
                                                                                            v1811 = v1385;
                                                                                          }
LABEL_1852:
                                                                                          if ( v1273 < 0 )
                                                                                            goto LABEL_1896;
                                                                                          LODWORD(dwBytes) = 4;
                                                                                          v1273 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    v1382,
                                                                                                    (int *)&dwBytes);
                                                                                          if ( v1273 < 0
                                                                                            || (v1273 = RtlUIntAdd(dwBytes, v1386, (int *)&dwBytes),
                                                                                                v1273 < 0)
                                                                                            || (v1273 = RtlUIntAdd(dwBytes, v1387, (int *)&dwBytes),
                                                                                                v1273 < 0)
                                                                                            || (v1273 = RtlUIntAdd(dwBytes, v1388, (int *)&dwBytes),
                                                                                                v1273 < 0) )
                                                                                          {
                                                                                            v1389 = v1671;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v1273 = RtlUIntAdd(dwBytes, v1365, (int *)&dwBytes);
                                                                                            v1389 = v1671;
                                                                                            if ( v1273 >= 0 )
                                                                                              v1389 = dwBytes;
                                                                                            v1671 = v1389;
                                                                                          }
                                                                                          if ( v1273 < 0 )
                                                                                            goto LABEL_1896;
                                                                                          if ( v1389 > 0x400000 )
                                                                                          {
                                                                                            v1273 = -2147418113;
                                                                                            goto LABEL_1896;
                                                                                          }
                                                                                          v1597 = v1389;
                                                                                          goto LABEL_1865;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                  v1273 = -1073741811;
                                                                                }
LABEL_1865:
                                                                                if ( v1273 < 0 )
                                                                                {
LABEL_1896:
                                                                                  v1405 = (void *)k;
                                                                                  if ( k )
                                                                                  {
                                                                                    v1406 = GetProcessHeap();
                                                                                    HeapFree(v1406, 0, v1405);
                                                                                  }
                                                                                  v1407 = v1681;
                                                                                  if ( v1681 )
                                                                                  {
                                                                                    v1408 = (void *)*((_QWORD *)v1681 + 1);
                                                                                    if ( v1408 )
                                                                                    {
                                                                                      v1409 = GetProcessHeap();
                                                                                      HeapFree(v1409, 0, v1408);
                                                                                      v1407[1] = 0LL;
                                                                                    }
                                                                                    v1410 = (void *)v1407[3];
                                                                                    if ( v1410 )
                                                                                    {
                                                                                      v1411 = GetProcessHeap();
                                                                                      HeapFree(v1411, 0, v1410);
                                                                                      v1407[3] = 0LL;
                                                                                    }
                                                                                    v1412 = (void *)v1407[5];
                                                                                    if ( v1412 )
                                                                                    {
                                                                                      v1413 = GetProcessHeap();
                                                                                      HeapFree(v1413, 0, v1412);
                                                                                      v1407[5] = 0LL;
                                                                                    }
                                                                                    v1414 = GetProcessHeap();
                                                                                    HeapFree(v1414, 0, v1407);
                                                                                    v1681 = 0LL;
                                                                                  }
                                                                                  if ( v1364 )
                                                                                  {
                                                                                    v1415 = GetProcessHeap();
                                                                                    HeapFree(v1415, 0, v1364);
                                                                                  }
                                                                                  v1416 = v1596;
                                                                                  if ( v1596 )
                                                                                  {
                                                                                    v1417 = GetProcessHeap();
                                                                                    HeapFree(v1417, 0, v1416);
                                                                                  }
                                                                                  if ( v1263 )
                                                                                  {
                                                                                    v1418 = (void *)v1263[1];
                                                                                    if ( v1418 )
                                                                                    {
                                                                                      v1419 = GetProcessHeap();
                                                                                      HeapFree(v1419, 0, v1418);
                                                                                      v1263[1] = 0LL;
                                                                                    }
                                                                                    v1420 = (void *)v1263[3];
                                                                                    if ( v1420 )
                                                                                    {
                                                                                      v1421 = GetProcessHeap();
                                                                                      HeapFree(v1421, 0, v1420);
                                                                                      v1263[3] = 0LL;
                                                                                    }
                                                                                    v1422 = (void *)v1263[5];
                                                                                    if ( v1422 )
                                                                                    {
                                                                                      v1423 = GetProcessHeap();
                                                                                      HeapFree(v1423, 0, v1422);
                                                                                      v1263[5] = 0LL;
                                                                                    }
                                                                                    v1424 = GetProcessHeap();
                                                                                    HeapFree(v1424, 0, v1263);
                                                                                  }
                                                                                  v1425 = (void *)v1565;
                                                                                  if ( v1565 )
                                                                                  {
                                                                                    v1426 = GetProcessHeap();
                                                                                    HeapFree(v1426, 0, v1425);
                                                                                  }
                                                                                  if ( v1273 >= 0 )
                                                                                  {
                                                                                    if ( (_DWORD)v1676 )
                                                                                    {
                                                                                      v1427 = (unsigned int *)v1677;
                                                                                      if ( v1677 )
                                                                                      {
                                                                                        v1595 = v1677;
                                                                                        if ( (int)RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1677,
                                                                                                    4LL,
                                                                                                    (unsigned __int64 *)&v1595) >= 0 )
                                                                                        {
                                                                                          v1431 = (int *)v1595;
                                                                                          v1815 = v1429;
                                                                                          if ( !v1429 )
                                                                                            v1431 = 0LL;
                                                                                          v1832 = v1431;
                                                                                          if ( v1429 == (_DWORD)v1430 )
                                                                                          {
                                                                                            v1635 = *v1431;
                                                                                            if ( v1635 >= 0 && v1428 > 1 )
                                                                                            {
                                                                                              for ( k = (size_t)v1427;
                                                                                                    (int)RtlULongLongAdd((unsigned __int64)v1427, v1430, &k) >= 0 && (int)RtlULongLongAdd(k, *v1427, &k) >= 0;
                                                                                                    v1427 = (unsigned int *)k )
                                                                                              {
                                                                                                if ( v1432 != -1 )
                                                                                                {
                                                                                                  if ( (int)RtlULongLongAdd(k, v1430, &k) >= 0 )
                                                                                                  {
                                                                                                    v1555 = (_QWORD *)k;
                                                                                                    v1750 = v1554;
                                                                                                    if ( !v1554 )
                                                                                                      v1555 = 0LL;
                                                                                                    v1833 = v1555;
                                                                                                    if ( v1554 == 8 )
                                                                                                      v1828 = *v1555;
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
                                                                                  v812 = v1562;
                                                                                  v813 = v1838;
                                                                                  goto LABEL_1692;
                                                                                }
                                                                                v1390 = v1597;
                                                                                v1391 = GetProcessHeap();
                                                                                v1392 = (unsigned int *)HeapAlloc(v1391, 8u, v1390);
                                                                                v1393 = v1392;
                                                                                if ( !v1392 )
                                                                                {
                                                                                  v1273 = -805306345;
                                                                                  goto LABEL_1896;
                                                                                }
                                                                                v1596 = v1392;
                                                                                v1394 = v1564;
                                                                                if ( !v1564 )
                                                                                {
                                                                                  v1273 = -2147024809;
LABEL_1882:
                                                                                  v1364 = v1394;
                                                                                  goto LABEL_1896;
                                                                                }
                                                                                v1826 = v1262;
                                                                                v1395 = 0;
                                                                                v1825[0] = v1564;
                                                                                v1825[1] = v1392;
                                                                                v1827 = v1597;
                                                                                if ( GetModuleHandleExW(
                                                                                       1u,
                                                                                       L"ntdll.dll",
                                                                                       &v1812)
                                                                                  && (v1398 = GetProcAddress(
                                                                                                v1812,
                                                                                                "NtQuerySystemInformation")) != 0LL )
                                                                                {
                                                                                  v1399 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1398)(
                                                                                            134LL,
                                                                                            v1825);
                                                                                  v1397 = v1597;
                                                                                  v1273 = v1399 | 0x10000000;
                                                                                  if ( v1399 >= 0 )
                                                                                    v1397 = v1827;
                                                                                  v1597 = v1397;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1396 = GetLastError();
                                                                                  v1273 = v1396;
                                                                                  if ( v1396 > 0 )
                                                                                    v1273 = (unsigned __int16)v1396 | 0x80070000;
                                                                                  if ( v1273 >= 0 )
                                                                                    v1273 = -2147467259;
                                                                                  v1397 = v1597;
                                                                                }
                                                                                if ( v1273 == -805306333 )
                                                                                {
                                                                                  v1273 = -2147024774;
                                                                                  goto LABEL_1882;
                                                                                }
                                                                                if ( v1273 < 0 )
                                                                                  goto LABEL_1882;
                                                                                v1595 = 0LL;
                                                                                if ( v1397 < 4 )
                                                                                {
                                                                                  v1400 = -1073741762;
                                                                                  goto LABEL_1892;
                                                                                }
                                                                                v1401 = *v1393;
                                                                                v1402 = -1LL;
                                                                                v1403 = -1LL;
                                                                                if ( v1393 + 1 >= v1393 )
                                                                                  v1403 = (unsigned __int64)(v1393 + 1);
                                                                                v1400 = v1393 + 1 < v1393
                                                                                      ? 0xC0000095
                                                                                      : 0;
                                                                                if ( v1393 + 1 < v1393 )
                                                                                  goto LABEL_1891;
                                                                                if ( v1397 - 4 >= (unsigned int)v1401 )
                                                                                {
                                                                                  v1433 = -1LL;
                                                                                  if ( v1403 + v1401 >= v1403 )
                                                                                    v1433 = v1403 + v1401;
                                                                                  v1400 = v1403 + v1401 < v1403
                                                                                        ? 0xC0000095
                                                                                        : 0;
                                                                                  if ( v1403 + v1401 < v1403 )
                                                                                    goto LABEL_1891;
                                                                                  v1434 = -1;
                                                                                  if ( (unsigned int)v1401 < 0xFFFFFFFC )
                                                                                    v1434 = v1401 + 4;
                                                                                  v1400 = (unsigned int)v1401 >= 0xFFFFFFFC
                                                                                        ? 0xC0000095
                                                                                        : 0;
                                                                                  if ( (unsigned int)(v1401 + 4) < 4 )
                                                                                    goto LABEL_1891;
                                                                                  if ( v1397 - v1434 >= 4 )
                                                                                  {
                                                                                    v1435 = *(unsigned int *)v1433;
                                                                                    LODWORD(v1835) = *(_DWORD *)v1433;
                                                                                    v1436 = -1LL;
                                                                                    if ( v1433 + 4 >= v1433 )
                                                                                      v1436 = v1433 + 4;
                                                                                    v1400 = v1433 + 4 < v1433
                                                                                          ? 0xC0000095
                                                                                          : 0;
                                                                                    if ( v1433 + 4 < v1433 )
                                                                                      goto LABEL_1891;
                                                                                    v1437 = v1434 + 4;
                                                                                    v1438 = -1;
                                                                                    if ( v1434 + 4 >= v1434 )
                                                                                      v1438 = v1434 + 4;
                                                                                    v1400 = v1437 < v1434
                                                                                          ? 0xC0000095
                                                                                          : 0;
                                                                                    if ( v1437 < v1434 )
                                                                                      goto LABEL_1891;
                                                                                    if ( v1397 - v1438 >= (unsigned int)v1435 )
                                                                                    {
                                                                                      if ( v1436 + v1435 >= v1436 )
                                                                                        v1402 = v1436 + v1435;
                                                                                      v1400 = v1436 + v1435 < v1436
                                                                                            ? 0xC0000095
                                                                                            : 0;
                                                                                      if ( v1436 + v1435 < v1436 )
                                                                                        goto LABEL_1891;
                                                                                      v1439 = v1438 + v1435;
                                                                                      v1440 = -1;
                                                                                      if ( v1438 + (unsigned int)v1435 >= v1438 )
                                                                                        v1440 = v1438 + v1435;
                                                                                      v1400 = v1439 < v1438
                                                                                            ? 0xC0000095
                                                                                            : 0;
                                                                                      if ( v1439 < v1438 )
                                                                                        goto LABEL_1891;
                                                                                      if ( v1397 - v1440 >= 4 )
                                                                                      {
                                                                                        v1441 = *(_DWORD *)v1402;
                                                                                        LODWORD(v1566) = *(_DWORD *)v1402;
                                                                                        v1442 = -1LL;
                                                                                        if ( v1402 + 4 >= v1402 )
                                                                                          v1442 = v1402 + 4;
                                                                                        v1400 = v1402 + 4 < v1402
                                                                                              ? 0xC0000095
                                                                                              : 0;
                                                                                        v1571 = v1442;
                                                                                        if ( v1402 + 4 < v1402 )
                                                                                          goto LABEL_1891;
                                                                                        v1443 = v1440 + 4;
                                                                                        v1444 = -1;
                                                                                        if ( v1440 + 4 >= v1440 )
                                                                                          v1444 = v1440 + 4;
                                                                                        v1400 = v1443 < v1440
                                                                                              ? 0xC0000095
                                                                                              : 0;
                                                                                        if ( v1443 < v1440 )
                                                                                          goto LABEL_1891;
                                                                                        if ( v1397 - v1444 >= v1441 )
                                                                                        {
                                                                                          v1445 = v1444 + v1441;
                                                                                          v1446 = -1;
                                                                                          if ( v1444 + v1441 >= v1444 )
                                                                                            v1446 = v1444 + v1441;
                                                                                          v1400 = v1445 < v1444
                                                                                                ? 0xC0000095
                                                                                                : 0;
                                                                                          if ( v1445 < v1444 )
                                                                                            goto LABEL_1891;
                                                                                          if ( v1397 == v1446
                                                                                            && v1441
                                                                                             + (_DWORD)v1435
                                                                                             + (_DWORD)v1401
                                                                                             + 12LL == v1397 )
                                                                                          {
                                                                                            v1447 = GetProcessHeap();
                                                                                            v1448 = HeapAlloc(v1447, 8u, 0x30uLL);
                                                                                            v1449 = v1448;
                                                                                            if ( !v1448 )
                                                                                            {
                                                                                              v1400 = -1073741801;
                                                                                              v1395 = 0;
LABEL_1991:
                                                                                              v1263 = v1595;
                                                                                              v1469 = 0LL;
                                                                                              if ( v1400 < 0 )
                                                                                              {
                                                                                                v1469 = v1595;
                                                                                                v1263 = 0LL;
                                                                                              }
                                                                                              v1837 = v1263;
                                                                                              if ( v1469 )
                                                                                              {
                                                                                                v1470 = (void *)v1469[1];
                                                                                                if ( v1470 )
                                                                                                {
                                                                                                  v1471 = GetProcessHeap();
                                                                                                  HeapFree(
                                                                                                    v1471,
                                                                                                    0,
                                                                                                    v1470);
                                                                                                  v1469[1] = 0LL;
                                                                                                }
                                                                                                v1472 = (void *)v1469[3];
                                                                                                if ( v1472 )
                                                                                                {
                                                                                                  v1473 = GetProcessHeap();
                                                                                                  HeapFree(
                                                                                                    v1473,
                                                                                                    0,
                                                                                                    v1472);
                                                                                                  v1469[3] = 0LL;
                                                                                                }
                                                                                                v1474 = (void *)v1469[5];
                                                                                                if ( v1474 )
                                                                                                {
                                                                                                  v1475 = GetProcessHeap();
                                                                                                  HeapFree(
                                                                                                    v1475,
                                                                                                    0,
                                                                                                    v1474);
                                                                                                  v1469[5] = 0LL;
                                                                                                }
                                                                                                v1476 = GetProcessHeap();
                                                                                                HeapFree(
                                                                                                  v1476,
                                                                                                  0,
                                                                                                  v1469);
                                                                                                v1837 = v1263;
                                                                                              }
LABEL_1892:
                                                                                              v1273 = v1400 | 0x10000000;
                                                                                              if ( v1273 >= 0 )
                                                                                              {
                                                                                                v1653 = 0LL;
                                                                                                v1404 = 0LL;
                                                                                                v1749 = 0LL;
                                                                                                if ( v1263 )
                                                                                                {
                                                                                                  v1477 = (unsigned __int8 *)v1263[1];
                                                                                                  v1609 = v1477;
                                                                                                  if ( v1477 )
                                                                                                  {
                                                                                                    if ( *(_DWORD *)v1263 )
                                                                                                    {
                                                                                                      v1478 = *(unsigned int *)v1263;
                                                                                                      LODWORD(v1566) = 0;
                                                                                                      if ( !v1478 )
                                                                                                        goto LABEL_2037;
                                                                                                      v1479 = v1478 - 8;
                                                                                                      v1594 = (_BYTE *)v1479;
                                                                                                      v1595 = DirectUI::HAlloc((DirectUI *)v1479);
                                                                                                      v1481 = (DirectUI *)v1595;
                                                                                                      if ( !v1595 )
                                                                                                      {
                                                                                                        v1404 = v1653;
                                                                                                        goto LABEL_2037;
                                                                                                      }
                                                                                                      LOBYTE(v1480) = 0;
                                                                                                      LOBYTE(v1563) = 0;
                                                                                                      v1836 = (LPVOID)0x7F1137FAB69605ELL;
                                                                                                      v1482 = v1477;
                                                                                                      v1483 = v1595;
                                                                                                      v1484 = v1479 & 7;
                                                                                                      if ( (v1479 & 7) != 0 )
                                                                                                      {
                                                                                                        v1584 = 0;
                                                                                                        v1576 = -1;
                                                                                                        v1617 = 0;
                                                                                                        v1485 = 0;
                                                                                                        v1486 = 0;
                                                                                                        v1487 = 56;
                                                                                                        do
                                                                                                        {
                                                                                                          v1488 = *v1482;
                                                                                                          if ( v1486 >= 4 )
                                                                                                            v1485 |= v1488 << v1487;
                                                                                                          else
                                                                                                            v1395 |= v1488 << (v1487 - 32);
                                                                                                          ++v1486;
                                                                                                          v1487 -= 8;
                                                                                                          ++v1482;
                                                                                                        }
                                                                                                        while ( v1486 < v1484 );
                                                                                                        v1263 = v1837;
                                                                                                        v1617 = v1485;
                                                                                                        v1489 = v1395 ^ 0x92F65A5;
                                                                                                        v1490 = v1485 ^ 0x699A899C;
                                                                                                        v1584 = v1395 ^ 0x92F65A5;
                                                                                                        v1576 = v1485 ^ 0x699A899C;
                                                                                                        v1491 = 0;
                                                                                                        if ( (v1479 & 7) != 0 )
                                                                                                        {
                                                                                                          do
                                                                                                          {
                                                                                                            if ( v1491 >= 4 )
                                                                                                            {
                                                                                                              v1490 = __ROL4__(v1490, 8);
                                                                                                              *v1483 = v1490;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              v1489 = __ROL4__(v1489, 8);
                                                                                                              *v1483 = v1489;
                                                                                                            }
                                                                                                            ++v1491;
                                                                                                            ++v1483;
                                                                                                          }
                                                                                                          while ( v1491 < v1484 );
                                                                                                          v1489 = v1584;
                                                                                                          v1490 = v1576;
                                                                                                        }
                                                                                                        v1492 = v1484 - 4;
                                                                                                        if ( v1484 - 4 > 0 )
                                                                                                        {
                                                                                                          v1493 = v1490 >> (8 * (4 - v1492)) << (8 * (4 - v1492));
                                                                                                          v1576 = v1493;
                                                                                                          goto LABEL_2023;
                                                                                                        }
                                                                                                        v1576 = 0;
                                                                                                        v1493 = 0;
                                                                                                        if ( v1492 >= 0 )
                                                                                                        {
LABEL_2023:
                                                                                                          v1571 = v1479 >> 3;
                                                                                                          if ( v1479 >> 3 )
                                                                                                          {
                                                                                                            v1494 = HIDWORD(v1836);
                                                                                                            v1495 = v1483 + 7;
                                                                                                            v1496 = v1571;
                                                                                                            v1497 = v1482 + 2;
                                                                                                            v1498 = WORD2(v1836);
                                                                                                            LODWORD(dwBytes) = HIWORD(HIDWORD(v1836));
                                                                                                            v1499 = HIDWORD(v1836) ^ 0xAB69605E;
                                                                                                            LODWORD(v1835) = WORD1(v1836);
                                                                                                            do
                                                                                                            {
                                                                                                              v1500 = *(v1497 - 1) | (*(v1497 - 2) << 8);
                                                                                                              v1501 = v1497[2] << 8;
                                                                                                              v1502 = *v1497;
                                                                                                              v1497 += 8;
                                                                                                              v1503 = *(v1497 - 7) | ((v1502 | (v1500 << 8)) << 8);
                                                                                                              v1504 = v1503 ^ v1489;
                                                                                                              v1505 = *(v1497 - 3) | ((*(v1497 - 4) | ((*(v1497 - 5) | v1501) << 8)) << 8);
                                                                                                              v1506 = v1504 ^ v1505 ^ v1493 ^ v1499;
                                                                                                              v1507 = (__ROL4__(v1506, 10) + v1498 * __ROL4__(v1506 + 1419157410, 5)) ^ v1504;
                                                                                                              v1508 = (WORD1(v1836) * __ROR4__(v1507 + v1494, 9) - __ROL4__(v1507, 2)) ^ v1506;
                                                                                                              v1509 = (24670 * (v1508 - v1498) - (v1508 >> 13)) ^ v1507;
                                                                                                              v1510 = (dwBytes * __ROL4__(WORD1(v1836) ^ v1509, 6) - __ROL4__(v1509, 2)) ^ v1508;
                                                                                                              v1511 = (v1494 - (v1510 ^ 0xAB69605E)) ^ v1509;
                                                                                                              v1512 = (v1835 * (v1498 ^ v1511)) ^ __ROR4__(v1511, 6) ^ v1510;
                                                                                                              v1513 = (__ROL4__(v1512, 2) + 24670 * __ROR4__(v1512 + v1494, 15)) ^ v1511;
                                                                                                              v1514 = (dwBytes * __ROR4__(v1513 + 1419157410, 14) - __ROL4__(v1513, 8)) ^ v1512;
                                                                                                              v1515 = __ROR4__(v1514, 10) ^ (v1498 * __ROR4__(v1514 ^ 0xAB69605E, 12)) ^ v1513;
                                                                                                              v1516 = (v1515 >> 10) ^ (WORD1(v1836) * (dwBytes ^ v1515)) ^ v1514;
                                                                                                              v1517 = (dwBytes * (__ROR4__(~v1516, 5) + 24670)) ^ v1515;
                                                                                                              v1518 = v1516 ^ (v1517 - dwBytes) ^ 0xAB69605E;
                                                                                                              v1519 = ((v1518 >> 2) + v1498 * __ROL4__(dwBytes ^ v1518, 2)) ^ v1517;
                                                                                                              v1520 = (__ROL4__(v1519, 7) + WORD1(v1836) * __ROR4__(v1519 - v1494, 6)) ^ v1518;
                                                                                                              v1521 = (24670 * (v1498 ^ v1520) + __ROR4__(v1520, 9)) ^ v1519;
                                                                                                              v1522 = (__ROL4__(v1521, 7) + dwBytes * __ROL4__(WORD1(v1836) ^ v1521, 5)) ^ v1520;
                                                                                                              v1523 = v1499 ^ v1521 ^ v1522;
                                                                                                              v1524 = (v1498 * (__ROR4__(v1523, 3) - WORD1(v1836))) ^ v1522;
                                                                                                              v1525 = (24670 * __ROR4__(v1524 - v1494, 1) - __ROR4__(v1524, 6)) ^ v1523;
                                                                                                              v1526 = (__ROL4__(v1525, 14) + dwBytes * __ROL4__(v1525 - 1419157410, 3)) ^ v1524;
                                                                                                              v1527 = (v1498 * __ROL4__(v1526 - 1419157410, 15) - __ROR4__(v1526, 14)) ^ v1525;
                                                                                                              v1528 = (v1527 >> 3) ^ (WORD1(v1836) * (v1527 ^ 0x605E)) ^ v1526;
                                                                                                              v1576 = v1617 ^ v1528;
                                                                                                              v1617 = v1505;
                                                                                                              v1529 = v1395 ^ __ROL4__(v1528, 2) ^ (24670 * __ROL4__(v1494 ^ v1528, 4));
                                                                                                              v1395 = v1503;
                                                                                                              v1584 = v1529 ^ v1527;
                                                                                                              *(v1495 - 4) = v1529 ^ v1527;
                                                                                                              v1584 = __ROR4__(v1584, 8);
                                                                                                              *v1495 = v1576;
                                                                                                              v1495 += 8;
                                                                                                              v1576 = __ROR4__(v1576, 8);
                                                                                                              *(v1495 - 13) = v1584;
                                                                                                              v1584 = __ROR4__(v1584, 8);
                                                                                                              *(v1495 - 9) = v1576;
                                                                                                              v1576 = __ROR4__(v1576, 8);
                                                                                                              *(v1495 - 14) = v1584;
                                                                                                              v1584 = __ROR4__(v1584, 8);
                                                                                                              *(v1495 - 10) = v1576;
                                                                                                              v1576 = __ROR4__(v1576, 8);
                                                                                                              *(v1495 - 15) = v1584;
                                                                                                              *(v1495 - 11) = v1576;
                                                                                                              v1489 = __ROR4__(v1584, 8);
                                                                                                              v1493 = __ROR4__(v1576, 8);
                                                                                                              v1584 = v1489;
                                                                                                              v1576 = v1493;
                                                                                                              --v1496;
                                                                                                            }
                                                                                                            while ( v1496 );
                                                                                                            v1480 = (unsigned __int8)v1563;
                                                                                                            v14 = v1561;
                                                                                                            v1263 = v1837;
                                                                                                            v1479 = (unsigned __int64)v1594;
                                                                                                            v1481 = (DirectUI *)v1595;
                                                                                                          }
                                                                                                          for ( m = 0LL;
                                                                                                                m < v1479;
                                                                                                                ++m )
                                                                                                          {
                                                                                                            LOBYTE(v1480) = *((_BYTE *)v1481 + m) ^ v1480;
                                                                                                          }
                                                                                                          if ( (unsigned __int8)v1480 == *(_QWORD *)((char *)v1609 + v1479) )
                                                                                                          {
                                                                                                            v1531 = v1566;
                                                                                                            v1404 = v1481;
                                                                                                            v1653 = v1481;
                                                                                                            v1481 = 0LL;
                                                                                                            v1749 = v1479;
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v1404 = v1653;
                                                                                                            v1531 = -1073425151;
                                                                                                          }
                                                                                                          if ( v1481 )
                                                                                                          {
                                                                                                            DirectUI::HFree(v1481, (void *)v1480);
                                                                                                            v1404 = v1653;
                                                                                                          }
                                                                                                          if ( v1531 >= 0 )
                                                                                                          {
                                                                                                            v1532 = v1749;
                                                                                                            v1533 = v1404;
                                                                                                            v1565 = (size_t)v1404;
                                                                                                            v1404 = 0LL;
                                                                                                            v1653 = 0LL;
                                                                                                            v1629 = v1749;
                                                                                                            v1273 = 0x10000000;
                                                                                                            goto LABEL_2038;
                                                                                                          }
LABEL_2037:
                                                                                                          v1532 = v1629;
                                                                                                          v1273 = -805306367;
                                                                                                          v1533 = (_DWORD *)v1565;
LABEL_2038:
                                                                                                          if ( v1404 )
                                                                                                          {
                                                                                                            v1534 = GetProcessHeap();
                                                                                                            HeapFree(v1534, 0, v1404);
                                                                                                            v1532 = v1629;
                                                                                                            v1653 = 0LL;
                                                                                                          }
                                                                                                          if ( v1273 < 0 )
                                                                                                            goto LABEL_1895;
                                                                                                          LODWORD(dwBytes) = 0;
                                                                                                          v1836 = v1533;
                                                                                                          if ( v1532 >= 4 )
                                                                                                          {
                                                                                                            LODWORD(v1566) = *v1533;
                                                                                                            v1535 = RtlULongLongAdd((unsigned __int64)v1533, 4LL, (unsigned __int64 *)&v1836);
                                                                                                            if ( v1535 < 0 )
                                                                                                              goto LABEL_2074;
                                                                                                            v1535 = RtlUIntAdd(0, v1536, (int *)&dwBytes);
                                                                                                            if ( v1535 < 0 )
                                                                                                              goto LABEL_2074;
                                                                                                            if ( v1537 - (int)dwBytes >= v1538 )
                                                                                                            {
                                                                                                              v1539 = *(unsigned int *)v1836;
                                                                                                              v1535 = RtlULongLongAdd((unsigned __int64)v1836, v1538, (unsigned __int64 *)&v1836);
                                                                                                              if ( v1535 < 0 )
                                                                                                                goto LABEL_2074;
                                                                                                              v1535 = RtlUIntAdd(dwBytes, v1540, (int *)&dwBytes);
                                                                                                              if ( v1535 < 0 )
                                                                                                                goto LABEL_2074;
                                                                                                              if ( v1541 - (int)dwBytes >= (unsigned int)v1539 )
                                                                                                              {
                                                                                                                v1535 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes);
                                                                                                                if ( v1535 < 0 )
                                                                                                                  goto LABEL_2074;
                                                                                                                v1544 = v1836;
                                                                                                                if ( (char *)v1533 + v1542 >= (char *)v1836 + v1539 && (unsigned __int64)v1542 + (char *)v1533 - v1539 - (_BYTE *)v1836 < 8 )
                                                                                                                {
                                                                                                                  v1589[0] = (unsigned int)v1543;
                                                                                                                  v1545 = v1543;
                                                                                                                  v1535 = (int)v1543;
                                                                                                                  if ( !v1836 )
                                                                                                                    goto LABEL_2063;
                                                                                                                  v1535 = RtlULongLongAdd((unsigned __int64)v1836, (unsigned int)v1539, &v1571);
                                                                                                                  if ( v1535 < 0 )
                                                                                                                    goto LABEL_2071;
                                                                                                                  v1547 = v1571;
                                                                                                                  if ( (unsigned __int64)v1544 < v1571 )
                                                                                                                  {
                                                                                                                    do
                                                                                                                    {
                                                                                                                      v1535 = RtlULongLongAdd(v1546, 4LL, &v1571);
                                                                                                                      if ( v1535 < 0 )
                                                                                                                        goto LABEL_2074;
                                                                                                                      if ( v1571 > v1549 )
                                                                                                                        goto LABEL_2066;
                                                                                                                      v1550 = RtlUIntAdd(4u, *v1548, (int *)&v1835);
                                                                                                                      v1535 = v1550;
                                                                                                                      if ( v1550 >= 0 )
                                                                                                                        v1552 = v1835;
                                                                                                                      v1699 = v1552;
                                                                                                                      if ( v1550 < 0 )
                                                                                                                        goto LABEL_2074;
                                                                                                                      v1535 = RtlULongLongAdd(v1551, v1552, (unsigned __int64 *)&v1594);
                                                                                                                      if ( v1535 < 0 )
                                                                                                                        goto LABEL_2074;
                                                                                                                      v1546 = (unsigned __int64)v1594;
                                                                                                                      if ( (unsigned __int64)v1594 > v1547 )
                                                                                                                        goto LABEL_2066;
                                                                                                                      ++v1589[0];
                                                                                                                    }
                                                                                                                    while ( (unsigned __int64)v1594 < v1547 );
                                                                                                                  }
                                                                                                                  if ( v1546 == v1547 )
                                                                                                                  {
LABEL_2063:
                                                                                                                    if ( (_DWORD)v1539 )
                                                                                                                    {
                                                                                                                      v1553 = GetProcessHeap();
                                                                                                                      v1545 = HeapAlloc(v1553, 8u, v1539);
                                                                                                                      if ( !v1545 )
                                                                                                                      {
                                                                                                                        v1535 = -1073741801;
                                                                                                                        goto LABEL_2071;
                                                                                                                      }
                                                                                                                      v1535 = 0;
                                                                                                                    }
                                                                                                                    if ( v1544 )
                                                                                                                      memcpy_0(v1545, v1544, v1539);
                                                                                                                    v1676 = __PAIR64__(v1539, v1589[0]);
                                                                                                                    v1677 = v1545;
LABEL_2071:
                                                                                                                    if ( v1535 < 0 || (_DWORD)v1566 == (_DWORD)v1676 )
                                                                                                                      goto LABEL_2074;
                                                                                                                    goto LABEL_2073;
                                                                                                                  }
LABEL_2066:
                                                                                                                  v1535 = -1073741811;
LABEL_2074:
                                                                                                                  v1273 = v1535 | 0x10000000;
                                                                                                                  goto LABEL_1895;
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
LABEL_2073:
                                                                                                          v1535 = -1073741762;
                                                                                                          goto LABEL_2074;
                                                                                                        }
                                                                                                        v1489 = v1489 >> (-8 * v1492) << (-8 * v1492);
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v1493 = 0;
                                                                                                        v1576 = 0;
                                                                                                        v1489 = 0;
                                                                                                      }
                                                                                                      v1584 = v1489;
                                                                                                      goto LABEL_2023;
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                                v1273 = -805306355;
                                                                                              }
LABEL_1895:
                                                                                              v1364 = v1564;
                                                                                              goto LABEL_1896;
                                                                                            }
                                                                                            if ( v1403 )
                                                                                            {
                                                                                              *(_DWORD *)v1448 = v1401;
                                                                                              v1450 = v1401;
                                                                                              v1451 = GetProcessHeap();
                                                                                              v1452 = HeapAlloc(v1451, 8u, v1401);
                                                                                              v1395 = 0;
                                                                                              if ( !v1452 )
                                                                                              {
LABEL_1971:
                                                                                                v1400 = -1073741801;
                                                                                                goto LABEL_1983;
                                                                                              }
                                                                                              v1449[1] = v1452;
                                                                                              memcpy_0(
                                                                                                v1452,
                                                                                                (const void *)v1403,
                                                                                                v1450);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v1395 = 0;
                                                                                              *(_DWORD *)v1448 = 0;
                                                                                              v1448[1] = 0LL;
                                                                                            }
                                                                                            if ( v1436 )
                                                                                            {
                                                                                              v1453 = v1835;
                                                                                              *((_DWORD *)v1449 + 4) = v1835;
                                                                                              v1454 = v1453;
                                                                                              v1455 = GetProcessHeap();
                                                                                              v1456 = HeapAlloc(v1455, 8u, v1454);
                                                                                              if ( !v1456 )
                                                                                                goto LABEL_1971;
                                                                                              v1449[3] = v1456;
                                                                                              memcpy_0(
                                                                                                v1456,
                                                                                                (const void *)v1436,
                                                                                                v1454);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              *((_DWORD *)v1449 + 4) = 0;
                                                                                              v1449[3] = 0LL;
                                                                                            }
                                                                                            v1457 = (const void *)v1571;
                                                                                            if ( v1571 )
                                                                                            {
                                                                                              v1458 = v1566;
                                                                                              *((_DWORD *)v1449 + 8) = v1566;
                                                                                              v1459 = v1458;
                                                                                              v1460 = GetProcessHeap();
                                                                                              v1461 = HeapAlloc(v1460, 8u, v1459);
                                                                                              if ( !v1461 )
                                                                                                goto LABEL_1971;
                                                                                              v1449[5] = v1461;
                                                                                              memcpy_0(
                                                                                                v1461,
                                                                                                v1457,
                                                                                                v1459);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              *((_DWORD *)v1449 + 8) = 0;
                                                                                              v1449[5] = 0LL;
                                                                                            }
                                                                                            v1595 = v1449;
                                                                                            v1400 = 0;
                                                                                            v1449 = 0LL;
LABEL_1983:
                                                                                            if ( v1449 )
                                                                                            {
                                                                                              v1462 = (void *)v1449[1];
                                                                                              if ( v1462 )
                                                                                              {
                                                                                                v1463 = GetProcessHeap();
                                                                                                HeapFree(
                                                                                                  v1463,
                                                                                                  0,
                                                                                                  v1462);
                                                                                                v1449[1] = 0LL;
                                                                                              }
                                                                                              v1464 = (void *)v1449[3];
                                                                                              if ( v1464 )
                                                                                              {
                                                                                                v1465 = GetProcessHeap();
                                                                                                HeapFree(
                                                                                                  v1465,
                                                                                                  0,
                                                                                                  v1464);
                                                                                                v1449[3] = 0LL;
                                                                                              }
                                                                                              v1466 = (void *)v1449[5];
                                                                                              if ( v1466 )
                                                                                              {
                                                                                                v1467 = GetProcessHeap();
                                                                                                HeapFree(
                                                                                                  v1467,
                                                                                                  0,
                                                                                                  v1466);
                                                                                                v1449[5] = 0LL;
                                                                                              }
                                                                                              v1468 = GetProcessHeap();
                                                                                              HeapFree(v1468, 0, v1449);
                                                                                            }
                                                                                            goto LABEL_1991;
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                                v1400 = -1073741762;
LABEL_1891:
                                                                                v1395 = 0;
                                                                                goto LABEL_1892;
                                                                              }
                                                                            }
                                                                          }
LABEL_1721:
                                                                          v812 = v816;
                                                                          goto LABEL_1692;
                                                                        }
                                                                        if ( !v1593 )
                                                                        {
                                                                          if ( (int)RtlUIntAdd(
                                                                                      v835,
                                                                                      v817,
                                                                                      (int *)&v1835) < 0 )
                                                                            goto LABEL_1721;
                                                                          v1693 = v1835;
                                                                          if ( (int)RtlUIntAdd(
                                                                                      HIDWORD(v1592),
                                                                                      v1835,
                                                                                      (int *)&v1592 + 1) < 0 )
                                                                            goto LABEL_1721;
                                                                          v837 = v1592 + 1;
                                                                          LODWORD(v1592) = v1592 + 1;
                                                                          goto LABEL_1703;
                                                                        }
                                                                        v1230 = (int *)v1593;
                                                                        v1565 = (size_t)v1593;
                                                                        if ( v837 )
                                                                        {
                                                                          while ( (int)RtlUIntAdd(
                                                                                         4u,
                                                                                         *v1230,
                                                                                         (int *)&v1835) >= 0 )
                                                                          {
                                                                            v1693 = v1835;
                                                                            if ( (int)RtlULongLongAdd(
                                                                                        v1231,
                                                                                        (unsigned int)v1835,
                                                                                        &v1565) < 0 )
                                                                              goto LABEL_1691;
                                                                            v1230 = (int *)v1565;
                                                                            if ( v1233 + 1 >= v1232 )
                                                                              goto LABEL_1688;
                                                                          }
                                                                          goto LABEL_1721;
                                                                        }
LABEL_1688:
                                                                        v1234 = RtlULongLongAdd(
                                                                                  (unsigned __int64)v1230,
                                                                                  4LL,
                                                                                  (unsigned __int64 *)&v1572);
                                                                        if ( v1234 >= 0
                                                                          && (char *)v1235 + v817 + 4 <= (char *)v1593 + HIDWORD(v1592) )
                                                                        {
                                                                          v1236 = v1572;
                                                                          *v1235 = v817;
                                                                          memcpy_0(v1236, v816, v817);
                                                                          v835 = 4;
                                                                          v837 = v1592 + 1;
                                                                          LODWORD(v1592) = v1592 + 1;
                                                                          goto LABEL_1702;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_1691:
                                                          v812 = v816;
                                                        }
                                                      }
LABEL_1692:
                                                      v1237 = v1593;
                                                      v1592 = 0LL;
                                                      if ( v1593 )
                                                      {
                                                        v1238 = GetProcessHeap();
                                                        HeapFree(v1238, 0, v1237);
                                                        v1593 = 0LL;
                                                      }
                                                      v1239 = v1677;
                                                      v1676 = 0LL;
                                                      if ( v1677 )
                                                      {
                                                        v1240 = GetProcessHeap();
                                                        HeapFree(v1240, 0, v1239);
                                                        v1677 = 0LL;
                                                      }
                                                      if ( v812 )
                                                      {
                                                        v1241 = GetProcessHeap();
                                                        HeapFree(v1241, 0, v812);
                                                      }
                                                      if ( v813 )
                                                      {
                                                        v1242 = GetProcessHeap();
                                                        HeapFree(v1242, 0, v813);
                                                      }
                                                      goto LABEL_1700;
                                                    }
LABEL_2082:
                                                    v1243 = v1635;
LABEL_2083:
                                                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)v1589);
                                                    if ( v14 >= 0 && v1243 == 4 )
                                                      v1655 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1717);
                                                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1717);
                                                    v1556 = VolumeFlags;
                                                    if ( (VolumeFlags & 0x20000) != 0 )
                                                    {
                                                      v1557 = SHRestricted(REST_NOENCRYPTION);
                                                      v1558 = v1682;
                                                      if ( !v1557 )
                                                      {
                                                        if ( v1654 )
                                                          *((_BYTE *)v1682 + 40) = 1;
                                                        if ( v1655 )
                                                          *((_BYTE *)v1558 + 41) = 1;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1558 = v1682;
                                                    }
                                                    *((_BYTE *)v1558 + 42) = 0;
                                                    if ( *((_BYTE *)v1558 + 40)
                                                      || *((_BYTE *)v1558 + 41)
                                                      || *(_DWORD *)(*((_QWORD *)v1558 + 161) + 660LL) )
                                                    {
                                                      *((_BYTE *)v1558 + 42) = 1;
                                                    }
                                                    if ( (v1556 & 0x40) != 0 )
                                                      *((_DWORD *)v1558 + 11) = 1;
                                                    return 0LL;
                                                  }
                                                  if ( v1614 )
                                                  {
                                                    v1595 = v1614;
                                                    LODWORD(v1561) = RtlULongLongAdd(
                                                                       (unsigned __int64)v1614,
                                                                       4LL,
                                                                       (unsigned __int64 *)&v1595);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                    {
                                                      v1199 = v1684;
                                                      v1200 = v1794;
                                                    }
                                                    else
                                                    {
                                                      v1200 = (int *)v1595;
                                                      v1684 = v1199;
                                                      if ( !v1199 )
                                                        v1200 = 0LL;
                                                      v1794 = v1200;
                                                    }
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      goto LABEL_1590;
                                                    if ( v1199 != 4 )
                                                      goto LABEL_1600;
                                                    v1616 = *v1200;
                                                  }
                                                  else
                                                  {
                                                    v14 = -1073741811;
                                                    LODWORD(v1561) = -1073741811;
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  v14 = v1616;
                                                  if ( v1616 == -805306333 )
                                                    v14 = -2147024774;
                                                  LODWORD(v1561) = v14;
                                                  v1616 = v14;
                                                  if ( v14 != -2147024774 && v14 < 0 )
                                                    goto LABEL_1590;
                                                  if ( (_DWORD)v1613 != 6 )
                                                    goto LABEL_1588;
                                                  if ( v1614 )
                                                  {
                                                    v1201 = (unsigned __int64)v1614;
                                                    k = (size_t)v1614;
                                                    do
                                                    {
                                                      LODWORD(v1561) = RtlULongLongAdd(v1201, 4LL, &k);
                                                      v14 = v1561;
                                                      if ( (v1561 & 0x80000000) != 0LL )
                                                        goto LABEL_1618;
                                                      LODWORD(v1561) = RtlULongLongAdd(k, v1202, &k);
                                                      v14 = v1561;
                                                      if ( (v1561 & 0x80000000) != 0LL )
                                                        goto LABEL_1618;
                                                      v1201 = k;
                                                    }
                                                    while ( v1203 == -1 );
                                                    LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                    {
LABEL_1618:
                                                      v1204 = v1685;
                                                      v1205 = v1795;
                                                      goto LABEL_1619;
                                                    }
                                                    v1205 = (_QWORD *)k;
                                                    v1685 = v1204;
                                                    if ( !v1204 )
                                                      v1205 = 0LL;
                                                    v1795 = v1205;
LABEL_1619:
                                                    if ( v14 < 0 )
                                                      goto LABEL_1590;
                                                    if ( v1204 != 8 )
                                                      goto LABEL_1600;
                                                    v1800 = *v1205;
                                                  }
                                                  else
                                                  {
                                                    v14 = -1073741811;
                                                    LODWORD(v1561) = -1073741811;
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  if ( v1614 )
                                                  {
                                                    v1206 = (unsigned __int64)v1614;
                                                    k = (size_t)v1614;
                                                    do
                                                    {
                                                      LODWORD(v1561) = RtlULongLongAdd(v1206, 4LL, &k);
                                                      v14 = v1561;
                                                      if ( (v1561 & 0x80000000) != 0LL )
                                                        goto LABEL_1633;
                                                      LODWORD(v1561) = RtlULongLongAdd(k, v1207, &k);
                                                      v14 = v1561;
                                                      if ( (v1561 & 0x80000000) != 0LL )
                                                        goto LABEL_1633;
                                                      v1206 = k;
                                                    }
                                                    while ( (unsigned int)(v1208 + 1) < 2 );
                                                    LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                    {
LABEL_1633:
                                                      v1209 = v1686;
                                                      v1210 = v1796;
                                                      goto LABEL_1634;
                                                    }
                                                    v1210 = (_DWORD *)k;
                                                    v1686 = v1209;
                                                    if ( !v1209 )
                                                      v1210 = 0LL;
                                                    v1796 = v1210;
LABEL_1634:
                                                    if ( v14 < 0 )
                                                      goto LABEL_1590;
                                                    if ( v1209 != 4 )
                                                      goto LABEL_1600;
                                                    v1691 = *v1210;
                                                  }
                                                  else
                                                  {
                                                    v14 = -1073741811;
                                                    LODWORD(v1561) = -1073741811;
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  if ( !v1614 )
                                                  {
                                                    v14 = -1073741811;
                                                    goto LABEL_1589;
                                                  }
                                                  v1211 = (unsigned __int64)v1614;
                                                  k = (size_t)v1614;
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v1561) = RtlULongLongAdd(v1211, 4LL, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      break;
                                                    LODWORD(v1561) = RtlULongLongAdd(k, v1212, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      break;
                                                    v1211 = k;
                                                    if ( (unsigned int)(v1213 + 1) >= 3 )
                                                    {
                                                      LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                                      v14 = v1561;
                                                      if ( (v1561 & 0x80000000) == 0LL )
                                                      {
                                                        v1215 = k;
                                                        v1687 = v1214;
                                                        if ( !v1214 )
                                                          v1215 = 0LL;
                                                        v1797 = v1215;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  v1216 = (unsigned int *)v1614;
                                                  k = (size_t)v1614;
                                                  do
                                                  {
                                                    v1217 = *v1216;
                                                    LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1216, 4LL, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      goto LABEL_1657;
                                                    LODWORD(v1561) = RtlULongLongAdd(k, v1217, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      goto LABEL_1657;
                                                    v1216 = (unsigned int *)k;
                                                  }
                                                  while ( (unsigned int)(v1218 + 1) < 4 );
                                                  LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                                  v14 = v1561;
                                                  if ( (v1561 & 0x80000000) != 0LL )
                                                  {
LABEL_1657:
                                                    v1219 = v1688;
                                                    v1220 = v1798;
                                                    goto LABEL_1658;
                                                  }
                                                  v1220 = (unsigned int *)k;
                                                  v1688 = v1219;
                                                  if ( !v1219 )
                                                    v1220 = 0LL;
                                                  v1798 = v1220;
LABEL_1658:
                                                  if ( v14 < 0 )
                                                  {
                                                    v1221 = v1689;
                                                  }
                                                  else
                                                  {
                                                    if ( v1219 != 4 )
                                                      goto LABEL_1600;
                                                    v1221 = *v1220;
                                                    v1689 = *v1220;
                                                  }
                                                  if ( v14 < 0 )
                                                    goto LABEL_1590;
                                                  v1222 = (unsigned int *)v1614;
                                                  k = (size_t)v1614;
                                                  do
                                                  {
                                                    v1223 = *v1222;
                                                    LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1222, 4LL, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      goto LABEL_1671;
                                                    LODWORD(v1561) = RtlULongLongAdd(k, v1223, &k);
                                                    v14 = v1561;
                                                    if ( (v1561 & 0x80000000) != 0LL )
                                                      goto LABEL_1671;
                                                    v1222 = (unsigned int *)k;
                                                  }
                                                  while ( (unsigned int)(v1226 + 1) < 5 );
                                                  LODWORD(v1561) = RtlULongLongAdd(k, 4LL, &k);
                                                  v14 = v1561;
                                                  if ( (v1561 & 0x80000000) != 0LL )
                                                  {
LABEL_1671:
                                                    v1227 = v1690;
                                                    v1228 = v1799;
                                                    goto LABEL_1672;
                                                  }
                                                  v1228 = (_DWORD *)k;
                                                  v1690 = v1227;
                                                  if ( !v1227 )
                                                    v1228 = 0LL;
                                                  v1799 = v1228;
LABEL_1672:
                                                  if ( v14 < 0 )
                                                  {
                                                    v1229 = v1668;
LABEL_1676:
                                                    if ( v14 < 0 )
                                                      goto LABEL_1590;
                                                    if ( v1745 == v1800 )
                                                    {
                                                      v1673 = v1691;
                                                      v1672 = v1221;
                                                      v1625 = v1229;
                                                      if ( v1221 > 4 || v1224 > 4 )
                                                      {
                                                        v14 = -2147024774;
                                                        LODWORD(v1561) = -2147024774;
                                                        goto LABEL_1590;
                                                      }
                                                      memcpy_0((void *)pcchLength, v1225, v1224);
                                                      if ( v1616 )
                                                        v14 = v1616;
                                                      goto LABEL_1589;
                                                    }
                                                    goto LABEL_1588;
                                                  }
                                                  if ( v1227 == 4 )
                                                  {
                                                    v1229 = *v1228;
                                                    v1668 = *v1228;
                                                    goto LABEL_1676;
                                                  }
LABEL_1600:
                                                  v14 = -1073741789;
                                                  goto LABEL_1589;
                                                }
                                                LODWORD(v1057) = (unsigned int)v1057 >> (-8 * v1114) << (-8 * v1114);
                                              }
                                              else
                                              {
                                                v1109 = -1;
                                                v1575 = 0;
                                                v1115 = 0;
                                              }
                                              v1583 = v1057;
                                              goto LABEL_1509;
                                            }
                                            if ( v1060 )
                                            {
                                              *(_DWORD *)v1076 = v1058;
                                              v1078 = GetProcessHeap();
                                              v1079 = HeapAlloc(v1078, 8u, v1058);
                                              if ( !v1079 )
                                              {
LABEL_1456:
                                                v1055 = -1073741801;
                                                goto LABEL_1469;
                                              }
                                              v1077[1] = v1079;
                                              memcpy_0(v1079, (const void *)v1060, v1058);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1076 = 0;
                                              v1076[1] = 0LL;
                                            }
                                            if ( v1064 )
                                            {
                                              *((_DWORD *)v1077 + 4) = v1063;
                                              v1080 = GetProcessHeap();
                                              v1081 = HeapAlloc(v1080, 8u, v1063);
                                              if ( !v1081 )
                                                goto LABEL_1456;
                                              v1077[3] = v1081;
                                              memcpy_0(v1081, (const void *)v1064, v1063);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1077 + 4) = 0;
                                              v1077[3] = 0LL;
                                            }
                                            v1082 = (const void *)v1571;
                                            if ( v1571 )
                                            {
                                              *((_DWORD *)v1077 + 8) = v1069;
                                              v1083 = GetProcessHeap();
                                              v1084 = HeapAlloc(v1083, 8u, v1069);
                                              if ( !v1084 )
                                              {
                                                v1055 = -1073741801;
                                                goto LABEL_1469;
                                              }
                                              v1077[5] = v1084;
                                              memcpy_0(v1084, v1082, v1069);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1077 + 8) = 0;
                                              v1077[5] = 0LL;
                                            }
                                            v1595 = v1077;
                                            v1055 = 0;
                                            v1077 = 0LL;
LABEL_1469:
                                            if ( v1077 )
                                            {
                                              v1085 = (void *)v1077[1];
                                              if ( v1085 )
                                              {
                                                v1086 = GetProcessHeap();
                                                HeapFree(v1086, 0, v1085);
                                                v1077[1] = 0LL;
                                              }
                                              v1087 = (void *)v1077[3];
                                              if ( v1087 )
                                              {
                                                v1088 = GetProcessHeap();
                                                HeapFree(v1088, 0, v1087);
                                                v1077[3] = 0LL;
                                              }
                                              v1089 = (void *)v1077[5];
                                              if ( v1089 )
                                              {
                                                v1090 = GetProcessHeap();
                                                HeapFree(v1090, 0, v1089);
                                                v1077[5] = 0LL;
                                              }
                                              v1091 = GetProcessHeap();
                                              HeapFree(v1091, 0, v1077);
                                            }
                                            goto LABEL_1477;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1055 = -1073741762;
LABEL_1411:
                              v1056 = v1836;
                              goto LABEL_1412;
                            }
                            v906 = (int *)v1568;
                            v1565 = (size_t)v1568;
                            if ( (_DWORD)v1567 )
                            {
                              do
                              {
                                v907 = RtlUIntAdd(v865, *v906, (int *)&v1835);
                                LODWORD(v1561) = v907;
                                v14 = v907;
                                if ( v907 >= 0 )
                                  v909 = v1835;
                                v1621 = v909;
                                if ( v907 < 0 )
                                  goto LABEL_1233;
                                LODWORD(v1561) = RtlULongLongAdd(v908, v909, &v1565);
                                v14 = v1561;
                                if ( (v1561 & 0x80000000) != 0LL )
                                  goto LABEL_1233;
                                v906 = (int *)v1565;
                              }
                              while ( v910 + 1 < (unsigned int)v1567 );
                            }
                            LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v906, v865, (unsigned __int64 *)&v1572);
                            v14 = v1561;
                            if ( (v1561 & 0x80000000) != 0LL )
                              goto LABEL_1233;
                            if ( v911 + 2 <= (_DWORD *)((char *)v1568 + HIDWORD(v1567)) )
                            {
                              v912 = v1572;
                              *v911 = v865;
                              *v912 = v1633;
                              LODWORD(v1567) = v1567 + 1;
                              goto LABEL_1233;
                            }
LABEL_1156:
                            v14 = -1073741789;
LABEL_1157:
                            LODWORD(v1561) = v14;
                            goto LABEL_1076;
                          }
                        }
                      }
                      if ( v14 < 0 )
                        goto LABEL_1076;
                      goto LABEL_1218;
                    }
                    v868 = (int *)v1568;
                    v1565 = (size_t)v1568;
                    if ( (_DWORD)v1567 )
                    {
                      while ( 1 )
                      {
                        v869 = RtlUIntAdd(4u, *v868, (int *)&v1835);
                        LODWORD(v1561) = v869;
                        v14 = v869;
                        if ( v869 >= 0 )
                          v872 = v1835;
                        v1649 = v872;
                        if ( v869 < 0 )
                          break;
                        LODWORD(v1561) = RtlULongLongAdd(v871, v872, &v1565);
                        v14 = v1561;
                        if ( (v1561 & 0x80000000) != 0LL )
                          goto LABEL_1159;
                        v868 = (int *)v1565;
                        if ( v873 + 1 >= (unsigned int)v1567 )
                          goto LABEL_1154;
                      }
                      v865 = v870;
                      goto LABEL_1160;
                    }
LABEL_1154:
                    LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v868, 4LL, (unsigned __int64 *)&v1572);
                    v14 = v1561;
                    if ( (v1561 & 0x80000000) == 0LL )
                    {
                      if ( (char *)v874 + v789 + 4 > (char *)v1568 + HIDWORD(v1567) )
                        goto LABEL_1156;
                      v875 = v1572;
                      *v874 = v789;
                      memcpy_0(v875, v788, v789);
                      LODWORD(v1567) = v1567 + 1;
                    }
                  }
                  else
                  {
                    v14 = -1073741811;
                    LODWORD(v1561) = -1073741811;
                  }
LABEL_1159:
                  v865 = 4LL;
                  goto LABEL_1160;
                }
                v858 = (int *)v1568;
                v1565 = (size_t)v1568;
                if ( v854 )
                {
                  while ( 1 )
                  {
                    v859 = RtlUIntAdd(4u, *v858, (int *)&v1835);
                    LODWORD(v1561) = v859;
                    v14 = v859;
                    if ( v859 >= 0 )
                      v861 = v1835;
                    v1648 = v861;
                    if ( v859 < 0 )
                      break;
                    LODWORD(v1561) = RtlULongLongAdd(v860, v861, &v1565);
                    v14 = v1561;
                    if ( (v1561 & 0x80000000) != 0LL )
                      break;
                    v858 = (int *)v1565;
                    if ( v862 + 1 >= (unsigned int)v1567 )
                      goto LABEL_1135;
                  }
                }
                else
                {
LABEL_1135:
                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v858, 4LL, (unsigned __int64 *)&v1572);
                  v14 = v1561;
                  if ( (v1561 & 0x80000000) == 0LL )
                  {
                    if ( (char *)v863 + v785 + 4 > (char *)v1568 + HIDWORD(v1567) )
                      goto LABEL_1121;
                    v864 = v1572;
                    *v863 = v785;
                    memcpy_0(v864, v784, v785);
                    LODWORD(v1567) = v1567 + 1;
                  }
                }
              }
              else
              {
                v14 = -1073741811;
                LODWORD(v1561) = -1073741811;
              }
              v857 = 0LL;
              goto LABEL_1140;
            }
            v43 = 0LL;
            v1562 = 0LL;
            v44 = 0LL;
            v1771 = &unk_1805F9890;
            v1736 = 160LL;
            v1590 = 0LL;
            v1591 = 0LL;
            v1674 = 0LL;
            v1675 = 0LL;
            v1637 = 0;
            v45 = GetProcessHeap();
            v46 = HeapAlloc(v45, 8u, 0xA0uLL);
            if ( !v46 )
            {
LABEL_1038:
              v772 = v1591;
              v1590 = 0LL;
              if ( v1591 )
              {
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v772);
                v1591 = 0LL;
              }
              v774 = v1675;
              v1674 = 0LL;
              if ( v1675 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v774);
                v1675 = 0LL;
              }
              if ( v43 )
              {
                v776 = GetProcessHeap();
                HeapFree(v776, 0, v43);
              }
              if ( v44 )
              {
                v777 = GetProcessHeap();
                HeapFree(v777, 0, v44);
              }
              goto LABEL_1046;
            }
            memcpy_0(v46, v1771, v1736);
            v47 = (unsigned int)v1736;
            v43 = v46;
            v1837 = v46;
            v1737 = 8LL;
            v1772 = &unk_1805F9880;
            v48 = GetProcessHeap();
            v49 = HeapAlloc(v48, 8u, 8uLL);
            if ( !v49 )
            {
LABEL_1037:
              v44 = v1562;
              goto LABEL_1038;
            }
            memcpy_0(v49, v1772, v1737);
            v50 = v1737;
            v1562 = v49;
            v1773 = __rdtsc();
            LODWORD(dwBytes) = 0;
            if ( (int)RtlUIntAdd(4u, 4, (int *)&v1835) < 0 )
              goto LABEL_678;
            v1644 = v1835;
            if ( (int)RtlUIntAdd(0, v1835, (int *)&dwBytes) < 0 )
              goto LABEL_678;
            if ( (int)RtlUIntAdd(v51, v47, (int *)&v1835) < 0 )
              goto LABEL_678;
            v1644 = v1835;
            v52 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
            if ( (v54 | v52) < 0 )
              goto LABEL_678;
            if ( (int)RtlUIntAdd(v53, v50, (int *)&v1835) < 0 )
              goto LABEL_678;
            v1644 = v1835;
            v55 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
            if ( (v57 | v55) < 0 )
              goto LABEL_678;
            if ( (int)RtlUIntAdd(v56, v56 + 4, (int *)&v1835) < 0 )
              goto LABEL_678;
            v1644 = v1835;
            v58 = RtlUIntAdd(dwBytes, v1835, (int *)&dwBytes);
            if ( (v59 | v58) < 0 )
              goto LABEL_678;
            HIDWORD(v1590) = dwBytes;
            v60 = dwBytes;
            v61 = GetProcessHeap();
            v62 = HeapAlloc(v61, 8u, v60);
            if ( !v62 )
              goto LABEL_1047;
            v1591 = v62;
            LODWORD(v1590) = 0;
            v1720 = 4;
            if ( (int)RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v1572) < 0
              || v63 + 2 > (unsigned int *)((char *)v63 + HIDWORD(v1590)) )
            {
              goto LABEL_678;
            }
            v65 = v1572;
            *v63 = v64;
            *v65 = v1720;
            v66 = v1590 + 1;
            LODWORD(v1590) = v1590 + 1;
            if ( (_DWORD)v47 )
            {
              if ( !v1591 )
              {
                v67 = v47;
                v68 = v64;
                if ( (int)RtlUIntAdd(v64, v67, (int *)&v1835) < 0 )
                  goto LABEL_678;
                v1721 = v1835;
                if ( (int)RtlUIntAdd(HIDWORD(v1590), v1835, (int *)&v1590 + 1) < 0 )
                  goto LABEL_678;
                v66 = v1590 + 1;
                LODWORD(v1590) = v1590 + 1;
LABEL_661:
                if ( !v50 )
                {
                  v467 = -1073741811;
LABEL_674:
                  if ( v467 < 0 )
                    goto LABEL_678;
LABEL_675:
                  v1774 = v1773;
                  if ( v1591 )
                  {
                    v470 = (int *)v1591;
                    v1565 = (size_t)v1591;
                    if ( v66 )
                    {
                      while ( (int)RtlUIntAdd(v68, *v470, (int *)&v1835) >= 0 )
                      {
                        v1723 = v1835;
                        if ( (int)RtlULongLongAdd(v471, (unsigned int)v1835, &v1565) < 0 )
                          break;
                        v470 = (int *)v1565;
                        if ( v473 + 1 >= v472 )
                          goto LABEL_683;
                      }
                      goto LABEL_678;
                    }
LABEL_683:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v470, v68, (unsigned __int64 *)&v1572) < 0
                      || v474 + 3 > (_DWORD *)((char *)v1591 + HIDWORD(v1590)) )
                    {
                      goto LABEL_678;
                    }
                    v475 = v1572;
                    *v474 = 8;
                    *v475 = v1774;
                  }
                  else
                  {
                    if ( (int)RtlUIntAdd(v68, 8, (int *)&v1835) < 0 )
                      goto LABEL_678;
                    v1723 = v1835;
                    if ( (int)RtlUIntAdd(HIDWORD(v1590), v1835, (int *)&v1590 + 1) < 0 )
                      goto LABEL_678;
                  }
                  LODWORD(v1590) = v1590 + 1;
                  if ( (int)RtlUIntAdd(v68, v68, (int *)&v1835) >= 0 )
                  {
                    v1724 = v1835;
                    if ( (int)RtlUIntAdd(v476, 8, (int *)&v1566) >= 0 )
                    {
                      v1724 = v1566;
                      if ( (int)RtlUIntAdd(v477, v1566, (int *)&v1835) >= 0 )
                      {
                        k = 0LL;
                        v478 = 0;
                        v1679 = 0LL;
                        v1564 = 0LL;
                        v479 = 0;
                        LODWORD(v1566) = 0;
                        v1609 = 0LL;
                        v1599 = 0;
                        v1836 = 0LL;
                        v1565 = 0LL;
                        v1647 = 0;
                        v1738 = __rdtsc();
                        v1604 = 8;
                        v480 = RtlUIntAdd(8u, SHIDWORD(v1590), (int *)&v1604);
                        if ( v480 >= 0 )
                        {
                          v482 = (v1604 + 7) & 0xFFFFFFF8;
                          if ( v482 >= v1604 )
                          {
                            v1604 = (v1604 + 7) & 0xFFFFFFF8;
                            v483 = v482;
                            v484 = GetProcessHeap();
                            v485 = HeapAlloc(v484, 8u, v483);
                            if ( v485 )
                            {
                              v1838 = v485;
                              *v485 = v1590;
                              v480 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v1838);
                              if ( v480 < 0
                                || (v487 = v1838,
                                    *(_DWORD *)v1838 = HIDWORD(v1590),
                                    v480 = RtlULongLongAdd((unsigned __int64)v487, v486, (unsigned __int64 *)&v1838),
                                    v480 < 0) )
                              {
                                v481 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)((char *)v485 + v1604 - 8) = v1738;
                                memcpy_0(v1838, v1591, HIDWORD(v1590));
                                v478 = v1604;
                                v481 = (size_t)v485;
                                k = (size_t)v485;
                                v485 = 0LL;
                              }
                              if ( v485 )
                              {
                                v488 = GetProcessHeap();
                                HeapFree(v488, 0, v485);
                                v481 = k;
                              }
                            }
                            else
                            {
                              v480 = -1073741801;
                              v481 = 0LL;
                            }
                          }
                          else
                          {
                            v480 = -1073741675;
                          }
                        }
                        v489 = v480 | 0x10000000;
                        if ( v489 < 0 )
                        {
                          v578 = 0LL;
                          goto LABEL_852;
                        }
                        v1776 = 0LL;
                        v490 = 0LL;
                        v1777 = 0LL;
                        v1778 = 0LL;
                        v1779 = 0LL;
                        v1713 = 0LL;
                        v1775 = 0LL;
                        v1594 = 0LL;
                        if ( v481 )
                        {
                          v492 = v478;
                          pcchLength = v478;
                          if ( v478 && (v493 = DirectUI::HAlloc((DirectUI *)(v478 + 8LL)), (v1596 = v493) != 0LL) )
                          {
                            v494 = (unsigned __int8 *)k;
                            v495 = 0;
                            LOBYTE(v1563) = 0;
                            v496 = 0LL;
                            if ( v492 )
                            {
                              do
                              {
                                v495 ^= *(_BYTE *)(v496 + k);
                                ++v496;
                              }
                              while ( v496 < v492 );
                              LOBYTE(v1563) = v495;
                            }
                            v497 = 0;
                            v1586 = 0;
                            LODWORD(dwBytes) = 0;
                            v498 = -1;
                            v1589[0] = 0;
                            v1838 = (void *)0xC81ECB17B1B54A58LL;
                            v1577 = -1;
                            v499 = v493;
                            v500 = v492 & 7;
                            if ( (v492 & 7) != 0 )
                            {
                              v1589[0] = 0;
                              v501 = 0;
                              LODWORD(dwBytes) = 0;
                              v502 = 56;
                              do
                              {
                                v503 = (SIZE_T)(v494 + 1);
                                v504 = *v494;
                                v1571 = v503;
                                if ( v497 >= 4 )
                                  v501 |= v504 << v502;
                                else
                                  v479 |= v504 << (v502 - 32);
                                ++v497;
                                v502 -= 8;
                                v494 = (unsigned __int8 *)v1571;
                              }
                              while ( v497 < v500 );
                              v1589[0] = v479;
                              LODWORD(dwBytes) = v501;
                              v505 = v501 ^ 0x42F6B18D;
                              v497 = v479 ^ 0xB17A307A;
                              v1577 = v505;
                              v1586 = v479 ^ 0xB17A307A;
                              v506 = 0;
                              if ( (v492 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v506 >= 4 )
                                  {
                                    v505 = __ROL4__(v505, 8);
                                    *v499 = v505;
                                  }
                                  else
                                  {
                                    v497 = __ROL4__(v497, 8);
                                    *v499 = v497;
                                  }
                                  ++v506;
                                  ++v499;
                                }
                                while ( v506 < v500 );
                                v497 = v1586;
                                v505 = v1577;
                              }
                              v507 = v500 - 4;
                              if ( v507 <= 0 )
                              {
                                v498 = 0;
                                v1577 = 0;
                                if ( v507 < 0 )
                                {
                                  v497 = (unsigned int)v497 >> (-8 * v507) << (-8 * v507);
                                  v1586 = v497;
                                }
                              }
                              else
                              {
                                v498 = v505 >> (8 * (4 - v507)) << (8 * (4 - v507));
                                v1577 = v498;
                              }
                            }
                            v508 = v492 >> 3;
                            if ( v492 >> 3 )
                            {
                              v509 = HIDWORD(v1838);
                              v510 = v494 + 2;
                              v511 = dwBytes;
                              v512 = v499 + 7;
                              v513 = v1589[0];
                              v514 = WORD1(v1838);
                              v515 = HIWORD(HIDWORD(v1838));
                              v516 = WORD2(v1838);
                              do
                              {
                                v517 = v510[1] | ((*v510 | ((*(v510 - 1) | (*(v510 - 2) << 8)) << 8)) << 8);
                                v518 = v510[5];
                                v519 = (v510[4] | ((v510[3] | (v510[2] << 8)) << 8)) << 8;
                                v510 += 8;
                                v520 = v518 | v519;
                                v521 = v520 ^ v498;
                                v522 = v517 ^ v509 ^ (v521 - 19032) ^ v497;
                                v523 = (__ROR4__(v522, 7) + v514 * __ROR4__(v522 ^ v509, 15)) ^ v521;
                                v524 = (v516 * __ROR4__(v523 - 1313519016, 9) - __ROR4__(v523, 10)) ^ v522;
                                v525 = (__ROL4__(v524, 5) + v515 * __ROL4__(v516 ^ v524, 4)) ^ v523;
                                v526 = (HIDWORD(v1838) - (v525 ^ 0xB1B54A58)) ^ v524;
                                v527 = (v514 * (v526 - 19032) - (v526 >> 6)) ^ v525;
                                v528 = (19032 * (v516 ^ __ROR4__(v527, 15))) ^ v526;
                                v529 = (v516 * (v515 + __ROR4__(~v528, 3))) ^ v527;
                                v530 = (v529 - HIDWORD(v1838) - 19032) ^ v528;
                                v531 = (v514 * (v515 ^ v530)) ^ __ROR4__(v530, 10) ^ v529;
                                v532 = __ROR4__(v531, 3) ^ (v516 * __ROL4__(v531 ^ 0x4A58, 6)) ^ v530;
                                v533 = (19032 * (__ROR4__(v532, 15) - v515)) ^ v531;
                                v534 = (v533 >> 15) ^ (19032 * __ROL4__(v533 - v516, 3)) ^ (v533 >> 1) ^ (19032 * (v515 ^ v533)) ^ v532;
                                v535 = (v514 * (v534 - v516) - (v534 >> 13)) ^ v533;
                                v536 = __ROR4__(v535, 11) ^ (v516 * __ROR4__(-1313519016 - v535, 9)) ^ v534;
                                v537 = (v536 - v515 + 1313519016) ^ v535;
                                v514 = WORD1(v1838);
                                v538 = (19032 * (WORD1(v1838) ^ v537) - __ROR4__(v537, 7)) ^ v536;
                                v539 = (WORD1(v1838) * __ROL4__(v515 ^ v538, 4) - __ROR4__(v538, 16)) ^ v537;
                                v540 = (__ROR4__(v539, 4) + v516 * __ROR4__(-1313519016 - v539, 10)) ^ v538;
                                v541 = __ROR4__(v540, 9) ^ (v515 * __ROR4__(v540 + 1313519016, 4)) ^ v539;
                                v542 = (19032 * __ROL4__(v541 ^ HIDWORD(v1838), 8) - __ROL4__(v541, 2)) ^ v540;
                                v543 = (WORD1(v1838) * __ROR4__(HIDWORD(v1838) - v542, 11) - __ROR4__(v542, 12)) ^ v541;
                                v509 = HIDWORD(v1838);
                                v544 = (v543 >> 8) ^ (v516 * (v543 ^ WORD1(v1838))) ^ v542;
                                v1586 = v513 ^ v544;
                                v513 = v517;
                                v545 = HIDWORD(v1838) ^ v511 ^ v543 ^ v544;
                                v511 = v520;
                                v1577 = v545 ^ 0xB1B54A58;
                                *(v512 - 4) = v1586;
                                v1586 = __ROR4__(v1586, 8);
                                *v512 = v1577;
                                v512 += 8;
                                v1577 = __ROR4__(v1577, 8);
                                *(v512 - 13) = v1586;
                                v1586 = __ROR4__(v1586, 8);
                                *(v512 - 9) = v1577;
                                v1577 = __ROR4__(v1577, 8);
                                *(v512 - 14) = v1586;
                                v1586 = __ROR4__(v1586, 8);
                                *(v512 - 10) = v1577;
                                v1577 = __ROR4__(v1577, 8);
                                *(v512 - 15) = v1586;
                                *(v512 - 11) = v1577;
                                v497 = __ROR4__(v1586, 8);
                                v498 = __ROR4__(v1577, 8);
                                v1586 = v497;
                                v1577 = v498;
                                --v508;
                              }
                              while ( v508 );
                              v495 = v1563;
                              v14 = -2147024882;
                              v15 = v1561;
                              v490 = v1594;
                              v492 = pcchLength;
                              v493 = v1596;
                            }
                            v546 = v492 + 8;
                            *(_QWORD *)&v493[v492] = v495;
                            v1713 = v493;
                            v1775 = v492 + 8;
                            v1776 = &qword_1805F9888;
                            v1777 = 8LL;
                            v1779 = 160LL;
                            v1778 = xmmword_1805F97E0;
                            v547 = GetProcessHeap();
                            v548 = HeapAlloc(v547, 8u, 0x30uLL);
                            if ( v548 )
                            {
                              *(_DWORD *)v548 = v546;
                              v549 = GetProcessHeap();
                              v550 = HeapAlloc(v549, 8u, v546);
                              if ( v550
                                && (v548[1] = v550,
                                    memcpy_0(v550, v493, v546),
                                    *((_DWORD *)v548 + 4) = 160,
                                    v551 = GetProcessHeap(),
                                    (v552 = HeapAlloc(v551, 8u, 0xA0uLL)) != 0LL) )
                              {
                                v548[3] = v552;
                                *v552 = xmmword_1805F97E0[0];
                                v552[1] = xmmword_1805F97E0[1];
                                v552[2] = xmmword_1805F97E0[2];
                                v552[3] = xmmword_1805F97E0[3];
                                v552[4] = xmmword_1805F97E0[4];
                                v552[5] = xmmword_1805F97E0[5];
                                v552[6] = xmmword_1805F97E0[6];
                                v552[7] = xmmword_1805F97E0[7];
                                v552[8] = xmmword_1805F97E0[8];
                                v552[9] = xmmword_1805F97E0[9];
                                *((_DWORD *)v548 + 8) = 8;
                                v553 = GetProcessHeap();
                                v554 = HeapAlloc(v553, 8u, 8uLL);
                                if ( v554 )
                                {
                                  v548[5] = v554;
                                  v490 = v548;
                                  *v554 = qword_1805F9888;
                                  v491 = 0;
                                  v548 = 0LL;
                                }
                                else
                                {
                                  v491 = -1073741801;
                                }
                              }
                              else
                              {
                                v491 = -1073741801;
                              }
                              if ( v548 )
                              {
                                v555 = (void *)v548[1];
                                if ( v555 )
                                {
                                  v556 = GetProcessHeap();
                                  HeapFree(v556, 0, v555);
                                  v548[1] = 0LL;
                                }
                                v557 = (void *)v548[3];
                                if ( v557 )
                                {
                                  v558 = GetProcessHeap();
                                  HeapFree(v558, 0, v557);
                                  v548[3] = 0LL;
                                }
                                v559 = (void *)v548[5];
                                if ( v559 )
                                {
                                  v560 = GetProcessHeap();
                                  HeapFree(v560, 0, v559);
                                  v548[5] = 0LL;
                                }
                                v561 = GetProcessHeap();
                                HeapFree(v561, 0, v548);
                              }
                            }
                            else
                            {
                              v491 = -1073741801;
                            }
                            v479 = v1566;
                            if ( v491 >= 0 )
                            {
                              v1679 = v490;
                              v490 = 0LL;
                            }
                          }
                          else
                          {
                            v491 = -1073741823;
                          }
                          v562 = v1713;
                          if ( v1713 )
                          {
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v562);
                            v1713 = 0LL;
                          }
                          if ( v490 )
                          {
                            v564 = (void *)v490[1];
                            if ( v564 )
                            {
                              v565 = GetProcessHeap();
                              HeapFree(v565, 0, v564);
                              v490[1] = 0LL;
                            }
                            v566 = (void *)v490[3];
                            if ( v566 )
                            {
                              v567 = GetProcessHeap();
                              HeapFree(v567, 0, v566);
                              v490[3] = 0LL;
                            }
                            v568 = (void *)v490[5];
                            if ( v568 )
                            {
                              v569 = GetProcessHeap();
                              HeapFree(v569, 0, v568);
                              v490[5] = 0LL;
                            }
                            v570 = GetProcessHeap();
                            HeapFree(v570, 0, v490);
                          }
                        }
                        else
                        {
                          v491 = -1073741811;
                        }
                        v489 = v491 | 0x10000000;
                        if ( v489 < 0 )
                          goto LABEL_851;
                        v571 = (const void **)v1679;
                        LODWORD(dwBytes) = 4;
                        v572 = RtlUIntAdd(4u, *(_DWORD *)v1679, (int *)&dwBytes);
                        if ( v572 < 0
                          || (v572 = RtlUIntAdd(dwBytes, v573, (int *)&dwBytes), v572 < 0)
                          || (v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 4), (int *)&dwBytes), v572 < 0)
                          || (v572 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes), v572 < 0) )
                        {
                          v575 = v1645;
                        }
                        else
                        {
                          v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 8), (int *)&dwBytes);
                          v575 = v1645;
                          if ( v572 >= 0 )
                            v575 = dwBytes;
                          v1645 = v575;
                        }
                        if ( v572 < 0 )
                        {
                          v578 = 0LL;
                        }
                        else
                        {
                          v576 = v575;
                          v577 = GetProcessHeap();
                          v578 = 0LL;
                          v579 = HeapAlloc(v577, 8u, v576);
                          if ( v579 )
                          {
                            *v579 = *(_DWORD *)v571;
                            v1566 = (SIZE_T)v579;
                            v572 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v1566);
                            if ( v572 >= 0 )
                            {
                              memcpy_0((void *)v1566, v571[1], *(unsigned int *)v571);
                              v572 = RtlULongLongAdd(v1566, *(unsigned int *)v571, &v1566);
                              if ( v572 >= 0 )
                              {
                                v585 = v1566;
                                *(_DWORD *)v1566 = *((_DWORD *)v571 + 4);
                                v572 = RtlULongLongAdd(v585, 4LL, &v1566);
                                if ( v572 >= 0 )
                                {
                                  memcpy_0((void *)v1566, v571[3], *((unsigned int *)v571 + 4));
                                  v572 = RtlULongLongAdd(v1566, *((unsigned int *)v571 + 4), &v1566);
                                  if ( v572 >= 0 )
                                  {
                                    v586 = v1566;
                                    *(_DWORD *)v1566 = *((_DWORD *)v571 + 8);
                                    v572 = RtlULongLongAdd(v586, 4LL, &v1566);
                                    if ( v572 >= 0 )
                                    {
                                      memcpy_0((void *)v1566, v571[5], *((unsigned int *)v571 + 8));
                                      v572 = RtlULongLongAdd(v1566, *((unsigned int *)v571 + 8), &v1566);
                                      if ( v572 >= 0 )
                                      {
                                        v479 = v1645;
                                        v578 = v579;
                                        v1564 = v579;
                                        v579 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v579 )
                            {
                              v587 = GetProcessHeap();
                              HeapFree(v587, 0, v579);
                            }
                          }
                          else
                          {
                            v572 = -1073741801;
                          }
                        }
                        v489 = v572 | 0x10000000;
                        if ( v489 < 0 )
                          goto LABEL_852;
                        v1780 = 0LL;
                        v1725 = 0;
                        v580 = 0;
                        v1781 = 0LL;
                        v1726 = 0;
                        v1646 = 8;
                        v581 = RtlUIntAdd(8u, v1835, (int *)&v1646);
                        v489 = v583 | v581;
                        if ( (v583 | v581) >= 0 )
                        {
                          v584 = (v1646 + 7) & 0xFFFFFFF8;
                          if ( v584 >= v1646 )
                          {
                            v1660 = (v1646 + 7) & 0xFFFFFFF8;
                            v588 = RtlUIntAdd(v584, v582, (int *)&v1660);
                            v589 = v1661;
                            v489 = v588;
                            if ( v588 >= 0 )
                              v589 = v1660;
                            v1661 = v589;
                          }
                          else
                          {
                            v489 = -1073741675;
                          }
                          if ( v489 < 0 )
                            goto LABEL_852;
                          if ( v1591 && (unsigned int)v1590 > 1 )
                          {
                            v590 = (unsigned int *)v1591;
                            v1838 = v1591;
                            while ( 1 )
                            {
                              v591 = *v590;
                              v489 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v1838);
                              if ( v489 < 0 )
                                break;
                              v489 = RtlULongLongAdd((unsigned __int64)v1838, v591, (unsigned __int64 *)&v1838);
                              if ( v489 < 0 )
                                break;
                              v590 = (unsigned int *)v1838;
                              if ( v592 != -1 )
                              {
                                v489 = RtlULongLongAdd((unsigned __int64)v1838, 4LL, (unsigned __int64 *)&v1838);
                                if ( v489 >= 0 )
                                {
                                  v594 = v1838;
                                  v1725 = v593;
                                  if ( !v593 )
                                    v594 = 0LL;
                                  v1780 = v594;
                                }
                                break;
                              }
                            }
                            if ( v489 < 0 )
                              goto LABEL_852;
                            if ( (unsigned int)v1590 > 2 )
                            {
                              v595 = (unsigned int *)v1591;
                              v1838 = v1591;
                              while ( 1 )
                              {
                                v596 = *v595;
                                v489 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (unsigned __int64 *)&v1838);
                                if ( v489 < 0 )
                                  goto LABEL_852;
                                v489 = RtlULongLongAdd((unsigned __int64)v1838, v596, (unsigned __int64 *)&v1838);
                                if ( v489 < 0 )
                                  goto LABEL_808;
                                v595 = (unsigned int *)v1838;
                                if ( (unsigned int)(v598 + 1) >= 2 )
                                {
                                  v489 = RtlULongLongAdd((unsigned __int64)v1838, 4LL, (unsigned __int64 *)&v1838);
                                  if ( v489 >= 0 )
                                  {
                                    v600 = v1838;
                                    v580 = v599;
                                    v1726 = v599;
                                    if ( !v599 )
                                      v600 = 0LL;
                                    v1781 = v600;
                                  }
LABEL_808:
                                  if ( v489 < 0 )
                                    goto LABEL_852;
                                  LODWORD(dwBytes) = 4;
                                  v489 = RtlUIntAdd(4u, v597, (int *)&dwBytes);
                                  if ( v489 < 0
                                    || (v489 = RtlUIntAdd(dwBytes, v601, (int *)&dwBytes), v489 < 0)
                                    || (v489 = RtlUIntAdd(dwBytes, v602, (int *)&dwBytes), v489 < 0)
                                    || (v489 = RtlUIntAdd(dwBytes, v603, (int *)&dwBytes), v489 < 0) )
                                  {
                                    v604 = v1662;
                                  }
                                  else
                                  {
                                    v489 = RtlUIntAdd(dwBytes, v580, (int *)&dwBytes);
                                    v604 = v1662;
                                    if ( v489 >= 0 )
                                      v604 = dwBytes;
                                    v1662 = v604;
                                  }
                                  if ( v489 < 0 )
                                    goto LABEL_852;
                                  if ( v604 > 0x400000 )
                                  {
                                    v489 = -2147418113;
                                    goto LABEL_852;
                                  }
                                  v1599 = v604;
                                  goto LABEL_821;
                                }
                              }
                            }
                          }
                          v489 = -1073741811;
                        }
LABEL_821:
                        if ( v489 < 0 )
                        {
LABEL_852:
                          v621 = (void *)k;
                          if ( k )
                          {
                            v622 = GetProcessHeap();
                            HeapFree(v622, 0, v621);
                          }
                          v623 = v1679;
                          if ( v1679 )
                          {
                            v624 = (void *)*((_QWORD *)v1679 + 1);
                            if ( v624 )
                            {
                              v625 = GetProcessHeap();
                              HeapFree(v625, 0, v624);
                              v623[1] = 0LL;
                            }
                            v626 = (void *)v623[3];
                            if ( v626 )
                            {
                              v627 = GetProcessHeap();
                              HeapFree(v627, 0, v626);
                              v623[3] = 0LL;
                            }
                            v628 = (void *)v623[5];
                            if ( v628 )
                            {
                              v629 = GetProcessHeap();
                              HeapFree(v629, 0, v628);
                              v623[5] = 0LL;
                            }
                            v630 = GetProcessHeap();
                            HeapFree(v630, 0, v623);
                            v1679 = 0LL;
                          }
                          if ( v578 )
                          {
                            v631 = GetProcessHeap();
                            HeapFree(v631, 0, v578);
                          }
                          v632 = v1609;
                          if ( v1609 )
                          {
                            v633 = GetProcessHeap();
                            HeapFree(v633, 0, v632);
                          }
                          v634 = v1836;
                          if ( v1836 )
                          {
                            v635 = (void *)*((_QWORD *)v1836 + 1);
                            if ( v635 )
                            {
                              v636 = GetProcessHeap();
                              HeapFree(v636, 0, v635);
                              v634[1] = 0LL;
                            }
                            v637 = (void *)v634[3];
                            if ( v637 )
                            {
                              v638 = GetProcessHeap();
                              HeapFree(v638, 0, v637);
                              v634[3] = 0LL;
                            }
                            v639 = (void *)v634[5];
                            if ( v639 )
                            {
                              v640 = GetProcessHeap();
                              HeapFree(v640, 0, v639);
                              v634[5] = 0LL;
                            }
                            v641 = GetProcessHeap();
                            HeapFree(v641, 0, v634);
                          }
                          v642 = (void *)v1565;
                          if ( v1565 )
                          {
                            v643 = GetProcessHeap();
                            HeapFree(v643, 0, v642);
                          }
                          if ( v489 >= 0 )
                          {
                            if ( (_DWORD)v1674 )
                            {
                              v644 = (unsigned int *)v1675;
                              if ( v1675 )
                              {
                                v1596 = v1675;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v1675, 4LL, (unsigned __int64 *)&v1596) >= 0 )
                                {
                                  v648 = (int *)v1596;
                                  v1752 = v645;
                                  if ( !v645 )
                                    v648 = 0LL;
                                  v1829 = v648;
                                  if ( v645 == (_DWORD)v647 )
                                  {
                                    v1637 = *v648;
                                    if ( v1637 >= 0 && v646 > 1 )
                                    {
                                      for ( k = (size_t)v644;
                                            (int)RtlULongLongAdd((unsigned __int64)v644, v647, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v644, &k) >= 0;
                                            v644 = (unsigned int *)k )
                                      {
                                        if ( v649 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(k, v647, &k) >= 0 )
                                          {
                                            v771 = (_QWORD *)k;
                                            v1813 = v770;
                                            if ( !v770 )
                                              v771 = 0LL;
                                            v1830 = v771;
                                            if ( v770 == 8 )
                                              v1831 = *v771;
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
                          v43 = v1837;
                          goto LABEL_1037;
                        }
                        v605 = v1599;
                        v606 = GetProcessHeap();
                        v607 = (unsigned int *)HeapAlloc(v606, 8u, v605);
                        v608 = v607;
                        if ( !v607 )
                        {
                          v489 = -805306345;
                          goto LABEL_852;
                        }
                        v1609 = v607;
                        v609 = v1564;
                        if ( !v1564 )
                        {
                          v489 = -2147024809;
LABEL_838:
                          v578 = v609;
                          goto LABEL_852;
                        }
                        v1820 = v479;
                        v610 = 0;
                        v1819[0] = v1564;
                        v1819[1] = v607;
                        v1821 = v1599;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v613 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v614 = ((__int64 (__fastcall *)(__int64, _QWORD *))v613)(134LL, v1819);
                          v612 = v1599;
                          v489 = v614 | 0x10000000;
                          if ( v614 >= 0 )
                            v612 = v1821;
                          v1599 = v612;
                        }
                        else
                        {
                          v611 = GetLastError();
                          v489 = v611;
                          if ( v611 > 0 )
                            v489 = (unsigned __int16)v611 | 0x80070000;
                          if ( v489 >= 0 )
                            v489 = -2147467259;
                          v612 = v1599;
                        }
                        if ( v489 == -805306333 )
                        {
                          v489 = -2147024774;
                          goto LABEL_838;
                        }
                        if ( v489 < 0 )
                          goto LABEL_838;
                        v1596 = 0LL;
                        if ( v612 < 4 )
                        {
                          v615 = -1073741762;
                          v616 = 0LL;
                          goto LABEL_848;
                        }
                        v617 = *v608;
                        v618 = -1LL;
                        v619 = -1LL;
                        if ( v608 + 1 >= v608 )
                          v619 = (unsigned __int64)(v608 + 1);
                        v615 = v608 + 1 < v608 ? 0xC0000095 : 0;
                        if ( v608 + 1 < v608 )
                          goto LABEL_847;
                        if ( v612 - 4 >= (unsigned int)v617 )
                        {
                          v650 = -1LL;
                          if ( v619 + v617 >= v619 )
                            v650 = v619 + v617;
                          v615 = v619 + v617 < v619 ? 0xC0000095 : 0;
                          if ( v619 + v617 < v619 )
                            goto LABEL_847;
                          v651 = -1;
                          if ( (unsigned int)v617 < 0xFFFFFFFC )
                            v651 = v617 + 4;
                          v615 = (unsigned int)v617 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( (unsigned int)(v617 + 4) < 4 )
                            goto LABEL_847;
                          if ( v612 - v651 >= 4 )
                          {
                            v652 = *(unsigned int *)v650;
                            LODWORD(v1835) = *(_DWORD *)v650;
                            v653 = -1LL;
                            if ( v650 + 4 >= v650 )
                              v653 = v650 + 4;
                            v615 = v650 + 4 < v650 ? 0xC0000095 : 0;
                            if ( v650 + 4 < v650 )
                              goto LABEL_847;
                            v654 = v651 + 4;
                            v655 = -1;
                            if ( v651 + 4 >= v651 )
                              v655 = v651 + 4;
                            v615 = v654 < v651 ? 0xC0000095 : 0;
                            if ( v654 < v651 )
                              goto LABEL_847;
                            if ( v612 - v655 >= (unsigned int)v652 )
                            {
                              if ( v653 + v652 >= v653 )
                                v618 = v653 + v652;
                              v615 = v653 + v652 < v653 ? 0xC0000095 : 0;
                              if ( v653 + v652 < v653 )
                                goto LABEL_847;
                              v656 = v655 + v652;
                              v657 = -1;
                              if ( v655 + (unsigned int)v652 >= v655 )
                                v657 = v655 + v652;
                              v615 = v656 < v655 ? 0xC0000095 : 0;
                              if ( v656 < v655 )
                                goto LABEL_847;
                              if ( v612 - v657 >= 4 )
                              {
                                v658 = *(_DWORD *)v618;
                                v659 = -1LL;
                                LODWORD(v1566) = *(_DWORD *)v618;
                                if ( v618 + 4 >= v618 )
                                  v659 = v618 + 4;
                                v615 = v618 + 4 < v618 ? 0xC0000095 : 0;
                                v1571 = v659;
                                if ( v618 + 4 < v618 )
                                  goto LABEL_847;
                                v660 = v657 + 4;
                                v661 = -1;
                                if ( v657 + 4 >= v657 )
                                  v661 = v657 + 4;
                                v615 = v660 < v657 ? 0xC0000095 : 0;
                                if ( v660 < v657 )
                                  goto LABEL_847;
                                if ( v612 - v661 >= v658 )
                                {
                                  v662 = v661 + v658;
                                  v663 = -1;
                                  if ( v661 + v658 >= v661 )
                                    v663 = v661 + v658;
                                  v615 = v662 < v661 ? 0xC0000095 : 0;
                                  if ( v662 < v661 )
                                    goto LABEL_847;
                                  if ( v612 == v663 && v658 + (_DWORD)v652 + (_DWORD)v617 + 12LL == v612 )
                                  {
                                    v664 = GetProcessHeap();
                                    v665 = HeapAlloc(v664, 8u, 0x30uLL);
                                    v666 = v665;
                                    if ( !v665 )
                                    {
                                      v615 = -1073741801;
                                      v610 = 0;
LABEL_947:
                                      v616 = v1596;
                                      v686 = 0LL;
                                      if ( v615 < 0 )
                                      {
                                        v686 = v1596;
                                        v616 = 0LL;
                                      }
                                      v1836 = v616;
                                      if ( v686 )
                                      {
                                        v687 = (void *)v686[1];
                                        if ( v687 )
                                        {
                                          v688 = GetProcessHeap();
                                          HeapFree(v688, 0, v687);
                                          v686[1] = 0LL;
                                        }
                                        v689 = (void *)v686[3];
                                        if ( v689 )
                                        {
                                          v690 = GetProcessHeap();
                                          HeapFree(v690, 0, v689);
                                          v686[3] = 0LL;
                                        }
                                        v691 = (void *)v686[5];
                                        if ( v691 )
                                        {
                                          v692 = GetProcessHeap();
                                          HeapFree(v692, 0, v691);
                                          v686[5] = 0LL;
                                        }
                                        v693 = GetProcessHeap();
                                        HeapFree(v693, 0, v686);
                                        v616 = v1836;
                                      }
LABEL_848:
                                      v489 = v615 | 0x10000000;
                                      if ( v489 >= 0 )
                                      {
                                        v1651 = 0LL;
                                        v620 = 0LL;
                                        v1739 = 0LL;
                                        if ( v616 )
                                        {
                                          v694 = (unsigned __int8 *)*((_QWORD *)v616 + 1);
                                          v1596 = v694;
                                          if ( v694 )
                                          {
                                            if ( *v616 )
                                            {
                                              v695 = (unsigned int)*v616;
                                              LODWORD(v1566) = 0;
                                              if ( v695 )
                                              {
                                                v696 = v695 - 8;
                                                v1594 = (_BYTE *)v696;
                                                pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v696);
                                                v698 = (DirectUI *)pcchLength;
                                                if ( pcchLength )
                                                {
                                                  LOBYTE(v697) = 0;
                                                  LOBYTE(v1563) = 0;
                                                  v1838 = (void *)0x7F1137FAB69605ELL;
                                                  v699 = v694;
                                                  v700 = (_BYTE *)pcchLength;
                                                  v701 = v696 & 7;
                                                  if ( (v696 & 7) != 0 )
                                                  {
                                                    v1574 = -1;
                                                    v1582 = 0;
                                                    v702 = 0;
                                                    v1589[0] = 0;
                                                    v703 = 0;
                                                    v704 = 56;
                                                    do
                                                    {
                                                      v1571 = (SIZE_T)(v699 + 1);
                                                      v705 = *v699;
                                                      if ( v703 >= 4 )
                                                        v610 |= v705 << v704;
                                                      else
                                                        v702 |= v705 << (v704 - 32);
                                                      ++v703;
                                                      v704 -= 8;
                                                      v699 = (unsigned __int8 *)v1571;
                                                    }
                                                    while ( v703 < v701 );
                                                    v1589[0] = v702;
                                                    v706 = v702 ^ 0x92F65A5;
                                                    v707 = v610 ^ 0x699A899C;
                                                    v1582 = v702 ^ 0x92F65A5;
                                                    v708 = 0;
                                                    v1574 = v610 ^ 0x699A899C;
                                                    if ( (v696 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v708 >= 4 )
                                                        {
                                                          v707 = __ROL4__(v707, 8);
                                                          *v700 = v707;
                                                        }
                                                        else
                                                        {
                                                          v706 = __ROL4__(v706, 8);
                                                          *v700 = v706;
                                                        }
                                                        ++v708;
                                                        ++v700;
                                                      }
                                                      while ( v708 < v701 );
                                                      v706 = v1582;
                                                      v707 = v1574;
                                                    }
                                                    v709 = v701 - 4;
                                                    if ( v701 - 4 <= 0 )
                                                    {
                                                      v1574 = 0;
                                                      v710 = 0;
                                                      if ( v709 < 0 )
                                                      {
                                                        v706 = v706 >> (-8 * v709) << (-8 * v709);
                                                        v1582 = v706;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v710 = v707 >> (8 * (4 - v709)) << (8 * (4 - v709));
                                                      v1574 = v710;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1589[0] = 0;
                                                    v610 = -1;
                                                    v710 = 0;
                                                    v1574 = 0;
                                                    v706 = 0;
                                                    v1582 = 0;
                                                  }
                                                  v711 = v696 >> 3;
                                                  if ( v696 >> 3 )
                                                  {
                                                    v697 = (void *)HIDWORD(v1838);
                                                    v712 = v700 + 7;
                                                    v713 = v1589[0];
                                                    v714 = v699 + 2;
                                                    v715 = WORD2(v1838);
                                                    LODWORD(dwBytes) = HIWORD(HIDWORD(v1838));
                                                    LODWORD(v1835) = WORD1(v1838);
                                                    do
                                                    {
                                                      v716 = *(v714 - 1) | (*(v714 - 2) << 8);
                                                      v717 = v714[2] << 8;
                                                      v718 = *v714;
                                                      v714 += 8;
                                                      v719 = *(v714 - 7) | ((v718 | (v716 << 8)) << 8);
                                                      v720 = v719 ^ v706;
                                                      v721 = *(v714 - 3) | ((*(v714 - 4) | ((*(v714 - 5) | v717) << 8)) << 8);
                                                      v722 = v710 ^ v721 ^ (unsigned int)v697 ^ v720 ^ 0xAB69605E;
                                                      v723 = (__ROL4__(v722, 10) + v715 * __ROL4__(v722 + 1419157410, 5)) ^ v720;
                                                      v724 = (WORD1(v1838) * __ROR4__((_DWORD)v697 + v723, 9)
                                                            - __ROL4__(v723, 2)) ^ v722;
                                                      v725 = (24670 * (v724 - v715) - (v724 >> 13)) ^ v723;
                                                      v726 = (dwBytes * __ROL4__(WORD1(v1838) ^ v725, 6)
                                                            - __ROL4__(v725, 2)) ^ v724;
                                                      v727 = ((_DWORD)v697 - (v726 ^ 0xAB69605E)) ^ v725;
                                                      v728 = (v1835 * (v727 ^ v715)) ^ __ROR4__(v727, 6) ^ v726;
                                                      v729 = (__ROL4__(v728, 2)
                                                            + 24670 * __ROR4__((_DWORD)v697 + v728, 15)) ^ v727;
                                                      v730 = (dwBytes * __ROR4__(v729 + 1419157410, 14)
                                                            - __ROL4__(v729, 8)) ^ v728;
                                                      v731 = __ROR4__(v730, 10) ^ (v715 * __ROR4__(
                                                                                            v730 ^ 0xAB69605E,
                                                                                            12)) ^ v729;
                                                      v732 = v730 ^ (v731 >> 10) ^ (WORD1(v1838) * (dwBytes ^ v731));
                                                      v733 = (dwBytes * (__ROR4__(~v732, 5) + 24670)) ^ v731;
                                                      v734 = v732 ^ (v733 - dwBytes) ^ 0xAB69605E;
                                                      v735 = ((v734 >> 2) + v715 * __ROL4__(dwBytes ^ v734, 2)) ^ v733;
                                                      v736 = (__ROL4__(v735, 7)
                                                            + WORD1(v1838) * __ROR4__(v735 - (_DWORD)v697, 6)) ^ v734;
                                                      v737 = (24670 * (v736 ^ v715) + __ROR4__(v736, 9)) ^ v735;
                                                      v738 = (__ROL4__(v737, 7)
                                                            + dwBytes * __ROL4__(WORD1(v1838) ^ v737, 5)) ^ v736;
                                                      v739 = (unsigned int)v697 ^ v737 ^ v738 ^ 0xAB69605E;
                                                      v740 = (v715 * (__ROR4__(v739, 3) - WORD1(v1838))) ^ v738;
                                                      v741 = (24670 * __ROR4__(v740 - (_DWORD)v697, 1)
                                                            - __ROR4__(v740, 6)) ^ v739;
                                                      v742 = (__ROL4__(v741, 14)
                                                            + dwBytes * __ROL4__(v741 - 1419157410, 3)) ^ v740;
                                                      v743 = (v715 * __ROL4__(v742 - 1419157410, 15) - __ROR4__(v742, 14)) ^ v741;
                                                      v744 = (v743 >> 3) ^ (WORD1(v1838) * (v743 ^ 0x605E)) ^ v742;
                                                      v1574 = v610 ^ v744;
                                                      v610 = v721;
                                                      v745 = v713 ^ __ROL4__(v744, 2) ^ (24670
                                                                                       * __ROL4__(
                                                                                           v744 ^ (unsigned int)v697,
                                                                                           4));
                                                      v713 = v719;
                                                      v1582 = v745 ^ v743;
                                                      *(v712 - 4) = v745 ^ v743;
                                                      v1582 = __ROR4__(v1582, 8);
                                                      *v712 = v1574;
                                                      v712 += 8;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v712 - 13) = v1582;
                                                      v1582 = __ROR4__(v1582, 8);
                                                      *(v712 - 9) = v1574;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v712 - 14) = v1582;
                                                      v1582 = __ROR4__(v1582, 8);
                                                      *(v712 - 10) = v1574;
                                                      v1574 = __ROR4__(v1574, 8);
                                                      *(v712 - 15) = v1582;
                                                      *(v712 - 11) = v1574;
                                                      v706 = __ROR4__(v1582, 8);
                                                      v710 = __ROR4__(v1574, 8);
                                                      v1582 = v706;
                                                      v1574 = v710;
                                                      --v711;
                                                    }
                                                    while ( v711 );
                                                    LOBYTE(v697) = v1563;
                                                    v14 = -2147024882;
                                                    v15 = v1561;
                                                    v696 = (unsigned __int64)v1594;
                                                    v698 = (DirectUI *)pcchLength;
                                                  }
                                                  for ( n = 0LL; n < v696; ++n )
                                                    LOBYTE(v697) = *((_BYTE *)v698 + n) ^ (unsigned __int8)v697;
                                                  if ( (unsigned __int8)v697 == *(_QWORD *)((char *)v1596 + v696) )
                                                  {
                                                    v747 = v1566;
                                                    v620 = v698;
                                                    v1651 = v698;
                                                    v698 = 0LL;
                                                    v1739 = v696;
                                                  }
                                                  else
                                                  {
                                                    v620 = v1651;
                                                    v747 = -1073425151;
                                                  }
                                                  if ( v698 )
                                                  {
                                                    DirectUI::HFree(v698, v697);
                                                    v620 = v1651;
                                                  }
                                                  if ( v747 >= 0 )
                                                  {
                                                    v748 = v1739;
                                                    v749 = v620;
                                                    v1565 = (size_t)v620;
                                                    v620 = 0LL;
                                                    v1651 = 0LL;
                                                    v1647 = v1739;
                                                    v489 = 0x10000000;
                                                    goto LABEL_993;
                                                  }
                                                }
                                                else
                                                {
                                                  v620 = v1651;
                                                }
                                              }
                                              v748 = v1647;
                                              v489 = -805306367;
                                              v749 = (_DWORD *)v1565;
LABEL_993:
                                              if ( v620 )
                                              {
                                                v750 = GetProcessHeap();
                                                HeapFree(v750, 0, v620);
                                                v748 = v1647;
                                                v1651 = 0LL;
                                              }
                                              if ( v489 < 0 )
                                                goto LABEL_851;
                                              LODWORD(dwBytes) = 0;
                                              v1838 = v749;
                                              if ( v748 >= 4 )
                                              {
                                                LODWORD(v1566) = *v749;
                                                v751 = RtlULongLongAdd(
                                                         (unsigned __int64)v749,
                                                         4LL,
                                                         (unsigned __int64 *)&v1838);
                                                if ( v751 < 0 )
                                                  goto LABEL_1029;
                                                v751 = RtlUIntAdd(0, v752, (int *)&dwBytes);
                                                if ( v751 < 0 )
                                                  goto LABEL_1029;
                                                if ( v753 - (int)dwBytes >= v754 )
                                                {
                                                  v755 = *(unsigned int *)v1838;
                                                  v751 = RtlULongLongAdd(
                                                           (unsigned __int64)v1838,
                                                           v754,
                                                           (unsigned __int64 *)&v1838);
                                                  if ( v751 < 0 )
                                                    goto LABEL_1029;
                                                  v751 = RtlUIntAdd(dwBytes, v756, (int *)&dwBytes);
                                                  if ( v751 < 0 )
                                                    goto LABEL_1029;
                                                  if ( v757 - (int)dwBytes >= (unsigned int)v755 )
                                                  {
                                                    v751 = RtlUIntAdd(dwBytes, v755, (int *)&dwBytes);
                                                    if ( v751 < 0 )
                                                      goto LABEL_1029;
                                                    v760 = v1838;
                                                    if ( (char *)v749 + v758 >= (char *)v1838 + v755
                                                      && (unsigned __int64)v749 + v758 - (_QWORD)v1838 - v755 < 8 )
                                                    {
                                                      v1589[0] = (unsigned int)v759;
                                                      v761 = v759;
                                                      v751 = (int)v759;
                                                      if ( !v1838 )
                                                        goto LABEL_1018;
                                                      v751 = RtlULongLongAdd(
                                                               (unsigned __int64)v1838,
                                                               (unsigned int)v755,
                                                               &v1571);
                                                      if ( v751 < 0 )
                                                        goto LABEL_1026;
                                                      v763 = v1571;
                                                      if ( (unsigned __int64)v760 < v1571 )
                                                      {
                                                        do
                                                        {
                                                          v751 = RtlULongLongAdd(v762, 4LL, &v1571);
                                                          if ( v751 < 0 )
                                                            goto LABEL_1029;
                                                          if ( v1571 > v765 )
                                                            goto LABEL_1021;
                                                          v766 = RtlUIntAdd(4u, *v764, (int *)&v1835);
                                                          v751 = v766;
                                                          if ( v766 >= 0 )
                                                            v768 = v1835;
                                                          v1727 = v768;
                                                          if ( v766 < 0 )
                                                            goto LABEL_1029;
                                                          v751 = RtlULongLongAdd(v767, v768, (unsigned __int64 *)&v1594);
                                                          if ( v751 < 0 )
                                                            goto LABEL_1029;
                                                          v762 = (unsigned __int64)v1594;
                                                          if ( (unsigned __int64)v1594 > v763 )
                                                            goto LABEL_1021;
                                                          ++v1589[0];
                                                        }
                                                        while ( (unsigned __int64)v1594 < v763 );
                                                      }
                                                      if ( v762 == v763 )
                                                      {
LABEL_1018:
                                                        if ( (_DWORD)v755 )
                                                        {
                                                          v769 = GetProcessHeap();
                                                          v761 = HeapAlloc(v769, 8u, v755);
                                                          if ( !v761 )
                                                          {
                                                            v751 = -1073741801;
                                                            goto LABEL_1026;
                                                          }
                                                          v751 = 0;
                                                        }
                                                        if ( v760 )
                                                          memcpy_0(v761, v760, v755);
                                                        v1674 = __PAIR64__(v755, v1589[0]);
                                                        v1675 = v761;
LABEL_1026:
                                                        if ( v751 < 0 || (_DWORD)v1566 == (_DWORD)v1674 )
                                                          goto LABEL_1029;
                                                        goto LABEL_1028;
                                                      }
LABEL_1021:
                                                      v751 = -1073741811;
LABEL_1029:
                                                      v489 = v751 | 0x10000000;
                                                      goto LABEL_851;
                                                    }
                                                  }
                                                }
                                              }
LABEL_1028:
                                              v751 = -1073741762;
                                              goto LABEL_1029;
                                            }
                                          }
                                        }
                                        v489 = -805306355;
                                      }
LABEL_851:
                                      v578 = v1564;
                                      goto LABEL_852;
                                    }
                                    if ( v619 )
                                    {
                                      *(_DWORD *)v665 = v617;
                                      v667 = v617;
                                      v668 = GetProcessHeap();
                                      v669 = HeapAlloc(v668, 8u, v617);
                                      v610 = 0;
                                      if ( !v669 )
                                      {
LABEL_927:
                                        v615 = -1073741801;
                                        goto LABEL_939;
                                      }
                                      v666[1] = v669;
                                      memcpy_0(v669, (const void *)v619, v667);
                                    }
                                    else
                                    {
                                      v610 = 0;
                                      *(_DWORD *)v665 = 0;
                                      v665[1] = 0LL;
                                    }
                                    if ( v653 )
                                    {
                                      v670 = v1835;
                                      *((_DWORD *)v666 + 4) = v1835;
                                      v671 = v670;
                                      v672 = GetProcessHeap();
                                      v673 = HeapAlloc(v672, 8u, v671);
                                      if ( !v673 )
                                        goto LABEL_927;
                                      v666[3] = v673;
                                      memcpy_0(v673, (const void *)v653, v671);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v666 + 4) = 0;
                                      v666[3] = 0LL;
                                    }
                                    v674 = (const void *)v1571;
                                    if ( v1571 )
                                    {
                                      v675 = v1566;
                                      *((_DWORD *)v666 + 8) = v1566;
                                      v676 = v675;
                                      v677 = GetProcessHeap();
                                      v678 = HeapAlloc(v677, 8u, v676);
                                      if ( !v678 )
                                        goto LABEL_927;
                                      v666[5] = v678;
                                      memcpy_0(v678, v674, v676);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v666 + 8) = 0;
                                      v666[5] = 0LL;
                                    }
                                    v1596 = v666;
                                    v615 = 0;
                                    v666 = 0LL;
LABEL_939:
                                    if ( v666 )
                                    {
                                      v679 = (void *)v666[1];
                                      if ( v679 )
                                      {
                                        v680 = GetProcessHeap();
                                        HeapFree(v680, 0, v679);
                                        v666[1] = 0LL;
                                      }
                                      v681 = (void *)v666[3];
                                      if ( v681 )
                                      {
                                        v682 = GetProcessHeap();
                                        HeapFree(v682, 0, v681);
                                        v666[3] = 0LL;
                                      }
                                      v683 = (void *)v666[5];
                                      if ( v683 )
                                      {
                                        v684 = GetProcessHeap();
                                        HeapFree(v684, 0, v683);
                                        v666[5] = 0LL;
                                      }
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v666);
                                    }
                                    goto LABEL_947;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v615 = -1073741762;
LABEL_847:
                        v616 = v1836;
                        v610 = 0;
                        goto LABEL_848;
                      }
                    }
                  }
LABEL_678:
                  v43 = v46;
                  v44 = v49;
                  goto LABEL_1038;
                }
                if ( !v1591 )
                {
                  if ( (int)RtlUIntAdd(v68, v50, (int *)&v1835) < 0 )
                    goto LABEL_678;
                  v1722 = v1835;
                  if ( (int)RtlUIntAdd(HIDWORD(v1590), v1835, (int *)&v1590 + 1) < 0 )
                    goto LABEL_678;
                  v66 = v1590 + 1;
                  LODWORD(v1590) = v1590 + 1;
                  goto LABEL_675;
                }
                v463 = (int *)v1591;
                v1565 = (size_t)v1591;
                if ( v66 )
                {
                  while ( (int)RtlUIntAdd(v68, *v463, (int *)&v1835) >= 0 )
                  {
                    v1722 = v1835;
                    if ( (int)RtlULongLongAdd(v464, (unsigned int)v1835, &v1565) < 0 )
                      break;
                    v463 = (int *)v1565;
                    if ( v466 + 1 >= v465 )
                      goto LABEL_670;
                  }
                  goto LABEL_678;
                }
LABEL_670:
                v467 = RtlULongLongAdd((unsigned __int64)v463, v68, (unsigned __int64 *)&v1572);
                if ( v467 < 0 )
                  goto LABEL_678;
                if ( (char *)v468 + v50 + 4 <= (char *)v1591 + HIDWORD(v1590) )
                {
                  v469 = v1572;
                  *v468 = v50;
                  memcpy_0(v469, v49, v50);
                  v66 = v1590 + 1;
                  LODWORD(v1590) = v1590 + 1;
                  goto LABEL_674;
                }
LABEL_1047:
                v43 = v46;
                v44 = v49;
                goto LABEL_1038;
              }
              v456 = (int *)v1591;
              v1565 = (size_t)v1591;
              if ( v66 )
              {
                while ( (int)RtlUIntAdd(4u, *v456, (int *)&v1835) >= 0 )
                {
                  v1721 = v1835;
                  if ( (int)RtlULongLongAdd(v457, (unsigned int)v1835, &v1565) < 0 )
                    break;
                  v456 = (int *)v1565;
                  if ( v459 + 1 >= v458 )
                    goto LABEL_655;
                }
                goto LABEL_678;
              }
LABEL_655:
              v460 = RtlULongLongAdd((unsigned __int64)v456, 4LL, (unsigned __int64 *)&v1572);
              if ( v460 < 0 )
                goto LABEL_678;
              if ( (char *)v461 + v47 + 4 > (char *)v1591 + HIDWORD(v1590) )
                goto LABEL_1047;
              v462 = v1572;
              *v461 = v47;
              memcpy_0(v462, v46, v47);
              v66 = v1590 + 1;
              LODWORD(v1590) = v1590 + 1;
            }
            else
            {
              v460 = -1073741811;
            }
            if ( v460 < 0 )
              goto LABEL_678;
            v68 = 4LL;
            goto LABEL_661;
          }
          if ( v453 == 4 )
          {
            v455 = *v454;
            v1658 = *v454;
            goto LABEL_642;
          }
LABEL_566:
          v15 = -1073741789;
          goto LABEL_555;
        }
LABEL_48:
        v16 = v19;
        v17 = v22;
        goto LABEL_49;
      }
      v113 = 0;
      v114 = (int *)lpMem;
      k = (size_t)lpMem;
      if ( (_DWORD)v1569 )
      {
        while ( 1 )
        {
          v115 = RtlUIntAdd(4u, *v114, (int *)&v1835);
          LODWORD(v1561) = v115;
          v15 = v115;
          if ( v115 >= 0 )
            v118 = v1835;
          v1636 = v118;
          if ( v115 < 0 )
            break;
          LODWORD(v1561) = RtlULongLongAdd(v117, v118, &k);
          v15 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
          {
            v80 = 4LL;
            goto LABEL_168;
          }
          v114 = (int *)k;
          if ( ++v113 >= (unsigned int)v1569 )
            goto LABEL_160;
        }
        v80 = v116;
        goto LABEL_168;
      }
LABEL_160:
      v80 = 4LL;
      LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v114, 4LL, (unsigned __int64 *)&v1572);
      v15 = v1561;
      if ( (v1561 & 0x80000000) != 0LL )
        goto LABEL_48;
      if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v1569) )
      {
        v121 = v1572;
        *v119 = v120;
        memcpy_0(v121, L"feclient-EfsEnabled", (unsigned int)v120);
        LODWORD(v1569) = v1569 + 1;
        goto LABEL_168;
      }
      v15 = -1073741789;
    }
    else
    {
      v15 = -1073741811;
    }
    LODWORD(v1561) = v15;
    goto LABEL_168;
  }
  return 0LL;
}
