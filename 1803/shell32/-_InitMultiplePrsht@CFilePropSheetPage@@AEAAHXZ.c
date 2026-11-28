/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1802DF568
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DD8F0 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802EB148 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180057E38 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180066F60 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x1801FEAC4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180200F34 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802D2AD8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1802EB828 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1802EC0B4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1802ECD3C (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x1802ED2B8 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  int v3; // r12d
  WCHAR *v4; // rdi
  UINT v5; // r14d
  DWORD FileAttributesW; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rbx
  UINT v8; // r9d
  unsigned __int16 *v9; // rax
  int v10; // ecx
  int v11; // edx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rbx
  unsigned int v13; // esi
  HLOCAL v14; // rax
  unsigned __int8 *v15; // r12
  int v16; // esi
  int v17; // r14d
  unsigned __int8 *v18; // r15
  HANDLE ProcessHeap; // rax
  void *v20; // r13
  size_t v21; // r15
  HANDLE v22; // rax
  void *v23; // rbx
  unsigned int v24; // r12d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  int v30; // r9d
  int v31; // r11d
  int v32; // eax
  int v33; // r9d
  int v34; // r11d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r9d
  void *v38; // rbx
  HANDLE v39; // rax
  void *v40; // rbx
  HANDLE v41; // rax
  HANDLE v42; // rax
  HANDLE v43; // rax
  unsigned __int8 *v44; // r12
  unsigned __int8 *v45; // r15
  HANDLE v46; // rax
  void *v47; // r13
  size_t v48; // r15
  HANDLE v49; // rax
  void *v50; // rbx
  unsigned int v51; // r12d
  unsigned int v52; // r10d
  int v53; // eax
  unsigned int v54; // r10d
  int v55; // r11d
  int v56; // eax
  unsigned int v57; // r10d
  int v58; // r11d
  int v59; // eax
  int v60; // r11d
  unsigned int v61; // ebx
  HANDLE v62; // rax
  void *v63; // r9
  unsigned int *v64; // r9
  unsigned int v65; // r10d
  _DWORD *v66; // rcx
  int v67; // r9d
  int v68; // edx
  __int64 v69; // r15
  int v70; // r11d
  int v71; // eax
  int v72; // r11d
  int v73; // eax
  int v74; // r9d
  int v75; // r11d
  int v76; // eax
  int v77; // r9d
  unsigned int v78; // ebx
  HANDLE v79; // rax
  void *v80; // r9
  __int64 v81; // rbx
  _DWORD *v82; // r9
  _DWORD *v83; // rcx
  int v84; // eax
  int v85; // eax
  int v86; // edx
  int *v87; // r9
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  void *v92; // rcx
  int v93; // eax
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  void *v101; // rdx
  void *v102; // rcx
  int v103; // eax
  int v104; // edx
  size_t v105; // rdx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  int v113; // eax
  int v114; // edx
  int v115; // ebx
  int *v116; // r9
  int v117; // eax
  __int64 v118; // rcx
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  unsigned __int8 *v156; // rbx
  unsigned int v157; // r12d
  unsigned int v158; // r13d
  int v159; // esi
  unsigned int v160; // eax
  unsigned int v161; // ebx
  HANDLE v162; // rax
  _DWORD *v163; // rbx
  unsigned int v164; // r9d
  SIZE_T v165; // rcx
  HANDLE v166; // rax
  _QWORD *v167; // r15
  int v168; // esi
  SIZE_T v169; // rsi
  _BYTE *v170; // rdx
  unsigned __int8 v171; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v173; // r11
  int v174; // ebx
  _BYTE *v175; // r9
  unsigned int v176; // edx
  int v177; // r12d
  int v178; // r8d
  int v179; // ebx
  char v180; // r10
  int v181; // edx
  unsigned int v182; // ebx
  int v183; // ecx
  int v184; // r8d
  SIZE_T v185; // r13
  int v186; // r8d
  _BYTE *v187; // r15
  unsigned int v188; // edi
  unsigned __int8 *v189; // rsi
  int v190; // r14d
  int v191; // eax
  int v192; // r11d
  int v193; // r10d
  int v194; // ecx
  int v195; // r11d
  int v196; // r10d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  unsigned int v209; // ebx
  unsigned int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  unsigned int v219; // ebx
  int v220; // ecx
  void *v221; // r12
  unsigned int v222; // esi
  HANDLE v223; // rax
  _QWORD *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r12
  HANDLE v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
  void *v235; // r12
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // r15
  int v248; // esi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rbx
  void *v253; // rcx
  void *v254; // rcx
  HANDLE v255; // rax
  int v256; // eax
  int v257; // ecx
  unsigned int v258; // eax
  int v259; // eax
  unsigned int v260; // r9d
  unsigned int *v261; // rcx
  unsigned int v262; // r15d
  int v263; // r10d
  int v264; // r10d
  SIZE_T v265; // rax
  unsigned int *v266; // rcx
  unsigned int v267; // r15d
  int v268; // r10d
  int v269; // r9d
  int v270; // r10d
  SIZE_T v271; // rax
  int v272; // ebx
  int v273; // r11d
  unsigned int v274; // eax
  void *v275; // r15
  HANDLE v276; // rax
  _QWORD *v277; // r15
  void *v278; // rbx
  HANDLE v279; // rax
  void *v280; // rbx
  HANDLE v281; // rax
  void *v282; // rbx
  HANDLE v283; // rax
  HANDLE v284; // rax
  void *v285; // rbx
  HANDLE v286; // rax
  void *v287; // rbx
  HANDLE v288; // rax
  _QWORD *v289; // r15
  void *v290; // rbx
  HANDLE v291; // rax
  void *v292; // rbx
  HANDLE v293; // rax
  void *v294; // rbx
  HANDLE v295; // rax
  HANDLE v296; // rax
  void *v297; // rbx
  HANDLE v298; // rax
  unsigned int v299; // ebx
  HANDLE v300; // rax
  unsigned int *v301; // rbx
  bool v302; // sf
  unsigned int v303; // edx
  FARPROC ProcAddress; // rax
  int v305; // eax
  signed int v306; // esi
  SIZE_T *v307; // r15
  SIZE_T v308; // r13
  unsigned __int64 v309; // r10
  unsigned __int64 v310; // r15
  int *v311; // rbx
  unsigned __int64 v312; // r8
  unsigned int v313; // ecx
  __int64 v314; // r11
  unsigned __int64 v315; // r12
  unsigned int v316; // eax
  unsigned int v317; // r9d
  unsigned int v318; // eax
  unsigned int v319; // r8d
  unsigned int v320; // r9d
  size_t v321; // rcx
  unsigned int v322; // eax
  unsigned int v323; // ecx
  unsigned int v324; // eax
  int v325; // r8d
  HANDLE v326; // rax
  _QWORD *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rax
  unsigned int v330; // eax
  unsigned int v331; // esi
  HANDLE v332; // rax
  void *v333; // rax
  const void *v334; // rsi
  int v335; // eax
  unsigned int v336; // r15d
  HANDLE v337; // rax
  void *v338; // rax
  void *v339; // r15
  HANDLE v340; // rax
  void *v341; // r15
  HANDLE v342; // rax
  void *v343; // r15
  HANDLE v344; // rax
  HANDLE v345; // rax
  _QWORD *v346; // rbx
  void *v347; // r15
  HANDLE v348; // rax
  void *v349; // r15
  HANDLE v350; // rax
  void *v351; // r15
  HANDLE v352; // rax
  HANDLE v353; // rax
  SIZE_T v354; // r12
  __int64 v355; // rsi
  unsigned __int64 v356; // rsi
  void *v357; // r15
  unsigned __int8 v358; // al
  unsigned __int8 *v359; // r11
  _BYTE *v360; // r9
  int v361; // r8d
  int v362; // r13d
  unsigned int v363; // r12d
  int v364; // ebx
  char v365; // r10
  int v366; // edx
  unsigned int v367; // ebx
  unsigned int v368; // edx
  int v369; // ecx
  int v370; // r8d
  unsigned __int64 v371; // rdx
  unsigned __int64 v372; // r12
  int v373; // r14d
  unsigned __int8 *v374; // r15
  unsigned int v375; // edi
  _BYTE *v376; // rax
  int v377; // esi
  int v378; // r11d
  int v379; // r10d
  int v380; // ecx
  int v381; // r11d
  int v382; // ebx
  int v383; // r10d
  unsigned int v384; // r8d
  int v385; // ebx
  unsigned int v386; // r8d
  int v387; // ebx
  int v388; // r8d
  unsigned int v389; // ebx
  int v390; // r8d
  int v391; // ebx
  int v392; // r8d
  unsigned int v393; // ebx
  int v394; // r8d
  int v395; // ebx
  unsigned int v396; // r9d
  int v397; // ebx
  int v398; // r9d
  int v399; // ebx
  int v400; // r9d
  unsigned int v401; // r8d
  int v402; // r9d
  int v403; // r8d
  int v404; // r9d
  unsigned int v405; // r8d
  int v406; // r9d
  int v407; // edx
  unsigned __int64 j; // rcx
  int v409; // esi
  unsigned int v410; // r9d
  int *v411; // r13
  HANDLE v412; // rax
  int v413; // esi
  int v414; // r10d
  int v415; // r9d
  unsigned int v416; // r10d
  SIZE_T v417; // r12
  int v418; // r10d
  int v419; // r9d
  unsigned int v420; // r9d
  const void *v421; // rbx
  void *v422; // r13
  void *v423; // r9
  size_t v424; // r11
  int *v425; // r9
  size_t v426; // r11
  int v427; // eax
  unsigned __int64 v428; // r9
  unsigned int v429; // r10d
  HANDLE v430; // rax
  int v431; // r9d
  int *v432; // rax
  unsigned __int64 v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  _QWORD *v437; // rax
  unsigned __int64 v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  unsigned __int64 v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r10d
  SIZE_T v447; // r11
  unsigned int *v448; // rcx
  unsigned int v449; // ebx
  int v450; // r9d
  int v451; // r9d
  unsigned int *v452; // rax
  unsigned int v453; // ebx
  unsigned int *v454; // rcx
  unsigned int v455; // r15d
  unsigned int v456; // r10d
  const void *v457; // r11
  int v458; // r9d
  int v459; // r9d
  _DWORD *v460; // rax
  int v461; // ecx
  int *v462; // r10
  unsigned __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  int v466; // ebx
  _DWORD *v467; // r10
  void *v468; // rcx
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // ebx
  unsigned int *v474; // r10
  const void *v475; // rdx
  void *v476; // rcx
  void *v477; // rbx
  HANDLE v478; // rax
  void *v479; // rbx
  HANDLE v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  int v483; // ebx
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  _DWORD *v488; // r10
  _QWORD *v489; // rax
  unsigned int v490; // ecx
  unsigned int v491; // r9d
  unsigned int v492; // r12d
  _QWORD *v493; // r13
  int v494; // ebx
  SIZE_T v495; // r9
  unsigned int v496; // eax
  unsigned int v497; // ebx
  HANDLE v498; // rax
  _DWORD *v499; // r15
  unsigned int v500; // r9d
  LPVOID v501; // rcx
  HANDLE v502; // rax
  int v503; // ebx
  _QWORD *v504; // r13
  int v505; // ebx
  size_t v506; // r15
  _BYTE *v507; // rdx
  unsigned __int8 v508; // al
  unsigned __int8 *v509; // r11
  unsigned __int64 k; // rcx
  int v511; // ebx
  _BYTE *v512; // r9
  unsigned int v513; // edx
  int v514; // r8d
  unsigned int v515; // r12d
  int v516; // ebx
  char v517; // r10
  int v518; // edx
  int v519; // ecx
  unsigned int v520; // ebx
  int v521; // ecx
  int v522; // r8d
  size_t v523; // r12
  int v524; // r8d
  _BYTE *v525; // r15
  unsigned int v526; // edi
  unsigned __int8 *v527; // rax
  int v528; // r14d
  int v529; // esi
  int v530; // r13d
  int v531; // r11d
  int v532; // ecx
  int v533; // r10d
  int v534; // r10d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  unsigned int v547; // ebx
  unsigned int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  unsigned int v557; // ebx
  int v558; // ecx
  int v559; // ecx
  void *v560; // rbx
  unsigned int v561; // r12d
  HANDLE v562; // rax
  _QWORD *v563; // r15
  HANDLE v564; // rax
  void *v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  void *v570; // r12
  HANDLE v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  void *v574; // r12
  HANDLE v575; // rax
  HANDLE v576; // rax
  void *v577; // r15
  HANDLE v578; // rax
  void *v579; // r15
  HANDLE v580; // rax
  void *v581; // r15
  HANDLE v582; // rax
  void *v583; // r15
  HANDLE v584; // rax
  HANDLE v585; // rax
  const void **v586; // r15
  int v587; // ecx
  int v588; // ebx
  unsigned int v589; // eax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  _DWORD *v592; // r12
  void *v593; // rcx
  void *v594; // rcx
  HANDLE v595; // rax
  int v596; // r15d
  int v597; // eax
  int v598; // ecx
  unsigned int v599; // eax
  int v600; // eax
  unsigned int v601; // r9d
  unsigned int *v602; // rcx
  unsigned int v603; // r12d
  int v604; // r10d
  int v605; // r10d
  void *v606; // rax
  unsigned int *v607; // rcx
  unsigned int v608; // r12d
  int v609; // r9d
  int v610; // r10d
  int v611; // r10d
  void *v612; // rax
  int v613; // r11d
  unsigned int v614; // eax
  unsigned int v615; // ebx
  HANDLE v616; // rax
  _DWORD *v617; // rax
  _DWORD *v618; // r15
  signed int v619; // eax
  unsigned int v620; // edx
  FARPROC v621; // rax
  int v622; // eax
  signed int v623; // ebx
  DirectUI *v624; // r15
  __int64 v625; // r11
  unsigned __int64 v626; // r12
  unsigned __int64 v627; // r8
  unsigned int v628; // ecx
  __int64 v629; // r15
  unsigned __int64 v630; // r13
  unsigned int v631; // eax
  unsigned int v632; // r9d
  unsigned __int64 v633; // r10
  unsigned int v634; // eax
  unsigned int v635; // r8d
  unsigned int v636; // r9d
  size_t v637; // rcx
  unsigned int v638; // eax
  unsigned int v639; // ecx
  unsigned int v640; // eax
  int v641; // r8d
  HANDLE v642; // rax
  _QWORD *v643; // rax
  _QWORD *v644; // r15
  unsigned int v645; // eax
  size_t v646; // rbx
  HANDLE v647; // rax
  void *v648; // rax
  int v649; // eax
  unsigned int v650; // ebx
  HANDLE v651; // rax
  void *v652; // rax
  const void *v653; // rbx
  unsigned int v654; // eax
  unsigned int v655; // r12d
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r12
  HANDLE v659; // rax
  void *v660; // r12
  HANDLE v661; // rax
  void *v662; // r12
  HANDLE v663; // rax
  HANDLE v664; // rax
  _QWORD *v665; // r15
  void *v666; // r12
  HANDLE v667; // rax
  void *v668; // r12
  HANDLE v669; // rax
  void *v670; // r12
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned __int8 *v673; // rbx
  __int64 v674; // r12
  unsigned __int64 v675; // r12
  DirectUI *v676; // r13
  unsigned __int8 v677; // al
  unsigned __int8 *v678; // r11
  _BYTE *v679; // r9
  int v680; // ebx
  unsigned __int64 v681; // rdx
  int v682; // r15d
  char v683; // r10
  int v684; // r8d
  int v685; // ecx
  unsigned int v686; // r8d
  int v687; // ecx
  int v688; // r8d
  unsigned __int64 v689; // r15
  int v690; // eax
  _BYTE *v691; // rsi
  int v692; // edi
  unsigned __int8 *v693; // r13
  int v694; // r14d
  int v695; // r12d
  int v696; // r11d
  int v697; // r10d
  int v698; // ecx
  int v699; // r11d
  int v700; // ebx
  int v701; // r10d
  unsigned int v702; // r8d
  int v703; // ebx
  unsigned int v704; // r8d
  int v705; // ebx
  int v706; // r8d
  unsigned int v707; // ebx
  int v708; // r8d
  int v709; // ebx
  int v710; // r8d
  unsigned int v711; // ebx
  int v712; // r8d
  int v713; // ebx
  unsigned int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  int v717; // ebx
  int v718; // r9d
  unsigned int v719; // r8d
  int v720; // r9d
  int v721; // r8d
  int v722; // r9d
  unsigned int v723; // r8d
  int v724; // r9d
  unsigned __int64 n; // rcx
  int v726; // ebx
  unsigned int v727; // r9d
  HANDLE v728; // rax
  int v729; // ebx
  int v730; // r9d
  SIZE_T v731; // r13
  int v732; // r9d
  unsigned int v733; // r9d
  __int64 v734; // r10
  unsigned int v735; // r11d
  const void *v736; // r15
  size_t v737; // rax
  LPVOID v738; // r9
  size_t v739; // r11
  int *v740; // r9
  size_t v741; // r11
  int v742; // eax
  unsigned __int64 v743; // r9
  unsigned int v744; // r10d
  HANDLE v745; // rax
  void *v746; // r15
  HANDLE v747; // rax
  _QWORD *v748; // r15
  void *v749; // r12
  HANDLE v750; // rax
  void *v751; // r12
  HANDLE v752; // rax
  void *v753; // r12
  HANDLE v754; // rax
  HANDLE v755; // rax
  void *v756; // r15
  HANDLE v757; // rax
  void *v758; // r15
  HANDLE v759; // rax
  void *v760; // r15
  HANDLE v761; // rax
  void *v762; // r15
  HANDLE v763; // rax
  void *v764; // r15
  HANDLE v765; // rax
  HANDLE v766; // rax
  void *v767; // r15
  HANDLE v768; // rax
  unsigned int *v769; // rbx
  int v770; // r9d
  unsigned int v771; // r10d
  int *v772; // rax
  int v773; // r9d
  int v774; // r9d
  _QWORD *v775; // r11
  _QWORD *v776; // rax
  HLOCAL v777; // rax
  unsigned __int8 *v778; // r15
  unsigned __int8 *v779; // rsi
  HANDLE v780; // rax
  unsigned __int8 *v781; // rax
  unsigned __int8 *v782; // r10
  unsigned __int8 *v783; // r12
  size_t v784; // rsi
  HANDLE v785; // rax
  unsigned __int8 *v786; // rax
  unsigned __int8 *v787; // r13
  unsigned int v788; // r15d
  int v789; // eax
  int v790; // r11d
  int v791; // eax
  int v792; // eax
  int v793; // r11d
  int v794; // eax
  int v795; // r9d
  int v796; // eax
  int v797; // r11d
  int v798; // eax
  int v799; // r9d
  int v800; // eax
  int v801; // r11d
  int v802; // eax
  size_t v803; // rdx
  int v804; // r9d
  HRESULT v805; // eax
  int v806; // eax
  int v807; // r11d
  int v808; // eax
  int v809; // eax
  int v810; // r11d
  int v811; // eax
  int v812; // r9d
  int v813; // eax
  int v814; // r11d
  int v815; // eax
  int v816; // r9d
  unsigned int v817; // ebx
  HANDLE v818; // rax
  void *v819; // rax
  unsigned int *v820; // r9
  unsigned int v821; // r11d
  _DWORD *v822; // rcx
  int v823; // eax
  int v824; // eax
  int v825; // edx
  int *v826; // r9
  int v827; // eax
  unsigned __int64 v828; // r9
  unsigned int v829; // r10d
  int v830; // r11d
  _DWORD *v831; // r9
  void *v832; // rcx
  __int64 v833; // r13
  int v834; // eax
  int v835; // edx
  int *v836; // r9
  int v837; // eax
  __int64 v838; // rcx
  unsigned __int64 v839; // r9
  unsigned int v840; // r10d
  int v841; // r11d
  unsigned int *v842; // r9
  void *v843; // rcx
  int v844; // eax
  size_t v845; // rdx
  int *v846; // r9
  int v847; // eax
  unsigned __int64 v848; // r9
  unsigned int v849; // r10d
  int v850; // r11d
  _DWORD *v851; // r9
  void *v852; // rbx
  HANDLE v853; // rax
  void *v854; // rbx
  HANDLE v855; // rax
  HANDLE v856; // rax
  HANDLE v857; // rax
  unsigned __int8 *v858; // r15
  unsigned __int8 *v859; // rsi
  HANDLE v860; // rax
  unsigned __int8 *v861; // rax
  unsigned __int8 *v862; // r12
  size_t v863; // rsi
  HANDLE v864; // rax
  unsigned __int8 *v865; // rax
  unsigned __int8 *v866; // r13
  unsigned int v867; // r15d
  unsigned int v868; // r11d
  int v869; // eax
  unsigned int v870; // r11d
  int v871; // r9d
  int v872; // eax
  unsigned int v873; // r11d
  int v874; // r9d
  int v875; // eax
  int v876; // r9d
  unsigned int v877; // ebx
  HANDLE v878; // rax
  void *v879; // rax
  unsigned int *v880; // r9
  unsigned int v881; // r11d
  _DWORD *v882; // rcx
  int v883; // r9d
  _QWORD *v884; // rax
  HRESULT v885; // eax
  int v886; // eax
  int v887; // edx
  int v888; // r10d
  int v889; // ebx
  int *v890; // r9
  int v891; // eax
  unsigned __int64 v892; // r9
  unsigned int v893; // r10d
  _DWORD *v894; // r9
  __int64 v895; // r11
  void *v896; // rcx
  int v897; // eax
  int v898; // edx
  int *v899; // r9
  int v900; // eax
  unsigned __int64 v901; // r9
  unsigned int v902; // r10d
  int v903; // r11d
  _DWORD *v904; // r9
  _DWORD *v905; // rcx
  int v906; // eax
  int v907; // edx
  int *v908; // r9
  int v909; // eax
  unsigned __int64 v910; // r9
  unsigned int v911; // r10d
  int v912; // r11d
  _DWORD *v913; // r9
  _DWORD *v914; // rcx
  int v915; // eax
  unsigned int v916; // ecx
  int v917; // r10d
  int v918; // eax
  unsigned int v919; // r10d
  int v920; // r9d
  int v921; // eax
  int v922; // eax
  int v923; // r9d
  int v924; // eax
  int v925; // r9d
  int v926; // eax
  int v927; // r9d
  int v928; // eax
  int v929; // r9d
  unsigned int v930; // eax
  unsigned __int8 *v931; // r13
  unsigned int v932; // r15d
  int v933; // r12d
  int v934; // r14d
  unsigned int v935; // eax
  unsigned int v936; // ebx
  HANDLE v937; // rax
  char *v938; // rax
  char *v939; // rbx
  unsigned int v940; // r9d
  LPVOID v941; // rcx
  HANDLE v942; // rax
  _QWORD *v943; // rsi
  int v944; // r14d
  unsigned __int64 v945; // r14
  void *v946; // rax
  _BYTE *v947; // r12
  unsigned __int8 v948; // al
  unsigned __int64 v949; // rcx
  int v950; // ebx
  unsigned __int8 *v951; // r8
  _BYTE *v952; // r9
  signed int v953; // r11d
  int v954; // r13d
  int v955; // edx
  int v956; // ebx
  char v957; // r10
  unsigned __int8 *v958; // r15
  int v959; // r8d
  int v960; // ecx
  unsigned int v961; // ebx
  int v962; // edx
  unsigned __int64 v963; // r15
  int v964; // edx
  unsigned __int8 *v965; // r14
  int v966; // edi
  _BYTE *v967; // r12
  int v968; // r8d
  int v969; // eax
  int v970; // esi
  int v971; // r10d
  int v972; // r9d
  int v973; // ecx
  int v974; // r10d
  int v975; // r9d
  int v976; // ebx
  int v977; // r11d
  int v978; // ebx
  int v979; // r11d
  int v980; // ebx
  unsigned int v981; // r11d
  int v982; // ebx
  int v983; // r11d
  int v984; // ebx
  int v985; // r11d
  int v986; // ebx
  int v987; // r11d
  unsigned int v988; // ebx
  unsigned int v989; // r11d
  int v990; // ebx
  int v991; // r11d
  int v992; // ebx
  int v993; // r11d
  int v994; // ebx
  int v995; // r11d
  int v996; // ebx
  int v997; // r11d
  unsigned int v998; // ebx
  int v999; // ecx
  int v1000; // ecx
  unsigned int v1001; // r14d
  HANDLE v1002; // rax
  _DWORD *v1003; // rax
  _DWORD *v1004; // rbx
  HANDLE v1005; // rax
  void *v1006; // rax
  HANDLE v1007; // rax
  _OWORD *v1008; // rax
  HANDLE v1009; // rax
  _QWORD *v1010; // rax
  void *v1011; // r15
  HANDLE v1012; // rax
  void *v1013; // r15
  HANDLE v1014; // rax
  void *v1015; // r15
  HANDLE v1016; // rax
  HANDLE v1017; // rax
  void *v1018; // rbx
  HANDLE v1019; // rax
  void *v1020; // rbx
  HANDLE v1021; // rax
  void *v1022; // rbx
  HANDLE v1023; // rax
  void *v1024; // rbx
  HANDLE v1025; // rax
  HANDLE v1026; // rax
  const void **v1027; // rsi
  int v1028; // r14d
  int v1029; // eax
  unsigned int v1030; // ebx
  HANDLE v1031; // rax
  _DWORD *v1032; // rax
  void *v1033; // rbx
  void *v1034; // r15
  int v1035; // ebx
  int v1036; // eax
  int v1037; // ecx
  unsigned int v1038; // eax
  int v1039; // eax
  SIZE_T v1040; // rcx
  int v1041; // eax
  SIZE_T v1042; // rcx
  int v1043; // eax
  HANDLE v1044; // rax
  int v1045; // eax
  unsigned int v1046; // r9d
  unsigned int *v1047; // rcx
  unsigned int v1048; // esi
  int v1049; // r10d
  int v1050; // r10d
  SIZE_T v1051; // rax
  unsigned int v1052; // ebx
  HANDLE v1053; // rax
  unsigned int *v1054; // rax
  unsigned int *v1055; // rbx
  unsigned int *v1056; // rcx
  unsigned int v1057; // esi
  int v1058; // r9d
  int v1059; // r10d
  int v1060; // r10d
  SIZE_T v1061; // rax
  bool v1062; // zf
  int v1063; // r11d
  unsigned int v1064; // eax
  signed int v1065; // eax
  unsigned int v1066; // edx
  FARPROC v1067; // rax
  int v1068; // eax
  signed int v1069; // r14d
  SIZE_T v1070; // r13
  unsigned __int64 v1071; // r10
  unsigned __int64 v1072; // rsi
  _DWORD *v1073; // rsi
  int *v1074; // rbx
  unsigned __int64 v1075; // r8
  unsigned int v1076; // ecx
  SIZE_T v1077; // r12
  unsigned __int64 v1078; // r15
  unsigned int v1079; // eax
  unsigned int v1080; // r9d
  unsigned int v1081; // eax
  unsigned int v1082; // r8d
  unsigned int v1083; // r9d
  __int64 v1084; // rcx
  unsigned int v1085; // eax
  unsigned int v1086; // ecx
  unsigned int v1087; // eax
  int v1088; // r8d
  HANDLE v1089; // rax
  _QWORD *v1090; // rax
  size_t v1091; // rbx
  HANDLE v1092; // rax
  void *v1093; // rax
  HANDLE v1094; // rax
  void *v1095; // rax
  const void *v1096; // rsi
  unsigned int v1097; // eax
  unsigned int v1098; // r14d
  HANDLE v1099; // rax
  void *v1100; // rax
  void *v1101; // rsi
  HANDLE v1102; // rax
  void *v1103; // rsi
  HANDLE v1104; // rax
  void *v1105; // rsi
  HANDLE v1106; // rax
  HANDLE v1107; // rax
  _QWORD *v1108; // rbx
  void *v1109; // rsi
  HANDLE v1110; // rax
  void *v1111; // rsi
  HANDLE v1112; // rax
  void *v1113; // rsi
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  unsigned __int8 *v1116; // r15
  __int64 v1117; // rsi
  size_t v1118; // rsi
  void *v1119; // rax
  DirectUI *v1120; // r14
  unsigned __int8 v1121; // al
  unsigned __int8 *v1122; // r11
  DirectUI *v1123; // r9
  int v1124; // ebx
  int v1125; // r8d
  int v1126; // r13d
  int v1127; // r12d
  char v1128; // r10
  int v1129; // edx
  unsigned int v1130; // edx
  int v1131; // ecx
  int v1132; // r8d
  unsigned __int64 v1133; // rdx
  size_t v1134; // r15
  int v1135; // r12d
  _BYTE *v1136; // r14
  int v1137; // edi
  unsigned __int8 *v1138; // rsi
  unsigned int v1139; // eax
  int v1140; // r11d
  int v1141; // r10d
  int v1142; // ecx
  int v1143; // r11d
  int v1144; // ebx
  int v1145; // r10d
  unsigned int v1146; // r8d
  int v1147; // ebx
  unsigned int v1148; // r8d
  int v1149; // ebx
  int v1150; // r8d
  unsigned int v1151; // ebx
  int v1152; // r8d
  int v1153; // ebx
  int v1154; // r8d
  unsigned int v1155; // ebx
  int v1156; // edx
  int v1157; // ebx
  unsigned int v1158; // r9d
  int v1159; // ebx
  int v1160; // r9d
  int v1161; // ebx
  int v1162; // r9d
  int v1163; // ebx
  int v1164; // r9d
  int v1165; // ebx
  int v1166; // r9d
  unsigned int v1167; // ebx
  int v1168; // r9d
  int v1169; // edx
  size_t ii; // rcx
  int v1171; // esi
  unsigned int v1172; // r9d
  int *v1173; // r12
  HANDLE v1174; // rax
  int v1175; // r11d
  int v1176; // r14d
  int v1177; // r9d
  unsigned int v1178; // r11d
  SIZE_T v1179; // r15
  int v1180; // r11d
  int v1181; // r9d
  unsigned int v1182; // r9d
  void *v1183; // r10
  const void *v1184; // rbx
  void *v1185; // r12
  unsigned int v1186; // r13d
  LPVOID v1187; // r9
  size_t v1188; // r11
  int *v1189; // r9
  size_t v1190; // r11
  int v1191; // eax
  unsigned __int64 v1192; // r9
  unsigned int v1193; // r10d
  HANDLE v1194; // rax
  void *v1195; // rbx
  HANDLE v1196; // rax
  _QWORD *v1197; // rsi
  void *v1198; // rbx
  HANDLE v1199; // rax
  void *v1200; // rbx
  HANDLE v1201; // rax
  void *v1202; // rbx
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  HANDLE v1205; // rax
  void *v1206; // rbx
  HANDLE v1207; // rax
  _QWORD *v1208; // rsi
  void *v1209; // rbx
  HANDLE v1210; // rax
  void *v1211; // rbx
  HANDLE v1212; // rax
  void *v1213; // rbx
  HANDLE v1214; // rax
  HANDLE v1215; // rax
  void *v1216; // rbx
  HANDLE v1217; // rax
  int v1218; // r9d
  int *v1219; // rax
  unsigned __int64 v1220; // rcx
  unsigned int v1221; // r10d
  int v1222; // eax
  int v1223; // r9d
  int v1224; // r9d
  _QWORD *v1225; // rax
  unsigned __int64 v1226; // rcx
  unsigned int v1227; // r10d
  int v1228; // eax
  int v1229; // r9d
  int v1230; // r9d
  _DWORD *v1231; // rax
  unsigned __int64 v1232; // rcx
  unsigned int v1233; // r10d
  int v1234; // r9d
  int v1235; // r10d
  SIZE_T v1236; // r11
  unsigned int *v1237; // rcx
  unsigned int v1238; // ebx
  int v1239; // r9d
  int v1240; // r9d
  unsigned int *v1241; // rax
  unsigned int v1242; // ebx
  unsigned int *v1243; // rcx
  unsigned int v1244; // esi
  unsigned int v1245; // r10d
  const void *v1246; // r11
  int v1247; // r9d
  int v1248; // r9d
  _DWORD *v1249; // rax
  int v1250; // ecx
  int *v1251; // r10
  unsigned __int64 v1252; // r10
  int v1253; // eax
  unsigned int v1254; // r9d
  int v1255; // r11d
  int v1256; // ebx
  _DWORD *v1257; // r10
  void *v1258; // rcx
  unsigned int v1259; // r11d
  int *v1260; // r10
  unsigned __int64 v1261; // r10
  int v1262; // eax
  unsigned int v1263; // r9d
  int v1264; // r11d
  int v1265; // ebx
  unsigned int *v1266; // r10
  void *v1267; // rcx
  unsigned int v1268; // r11d
  int *v1269; // r10
  unsigned __int64 v1270; // r10
  int v1271; // eax
  unsigned int v1272; // r9d
  int v1273; // r11d
  _DWORD *v1274; // r10
  _QWORD *v1275; // rax
  unsigned int v1276; // ecx
  unsigned int v1277; // r9d
  unsigned int v1278; // r12d
  _QWORD *v1279; // r13
  int v1280; // ebx
  SIZE_T v1281; // r9
  unsigned int v1282; // eax
  unsigned int v1283; // ebx
  HANDLE v1284; // rax
  char *v1285; // rax
  char *v1286; // rsi
  unsigned int v1287; // r11d
  LPVOID v1288; // rcx
  HANDLE v1289; // rax
  int v1290; // ebx
  _QWORD *v1291; // r15
  int v1292; // ebx
  unsigned __int64 v1293; // rsi
  void *v1294; // rax
  _BYTE *v1295; // rdx
  unsigned __int8 *v1296; // r8
  unsigned __int8 v1297; // al
  unsigned __int64 jj; // rcx
  _BYTE *v1299; // r9
  int v1300; // ebx
  signed int v1301; // r11d
  int v1302; // edx
  int v1303; // ebx
  unsigned int v1304; // r12d
  char v1305; // r10
  size_t v1306; // rcx
  int v1307; // r8d
  unsigned int v1308; // ebx
  int v1309; // ecx
  int v1310; // edx
  unsigned __int64 v1311; // r12
  int v1312; // edx
  unsigned __int8 *v1313; // rsi
  int v1314; // edi
  _BYTE *v1315; // r15
  unsigned int v1316; // r13d
  int v1317; // r8d
  int v1318; // eax
  int v1319; // r14d
  int v1320; // r10d
  int v1321; // r9d
  int v1322; // ecx
  int v1323; // r10d
  int v1324; // r9d
  int v1325; // ebx
  int v1326; // r11d
  int v1327; // ebx
  int v1328; // r11d
  int v1329; // ebx
  unsigned int v1330; // r11d
  int v1331; // ebx
  int v1332; // r11d
  int v1333; // ebx
  int v1334; // r11d
  int v1335; // ebx
  int v1336; // r11d
  unsigned int v1337; // ebx
  unsigned int v1338; // r11d
  int v1339; // ebx
  int v1340; // r11d
  int v1341; // ebx
  int v1342; // r11d
  int v1343; // ebx
  int v1344; // r11d
  int v1345; // ebx
  int v1346; // r11d
  unsigned int v1347; // ebx
  int v1348; // ecx
  int v1349; // ecx
  void *v1350; // rbx
  unsigned int v1351; // r12d
  HANDLE v1352; // rax
  _DWORD *v1353; // rax
  _DWORD *v1354; // rsi
  HANDLE v1355; // rax
  void *v1356; // rax
  HANDLE v1357; // rax
  _OWORD *v1358; // rax
  HANDLE v1359; // rax
  _QWORD *v1360; // rax
  void *v1361; // r12
  HANDLE v1362; // rax
  void *v1363; // r12
  HANDLE v1364; // rax
  void *v1365; // r12
  HANDLE v1366; // rax
  HANDLE v1367; // rax
  void *v1368; // rsi
  HANDLE v1369; // rax
  void *v1370; // rsi
  HANDLE v1371; // rax
  void *v1372; // rsi
  HANDLE v1373; // rax
  void *v1374; // rsi
  HANDLE v1375; // rax
  HANDLE v1376; // rax
  const void **v1377; // rsi
  int v1378; // ebx
  unsigned int v1379; // eax
  unsigned int v1380; // ebx
  HANDLE v1381; // rax
  _DWORD *v1382; // rax
  void *v1383; // r15
  void *v1384; // r12
  int v1385; // esi
  int v1386; // eax
  int v1387; // ecx
  unsigned int v1388; // eax
  int v1389; // eax
  LPVOID v1390; // rcx
  int v1391; // eax
  LPVOID v1392; // rcx
  int v1393; // eax
  HANDLE v1394; // rax
  int v1395; // eax
  unsigned int v1396; // r9d
  unsigned int *v1397; // rcx
  unsigned int v1398; // r15d
  int v1399; // r10d
  int v1400; // r10d
  unsigned __int8 *v1401; // rax
  unsigned int *v1402; // rcx
  unsigned int v1403; // r15d
  int v1404; // r9d
  int v1405; // r10d
  int v1406; // r10d
  unsigned __int8 *v1407; // rax
  int v1408; // r11d
  unsigned int v1409; // eax
  unsigned int v1410; // ebx
  HANDLE v1411; // rax
  _DWORD *v1412; // rax
  _DWORD *v1413; // rsi
  signed int v1414; // eax
  unsigned int v1415; // edx
  FARPROC v1416; // rax
  int v1417; // eax
  void *v1418; // rsi
  HANDLE v1419; // rax
  _QWORD *v1420; // rsi
  void *v1421; // r15
  HANDLE v1422; // rax
  void *v1423; // r15
  HANDLE v1424; // rax
  void *v1425; // r15
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  HANDLE v1428; // rax
  void *v1429; // rsi
  HANDLE v1430; // rax
  void *v1431; // rsi
  HANDLE v1432; // rax
  void *v1433; // rsi
  HANDLE v1434; // rax
  void *v1435; // rsi
  HANDLE v1436; // rax
  HANDLE v1437; // rax
  void *v1438; // rsi
  HANDLE v1439; // rax
  unsigned int *v1440; // rbx
  unsigned int v1441; // r9d
  int v1442; // r10d
  __int64 v1443; // r11
  int *v1444; // rax
  int v1445; // r9d
  signed int v1446; // ebx
  __int64 v1447; // r11
  unsigned __int64 v1448; // r15
  unsigned __int64 v1449; // r8
  unsigned int v1450; // ecx
  __int64 v1451; // rsi
  unsigned __int64 v1452; // r12
  unsigned int v1453; // eax
  unsigned int v1454; // r9d
  unsigned __int64 v1455; // r10
  unsigned int v1456; // eax
  unsigned int v1457; // r8d
  unsigned int v1458; // r9d
  __int64 v1459; // rcx
  unsigned int v1460; // eax
  unsigned int v1461; // ecx
  unsigned int v1462; // eax
  int v1463; // r8d
  HANDLE v1464; // rax
  _DWORD *v1465; // rax
  _QWORD *v1466; // rsi
  unsigned int v1467; // eax
  size_t v1468; // rbx
  HANDLE v1469; // rax
  void *v1470; // rax
  int v1471; // eax
  unsigned int v1472; // ebx
  HANDLE v1473; // rax
  void *v1474; // rax
  const void *v1475; // r15
  unsigned int v1476; // eax
  unsigned int v1477; // ebx
  HANDLE v1478; // rax
  void *v1479; // rax
  void *v1480; // r15
  HANDLE v1481; // rax
  void *v1482; // r15
  HANDLE v1483; // rax
  void *v1484; // r15
  HANDLE v1485; // rax
  HANDLE v1486; // rax
  _QWORD *v1487; // rsi
  void *v1488; // r15
  HANDLE v1489; // rax
  void *v1490; // r15
  HANDLE v1491; // rax
  void *v1492; // r15
  HANDLE v1493; // rax
  HANDLE v1494; // rax
  int *v1495; // rsi
  unsigned __int8 *v1496; // rbx
  __int64 v1497; // r15
  unsigned __int64 v1498; // r15
  void *v1499; // rax
  DirectUI *v1500; // r12
  unsigned __int8 v1501; // al
  unsigned __int8 *v1502; // r10
  DirectUI *v1503; // r9
  int v1504; // r8d
  int v1505; // esi
  int v1506; // r11d
  char v1507; // di
  int v1508; // edx
  int v1509; // ecx
  unsigned int v1510; // edx
  unsigned int v1511; // ebx
  int v1512; // ecx
  int v1513; // r8d
  unsigned __int64 v1514; // rdx
  unsigned __int64 v1515; // rcx
  int v1516; // edi
  _BYTE *v1517; // r12
  int v1518; // r13d
  int v1519; // r14d
  unsigned __int8 *v1520; // r15
  unsigned __int64 v1521; // rax
  int v1522; // r11d
  int v1523; // r10d
  int v1524; // ecx
  int v1525; // r11d
  int v1526; // ebx
  int v1527; // r10d
  unsigned int v1528; // r8d
  int v1529; // ebx
  unsigned int v1530; // r8d
  int v1531; // ebx
  int v1532; // r8d
  unsigned int v1533; // ebx
  int v1534; // r8d
  int v1535; // ebx
  int v1536; // r8d
  unsigned int v1537; // ebx
  int v1538; // r8d
  int v1539; // ebx
  unsigned int v1540; // r9d
  int v1541; // ebx
  int v1542; // r9d
  int v1543; // ebx
  int v1544; // r9d
  unsigned int v1545; // r8d
  int v1546; // r9d
  int v1547; // r8d
  int v1548; // r9d
  unsigned int v1549; // r8d
  int v1550; // r9d
  int v1551; // edx
  unsigned __int64 kk; // rcx
  int v1553; // ebx
  unsigned int v1554; // r9d
  int *v1555; // r15
  HANDLE v1556; // rax
  int v1557; // ebx
  int v1558; // r11d
  int v1559; // r9d
  unsigned int v1560; // r11d
  SIZE_T v1561; // r12
  int v1562; // r11d
  int v1563; // r9d
  unsigned int v1564; // r9d
  size_t v1565; // r10
  const void *v1566; // rsi
  void *v1567; // rax
  LPVOID v1568; // r9
  size_t v1569; // r11
  int *v1570; // r9
  size_t v1571; // r11
  int v1572; // eax
  unsigned __int64 v1573; // r9
  unsigned int v1574; // r10d
  HANDLE v1575; // rax
  int v1576; // r9d
  _QWORD *v1577; // rax
  void *v1578; // rbx
  HANDLE v1579; // rax
  void *v1580; // rbx
  HANDLE v1581; // rax
  HANDLE v1582; // rax
  HANDLE v1583; // rax
  int v1584; // ebx
  char v1585; // bl
  CFilePropSheetPage *v1586; // rax
  CFilePropSheetPage *v1587; // r14
  char *v1588; // rbx
  const WCHAR *v1589; // r9
  HWND DlgItem; // rax
  HWND v1591; // rcx
  HWND v1592; // rax
  HWND v1593; // rax
  int LastError; // [rsp+30h] [rbp-D0h]
  int v1596; // [rsp+30h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v1598; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v1599; // [rsp+48h] [rbp-B8h]
  __int64 v1600; // [rsp+50h] [rbp-B0h]
  size_t v1601; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v1602; // [rsp+60h] [rbp-A0h]
  int v1603; // [rsp+64h] [rbp-9Ch] BYREF
  size_t v1604; // [rsp+68h] [rbp-98h] BYREF
  size_t v1605; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v1606; // [rsp+78h] [rbp-88h]
  size_t v1607; // [rsp+80h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  int v1609; // [rsp+90h] [rbp-70h]
  int v1610; // [rsp+94h] [rbp-6Ch]
  int v1611; // [rsp+98h] [rbp-68h]
  int v1612; // [rsp+9Ch] [rbp-64h]
  unsigned int v1613; // [rsp+A0h] [rbp-60h]
  unsigned int v1614; // [rsp+A4h] [rbp-5Ch]
  unsigned int v1615; // [rsp+A8h] [rbp-58h]
  unsigned int v1616; // [rsp+ACh] [rbp-54h]
  LPVOID v1617; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v1618; // [rsp+B8h] [rbp-48h]
  int v1619; // [rsp+C0h] [rbp-40h]
  int v1620; // [rsp+C4h] [rbp-3Ch]
  int v1621; // [rsp+C8h] [rbp-38h]
  int v1622; // [rsp+CCh] [rbp-34h]
  unsigned int v1623; // [rsp+D0h] [rbp-30h]
  unsigned int v1624; // [rsp+D4h] [rbp-2Ch]
  int v1625; // [rsp+D8h] [rbp-28h]
  unsigned int v1626; // [rsp+DCh] [rbp-24h]
  unsigned int v1627; // [rsp+E0h] [rbp-20h] BYREF
  size_t v1628; // [rsp+E8h] [rbp-18h] BYREF
  void *v1629; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v1630; // [rsp+F8h] [rbp-8h] BYREF
  size_t v1631; // [rsp+100h] [rbp+0h] BYREF
  void *v1632; // [rsp+108h] [rbp+8h]
  size_t v1633; // [rsp+110h] [rbp+10h] BYREF
  LPVOID v1634; // [rsp+118h] [rbp+18h]
  size_t pcchLength; // [rsp+120h] [rbp+20h] BYREF
  void *v1636; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v1637; // [rsp+130h] [rbp+30h]
  unsigned int v1638; // [rsp+134h] [rbp+34h]
  unsigned int v1639; // [rsp+138h] [rbp+38h]
  unsigned int v1640; // [rsp+13Ch] [rbp+3Ch]
  int v1641; // [rsp+140h] [rbp+40h]
  int v1642; // [rsp+144h] [rbp+44h]
  int v1643; // [rsp+148h] [rbp+48h]
  unsigned int v1644; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1645; // [rsp+150h] [rbp+50h] BYREF
  int v1646; // [rsp+154h] [rbp+54h]
  unsigned int v1647; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1648; // [rsp+15Ch] [rbp+5Ch] BYREF
  void *v1649; // [rsp+160h] [rbp+60h] BYREF
  void *v1650; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v1651; // [rsp+170h] [rbp+70h]
  LPVOID v1652; // [rsp+178h] [rbp+78h]
  unsigned __int64 v1653; // [rsp+180h] [rbp+80h]
  LPVOID v1654; // [rsp+188h] [rbp+88h]
  int v1655; // [rsp+190h] [rbp+90h]
  int v1656; // [rsp+194h] [rbp+94h]
  unsigned int v1657; // [rsp+198h] [rbp+98h]
  int v1658; // [rsp+19Ch] [rbp+9Ch]
  int v1659; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1660; // [rsp+1A4h] [rbp+A4h]
  unsigned int v1661; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1662; // [rsp+1ACh] [rbp+ACh]
  unsigned int v1663; // [rsp+1B0h] [rbp+B0h]
  int v1664; // [rsp+1B4h] [rbp+B4h]
  int v1665; // [rsp+1B8h] [rbp+B8h]
  int v1666; // [rsp+1BCh] [rbp+BCh]
  unsigned int v1667; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1668; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v1669; // [rsp+1C8h] [rbp+C8h]
  BOOL v1670; // [rsp+1CCh] [rbp+CCh]
  BOOL v1671; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1672; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1673; // [rsp+1D8h] [rbp+D8h]
  int v1674; // [rsp+1E0h] [rbp+E0h]
  int v1675; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1676; // [rsp+1F0h] [rbp+F0h]
  int v1677; // [rsp+1F8h] [rbp+F8h]
  int v1678; // [rsp+1FCh] [rbp+FCh]
  int v1679; // [rsp+200h] [rbp+100h]
  int v1680; // [rsp+204h] [rbp+104h]
  int v1681; // [rsp+208h] [rbp+108h]
  int v1682; // [rsp+20Ch] [rbp+10Ch]
  int v1683; // [rsp+210h] [rbp+110h]
  unsigned int v1684; // [rsp+214h] [rbp+114h] BYREF
  int v1685; // [rsp+218h] [rbp+118h]
  int v1686; // [rsp+21Ch] [rbp+11Ch]
  int v1687; // [rsp+220h] [rbp+120h]
  int v1688; // [rsp+224h] [rbp+124h]
  unsigned int v1689; // [rsp+228h] [rbp+128h]
  int v1690; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v1691; // [rsp+230h] [rbp+130h]
  DirectUI *v1692; // [rsp+238h] [rbp+138h]
  int *v1693; // [rsp+240h] [rbp+140h]
  DirectUI *v1694; // [rsp+248h] [rbp+148h]
  int *v1695; // [rsp+250h] [rbp+150h]
  unsigned int v1696; // [rsp+258h] [rbp+158h]
  int v1697; // [rsp+25Ch] [rbp+15Ch]
  unsigned __int64 v1698; // [rsp+260h] [rbp+160h]
  LPVOID v1699; // [rsp+268h] [rbp+168h]
  unsigned int v1700; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1701; // [rsp+274h] [rbp+174h]
  unsigned int v1702; // [rsp+278h] [rbp+178h]
  unsigned int v1703; // [rsp+27Ch] [rbp+17Ch]
  int v1704; // [rsp+280h] [rbp+180h]
  unsigned int v1705; // [rsp+284h] [rbp+184h] BYREF
  unsigned int v1706; // [rsp+288h] [rbp+188h]
  unsigned int v1707; // [rsp+28Ch] [rbp+18Ch]
  int v1708; // [rsp+290h] [rbp+190h]
  unsigned int v1709; // [rsp+294h] [rbp+194h] BYREF
  unsigned int v1710; // [rsp+298h] [rbp+198h]
  unsigned int v1711; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1712; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1713; // [rsp+2A4h] [rbp+1A4h]
  int v1714; // [rsp+2A8h] [rbp+1A8h]
  int v1715; // [rsp+2ACh] [rbp+1ACh]
  int v1716; // [rsp+2B0h] [rbp+1B0h]
  int v1717; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v1718; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v1719; // [rsp+2C0h] [rbp+1C0h]
  LPVOID v1720; // [rsp+2C8h] [rbp+1C8h]
  LPVOID v1721; // [rsp+2D0h] [rbp+1D0h]
  LPVOID v1722; // [rsp+2D8h] [rbp+1D8h]
  LPVOID v1723; // [rsp+2E0h] [rbp+1E0h]
  LPVOID v1724; // [rsp+2E8h] [rbp+1E8h]
  CFilePropSheetPage *v1725; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1726; // [rsp+2F8h] [rbp+1F8h]
  int v1727; // [rsp+2FCh] [rbp+1FCh]
  int v1728; // [rsp+300h] [rbp+200h]
  int v1729; // [rsp+304h] [rbp+204h]
  int v1730; // [rsp+308h] [rbp+208h]
  int v1731; // [rsp+30Ch] [rbp+20Ch]
  unsigned int v1732; // [rsp+310h] [rbp+210h]
  int v1733; // [rsp+314h] [rbp+214h]
  int v1734; // [rsp+318h] [rbp+218h]
  int v1735; // [rsp+320h] [rbp+220h]
  int v1736; // [rsp+328h] [rbp+228h]
  int v1737; // [rsp+32Ch] [rbp+22Ch]
  int v1738; // [rsp+330h] [rbp+230h]
  int v1739; // [rsp+334h] [rbp+234h]
  int v1740; // [rsp+338h] [rbp+238h]
  int v1741; // [rsp+33Ch] [rbp+23Ch]
  int v1742; // [rsp+340h] [rbp+240h]
  unsigned int v1743; // [rsp+344h] [rbp+244h]
  int v1744; // [rsp+348h] [rbp+248h]
  int v1745; // [rsp+34Ch] [rbp+24Ch]
  int v1746; // [rsp+350h] [rbp+250h]
  unsigned int v1747; // [rsp+354h] [rbp+254h]
  int v1748; // [rsp+358h] [rbp+258h]
  int v1749; // [rsp+360h] [rbp+260h]
  int v1750; // [rsp+368h] [rbp+268h]
  int v1751; // [rsp+36Ch] [rbp+26Ch]
  unsigned int v1752; // [rsp+370h] [rbp+270h]
  int v1753; // [rsp+374h] [rbp+274h]
  int v1754; // [rsp+378h] [rbp+278h]
  int v1755; // [rsp+37Ch] [rbp+27Ch]
  LPVOID v1756; // [rsp+380h] [rbp+280h]
  LPVOID v1757; // [rsp+388h] [rbp+288h]
  int *v1758; // [rsp+390h] [rbp+290h] BYREF
  LPVOID v1759; // [rsp+398h] [rbp+298h]
  LPVOID v1760; // [rsp+3A0h] [rbp+2A0h]
  size_t v1761; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v1762; // [rsp+3B0h] [rbp+2B0h]
  int v1763; // [rsp+3B8h] [rbp+2B8h]
  int v1764; // [rsp+3C0h] [rbp+2C0h]
  int v1765; // [rsp+3C4h] [rbp+2C4h]
  int v1766; // [rsp+3C8h] [rbp+2C8h]
  int v1767; // [rsp+3CCh] [rbp+2CCh]
  int v1768; // [rsp+3D0h] [rbp+2D0h]
  int v1769; // [rsp+3D4h] [rbp+2D4h]
  unsigned int v1770; // [rsp+3D8h] [rbp+2D8h]
  int v1771; // [rsp+3E0h] [rbp+2E0h]
  int v1772; // [rsp+3E8h] [rbp+2E8h]
  int v1773; // [rsp+3F0h] [rbp+2F0h]
  size_t v1774; // [rsp+3F8h] [rbp+2F8h]
  size_t v1775; // [rsp+400h] [rbp+300h]
  unsigned __int64 v1776; // [rsp+408h] [rbp+308h]
  size_t v1777; // [rsp+410h] [rbp+310h]
  unsigned __int64 v1778; // [rsp+418h] [rbp+318h]
  size_t v1779; // [rsp+420h] [rbp+320h]
  size_t v1780; // [rsp+428h] [rbp+328h]
  unsigned __int64 v1781; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1782; // [rsp+438h] [rbp+338h]
  unsigned __int64 v1783; // [rsp+440h] [rbp+340h]
  size_t v1784; // [rsp+448h] [rbp+348h]
  unsigned __int64 v1785; // [rsp+450h] [rbp+350h]
  size_t v1786; // [rsp+458h] [rbp+358h]
  size_t v1787; // [rsp+460h] [rbp+360h]
  unsigned __int64 v1788; // [rsp+468h] [rbp+368h]
  unsigned __int64 v1789; // [rsp+470h] [rbp+370h]
  size_t Size; // [rsp+478h] [rbp+378h]
  unsigned __int64 v1791; // [rsp+480h] [rbp+380h]
  unsigned int v1792; // [rsp+488h] [rbp+388h]
  int v1793; // [rsp+48Ch] [rbp+38Ch]
  HMODULE v1794; // [rsp+490h] [rbp+390h] BYREF
  int v1795; // [rsp+498h] [rbp+398h]
  unsigned int v1796; // [rsp+49Ch] [rbp+39Ch]
  int v1797; // [rsp+4A0h] [rbp+3A0h]
  int v1798; // [rsp+4A4h] [rbp+3A4h]
  void *Src; // [rsp+4A8h] [rbp+3A8h]
  void *v1800; // [rsp+4B0h] [rbp+3B0h]
  unsigned __int64 v1801; // [rsp+4B8h] [rbp+3B8h]
  SIZE_T v1802; // [rsp+4C0h] [rbp+3C0h]
  __int64 *v1803; // [rsp+4C8h] [rbp+3C8h]
  __int64 v1804; // [rsp+4D0h] [rbp+3D0h]
  _OWORD *v1805; // [rsp+4D8h] [rbp+3D8h]
  __int64 v1806; // [rsp+4E0h] [rbp+3E0h]
  SIZE_T v1807; // [rsp+4E8h] [rbp+3E8h]
  SIZE_T v1808; // [rsp+4F0h] [rbp+3F0h]
  HMODULE phModule; // [rsp+4F8h] [rbp+3F8h] BYREF
  int *v1810; // [rsp+500h] [rbp+400h]
  _QWORD *v1811; // [rsp+508h] [rbp+408h]
  _DWORD *v1812; // [rsp+510h] [rbp+410h]
  SIZE_T v1813; // [rsp+518h] [rbp+418h]
  unsigned int *v1814; // [rsp+520h] [rbp+420h]
  _DWORD *v1815; // [rsp+528h] [rbp+428h]
  __int64 v1816; // [rsp+530h] [rbp+430h]
  void *v1817; // [rsp+538h] [rbp+438h]
  void *v1818; // [rsp+540h] [rbp+440h]
  unsigned __int64 v1819; // [rsp+548h] [rbp+448h]
  unsigned __int64 v1820; // [rsp+550h] [rbp+450h]
  size_t v1821; // [rsp+558h] [rbp+458h]
  __int64 *v1822; // [rsp+560h] [rbp+460h]
  __int64 v1823; // [rsp+568h] [rbp+468h]
  _OWORD *v1824; // [rsp+570h] [rbp+470h]
  __int64 v1825; // [rsp+578h] [rbp+478h]
  void *v1826; // [rsp+580h] [rbp+480h]
  void *v1827; // [rsp+588h] [rbp+488h]
  HMODULE hModule; // [rsp+590h] [rbp+490h] BYREF
  void *v1829; // [rsp+598h] [rbp+498h]
  void *v1830; // [rsp+5A0h] [rbp+4A0h]
  unsigned __int64 v1831; // [rsp+5A8h] [rbp+4A8h]
  SIZE_T v1832; // [rsp+5B0h] [rbp+4B0h]
  __int64 *v1833; // [rsp+5B8h] [rbp+4B8h]
  __int64 v1834; // [rsp+5C0h] [rbp+4C0h]
  unsigned __int8 *v1835; // [rsp+5C8h] [rbp+4C8h]
  __int64 v1836; // [rsp+5D0h] [rbp+4D0h]
  SIZE_T v1837; // [rsp+5D8h] [rbp+4D8h]
  SIZE_T v1838; // [rsp+5E0h] [rbp+4E0h]
  HMODULE v1839; // [rsp+5E8h] [rbp+4E8h] BYREF
  int *v1840; // [rsp+5F0h] [rbp+4F0h]
  _QWORD *v1841; // [rsp+5F8h] [rbp+4F8h]
  _DWORD *v1842; // [rsp+600h] [rbp+500h]
  SIZE_T v1843; // [rsp+608h] [rbp+508h]
  unsigned int *v1844; // [rsp+610h] [rbp+510h]
  _DWORD *v1845; // [rsp+618h] [rbp+518h]
  __int64 v1846; // [rsp+620h] [rbp+520h]
  void *v1847; // [rsp+628h] [rbp+528h]
  void *v1848; // [rsp+630h] [rbp+530h]
  unsigned __int64 v1849; // [rsp+638h] [rbp+538h]
  unsigned __int64 v1850; // [rsp+640h] [rbp+540h]
  char *v1851; // [rsp+648h] [rbp+548h]
  __int64 *v1852; // [rsp+650h] [rbp+550h]
  __int64 v1853; // [rsp+658h] [rbp+558h]
  unsigned __int8 *v1854; // [rsp+660h] [rbp+560h]
  __int64 v1855; // [rsp+668h] [rbp+568h]
  unsigned __int8 *v1856; // [rsp+670h] [rbp+570h]
  unsigned __int8 *v1857; // [rsp+678h] [rbp+578h]
  _QWORD v1858[2]; // [rsp+680h] [rbp+580h] BYREF
  unsigned int v1859; // [rsp+690h] [rbp+590h]
  unsigned __int64 v1860; // [rsp+694h] [rbp+594h]
  _QWORD v1861[2]; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v1862; // [rsp+6B0h] [rbp+5B0h]
  unsigned __int64 v1863; // [rsp+6B4h] [rbp+5B4h]
  _QWORD v1864[2]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int v1865; // [rsp+6D0h] [rbp+5D0h]
  unsigned __int64 v1866; // [rsp+6D4h] [rbp+5D4h]
  _QWORD v1867[2]; // [rsp+6E0h] [rbp+5E0h] BYREF
  int v1868; // [rsp+6F0h] [rbp+5F0h]
  unsigned int v1869; // [rsp+6F4h] [rbp+5F4h]
  int v1870; // [rsp+6F8h] [rbp+5F8h]
  _QWORD *v1871; // [rsp+700h] [rbp+600h]
  __int64 v1872; // [rsp+708h] [rbp+608h]
  int *v1873; // [rsp+710h] [rbp+610h]
  _QWORD *v1874; // [rsp+718h] [rbp+618h]
  __int64 v1875; // [rsp+720h] [rbp+620h]
  int *v1876; // [rsp+728h] [rbp+628h]
  SIZE_T v1877; // [rsp+730h] [rbp+630h] BYREF
  SIZE_T m; // [rsp+738h] [rbp+638h] BYREF
  LPVOID v1879; // [rsp+740h] [rbp+640h] BYREF
  void *v1880; // [rsp+748h] [rbp+648h] BYREF
  LPVOID v1881; // [rsp+750h] [rbp+650h] BYREF
  WCHAR *v1882; // [rsp+758h] [rbp+658h] BYREF
  LPCWSTR lpFileName; // [rsp+760h] [rbp+660h] BYREF
  LPVOID pv; // [rsp+768h] [rbp+668h] BYREF
  int v1885[4]; // [rsp+770h] [rbp+670h] BYREF
  SHFILEINFOW psfi; // [rsp+780h] [rbp+680h] BYREF
  WCHAR v1887[128]; // [rsp+A40h] [rbp+940h] BYREF
  unsigned __int16 v1888[256]; // [rsp+B40h] [rbp+A40h] BYREF
  WCHAR Buffer[384]; // [rsp+D40h] [rbp+C40h] BYREF

  v1725 = this;
  v1627 = -1;
  v1670 = 0;
  v1657 = 0;
  v1715 = -1;
  v1671 = 1;
  v2 = -1;
  v3 = -1;
  memset_0(v1888, 0, sizeof(v1888));
  v4 = 0LL;
  v1882 = 0LL;
  lpFileName = 0LL;
  v5 = 0;
  pv = 0LL;
  while ( 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), v5, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1657 |= FileAttributesW;
    v2 &= FileAttributesW;
    if ( !v1670 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
      if ( v7 )
        SHGetFileInfoW((LPCWSTR)v7, 0, &psfi, v8, 0x408u);
      if ( v1888[0] )
      {
        v9 = v1888;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)psfi.szTypeName - (char *)v1888);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        v1670 = v11 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1888, 256LL, (char *)psfi.szTypeName);
      }
      if ( v7 )
        CoTaskMemFree(v7);
    }
    v12 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
    if ( v12 && !pv && (FileAttributesW & 0x4000) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      GetSourceEnterpriseId((LPCITEMIDLIST)v12, (unsigned __int16 **)&pv);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1671 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1671 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1882,
          (char *)lpFileName);
        v4 = v1882;
      }
    }
    if ( v12 )
      CoTaskMemFree(v12);
    ++v5;
  }
  v1715 = v3;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v13 = v1657;
  if ( (v1657 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v13);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1716 = 0;
  v1717 = 0;
  v1758 = 0LL;
  v1704 = 0;
  v1617 = 0LL;
  v1681 = 0;
  v1703 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1617, (__int64)v14);
  v15 = 0LL;
  v1628 = (size_t)v1617;
  v16 = -1073741801;
  v17 = -2147024882;
  if ( !v1617 )
  {
    v16 = -2147024882;
LABEL_1053:
    v483 = v1675;
    goto LABEL_1054;
  }
  Src = &unk_1805F9890;
  v18 = 0LL;
  v1607 = 0LL;
  lpMem = 0LL;
  v1697 = 0;
  v1653 = 0LL;
  v1654 = 0LL;
  v1655 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v20 )
  {
    LastError = -1073741801;
    goto LABEL_58;
  }
  memcpy_0(v20, Src, Size);
  v21 = (unsigned int)Size;
  v15 = (unsigned __int8 *)v20;
  v1599 = (unsigned __int8 *)v20;
  v1784 = 8LL;
  v1800 = &unk_1805F9880;
  v22 = GetProcessHeap();
  v23 = HeapAlloc(v22, 8u, 8uLL);
  v1649 = v23;
  if ( !v23 )
  {
    LastError = -1073741801;
    v18 = 0LL;
    goto LABEL_58;
  }
  memcpy_0(v23, v1800, v1784);
  v24 = v1784;
  v1598 = (unsigned __int8 *)v23;
  v1785 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v25 = RtlUIntAdd(4u, 4, (int *)&v1877);
  v26 = v1642;
  v16 = v25;
  LastError = v25;
  if ( v25 >= 0 )
    v26 = v1877;
  v1642 = v26;
  if ( v25 < 0 )
    goto LABEL_56;
  v27 = RtlUIntAdd(0, v26, (int *)&dwBytes);
  v16 = v27 | 0x10000000;
  LastError = v27 | 0x10000000;
  if ( v27 < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(4u, v21, (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v28 = v1877;
  v1642 = v28;
  if ( v16 < 0 )
    goto LABEL_56;
  v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes);
  v16 = v30 | v29;
  LastError = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(4u, v24, (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v31 = v1877;
  v1642 = v31;
  if ( v16 < 0 )
    goto LABEL_56;
  v32 = RtlUIntAdd(dwBytes, v31, (int *)&dwBytes);
  v16 = v33 | v32;
  LastError = v33 | v32;
  if ( (v33 | v32) < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(4u, 8, (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v34 = v1877;
  v1642 = v34;
  if ( v16 < 0 )
    goto LABEL_56;
  v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
  v16 = v37 | v35;
  LastError = v37 | v35;
  if ( (v37 | v35) < 0 )
    goto LABEL_56;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
    goto LABEL_54;
  v16 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v70 = v1877;
  v1642 = v70;
  if ( v16 < 0 )
    goto LABEL_56;
  v71 = RtlUIntAdd(dwBytes, v70, (int *)&dwBytes);
  v16 = v71 | 0x10000000;
  LastError = v71 | 0x10000000;
  if ( v71 < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v72 = v1877;
  v1642 = v72;
  if ( v16 < 0 )
    goto LABEL_56;
  v73 = RtlUIntAdd(dwBytes, v72, (int *)&dwBytes);
  v16 = v74 | v73;
  LastError = v74 | v73;
  if ( (v74 | v73) < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1877);
  LastError = v16;
  if ( v16 >= 0 )
    v75 = v1877;
  v1642 = v75;
  if ( v16 < 0 )
    goto LABEL_56;
  v76 = RtlUIntAdd(dwBytes, v75, (int *)&dwBytes);
  v16 = v77 | v76;
  LastError = v77 | v76;
  if ( (v77 | v76) < 0 )
    goto LABEL_56;
  HIDWORD(v1607) = dwBytes;
  v78 = dwBytes;
  v79 = GetProcessHeap();
  v80 = HeapAlloc(v79, 8u, v78);
  if ( !v80 )
  {
    v16 = -1073741801;
    LastError = -1073741801;
    goto LABEL_56;
  }
  lpMem = v80;
  LODWORD(v1607) = 0;
  v1749 = 0;
  v81 = 4LL;
  v16 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v1636);
  LastError = v16;
  if ( v16 < 0 )
    goto LABEL_56;
  if ( v82 + 2 > (_DWORD *)((char *)v82 + HIDWORD(v1607)) )
  {
LABEL_102:
    v16 = -1073741789;
    goto LABEL_55;
  }
  v83 = v1636;
  *v82 = 4;
  *v83 = v1749;
  v84 = v1607 + 1;
  LODWORD(v1607) = v1607 + 1;
  if ( (_DWORD)v21 )
  {
    if ( !lpMem )
    {
      v85 = RtlUIntAdd(4u, v21, (int *)&v1877);
      v86 = v1658;
      v16 = v85;
      LastError = v85;
      if ( v85 >= 0 )
        v86 = v1877;
      v1658 = v86;
      if ( v85 < 0 )
        goto LABEL_56;
      v16 = RtlUIntAdd(HIDWORD(v1607), v86, (int *)&v1607 + 1);
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_56;
      LODWORD(v1607) = v1607 + 1;
      goto LABEL_121;
    }
    v87 = (int *)lpMem;
    v1601 = (size_t)lpMem;
    if ( v84 )
    {
      do
      {
        v16 = RtlUIntAdd(4u, *v87, (int *)&v1877);
        LastError = v16;
        if ( v16 >= 0 )
          v89 = v1877;
        v1658 = v89;
        if ( v16 < 0 )
          goto LABEL_56;
        v16 = RtlULongLongAdd(v88, v89, &v1601);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_56;
        v87 = (int *)v1601;
      }
      while ( v90 + 1 < (unsigned int)v1607 );
    }
    v16 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v1636);
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_56;
    if ( (char *)v91 + v21 + 4 > (char *)lpMem + HIDWORD(v1607) )
      goto LABEL_102;
    v92 = v1636;
    *v91 = v21;
    memcpy_0(v92, v20, v21);
    LODWORD(v1607) = v1607 + 1;
  }
  else
  {
    v16 = -1073741811;
    LastError = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_56;
LABEL_121:
  if ( v24 )
  {
    if ( !lpMem )
    {
      v93 = RtlUIntAdd(4u, v24, (int *)&v1877);
      v94 = v1688;
      v16 = v93;
      LastError = v93;
      if ( v93 >= 0 )
        v94 = v1877;
      v1688 = v94;
      if ( v93 < 0 )
        goto LABEL_56;
      LastError = RtlUIntAdd(HIDWORD(v1607), v94, (int *)&v1607 + 1);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_56;
      LODWORD(v1607) = v1607 + 1;
      goto LABEL_139;
    }
    v95 = (int *)lpMem;
    v1601 = (size_t)lpMem;
    if ( (_DWORD)v1607 )
    {
      do
      {
        v96 = RtlUIntAdd(4u, *v95, (int *)&v1877);
        LastError = v96;
        v16 = v96;
        if ( v96 >= 0 )
          v98 = v1877;
        v1688 = v98;
        if ( v96 < 0 )
          goto LABEL_56;
        LastError = RtlULongLongAdd(v97, v98, &v1601);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_56;
        v95 = (int *)v1601;
      }
      while ( v99 + 1 < (unsigned int)v1607 );
    }
    LastError = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v1636);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_56;
    if ( (char *)v100 + v24 + 4 > (char *)lpMem + HIDWORD(v1607) )
      goto LABEL_102;
    v101 = v1649;
    v102 = v1636;
    *v100 = v24;
    memcpy_0(v102, v101, v24);
    LODWORD(v1607) = v1607 + 1;
  }
  else
  {
    v16 = -1073741811;
    LastError = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_56;
LABEL_139:
  v1801 = v1785;
  if ( lpMem )
  {
    v106 = (int *)lpMem;
    v1601 = (size_t)lpMem;
    if ( (_DWORD)v1607 )
    {
      do
      {
        v107 = RtlUIntAdd(4u, *v106, (int *)&v1877);
        LastError = v107;
        v16 = v107;
        if ( v107 >= 0 )
          v109 = v1877;
        v1687 = v109;
        if ( v107 < 0 )
          goto LABEL_56;
        LastError = RtlULongLongAdd(v108, v109, &v1601);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_56;
        v106 = (int *)v1601;
      }
      while ( v110 + 1 < (unsigned int)v1607 );
    }
    LastError = RtlULongLongAdd((unsigned __int64)v106, 4LL, (unsigned __int64 *)&v1636);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_56;
    if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1607)) )
      goto LABEL_102;
    v112 = v1636;
    *v111 = 8;
    *v112 = v1801;
    LODWORD(v1607) = v1607 + 1;
  }
  else
  {
    v103 = RtlUIntAdd(4u, 8, (int *)&v1877);
    v104 = v1687;
    v16 = v103;
    LastError = v103;
    if ( v103 >= 0 )
      v104 = v1877;
    v1687 = v104;
    if ( v103 < 0 )
      goto LABEL_56;
    LastError = RtlUIntAdd(HIDWORD(v1607), v104, (int *)&v1607 + 1);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_56;
    LODWORD(v1607) = v1607 + 1;
  }
  if ( StringCchLengthW(L"feclient-EfsEnabled", v105, &v1601) < 0 )
  {
LABEL_54:
    v16 = -1073741762;
LABEL_55:
    LastError = v16;
    goto LABEL_56;
  }
  LastError = RtlULongLongAdd(v1601, 1LL, &v1601);
  v16 = LastError;
  if ( LastError < 0 )
    goto LABEL_56;
  if ( !(2 * (_DWORD)v1601) )
  {
    v16 = -1073741811;
    goto LABEL_176;
  }
  if ( lpMem )
  {
    v115 = 0;
    v116 = (int *)lpMem;
    v1601 = (size_t)lpMem;
    if ( (_DWORD)v1607 )
    {
      while ( 1 )
      {
        v117 = RtlUIntAdd(4u, *v116, (int *)&v1877);
        LastError = v117;
        v16 = v117;
        if ( v117 >= 0 )
          v120 = v1877;
        v1682 = v120;
        if ( v117 < 0 )
          break;
        LastError = RtlULongLongAdd(v119, v120, &v1601);
        v16 = LastError;
        if ( LastError < 0 )
        {
          v81 = 4LL;
          goto LABEL_177;
        }
        v116 = (int *)v1601;
        if ( ++v115 >= (unsigned int)v1607 )
          goto LABEL_169;
      }
      v81 = v118;
      goto LABEL_177;
    }
LABEL_169:
    v81 = 4LL;
    LastError = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v1636);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_56;
    if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v1607) )
    {
      v123 = v1636;
      *v121 = v122;
      memcpy_0(v123, L"feclient-EfsEnabled", (unsigned int)v122);
      LODWORD(v1607) = v1607 + 1;
      goto LABEL_177;
    }
    v16 = -1073741789;
LABEL_176:
    LastError = v16;
    goto LABEL_177;
  }
  v113 = RtlUIntAdd(4u, 2 * (int)v1601, (int *)&v1877);
  v114 = v1682;
  v16 = v113;
  LastError = v113;
  if ( v113 >= 0 )
    v114 = v1877;
  v1682 = v114;
  if ( v113 < 0 )
    goto LABEL_56;
  v16 = RtlUIntAdd(HIDWORD(v1607), v114, (int *)&v1607 + 1);
  LastError = v16;
  if ( v16 < 0 )
    goto LABEL_56;
  LODWORD(v1607) = v1607 + 1;
  v16 = 0;
  LastError = 0;
LABEL_177:
  if ( v16 < 0 )
    goto LABEL_56;
  v1771 = v1681;
  if ( lpMem )
  {
    v126 = (int *)lpMem;
    v1601 = (size_t)lpMem;
    if ( (_DWORD)v1607 )
    {
      do
      {
        v16 = RtlUIntAdd(v81, *v126, (int *)&v1877);
        LastError = v16;
        if ( v16 >= 0 )
          v128 = v1877;
        v1680 = v128;
        if ( v16 < 0 )
          goto LABEL_56;
        v16 = RtlULongLongAdd(v127, v128, &v1601);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_56;
        v126 = (int *)v1601;
      }
      while ( v129 + 1 < (unsigned int)v1607 );
    }
    v16 = RtlULongLongAdd((unsigned __int64)v126, v81, (unsigned __int64 *)&v1636);
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_56;
    if ( v130 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1607)) )
      goto LABEL_102;
    v131 = v1636;
    *v130 = v81;
    *v131 = v1771;
    LODWORD(v1607) = v1607 + 1;
  }
  else
  {
    v124 = RtlUIntAdd(v81, v81, (int *)&v1877);
    v125 = v1680;
    v16 = v124;
    LastError = v124;
    if ( v124 >= 0 )
      v125 = v1877;
    v1680 = v125;
    if ( v124 < 0 )
      goto LABEL_56;
    v16 = RtlUIntAdd(HIDWORD(v1607), v125, (int *)&v1607 + 1);
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_56;
    LODWORD(v1607) = v1607 + 1;
  }
  v1674 = v81;
  if ( !lpMem )
  {
    v132 = RtlUIntAdd(v81, v81, (int *)&v1877);
    v133 = v1678;
    v16 = v132;
    LastError = v132;
    if ( v132 >= 0 )
      v133 = v1877;
    v1678 = v133;
    if ( v132 < 0 )
      goto LABEL_56;
    LastError = RtlUIntAdd(HIDWORD(v1607), v133, (int *)&v1607 + 1);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_56;
    LODWORD(v1607) = v1607 + 1;
    goto LABEL_208;
  }
  v134 = (int *)lpMem;
  v1601 = (size_t)lpMem;
  if ( (_DWORD)v1607 )
  {
    do
    {
      v135 = RtlUIntAdd(v81, *v134, (int *)&v1877);
      LastError = v135;
      v16 = v135;
      if ( v135 >= 0 )
        v137 = v1877;
      v1678 = v137;
      if ( v135 < 0 )
        goto LABEL_56;
      LastError = RtlULongLongAdd(v136, v137, &v1601);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_56;
      v134 = (int *)v1601;
    }
    while ( v138 + 1 < (unsigned int)v1607 );
  }
  LastError = RtlULongLongAdd((unsigned __int64)v134, v81, (unsigned __int64 *)&v1636);
  v16 = LastError;
  if ( LastError >= 0 )
  {
    if ( v139 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1607)) )
      goto LABEL_102;
    v140 = v1636;
    *v139 = v81;
    *v140 = v1674;
    LODWORD(v1607) = v1607 + 1;
LABEL_208:
    v141 = RtlUIntAdd(v81, v81, (int *)&v1877);
    v143 = v1643;
    v16 = v141;
    LastError = v141;
    if ( v141 >= 0 )
      v143 = v1877;
    v1643 = v143;
    if ( v141 < 0 )
      goto LABEL_233;
    LODWORD(dwBytes) = v143;
    v144 = RtlUIntAdd(v142, 8, (int *)&v1877);
    LastError = v144;
    v146 = v145;
    v16 = v144;
    if ( v144 >= 0 )
      v146 = v1877;
    v1643 = v146;
    if ( v144 < 0 )
      goto LABEL_233;
    LastError = RtlUIntAdd(v145, v146, (int *)&dwBytes);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_233;
    v147 = RtlUIntAdd(v81, v81, (int *)&v1877);
    LastError = v147;
    v16 = v147;
    if ( v147 >= 0 )
      v148 = v1877;
    v1643 = v148;
    if ( v147 < 0 )
      goto LABEL_233;
    LastError = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_233;
    v149 = RtlUIntAdd(v81, v81, (int *)&v1877);
    LastError = v149;
    v16 = v149;
    if ( v149 >= 0 )
      v150 = v1877;
    v1643 = v150;
    if ( v149 < 0 )
      goto LABEL_233;
    LastError = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_233;
    v151 = RtlUIntAdd(v81, v81, (int *)&v1877);
    LastError = v151;
    v16 = v151;
    if ( v151 >= 0 )
      v152 = v1877;
    v1643 = v152;
    if ( v151 < 0 )
      goto LABEL_233;
    LastError = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_233;
    v153 = RtlUIntAdd(v81, v81, (int *)&v1877);
    LastError = v153;
    v16 = v153;
    if ( v153 >= 0 )
      v154 = v1877;
    v1643 = v154;
    if ( v153 < 0 )
    {
LABEL_233:
      v155 = v1674;
    }
    else
    {
      v16 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
      LastError = v16;
      v155 = v1674;
      if ( v16 >= 0 )
        v155 = dwBytes;
    }
    v1603 = v155;
    if ( v16 < 0 )
      goto LABEL_56;
    v156 = 0LL;
    v1881 = 0LL;
    v157 = 0;
    v1722 = 0LL;
    v1601 = 0LL;
    v158 = 0;
    LODWORD(v1618) = 0;
    v1630 = 0LL;
    v1637 = 0;
    v1879 = 0LL;
    v1604 = 0LL;
    v1662 = 0;
    v1791 = __rdtsc();
    v1644 = 8;
    v159 = RtlUIntAdd(8u, SHIDWORD(v1607), (int *)&v1644);
    if ( v159 >= 0 )
    {
      v160 = (v1644 + 7) & 0xFFFFFFF8;
      if ( v160 >= v1644 )
      {
        v1644 = (v1644 + 7) & 0xFFFFFFF8;
        v161 = v160;
        v162 = GetProcessHeap();
        v163 = HeapAlloc(v162, 8u, v161);
        if ( v163 )
        {
          m = (SIZE_T)v163;
          *v163 = v1607;
          v159 = RtlULongLongAdd((unsigned __int64)v163, 4LL, &m);
          if ( v159 >= 0 )
          {
            v165 = m;
            *(_DWORD *)m = HIDWORD(v1607);
            v159 = RtlULongLongAdd(v165, v164, &m);
            if ( v159 >= 0 )
            {
              *(_QWORD *)((char *)v163 + v1644 - 8) = v1791;
              memcpy_0((void *)m, lpMem, HIDWORD(v1607));
              v157 = v1644;
              v1881 = v163;
              v163 = 0LL;
            }
          }
          if ( v163 )
          {
            v166 = GetProcessHeap();
            HeapFree(v166, 0, v163);
          }
          v156 = (unsigned __int8 *)v1881;
        }
        else
        {
          v159 = -1073741801;
          v156 = 0LL;
        }
      }
      else
      {
        v159 = -1073741675;
      }
    }
    v16 = v159 | 0x10000000;
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_361;
    v1803 = 0LL;
    v167 = 0LL;
    v1804 = 0LL;
    v1805 = 0LL;
    v1806 = 0LL;
    v1756 = 0LL;
    v1802 = 0LL;
    v1649 = 0LL;
    if ( v156 )
    {
      v169 = v157;
      m = v157;
      if ( v157
        && (dwBytes = v157 + 8LL, v170 = DirectUI::HAlloc((DirectUI *)dwBytes), v1877 = (SIZE_T)v170, v171 = 0, v170) )
      {
        LOBYTE(v1600) = 0;
        for ( i = 0LL; i < v157; ++i )
          v171 ^= v156[i];
        LOBYTE(v1600) = v171;
        v173 = v156;
        v1602 = 0;
        v174 = -1;
        v175 = v170;
        v1613 = -1;
        v176 = 0;
        v1880 = (void *)0xC81ECB17B1B54A58LL;
        v177 = 0;
        v1623 = 0;
        v178 = v169 & 7;
        if ( (v169 & 7) != 0 )
        {
          v1602 = 0;
          v179 = 0;
          v180 = 56;
          do
          {
            v181 = *v173;
            pcchLength = (size_t)(v173 + 1);
            if ( v179 >= 4 )
              v177 |= v181 << v180;
            else
              v158 |= v181 << (v180 - 32);
            ++v179;
            v180 -= 8;
            v173 = (unsigned __int8 *)pcchLength;
          }
          while ( v179 < v178 );
          v1602 = v158;
          v176 = v158 ^ 0xB17A307A;
          v182 = v177 ^ 0x42F6B18D;
          v1623 = v158 ^ 0xB17A307A;
          v183 = 0;
          v1613 = v177 ^ 0x42F6B18D;
          if ( (v169 & 7) != 0 )
          {
            do
            {
              if ( v183 >= 4 )
              {
                v182 = __ROL4__(v182, 8);
                *v175 = v182;
              }
              else
              {
                v176 = __ROL4__(v176, 8);
                *v175 = v176;
              }
              ++v183;
              ++v175;
            }
            while ( v183 < v178 );
            v176 = v1623;
            v182 = v1613;
          }
          v184 = v178 - 4;
          if ( v184 <= 0 )
          {
            v174 = 0;
            v1613 = 0;
            if ( v184 < 0 )
            {
              v176 = v176 >> (-8 * v184) << (-8 * v184);
              v1623 = v176;
            }
          }
          else
          {
            v174 = v182 >> (8 * (4 - v184)) << (8 * (4 - v184));
            v1613 = v174;
          }
        }
        v185 = v169 >> 3;
        if ( v169 >> 3 )
        {
          v186 = HIDWORD(v1880);
          v187 = v175 + 7;
          v188 = v1602;
          v189 = v173 + 2;
          v190 = WORD2(v1880);
          v191 = HIWORD(HIDWORD(v1880));
          do
          {
            v192 = *(v189 - 1) | (*(v189 - 2) << 8);
            v193 = v189[2] << 8;
            v194 = *v189;
            v189 += 8;
            v195 = *(v189 - 7) | ((v194 | (v192 << 8)) << 8);
            v196 = *(v189 - 3) | ((*(v189 - 4) | ((*(v189 - 5) | v193) << 8)) << 8);
            v197 = v196 ^ v174;
            v198 = v186 ^ v176 ^ v195 ^ (v197 - 19032);
            v199 = (__ROR4__(v198, 7) + WORD1(v1880) * __ROR4__(v176 ^ v195 ^ (v197 - 19032), 15)) ^ v197;
            v200 = (v190 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
            v201 = (__ROL4__(v200, 5) + v191 * __ROL4__(v190 ^ v200, 4)) ^ v199;
            v202 = (v186 - (v201 ^ 0xB1B54A58)) ^ v200;
            v203 = (WORD1(v1880) * (v202 - 19032) - (v202 >> 6)) ^ v201;
            v204 = (19032 * (v190 ^ __ROR4__(v203, 15))) ^ v202;
            v205 = (v190 * (v191 + __ROR4__(~v204, 3))) ^ v203;
            v206 = (v205 - v186 - 19032) ^ v204;
            v207 = (WORD1(v1880) * (v191 ^ v206)) ^ __ROR4__(v206, 10) ^ v205;
            v208 = __ROR4__(v207, 3) ^ (v190 * __ROL4__(v207 ^ 0x4A58, 6)) ^ v206;
            v209 = (19032 * (__ROR4__(v208, 15) - v191)) ^ v207;
            v210 = (v209 >> 15) ^ (19032 * __ROL4__(v209 - v190, 3)) ^ (v209 >> 1) ^ (19032 * (v191 ^ v209)) ^ v208;
            v211 = (WORD1(v1880) * (v210 - v190) - (v210 >> 13)) ^ v209;
            v212 = __ROR4__(v211, 11) ^ (v190 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
            v213 = (v212 - v191 + 1313519016) ^ v211;
            v214 = (19032 * (WORD1(v1880) ^ v213) - __ROR4__(v213, 7)) ^ v212;
            v215 = (WORD1(v1880) * __ROL4__(v191 ^ v214, 4) - __ROR4__(v214, 16)) ^ v213;
            v216 = (__ROR4__(v215, 4) + v190 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
            v186 = HIDWORD(v1880);
            v217 = __ROR4__(v216, 9) ^ (v191 * __ROR4__(v216 + 1313519016, 4)) ^ v215;
            v218 = (19032 * __ROL4__(HIDWORD(v1880) ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
            v219 = (WORD1(v1880) * __ROR4__(HIDWORD(v1880) - v218, 11) - __ROR4__(v218, 12)) ^ v217;
            v220 = (v219 >> 8) ^ (v190 * (WORD1(v1880) ^ v219)) ^ v218;
            v1623 = v188 ^ v220;
            v188 = v195;
            v1613 = HIDWORD(v1880) ^ v219 ^ v220 ^ v177 ^ 0xB1B54A58;
            v177 = v196;
            *(v187 - 4) = v1623;
            v1623 = __ROR4__(v1623, 8);
            *v187 = v1613;
            v187 += 8;
            v1613 = __ROR4__(v1613, 8);
            *(v187 - 13) = v1623;
            v1623 = __ROR4__(v1623, 8);
            *(v187 - 9) = v1613;
            v1613 = __ROR4__(v1613, 8);
            *(v187 - 14) = v1623;
            v1623 = __ROR4__(v1623, 8);
            *(v187 - 10) = v1613;
            v1613 = __ROR4__(v1613, 8);
            *(v187 - 15) = v1623;
            *(v187 - 11) = v1613;
            v176 = __ROR4__(v1623, 8);
            v174 = __ROR4__(v1613, 8);
            v1623 = v176;
            v1613 = v174;
            --v185;
          }
          while ( v185 );
          v171 = v1600;
          v17 = -2147024882;
          v4 = v1882;
          v167 = v1649;
          v169 = m;
        }
        v221 = (void *)v1877;
        *(_QWORD *)(v1877 + v169) = v171;
        v222 = dwBytes;
        v1802 = dwBytes;
        v1756 = v221;
        v1803 = &qword_1805F9888;
        v1804 = 8LL;
        v1806 = 160LL;
        v1805 = xmmword_1805F97E0;
        v223 = GetProcessHeap();
        v224 = HeapAlloc(v223, 8u, 0x30uLL);
        if ( v224 )
        {
          *(_DWORD *)v224 = v222;
          v225 = GetProcessHeap();
          v226 = HeapAlloc(v225, 8u, v222);
          if ( !v226 )
            goto LABEL_276;
          v224[1] = v226;
          memcpy_0(v226, v221, v222);
          *((_DWORD *)v224 + 4) = 160;
          v227 = GetProcessHeap();
          v228 = HeapAlloc(v227, 8u, 0xA0uLL);
          if ( !v228 )
            goto LABEL_276;
          v224[3] = v228;
          *v228 = xmmword_1805F97E0[0];
          v228[1] = xmmword_1805F97E0[1];
          v228[2] = xmmword_1805F97E0[2];
          v228[3] = xmmword_1805F97E0[3];
          v228[4] = xmmword_1805F97E0[4];
          v228[5] = xmmword_1805F97E0[5];
          v228[6] = xmmword_1805F97E0[6];
          v228[7] = xmmword_1805F97E0[7];
          v228[8] = xmmword_1805F97E0[8];
          v228[9] = xmmword_1805F97E0[9];
          *((_DWORD *)v224 + 8) = 8;
          v229 = GetProcessHeap();
          v230 = HeapAlloc(v229, 8u, 8uLL);
          if ( v230 )
          {
            v224[5] = v230;
            v167 = v224;
            *v230 = qword_1805F9888;
            v168 = 0;
            v224 = 0LL;
          }
          else
          {
LABEL_276:
            v168 = -1073741801;
          }
          if ( v224 )
          {
            v231 = (void *)v224[1];
            if ( v231 )
            {
              v232 = GetProcessHeap();
              HeapFree(v232, 0, v231);
              v224[1] = 0LL;
            }
            v233 = (void *)v224[3];
            if ( v233 )
            {
              v234 = GetProcessHeap();
              HeapFree(v234, 0, v233);
              v224[3] = 0LL;
            }
            v235 = (void *)v224[5];
            if ( v235 )
            {
              v236 = GetProcessHeap();
              HeapFree(v236, 0, v235);
              v224[5] = 0LL;
            }
            v237 = GetProcessHeap();
            HeapFree(v237, 0, v224);
          }
        }
        else
        {
          v168 = -1073741801;
        }
        v158 = v1618;
        if ( v168 >= 0 )
        {
          v1722 = v167;
          v167 = 0LL;
        }
      }
      else
      {
        v168 = -1073741823;
      }
      v238 = v1756;
      if ( v1756 )
      {
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v238);
        v1756 = 0LL;
      }
      if ( v167 )
      {
        v240 = (void *)v167[1];
        if ( v240 )
        {
          v241 = GetProcessHeap();
          HeapFree(v241, 0, v240);
          v167[1] = 0LL;
        }
        v242 = (void *)v167[3];
        if ( v242 )
        {
          v243 = GetProcessHeap();
          HeapFree(v243, 0, v242);
          v167[3] = 0LL;
        }
        v244 = (void *)v167[5];
        if ( v244 )
        {
          v245 = GetProcessHeap();
          HeapFree(v245, 0, v244);
          v167[5] = 0LL;
        }
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v167);
      }
    }
    else
    {
      v168 = -1073741811;
    }
    v16 = v168 | 0x10000000;
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_361;
    v247 = (const void **)v1722;
    LODWORD(dwBytes) = 4;
    v248 = RtlUIntAdd(4u, *(_DWORD *)v1722, (int *)&dwBytes);
    if ( v248 < 0
      || (v248 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v248 < 0)
      || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), (int *)&dwBytes), v248 < 0)
      || (v248 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v248 < 0) )
    {
      v249 = v1673;
    }
    else
    {
      v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), (int *)&dwBytes);
      v249 = v1673;
      if ( v248 >= 0 )
        v249 = dwBytes;
      v1673 = v249;
    }
    if ( v248 >= 0 )
    {
      v250 = v249;
      v251 = GetProcessHeap();
      v252 = HeapAlloc(v251, 8u, v250);
      if ( v252 )
      {
        *v252 = *(_DWORD *)v247;
        v1880 = v252;
        v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, (unsigned __int64 *)&v1880);
        if ( v248 >= 0 )
        {
          memcpy_0(v1880, v247[1], *(unsigned int *)v247);
          v248 = RtlULongLongAdd((unsigned __int64)v1880, *(unsigned int *)v247, (unsigned __int64 *)&v1880);
          if ( v248 >= 0 )
          {
            v253 = v1880;
            *(_DWORD *)v1880 = *((_DWORD *)v247 + 4);
            v248 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (unsigned __int64 *)&v1880);
            if ( v248 >= 0 )
            {
              memcpy_0(v1880, v247[3], *((unsigned int *)v247 + 4));
              v248 = RtlULongLongAdd((unsigned __int64)v1880, *((unsigned int *)v247 + 4), (unsigned __int64 *)&v1880);
              if ( v248 >= 0 )
              {
                v254 = v1880;
                *(_DWORD *)v1880 = *((_DWORD *)v247 + 8);
                v248 = RtlULongLongAdd((unsigned __int64)v254, 4LL, (unsigned __int64 *)&v1880);
                if ( v248 >= 0 )
                {
                  memcpy_0(v1880, v247[5], *((unsigned int *)v247 + 8));
                  v248 = RtlULongLongAdd(
                           (unsigned __int64)v1880,
                           *((unsigned int *)v247 + 8),
                           (unsigned __int64 *)&v1880);
                  if ( v248 >= 0 )
                  {
                    v158 = v1673;
                    v1601 = (size_t)v252;
                    v252 = 0LL;
                  }
                }
              }
            }
          }
        }
        if ( v252 )
        {
          v255 = GetProcessHeap();
          HeapFree(v255, 0, v252);
        }
      }
      else
      {
        v248 = -1073741801;
      }
    }
    v16 = v248 | 0x10000000;
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_361;
    v1807 = 0LL;
    v1734 = 0;
    v1808 = 0LL;
    v1742 = 0;
    v1672 = 8;
    v256 = RtlUIntAdd(8u, v1603, (int *)&v1672);
    v16 = v256 | 0x10000000;
    LastError = v256 | 0x10000000;
    if ( v256 >= 0 )
    {
      v258 = (v1672 + 7) & 0xFFFFFFF8;
      if ( v258 >= v1672 )
      {
        v1712 = (v1672 + 7) & 0xFFFFFFF8;
        v259 = RtlUIntAdd(v258, v257, (int *)&v1712);
        v260 = v1718;
        v16 = v259;
        if ( v259 >= 0 )
          v260 = v1712;
        v1718 = v260;
      }
      else
      {
        v16 = -1073741675;
      }
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_361;
      if ( lpMem && (unsigned int)v1607 > 1 )
      {
        v261 = (unsigned int *)lpMem;
        m = (SIZE_T)lpMem;
        while ( 1 )
        {
          v262 = *v261;
          v16 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &m);
          LastError = v16;
          if ( v16 < 0 )
            break;
          v16 = RtlULongLongAdd(m, v262, &m);
          LastError = v16;
          if ( v16 < 0 )
            break;
          v261 = (unsigned int *)m;
          if ( v263 != -1 )
          {
            v16 = RtlULongLongAdd(m, 4LL, &m);
            LastError = v16;
            if ( v16 >= 0 )
            {
              v265 = m;
              v1734 = v264;
              if ( !v264 )
                v265 = 0LL;
              v1807 = v265;
              if ( (unsigned int)v1607 > 2 )
              {
                v266 = (unsigned int *)lpMem;
                m = (SIZE_T)lpMem;
                while ( 1 )
                {
                  v267 = *v266;
                  LastError = RtlULongLongAdd((unsigned __int64)v266, 4LL, &m);
                  v16 = LastError;
                  if ( LastError < 0 )
                    break;
                  LastError = RtlULongLongAdd(m, v267, &m);
                  v16 = LastError;
                  if ( LastError < 0 )
                    break;
                  v266 = (unsigned int *)m;
                  if ( (unsigned int)(v268 + 1) >= 2 )
                  {
                    LastError = RtlULongLongAdd(m, 4LL, &m);
                    v16 = LastError;
                    if ( LastError >= 0 )
                    {
                      v271 = m;
                      v272 = v270;
                      v1742 = v270;
                      if ( !v270 )
                        v271 = 0LL;
                      v1808 = v271;
                      LODWORD(dwBytes) = 4;
                      LastError = RtlUIntAdd(4u, v269, (int *)&dwBytes);
                      v16 = LastError;
                      if ( LastError < 0
                        || (LastError = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v16 = LastError, LastError < 0)
                        || (LastError = RtlUIntAdd(dwBytes, v273, (int *)&dwBytes), v16 = LastError, LastError < 0)
                        || (LastError = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v16 = LastError, LastError < 0) )
                      {
                        v274 = v1696;
                      }
                      else
                      {
                        v16 = RtlUIntAdd(dwBytes, v272, (int *)&dwBytes);
                        LastError = v16;
                        v274 = v1696;
                        if ( v16 >= 0 )
                          v274 = dwBytes;
                        v1696 = v274;
                      }
                      if ( v16 >= 0 )
                      {
                        if ( v274 > 0x400000 )
                        {
                          v16 = -2147418113;
                          goto LABEL_360;
                        }
                        v1637 = v274;
                      }
                    }
                    goto LABEL_391;
                  }
                }
              }
              else
              {
                v16 = -1073741811;
                LastError = -1073741811;
              }
            }
            break;
          }
        }
      }
      else
      {
        v16 = -1073741811;
        LastError = -1073741811;
      }
    }
LABEL_391:
    if ( v16 < 0 )
      goto LABEL_361;
    v299 = v1637;
    v300 = GetProcessHeap();
    v301 = (unsigned int *)HeapAlloc(v300, 8u, v299);
    if ( !v301 )
    {
      v16 = -805306345;
      LastError = -805306345;
      goto LABEL_361;
    }
    v1630 = v301;
    if ( !v1601 )
    {
      v16 = -2147024809;
LABEL_360:
      LastError = v16;
      goto LABEL_361;
    }
    v1858[0] = v1601;
    v1860 = v1637;
    v1859 = v158;
    v1858[1] = v301;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v305 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1858);
      v303 = v1637;
      v16 = v305 | 0x10000000;
      if ( v305 >= 0 )
        v303 = v1860;
      v1637 = v303;
    }
    else
    {
      LastError = GetLastError();
      v16 = LastError;
      v302 = LastError < 0;
      if ( LastError > 0 )
      {
        v16 = (unsigned __int16)LastError | 0x80070000;
        LastError = v16;
        v302 = v16 < 0;
      }
      v303 = v1637;
      if ( v302 )
      {
LABEL_406:
        if ( v16 == -805306333 )
        {
          v16 = -2147024774;
          LastError = -2147024774;
          goto LABEL_361;
        }
        if ( v16 < 0 )
          goto LABEL_361;
        m = 0LL;
        if ( v303 < 4 )
        {
          v306 = -1073741762;
          v307 = 0LL;
          goto LABEL_417;
        }
        v308 = *v301;
        v309 = -1LL;
        v310 = -1LL;
        if ( v301 + 1 >= v301 )
          v310 = (unsigned __int64)(v301 + 1);
        v306 = v301 + 1 < v301 ? 0xC0000095 : 0;
        if ( v301 + 1 < v301 )
          goto LABEL_416;
        if ( v303 - 4 >= (unsigned int)v308 )
        {
          v312 = -1LL;
          if ( v310 + v308 >= v310 )
            v312 = v310 + v308;
          v306 = v310 + v308 < v310 ? 0xC0000095 : 0;
          if ( v310 + v308 < v310 )
            goto LABEL_416;
          v313 = -1;
          if ( (unsigned int)(v308 + 4) >= 4 )
            v313 = v308 + 4;
          v306 = (unsigned int)v308 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v308 + 4) < 4 )
            goto LABEL_416;
          if ( v303 - v313 >= 4 )
          {
            v314 = *(unsigned int *)v312;
            LODWORD(v1877) = *(_DWORD *)v312;
            v315 = -1LL;
            if ( v312 + 4 >= v312 )
              v315 = v312 + 4;
            v306 = v312 + 4 < v312 ? 0xC0000095 : 0;
            if ( v312 + 4 < v312 )
              goto LABEL_416;
            v316 = v313 + 4;
            v317 = -1;
            if ( v313 + 4 >= v313 )
              v317 = v313 + 4;
            v306 = v316 < v313 ? 0xC0000095 : 0;
            if ( v316 < v313 )
              goto LABEL_416;
            if ( v303 - v317 >= (unsigned int)v314 )
            {
              if ( v315 + v314 >= v315 )
                v309 = v315 + v314;
              v306 = v315 + v314 < v315 ? 0xC0000095 : 0;
              if ( v315 + v314 < v315 )
                goto LABEL_416;
              v318 = v317 + v314;
              v319 = -1;
              if ( v317 + (unsigned int)v314 >= v317 )
                v319 = v317 + v314;
              v306 = v318 < v317 ? 0xC0000095 : 0;
              if ( v318 < v317 )
                goto LABEL_416;
              if ( v303 - v319 >= 4 )
              {
                v320 = *(_DWORD *)v309;
                v321 = -1LL;
                v1603 = *(_DWORD *)v309;
                if ( v309 + 4 >= v309 )
                  v321 = v309 + 4;
                v306 = v309 + 4 < v309 ? 0xC0000095 : 0;
                pcchLength = v321;
                if ( v309 + 4 < v309 )
                  goto LABEL_416;
                v322 = v319 + 4;
                v323 = -1;
                if ( v319 + 4 >= v319 )
                  v323 = v319 + 4;
                v306 = v322 < v319 ? 0xC0000095 : 0;
                if ( v322 < v319 )
                  goto LABEL_416;
                if ( v303 - v323 >= v320 )
                {
                  v324 = v323 + v320;
                  v325 = -1;
                  if ( v323 + v320 >= v323 )
                    v325 = v323 + v320;
                  v306 = v324 < v323 ? 0xC0000095 : 0;
                  if ( v324 < v323 )
                    goto LABEL_416;
                  if ( v303 == v325 && v320 + (_DWORD)v314 + (_DWORD)v308 + 12LL == v303 )
                  {
                    v326 = GetProcessHeap();
                    v327 = HeapAlloc(v326, 8u, 0x30uLL);
                    if ( !v327 )
                    {
                      v306 = -1073741801;
LABEL_477:
                      v307 = (SIZE_T *)m;
                      v346 = 0LL;
                      if ( v306 < 0 )
                      {
                        v346 = (_QWORD *)m;
                        v307 = 0LL;
                      }
                      v1879 = v307;
                      if ( v346 )
                      {
                        v347 = (void *)v346[1];
                        if ( v347 )
                        {
                          v348 = GetProcessHeap();
                          HeapFree(v348, 0, v347);
                          v346[1] = 0LL;
                        }
                        v349 = (void *)v346[3];
                        if ( v349 )
                        {
                          v350 = GetProcessHeap();
                          HeapFree(v350, 0, v349);
                          v346[3] = 0LL;
                        }
                        v351 = (void *)v346[5];
                        if ( v351 )
                        {
                          v352 = GetProcessHeap();
                          HeapFree(v352, 0, v351);
                          v346[5] = 0LL;
                        }
                        v353 = GetProcessHeap();
                        HeapFree(v353, 0, v346);
                        v307 = (SIZE_T *)v1879;
                      }
LABEL_417:
                      v16 = v306 | 0x10000000;
                      LastError = v16;
                      if ( v16 < 0 )
                        goto LABEL_361;
                      v1695 = 0LL;
                      v311 = 0LL;
                      v1783 = 0LL;
                      if ( !v307 || (v354 = v307[1], (v1618 = v354) == 0) || !*(_DWORD *)v307 )
                      {
                        v16 = -805306355;
                        goto LABEL_360;
                      }
                      v355 = *(unsigned int *)v307;
                      v1603 = 0;
                      if ( !v355 )
                        goto LABEL_523;
                      v356 = v355 - 8;
                      v1649 = (void *)v356;
                      v357 = DirectUI::HAlloc((DirectUI *)v356);
                      v1880 = v357;
                      v358 = 0;
                      if ( !v357 )
                      {
                        v311 = v1695;
                        goto LABEL_523;
                      }
                      LOBYTE(v1600) = 0;
                      v359 = (unsigned __int8 *)v354;
                      m = 0x7F1137FAB69605ELL;
                      v360 = v357;
                      v361 = v356 & 7;
                      if ( (v356 & 7) != 0 )
                      {
                        v1609 = -1;
                        v1619 = 0;
                        v362 = 0;
                        v1602 = 0;
                        v363 = 0;
                        v364 = 0;
                        v365 = 56;
                        do
                        {
                          v366 = *v359;
                          pcchLength = (size_t)(v359 + 1);
                          if ( v364 >= 4 )
                            v362 |= v366 << v365;
                          else
                            v363 |= v366 << (v365 - 32);
                          ++v364;
                          v365 -= 8;
                          v359 = (unsigned __int8 *)pcchLength;
                        }
                        while ( v364 < v361 );
                        v1602 = v363;
                        v367 = v363 ^ 0x92F65A5;
                        v368 = v362 ^ 0x699A899C;
                        v1619 = v363 ^ 0x92F65A5;
                        v369 = 0;
                        v1609 = v362 ^ 0x699A899C;
                        if ( (v356 & 7) != 0 )
                        {
                          do
                          {
                            if ( v369 >= 4 )
                            {
                              v368 = __ROL4__(v368, 8);
                              *v360 = v368;
                            }
                            else
                            {
                              v367 = __ROL4__(v367, 8);
                              *v360 = v367;
                            }
                            ++v369;
                            ++v360;
                          }
                          while ( v369 < v361 );
                          v367 = v1619;
                          v368 = v1609;
                        }
                        v370 = v361 - 4;
                        if ( v370 <= 0 )
                        {
                          v371 = 0LL;
                          v1609 = 0;
                          if ( v370 < 0 )
                          {
                            v367 = v367 >> (-8 * v370) << (-8 * v370);
                            v1619 = v367;
                          }
LABEL_509:
                          v372 = v356 >> 3;
                          if ( v356 >> 3 )
                          {
                            v373 = HIDWORD(m);
                            v374 = v359 + 2;
                            v375 = v1602;
                            LODWORD(v1877) = WORD1(m);
                            v376 = v360 + 7;
                            LODWORD(dwBytes) = HIWORD(HIDWORD(m));
                            v377 = WORD2(m);
                            do
                            {
                              v378 = *(v374 - 1) | (*(v374 - 2) << 8);
                              v379 = v374[2] << 8;
                              v380 = *v374;
                              v374 += 8;
                              v381 = *(v374 - 7) | ((v380 | (v378 << 8)) << 8);
                              v382 = v381 ^ v367;
                              v383 = *(v374 - 3) | ((*(v374 - 4) | ((*(v374 - 5) | v379) << 8)) << 8);
                              v384 = v382 ^ v373 ^ v371 ^ v383 ^ 0xAB69605E;
                              v385 = (__ROL4__(v384, 10) + v377 * __ROL4__(v384 + 1419157410, 5)) ^ v382;
                              v386 = (WORD1(m) * __ROR4__(v385 + v373, 9) - __ROL4__(v385, 2)) ^ v384;
                              v387 = (24670 * (v386 - v377) - (v386 >> 13)) ^ v385;
                              v388 = (dwBytes * __ROL4__(WORD1(m) ^ v387, 6) - __ROL4__(v387, 2)) ^ v386;
                              v389 = (v373 - (v388 ^ 0xAB69605E)) ^ v387;
                              v390 = (v1877 * (v377 ^ v389)) ^ __ROR4__(v389, 6) ^ v388;
                              v391 = (__ROL4__(v390, 2) + 24670 * __ROR4__(v390 + v373, 15)) ^ v389;
                              v392 = (dwBytes * __ROR4__(v391 + 1419157410, 14) - __ROL4__(v391, 8)) ^ v390;
                              v393 = __ROR4__(v392, 10) ^ (v377 * __ROR4__(v392 ^ 0xAB69605E, 12)) ^ v391;
                              v394 = (v393 >> 10) ^ (WORD1(m) * (dwBytes ^ v393)) ^ v392;
                              v395 = (dwBytes * (__ROR4__(~v394, 5) + 24670)) ^ v393;
                              v396 = v394 ^ (v395 - dwBytes) ^ 0xAB69605E;
                              v397 = ((v396 >> 2) + v377 * __ROL4__(dwBytes ^ v396, 2)) ^ v395;
                              v398 = (__ROL4__(v397, 7) + WORD1(m) * __ROR4__(v397 - v373, 6)) ^ v396;
                              v399 = (24670 * (v377 ^ v398) + __ROR4__(v398, 9)) ^ v397;
                              v400 = (__ROL4__(v399, 7) + dwBytes * __ROL4__(WORD1(m) ^ v399, 5)) ^ v398;
                              v401 = v373 ^ v399 ^ v400 ^ 0xAB69605E;
                              v402 = (v377 * (__ROR4__(v401, 3) - WORD1(m))) ^ v400;
                              v403 = (24670 * __ROR4__(v402 - v373, 1) - __ROR4__(v402, 6)) ^ v401;
                              v404 = (__ROL4__(v403, 14) + dwBytes * __ROL4__(v403 - 1419157410, 3)) ^ v402;
                              v405 = (v377 * __ROL4__(v404 - 1419157410, 15) - __ROR4__(v404, 14)) ^ v403;
                              v406 = (v405 >> 3) ^ (WORD1(m) * (v405 ^ 0x605E)) ^ v404;
                              v1609 = v362 ^ v406;
                              v362 = v383;
                              v407 = v375 ^ __ROL4__(v406, 2) ^ (24670 * __ROL4__(v373 ^ v406, 4));
                              v375 = v381;
                              v1619 = v407 ^ v405;
                              *(v376 - 4) = v407 ^ v405;
                              v1619 = __ROR4__(v1619, 8);
                              *v376 = v1609;
                              v1609 = __ROR4__(v1609, 8);
                              *(v376 - 5) = v1619;
                              v1619 = __ROR4__(v1619, 8);
                              *(v376 - 1) = v1609;
                              v1609 = __ROR4__(v1609, 8);
                              *(v376 - 6) = v1619;
                              v1619 = __ROR4__(v1619, 8);
                              *(v376 - 2) = v1609;
                              v1609 = __ROR4__(v1609, 8);
                              *(v376 - 7) = v1619;
                              *(v376 - 3) = v1609;
                              v376 += 8;
                              v367 = __ROR4__(v1619, 8);
                              v371 = (unsigned int)__ROR4__(v1609, 8);
                              v1619 = v367;
                              v1609 = v371;
                              --v372;
                            }
                            while ( v372 );
                            v358 = v1600;
                            v17 = -2147024882;
                            v4 = v1882;
                            v356 = (unsigned __int64)v1649;
                            v357 = v1880;
                          }
                          for ( j = 0LL; j < v356; ++j )
                            v358 ^= *((_BYTE *)v357 + j);
                          if ( v358 == *(_QWORD *)(v356 + v1618) )
                          {
                            v311 = (int *)v357;
                            v1783 = v356;
                            v409 = v1603;
                            v1695 = (int *)v357;
                            v357 = 0LL;
                          }
                          else
                          {
                            v311 = v1695;
                            v409 = -1073425151;
                          }
                          if ( v357 )
                          {
                            DirectUI::HFree((DirectUI *)v357, (void *)v371);
                            v311 = v1695;
                          }
                          if ( v409 >= 0 )
                          {
                            v410 = v1783;
                            v411 = v311;
                            v1604 = (size_t)v311;
                            v16 = 0x10000000;
                            v311 = 0LL;
                            v1662 = v1783;
                            v1695 = 0LL;
                            goto LABEL_524;
                          }
LABEL_523:
                          v410 = v1662;
                          v16 = -805306367;
                          v411 = (int *)v1604;
LABEL_524:
                          LastError = v16;
                          if ( v311 )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v311);
                            v410 = v1662;
                            v1695 = 0LL;
                          }
                          if ( v16 >= 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            m = (SIZE_T)v411;
                            if ( v410 >= 4 )
                            {
                              v1603 = *v411;
                              v413 = RtlULongLongAdd((unsigned __int64)v411, 4LL, &m);
                              if ( v413 < 0 )
                                goto LABEL_560;
                              v413 = RtlUIntAdd(0, v414, (int *)&dwBytes);
                              if ( v413 < 0 )
                                goto LABEL_560;
                              if ( v415 - (int)dwBytes >= v416 )
                              {
                                v417 = *(unsigned int *)m;
                                v413 = RtlULongLongAdd(m, v416, &m);
                                if ( v413 < 0 )
                                  goto LABEL_560;
                                v413 = RtlUIntAdd(dwBytes, v418, (int *)&dwBytes);
                                if ( v413 < 0 )
                                  goto LABEL_560;
                                if ( v419 - (int)dwBytes >= (unsigned int)v417 )
                                {
                                  v413 = RtlUIntAdd(dwBytes, v417, (int *)&dwBytes);
                                  if ( v413 < 0 )
                                    goto LABEL_560;
                                  v421 = (const void *)m;
                                  if ( (unsigned __int64)v411 + v420 >= m + v417
                                    && (unsigned __int64)v411 + v420 - m - v417 < 8 )
                                  {
                                    v1602 = 0;
                                    v422 = 0LL;
                                    v413 = 0;
                                    if ( !m )
                                      goto LABEL_549;
                                    v413 = RtlULongLongAdd(m, (unsigned int)v417, &pcchLength);
                                    if ( v413 >= 0 )
                                    {
                                      v424 = pcchLength;
                                      if ( (unsigned __int64)v421 < pcchLength )
                                      {
                                        do
                                        {
                                          v413 = RtlULongLongAdd((unsigned __int64)v423, 4LL, &pcchLength);
                                          if ( v413 < 0 )
                                            goto LABEL_560;
                                          if ( pcchLength > v426 )
                                            goto LABEL_552;
                                          v427 = RtlUIntAdd(4u, *v425, (int *)&v1877);
                                          v413 = v427;
                                          if ( v427 >= 0 )
                                            v429 = v1877;
                                          v1743 = v429;
                                          if ( v427 < 0 )
                                            goto LABEL_560;
                                          v413 = RtlULongLongAdd(v428, v429, (unsigned __int64 *)&v1649);
                                          if ( v413 < 0 )
                                            goto LABEL_560;
                                          v423 = v1649;
                                          if ( (unsigned __int64)v1649 > v424 )
                                            goto LABEL_552;
                                          ++v1602;
                                        }
                                        while ( (unsigned __int64)v1649 < v424 );
                                      }
                                      if ( v423 == (void *)v424 )
                                      {
LABEL_549:
                                        if ( (_DWORD)v417 )
                                        {
                                          v430 = GetProcessHeap();
                                          v422 = HeapAlloc(v430, 8u, v417);
                                          if ( !v422 )
                                          {
                                            v413 = -1073741801;
                                            goto LABEL_557;
                                          }
                                          v413 = 0;
                                        }
                                        if ( v421 )
                                          memcpy_0(v422, v421, v417);
                                        v1653 = __PAIR64__(v417, v1602);
                                        v1654 = v422;
LABEL_557:
                                        if ( v413 < 0 || v1603 == (_DWORD)v1653 )
                                          goto LABEL_560;
                                        goto LABEL_559;
                                      }
LABEL_552:
                                      v413 = -1073741811;
                                    }
LABEL_560:
                                    v16 = v413 | 0x10000000;
                                    goto LABEL_360;
                                  }
                                }
                              }
                            }
LABEL_559:
                            v413 = -1073741762;
                            goto LABEL_560;
                          }
LABEL_361:
                          v275 = v1881;
                          if ( v1881 )
                          {
                            v276 = GetProcessHeap();
                            HeapFree(v276, 0, v275);
                          }
                          v277 = v1722;
                          if ( v1722 )
                          {
                            v278 = (void *)*((_QWORD *)v1722 + 1);
                            if ( v278 )
                            {
                              v279 = GetProcessHeap();
                              HeapFree(v279, 0, v278);
                              v277[1] = 0LL;
                            }
                            v280 = (void *)v277[3];
                            if ( v280 )
                            {
                              v281 = GetProcessHeap();
                              HeapFree(v281, 0, v280);
                              v277[3] = 0LL;
                            }
                            v282 = (void *)v277[5];
                            if ( v282 )
                            {
                              v283 = GetProcessHeap();
                              HeapFree(v283, 0, v282);
                              v277[5] = 0LL;
                            }
                            v284 = GetProcessHeap();
                            HeapFree(v284, 0, v277);
                            v1722 = 0LL;
                          }
                          v285 = (void *)v1601;
                          if ( v1601 )
                          {
                            v286 = GetProcessHeap();
                            HeapFree(v286, 0, v285);
                          }
                          v287 = v1630;
                          if ( v1630 )
                          {
                            v288 = GetProcessHeap();
                            HeapFree(v288, 0, v287);
                          }
                          v289 = v1879;
                          if ( v1879 )
                          {
                            v290 = (void *)*((_QWORD *)v1879 + 1);
                            if ( v290 )
                            {
                              v291 = GetProcessHeap();
                              HeapFree(v291, 0, v290);
                              v289[1] = 0LL;
                            }
                            v292 = (void *)v289[3];
                            if ( v292 )
                            {
                              v293 = GetProcessHeap();
                              HeapFree(v293, 0, v292);
                              v289[3] = 0LL;
                            }
                            v294 = (void *)v289[5];
                            if ( v294 )
                            {
                              v295 = GetProcessHeap();
                              HeapFree(v295, 0, v294);
                              v289[5] = 0LL;
                            }
                            v296 = GetProcessHeap();
                            HeapFree(v296, 0, v289);
                          }
                          v297 = (void *)v1604;
                          if ( v1604 )
                          {
                            v298 = GetProcessHeap();
                            HeapFree(v298, 0, v297);
                          }
                          if ( v16 < 0 )
                            goto LABEL_389;
                          if ( !(_DWORD)v1653 )
                          {
LABEL_387:
                            v16 = -1073425151;
LABEL_388:
                            LastError = v16;
LABEL_389:
                            v15 = v1599;
                            goto LABEL_57;
                          }
                          if ( v1654 )
                          {
                            v1630 = v1654;
                            LastError = RtlULongLongAdd((unsigned __int64)v1654, 4LL, (unsigned __int64 *)&v1630);
                            v16 = LastError;
                            if ( LastError < 0 )
                            {
                              v431 = v1744;
                              v432 = v1810;
                            }
                            else
                            {
                              v432 = (int *)v1630;
                              v1744 = v431;
                              if ( !v431 )
                                v432 = 0LL;
                              v1810 = v432;
                            }
                            if ( LastError >= 0 )
                            {
                              if ( v431 != 4 )
                                goto LABEL_570;
                              v1655 = *v432;
                            }
                          }
                          else
                          {
                            v16 = -1073741811;
                            LastError = -1073741811;
                          }
                          if ( v16 < 0 )
                            goto LABEL_389;
                          v16 = v1655;
                          if ( v1655 == -805306333 )
                            v16 = -2147024774;
                          LastError = v16;
                          v1655 = v16;
                          if ( v16 != -2147024774 && v16 < 0 )
                            goto LABEL_389;
                          if ( (_DWORD)v1653 != 6 )
                            goto LABEL_387;
                          if ( v1654 )
                          {
                            v433 = (unsigned __int64)v1654;
                            m = (SIZE_T)v1654;
                            do
                            {
                              LastError = RtlULongLongAdd(v433, 4LL, &m);
                              v16 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_588;
                              LastError = RtlULongLongAdd(m, v434, &m);
                              v16 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_588;
                              v433 = m;
                            }
                            while ( v435 == -1 );
                            LastError = RtlULongLongAdd(m, 4LL, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                            {
LABEL_588:
                              v436 = v1745;
                              v437 = v1811;
                              goto LABEL_589;
                            }
                            v437 = (_QWORD *)m;
                            v1745 = v436;
                            if ( !v436 )
                              v437 = 0LL;
                            v1811 = v437;
LABEL_589:
                            if ( v16 >= 0 )
                            {
                              if ( v436 != 8 )
                                goto LABEL_570;
                              v1816 = *v437;
                            }
                          }
                          else
                          {
                            v16 = -1073741811;
                            LastError = -1073741811;
                          }
                          if ( v16 < 0 )
                            goto LABEL_389;
                          if ( v1654 )
                          {
                            v438 = (unsigned __int64)v1654;
                            m = (SIZE_T)v1654;
                            do
                            {
                              LastError = RtlULongLongAdd(v438, 4LL, &m);
                              v16 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_603;
                              LastError = RtlULongLongAdd(m, v439, &m);
                              v16 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_603;
                              v438 = m;
                            }
                            while ( (unsigned int)(v440 + 1) < 2 );
                            LastError = RtlULongLongAdd(m, 4LL, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                            {
LABEL_603:
                              v441 = v1746;
                              v442 = v1812;
                              goto LABEL_604;
                            }
                            v442 = (_DWORD *)m;
                            v1746 = v441;
                            if ( !v441 )
                              v442 = 0LL;
                            v1812 = v442;
LABEL_604:
                            if ( v16 >= 0 )
                            {
                              if ( v441 != 4 )
                                goto LABEL_570;
                              v1762 = *v442;
                            }
                          }
                          else
                          {
                            v16 = -1073741811;
                            LastError = -1073741811;
                          }
                          if ( v16 < 0 )
                            goto LABEL_389;
                          if ( !v1654 )
                          {
                            v16 = -1073741811;
                            goto LABEL_388;
                          }
                          v443 = (unsigned __int64)v1654;
                          m = (SIZE_T)v1654;
                          while ( 1 )
                          {
                            v16 = RtlULongLongAdd(v443, 4LL, &m);
                            LastError = v16;
                            if ( v16 < 0 )
                              break;
                            v16 = RtlULongLongAdd(m, v444, &m);
                            LastError = v16;
                            if ( v16 < 0 )
                              break;
                            v443 = m;
                            if ( (unsigned int)(v445 + 1) >= 3 )
                            {
                              v16 = RtlULongLongAdd(m, 4LL, &m);
                              LastError = v16;
                              if ( v16 >= 0 )
                              {
                                v447 = m;
                                v1753 = v446;
                                if ( !v446 )
                                  v447 = 0LL;
                                v1813 = v447;
                              }
                              break;
                            }
                          }
                          if ( v16 < 0 )
                            goto LABEL_389;
                          v448 = (unsigned int *)v1654;
                          m = (SIZE_T)v1654;
                          do
                          {
                            v449 = *v448;
                            LastError = RtlULongLongAdd((unsigned __int64)v448, 4LL, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                              goto LABEL_627;
                            LastError = RtlULongLongAdd(m, v449, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                              goto LABEL_627;
                            v448 = (unsigned int *)m;
                          }
                          while ( (unsigned int)(v450 + 1) < 4 );
                          LastError = RtlULongLongAdd(m, 4LL, &m);
                          v16 = LastError;
                          if ( LastError < 0 )
                          {
LABEL_627:
                            v451 = v1750;
                            v452 = v1814;
                            goto LABEL_628;
                          }
                          v452 = (unsigned int *)m;
                          v1750 = v451;
                          if ( !v451 )
                            v452 = 0LL;
                          v1814 = v452;
LABEL_628:
                          if ( v16 < 0 )
                          {
                            v453 = v1752;
                          }
                          else
                          {
                            if ( v451 != 4 )
                              goto LABEL_570;
                            v453 = *v452;
                            v1752 = *v452;
                          }
                          if ( v16 < 0 )
                            goto LABEL_654;
                          v454 = (unsigned int *)v1654;
                          m = (SIZE_T)v1654;
                          do
                          {
                            v455 = *v454;
                            LastError = RtlULongLongAdd((unsigned __int64)v454, 4LL, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                              goto LABEL_641;
                            LastError = RtlULongLongAdd(m, v455, &m);
                            v16 = LastError;
                            if ( LastError < 0 )
                              goto LABEL_641;
                            v454 = (unsigned int *)m;
                          }
                          while ( (unsigned int)(v458 + 1) < 5 );
                          LastError = RtlULongLongAdd(m, 4LL, &m);
                          v16 = LastError;
                          if ( LastError < 0 )
                          {
LABEL_641:
                            v459 = v1754;
                            v460 = v1815;
                            goto LABEL_642;
                          }
                          v460 = (_DWORD *)m;
                          v1754 = v459;
                          if ( !v459 )
                            v460 = 0LL;
                          v1815 = v460;
LABEL_642:
                          if ( v16 < 0 )
                          {
                            v461 = v1697;
LABEL_646:
                            if ( v16 >= 0 )
                            {
                              if ( v1785 == v1816 )
                              {
                                v1704 = v1762;
                                v1703 = v453;
                                v1681 = v461;
                                if ( v453 > 4 || v456 > 4 )
                                {
                                  v16 = -2147024774;
                                  LastError = -2147024774;
                                  goto LABEL_389;
                                }
                                memcpy_0((void *)v1628, v457, v456);
                                if ( v1655 )
                                  v16 = v1655;
                                goto LABEL_388;
                              }
                              goto LABEL_387;
                            }
LABEL_654:
                            v15 = v1599;
                            goto LABEL_57;
                          }
                          if ( v459 == 4 )
                          {
                            v461 = *v460;
                            v1697 = *v460;
                            goto LABEL_646;
                          }
LABEL_570:
                          v16 = -1073741789;
                          goto LABEL_388;
                        }
                        v371 = v368 >> (8 * (4 - v370)) << (8 * (4 - v370));
                      }
                      else
                      {
                        v367 = 0;
                        v1602 = 0;
                        v1619 = 0;
                        v362 = -1;
                        v371 = 0LL;
                      }
                      v1609 = v371;
                      goto LABEL_509;
                    }
                    if ( v310 )
                    {
                      *(_DWORD *)v327 = v308;
                      v328 = GetProcessHeap();
                      v329 = HeapAlloc(v328, 8u, v308);
                      if ( !v329 )
                      {
LABEL_457:
                        v306 = -1073741801;
                        goto LABEL_469;
                      }
                      v327[1] = v329;
                      memcpy_0(v329, (const void *)v310, v308);
                    }
                    else
                    {
                      *(_DWORD *)v327 = 0;
                      v327[1] = 0LL;
                    }
                    if ( v315 )
                    {
                      v330 = v1877;
                      *((_DWORD *)v327 + 4) = v1877;
                      v331 = v330;
                      v332 = GetProcessHeap();
                      v333 = HeapAlloc(v332, 8u, v331);
                      if ( !v333 )
                        goto LABEL_457;
                      v327[3] = v333;
                      memcpy_0(v333, (const void *)v315, v331);
                    }
                    else
                    {
                      *((_DWORD *)v327 + 4) = 0;
                      v327[3] = 0LL;
                    }
                    v334 = (const void *)pcchLength;
                    if ( pcchLength )
                    {
                      v335 = v1603;
                      *((_DWORD *)v327 + 8) = v1603;
                      v336 = v335;
                      v337 = GetProcessHeap();
                      v338 = HeapAlloc(v337, 8u, v336);
                      if ( !v338 )
                        goto LABEL_457;
                      v327[5] = v338;
                      memcpy_0(v338, v334, v336);
                    }
                    else
                    {
                      *((_DWORD *)v327 + 8) = 0;
                      v327[5] = 0LL;
                    }
                    m = (SIZE_T)v327;
                    v327 = 0LL;
                    v306 = 0;
LABEL_469:
                    if ( v327 )
                    {
                      v339 = (void *)v327[1];
                      if ( v339 )
                      {
                        v340 = GetProcessHeap();
                        HeapFree(v340, 0, v339);
                        v327[1] = 0LL;
                      }
                      v341 = (void *)v327[3];
                      if ( v341 )
                      {
                        v342 = GetProcessHeap();
                        HeapFree(v342, 0, v341);
                        v327[3] = 0LL;
                      }
                      v343 = (void *)v327[5];
                      if ( v343 )
                      {
                        v344 = GetProcessHeap();
                        HeapFree(v344, 0, v343);
                        v327[5] = 0LL;
                      }
                      v345 = GetProcessHeap();
                      HeapFree(v345, 0, v327);
                    }
                    goto LABEL_477;
                  }
                }
              }
            }
          }
        }
        v306 = -1073741762;
LABEL_416:
        v307 = (SIZE_T *)v1879;
        goto LABEL_417;
      }
      v16 = -2147467259;
    }
    LastError = v16;
    goto LABEL_406;
  }
LABEL_56:
  v15 = (unsigned __int8 *)v20;
LABEL_57:
  v18 = v1598;
LABEL_58:
  v38 = lpMem;
  v1607 = 0LL;
  if ( lpMem )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
    lpMem = 0LL;
  }
  v40 = v1654;
  v1653 = 0LL;
  if ( v1654 )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v40);
    v1654 = 0LL;
  }
  if ( v15 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v15);
  }
  if ( v18 )
  {
    v43 = GetProcessHeap();
    HeapFree(v43, 0, v18);
  }
  if ( v16 < 0 )
    goto LABEL_1053;
  if ( v1681 )
  {
    v44 = 0LL;
    v1599 = 0LL;
    v45 = 0LL;
    v1786 = 160LL;
    v1633 = 0LL;
    v1634 = 0LL;
    v1719 = 0LL;
    v1720 = 0LL;
    v1675 = 0;
    v1817 = &unk_1805F9890;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, 0xA0uLL);
    if ( !v47 )
    {
LABEL_684:
      v477 = v1634;
      v1633 = 0LL;
      if ( v1634 )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v477);
        v1634 = 0LL;
      }
      v479 = v1720;
      v1719 = 0LL;
      if ( v1720 )
      {
        v480 = GetProcessHeap();
        HeapFree(v480, 0, v479);
        v1720 = 0LL;
      }
      if ( v44 )
      {
        v481 = GetProcessHeap();
        HeapFree(v481, 0, v44);
      }
      if ( v45 )
      {
        v482 = GetProcessHeap();
        HeapFree(v482, 0, v45);
      }
      goto LABEL_692;
    }
    memcpy_0(v47, v1817, v1786);
    v48 = (unsigned int)v1786;
    v44 = (unsigned __int8 *)v47;
    v1598 = (unsigned __int8 *)v47;
    v1787 = 8LL;
    v1818 = &unk_1805F9880;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, 8uLL);
    pcchLength = (size_t)v50;
    if ( !v50 )
    {
LABEL_683:
      v45 = v1599;
      goto LABEL_684;
    }
    memcpy_0(v50, v1818, v1787);
    v51 = v1787;
    v1599 = (unsigned __int8 *)v50;
    v1819 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v1877) < 0
      || (v1659 = v1877, (int)RtlUIntAdd(0, v1877, (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v52, v48, (int *)&v1877) < 0
      || (v1659 = v1877, v53 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes), (v55 | v53) < 0)
      || (int)RtlUIntAdd(v54, v51, (int *)&v1877) < 0
      || (v1659 = v1877, v56 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes), (v58 | v56) < 0)
      || (int)RtlUIntAdd(v57, v57 + 4, (int *)&v1877) < 0
      || (v1659 = v1877, v59 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes), (v60 | v59) < 0) )
    {
      v44 = (unsigned __int8 *)v47;
      v45 = (unsigned __int8 *)v50;
      goto LABEL_684;
    }
    HIDWORD(v1633) = dwBytes;
    v61 = dwBytes;
    v62 = GetProcessHeap();
    v63 = HeapAlloc(v62, 8u, v61);
    if ( !v63 )
      goto LABEL_1051;
    v1634 = v63;
    LODWORD(v1633) = 0;
    v1763 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v1650) < 0
      || v64 + 2 > (unsigned int *)((char *)v64 + HIDWORD(v1633)) )
    {
      goto LABEL_682;
    }
    v66 = v1650;
    *v64 = v65;
    *v66 = v1763;
    v67 = v1633 + 1;
    LODWORD(v1633) = v1633 + 1;
    if ( (_DWORD)v48 )
    {
      if ( !v1634 )
      {
        v68 = v48;
        v69 = v65;
        if ( (int)RtlUIntAdd(v65, v68, (int *)&v1877) < 0 )
          goto LABEL_682;
        v1764 = v1877;
        if ( (int)RtlUIntAdd(HIDWORD(v1633), v1877, (int *)&v1633 + 1) < 0 )
          goto LABEL_682;
        v67 = v1633 + 1;
        LODWORD(v1633) = v1633 + 1;
LABEL_665:
        if ( !v51 )
        {
          v473 = -1073741811;
LABEL_678:
          if ( v473 < 0 )
            goto LABEL_682;
LABEL_679:
          v1820 = v1819;
          if ( v1634 )
          {
            v484 = (int *)v1634;
            v1601 = (size_t)v1634;
            if ( v67 )
            {
              while ( (int)RtlUIntAdd(v69, *v484, (int *)&v1877) >= 0 )
              {
                v1766 = v1877;
                if ( (int)RtlULongLongAdd(v485, (unsigned int)v1877, &v1601) < 0 )
                  break;
                v484 = (int *)v1601;
                if ( v487 + 1 >= v486 )
                  goto LABEL_697;
              }
              goto LABEL_682;
            }
LABEL_697:
            if ( (int)RtlULongLongAdd((unsigned __int64)v484, v69, (unsigned __int64 *)&v1636) < 0
              || v488 + 3 > (_DWORD *)((char *)v1634 + HIDWORD(v1633)) )
            {
              goto LABEL_682;
            }
            v489 = v1636;
            *v488 = 8;
            *v489 = v1820;
          }
          else
          {
            if ( (int)RtlUIntAdd(v69, 8, (int *)&v1877) < 0 )
              goto LABEL_682;
            v1766 = v1877;
            if ( (int)RtlUIntAdd(HIDWORD(v1633), v1877, (int *)&v1633 + 1) < 0 )
              goto LABEL_682;
          }
          LODWORD(v1633) = v1633 + 1;
          if ( (int)RtlUIntAdd(v69, v69, (int *)&v1877) >= 0 )
          {
            v1767 = v1877;
            v1603 = v1877;
            if ( (int)RtlUIntAdd(v490, 8, (int *)&v1877) >= 0 )
            {
              v1767 = v1877;
              if ( (int)RtlUIntAdd(v491, v1877, &v1603) >= 0 )
              {
                m = 0LL;
                v492 = 0;
                v1723 = 0LL;
                v1604 = 0LL;
                v493 = 0LL;
                LODWORD(v1618) = 0;
                v1649 = 0LL;
                v1638 = 0;
                v1879 = 0LL;
                v1617 = 0LL;
                v1663 = 0;
                v1788 = __rdtsc();
                v1645 = 8;
                v494 = RtlUIntAdd(8u, SHIDWORD(v1633), (int *)&v1645);
                if ( v494 >= 0 )
                {
                  v496 = (v1645 + 7) & 0xFFFFFFF8;
                  if ( v496 >= v1645 )
                  {
                    v1645 = (v1645 + 7) & 0xFFFFFFF8;
                    v497 = v496;
                    v498 = GetProcessHeap();
                    v499 = HeapAlloc(v498, 8u, v497);
                    if ( v499 )
                    {
                      v1881 = v499;
                      *v499 = v1633;
                      v494 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (unsigned __int64 *)&v1881);
                      if ( v494 < 0
                        || (v501 = v1881,
                            *(_DWORD *)v1881 = HIDWORD(v1633),
                            v494 = RtlULongLongAdd((unsigned __int64)v501, v500, (unsigned __int64 *)&v1881),
                            v494 < 0) )
                      {
                        v495 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v499 + v1645 - 8) = v1788;
                        memcpy_0(v1881, v1634, HIDWORD(v1633));
                        v492 = v1645;
                        v495 = (SIZE_T)v499;
                        m = (SIZE_T)v499;
                        v499 = 0LL;
                      }
                      if ( v499 )
                      {
                        v502 = GetProcessHeap();
                        HeapFree(v502, 0, v499);
                        v495 = m;
                      }
                    }
                    else
                    {
                      v494 = -1073741801;
                      v495 = 0LL;
                    }
                  }
                  else
                  {
                    v494 = -1073741675;
                  }
                }
                v503 = v494 | 0x10000000;
                if ( v503 < 0 )
                  goto LABEL_1006;
                v1822 = 0LL;
                v504 = 0LL;
                v1823 = 0LL;
                v1824 = 0LL;
                v1825 = 0LL;
                v1757 = 0LL;
                v1821 = 0LL;
                v1630 = 0LL;
                if ( v495 )
                {
                  v506 = v492;
                  v1601 = v492;
                  if ( v492 && (v507 = DirectUI::HAlloc((DirectUI *)(v492 + 8LL)), v1881 = v507, v508 = 0, v507) )
                  {
                    v509 = (unsigned __int8 *)m;
                    LOBYTE(v1600) = 0;
                    for ( k = 0LL; k < v492; ++k )
                      v508 ^= *(_BYTE *)(k + m);
                    LOBYTE(v1600) = v508;
                    v511 = -1;
                    v1602 = 0;
                    v512 = v507;
                    v1614 = -1;
                    LODWORD(dwBytes) = 0;
                    v513 = 0;
                    v1624 = 0;
                    v1880 = (void *)0xC81ECB17B1B54A58LL;
                    v514 = v492 & 7;
                    if ( (v492 & 7) != 0 )
                    {
                      v1602 = 0;
                      LODWORD(dwBytes) = 0;
                      v515 = 0;
                      v516 = 0;
                      v517 = 56;
                      do
                      {
                        v518 = *v509;
                        pcchLength = (size_t)(v509 + 1);
                        if ( v516 >= 4 )
                        {
                          v519 = dwBytes;
                          v515 |= v518 << v517;
                        }
                        else
                        {
                          v519 = (v518 << (v517 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v519;
                        }
                        ++v516;
                        v517 -= 8;
                        v509 = (unsigned __int8 *)pcchLength;
                      }
                      while ( v516 < v514 );
                      v1602 = v515;
                      v513 = v519 ^ 0xB17A307A;
                      v520 = v515 ^ 0x42F6B18D;
                      v1624 = v519 ^ 0xB17A307A;
                      v521 = 0;
                      v1614 = v515 ^ 0x42F6B18D;
                      if ( (v506 & 7) != 0 )
                      {
                        do
                        {
                          if ( v521 >= 4 )
                          {
                            v520 = __ROL4__(v520, 8);
                            *v512 = v520;
                          }
                          else
                          {
                            v513 = __ROL4__(v513, 8);
                            *v512 = v513;
                          }
                          ++v521;
                          ++v512;
                        }
                        while ( v521 < v514 );
                        v513 = v1624;
                        v520 = v1614;
                      }
                      v522 = v514 - 4;
                      if ( v522 <= 0 )
                      {
                        v511 = 0;
                        v1614 = 0;
                        if ( v522 < 0 )
                        {
                          v513 = v513 >> (-8 * v522) << (-8 * v522);
                          v1624 = v513;
                        }
                      }
                      else
                      {
                        v511 = v520 >> (8 * (4 - v522)) << (8 * (4 - v522));
                        v1614 = v511;
                      }
                    }
                    v523 = v506 >> 3;
                    if ( v506 >> 3 )
                    {
                      v524 = HIDWORD(v1880);
                      v525 = v512 + 7;
                      v526 = v1602;
                      v527 = v509 + 2;
                      v528 = dwBytes;
                      v529 = HIWORD(HIDWORD(v1880));
                      v530 = WORD2(v1880);
                      do
                      {
                        v531 = v527[1] | ((*v527 | ((*(v527 - 1) | (*(v527 - 2) << 8)) << 8)) << 8);
                        v532 = v527[5];
                        v533 = (v527[4] | ((v527[3] | (v527[2] << 8)) << 8)) << 8;
                        v527 += 8;
                        v534 = v532 | v533;
                        v535 = v534 ^ v511;
                        v536 = v524 ^ v513 ^ v531 ^ (v535 - 19032);
                        v537 = (__ROR4__(v536, 7) + WORD1(v1880) * __ROR4__(v513 ^ v531 ^ (v535 - 19032), 15)) ^ v535;
                        v538 = (v530 * __ROR4__(v537 - 1313519016, 9) - __ROR4__(v537, 10)) ^ v536;
                        v539 = (__ROL4__(v538, 5) + v529 * __ROL4__(v538 ^ v530, 4)) ^ v537;
                        v540 = (v524 - (v539 ^ 0xB1B54A58)) ^ v538;
                        v541 = (WORD1(v1880) * (v540 - 19032) - (v540 >> 6)) ^ v539;
                        v542 = (19032 * (v530 ^ __ROR4__(v541, 15))) ^ v540;
                        v543 = (v530 * (v529 + __ROR4__(~v542, 3))) ^ v541;
                        v544 = (v543 - v524 - 19032) ^ v542;
                        v545 = (WORD1(v1880) * (v544 ^ v529)) ^ __ROR4__(v544, 10) ^ v543;
                        v546 = __ROR4__(v545, 3) ^ (v530 * __ROL4__(v545 ^ 0x4A58, 6)) ^ v544;
                        v547 = (19032 * (__ROR4__(v546, 15) - v529)) ^ v545;
                        v548 = (v547 >> 15) ^ (19032 * __ROL4__(v547 - v530, 3)) ^ (v547 >> 1) ^ (19032 * (v547 ^ v529)) ^ v546;
                        v549 = (WORD1(v1880) * (v548 - v530) - (v548 >> 13)) ^ v547;
                        v550 = __ROR4__(v549, 11) ^ (v530 * __ROR4__(-1313519016 - v549, 9)) ^ v548;
                        v551 = (v550 - v529 + 1313519016) ^ v549;
                        v552 = (19032 * (v551 ^ WORD1(v1880)) - __ROR4__(v551, 7)) ^ v550;
                        v553 = (WORD1(v1880) * __ROL4__(v552 ^ v529, 4) - __ROR4__(v552, 16)) ^ v551;
                        v554 = (__ROR4__(v553, 4) + v530 * __ROR4__(-1313519016 - v553, 10)) ^ v552;
                        v524 = HIDWORD(v1880);
                        v555 = __ROR4__(v554, 9) ^ (v529 * __ROR4__(v554 + 1313519016, 4)) ^ v553;
                        v556 = (19032 * __ROL4__(HIDWORD(v1880) ^ v555, 8) - __ROL4__(v555, 2)) ^ v554;
                        v557 = (WORD1(v1880) * __ROR4__(HIDWORD(v1880) - v556, 11) - __ROR4__(v556, 12)) ^ v555;
                        v558 = (v557 >> 8) ^ (v530 * (v557 ^ WORD1(v1880))) ^ v556;
                        v1624 = v528 ^ v558;
                        v528 = v531;
                        v559 = HIDWORD(v1880) ^ v557 ^ v526 ^ v558;
                        v526 = v534;
                        v1614 = v559 ^ 0xB1B54A58;
                        *(v525 - 4) = v1624;
                        v1624 = __ROR4__(v1624, 8);
                        *v525 = v1614;
                        v525 += 8;
                        v1614 = __ROR4__(v1614, 8);
                        *(v525 - 13) = v1624;
                        v1624 = __ROR4__(v1624, 8);
                        *(v525 - 9) = v1614;
                        v1614 = __ROR4__(v1614, 8);
                        *(v525 - 14) = v1624;
                        v1624 = __ROR4__(v1624, 8);
                        *(v525 - 10) = v1614;
                        v1614 = __ROR4__(v1614, 8);
                        *(v525 - 15) = v1624;
                        *(v525 - 11) = v1614;
                        v513 = __ROR4__(v1624, 8);
                        v511 = __ROR4__(v1614, 8);
                        v1624 = v513;
                        v1614 = v511;
                        --v523;
                      }
                      while ( v523 );
                      v508 = v1600;
                      v17 = -2147024882;
                      v4 = v1882;
                      v16 = LastError;
                      v504 = v1630;
                      v506 = v1601;
                    }
                    v560 = v1881;
                    v561 = v506 + 8;
                    *(_QWORD *)((char *)v1881 + v506) = v508;
                    v1757 = v560;
                    v1821 = v506 + 8;
                    v1822 = &qword_1805F9888;
                    v1823 = 8LL;
                    v1825 = 160LL;
                    v1824 = xmmword_1805F97E0;
                    v562 = GetProcessHeap();
                    v563 = HeapAlloc(v562, 8u, 0x30uLL);
                    if ( v563 )
                    {
                      *(_DWORD *)v563 = v561;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v561);
                      if ( !v565 )
                        goto LABEL_744;
                      v563[1] = v565;
                      memcpy_0(v565, v560, v561);
                      *((_DWORD *)v563 + 4) = 160;
                      v566 = GetProcessHeap();
                      v567 = HeapAlloc(v566, 8u, 0xA0uLL);
                      if ( !v567 )
                        goto LABEL_744;
                      v563[3] = v567;
                      *v567 = xmmword_1805F97E0[0];
                      v567[1] = xmmword_1805F97E0[1];
                      v567[2] = xmmword_1805F97E0[2];
                      v567[3] = xmmword_1805F97E0[3];
                      v567[4] = xmmword_1805F97E0[4];
                      v567[5] = xmmword_1805F97E0[5];
                      v567[6] = xmmword_1805F97E0[6];
                      v567[7] = xmmword_1805F97E0[7];
                      v567[8] = xmmword_1805F97E0[8];
                      v567[9] = xmmword_1805F97E0[9];
                      *((_DWORD *)v563 + 8) = 8;
                      v568 = GetProcessHeap();
                      v569 = HeapAlloc(v568, 8u, 8uLL);
                      if ( v569 )
                      {
                        v563[5] = v569;
                        v504 = v563;
                        *v569 = qword_1805F9888;
                        v505 = 0;
                        v563 = 0LL;
                      }
                      else
                      {
LABEL_744:
                        v505 = -1073741801;
                      }
                      if ( v563 )
                      {
                        v570 = (void *)v563[1];
                        if ( v570 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v570);
                          v563[1] = 0LL;
                        }
                        v572 = (void *)v563[3];
                        if ( v572 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, v572);
                          v563[3] = 0LL;
                        }
                        v574 = (void *)v563[5];
                        if ( v574 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v574);
                          v563[5] = 0LL;
                        }
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, v563);
                      }
                    }
                    else
                    {
                      v505 = -1073741801;
                    }
                    if ( v505 >= 0 )
                    {
                      v1723 = v504;
                      v504 = 0LL;
                    }
                  }
                  else
                  {
                    v505 = -1073741823;
                  }
                  v577 = v1757;
                  if ( v1757 )
                  {
                    v578 = GetProcessHeap();
                    HeapFree(v578, 0, v577);
                    v1757 = 0LL;
                  }
                  if ( v504 )
                  {
                    v579 = (void *)v504[1];
                    if ( v579 )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, v579);
                      v504[1] = 0LL;
                    }
                    v581 = (void *)v504[3];
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      v504[3] = 0LL;
                    }
                    v583 = (void *)v504[5];
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      v504[5] = 0LL;
                    }
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v504);
                  }
                }
                else
                {
                  v505 = -1073741811;
                }
                v503 = v505 | 0x10000000;
                if ( v503 < 0 )
                  goto LABEL_1005;
                v586 = (const void **)v1723;
                LODWORD(dwBytes) = 4;
                v588 = RtlUIntAdd(4u, *(_DWORD *)v1723, (int *)&dwBytes);
                if ( v588 < 0
                  || (v588 = RtlUIntAdd(dwBytes, v587, (int *)&dwBytes), v588 < 0)
                  || (v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v586 + 4), (int *)&dwBytes), v588 < 0)
                  || (v588 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v588 < 0) )
                {
                  v589 = v1660;
                }
                else
                {
                  v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v586 + 8), (int *)&dwBytes);
                  v589 = v1660;
                  if ( v588 >= 0 )
                    v589 = dwBytes;
                  v1660 = v589;
                }
                if ( v588 >= 0 )
                {
                  v590 = v589;
                  v591 = GetProcessHeap();
                  v592 = HeapAlloc(v591, 8u, v590);
                  if ( v592 )
                  {
                    *v592 = *(_DWORD *)v586;
                    v1880 = v592;
                    v588 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (unsigned __int64 *)&v1880);
                    if ( v588 >= 0 )
                    {
                      memcpy_0(v1880, v586[1], *(unsigned int *)v586);
                      v588 = RtlULongLongAdd((unsigned __int64)v1880, *(unsigned int *)v586, (unsigned __int64 *)&v1880);
                      if ( v588 >= 0 )
                      {
                        v593 = v1880;
                        *(_DWORD *)v1880 = *((_DWORD *)v586 + 4);
                        v588 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (unsigned __int64 *)&v1880);
                        if ( v588 >= 0 )
                        {
                          memcpy_0(v1880, v586[3], *((unsigned int *)v586 + 4));
                          v588 = RtlULongLongAdd(
                                   (unsigned __int64)v1880,
                                   *((unsigned int *)v586 + 4),
                                   (unsigned __int64 *)&v1880);
                          if ( v588 >= 0 )
                          {
                            v594 = v1880;
                            *(_DWORD *)v1880 = *((_DWORD *)v586 + 8);
                            v588 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (unsigned __int64 *)&v1880);
                            if ( v588 >= 0 )
                            {
                              memcpy_0(v1880, v586[5], *((unsigned int *)v586 + 8));
                              v588 = RtlULongLongAdd(
                                       (unsigned __int64)v1880,
                                       *((unsigned int *)v586 + 8),
                                       (unsigned __int64 *)&v1880);
                              if ( v588 >= 0 )
                              {
                                v1604 = (size_t)v592;
                                v592 = 0LL;
                                LODWORD(v1618) = v1660;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v592 )
                    {
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, v592);
                    }
                  }
                  else
                  {
                    v588 = -1073741801;
                  }
                }
                v503 = v588 | 0x10000000;
                if ( v503 < 0 )
                  goto LABEL_1005;
                v1826 = 0LL;
                v1768 = 0;
                v596 = 0;
                v1827 = 0LL;
                v1769 = 0;
                v1661 = 8;
                v597 = RtlUIntAdd(8u, v1603, (int *)&v1661);
                v503 = v597 | 0x10000000;
                if ( v597 >= 0 )
                {
                  v599 = (v1661 + 7) & 0xFFFFFFF8;
                  if ( v599 >= v1661 )
                  {
                    v1700 = (v1661 + 7) & 0xFFFFFFF8;
                    v600 = RtlUIntAdd(v599, v598, (int *)&v1700);
                    v601 = v1701;
                    v503 = v600;
                    if ( v600 >= 0 )
                      v601 = v1700;
                    v1701 = v601;
                  }
                  else
                  {
                    v503 = -1073741675;
                  }
                  if ( v503 < 0 )
                    goto LABEL_1005;
                  if ( !v1634 || (unsigned int)v1633 <= 1 )
                    goto LABEL_799;
                  v602 = (unsigned int *)v1634;
                  v1880 = v1634;
                  v493 = 0LL;
                  while ( 1 )
                  {
                    v603 = *v602;
                    v503 = RtlULongLongAdd((unsigned __int64)v602, 4LL, (unsigned __int64 *)&v1880);
                    if ( v503 < 0 )
                      break;
                    v503 = RtlULongLongAdd((unsigned __int64)v1880, v603, (unsigned __int64 *)&v1880);
                    if ( v503 < 0 )
                      break;
                    v602 = (unsigned int *)v1880;
                    if ( v604 != -1 )
                    {
                      v503 = RtlULongLongAdd((unsigned __int64)v1880, 4LL, (unsigned __int64 *)&v1880);
                      if ( v503 >= 0 )
                      {
                        v606 = v1880;
                        v1768 = v605;
                        if ( !v605 )
                          v606 = 0LL;
                        v1826 = v606;
                      }
                      break;
                    }
                  }
                  if ( v503 < 0 )
                    goto LABEL_1005;
                  if ( (unsigned int)v1633 > 2 )
                  {
                    v607 = (unsigned int *)v1634;
                    v1880 = v1634;
                    while ( 1 )
                    {
                      v608 = *v607;
                      v503 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (unsigned __int64 *)&v1880);
                      if ( v503 < 0 )
                        break;
                      v503 = RtlULongLongAdd((unsigned __int64)v1880, v608, (unsigned __int64 *)&v1880);
                      if ( v503 < 0 )
                        break;
                      v607 = (unsigned int *)v1880;
                      if ( (unsigned int)(v610 + 1) >= 2 )
                      {
                        v503 = RtlULongLongAdd((unsigned __int64)v1880, 4LL, (unsigned __int64 *)&v1880);
                        if ( v503 >= 0 )
                        {
                          v612 = v1880;
                          v596 = v611;
                          v1769 = v611;
                          if ( !v611 )
                            v612 = 0LL;
                          v1827 = v612;
                        }
                        break;
                      }
                    }
                    if ( v503 < 0 )
                      goto LABEL_1005;
                    LODWORD(dwBytes) = 4;
                    v503 = RtlUIntAdd(4u, v609, (int *)&dwBytes);
                    if ( v503 < 0
                      || (v503 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v503 < 0)
                      || (v503 = RtlUIntAdd(dwBytes, v613, (int *)&dwBytes), v503 < 0)
                      || (v503 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v503 < 0) )
                    {
                      v614 = v1702;
                    }
                    else
                    {
                      v503 = RtlUIntAdd(dwBytes, v596, (int *)&dwBytes);
                      v614 = v1702;
                      if ( v503 >= 0 )
                        v614 = dwBytes;
                      v1702 = v614;
                    }
                    if ( v503 < 0 )
                      goto LABEL_1005;
                    if ( v614 > 0x400000 )
                    {
                      v503 = -2147418113;
LABEL_1006:
                      v746 = (void *)m;
                      if ( m )
                      {
                        v747 = GetProcessHeap();
                        HeapFree(v747, 0, v746);
                      }
                      v748 = v1723;
                      if ( v1723 )
                      {
                        v749 = (void *)*((_QWORD *)v1723 + 1);
                        if ( v749 )
                        {
                          v750 = GetProcessHeap();
                          HeapFree(v750, 0, v749);
                          v748[1] = 0LL;
                        }
                        v751 = (void *)v748[3];
                        if ( v751 )
                        {
                          v752 = GetProcessHeap();
                          HeapFree(v752, 0, v751);
                          v748[3] = 0LL;
                        }
                        v753 = (void *)v748[5];
                        if ( v753 )
                        {
                          v754 = GetProcessHeap();
                          HeapFree(v754, 0, v753);
                          v748[5] = 0LL;
                        }
                        v755 = GetProcessHeap();
                        HeapFree(v755, 0, v748);
                        v1723 = 0LL;
                      }
                      v756 = (void *)v1604;
                      if ( v1604 )
                      {
                        v757 = GetProcessHeap();
                        HeapFree(v757, 0, v756);
                      }
                      v758 = v1649;
                      if ( v1649 )
                      {
                        v759 = GetProcessHeap();
                        HeapFree(v759, 0, v758);
                      }
                      if ( v493 )
                      {
                        v760 = (void *)v493[1];
                        if ( v760 )
                        {
                          v761 = GetProcessHeap();
                          HeapFree(v761, 0, v760);
                          v493[1] = 0LL;
                        }
                        v762 = (void *)v493[3];
                        if ( v762 )
                        {
                          v763 = GetProcessHeap();
                          HeapFree(v763, 0, v762);
                          v493[3] = 0LL;
                        }
                        v764 = (void *)v493[5];
                        if ( v764 )
                        {
                          v765 = GetProcessHeap();
                          HeapFree(v765, 0, v764);
                          v493[5] = 0LL;
                        }
                        v766 = GetProcessHeap();
                        HeapFree(v766, 0, v493);
                      }
                      v767 = v1617;
                      if ( v1617 )
                      {
                        v768 = GetProcessHeap();
                        HeapFree(v768, 0, v767);
                      }
                      if ( v503 >= 0 )
                      {
                        if ( (_DWORD)v1719 )
                        {
                          v769 = (unsigned int *)v1720;
                          if ( v1720 )
                          {
                            v1649 = v1720;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1720, 4LL, (unsigned __int64 *)&v1649) >= 0 )
                            {
                              v772 = (int *)v1649;
                              v1793 = v770;
                              if ( !v770 )
                                v772 = 0LL;
                              v1873 = v772;
                              if ( v770 == 4 )
                              {
                                v1675 = *v772;
                                if ( v1675 >= 0 && v771 > 1 )
                                {
                                  for ( m = (SIZE_T)v769;
                                        (int)RtlULongLongAdd((unsigned __int64)v769, 4LL, &m) >= 0
                                     && (int)RtlULongLongAdd(m, *v769, &m) >= 0;
                                        v769 = (unsigned int *)m )
                                  {
                                    if ( v773 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(m, 4LL, &m) >= 0 )
                                      {
                                        v776 = (_QWORD *)m;
                                        v1795 = v774;
                                        if ( !v774 )
                                          v776 = v775;
                                        v1874 = v776;
                                        if ( v774 == 8 )
                                          v1875 = *v776;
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
                      v44 = v1598;
                      goto LABEL_683;
                    }
                    v1638 = v614;
                  }
                  else
                  {
LABEL_799:
                    v503 = -1073741811;
                  }
                }
                if ( v503 < 0 )
                {
LABEL_1005:
                  v493 = v1879;
                  goto LABEL_1006;
                }
                v615 = v1638;
                v616 = GetProcessHeap();
                v617 = HeapAlloc(v616, 8u, v615);
                v618 = v617;
                if ( !v617 )
                {
                  v503 = -805306345;
LABEL_849:
                  v493 = 0LL;
                  goto LABEL_1006;
                }
                v1649 = v617;
                if ( !v1604 )
                {
                  v503 = -2147024809;
                  goto LABEL_849;
                }
                v1861[0] = v1604;
                v1862 = v1618;
                v1863 = v1638;
                v1861[1] = v617;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v621 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v622 = ((__int64 (__fastcall *)(__int64, _QWORD *))v621)(134LL, v1861);
                  v620 = v1638;
                  v503 = v622 | 0x10000000;
                  if ( v622 >= 0 )
                    v620 = v1863;
                  v1638 = v620;
                }
                else
                {
                  v619 = GetLastError();
                  v503 = v619;
                  if ( v619 > 0 )
                    v503 = (unsigned __int16)v619 | 0x80070000;
                  if ( v503 >= 0 )
                    v503 = -2147467259;
                  v620 = v1638;
                }
                if ( v503 == -805306333 )
                {
                  v503 = -2147024774;
                  goto LABEL_849;
                }
                if ( v503 < 0 )
                {
                  v493 = 0LL;
                  goto LABEL_1006;
                }
                v1630 = 0LL;
                if ( v620 < 4 )
                  goto LABEL_852;
                v625 = (unsigned int)*v618;
                LODWORD(v1877) = *v618;
                v626 = -1LL;
                if ( v618 + 1 >= v618 )
                  v626 = (unsigned __int64)(v618 + 1);
                v623 = v618 + 1 < v618 ? 0xC0000095 : 0;
                if ( v618 + 1 < v618 )
                  goto LABEL_853;
                if ( v620 - 4 < (unsigned int)v625 )
                {
LABEL_852:
                  v623 = -1073741762;
                }
                else
                {
                  v627 = -1LL;
                  if ( v626 + v625 >= v626 )
                    v627 = v626 + v625;
                  v623 = v626 + v625 < v626 ? 0xC0000095 : 0;
                  if ( v626 + v625 >= v626 )
                  {
                    v628 = -1;
                    if ( (unsigned int)v625 < 0xFFFFFFFC )
                      v628 = v625 + 4;
                    v623 = (unsigned int)v625 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v625 + 4) < 4 )
                      goto LABEL_869;
                    if ( v620 - v628 >= 4 )
                    {
                      v629 = *(unsigned int *)v627;
                      v1603 = *(_DWORD *)v627;
                      v630 = -1LL;
                      if ( v627 + 4 >= v627 )
                        v630 = v627 + 4;
                      v623 = v627 + 4 < v627 ? 0xC0000095 : 0;
                      if ( v627 + 4 < v627 )
                        goto LABEL_869;
                      v631 = v628 + 4;
                      v632 = -1;
                      if ( v628 + 4 >= v628 )
                        v632 = v628 + 4;
                      v623 = v631 < v628 ? 0xC0000095 : 0;
                      if ( v631 < v628 )
                        goto LABEL_869;
                      if ( v620 - v632 >= (unsigned int)v629 )
                      {
                        v633 = -1LL;
                        if ( v629 + v630 >= v630 )
                          v633 = v629 + v630;
                        v623 = v629 + v630 < v630 ? 0xC0000095 : 0;
                        if ( v629 + v630 < v630 )
                          goto LABEL_869;
                        v634 = v629 + v632;
                        v635 = -1;
                        if ( (unsigned int)v629 + v632 >= v632 )
                          v635 = v629 + v632;
                        v623 = v634 < v632 ? 0xC0000095 : 0;
                        if ( v634 < v632 )
                          goto LABEL_869;
                        if ( v620 - v635 >= 4 )
                        {
                          v636 = *(_DWORD *)v633;
                          v637 = -1LL;
                          LODWORD(v1618) = *(_DWORD *)v633;
                          if ( v633 + 4 >= v633 )
                            v637 = v633 + 4;
                          v623 = v633 + 4 < v633 ? 0xC0000095 : 0;
                          pcchLength = v637;
                          if ( v633 + 4 < v633 )
                            goto LABEL_869;
                          v638 = v635 + 4;
                          v639 = -1;
                          if ( v635 + 4 >= v635 )
                            v639 = v635 + 4;
                          v623 = v638 < v635 ? 0xC0000095 : 0;
                          if ( v638 < v635 )
                            goto LABEL_869;
                          if ( v620 - v639 >= v636 )
                          {
                            v640 = v636 + v639;
                            v641 = -1;
                            if ( v636 + v639 >= v639 )
                              v641 = v636 + v639;
                            v623 = v640 < v639 ? 0xC0000095 : 0;
                            if ( v640 < v639 )
                              goto LABEL_869;
                            if ( v620 == v641 && (unsigned int)v625 + v636 + (_DWORD)v629 + 12LL == v620 )
                            {
                              v642 = GetProcessHeap();
                              v643 = HeapAlloc(v642, 8u, 0x30uLL);
                              v644 = v643;
                              if ( !v643 )
                              {
                                v623 = -1073741801;
LABEL_920:
                                v493 = v1630;
                                v665 = 0LL;
                                if ( v623 < 0 )
                                {
                                  v665 = v1630;
                                  v493 = 0LL;
                                }
                                v1879 = v493;
                                if ( v665 )
                                {
                                  v666 = (void *)v665[1];
                                  if ( v666 )
                                  {
                                    v667 = GetProcessHeap();
                                    HeapFree(v667, 0, v666);
                                    v665[1] = 0LL;
                                  }
                                  v668 = (void *)v665[3];
                                  if ( v668 )
                                  {
                                    v669 = GetProcessHeap();
                                    HeapFree(v669, 0, v668);
                                    v665[3] = 0LL;
                                  }
                                  v670 = (void *)v665[5];
                                  if ( v670 )
                                  {
                                    v671 = GetProcessHeap();
                                    HeapFree(v671, 0, v670);
                                    v665[5] = 0LL;
                                  }
                                  v672 = GetProcessHeap();
                                  HeapFree(v672, 0, v665);
                                  v1879 = v493;
                                }
LABEL_854:
                                v503 = v623 | 0x10000000;
                                if ( v503 < 0 )
                                  goto LABEL_1006;
                                v1692 = 0LL;
                                v624 = 0LL;
                                v1789 = 0LL;
                                if ( !v493
                                  || (v673 = (unsigned __int8 *)v493[1], (v1881 = v673) == 0LL)
                                  || !*(_DWORD *)v493 )
                                {
                                  v503 = -805306355;
                                  goto LABEL_1006;
                                }
                                v674 = *(unsigned int *)v493;
                                v1603 = 0;
                                if ( !v674 )
                                  goto LABEL_966;
                                v675 = v674 - 8;
                                v1630 = (LPVOID)v675;
                                v1601 = (size_t)DirectUI::HAlloc((DirectUI *)v675);
                                v676 = (DirectUI *)v1601;
                                if ( !v1601 )
                                {
                                  v624 = v1692;
                                  goto LABEL_966;
                                }
                                v677 = 0;
                                LOBYTE(v1600) = 0;
                                v1880 = (void *)0x7F1137FAB69605ELL;
                                v678 = v673;
                                v679 = (_BYTE *)v1601;
                                v680 = 0;
                                v681 = v675 & 7;
                                if ( (v675 & 7) != 0 )
                                {
                                  v1610 = -1;
                                  v1622 = 0;
                                  v682 = 0;
                                  LODWORD(v1618) = 0;
                                  LODWORD(dwBytes) = 0;
                                  v683 = 56;
                                  do
                                  {
                                    v684 = *v678;
                                    pcchLength = (size_t)(v678 + 1);
                                    if ( v680 >= 4 )
                                    {
                                      v685 = dwBytes;
                                      v682 |= v684 << v683;
                                    }
                                    else
                                    {
                                      v685 = (v684 << (v683 - 32)) | dwBytes;
                                      LODWORD(dwBytes) = v685;
                                    }
                                    ++v680;
                                    v683 -= 8;
                                    v678 = (unsigned __int8 *)pcchLength;
                                  }
                                  while ( v680 < (int)v681 );
                                  LODWORD(v1618) = v682;
                                  v680 = v685 ^ 0x92F65A5;
                                  v686 = v682 ^ 0x699A899C;
                                  v1622 = v685 ^ 0x92F65A5;
                                  v687 = 0;
                                  v1610 = v682 ^ 0x699A899C;
                                  if ( (v675 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v687 >= 4 )
                                      {
                                        v686 = __ROL4__(v686, 8);
                                        *v679 = v686;
                                      }
                                      else
                                      {
                                        v680 = __ROL4__(v680, 8);
                                        *v679 = v680;
                                      }
                                      ++v687;
                                      ++v679;
                                    }
                                    while ( v687 < (int)v681 );
                                    v680 = v1622;
                                    v686 = v1610;
                                  }
                                  v681 = (unsigned int)(v681 - 4);
                                  if ( (int)v681 > 0 )
                                  {
                                    v688 = v686 >> (8 * (4 - v681)) << (8 * (4 - v681));
                                    v1610 = v688;
                                    goto LABEL_952;
                                  }
                                  v1610 = 0;
                                  v688 = 0;
                                  if ( (v681 & 0x80000000) == 0LL )
                                  {
LABEL_952:
                                    v689 = v675 >> 3;
                                    if ( v675 >> 3 )
                                    {
                                      v690 = HIDWORD(v1880);
                                      v691 = v679 + 7;
                                      v692 = v1618;
                                      v693 = v678 + 2;
                                      v694 = dwBytes;
                                      v1602 = HIWORD(HIDWORD(v1880));
                                      LODWORD(v1877) = WORD1(v1880);
                                      v695 = WORD2(v1880);
                                      do
                                      {
                                        v696 = *(v693 - 1) | (*(v693 - 2) << 8);
                                        v697 = v693[2] << 8;
                                        v698 = *v693;
                                        v693 += 8;
                                        v699 = *(v693 - 7) | ((v698 | (v696 << 8)) << 8);
                                        v700 = v699 ^ v680;
                                        v701 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v697) << 8)) << 8);
                                        v702 = v690 ^ v700 ^ v701 ^ v688 ^ 0xAB69605E;
                                        v703 = (__ROL4__(v702, 10) + v695 * __ROL4__(v702 + 1419157410, 5)) ^ v700;
                                        v704 = (WORD1(v1880) * __ROR4__(v690 + v703, 9) - __ROL4__(v703, 2)) ^ v702;
                                        v705 = (24670 * (v704 - v695) - (v704 >> 13)) ^ v703;
                                        v706 = (v1602 * __ROL4__(v705 ^ WORD1(v1880), 6) - __ROL4__(v705, 2)) ^ v704;
                                        v707 = (v690 - (v706 ^ 0xAB69605E)) ^ v705;
                                        v708 = (v1877 * (v707 ^ v695)) ^ __ROR4__(v707, 6) ^ v706;
                                        v709 = (__ROL4__(v708, 2) + 24670 * __ROR4__(v690 + v708, 15)) ^ v707;
                                        v710 = (v1602 * __ROR4__(v709 + 1419157410, 14) - __ROL4__(v709, 8)) ^ v708;
                                        v711 = __ROR4__(v710, 10) ^ (v695 * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
                                        v712 = (v711 >> 10) ^ (WORD1(v1880) * (v711 ^ v1602)) ^ v710;
                                        v713 = (v1602 * (__ROR4__(~v712, 5) + 24670)) ^ v711;
                                        v714 = v712 ^ (v713 - v1602) ^ 0xAB69605E;
                                        v715 = ((v714 >> 2) + v695 * __ROL4__(v714 ^ v1602, 2)) ^ v713;
                                        v716 = (__ROL4__(v715, 7) + WORD1(v1880) * __ROR4__(v715 - v690, 6)) ^ v714;
                                        v717 = (24670 * (v716 ^ v695) + __ROR4__(v716, 9)) ^ v715;
                                        v718 = (__ROL4__(v717, 7) + v1602 * __ROL4__(v717 ^ WORD1(v1880), 5)) ^ v716;
                                        v719 = v690 ^ v717 ^ v718 ^ 0xAB69605E;
                                        v720 = (v695 * (__ROR4__(v719, 3) - WORD1(v1880))) ^ v718;
                                        v721 = (24670 * __ROR4__(v720 - v690, 1) - __ROR4__(v720, 6)) ^ v719;
                                        v722 = (__ROL4__(v721, 14) + v1602 * __ROL4__(v721 - 1419157410, 3)) ^ v720;
                                        v723 = (v695 * __ROL4__(v722 - 1419157410, 15) - __ROR4__(v722, 14)) ^ v721;
                                        v724 = (v723 >> 3) ^ (WORD1(v1880) * (v723 ^ 0x605E)) ^ v722;
                                        v1610 = v692 ^ v724;
                                        v692 = v701;
                                        v681 = v694 ^ __ROL4__(v724, 2) ^ (unsigned int)(24670 * __ROL4__(
                                                                                                   v724 ^ v690,
                                                                                                   4));
                                        v694 = v699;
                                        v1622 = v681 ^ v723;
                                        *(v691 - 4) = v681 ^ v723;
                                        v1622 = __ROR4__(v1622, 8);
                                        *v691 = v1610;
                                        v691 += 8;
                                        v1610 = __ROR4__(v1610, 8);
                                        *(v691 - 13) = v1622;
                                        v1622 = __ROR4__(v1622, 8);
                                        *(v691 - 9) = v1610;
                                        v1610 = __ROR4__(v1610, 8);
                                        *(v691 - 14) = v1622;
                                        v1622 = __ROR4__(v1622, 8);
                                        *(v691 - 10) = v1610;
                                        v1610 = __ROR4__(v1610, 8);
                                        *(v691 - 15) = v1622;
                                        *(v691 - 11) = v1610;
                                        v680 = __ROR4__(v1622, 8);
                                        v688 = __ROR4__(v1610, 8);
                                        v1622 = v680;
                                        v1610 = v688;
                                        --v689;
                                      }
                                      while ( v689 );
                                      v677 = v1600;
                                      v17 = -2147024882;
                                      v4 = v1882;
                                      v16 = LastError;
                                      v675 = (unsigned __int64)v1630;
                                      v676 = (DirectUI *)v1601;
                                    }
                                    for ( n = 0LL; n < v675; ++n )
                                      v677 ^= *((_BYTE *)v676 + n);
                                    if ( v677 == *(_QWORD *)((char *)v1881 + v675) )
                                    {
                                      v726 = v1603;
                                      v624 = v676;
                                      v1692 = v676;
                                      v676 = 0LL;
                                      v1789 = v675;
                                    }
                                    else
                                    {
                                      v624 = v1692;
                                      v726 = -1073425151;
                                    }
                                    if ( v676 )
                                    {
                                      DirectUI::HFree(v676, (void *)v681);
                                      v624 = v1692;
                                    }
                                    if ( v726 >= 0 )
                                    {
                                      v727 = v1789;
                                      v503 = 0x10000000;
                                      v1617 = v624;
                                      v624 = 0LL;
                                      v1663 = v1789;
                                      v1692 = 0LL;
                                      goto LABEL_967;
                                    }
LABEL_966:
                                    v727 = v1663;
                                    v503 = -805306367;
LABEL_967:
                                    if ( v624 )
                                    {
                                      v728 = GetProcessHeap();
                                      HeapFree(v728, 0, v624);
                                      v727 = v1663;
                                      v1692 = 0LL;
                                    }
                                    if ( v503 < 0 )
                                      goto LABEL_1005;
                                    LODWORD(dwBytes) = 0;
                                    v1881 = v1617;
                                    if ( v727 >= 4 )
                                    {
                                      v1603 = *(_DWORD *)v1617;
                                      v729 = RtlULongLongAdd((unsigned __int64)v1617, 4LL, (unsigned __int64 *)&v1881);
                                      if ( v729 < 0 )
                                        goto LABEL_1004;
                                      v729 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                      if ( v729 < 0 )
                                        goto LABEL_1004;
                                      if ( (unsigned int)(v730 - dwBytes) >= 4 )
                                      {
                                        v731 = *(unsigned int *)v1881;
                                        v729 = RtlULongLongAdd((unsigned __int64)v1881, 4LL, (unsigned __int64 *)&v1881);
                                        if ( v729 < 0 )
                                          goto LABEL_1004;
                                        v729 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        if ( v729 < 0 )
                                          goto LABEL_1004;
                                        if ( v732 - (int)dwBytes >= (unsigned int)v731 )
                                        {
                                          v729 = RtlUIntAdd(dwBytes, v731, (int *)&dwBytes);
                                          if ( v729 < 0 )
                                            goto LABEL_1004;
                                          v736 = v1881;
                                          if ( v734 + (unsigned __int64)v733 >= (unsigned __int64)v1881 + v731
                                            && v733 + v734 - v731 - (unsigned __int64)v1881 < 8 )
                                          {
                                            LODWORD(v1618) = v735;
                                            v737 = v735;
                                            v1601 = v735;
                                            v729 = v735;
                                            if ( !v1881 )
                                            {
LABEL_993:
                                              if ( (_DWORD)v731 )
                                              {
                                                v745 = GetProcessHeap();
                                                v737 = (size_t)HeapAlloc(v745, 8u, v731);
                                                v1601 = v737;
                                                if ( !v737 )
                                                {
                                                  v729 = -1073741801;
                                                  goto LABEL_1001;
                                                }
                                                v729 = 0;
                                              }
                                              if ( v736 )
                                              {
                                                memcpy_0((void *)v737, v736, v731);
                                                v737 = v1601;
                                              }
                                              v1720 = (LPVOID)v737;
                                              v1719 = __PAIR64__(v731, v1618);
LABEL_1001:
                                              if ( v729 < 0 || v1603 == (_DWORD)v1719 )
                                                goto LABEL_1004;
                                              goto LABEL_1003;
                                            }
                                            v729 = RtlULongLongAdd(
                                                     (unsigned __int64)v1881,
                                                     (unsigned int)v731,
                                                     &pcchLength);
                                            if ( v729 < 0 )
                                              goto LABEL_1001;
                                            v739 = pcchLength;
                                            if ( (unsigned __int64)v736 < pcchLength )
                                            {
                                              do
                                              {
                                                v729 = RtlULongLongAdd((unsigned __int64)v738, 4LL, &pcchLength);
                                                if ( v729 < 0 )
                                                  goto LABEL_1001;
                                                if ( pcchLength > v741 )
                                                  goto LABEL_996;
                                                v742 = RtlUIntAdd(4u, *v740, (int *)&v1877);
                                                v729 = v742;
                                                if ( v742 >= 0 )
                                                  v744 = v1877;
                                                v1770 = v744;
                                                if ( v742 < 0 )
                                                  goto LABEL_1004;
                                                v729 = RtlULongLongAdd(v743, v744, (unsigned __int64 *)&v1630);
                                                if ( v729 < 0 )
                                                  goto LABEL_1004;
                                                v738 = v1630;
                                                if ( (unsigned __int64)v1630 > v739 )
                                                  goto LABEL_996;
                                                LODWORD(v1618) = v1618 + 1;
                                              }
                                              while ( (unsigned __int64)v1630 < v739 );
                                            }
                                            if ( v738 == (LPVOID)v739 )
                                            {
                                              v737 = v1601;
                                              goto LABEL_993;
                                            }
LABEL_996:
                                            v729 = -1073741811;
LABEL_1004:
                                            v503 = v729 | 0x10000000;
                                            goto LABEL_1005;
                                          }
                                        }
                                      }
                                    }
LABEL_1003:
                                    v729 = -1073741762;
                                    goto LABEL_1004;
                                  }
                                  v681 = (unsigned int)(-8 * v681);
                                  v680 = (unsigned int)v680 >> v681 << v681;
                                }
                                else
                                {
                                  LODWORD(v1618) = -1;
                                  v688 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v1610 = 0;
                                }
                                v1622 = v680;
                                goto LABEL_952;
                              }
                              if ( v626 )
                              {
                                v645 = v1877;
                                *(_DWORD *)v644 = v1877;
                                v646 = v645;
                                v647 = GetProcessHeap();
                                v648 = HeapAlloc(v647, 8u, (unsigned int)v646);
                                if ( !v648 )
                                {
LABEL_900:
                                  v623 = -1073741801;
                                  goto LABEL_912;
                                }
                                v644[1] = v648;
                                memcpy_0(v648, (const void *)v626, v646);
                              }
                              else
                              {
                                *(_DWORD *)v643 = 0;
                                v643[1] = 0LL;
                              }
                              if ( v630 )
                              {
                                v649 = v1603;
                                *((_DWORD *)v644 + 4) = v1603;
                                v650 = v649;
                                v651 = GetProcessHeap();
                                v652 = HeapAlloc(v651, 8u, v650);
                                if ( !v652 )
                                  goto LABEL_900;
                                v644[3] = v652;
                                memcpy_0(v652, (const void *)v630, v650);
                              }
                              else
                              {
                                *((_DWORD *)v644 + 4) = 0;
                                v644[3] = 0LL;
                              }
                              v653 = (const void *)pcchLength;
                              if ( pcchLength )
                              {
                                v654 = v1618;
                                *((_DWORD *)v644 + 8) = v1618;
                                v655 = v654;
                                v656 = GetProcessHeap();
                                v657 = HeapAlloc(v656, 8u, v655);
                                if ( !v657 )
                                  goto LABEL_900;
                                v644[5] = v657;
                                memcpy_0(v657, v653, v655);
                              }
                              else
                              {
                                *((_DWORD *)v644 + 8) = 0;
                                v644[5] = 0LL;
                              }
                              v1630 = v644;
                              v623 = 0;
                              v644 = 0LL;
LABEL_912:
                              if ( v644 )
                              {
                                v658 = (void *)v644[1];
                                if ( v658 )
                                {
                                  v659 = GetProcessHeap();
                                  HeapFree(v659, 0, v658);
                                  v644[1] = 0LL;
                                }
                                v660 = (void *)v644[3];
                                if ( v660 )
                                {
                                  v661 = GetProcessHeap();
                                  HeapFree(v661, 0, v660);
                                  v644[3] = 0LL;
                                }
                                v662 = (void *)v644[5];
                                if ( v662 )
                                {
                                  v663 = GetProcessHeap();
                                  HeapFree(v663, 0, v662);
                                  v644[5] = 0LL;
                                }
                                v664 = GetProcessHeap();
                                HeapFree(v664, 0, v644);
                              }
                              goto LABEL_920;
                            }
                          }
                        }
                      }
                    }
                    v623 = -1073741762;
LABEL_869:
                    v493 = v1879;
                    goto LABEL_854;
                  }
                }
LABEL_853:
                v493 = 0LL;
                goto LABEL_854;
              }
            }
          }
LABEL_682:
          v44 = (unsigned __int8 *)v47;
          goto LABEL_683;
        }
        if ( !v1634 )
        {
          if ( (int)RtlUIntAdd(v69, v51, (int *)&v1877) < 0 )
            goto LABEL_682;
          v1765 = v1877;
          if ( (int)RtlUIntAdd(HIDWORD(v1633), v1877, (int *)&v1633 + 1) < 0 )
            goto LABEL_682;
          v67 = v1633 + 1;
          LODWORD(v1633) = v1633 + 1;
          goto LABEL_679;
        }
        v469 = (int *)v1634;
        v1601 = (size_t)v1634;
        if ( v67 )
        {
          while ( (int)RtlUIntAdd(v69, *v469, (int *)&v1877) >= 0 )
          {
            v1765 = v1877;
            if ( (int)RtlULongLongAdd(v470, (unsigned int)v1877, &v1601) < 0 )
              break;
            v469 = (int *)v1601;
            if ( v472 + 1 >= v471 )
              goto LABEL_674;
          }
          goto LABEL_682;
        }
LABEL_674:
        v473 = RtlULongLongAdd((unsigned __int64)v469, v69, (unsigned __int64 *)&v1650);
        if ( v473 < 0 )
          goto LABEL_682;
        if ( (char *)v474 + v51 + 4 <= (char *)v1634 + HIDWORD(v1633) )
        {
          v475 = (const void *)pcchLength;
          v476 = v1650;
          *v474 = v51;
          memcpy_0(v476, v475, v51);
          v67 = v1633 + 1;
          LODWORD(v1633) = v1633 + 1;
          goto LABEL_678;
        }
LABEL_1051:
        v44 = (unsigned __int8 *)v47;
        goto LABEL_683;
      }
      v462 = (int *)v1634;
      v1601 = (size_t)v1634;
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v462, (int *)&v1877) >= 0 )
        {
          v1764 = v1877;
          if ( (int)RtlULongLongAdd(v463, (unsigned int)v1877, &v1601) < 0 )
            break;
          v462 = (int *)v1601;
          if ( v465 + 1 >= v464 )
            goto LABEL_659;
        }
        goto LABEL_682;
      }
LABEL_659:
      v466 = RtlULongLongAdd((unsigned __int64)v462, 4LL, (unsigned __int64 *)&v1650);
      if ( v466 < 0 )
        goto LABEL_682;
      if ( (char *)v467 + v48 + 4 > (char *)v1634 + HIDWORD(v1633) )
        goto LABEL_1051;
      v468 = v1650;
      *v467 = v48;
      memcpy_0(v468, v47, v48);
      v67 = v1633 + 1;
      LODWORD(v1633) = v1633 + 1;
    }
    else
    {
      v466 = -1073741811;
    }
    if ( v466 < 0 )
      goto LABEL_682;
    v69 = 4LL;
    goto LABEL_665;
  }
LABEL_692:
  v483 = v1704;
  v1796 = v1703;
  v1617 = 0LL;
  v1758 = (int *)v1628;
LABEL_1054:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1617);
  if ( v16 >= 0 && v483 == 4 )
    v1716 = *v1758;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1758);
  v1761 = 0LL;
  v1714 = 0;
  v1601 = 0LL;
  v1665 = 0;
  v1713 = 0;
  v777 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1601, (__int64)v777);
  pcchLength = v1601;
  if ( !v1601 )
  {
LABEL_2115:
    v1584 = v1677;
    goto LABEL_2116;
  }
  v1598 = 0LL;
  v1605 = 0LL;
  v1606 = 0LL;
  v778 = 0LL;
  v1651 = 0LL;
  v779 = 0LL;
  v1652 = 0LL;
  v1829 = &unk_1805F9890;
  v1708 = 0;
  v1656 = 0;
  v1774 = 160LL;
  v780 = GetProcessHeap();
  v781 = (unsigned __int8 *)HeapAlloc(v780, 8u, 0xA0uLL);
  v782 = 0LL;
  v783 = v781;
  if ( !v781 )
  {
    v17 = -1073741801;
    v1596 = -1073741801;
    goto LABEL_1157;
  }
  memcpy_0(v781, v1829, v1774);
  v784 = (unsigned int)v1774;
  v778 = v783;
  v1599 = v783;
  v1775 = 8LL;
  v1830 = &unk_1805F9880;
  v785 = GetProcessHeap();
  v786 = (unsigned __int8 *)HeapAlloc(v785, 8u, 8uLL);
  v782 = 0LL;
  v787 = v786;
  if ( !v786 )
  {
    v17 = -1073741801;
    v1596 = -1073741801;
    goto LABEL_1156;
  }
  memcpy_0(v786, v1830, v1775);
  v788 = v1775;
  v1598 = v787;
  v1778 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v789 = RtlUIntAdd(4u, 4, (int *)&v1877);
  v790 = v1641;
  v17 = v789;
  v1596 = v789;
  if ( v789 >= 0 )
    v790 = v1877;
  v1641 = v790;
  if ( v789 < 0 )
    goto LABEL_1081;
  v791 = RtlUIntAdd(0, v790, (int *)&dwBytes);
  v17 = v791 | 0x10000000;
  v1596 = v791 | 0x10000000;
  if ( v791 < 0 )
    goto LABEL_1081;
  v792 = RtlUIntAdd(4u, v784, (int *)&v1877);
  v1596 = v792;
  v17 = v792;
  if ( v792 >= 0 )
    v793 = v1877;
  v1641 = v793;
  if ( v792 < 0 )
    goto LABEL_1081;
  v794 = RtlUIntAdd(dwBytes, v793, (int *)&dwBytes);
  v17 = v795 | v794;
  v1596 = v795 | v794;
  if ( (v795 | v794) < 0 )
    goto LABEL_1081;
  v796 = RtlUIntAdd(4u, v788, (int *)&v1877);
  v1596 = v796;
  v17 = v796;
  if ( v796 >= 0 )
    v797 = v1877;
  v1641 = v797;
  if ( v796 < 0 )
    goto LABEL_1081;
  v798 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
  v17 = v799 | v798;
  v1596 = v799 | v798;
  if ( (v799 | v798) < 0 )
    goto LABEL_1081;
  v800 = RtlUIntAdd(4u, 8, (int *)&v1877);
  v1596 = v800;
  v17 = v800;
  if ( v800 >= 0 )
    v801 = v1877;
  v1641 = v801;
  if ( v800 < 0 )
    goto LABEL_1081;
  v802 = RtlUIntAdd(dwBytes, v801, (int *)&dwBytes);
  v17 = v804 | v802;
  v1596 = v804 | v802;
  if ( (v804 | v802) < 0 )
    goto LABEL_1081;
  v805 = StringCchLengthW(L"feclient-EfsEnabledBasic", v803, &v1628);
  v782 = 0LL;
  if ( v805 < 0 )
  {
    v17 = -1073741762;
LABEL_1080:
    v1596 = v17;
LABEL_1081:
    v778 = v783;
    v779 = v787;
    goto LABEL_1157;
  }
  v806 = RtlUIntAdd(4u, 2 * ((int)v1628 + 1), (int *)&v1877);
  v1596 = v806;
  v17 = v806;
  if ( v806 >= 0 )
    v807 = v1877;
  v1641 = v807;
  if ( v806 < 0 )
    goto LABEL_1081;
  v808 = RtlUIntAdd(dwBytes, v807, (int *)&dwBytes);
  v17 = v808 | 0x10000000;
  v1596 = v808 | 0x10000000;
  if ( v808 < 0 )
    goto LABEL_1081;
  v809 = RtlUIntAdd(4u, 4, (int *)&v1877);
  v1596 = v809;
  v17 = v809;
  if ( v809 >= 0 )
    v810 = v1877;
  v1641 = v810;
  if ( v809 < 0 )
    goto LABEL_1081;
  v811 = RtlUIntAdd(dwBytes, v810, (int *)&dwBytes);
  v17 = v812 | v811;
  v1596 = v812 | v811;
  if ( (v812 | v811) < 0 )
    goto LABEL_1081;
  v813 = RtlUIntAdd(4u, 4, (int *)&v1877);
  v1596 = v813;
  v17 = v813;
  if ( v813 >= 0 )
    v814 = v1877;
  v1641 = v814;
  if ( v813 < 0 )
    goto LABEL_1081;
  v815 = RtlUIntAdd(dwBytes, v814, (int *)&dwBytes);
  v17 = v816 | v815;
  v1596 = v816 | v815;
  if ( (v816 | v815) < 0 )
    goto LABEL_1081;
  HIDWORD(v1605) = dwBytes;
  v817 = dwBytes;
  v818 = GetProcessHeap();
  v819 = HeapAlloc(v818, 8u, v817);
  v782 = 0LL;
  if ( !v819 )
  {
    v17 = -1073741801;
    goto LABEL_1080;
  }
  v1606 = v819;
  LODWORD(v1605) = 0;
  v1772 = 0;
  v17 = RtlULongLongAdd((unsigned __int64)v819, 4LL, (unsigned __int64 *)&v1629);
  v1596 = v17;
  if ( v17 < 0 )
    goto LABEL_1081;
  if ( v820 + 2 > (unsigned int *)((char *)v820 + HIDWORD(v1605)) )
  {
LABEL_1098:
    v17 = -1073741789;
    goto LABEL_1080;
  }
  v822 = v1629;
  *v820 = v821;
  *v822 = v1772;
  v823 = v1605 + 1;
  LODWORD(v1605) = v1605 + 1;
  if ( (_DWORD)v784 )
  {
    if ( v1606 == v782 )
    {
      v824 = RtlUIntAdd(v821, v784, (int *)&v1877);
      v825 = v1664;
      v17 = v824;
      v1596 = v824;
      if ( v824 >= 0 )
        v825 = v1877;
      v1664 = v825;
      if ( v824 >= 0 )
      {
        v1596 = RtlUIntAdd(HIDWORD(v1605), v825, (int *)&v1605 + 1);
        v17 = v1596;
        if ( v1596 >= 0 )
        {
          LODWORD(v1605) = v1605 + 1;
          goto LABEL_1117;
        }
      }
    }
    else
    {
      v826 = (int *)v1606;
      v1604 = (size_t)v1606;
      if ( v823 )
      {
        while ( 1 )
        {
          v827 = RtlUIntAdd(4u, *v826, (int *)&v1877);
          v1596 = v827;
          v17 = v827;
          if ( v827 >= 0 )
            v829 = v1877;
          v1664 = v829;
          if ( v827 < 0 )
            break;
          v1596 = RtlULongLongAdd(v828, v829, &v1604);
          v17 = v1596;
          if ( v1596 < 0 )
            break;
          v826 = (int *)v1604;
          if ( v830 + 1 >= (unsigned int)v1605 )
            goto LABEL_1112;
        }
      }
      else
      {
LABEL_1112:
        v1596 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&v1629);
        v17 = v1596;
        if ( v1596 < 0 )
          goto LABEL_1116;
        if ( (char *)v831 + v784 + 4 > (char *)v1606 + HIDWORD(v1605) )
          goto LABEL_1098;
        v832 = v1629;
        *v831 = v784;
        memcpy_0(v832, v783, v784);
        LODWORD(v1605) = v1605 + 1;
      }
      v782 = 0LL;
    }
  }
  else
  {
    v17 = -1073741811;
    v1596 = -1073741811;
  }
LABEL_1116:
  if ( v17 < 0 )
    goto LABEL_1081;
LABEL_1117:
  if ( !v788 )
  {
    v17 = -1073741811;
    v1596 = -1073741811;
    goto LABEL_1135;
  }
  if ( v1606 != v782 )
  {
    v836 = (int *)v1606;
    v1604 = (size_t)v1606;
    if ( (unsigned int)v1605 > (unsigned int)v782 )
    {
      while ( 1 )
      {
        v837 = RtlUIntAdd(4u, *v836, (int *)&v1877);
        v1596 = v837;
        v17 = v837;
        if ( v837 >= 0 )
          v840 = v1877;
        v1690 = v840;
        if ( v837 < 0 )
          break;
        v1596 = RtlULongLongAdd(v839, v840, &v1604);
        v17 = v1596;
        if ( v1596 < 0 )
          goto LABEL_1134;
        v836 = (int *)v1604;
        if ( v841 + 1 >= (unsigned int)v1605 )
          goto LABEL_1131;
      }
      v782 = 0LL;
      v833 = v838;
      goto LABEL_1136;
    }
LABEL_1131:
    v1596 = RtlULongLongAdd((unsigned __int64)v836, 4LL, (unsigned __int64 *)&v1629);
    v17 = v1596;
    if ( v1596 >= 0 )
    {
      if ( (char *)v842 + v788 + 4 > (char *)v1606 + HIDWORD(v1605) )
        goto LABEL_1098;
      v843 = v1629;
      *v842 = v788;
      memcpy_0(v843, v787, v788);
      LODWORD(v1605) = v1605 + 1;
LABEL_1134:
      v782 = 0LL;
    }
LABEL_1135:
    v833 = 4LL;
    goto LABEL_1136;
  }
  v833 = 4LL;
  v834 = RtlUIntAdd(4u, v788, (int *)&v1877);
  v835 = v1690;
  v17 = v834;
  v1596 = v834;
  if ( v834 >= 0 )
    v835 = v1877;
  v1690 = v835;
  if ( v834 >= 0 )
  {
    v1596 = RtlUIntAdd(HIDWORD(v1605), v835, (int *)&v1605 + 1);
    v17 = v1596;
    if ( v1596 >= 0 )
    {
      LODWORD(v1605) = v1605 + 1;
      goto LABEL_1137;
    }
  }
LABEL_1136:
  if ( v17 < 0 )
  {
LABEL_1155:
    v778 = v783;
    goto LABEL_1156;
  }
LABEL_1137:
  v1831 = v1778;
  if ( v1606 == v782 )
  {
    v844 = RtlUIntAdd(v833, 8, (int *)&v1877);
    v845 = v1689;
    v17 = v844;
    v1596 = v844;
    if ( v844 >= 0 )
      v845 = (unsigned int)v1877;
    v1689 = v845;
    if ( v844 >= 0 )
    {
      v1596 = RtlUIntAdd(HIDWORD(v1605), v845, (int *)&v1605 + 1);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        LODWORD(v1605) = v1605 + 1;
        goto LABEL_1188;
      }
    }
  }
  else
  {
    v846 = (int *)v1606;
    v1604 = (size_t)v1606;
    if ( (unsigned int)v1605 <= (unsigned int)v782 )
    {
LABEL_1151:
      v1596 = RtlULongLongAdd((unsigned __int64)v846, v833, (unsigned __int64 *)&v1629);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        if ( v851 + 3 > (_DWORD *)((char *)v1606 + HIDWORD(v1605)) )
          goto LABEL_1153;
        v884 = v1629;
        *v851 = 8;
        *v884 = v1831;
        LODWORD(v1605) = v1605 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v847 = RtlUIntAdd(v833, *v846, (int *)&v1877);
        v1596 = v847;
        v17 = v847;
        if ( v847 >= 0 )
          v849 = v1877;
        v1689 = v849;
        if ( v847 < 0 )
          break;
        v1596 = RtlULongLongAdd(v848, v849, &v1604);
        v17 = v1596;
        if ( v1596 < 0 )
          break;
        v846 = (int *)v1604;
        if ( v850 + 1 >= (unsigned int)v1605 )
          goto LABEL_1151;
      }
      v782 = 0LL;
    }
  }
  if ( v17 < 0 )
    goto LABEL_1155;
LABEL_1188:
  v885 = StringCchLengthW(L"feclient-EfsEnabledBasic", v845, &v1604);
  v782 = 0LL;
  if ( v885 < 0 )
  {
    v17 = -1073741762;
    goto LABEL_1154;
  }
  v1596 = RtlULongLongAdd(v1604, 1LL, &v1604);
  v17 = v1596;
  if ( v1596 >= 0 )
  {
    if ( 2 * (_DWORD)v1604 )
    {
      if ( v1606 == v782 )
      {
        v886 = RtlUIntAdd(v833, 2 * (int)v1604, (int *)&v1877);
        v887 = v1686;
        v17 = v886;
        v1596 = v886;
        if ( v886 >= 0 )
          v887 = v1877;
        v1686 = v887;
        if ( v886 >= 0 )
        {
          v1596 = RtlUIntAdd(HIDWORD(v1605), v887, (int *)&v1605 + 1);
          v17 = v1596;
          if ( v1596 >= 0 )
          {
            LODWORD(v1605) = v1605 + 1;
            v17 = v888;
            v1596 = v888;
          }
        }
        goto LABEL_1210;
      }
      v889 = (int)v782;
      v890 = (int *)v1606;
      v1604 = (size_t)v1606;
      if ( (unsigned int)v1605 > (unsigned int)v782 )
      {
        do
        {
          v891 = RtlUIntAdd(v833, *v890, (int *)&v1877);
          v1596 = v891;
          v17 = v891;
          if ( v891 >= 0 )
            v893 = v1877;
          v1686 = v893;
          if ( v891 < 0 )
            goto LABEL_1210;
          v1596 = RtlULongLongAdd(v892, v893, &v1604);
          v17 = v1596;
          if ( v1596 < 0 )
            goto LABEL_1210;
          v890 = (int *)v1604;
        }
        while ( ++v889 < (unsigned int)v1605 );
      }
      v1596 = RtlULongLongAdd((unsigned __int64)v890, v833, (unsigned __int64 *)&v1629);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        if ( (char *)v894 + v895 + 4 > (char *)v1606 + HIDWORD(v1605) )
        {
          v17 = -1073741789;
LABEL_1209:
          v1596 = v17;
          goto LABEL_1210;
        }
        v896 = v1629;
        *v894 = v895;
        memcpy_0(v896, L"feclient-EfsEnabledBasic", (unsigned int)v895);
        LODWORD(v1605) = v1605 + 1;
      }
LABEL_1210:
      v782 = 0LL;
      goto LABEL_1211;
    }
    v17 = -1073741811;
    goto LABEL_1209;
  }
LABEL_1211:
  if ( v17 < 0 )
    goto LABEL_1155;
  v1748 = v1665;
  if ( v1606 == v782 )
  {
    v897 = RtlUIntAdd(v833, v833, (int *)&v1877);
    v898 = v1685;
    v17 = v897;
    v1596 = v897;
    if ( v897 >= 0 )
      v898 = v1877;
    v1685 = v898;
    if ( v897 >= 0 )
    {
      v1596 = RtlUIntAdd(HIDWORD(v1605), v898, (int *)&v1605 + 1);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        LODWORD(v1605) = v1605 + 1;
        goto LABEL_1229;
      }
    }
  }
  else
  {
    v899 = (int *)v1606;
    v1604 = (size_t)v1606;
    if ( (unsigned int)v1605 <= (unsigned int)v782 )
    {
LABEL_1224:
      v1596 = RtlULongLongAdd((unsigned __int64)v899, v833, (unsigned __int64 *)&v1629);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        if ( v904 + 2 > (_DWORD *)((char *)v1606 + HIDWORD(v1605)) )
          goto LABEL_1153;
        v905 = v1629;
        *v904 = v833;
        *v905 = v1748;
        LODWORD(v1605) = v1605 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v900 = RtlUIntAdd(v833, *v899, (int *)&v1877);
        v1596 = v900;
        v17 = v900;
        if ( v900 >= 0 )
          v902 = v1877;
        v1685 = v902;
        if ( v900 < 0 )
          break;
        v1596 = RtlULongLongAdd(v901, v902, &v1604);
        v17 = v1596;
        if ( v1596 < 0 )
          break;
        v899 = (int *)v1604;
        if ( v903 + 1 >= (unsigned int)v1605 )
          goto LABEL_1224;
      }
      v782 = 0LL;
    }
  }
  if ( v17 < 0 )
    goto LABEL_1155;
LABEL_1229:
  v1676 = v833;
  if ( v1606 != v782 )
  {
    v908 = (int *)v1606;
    v1604 = (size_t)v1606;
    if ( (unsigned int)v1605 > (unsigned int)v782 )
    {
      while ( 1 )
      {
        v909 = RtlUIntAdd(v833, *v908, (int *)&v1877);
        v1596 = v909;
        v17 = v909;
        if ( v909 >= 0 )
          v911 = v1877;
        v1683 = v911;
        if ( v909 < 0 )
          break;
        v1596 = RtlULongLongAdd(v910, v911, &v1604);
        v17 = v1596;
        if ( v1596 < 0 )
          break;
        v908 = (int *)v1604;
        if ( v912 + 1 >= (unsigned int)v1605 )
          goto LABEL_1241;
      }
      v782 = 0LL;
      goto LABEL_1245;
    }
LABEL_1241:
    v1596 = RtlULongLongAdd((unsigned __int64)v908, v833, (unsigned __int64 *)&v1629);
    v17 = v1596;
    if ( v1596 < 0 )
      goto LABEL_1245;
    if ( v913 + 2 <= (_DWORD *)((char *)v1606 + HIDWORD(v1605)) )
    {
      v914 = v1629;
      *v913 = v833;
      *v914 = v1676;
      LODWORD(v1605) = v1605 + 1;
      goto LABEL_1245;
    }
LABEL_1153:
    v17 = -1073741789;
LABEL_1154:
    v1596 = v17;
    goto LABEL_1155;
  }
  v906 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v907 = v1683;
  v17 = v906;
  v1596 = v906;
  if ( v906 >= 0 )
    v907 = v1877;
  v1683 = v907;
  if ( v906 >= 0 )
  {
    v1596 = RtlUIntAdd(HIDWORD(v1605), v907, (int *)&v1605 + 1);
    v17 = v1596;
    if ( v1596 >= 0 )
    {
      LODWORD(v1605) = v1605 + 1;
      goto LABEL_1246;
    }
  }
LABEL_1245:
  if ( v17 < 0 )
    goto LABEL_1155;
LABEL_1246:
  v915 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v917 = v1646;
  v17 = v915;
  v1596 = v915;
  if ( v915 >= 0 )
    v917 = v1877;
  v1646 = v917;
  if ( v915 < 0 )
    goto LABEL_1271;
  LODWORD(dwBytes) = v917;
  v918 = RtlUIntAdd(v916, 8, (int *)&v1877);
  v1596 = v918;
  v920 = v919;
  v17 = v918;
  if ( v918 >= 0 )
    v920 = v1877;
  v1646 = v920;
  if ( v918 < 0 )
  {
LABEL_1271:
    v782 = 0LL;
LABEL_1272:
    v930 = v1676;
    goto LABEL_1273;
  }
  v921 = RtlUIntAdd(v919, v920, (int *)&dwBytes);
  v782 = 0LL;
  v1596 = v921;
  v17 = v921;
  if ( v921 < 0 )
    goto LABEL_1272;
  v922 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v1596 = v922;
  v17 = v922;
  if ( v922 >= 0 )
    v923 = v1877;
  v1646 = v923;
  if ( v922 < 0 )
    goto LABEL_1272;
  v1596 = RtlUIntAdd(dwBytes, v923, (int *)&dwBytes);
  v17 = v1596;
  if ( v1596 < 0 )
    goto LABEL_1272;
  v924 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v1596 = v924;
  v17 = v924;
  if ( v924 >= 0 )
    v925 = v1877;
  v1646 = v925;
  if ( v924 < 0 )
    goto LABEL_1272;
  v1596 = RtlUIntAdd(dwBytes, v925, (int *)&dwBytes);
  v17 = v1596;
  if ( v1596 < 0 )
    goto LABEL_1272;
  v926 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v1596 = v926;
  v17 = v926;
  if ( v926 >= 0 )
    v927 = v1877;
  v1646 = v927;
  if ( v926 < 0 )
    goto LABEL_1272;
  v1596 = RtlUIntAdd(dwBytes, v927, (int *)&dwBytes);
  v17 = v1596;
  if ( v1596 < 0 )
    goto LABEL_1272;
  v928 = RtlUIntAdd(v833, v833, (int *)&v1877);
  v1596 = v928;
  v17 = v928;
  if ( v928 >= 0 )
    v929 = v1877;
  v1646 = v929;
  if ( v928 < 0 )
    goto LABEL_1272;
  v17 = RtlUIntAdd(dwBytes, v929, (int *)&dwBytes);
  v1596 = v17;
  v930 = v1676;
  if ( v17 >= 0 )
    v930 = dwBytes;
LABEL_1273:
  v1602 = v930;
  if ( v17 < 0 )
    goto LABEL_1155;
  v931 = v782;
  v1649 = v782;
  v932 = (unsigned int)v782;
  v1724 = v782;
  v1880 = v782;
  v933 = (int)v782;
  v1603 = (int)v782;
  v1630 = v782;
  v1639 = (unsigned int)v782;
  v1879 = v782;
  v1604 = (size_t)v782;
  v1691 = (unsigned int)v782;
  v1776 = __rdtsc();
  v1647 = 8;
  v934 = RtlUIntAdd(8u, SHIDWORD(v1605), (int *)&v1647);
  if ( v934 >= 0 )
  {
    v935 = (v1647 + 7) & 0xFFFFFFF8;
    if ( v935 >= v1647 )
    {
      v1647 = (v1647 + 7) & 0xFFFFFFF8;
      v936 = v935;
      v937 = GetProcessHeap();
      v938 = (char *)HeapAlloc(v937, 8u, v936);
      v782 = 0LL;
      v939 = v938;
      if ( v938 )
      {
        v1617 = v938;
        *(_DWORD *)v938 = v1605;
        v934 = RtlULongLongAdd((unsigned __int64)v938, 4LL, (unsigned __int64 *)&v1617);
        if ( v934 >= 0 )
        {
          v941 = v1617;
          *(_DWORD *)v1617 = HIDWORD(v1605);
          v934 = RtlULongLongAdd((unsigned __int64)v941, v940, (unsigned __int64 *)&v1617);
          if ( v934 >= 0 )
          {
            *(_QWORD *)&v939[v1647 - 8] = v1776;
            memcpy_0(v1617, v1606, HIDWORD(v1605));
            v932 = v1647;
            v782 = 0LL;
            v931 = (unsigned __int8 *)v939;
            v1649 = v939;
            v939 = 0LL;
          }
        }
        if ( v939 )
        {
          v942 = GetProcessHeap();
          HeapFree(v942, 0, v939);
          v782 = 0LL;
        }
      }
      else
      {
        v934 = -1073741801;
      }
    }
    else
    {
      v934 = -1073741675;
    }
  }
  v17 = v934 | 0x10000000;
  v1596 = v17;
  if ( v17 < 0 )
    goto LABEL_1583;
  v1833 = (__int64 *)v782;
  v943 = v782;
  v1834 = (__int64)v782;
  v1835 = v782;
  v1836 = (__int64)v782;
  v1759 = v782;
  v1832 = (SIZE_T)v782;
  v1628 = (size_t)v782;
  if ( v931 )
  {
    v945 = v932;
    v1617 = (LPVOID)v932;
    if ( v932
      && (m = v932 + 8LL, v946 = DirectUI::HAlloc((DirectUI *)m), v782 = 0LL, v1881 = v946, (v947 = v946) != 0LL) )
    {
      v948 = 0;
      v949 = 0LL;
      LOBYTE(v1600) = 0;
      do
        v948 ^= v931[v949++];
      while ( v949 < v932 );
      LOBYTE(v1600) = v948;
      v950 = -1;
      v1625 = 0;
      v1615 = -1;
      LODWORD(v1618) = 0;
      v1877 = 0xC81ECB17B1B54A58uLL;
      v951 = v931;
      v952 = v947;
      v953 = 0;
      v954 = 0;
      v955 = v932 & 7;
      if ( (v932 & 7) != 0 )
      {
        v956 = 0;
        LODWORD(v1618) = 0;
        v957 = 56;
        do
        {
          v958 = v951 + 1;
          v959 = *v951;
          if ( v953 >= 4 )
            v954 |= v959 << v957;
          else
            v956 |= v959 << (v957 - 32);
          ++v953;
          v957 -= 8;
          v951 = v958;
        }
        while ( v953 < v955 );
        LODWORD(v1618) = v956;
        v960 = 0;
        v953 = v956 ^ 0xB17A307A;
        v961 = v954 ^ 0x42F6B18D;
        v1625 = v953;
        v1615 = v954 ^ 0x42F6B18D;
        if ( (v945 & 7) != 0 )
        {
          do
          {
            if ( v960 >= 4 )
            {
              v961 = __ROL4__(v961, 8);
              *v952 = v961;
            }
            else
            {
              v953 = __ROL4__(v953, 8);
              *v952 = v953;
            }
            ++v960;
            ++v952;
          }
          while ( v960 < v955 );
          v953 = v1625;
          v961 = v1615;
        }
        v962 = v955 - 4;
        if ( v962 <= 0 )
        {
          v950 = 0;
          v1615 = 0;
          if ( v962 < 0 )
          {
            v953 = (unsigned int)v953 >> (-8 * v962) << (-8 * v962);
            v1625 = v953;
          }
        }
        else
        {
          v950 = v961 >> (8 * (4 - v962)) << (8 * (4 - v962));
          v1615 = v950;
        }
      }
      v963 = v945 >> 3;
      if ( v945 >> 3 )
      {
        v964 = HIDWORD(v1877);
        v965 = v951 + 2;
        v966 = v1618;
        v967 = v952 + 7;
        v968 = WORD1(v1877);
        v969 = HIWORD(HIDWORD(v1877));
        v970 = WORD2(v1877);
        do
        {
          v971 = *(v965 - 1) | (*(v965 - 2) << 8);
          v972 = v965[2] << 8;
          v973 = *v965;
          v965 += 8;
          v974 = *(v965 - 7) | ((v973 | (v971 << 8)) << 8);
          v975 = *(v965 - 3) | ((*(v965 - 4) | ((*(v965 - 5) | v972) << 8)) << 8);
          v976 = v975 ^ v950;
          v977 = v974 ^ v964 ^ (v976 - 19032) ^ v953;
          v978 = (__ROR4__(v977, 7) + v968 * __ROR4__(v977 ^ v964, 15)) ^ v976;
          v979 = (v970 * __ROR4__(v978 - 1313519016, 9) - __ROR4__(v978, 10)) ^ v977;
          v980 = (__ROL4__(v979, 5) + v969 * __ROL4__(v970 ^ v979, 4)) ^ v978;
          v981 = (HIDWORD(v1877) - (v980 ^ 0xB1B54A58)) ^ v979;
          v982 = (v968 * (v981 - 19032) - (v981 >> 6)) ^ v980;
          v983 = (19032 * (v970 ^ __ROR4__(v982, 15))) ^ v981;
          v984 = (v970 * (v969 + __ROR4__(~v983, 3))) ^ v982;
          v985 = (v984 - HIDWORD(v1877) - 19032) ^ v983;
          v986 = (v968 * (v969 ^ v985)) ^ __ROR4__(v985, 10) ^ v984;
          v987 = __ROR4__(v986, 3) ^ (v970 * __ROL4__(v986 ^ 0x4A58, 6)) ^ v985;
          v988 = (19032 * (__ROR4__(v987, 15) - v969)) ^ v986;
          v989 = (v988 >> 15) ^ (19032 * __ROL4__(v988 - v970, 3)) ^ (v988 >> 1) ^ (19032 * (v969 ^ v988)) ^ v987;
          v990 = (v968 * (v989 - v970) - (v989 >> 13)) ^ v988;
          v991 = __ROR4__(v990, 11) ^ (v970 * __ROR4__(-1313519016 - v990, 9)) ^ v989;
          v992 = (v991 - v969 + 1313519016) ^ v990;
          v968 = WORD1(v1877);
          v993 = (19032 * (WORD1(v1877) ^ v992) - __ROR4__(v992, 7)) ^ v991;
          v994 = (WORD1(v1877) * __ROL4__(v969 ^ v993, 4) - __ROR4__(v993, 16)) ^ v992;
          v995 = (__ROR4__(v994, 4) + v970 * __ROR4__(-1313519016 - v994, 10)) ^ v993;
          v996 = __ROR4__(v995, 9) ^ (v969 * __ROR4__(v995 + 1313519016, 4)) ^ v994;
          v997 = (19032 * __ROL4__(v996 ^ HIDWORD(v1877), 8) - __ROL4__(v996, 2)) ^ v995;
          v998 = (WORD1(v1877) * __ROR4__(HIDWORD(v1877) - v997, 11) - __ROR4__(v997, 12)) ^ v996;
          v964 = HIDWORD(v1877);
          v999 = (v998 >> 8) ^ (v970 * (v998 ^ WORD1(v1877))) ^ v997;
          v1625 = v966 ^ v999;
          v966 = v974;
          v1000 = HIDWORD(v1877) ^ v998 ^ v954 ^ v999;
          v954 = v975;
          v1615 = v1000 ^ 0xB1B54A58;
          *(v967 - 4) = v1625;
          v1625 = __ROR4__(v1625, 8);
          *v967 = v1615;
          v967 += 8;
          v1615 = __ROR4__(v1615, 8);
          *(v967 - 13) = v1625;
          v1625 = __ROR4__(v1625, 8);
          *(v967 - 9) = v1615;
          v1615 = __ROR4__(v1615, 8);
          *(v967 - 14) = v1625;
          v1625 = __ROR4__(v1625, 8);
          *(v967 - 10) = v1615;
          v1615 = __ROR4__(v1615, 8);
          *(v967 - 15) = v1625;
          *(v967 - 11) = v1615;
          v953 = __ROR4__(v1625, 8);
          v950 = __ROR4__(v1615, 8);
          v1625 = v953;
          v1615 = v950;
          --v963;
        }
        while ( v963 );
        v948 = v1600;
        v4 = v1882;
        v943 = (_QWORD *)v1628;
        v945 = (unsigned __int64)v1617;
        v947 = v1881;
      }
      *(_QWORD *)&v947[v945] = v948;
      v1001 = m;
      v1832 = m;
      v1759 = v947;
      v1833 = &qword_1805F9888;
      v1834 = 8LL;
      v1836 = 160LL;
      v1835 = (unsigned __int8 *)xmmword_1805F97E0;
      v1002 = GetProcessHeap();
      v1003 = HeapAlloc(v1002, 8u, 0x30uLL);
      v782 = 0LL;
      v1004 = v1003;
      if ( v1003 )
      {
        *v1003 = v1001;
        v1005 = GetProcessHeap();
        v1006 = HeapAlloc(v1005, 8u, v1001);
        v782 = 0LL;
        if ( !v1006 )
          goto LABEL_1314;
        *((_QWORD *)v1004 + 1) = v1006;
        memcpy_0(v1006, v947, v1001);
        v1004[4] = 160;
        v1007 = GetProcessHeap();
        v1008 = HeapAlloc(v1007, 8u, 0xA0uLL);
        v782 = 0LL;
        if ( !v1008 )
          goto LABEL_1314;
        *((_QWORD *)v1004 + 3) = v1008;
        *v1008 = xmmword_1805F97E0[0];
        v1008[1] = xmmword_1805F97E0[1];
        v1008[2] = xmmword_1805F97E0[2];
        v1008[3] = xmmword_1805F97E0[3];
        v1008[4] = xmmword_1805F97E0[4];
        v1008[5] = xmmword_1805F97E0[5];
        v1008[6] = xmmword_1805F97E0[6];
        v1008[7] = xmmword_1805F97E0[7];
        v1008[8] = xmmword_1805F97E0[8];
        v1008[9] = xmmword_1805F97E0[9];
        v1004[8] = 8;
        v1009 = GetProcessHeap();
        v1010 = HeapAlloc(v1009, 8u, 8uLL);
        v782 = 0LL;
        if ( v1010 )
        {
          *((_QWORD *)v1004 + 5) = v1010;
          v943 = v1004;
          *v1010 = qword_1805F9888;
          v944 = 0;
          v1004 = 0LL;
        }
        else
        {
LABEL_1314:
          v944 = -1073741801;
        }
        if ( v1004 )
        {
          v1011 = (void *)*((_QWORD *)v1004 + 1);
          if ( v1011 )
          {
            v1012 = GetProcessHeap();
            HeapFree(v1012, 0, v1011);
            *((_QWORD *)v1004 + 1) = 0LL;
          }
          v1013 = (void *)*((_QWORD *)v1004 + 3);
          if ( v1013 )
          {
            v1014 = GetProcessHeap();
            HeapFree(v1014, 0, v1013);
            *((_QWORD *)v1004 + 3) = 0LL;
          }
          v1015 = (void *)*((_QWORD *)v1004 + 5);
          if ( v1015 )
          {
            v1016 = GetProcessHeap();
            HeapFree(v1016, 0, v1015);
            *((_QWORD *)v1004 + 5) = 0LL;
          }
          v1017 = GetProcessHeap();
          HeapFree(v1017, 0, v1004);
          v782 = 0LL;
        }
      }
      else
      {
        v944 = -1073741801;
      }
      if ( v944 >= 0 )
      {
        v1724 = v943;
        v943 = 0LL;
      }
    }
    else
    {
      v944 = -1073741823;
    }
    v1018 = v1759;
    if ( v1759 )
    {
      v1019 = GetProcessHeap();
      HeapFree(v1019, 0, v1018);
      v782 = 0LL;
      v1759 = 0LL;
    }
    if ( v943 )
    {
      v1020 = (void *)v943[1];
      if ( v1020 )
      {
        v1021 = GetProcessHeap();
        HeapFree(v1021, 0, v1020);
        v943[1] = 0LL;
      }
      v1022 = (void *)v943[3];
      if ( v1022 )
      {
        v1023 = GetProcessHeap();
        HeapFree(v1023, 0, v1022);
        v943[3] = 0LL;
      }
      v1024 = (void *)v943[5];
      if ( v1024 )
      {
        v1025 = GetProcessHeap();
        HeapFree(v1025, 0, v1024);
        v943[5] = 0LL;
      }
      v1026 = GetProcessHeap();
      HeapFree(v1026, 0, v943);
      v782 = 0LL;
    }
    v933 = v1603;
  }
  else
  {
    v944 = -1073741811;
  }
  v17 = v944 | 0x10000000;
  v1596 = v17;
  if ( v17 < 0 )
    goto LABEL_1583;
  v1027 = (const void **)v1724;
  LODWORD(dwBytes) = 4;
  v1028 = RtlUIntAdd(4u, *(_DWORD *)v1724, (int *)&dwBytes);
  if ( v1028 < 0
    || (v1028 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1028 < 0)
    || (v1028 = RtlUIntAdd(dwBytes, *((_DWORD *)v1027 + 4), (int *)&dwBytes), v1028 < 0)
    || (v1028 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1028 < 0) )
  {
    v1029 = v1679;
  }
  else
  {
    v1028 = RtlUIntAdd(dwBytes, *((_DWORD *)v1027 + 8), (int *)&dwBytes);
    v1029 = v1679;
    if ( v1028 >= 0 )
      v1029 = dwBytes;
    v1679 = v1029;
  }
  if ( v1028 >= 0 )
  {
    v1030 = v1029;
    v1031 = GetProcessHeap();
    v1032 = HeapAlloc(v1031, 8u, v1030);
    v782 = 0LL;
    v1033 = v1032;
    if ( v1032 )
    {
      *v1032 = *(_DWORD *)v1027;
      v1877 = (SIZE_T)v1032;
      v1028 = RtlULongLongAdd((unsigned __int64)v1032, 4LL, &v1877);
      if ( v1028 < 0 )
        goto LABEL_1364;
      memcpy_0((void *)v1877, v1027[1], *(unsigned int *)v1027);
      v1039 = RtlULongLongAdd(v1877, *(unsigned int *)v1027, &v1877);
      v782 = 0LL;
      v1028 = v1039;
      if ( v1039 < 0 )
        goto LABEL_1364;
      v1040 = v1877;
      *(_DWORD *)v1877 = *((_DWORD *)v1027 + 4);
      v1028 = RtlULongLongAdd(v1040, 4LL, &v1877);
      if ( v1028 < 0 )
        goto LABEL_1364;
      memcpy_0((void *)v1877, v1027[3], *((unsigned int *)v1027 + 4));
      v1041 = RtlULongLongAdd(v1877, *((unsigned int *)v1027 + 4), &v1877);
      v782 = 0LL;
      v1028 = v1041;
      if ( v1041 < 0
        || (v1042 = v1877,
            *(_DWORD *)v1877 = *((_DWORD *)v1027 + 8),
            v1028 = RtlULongLongAdd(v1042, 4LL, &v1877),
            v1028 < 0)
        || (memcpy_0((void *)v1877, v1027[5], *((unsigned int *)v1027 + 8)),
            v1043 = RtlULongLongAdd(v1877, *((unsigned int *)v1027 + 8), &v1877),
            v782 = 0LL,
            v1028 = v1043,
            v1043 < 0) )
      {
LABEL_1364:
        v1034 = v1880;
      }
      else
      {
        v933 = v1679;
        v1034 = v1033;
        v1880 = v1033;
        v1033 = 0LL;
      }
      if ( v1033 )
      {
        v1044 = GetProcessHeap();
        HeapFree(v1044, 0, v1033);
        v782 = 0LL;
      }
      goto LABEL_1353;
    }
    v1028 = -1073741801;
  }
  v1034 = v1880;
LABEL_1353:
  v17 = v1028 | 0x10000000;
  v1596 = v17;
  if ( v17 >= 0 )
  {
    v1035 = (int)v782;
    v1837 = (SIZE_T)v782;
    v1755 = (int)v782;
    v1751 = (int)v782;
    v1838 = (SIZE_T)v782;
    v1684 = 8;
    v1036 = RtlUIntAdd(8u, v1602, (int *)&v1684);
    v17 = v1036 | 0x10000000;
    v1596 = v1036 | 0x10000000;
    if ( v1036 >= 0 )
    {
      v1038 = (v1684 + 7) & 0xFFFFFFF8;
      if ( v1038 >= v1684 )
      {
        v1705 = (v1684 + 7) & 0xFFFFFFF8;
        v1045 = RtlUIntAdd(v1038, v1037, (int *)&v1705);
        v1046 = v1706;
        v17 = v1045;
        v1596 = v1045;
        if ( v1045 >= 0 )
          v1046 = v1705;
        v1706 = v1046;
      }
      else
      {
        v17 = -1073741675;
        v1596 = -1073741675;
      }
      if ( v17 < 0 )
        goto LABEL_1584;
      if ( v1606 == v782 || (unsigned int)v1605 <= 1 )
      {
        v17 = -1073741811;
        v1596 = -1073741811;
      }
      else
      {
        v1047 = (unsigned int *)v1606;
        m = (SIZE_T)v1606;
        do
        {
          v1048 = *v1047;
          v1596 = RtlULongLongAdd((unsigned __int64)v1047, 4LL, &m);
          v17 = v1596;
          if ( v1596 < 0 )
            goto LABEL_1382;
          v1596 = RtlULongLongAdd(m, v1048, &m);
          v17 = v1596;
          if ( v1596 < 0 )
            goto LABEL_1382;
          v1047 = (unsigned int *)m;
        }
        while ( v1049 == -1 );
        v1596 = RtlULongLongAdd(m, 4LL, &m);
        v17 = v1596;
        if ( v1596 < 0 )
        {
LABEL_1382:
          v782 = 0LL;
          goto LABEL_1383;
        }
        v1051 = m;
        v1751 = v1050;
        if ( !v1050 )
          v1051 = 0LL;
        v782 = 0LL;
        v1837 = v1051;
LABEL_1383:
        if ( v17 >= 0 )
        {
          if ( (unsigned int)v1605 > 2 )
          {
            v1056 = (unsigned int *)v1606;
            m = (SIZE_T)v1606;
            do
            {
              v1057 = *v1056;
              v1596 = RtlULongLongAdd((unsigned __int64)v1056, 4LL, &m);
              v17 = v1596;
              if ( v1596 < 0 )
                goto LABEL_1397;
              v1596 = RtlULongLongAdd(m, v1057, &m);
              v17 = v1596;
              if ( v1596 < 0 )
                goto LABEL_1397;
              v1056 = (unsigned int *)m;
            }
            while ( (unsigned int)(v1059 + 1) < 2 );
            v1596 = RtlULongLongAdd(m, 4LL, &m);
            v17 = v1596;
            if ( v1596 < 0 )
            {
LABEL_1397:
              v782 = 0LL;
              goto LABEL_1398;
            }
            v1061 = m;
            v1062 = v1060 == 0;
            v1035 = v1060;
            v782 = 0LL;
            if ( v1062 )
              v1061 = 0LL;
            v1755 = v1035;
            v1838 = v1061;
LABEL_1398:
            if ( v17 < 0 )
              goto LABEL_1584;
            LODWORD(dwBytes) = 4;
            v1596 = RtlUIntAdd(4u, v1058, (int *)&dwBytes);
            v17 = v1596;
            if ( v1596 < 0
              || (v1596 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v17 = v1596, v1596 < 0)
              || (v1596 = RtlUIntAdd(dwBytes, v1063, (int *)&dwBytes), v17 = v1596, v1596 < 0)
              || (v1596 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v17 = v1596, v1596 < 0) )
            {
              v1064 = v1707;
            }
            else
            {
              v17 = RtlUIntAdd(dwBytes, v1035, (int *)&dwBytes);
              v1596 = v17;
              v1064 = v1707;
              if ( v17 >= 0 )
                v1064 = dwBytes;
              v1707 = v1064;
            }
            if ( v17 < 0 )
              goto LABEL_1584;
            if ( v1064 > 0x400000 )
            {
              v17 = -2147418113;
              goto LABEL_1410;
            }
            v1639 = v1064;
          }
          else
          {
            v17 = -1073741811;
            v1596 = -1073741811;
          }
        }
      }
    }
    if ( v17 >= 0 )
    {
      v1052 = v1639;
      v1053 = GetProcessHeap();
      v1054 = (unsigned int *)HeapAlloc(v1053, 8u, v1052);
      v782 = 0LL;
      v1055 = v1054;
      if ( !v1054 )
      {
        v17 = -805306345;
LABEL_1410:
        v1596 = v17;
        goto LABEL_1584;
      }
      v1630 = v1054;
      if ( !v1880 )
      {
        v17 = -2147024809;
        v1034 = 0LL;
        v1596 = -2147024809;
        goto LABEL_1584;
      }
      v1866 = v1639;
      v1864[0] = v1880;
      v1865 = v933;
      v1864[1] = v1054;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1839)
        && (v1067 = GetProcAddress(v1839, "NtQuerySystemInformation")) != 0LL )
      {
        v1068 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1067)(134LL, v1864);
        v1066 = v1639;
        v17 = v1068 | 0x10000000;
        if ( v1068 >= 0 )
          v1066 = v1866;
        v1639 = v1066;
      }
      else
      {
        v1065 = GetLastError();
        v1596 = v1065;
        v17 = v1065;
        if ( v1065 > 0 )
        {
          v17 = (unsigned __int16)v1065 | 0x80070000;
          v1596 = v17;
        }
        v1066 = v1639;
        if ( v17 < 0 )
        {
LABEL_1424:
          v782 = 0LL;
          if ( v17 == -805306333 )
          {
            v1034 = v1880;
            v17 = -2147024774;
            v1596 = -2147024774;
            goto LABEL_1584;
          }
          if ( v17 < 0 )
            goto LABEL_1583;
          v1628 = 0LL;
          if ( v1066 < 4 )
          {
            v1069 = -1073741762;
LABEL_1435:
            v1073 = v1879;
            goto LABEL_1436;
          }
          v1070 = *v1055;
          v1071 = -1LL;
          v1072 = -1LL;
          if ( v1055 + 1 >= v1055 )
            v1072 = (unsigned __int64)(v1055 + 1);
          v1069 = v1055 + 1 < v1055 ? 0xC0000095 : 0;
          if ( v1055 + 1 < v1055 )
          {
LABEL_1434:
            v782 = 0LL;
            goto LABEL_1435;
          }
          if ( v1066 - 4 < (unsigned int)v1070 )
          {
LABEL_1433:
            v1069 = -1073741762;
            goto LABEL_1434;
          }
          v1075 = -1LL;
          if ( v1072 + v1070 >= v1072 )
            v1075 = v1072 + v1070;
          v1069 = v1072 + v1070 < v1072 ? 0xC0000095 : 0;
          if ( v1072 + v1070 < v1072 )
          {
            v1073 = v1879;
            goto LABEL_1507;
          }
          v1076 = -1;
          if ( (unsigned int)v1070 < 0xFFFFFFFC )
            v1076 = v1070 + 4;
          v1069 = (unsigned int)v1070 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v1070 + 4) < 4 )
            goto LABEL_1434;
          if ( v1066 - v1076 < 4 )
            goto LABEL_1433;
          v1077 = *(unsigned int *)v1075;
          v1078 = -1LL;
          if ( v1075 + 4 >= v1075 )
            v1078 = v1075 + 4;
          v1069 = v1075 + 4 < v1075 ? 0xC0000095 : 0;
          if ( v1075 + 4 < v1075 )
            goto LABEL_1434;
          v1079 = v1076 + 4;
          v1080 = -1;
          if ( v1076 + 4 >= v1076 )
            v1080 = v1076 + 4;
          v1069 = v1079 < v1076 ? 0xC0000095 : 0;
          if ( v1079 < v1076 )
            goto LABEL_1434;
          if ( v1066 - v1080 < (unsigned int)v1077 )
            goto LABEL_1433;
          if ( v1078 + v1077 >= v1078 )
            v1071 = v1078 + v1077;
          v1069 = v1078 + v1077 < v1078 ? 0xC0000095 : 0;
          if ( v1078 + v1077 < v1078 )
            goto LABEL_1434;
          v1081 = v1080 + v1077;
          v1082 = -1;
          if ( v1080 + (unsigned int)v1077 >= v1080 )
            v1082 = v1080 + v1077;
          v1069 = v1081 < v1080 ? 0xC0000095 : 0;
          if ( v1081 < v1080 )
            goto LABEL_1434;
          if ( v1066 - v1082 < 4 )
            goto LABEL_1433;
          v1083 = *(_DWORD *)v1071;
          v1084 = -1LL;
          LODWORD(v1877) = *(_DWORD *)v1071;
          if ( v1071 + 4 >= v1071 )
            v1084 = v1071 + 4;
          v1069 = v1071 + 4 < v1071 ? 0xC0000095 : 0;
          v1617 = (LPVOID)v1084;
          if ( v1071 + 4 < v1071 )
            goto LABEL_1434;
          v1085 = v1082 + 4;
          v1086 = -1;
          if ( v1082 + 4 >= v1082 )
            v1086 = v1082 + 4;
          v1069 = v1085 < v1082 ? 0xC0000095 : 0;
          if ( v1085 < v1082 )
            goto LABEL_1434;
          if ( v1066 - v1086 < v1083 )
            goto LABEL_1433;
          v1087 = v1086 + v1083;
          v1088 = -1;
          if ( v1086 + v1083 >= v1086 )
            v1088 = v1086 + v1083;
          v1069 = v1087 < v1086 ? 0xC0000095 : 0;
          if ( v1087 < v1086 )
            goto LABEL_1434;
          if ( v1066 != v1088 || v1083 + (_DWORD)v1077 + (_DWORD)v1070 + 12LL != v1066 )
            goto LABEL_1433;
          v1089 = GetProcessHeap();
          v1090 = HeapAlloc(v1089, 8u, 0x30uLL);
          v782 = 0LL;
          v1091 = (size_t)v1090;
          if ( !v1090 )
          {
            v1069 = -1073741801;
LABEL_1496:
            v1073 = (_DWORD *)v1628;
            v1108 = 0LL;
            if ( v1069 < 0 )
            {
              v1108 = (_QWORD *)v1628;
              v1073 = 0LL;
            }
            v1879 = v1073;
            if ( !v1108 )
            {
LABEL_1436:
              v17 = v1069 | 0x10000000;
              v1596 = v17;
              if ( v17 >= 0 )
              {
                v1777 = 0LL;
                v1074 = 0LL;
                v1693 = 0LL;
                if ( !v1073 || (v1116 = (unsigned __int8 *)*((_QWORD *)v1073 + 1), (v1881 = v1116) == 0LL) || !*v1073 )
                {
                  v17 = -805306355;
LABEL_1582:
                  v1596 = v17;
                  goto LABEL_1583;
                }
                v1117 = (unsigned int)*v1073;
                v1603 = 0;
                if ( !v1117 )
                  goto LABEL_1544;
                v1118 = v1117 - 8;
                v1628 = v1118;
                v1119 = DirectUI::HAlloc((DirectUI *)v1118);
                v782 = 0LL;
                v1617 = v1119;
                v1120 = (DirectUI *)v1119;
                if ( !v1119 )
                {
                  v1074 = v1693;
                  goto LABEL_1544;
                }
                v1121 = 0;
                LOBYTE(v1600) = 0;
                m = 0x7F1137FAB69605ELL;
                v1122 = v1116;
                v1123 = v1120;
                v1124 = 0;
                v1125 = v1118 & 7;
                if ( (v1118 & 7) != 0 )
                {
                  v1611 = -1;
                  v1126 = 0;
                  v1620 = 0;
                  v1127 = 0;
                  LODWORD(v1618) = 0;
                  v1128 = 56;
                  do
                  {
                    v1129 = *v1122;
                    if ( v1124 >= 4 )
                      v1126 |= v1129 << v1128;
                    else
                      v1127 |= v1129 << (v1128 - 32);
                    ++v1124;
                    v1128 -= 8;
                    ++v1122;
                  }
                  while ( v1124 < v1125 );
                  LODWORD(v1618) = v1127;
                  v782 = 0LL;
                  v1124 = v1127 ^ 0x92F65A5;
                  v1130 = v1126 ^ 0x699A899C;
                  v1620 = v1127 ^ 0x92F65A5;
                  v1131 = 0;
                  v1611 = v1126 ^ 0x699A899C;
                  if ( (v1118 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1131 >= 4 )
                      {
                        v1130 = __ROL4__(v1130, 8);
                        *(_BYTE *)v1123 = v1130;
                      }
                      else
                      {
                        v1124 = __ROL4__(v1124, 8);
                        *(_BYTE *)v1123 = v1124;
                      }
                      ++v1131;
                      v1123 = (DirectUI *)((char *)v1123 + 1);
                    }
                    while ( v1131 < v1125 );
                    v1124 = v1620;
                    v782 = 0LL;
                    v1130 = v1611;
                  }
                  v1132 = v1125 - 4;
                  if ( v1132 <= 0 )
                  {
                    v1133 = 0LL;
                    v1611 = 0;
                    if ( v1132 < 0 )
                    {
                      v1124 = (unsigned int)v1124 >> (-8 * v1132) << (-8 * v1132);
                      v1620 = v1124;
                    }
LABEL_1530:
                    v1134 = v1118 >> 3;
                    if ( v1118 >> 3 )
                    {
                      v1135 = HIDWORD(m);
                      v1136 = (char *)v1123 + 7;
                      v1137 = v1618;
                      v1138 = v1122 + 2;
                      v1602 = WORD2(m);
                      LODWORD(dwBytes) = HIWORD(HIDWORD(m));
                      v1139 = HIDWORD(m) ^ 0xAB69605E;
                      LODWORD(v1877) = WORD1(m);
                      do
                      {
                        v1140 = *(v1138 - 1) | (*(v1138 - 2) << 8);
                        v1141 = v1138[2] << 8;
                        v1142 = *v1138;
                        v1138 += 8;
                        v1143 = *(v1138 - 7) | ((v1142 | (v1140 << 8)) << 8);
                        v1144 = v1143 ^ v1124;
                        v1145 = *(v1138 - 3) | ((*(v1138 - 4) | ((*(v1138 - 5) | v1141) << 8)) << 8);
                        v1146 = v1144 ^ v1145 ^ v1133 ^ v1139;
                        v1147 = (__ROL4__(v1146, 10) + v1602 * __ROL4__(v1146 + 1419157410, 5)) ^ v1144;
                        v1148 = (WORD1(m) * __ROR4__(v1135 + v1147, 9) - __ROL4__(v1147, 2)) ^ v1146;
                        v1149 = (24670 * (v1148 - v1602) - (v1148 >> 13)) ^ v1147;
                        v1150 = (dwBytes * __ROL4__(v1149 ^ WORD1(m), 6) - __ROL4__(v1149, 2)) ^ v1148;
                        v1151 = (v1135 - (v1150 ^ 0xAB69605E)) ^ v1149;
                        v1152 = (v1877 * (v1151 ^ v1602)) ^ __ROR4__(v1151, 6) ^ v1150;
                        v1153 = (__ROL4__(v1152, 2) + 24670 * __ROR4__(v1135 + v1152, 15)) ^ v1151;
                        v1154 = (dwBytes * __ROR4__(v1153 + 1419157410, 14) - __ROL4__(v1153, 8)) ^ v1152;
                        v1155 = __ROR4__(v1154, 10) ^ (v1602 * __ROR4__(v1154 ^ 0xAB69605E, 12)) ^ v1153;
                        v1156 = v1154 ^ (v1155 >> 10) ^ (WORD1(m) * (dwBytes ^ v1155));
                        v1157 = (dwBytes * (__ROR4__(~v1156, 5) + 24670)) ^ v1155;
                        v1158 = v1156 ^ (v1157 - dwBytes) ^ 0xAB69605E;
                        v1159 = ((v1158 >> 2) + v1602 * __ROL4__(v1158 ^ dwBytes, 2)) ^ v1157;
                        v1160 = (__ROL4__(v1159, 7) + WORD1(m) * __ROR4__(v1159 - v1135, 6)) ^ v1158;
                        v1161 = (24670 * (v1160 ^ v1602) + __ROR4__(v1160, 9)) ^ v1159;
                        v1162 = (__ROL4__(v1161, 7) + dwBytes * __ROL4__(v1161 ^ WORD1(m), 5)) ^ v1160;
                        v1163 = v1162 ^ v1139 ^ v1161;
                        v1164 = (v1602 * (__ROR4__(v1163, 3) - WORD1(m))) ^ v1162;
                        v1165 = (24670 * __ROR4__(v1164 - v1135, 1) - __ROR4__(v1164, 6)) ^ v1163;
                        v1166 = (__ROL4__(v1165, 14) + dwBytes * __ROL4__(v1165 - 1419157410, 3)) ^ v1164;
                        v1167 = (v1602 * __ROL4__(v1166 - 1419157410, 15) - __ROR4__(v1166, 14)) ^ v1165;
                        v1168 = (v1167 >> 3) ^ (WORD1(m) * (v1167 ^ 0x605E)) ^ v1166;
                        v1611 = v1126 ^ v1168;
                        v1126 = v1145;
                        v1169 = v1137 ^ __ROL4__(v1168, 2) ^ (24670 * __ROL4__(v1168 ^ v1135, 4));
                        v1137 = v1143;
                        v1620 = v1169 ^ v1167;
                        *(v1136 - 4) = v1169 ^ v1167;
                        v1620 = __ROR4__(v1620, 8);
                        *v1136 = v1611;
                        v1136 += 8;
                        v1611 = __ROR4__(v1611, 8);
                        *(v1136 - 13) = v1620;
                        v1620 = __ROR4__(v1620, 8);
                        *(v1136 - 9) = v1611;
                        v1611 = __ROR4__(v1611, 8);
                        *(v1136 - 14) = v1620;
                        v1620 = __ROR4__(v1620, 8);
                        *(v1136 - 10) = v1611;
                        v1611 = __ROR4__(v1611, 8);
                        *(v1136 - 15) = v1620;
                        *(v1136 - 11) = v1611;
                        v1124 = __ROR4__(v1620, 8);
                        v1133 = (unsigned int)__ROR4__(v1611, 8);
                        v1620 = v1124;
                        v1611 = v1133;
                        --v1134;
                      }
                      while ( v1134 );
                      v1121 = v1600;
                      v782 = 0LL;
                      v4 = v1882;
                      v1118 = v1628;
                      v1120 = (DirectUI *)v1617;
                    }
                    for ( ii = 0LL; ii < v1118; ++ii )
                      v1121 ^= *((_BYTE *)v1120 + ii);
                    if ( v1121 == *(_QWORD *)((char *)v1881 + v1118) )
                    {
                      v1074 = (int *)v1120;
                      v1777 = v1118;
                      v1171 = v1603;
                      v1120 = 0LL;
                      v1693 = v1074;
                    }
                    else
                    {
                      v1074 = v1693;
                      v1171 = -1073425151;
                    }
                    if ( v1120 )
                    {
                      DirectUI::HFree(v1120, (void *)v1133);
                      v1074 = v1693;
                      v782 = 0LL;
                    }
                    if ( v1171 >= 0 )
                    {
                      v1172 = v1777;
                      v1173 = v1074;
                      v1604 = (size_t)v1074;
                      v17 = 0x10000000;
                      v1074 = 0LL;
                      v1691 = v1777;
                      v1693 = 0LL;
                      goto LABEL_1545;
                    }
LABEL_1544:
                    v1172 = v1691;
                    v17 = -805306367;
                    v1173 = (int *)v1604;
LABEL_1545:
                    v1596 = v17;
                    if ( v1074 )
                    {
                      v1174 = GetProcessHeap();
                      HeapFree(v1174, 0, v1074);
                      v1172 = v1691;
                      v782 = 0LL;
                      v1693 = 0LL;
                    }
                    if ( v17 < 0 )
                      goto LABEL_1583;
                    LODWORD(dwBytes) = 0;
                    v1617 = v1173;
                    if ( v1172 >= 4 )
                    {
                      v1603 = *v1173;
                      v1176 = RtlULongLongAdd((unsigned __int64)v1173, 4LL, (unsigned __int64 *)&v1617);
                      if ( v1176 < 0 )
                        goto LABEL_1581;
                      v1176 = RtlUIntAdd(0, v1175, (int *)&dwBytes);
                      if ( v1176 < 0 )
                        goto LABEL_1581;
                      if ( v1177 - (int)dwBytes >= v1178 )
                      {
                        v1179 = *(unsigned int *)v1617;
                        v1176 = RtlULongLongAdd((unsigned __int64)v1617, v1178, (unsigned __int64 *)&v1617);
                        if ( v1176 < 0 )
                          goto LABEL_1581;
                        v1176 = RtlUIntAdd(dwBytes, v1180, (int *)&dwBytes);
                        if ( v1176 < 0 )
                          goto LABEL_1581;
                        if ( v1181 - (int)dwBytes >= (unsigned int)v1179 )
                        {
                          v1176 = RtlUIntAdd(dwBytes, v1179, (int *)&dwBytes);
                          if ( v1176 < 0 )
                            goto LABEL_1581;
                          v1184 = v1617;
                          if ( (char *)v1173 + v1182 >= (char *)v1617 + v1179
                            && (unsigned __int64)v1173 + v1182 - (_QWORD)v1617 - v1179 < 8 )
                          {
                            v1185 = v1183;
                            v1176 = (int)v1183;
                            v1186 = (unsigned int)v1183;
                            if ( !v1617 )
                              goto LABEL_1570;
                            v1176 = RtlULongLongAdd((unsigned __int64)v1617, (unsigned int)v1179, &v1628);
                            if ( v1176 < 0 )
                              goto LABEL_1578;
                            v1188 = v1628;
                            if ( (unsigned __int64)v1184 < v1628 )
                            {
                              do
                              {
                                v1176 = RtlULongLongAdd((unsigned __int64)v1187, 4LL, &v1628);
                                if ( v1176 < 0 )
                                  goto LABEL_1581;
                                if ( v1628 > v1190 )
                                  goto LABEL_1573;
                                v1191 = RtlUIntAdd(4u, *v1189, (int *)&v1877);
                                v1176 = v1191;
                                if ( v1191 >= 0 )
                                  v1193 = v1877;
                                v1726 = v1193;
                                if ( v1191 < 0 )
                                  goto LABEL_1581;
                                v1176 = RtlULongLongAdd(v1192, v1193, (unsigned __int64 *)&v1617);
                                if ( v1176 < 0 )
                                  goto LABEL_1581;
                                v1187 = v1617;
                                if ( (unsigned __int64)v1617 > v1188 )
                                  goto LABEL_1573;
                                ++v1186;
                              }
                              while ( (unsigned __int64)v1617 < v1188 );
                            }
                            if ( v1187 == (LPVOID)v1188 )
                            {
LABEL_1570:
                              if ( (_DWORD)v1179 )
                              {
                                v1194 = GetProcessHeap();
                                v1185 = HeapAlloc(v1194, 8u, v1179);
                                if ( !v1185 )
                                {
                                  v1176 = -1073741801;
                                  goto LABEL_1578;
                                }
                                v1176 = 0;
                              }
                              if ( v1184 )
                                memcpy_0(v1185, v1184, v1179);
                              v1652 = v1185;
                              v1651 = __PAIR64__(v1179, v1186);
LABEL_1578:
                              if ( v1176 < 0 || v1603 == (_DWORD)v1651 )
                                goto LABEL_1581;
                              goto LABEL_1580;
                            }
LABEL_1573:
                            v1176 = -1073741811;
LABEL_1581:
                            v17 = v1176 | 0x10000000;
                            v782 = 0LL;
                            goto LABEL_1582;
                          }
                        }
                      }
                    }
LABEL_1580:
                    v1176 = -1073741762;
                    goto LABEL_1581;
                  }
                  v1133 = v1130 >> (8 * (4 - v1132)) << (8 * (4 - v1132));
                }
                else
                {
                  LODWORD(v1618) = 0;
                  v1126 = -1;
                  v1133 = 0LL;
                  v1620 = 0;
                }
                v1611 = v1133;
                goto LABEL_1530;
              }
LABEL_1583:
              v1034 = v1880;
              goto LABEL_1584;
            }
            v1109 = (void *)v1108[1];
            if ( v1109 )
            {
              v1110 = GetProcessHeap();
              HeapFree(v1110, 0, v1109);
              v1108[1] = 0LL;
            }
            v1111 = (void *)v1108[3];
            if ( v1111 )
            {
              v1112 = GetProcessHeap();
              HeapFree(v1112, 0, v1111);
              v1108[3] = 0LL;
            }
            v1113 = (void *)v1108[5];
            if ( v1113 )
            {
              v1114 = GetProcessHeap();
              HeapFree(v1114, 0, v1113);
              v1108[5] = 0LL;
            }
            v1115 = GetProcessHeap();
            HeapFree(v1115, 0, v1108);
            v1073 = v1879;
LABEL_1507:
            v782 = 0LL;
            goto LABEL_1436;
          }
          if ( v1072 )
          {
            *(_DWORD *)v1090 = v1070;
            v1092 = GetProcessHeap();
            v1093 = HeapAlloc(v1092, 8u, v1070);
            v782 = 0LL;
            if ( !v1093 )
            {
LABEL_1476:
              v1069 = -1073741801;
              goto LABEL_1488;
            }
            *(_QWORD *)(v1091 + 8) = v1093;
            memcpy_0(v1093, (const void *)v1072, v1070);
            v782 = 0LL;
          }
          else
          {
            *(_DWORD *)v1090 = 0;
            v1090[1] = 0LL;
          }
          if ( v1078 )
          {
            *(_DWORD *)(v1091 + 16) = v1077;
            v1094 = GetProcessHeap();
            v1095 = HeapAlloc(v1094, 8u, v1077);
            v782 = 0LL;
            if ( !v1095 )
              goto LABEL_1476;
            *(_QWORD *)(v1091 + 24) = v1095;
            memcpy_0(v1095, (const void *)v1078, v1077);
            v782 = 0LL;
          }
          else
          {
            *(_DWORD *)(v1091 + 16) = 0;
            *(_QWORD *)(v1091 + 24) = 0LL;
          }
          v1096 = v1617;
          if ( v1617 )
          {
            v1097 = v1877;
            *(_DWORD *)(v1091 + 32) = v1877;
            v1098 = v1097;
            v1099 = GetProcessHeap();
            v1100 = HeapAlloc(v1099, 8u, v1098);
            v782 = 0LL;
            if ( !v1100 )
              goto LABEL_1476;
            *(_QWORD *)(v1091 + 40) = v1100;
            memcpy_0(v1100, v1096, v1098);
            v782 = 0LL;
          }
          else
          {
            *(_DWORD *)(v1091 + 32) = 0;
            *(_QWORD *)(v1091 + 40) = 0LL;
          }
          v1628 = v1091;
          v1069 = 0;
          v1091 = 0LL;
LABEL_1488:
          if ( v1091 )
          {
            v1101 = *(void **)(v1091 + 8);
            if ( v1101 )
            {
              v1102 = GetProcessHeap();
              HeapFree(v1102, 0, v1101);
              *(_QWORD *)(v1091 + 8) = 0LL;
            }
            v1103 = *(void **)(v1091 + 24);
            if ( v1103 )
            {
              v1104 = GetProcessHeap();
              HeapFree(v1104, 0, v1103);
              *(_QWORD *)(v1091 + 24) = 0LL;
            }
            v1105 = *(void **)(v1091 + 40);
            if ( v1105 )
            {
              v1106 = GetProcessHeap();
              HeapFree(v1106, 0, v1105);
              *(_QWORD *)(v1091 + 40) = 0LL;
            }
            v1107 = GetProcessHeap();
            HeapFree(v1107, 0, (LPVOID)v1091);
            v782 = 0LL;
          }
          goto LABEL_1496;
        }
        v17 = -2147467259;
      }
      v1596 = v17;
      goto LABEL_1424;
    }
  }
LABEL_1584:
  v1195 = v1649;
  if ( v1649 )
  {
    v1196 = GetProcessHeap();
    HeapFree(v1196, 0, v1195);
    v782 = 0LL;
  }
  v1197 = v1724;
  if ( v1724 )
  {
    v1198 = (void *)*((_QWORD *)v1724 + 1);
    if ( v1198 )
    {
      v1199 = GetProcessHeap();
      HeapFree(v1199, 0, v1198);
      v1197[1] = 0LL;
    }
    v1200 = (void *)v1197[3];
    if ( v1200 )
    {
      v1201 = GetProcessHeap();
      HeapFree(v1201, 0, v1200);
      v1197[3] = 0LL;
    }
    v1202 = (void *)v1197[5];
    if ( v1202 )
    {
      v1203 = GetProcessHeap();
      HeapFree(v1203, 0, v1202);
      v1197[5] = 0LL;
    }
    v1204 = GetProcessHeap();
    HeapFree(v1204, 0, v1197);
    v782 = 0LL;
    v1724 = 0LL;
  }
  if ( v1034 )
  {
    v1205 = GetProcessHeap();
    HeapFree(v1205, 0, v1034);
    v782 = 0LL;
  }
  v1206 = v1630;
  if ( v1630 )
  {
    v1207 = GetProcessHeap();
    HeapFree(v1207, 0, v1206);
    v782 = 0LL;
  }
  v1208 = v1879;
  if ( v1879 )
  {
    v1209 = (void *)*((_QWORD *)v1879 + 1);
    if ( v1209 )
    {
      v1210 = GetProcessHeap();
      HeapFree(v1210, 0, v1209);
      v1208[1] = 0LL;
    }
    v1211 = (void *)v1208[3];
    if ( v1211 )
    {
      v1212 = GetProcessHeap();
      HeapFree(v1212, 0, v1211);
      v1208[3] = 0LL;
    }
    v1213 = (void *)v1208[5];
    if ( v1213 )
    {
      v1214 = GetProcessHeap();
      HeapFree(v1214, 0, v1213);
      v1208[5] = 0LL;
    }
    v1215 = GetProcessHeap();
    HeapFree(v1215, 0, v1208);
    v782 = 0LL;
  }
  v1216 = (void *)v1604;
  if ( v1604 )
  {
    v1217 = GetProcessHeap();
    HeapFree(v1217, 0, v1216);
    v782 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_1612;
  if ( !(_DWORD)v1651 )
  {
LABEL_1610:
    v17 = -1073425151;
    goto LABEL_1611;
  }
  if ( v1652 == v782 || (unsigned int)v1651 <= (unsigned int)v782 )
  {
    v17 = -1073741811;
    v1596 = -1073741811;
  }
  else
  {
    v1628 = (size_t)v1652;
    v1596 = RtlULongLongAdd((unsigned __int64)v1652, 4LL, &v1628);
    v17 = v1596;
    if ( v1596 < 0 )
    {
      v1218 = v1727;
      v1219 = v1840;
    }
    else
    {
      v1219 = (int *)v1628;
      v1727 = v1218;
      if ( !v1218 )
        v1219 = (int *)v782;
      v1840 = v1219;
    }
    if ( v1596 < 0 )
      goto LABEL_1612;
    if ( v1218 != 4 )
    {
LABEL_1623:
      v17 = -1073741789;
      goto LABEL_1611;
    }
    v1656 = *v1219;
  }
  if ( v17 < 0 )
    goto LABEL_1612;
  v17 = v1656;
  if ( v1656 == -805306333 )
    v17 = -2147024774;
  v1596 = v17;
  v1656 = v17;
  if ( v17 != -2147024774 && v17 < 0 )
  {
LABEL_1612:
    v778 = v1599;
    goto LABEL_1156;
  }
  if ( (_DWORD)v1651 != 6 )
    goto LABEL_1610;
  if ( v1652 == v782 )
  {
    v17 = -1073741811;
    v1596 = -1073741811;
    goto LABEL_1646;
  }
  v1220 = (unsigned __int64)v1652;
  m = (SIZE_T)v1652;
  do
  {
    v1596 = RtlULongLongAdd(v1220, 4LL, &m);
    v17 = v1596;
    if ( v1596 < 0 )
    {
      v782 = 0LL;
      goto LABEL_1642;
    }
    v1222 = RtlULongLongAdd(m, v1221, &m);
    v782 = 0LL;
    v1596 = v1222;
    v17 = v1222;
    if ( v1222 < 0 )
      goto LABEL_1642;
    v1220 = m;
  }
  while ( v1223 == -1 );
  v1596 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v1596;
  if ( v1596 < 0 )
  {
LABEL_1642:
    v1224 = v1728;
    v1225 = v1841;
    goto LABEL_1643;
  }
  v1225 = (_QWORD *)m;
  v1728 = v1224;
  if ( !v1224 )
    v1225 = v782;
  v1841 = v1225;
LABEL_1643:
  if ( v17 < 0 )
    goto LABEL_1612;
  if ( v1224 != 8 )
    goto LABEL_1623;
  v1846 = *v1225;
LABEL_1646:
  if ( v17 < 0 )
    goto LABEL_1612;
  if ( v1652 == v782 )
  {
    v17 = -1073741811;
    v1596 = -1073741811;
    goto LABEL_1662;
  }
  v1226 = (unsigned __int64)v1652;
  m = (SIZE_T)v1652;
  while ( 2 )
  {
    v1596 = RtlULongLongAdd(v1226, 4LL, &m);
    v17 = v1596;
    if ( v1596 < 0 )
    {
      v782 = 0LL;
      goto LABEL_1658;
    }
    v1228 = RtlULongLongAdd(m, v1227, &m);
    v782 = 0LL;
    v1596 = v1228;
    v17 = v1228;
    if ( v1228 < 0 )
      goto LABEL_1658;
    v1226 = m;
    if ( (unsigned int)(v1229 + 1) < 2 )
      continue;
    break;
  }
  v1596 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v1596;
  if ( v1596 < 0 )
  {
LABEL_1658:
    v1230 = v1729;
    v1231 = v1842;
    goto LABEL_1659;
  }
  v1231 = (_DWORD *)m;
  v1729 = v1230;
  if ( !v1230 )
    v1231 = v782;
  v1842 = v1231;
LABEL_1659:
  if ( v17 < 0 )
    goto LABEL_1612;
  if ( v1230 != 4 )
    goto LABEL_1623;
  v1773 = *v1231;
LABEL_1662:
  if ( v17 < 0 )
    goto LABEL_1612;
  if ( v1652 == v782 )
  {
    v17 = -1073741811;
    goto LABEL_1611;
  }
  v1232 = (unsigned __int64)v1652;
  m = (SIZE_T)v1652;
  while ( 1 )
  {
    v1596 = RtlULongLongAdd(v1232, 4LL, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      break;
    v1596 = RtlULongLongAdd(m, v1233, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      break;
    v1232 = m;
    if ( (unsigned int)(v1234 + 1) >= 3 )
    {
      v1596 = RtlULongLongAdd(m, 4LL, &m);
      v17 = v1596;
      if ( v1596 >= 0 )
      {
        v1236 = m;
        v1730 = v1235;
        if ( !v1235 )
          v1236 = 0LL;
        v1843 = v1236;
      }
      break;
    }
  }
  if ( v17 < 0 )
    goto LABEL_1687;
  v1237 = (unsigned int *)v1652;
  m = (SIZE_T)v1652;
  do
  {
    v1238 = *v1237;
    v1596 = RtlULongLongAdd((unsigned __int64)v1237, 4LL, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      goto LABEL_1682;
    v1596 = RtlULongLongAdd(m, v1238, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      goto LABEL_1682;
    v1237 = (unsigned int *)m;
  }
  while ( (unsigned int)(v1239 + 1) < 4 );
  v1596 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v1596;
  if ( v1596 < 0 )
  {
LABEL_1682:
    v1240 = v1731;
    v1241 = v1844;
    goto LABEL_1683;
  }
  v1241 = (unsigned int *)m;
  v1731 = v1240;
  if ( !v1240 )
    v1241 = 0LL;
  v1844 = v1241;
LABEL_1683:
  if ( v17 < 0 )
  {
    v1242 = v1732;
  }
  else
  {
    if ( v1240 != 4 )
      goto LABEL_1685;
    v1242 = *v1241;
    v1732 = *v1241;
  }
  if ( v17 < 0 )
    goto LABEL_1687;
  v1243 = (unsigned int *)v1652;
  m = (SIZE_T)v1652;
  do
  {
    v1244 = *v1243;
    v1596 = RtlULongLongAdd((unsigned __int64)v1243, 4LL, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      goto LABEL_1699;
    v1596 = RtlULongLongAdd(m, v1244, &m);
    v17 = v1596;
    if ( v1596 < 0 )
      goto LABEL_1699;
    v1243 = (unsigned int *)m;
  }
  while ( (unsigned int)(v1247 + 1) < 5 );
  v1596 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v1596;
  if ( v1596 < 0 )
  {
LABEL_1699:
    v1248 = v1733;
    v1249 = v1845;
    goto LABEL_1700;
  }
  v1249 = (_DWORD *)m;
  v1733 = v1248;
  if ( !v1248 )
    v1249 = 0LL;
  v1845 = v1249;
LABEL_1700:
  if ( v17 < 0 )
  {
    v1250 = v1708;
LABEL_1704:
    if ( v17 < 0 )
      goto LABEL_1687;
    if ( v1778 != v1846 )
    {
      v17 = -1073425151;
      goto LABEL_1686;
    }
    v1714 = v1773;
    v1713 = v1242;
    v1665 = v1250;
    if ( v1242 > 4 || v1245 > 4 )
    {
      v17 = -2147024774;
      v1596 = -2147024774;
      goto LABEL_1687;
    }
    memcpy_0((void *)pcchLength, v1246, v1245);
    v782 = 0LL;
    if ( v1656 )
      v17 = v1656;
LABEL_1611:
    v1596 = v17;
    goto LABEL_1612;
  }
  if ( v1248 == 4 )
  {
    v1250 = *v1249;
    v1708 = *v1249;
    goto LABEL_1704;
  }
LABEL_1685:
  v17 = -1073741789;
LABEL_1686:
  v1596 = v17;
LABEL_1687:
  v778 = v1599;
  v782 = 0LL;
LABEL_1156:
  v779 = v1598;
LABEL_1157:
  v852 = v1606;
  HIDWORD(v1605) = (_DWORD)v782;
  LODWORD(v1605) = (_DWORD)v782;
  if ( v1606 )
  {
    v853 = GetProcessHeap();
    HeapFree(v853, 0, v852);
    v782 = 0LL;
    v1606 = 0LL;
  }
  v854 = v1652;
  HIDWORD(v1651) = (_DWORD)v782;
  LODWORD(v1651) = (_DWORD)v782;
  if ( v1652 )
  {
    v855 = GetProcessHeap();
    HeapFree(v855, 0, v854);
    v782 = 0LL;
    v1652 = 0LL;
  }
  if ( v778 )
  {
    v856 = GetProcessHeap();
    HeapFree(v856, 0, v778);
    v782 = 0LL;
  }
  if ( v779 )
  {
    v857 = GetProcessHeap();
    HeapFree(v857, 0, v779);
    v782 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_2115;
  if ( v1665 == (_DWORD)v782 )
    goto LABEL_2112;
  v1599 = v782;
  v1631 = 0LL;
  v858 = v782;
  v1632 = 0LL;
  v859 = v782;
  v1698 = 0LL;
  v1699 = 0LL;
  v1677 = (int)v782;
  v1847 = &unk_1805F9890;
  v1779 = 160LL;
  v860 = GetProcessHeap();
  v861 = (unsigned __int8 *)HeapAlloc(v860, 8u, 0xA0uLL);
  v782 = 0LL;
  v862 = v861;
  if ( !v861 )
    goto LABEL_2104;
  memcpy_0(v861, v1847, v1779);
  v863 = (unsigned int)v1779;
  v858 = v862;
  v1598 = v862;
  v1780 = 8LL;
  v1848 = &unk_1805F9880;
  v864 = GetProcessHeap();
  v865 = (unsigned __int8 *)HeapAlloc(v864, 8u, 8uLL);
  v782 = 0LL;
  v866 = v865;
  if ( !v865 )
    goto LABEL_2103;
  memcpy_0(v865, v1848, v1780);
  v867 = v1780;
  v1599 = v866;
  v1849 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v1877) < 0 )
    goto LABEL_1735;
  v1666 = v1877;
  if ( (int)RtlUIntAdd(0, v1877, (int *)&dwBytes) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v868, v863, (int *)&v1877) < 0 )
    goto LABEL_1735;
  v1666 = v1877;
  v869 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes);
  if ( (v871 | v869) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v870, v867, (int *)&v1877) < 0 )
    goto LABEL_1735;
  v1666 = v1877;
  v872 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes);
  if ( (v874 | v872) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v873, (int)v782 + 8, (int *)&v1877) < 0 )
    goto LABEL_1735;
  v1666 = v1877;
  v875 = RtlUIntAdd(dwBytes, v1877, (int *)&dwBytes);
  if ( (v876 | v875) < 0 )
    goto LABEL_1735;
  HIDWORD(v1631) = dwBytes;
  v877 = dwBytes;
  v878 = GetProcessHeap();
  v879 = HeapAlloc(v878, 8u, v877);
  v782 = 0LL;
  if ( !v879 )
    goto LABEL_1735;
  v1632 = v879;
  LODWORD(v1631) = 0;
  v1735 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v879, 4LL, (unsigned __int64 *)&v1629) < 0
    || v880 + 2 > (unsigned int *)((char *)v880 + HIDWORD(v1631)) )
  {
    goto LABEL_1735;
  }
  v882 = v1629;
  *v880 = v881;
  *v882 = v1735;
  v883 = v1631 + 1;
  LODWORD(v1631) = v1631 + 1;
  if ( !(_DWORD)v863 )
  {
    v1256 = -1073741811;
    goto LABEL_1721;
  }
  if ( v1632 != v782 )
  {
    v1251 = (int *)v1632;
    v1601 = (size_t)v1632;
    if ( v883 )
    {
      while ( (int)RtlUIntAdd(4u, *v1251, (int *)&v1877) >= 0 )
      {
        v1736 = v1877;
        v1253 = RtlULongLongAdd(v1252, (unsigned int)v1877, &v1601);
        v782 = 0LL;
        if ( v1253 < 0 )
          goto LABEL_1735;
        v1251 = (int *)v1601;
        if ( v1255 + 1 >= v1254 )
          goto LABEL_1717;
      }
      goto LABEL_1734;
    }
LABEL_1717:
    v1256 = RtlULongLongAdd((unsigned __int64)v1251, 4LL, (unsigned __int64 *)&v1629);
    if ( v1256 < 0 )
      goto LABEL_1734;
    if ( (char *)v1257 + v863 + 4 > (char *)v1632 + HIDWORD(v1631) )
      goto LABEL_2114;
    v1258 = v1629;
    *v1257 = v863;
    memcpy_0(v1258, v862, v863);
    v883 = v1631 + 1;
    v782 = 0LL;
    LODWORD(v1631) = v1631 + 1;
    v881 = 4;
LABEL_1721:
    if ( v1256 < 0 )
      goto LABEL_1735;
LABEL_1722:
    if ( !v867 )
    {
      v1265 = -1073741811;
LABEL_1737:
      if ( v1265 < 0 )
        goto LABEL_1735;
      v1259 = 4;
LABEL_1739:
      v1850 = v1849;
      if ( v1632 == v782 )
      {
        if ( (int)RtlUIntAdd(v1259, 8, (int *)&v1877) < 0 )
          goto LABEL_1735;
        v1738 = v1877;
        if ( (int)RtlUIntAdd(HIDWORD(v1631), v1877, (int *)&v1631 + 1) < 0 )
          goto LABEL_1735;
        LODWORD(v1631) = v1631 + 1;
LABEL_1750:
        if ( (int)RtlUIntAdd(v1268, v1268, (int *)&v1877) < 0 )
          goto LABEL_1735;
        v1739 = v1877;
        v1603 = v1877;
        if ( (int)RtlUIntAdd(v1276, 8, (int *)&v1877) < 0 )
          goto LABEL_1735;
        v1739 = v1877;
        if ( (int)RtlUIntAdd(v1277, v1877, &v1603) < 0 )
          goto LABEL_1735;
        m = (SIZE_T)v782;
        v1278 = (unsigned int)v782;
        v1721 = v782;
        v1880 = v782;
        v1279 = v782;
        LODWORD(v1877) = (_DWORD)v782;
        v1649 = v782;
        v1640 = (unsigned int)v782;
        v1604 = (size_t)v782;
        v1601 = (size_t)v782;
        v1669 = (unsigned int)v782;
        v1781 = __rdtsc();
        v1648 = 8;
        v1280 = RtlUIntAdd(8u, SHIDWORD(v1631), (int *)&v1648);
        if ( v1280 >= 0 )
        {
          v1282 = (v1648 + 7) & 0xFFFFFFF8;
          if ( v1282 >= v1648 )
          {
            v1648 = (v1648 + 7) & 0xFFFFFFF8;
            v1283 = v1282;
            v1284 = GetProcessHeap();
            v1285 = (char *)HeapAlloc(v1284, 8u, v1283);
            v782 = 0LL;
            v1286 = v1285;
            if ( v1285 )
            {
              v1617 = v1285;
              *(_DWORD *)v1285 = v1631;
              v1280 = RtlULongLongAdd((unsigned __int64)v1285, 4LL, (unsigned __int64 *)&v1617);
              if ( v1280 < 0
                || (v1288 = v1617,
                    *(_DWORD *)v1617 = HIDWORD(v1631),
                    v1280 = RtlULongLongAdd((unsigned __int64)v1288, v1287, (unsigned __int64 *)&v1617),
                    v1280 < 0) )
              {
                v1281 = (SIZE_T)v1279;
              }
              else
              {
                *(_QWORD *)&v1286[v1648 - 8] = v1781;
                memcpy_0(v1617, v1632, HIDWORD(v1631));
                v1278 = v1648;
                v782 = 0LL;
                v1281 = (SIZE_T)v1286;
                m = (SIZE_T)v1286;
                v1286 = 0LL;
              }
              if ( v1286 )
              {
                v1289 = GetProcessHeap();
                HeapFree(v1289, 0, v1286);
                v1281 = m;
                v782 = 0LL;
              }
            }
            else
            {
              v1280 = -1073741801;
              v1281 = (SIZE_T)v1279;
            }
          }
          else
          {
            v1280 = -1073741675;
          }
        }
        v1290 = v1280 | 0x10000000;
        if ( v1290 < 0 )
        {
          v1384 = v1279;
          goto LABEL_1904;
        }
        v1852 = (__int64 *)v782;
        v1291 = v782;
        v1853 = (__int64)v782;
        v1854 = v782;
        v1855 = (__int64)v782;
        v1760 = v782;
        v1851 = (char *)v782;
        v1630 = v782;
        if ( v1281 )
        {
          v1293 = v1278;
          v1617 = (LPVOID)v1278;
          if ( v1278
            && (v1294 = DirectUI::HAlloc((DirectUI *)(v1278 + 8LL)), v782 = 0LL, v1881 = v1294, (v1295 = v1294) != 0LL) )
          {
            v1296 = (unsigned __int8 *)m;
            v1297 = 0;
            LOBYTE(v1600) = 0;
            for ( jj = 0LL; jj < v1278; v1297 ^= *(_BYTE *)(m + jj++) )
              ;
            LOBYTE(v1600) = v1297;
            v1299 = v1295;
            v1626 = 0;
            v1300 = -1;
            LODWORD(v1618) = 0;
            v1616 = -1;
            v1602 = 0;
            v1879 = (LPVOID)0xC81ECB17B1B54A58LL;
            v1301 = 0;
            v1302 = v1278 & 7;
            if ( (v1278 & 7) != 0 )
            {
              v1602 = 0;
              v1303 = 0;
              LODWORD(v1618) = 0;
              v1304 = 0;
              v1305 = 56;
              do
              {
                v1306 = (size_t)(v1296 + 1);
                v1307 = *v1296;
                v1628 = v1306;
                if ( v1301 >= 4 )
                  v1303 |= v1307 << v1305;
                else
                  v1304 |= v1307 << (v1305 - 32);
                ++v1301;
                v1305 -= 8;
                v1296 = (unsigned __int8 *)v1628;
              }
              while ( v1301 < v1302 );
              v1602 = v1304;
              LODWORD(v1618) = v1303;
              v1308 = v1303 ^ 0x42F6B18D;
              v1301 = v1304 ^ 0xB17A307A;
              v1616 = v1308;
              v1626 = v1304 ^ 0xB17A307A;
              v1309 = 0;
              if ( (v1293 & 7) != 0 )
              {
                do
                {
                  if ( v1309 >= 4 )
                  {
                    v1308 = __ROL4__(v1308, 8);
                    *v1299 = v1308;
                  }
                  else
                  {
                    v1301 = __ROL4__(v1301, 8);
                    *v1299 = v1301;
                  }
                  ++v1309;
                  ++v1299;
                }
                while ( v1309 < v1302 );
                v1301 = v1626;
                v1308 = v1616;
              }
              v1310 = v1302 - 4;
              if ( v1310 <= 0 )
              {
                v1300 = 0;
                v1616 = 0;
                if ( v1310 < 0 )
                {
                  v1301 = (unsigned int)v1301 >> (-8 * v1310) << (-8 * v1310);
                  v1626 = v1301;
                }
              }
              else
              {
                v1300 = v1308 >> (8 * (4 - v1310)) << (8 * (4 - v1310));
                v1616 = v1300;
              }
            }
            v1311 = v1293 >> 3;
            if ( v1293 >> 3 )
            {
              v1312 = HIDWORD(v1879);
              v1313 = v1296 + 2;
              v1314 = v1618;
              v1315 = v1299 + 7;
              v1316 = v1602;
              v1317 = WORD1(v1879);
              v1318 = HIWORD(HIDWORD(v1879));
              v1319 = WORD2(v1879);
              do
              {
                v1320 = *(v1313 - 1) | (*(v1313 - 2) << 8);
                v1321 = v1313[2] << 8;
                v1322 = *v1313;
                v1313 += 8;
                v1323 = *(v1313 - 7) | ((v1322 | (v1320 << 8)) << 8);
                v1324 = *(v1313 - 3) | ((*(v1313 - 4) | ((*(v1313 - 5) | v1321) << 8)) << 8);
                v1325 = v1324 ^ v1300;
                v1326 = v1323 ^ v1312 ^ (v1325 - 19032) ^ v1301;
                v1327 = (__ROR4__(v1326, 7) + v1317 * __ROR4__(v1326 ^ v1312, 15)) ^ v1325;
                v1328 = (v1319 * __ROR4__(v1327 - 1313519016, 9) - __ROR4__(v1327, 10)) ^ v1326;
                v1329 = (__ROL4__(v1328, 5) + v1318 * __ROL4__(v1328 ^ v1319, 4)) ^ v1327;
                v1330 = (HIDWORD(v1879) - (v1329 ^ 0xB1B54A58)) ^ v1328;
                v1331 = (v1317 * (v1330 - 19032) - (v1330 >> 6)) ^ v1329;
                v1332 = (19032 * (v1319 ^ __ROR4__(v1331, 15))) ^ v1330;
                v1333 = (v1319 * (v1318 + __ROR4__(~v1332, 3))) ^ v1331;
                v1334 = (v1333 - HIDWORD(v1879) - 19032) ^ v1332;
                v1335 = (v1317 * (v1334 ^ v1318)) ^ __ROR4__(v1334, 10) ^ v1333;
                v1336 = __ROR4__(v1335, 3) ^ (v1319 * __ROL4__(v1335 ^ 0x4A58, 6)) ^ v1334;
                v1337 = (19032 * (__ROR4__(v1336, 15) - v1318)) ^ v1335;
                v1338 = (v1337 >> 15) ^ (19032 * __ROL4__(v1337 - v1319, 3)) ^ (v1337 >> 1) ^ (19032 * (v1337 ^ v1318)) ^ v1336;
                v1339 = (v1317 * (v1338 - v1319) - (v1338 >> 13)) ^ v1337;
                v1340 = __ROR4__(v1339, 11) ^ (v1319 * __ROR4__(-1313519016 - v1339, 9)) ^ v1338;
                v1341 = (v1340 - v1318 + 1313519016) ^ v1339;
                v1317 = WORD1(v1879);
                v1342 = (19032 * (v1341 ^ WORD1(v1879)) - __ROR4__(v1341, 7)) ^ v1340;
                v1343 = (WORD1(v1879) * __ROL4__(v1342 ^ v1318, 4) - __ROR4__(v1342, 16)) ^ v1341;
                v1344 = (__ROR4__(v1343, 4) + v1319 * __ROR4__(-1313519016 - v1343, 10)) ^ v1342;
                v1345 = __ROR4__(v1344, 9) ^ (v1318 * __ROR4__(v1344 + 1313519016, 4)) ^ v1343;
                v1346 = (19032 * __ROL4__(v1345 ^ HIDWORD(v1879), 8) - __ROL4__(v1345, 2)) ^ v1344;
                v1347 = (WORD1(v1879) * __ROR4__(HIDWORD(v1879) - v1346, 11) - __ROR4__(v1346, 12)) ^ v1345;
                v1312 = HIDWORD(v1879);
                v1348 = (v1347 >> 8) ^ (v1319 * (v1347 ^ WORD1(v1879))) ^ v1346;
                v1626 = v1316 ^ v1348;
                v1316 = v1323;
                v1349 = v1314 ^ HIDWORD(v1879) ^ v1347 ^ v1348;
                v1314 = v1324;
                v1616 = v1349 ^ 0xB1B54A58;
                *(v1315 - 4) = v1626;
                v1626 = __ROR4__(v1626, 8);
                *v1315 = v1616;
                v1315 += 8;
                v1616 = __ROR4__(v1616, 8);
                *(v1315 - 13) = v1626;
                v1626 = __ROR4__(v1626, 8);
                *(v1315 - 9) = v1616;
                v1616 = __ROR4__(v1616, 8);
                *(v1315 - 14) = v1626;
                v1626 = __ROR4__(v1626, 8);
                *(v1315 - 10) = v1616;
                v1616 = __ROR4__(v1616, 8);
                *(v1315 - 15) = v1626;
                *(v1315 - 11) = v1616;
                v1301 = __ROR4__(v1626, 8);
                v1300 = __ROR4__(v1616, 8);
                v1626 = v1301;
                v1616 = v1300;
                --v1311;
              }
              while ( v1311 );
              v1297 = v1600;
              v4 = v1882;
              v17 = v1596;
              v1291 = v1630;
              v1279 = (_QWORD *)v1604;
              v1293 = (unsigned __int64)v1617;
            }
            v1350 = v1881;
            v1351 = v1293 + 8;
            *(_QWORD *)((char *)v1881 + v1293) = v1297;
            v1760 = v1350;
            v1851 = (char *)(v1293 + 8);
            v1852 = &qword_1805F9888;
            v1853 = 8LL;
            v1855 = 160LL;
            v1854 = (unsigned __int8 *)xmmword_1805F97E0;
            v1352 = GetProcessHeap();
            v1353 = HeapAlloc(v1352, 8u, 0x30uLL);
            v782 = 0LL;
            v1354 = v1353;
            if ( v1353 )
            {
              *v1353 = v1351;
              v1355 = GetProcessHeap();
              v1356 = HeapAlloc(v1355, 8u, v1351);
              v782 = 0LL;
              if ( !v1356 )
                goto LABEL_1794;
              *((_QWORD *)v1354 + 1) = v1356;
              memcpy_0(v1356, v1350, v1351);
              v1354[4] = 160;
              v1357 = GetProcessHeap();
              v1358 = HeapAlloc(v1357, 8u, 0xA0uLL);
              v782 = 0LL;
              if ( !v1358 )
                goto LABEL_1794;
              *((_QWORD *)v1354 + 3) = v1358;
              *v1358 = xmmword_1805F97E0[0];
              v1358[1] = xmmword_1805F97E0[1];
              v1358[2] = xmmword_1805F97E0[2];
              v1358[3] = xmmword_1805F97E0[3];
              v1358[4] = xmmword_1805F97E0[4];
              v1358[5] = xmmword_1805F97E0[5];
              v1358[6] = xmmword_1805F97E0[6];
              v1358[7] = xmmword_1805F97E0[7];
              v1358[8] = xmmword_1805F97E0[8];
              v1358[9] = xmmword_1805F97E0[9];
              v1354[8] = 8;
              v1359 = GetProcessHeap();
              v1360 = HeapAlloc(v1359, 8u, 8uLL);
              v782 = 0LL;
              if ( v1360 )
              {
                *((_QWORD *)v1354 + 5) = v1360;
                v1291 = v1354;
                *v1360 = qword_1805F9888;
                v1292 = 0;
                v1354 = 0LL;
              }
              else
              {
LABEL_1794:
                v1292 = -1073741801;
              }
              if ( v1354 )
              {
                v1361 = (void *)*((_QWORD *)v1354 + 1);
                if ( v1361 )
                {
                  v1362 = GetProcessHeap();
                  HeapFree(v1362, 0, v1361);
                  *((_QWORD *)v1354 + 1) = 0LL;
                }
                v1363 = (void *)*((_QWORD *)v1354 + 3);
                if ( v1363 )
                {
                  v1364 = GetProcessHeap();
                  HeapFree(v1364, 0, v1363);
                  *((_QWORD *)v1354 + 3) = 0LL;
                }
                v1365 = (void *)*((_QWORD *)v1354 + 5);
                if ( v1365 )
                {
                  v1366 = GetProcessHeap();
                  HeapFree(v1366, 0, v1365);
                  *((_QWORD *)v1354 + 5) = 0LL;
                }
                v1367 = GetProcessHeap();
                HeapFree(v1367, 0, v1354);
                v782 = 0LL;
              }
            }
            else
            {
              v1292 = -1073741801;
            }
            if ( v1292 >= 0 )
            {
              v1721 = v1291;
              v1291 = 0LL;
            }
          }
          else
          {
            v1292 = -1073741823;
          }
          v1368 = v1760;
          if ( v1760 )
          {
            v1369 = GetProcessHeap();
            HeapFree(v1369, 0, v1368);
            v782 = 0LL;
            v1760 = 0LL;
          }
          if ( v1291 )
          {
            v1370 = (void *)v1291[1];
            if ( v1370 )
            {
              v1371 = GetProcessHeap();
              HeapFree(v1371, 0, v1370);
              v1291[1] = 0LL;
            }
            v1372 = (void *)v1291[3];
            if ( v1372 )
            {
              v1373 = GetProcessHeap();
              HeapFree(v1373, 0, v1372);
              v1291[3] = 0LL;
            }
            v1374 = (void *)v1291[5];
            if ( v1374 )
            {
              v1375 = GetProcessHeap();
              HeapFree(v1375, 0, v1374);
              v1291[5] = 0LL;
            }
            v1376 = GetProcessHeap();
            HeapFree(v1376, 0, v1291);
            v782 = 0LL;
          }
        }
        else
        {
          v1292 = -1073741811;
        }
        v1290 = v1292 | 0x10000000;
        if ( v1290 < 0 )
          goto LABEL_1903;
        v1377 = (const void **)v1721;
        LODWORD(dwBytes) = 4;
        v1378 = RtlUIntAdd(4u, *(_DWORD *)v1721, (int *)&dwBytes);
        if ( v1378 < 0
          || (v1378 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1378 < 0)
          || (v1378 = RtlUIntAdd(dwBytes, *((_DWORD *)v1377 + 4), (int *)&dwBytes), v1378 < 0)
          || (v1378 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1378 < 0) )
        {
          v1379 = v1667;
        }
        else
        {
          v1378 = RtlUIntAdd(dwBytes, *((_DWORD *)v1377 + 8), (int *)&dwBytes);
          v1379 = v1667;
          if ( v1378 >= 0 )
            v1379 = dwBytes;
          v1667 = v1379;
        }
        if ( v1378 >= 0 )
        {
          v1380 = v1379;
          v1381 = GetProcessHeap();
          v1382 = HeapAlloc(v1381, 8u, v1380);
          v782 = 0LL;
          v1383 = v1382;
          if ( v1382 )
          {
            *v1382 = *(_DWORD *)v1377;
            v1879 = v1382;
            v1378 = RtlULongLongAdd((unsigned __int64)v1382, 4LL, (unsigned __int64 *)&v1879);
            if ( v1378 < 0 )
              goto LABEL_1843;
            memcpy_0(v1879, v1377[1], *(unsigned int *)v1377);
            v1389 = RtlULongLongAdd((unsigned __int64)v1879, *(unsigned int *)v1377, (unsigned __int64 *)&v1879);
            v782 = 0LL;
            v1378 = v1389;
            if ( v1389 < 0 )
              goto LABEL_1843;
            v1390 = v1879;
            *(_DWORD *)v1879 = *((_DWORD *)v1377 + 4);
            v1378 = RtlULongLongAdd((unsigned __int64)v1390, 4LL, (unsigned __int64 *)&v1879);
            if ( v1378 < 0 )
              goto LABEL_1843;
            memcpy_0(v1879, v1377[3], *((unsigned int *)v1377 + 4));
            v1391 = RtlULongLongAdd((unsigned __int64)v1879, *((unsigned int *)v1377 + 4), (unsigned __int64 *)&v1879);
            v782 = 0LL;
            v1378 = v1391;
            if ( v1391 < 0
              || (v1392 = v1879,
                  *(_DWORD *)v1879 = *((_DWORD *)v1377 + 8),
                  v1378 = RtlULongLongAdd((unsigned __int64)v1392, 4LL, (unsigned __int64 *)&v1879),
                  v1378 < 0)
              || (memcpy_0(v1879, v1377[5], *((unsigned int *)v1377 + 8)),
                  v1393 = RtlULongLongAdd(
                            (unsigned __int64)v1879,
                            *((unsigned int *)v1377 + 8),
                            (unsigned __int64 *)&v1879),
                  v782 = 0LL,
                  v1378 = v1393,
                  v1393 < 0) )
            {
LABEL_1843:
              v1384 = v1880;
            }
            else
            {
              v1384 = v1383;
              v1880 = v1383;
              v1383 = 0LL;
              LODWORD(v1877) = v1667;
            }
            if ( v1383 )
            {
              v1394 = GetProcessHeap();
              HeapFree(v1394, 0, v1383);
              v782 = 0LL;
            }
            goto LABEL_1832;
          }
          v1378 = -1073741801;
        }
        v1384 = v1880;
LABEL_1832:
        v1290 = v1378 | 0x10000000;
        if ( v1290 < 0 )
        {
LABEL_1904:
          v1418 = (void *)m;
          if ( m )
          {
            v1419 = GetProcessHeap();
            HeapFree(v1419, 0, v1418);
            v782 = 0LL;
          }
          v1420 = v1721;
          if ( v1721 )
          {
            v1421 = (void *)*((_QWORD *)v1721 + 1);
            if ( v1421 )
            {
              v1422 = GetProcessHeap();
              HeapFree(v1422, 0, v1421);
              v1420[1] = 0LL;
            }
            v1423 = (void *)v1420[3];
            if ( v1423 )
            {
              v1424 = GetProcessHeap();
              HeapFree(v1424, 0, v1423);
              v1420[3] = 0LL;
            }
            v1425 = (void *)v1420[5];
            if ( v1425 )
            {
              v1426 = GetProcessHeap();
              HeapFree(v1426, 0, v1425);
              v1420[5] = 0LL;
            }
            v1427 = GetProcessHeap();
            HeapFree(v1427, 0, v1420);
            v782 = 0LL;
            v1721 = 0LL;
          }
          if ( v1384 )
          {
            v1428 = GetProcessHeap();
            HeapFree(v1428, 0, v1384);
            v782 = 0LL;
          }
          v1429 = v1649;
          if ( v1649 )
          {
            v1430 = GetProcessHeap();
            HeapFree(v1430, 0, v1429);
            v782 = 0LL;
          }
          if ( v1279 )
          {
            v1431 = (void *)v1279[1];
            if ( v1431 )
            {
              v1432 = GetProcessHeap();
              HeapFree(v1432, 0, v1431);
              v1279[1] = 0LL;
            }
            v1433 = (void *)v1279[3];
            if ( v1433 )
            {
              v1434 = GetProcessHeap();
              HeapFree(v1434, 0, v1433);
              v1279[3] = 0LL;
            }
            v1435 = (void *)v1279[5];
            if ( v1435 )
            {
              v1436 = GetProcessHeap();
              HeapFree(v1436, 0, v1435);
              v1279[5] = 0LL;
            }
            v1437 = GetProcessHeap();
            HeapFree(v1437, 0, v1279);
            v782 = 0LL;
          }
          v1438 = (void *)v1601;
          if ( v1601 )
          {
            v1439 = GetProcessHeap();
            HeapFree(v1439, 0, v1438);
            v782 = 0LL;
          }
          if ( v1290 >= 0 )
          {
            if ( (_DWORD)v1698 )
            {
              v1440 = (unsigned int *)v1699;
              if ( v1699 )
              {
                v1628 = (size_t)v1699;
                if ( (int)RtlULongLongAdd((unsigned __int64)v1699, 4LL, &v1628) < 0 )
                  goto LABEL_2113;
                v1444 = (int *)v1628;
                v1797 = v1442;
                if ( !v1442 )
                  v1444 = 0LL;
                v1876 = v1444;
                if ( v1442 != (_DWORD)v1443 )
                {
LABEL_2113:
                  v858 = v1598;
                  v782 = 0LL;
                  goto LABEL_2103;
                }
                v1677 = *v1444;
                v782 = 0LL;
                if ( v1677 >= 0 && v1441 > 1 )
                {
                  for ( m = (SIZE_T)v1440;
                        (int)RtlULongLongAdd((unsigned __int64)v1440, v1443, &m) >= 0
                     && (int)RtlULongLongAdd(m, *v1440, &m) >= 0;
                        v1440 = (unsigned int *)m )
                  {
                    if ( v1445 != -1 )
                    {
                      if ( (int)RtlULongLongAdd(m, v1443, &m) >= 0 )
                      {
                        v1577 = (_QWORD *)m;
                        v1798 = v1576;
                        if ( !v1576 )
                          v1577 = v782;
                        v1871 = v1577;
                        if ( v1576 == 8 )
                          v1872 = *v1577;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v858 = v1598;
LABEL_2103:
          v859 = v1599;
          goto LABEL_2104;
        }
        v1856 = v782;
        v1740 = (int)v782;
        v1385 = (int)v782;
        v1857 = v782;
        v1741 = (int)v782;
        v1668 = 8;
        v1386 = RtlUIntAdd(8u, v1603, (int *)&v1668);
        v1290 = v1386 | 0x10000000;
        if ( v1386 >= 0 )
        {
          v1388 = (v1668 + 7) & 0xFFFFFFF8;
          if ( v1388 >= v1668 )
          {
            v1709 = (v1668 + 7) & 0xFFFFFFF8;
            v1395 = RtlUIntAdd(v1388, v1387, (int *)&v1709);
            v1396 = v1710;
            v1290 = v1395;
            if ( v1395 >= 0 )
              v1396 = v1709;
            v1710 = v1396;
          }
          else
          {
            v1290 = -1073741675;
          }
          if ( v1290 < 0 )
            goto LABEL_1904;
          if ( v1632 == v782 || (unsigned int)v1631 <= 1 )
            goto LABEL_1851;
          v1397 = (unsigned int *)v1632;
          v1879 = v1632;
          do
          {
            v1398 = *v1397;
            v1290 = RtlULongLongAdd((unsigned __int64)v1397, 4LL, (unsigned __int64 *)&v1879);
            if ( v1290 < 0 )
              goto LABEL_1861;
            v1290 = RtlULongLongAdd((unsigned __int64)v1879, v1398, (unsigned __int64 *)&v1879);
            if ( v1290 < 0 )
              goto LABEL_1861;
            v1397 = (unsigned int *)v1879;
          }
          while ( v1399 == -1 );
          v1290 = RtlULongLongAdd((unsigned __int64)v1879, 4LL, (unsigned __int64 *)&v1879);
          if ( v1290 < 0 )
          {
LABEL_1861:
            v782 = 0LL;
            goto LABEL_1862;
          }
          v1401 = (unsigned __int8 *)v1879;
          v1740 = v1400;
          if ( !v1400 )
            v1401 = 0LL;
          v782 = 0LL;
          v1856 = v1401;
LABEL_1862:
          if ( v1290 < 0 )
            goto LABEL_1904;
          if ( (unsigned int)v1631 <= 2 )
          {
LABEL_1851:
            v1290 = -1073741811;
          }
          else
          {
            v1402 = (unsigned int *)v1632;
            v1879 = v1632;
            do
            {
              v1403 = *v1402;
              v1290 = RtlULongLongAdd((unsigned __int64)v1402, 4LL, (unsigned __int64 *)&v1879);
              if ( v1290 < 0 )
                goto LABEL_1872;
              v1290 = RtlULongLongAdd((unsigned __int64)v1879, v1403, (unsigned __int64 *)&v1879);
              if ( v1290 < 0 )
                goto LABEL_1872;
              v1402 = (unsigned int *)v1879;
            }
            while ( (unsigned int)(v1405 + 1) < 2 );
            v1290 = RtlULongLongAdd((unsigned __int64)v1879, 4LL, (unsigned __int64 *)&v1879);
            if ( v1290 < 0 )
            {
LABEL_1872:
              v782 = 0LL;
              goto LABEL_1873;
            }
            v1407 = (unsigned __int8 *)v1879;
            v1385 = v1406;
            v1741 = v1406;
            if ( !v1406 )
              v1407 = 0LL;
            v782 = 0LL;
            v1857 = v1407;
LABEL_1873:
            if ( v1290 < 0 )
              goto LABEL_1904;
            LODWORD(dwBytes) = 4;
            v1290 = RtlUIntAdd(4u, v1404, (int *)&dwBytes);
            if ( v1290 < 0
              || (v1290 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1290 < 0)
              || (v1290 = RtlUIntAdd(dwBytes, v1408, (int *)&dwBytes), v1290 < 0)
              || (v1290 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1290 < 0) )
            {
              v1409 = v1711;
            }
            else
            {
              v1290 = RtlUIntAdd(dwBytes, v1385, (int *)&dwBytes);
              v1409 = v1711;
              if ( v1290 >= 0 )
                v1409 = dwBytes;
              v1711 = v1409;
            }
            if ( v1290 < 0 )
              goto LABEL_1904;
            if ( v1409 > 0x400000 )
            {
              v1290 = -2147418113;
              goto LABEL_1904;
            }
            v1640 = v1409;
          }
        }
        if ( v1290 < 0 )
          goto LABEL_1904;
        v1410 = v1640;
        v1411 = GetProcessHeap();
        v1412 = HeapAlloc(v1411, 8u, v1410);
        v782 = 0LL;
        v1413 = v1412;
        if ( !v1412 )
        {
          v1290 = -805306345;
          goto LABEL_1904;
        }
        v1649 = v1412;
        if ( !v1880 )
        {
          v1290 = -2147024809;
          v1384 = 0LL;
          goto LABEL_1904;
        }
        v1868 = v1877;
        v1869 = v1640;
        v1867[0] = v1880;
        v1867[1] = v1412;
        v1870 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1794)
          && (v1416 = GetProcAddress(v1794, "NtQuerySystemInformation")) != 0LL )
        {
          v1417 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1416)(134LL, v1867);
          v1415 = v1640;
          v1290 = v1417 | 0x10000000;
          if ( v1417 >= 0 )
            v1415 = v1869;
          v1640 = v1415;
        }
        else
        {
          v1414 = GetLastError();
          v1290 = v1414;
          if ( v1414 > 0 )
            v1290 = (unsigned __int16)v1414 | 0x80070000;
          if ( v1290 >= 0 )
            v1290 = -2147467259;
          v1415 = v1640;
        }
        v782 = 0LL;
        if ( v1290 == -805306333 )
        {
          v1290 = -2147024774;
LABEL_1903:
          v1384 = v1880;
          goto LABEL_1904;
        }
        if ( v1290 < 0 )
          goto LABEL_1903;
        v1628 = 0LL;
        if ( v1415 < 4 )
          goto LABEL_1944;
        v1447 = (unsigned int)*v1413;
        LODWORD(v1877) = *v1413;
        v1448 = -1LL;
        if ( v1413 + 1 >= v1413 )
          v1448 = (unsigned __int64)(v1413 + 1);
        v1446 = v1413 + 1 < v1413 ? 0xC0000095 : 0;
        if ( v1413 + 1 < v1413 )
          goto LABEL_2018;
        if ( v1415 - 4 < (unsigned int)v1447 )
        {
LABEL_1944:
          v1446 = -1073741762;
          goto LABEL_2018;
        }
        v1449 = -1LL;
        if ( v1448 + v1447 >= v1448 )
          v1449 = v1448 + v1447;
        v1446 = v1448 + v1447 < v1448 ? 0xC0000095 : 0;
        if ( v1448 + v1447 < v1448 )
          goto LABEL_2018;
        v1450 = -1;
        if ( (unsigned int)v1447 < 0xFFFFFFFC )
          v1450 = v1447 + 4;
        v1446 = (unsigned int)v1447 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v1447 + 4) < 4 )
          goto LABEL_2017;
        if ( v1415 - v1450 < 4 )
          goto LABEL_1956;
        v1451 = *(unsigned int *)v1449;
        v1603 = *(_DWORD *)v1449;
        v1452 = -1LL;
        if ( v1449 + 4 >= v1449 )
          v1452 = v1449 + 4;
        v1446 = v1449 + 4 < v1449 ? 0xC0000095 : 0;
        if ( v1449 + 4 < v1449 )
          goto LABEL_2017;
        v1453 = v1450 + 4;
        v1454 = -1;
        if ( v1450 + 4 >= v1450 )
          v1454 = v1450 + 4;
        v1446 = v1453 < v1450 ? 0xC0000095 : 0;
        if ( v1453 < v1450 )
          goto LABEL_2017;
        if ( v1415 - v1454 < (unsigned int)v1451 )
          goto LABEL_1956;
        v1455 = -1LL;
        if ( v1452 + v1451 >= v1452 )
          v1455 = v1452 + v1451;
        v1446 = v1452 + v1451 < v1452 ? 0xC0000095 : 0;
        if ( v1452 + v1451 < v1452 )
          goto LABEL_2017;
        v1456 = v1451 + v1454;
        v1457 = -1;
        if ( (unsigned int)v1451 + v1454 >= v1454 )
          v1457 = v1451 + v1454;
        v1446 = v1456 < v1454 ? 0xC0000095 : 0;
        if ( v1456 < v1454 )
          goto LABEL_2017;
        if ( v1415 - v1457 < 4 )
          goto LABEL_1956;
        v1458 = *(_DWORD *)v1455;
        LODWORD(v1618) = *(_DWORD *)v1455;
        v1459 = -1LL;
        if ( v1455 + 4 >= v1455 )
          v1459 = v1455 + 4;
        v1446 = v1455 + 4 < v1455 ? 0xC0000095 : 0;
        v1630 = (LPVOID)v1459;
        if ( v1455 + 4 < v1455 )
          goto LABEL_2017;
        v1460 = v1457 + 4;
        v1461 = -1;
        if ( v1457 + 4 >= v1457 )
          v1461 = v1457 + 4;
        v1446 = v1460 < v1457 ? 0xC0000095 : 0;
        if ( v1460 < v1457 )
          goto LABEL_2017;
        if ( v1415 - v1461 < v1458 )
          goto LABEL_1956;
        v1462 = v1458 + v1461;
        v1463 = -1;
        if ( v1458 + v1461 >= v1461 )
          v1463 = v1458 + v1461;
        v1446 = v1462 < v1461 ? 0xC0000095 : 0;
        if ( v1462 < v1461 )
          goto LABEL_2017;
        if ( v1415 != v1463 || (unsigned int)v1447 + v1458 + (_DWORD)v1451 + 12LL != v1415 )
        {
LABEL_1956:
          v1446 = -1073741762;
LABEL_2017:
          v782 = 0LL;
          goto LABEL_2018;
        }
        v1464 = GetProcessHeap();
        v1465 = HeapAlloc(v1464, 8u, 0x30uLL);
        v782 = 0LL;
        v1466 = v1465;
        if ( !v1465 )
        {
          v1446 = -1073741801;
          goto LABEL_2007;
        }
        if ( v1448 )
        {
          v1467 = v1877;
          *(_DWORD *)v1466 = v1877;
          v1468 = v1467;
          v1469 = GetProcessHeap();
          v1470 = HeapAlloc(v1469, 8u, (unsigned int)v1468);
          v782 = 0LL;
          if ( !v1470 )
          {
LABEL_1987:
            v1446 = -1073741801;
            goto LABEL_1999;
          }
          v1466[1] = v1470;
          memcpy_0(v1470, (const void *)v1448, v1468);
          v782 = 0LL;
        }
        else
        {
          *v1465 = 0;
          *((_QWORD *)v1465 + 1) = 0LL;
        }
        if ( v1452 )
        {
          v1471 = v1603;
          *((_DWORD *)v1466 + 4) = v1603;
          v1472 = v1471;
          v1473 = GetProcessHeap();
          v1474 = HeapAlloc(v1473, 8u, v1472);
          v782 = 0LL;
          if ( !v1474 )
            goto LABEL_1987;
          v1466[3] = v1474;
          memcpy_0(v1474, (const void *)v1452, v1472);
          v782 = 0LL;
        }
        else
        {
          *((_DWORD *)v1466 + 4) = 0;
          v1466[3] = 0LL;
        }
        v1475 = v1630;
        if ( v1630 )
        {
          v1476 = v1618;
          *((_DWORD *)v1466 + 8) = v1618;
          v1477 = v1476;
          v1478 = GetProcessHeap();
          v1479 = HeapAlloc(v1478, 8u, v1477);
          v782 = 0LL;
          if ( !v1479 )
            goto LABEL_1987;
          v1466[5] = v1479;
          memcpy_0(v1479, v1475, v1477);
          v782 = 0LL;
        }
        else
        {
          *((_DWORD *)v1466 + 8) = 0;
          v1466[5] = 0LL;
        }
        v1628 = (size_t)v1466;
        v1446 = 0;
        v1466 = 0LL;
LABEL_1999:
        if ( v1466 )
        {
          v1480 = (void *)v1466[1];
          if ( v1480 )
          {
            v1481 = GetProcessHeap();
            HeapFree(v1481, 0, v1480);
            v1466[1] = 0LL;
          }
          v1482 = (void *)v1466[3];
          if ( v1482 )
          {
            v1483 = GetProcessHeap();
            HeapFree(v1483, 0, v1482);
            v1466[3] = 0LL;
          }
          v1484 = (void *)v1466[5];
          if ( v1484 )
          {
            v1485 = GetProcessHeap();
            HeapFree(v1485, 0, v1484);
            v1466[5] = 0LL;
          }
          v1486 = GetProcessHeap();
          HeapFree(v1486, 0, v1466);
          v782 = 0LL;
        }
LABEL_2007:
        v1279 = (_QWORD *)v1628;
        v1487 = 0LL;
        if ( v1446 < 0 )
        {
          v1487 = (_QWORD *)v1628;
          v1279 = 0LL;
        }
        v1604 = (size_t)v1279;
        if ( v1487 )
        {
          v1488 = (void *)v1487[1];
          if ( v1488 )
          {
            v1489 = GetProcessHeap();
            HeapFree(v1489, 0, v1488);
            v1487[1] = 0LL;
          }
          v1490 = (void *)v1487[3];
          if ( v1490 )
          {
            v1491 = GetProcessHeap();
            HeapFree(v1491, 0, v1490);
            v1487[3] = 0LL;
          }
          v1492 = (void *)v1487[5];
          if ( v1492 )
          {
            v1493 = GetProcessHeap();
            HeapFree(v1493, 0, v1492);
            v1487[5] = 0LL;
          }
          v1494 = GetProcessHeap();
          HeapFree(v1494, 0, v1487);
          v1604 = (size_t)v1279;
          goto LABEL_2017;
        }
LABEL_2018:
        v1290 = v1446 | 0x10000000;
        if ( v1290 < 0 )
          goto LABEL_1903;
        v1694 = 0LL;
        v1495 = 0LL;
        v1782 = 0LL;
        if ( !v1279 || (v1496 = (unsigned __int8 *)v1279[1], (v1879 = v1496) == 0LL) || !*(_DWORD *)v1279 )
        {
          v1290 = -805306355;
          goto LABEL_1903;
        }
        v1497 = *(unsigned int *)v1279;
        LODWORD(v1877) = 0;
        if ( !v1497 )
          goto LABEL_2057;
        v1498 = v1497 - 8;
        v1630 = (LPVOID)v1498;
        v1499 = DirectUI::HAlloc((DirectUI *)v1498);
        v782 = 0LL;
        v1617 = v1499;
        v1500 = (DirectUI *)v1499;
        if ( !v1499 )
        {
          v1495 = (int *)v1694;
          goto LABEL_2057;
        }
        v1501 = 0;
        LOBYTE(v1600) = 0;
        v1881 = (LPVOID)0x7F1137FAB69605ELL;
        v1502 = v1496;
        v1503 = v1500;
        v1504 = v1498 & 7;
        if ( (v1498 & 7) != 0 )
        {
          v1612 = -1;
          v1621 = 0;
          v1505 = 0;
          v1627 = 0;
          v1506 = 0;
          v1507 = 56;
          do
          {
            v1508 = *v1502;
            if ( v1506 >= 4 )
            {
              v1509 = (v1508 << v1507) | v1627;
              v1627 = v1509;
            }
            else
            {
              v1509 = v1627;
              v1505 |= v1508 << (v1507 - 32);
            }
            ++v1506;
            v1507 -= 8;
            ++v1502;
          }
          while ( v1506 < v1504 );
          v4 = v1882;
          v1510 = v1509 ^ 0x699A899C;
          v1511 = v1505 ^ 0x92F65A5;
          v1612 = v1509 ^ 0x699A899C;
          v1621 = v1505 ^ 0x92F65A5;
          v1512 = 0;
          if ( (v1498 & 7) != 0 )
          {
            do
            {
              if ( v1512 >= 4 )
              {
                v1510 = __ROL4__(v1510, 8);
                *(_BYTE *)v1503 = v1510;
              }
              else
              {
                v1511 = __ROL4__(v1511, 8);
                *(_BYTE *)v1503 = v1511;
              }
              ++v1512;
              v1503 = (DirectUI *)((char *)v1503 + 1);
            }
            while ( v1512 < v1504 );
            v1511 = v1621;
            v1510 = v1612;
          }
          v1513 = v1504 - 4;
          if ( v1513 <= 0 )
          {
            v1514 = 0LL;
            v1612 = 0;
            if ( v1513 < 0 )
            {
              v1511 = v1511 >> (-8 * v1513) << (-8 * v1513);
              v1621 = v1511;
            }
LABEL_2043:
            v1515 = v1498 >> 3;
            if ( v1498 >> 3 )
            {
              v1516 = HIDWORD(v1881);
              v1517 = (char *)v1503 + 7;
              v1518 = WORD2(v1881);
              v1519 = HIWORD(HIDWORD(v1881));
              v1520 = v1502 + 2;
              v1521 = v1515;
              do
              {
                v1522 = *(v1520 - 1) | (*(v1520 - 2) << 8);
                v1523 = v1520[2] << 8;
                v1524 = *v1520;
                v1520 += 8;
                v1525 = *(v1520 - 7) | ((v1524 | (v1522 << 8)) << 8);
                v1526 = v1525 ^ v1511;
                v1527 = *(v1520 - 3) | ((*(v1520 - 4) | ((*(v1520 - 5) | v1523) << 8)) << 8);
                v1528 = v1516 ^ v1514 ^ v1527 ^ v1526 ^ 0xAB69605E;
                v1529 = (__ROL4__(v1528, 10) + v1518 * __ROL4__(v1528 + 1419157410, 5)) ^ v1526;
                v1530 = (WORD1(v1881) * __ROR4__(v1529 + v1516, 9) - __ROL4__(v1529, 2)) ^ v1528;
                v1531 = (24670 * (v1530 - v1518) - (v1530 >> 13)) ^ v1529;
                v1532 = (v1519 * __ROL4__(v1531 ^ WORD1(v1881), 6) - __ROL4__(v1531, 2)) ^ v1530;
                v1533 = (v1516 - (v1532 ^ 0xAB69605E)) ^ v1531;
                v1534 = (WORD1(v1881) * (v1518 ^ v1533)) ^ __ROR4__(v1533, 6) ^ v1532;
                v1535 = (__ROL4__(v1534, 2) + 24670 * __ROR4__(v1534 + v1516, 15)) ^ v1533;
                v1536 = (v1519 * __ROR4__(v1535 + 1419157410, 14) - __ROL4__(v1535, 8)) ^ v1534;
                v1537 = __ROR4__(v1536, 10) ^ (v1518 * __ROR4__(v1536 ^ 0xAB69605E, 12)) ^ v1535;
                v1538 = (v1537 >> 10) ^ (WORD1(v1881) * (v1537 ^ v1519)) ^ v1536;
                v1539 = (v1519 * (__ROR4__(~v1538, 5) + 24670)) ^ v1537;
                v1540 = v1538 ^ (v1539 - v1519) ^ 0xAB69605E;
                v1541 = ((v1540 >> 2) + v1518 * __ROL4__(v1540 ^ v1519, 2)) ^ v1539;
                v1542 = (__ROL4__(v1541, 7) + WORD1(v1881) * __ROR4__(v1541 - v1516, 6)) ^ v1540;
                v1543 = (24670 * (v1518 ^ v1542) + __ROR4__(v1542, 9)) ^ v1541;
                v1544 = (__ROL4__(v1543, 7) + v1519 * __ROL4__(v1543 ^ WORD1(v1881), 5)) ^ v1542;
                v1545 = v1516 ^ v1543 ^ v1544 ^ 0xAB69605E;
                v1546 = (v1518 * (__ROR4__(v1545, 3) - WORD1(v1881))) ^ v1544;
                v1547 = (24670 * __ROR4__(v1546 - v1516, 1) - __ROR4__(v1546, 6)) ^ v1545;
                v1548 = (__ROL4__(v1547, 14) + v1519 * __ROL4__(v1547 - 1419157410, 3)) ^ v1546;
                v1549 = (v1518 * __ROL4__(v1548 - 1419157410, 15) - __ROR4__(v1548, 14)) ^ v1547;
                v1550 = (v1549 >> 3) ^ (WORD1(v1881) * (v1549 ^ 0x605E)) ^ v1548;
                v1612 = v1627 ^ v1550;
                v1627 = v1527;
                v1551 = v1505 ^ __ROL4__(v1550, 2) ^ (24670 * __ROL4__(v1516 ^ v1550, 4));
                v1505 = v1525;
                v1621 = v1551 ^ v1549;
                *(v1517 - 4) = v1551 ^ v1549;
                v1621 = __ROR4__(v1621, 8);
                *v1517 = v1612;
                v1517 += 8;
                v1612 = __ROR4__(v1612, 8);
                *(v1517 - 13) = v1621;
                v1621 = __ROR4__(v1621, 8);
                *(v1517 - 9) = v1612;
                v1612 = __ROR4__(v1612, 8);
                *(v1517 - 14) = v1621;
                v1621 = __ROR4__(v1621, 8);
                *(v1517 - 10) = v1612;
                v1612 = __ROR4__(v1612, 8);
                *(v1517 - 15) = v1621;
                *(v1517 - 11) = v1612;
                v1511 = __ROR4__(v1621, 8);
                v1514 = (unsigned int)__ROR4__(v1612, 8);
                v1621 = v1511;
                v1612 = v1514;
                --v1521;
              }
              while ( v1521 );
              v1501 = v1600;
              v4 = v1882;
              v17 = v1596;
              v1498 = (unsigned __int64)v1630;
              v1500 = (DirectUI *)v1617;
              v1279 = (_QWORD *)v1604;
            }
            v782 = 0LL;
            for ( kk = 0LL; kk < v1498; ++kk )
              v1501 ^= *((_BYTE *)v1500 + kk);
            if ( v1501 == *(_QWORD *)((char *)v1879 + v1498) )
            {
              v1553 = v1877;
              v1495 = (int *)v1500;
              v1694 = v1500;
              v1500 = 0LL;
              v1782 = v1498;
            }
            else
            {
              v1495 = (int *)v1694;
              v1553 = -1073425151;
            }
            if ( v1500 )
            {
              DirectUI::HFree(v1500, (void *)v1514);
              v1495 = (int *)v1694;
              v782 = 0LL;
            }
            if ( v1553 >= 0 )
            {
              v1554 = v1782;
              v1555 = v1495;
              v1601 = (size_t)v1495;
              v1290 = 0x10000000;
              v1495 = 0LL;
              v1669 = v1782;
              v1694 = 0LL;
              goto LABEL_2058;
            }
LABEL_2057:
            v1554 = v1669;
            v1290 = -805306367;
            v1555 = (int *)v1601;
LABEL_2058:
            if ( v1495 )
            {
              v1556 = GetProcessHeap();
              HeapFree(v1556, 0, v1495);
              v1554 = v1669;
              v782 = 0LL;
              v1694 = 0LL;
            }
            if ( v1290 < 0 )
              goto LABEL_1903;
            v1627 = 0;
            v1604 = (size_t)v1555;
            if ( v1554 >= 4 )
            {
              v1603 = *v1555;
              v1557 = RtlULongLongAdd((unsigned __int64)v1555, 4LL, &v1604);
              if ( v1557 < 0 )
                goto LABEL_2095;
              v1557 = RtlUIntAdd(0, v1558, (int *)&v1627);
              if ( v1557 < 0 )
                goto LABEL_2095;
              if ( v1559 - v1627 >= v1560 )
              {
                v1561 = *(unsigned int *)v1604;
                v1557 = RtlULongLongAdd(v1604, v1560, &v1604);
                if ( v1557 < 0 )
                  goto LABEL_2095;
                v1557 = RtlUIntAdd(v1627, v1562, (int *)&v1627);
                if ( v1557 < 0 )
                  goto LABEL_2095;
                if ( v1563 - v1627 >= (unsigned int)v1561 )
                {
                  v1557 = RtlUIntAdd(v1627, v1561, (int *)&v1627);
                  if ( v1557 < 0 )
                    goto LABEL_2095;
                  v1566 = (const void *)v1604;
                  if ( v1601 + v1564 >= v1561 + v1604 && v1564 + v1601 - v1561 - v1604 < 8 )
                  {
                    LODWORD(v1618) = v1565;
                    v1567 = (void *)v1565;
                    v1604 = v1565;
                    v1557 = v1565;
                    if ( !v1566 )
                    {
LABEL_2084:
                      if ( (_DWORD)v1561 )
                      {
                        v1575 = GetProcessHeap();
                        v1567 = HeapAlloc(v1575, 8u, v1561);
                        v1604 = (size_t)v1567;
                        if ( !v1567 )
                        {
                          v1557 = -1073741801;
                          goto LABEL_2092;
                        }
                        v1557 = 0;
                      }
                      if ( v1566 )
                      {
                        memcpy_0(v1567, v1566, v1561);
                        v1567 = (void *)v1604;
                      }
                      v1699 = v1567;
                      v1698 = __PAIR64__(v1561, v1618);
LABEL_2092:
                      if ( v1557 < 0 || v1603 == (_DWORD)v1698 )
                        goto LABEL_2095;
                      goto LABEL_2094;
                    }
                    v1557 = RtlULongLongAdd((unsigned __int64)v1566, (unsigned int)v1561, &v1628);
                    if ( v1557 < 0 )
                      goto LABEL_2092;
                    v1569 = v1628;
                    if ( (unsigned __int64)v1566 < v1628 )
                    {
                      do
                      {
                        v1557 = RtlULongLongAdd((unsigned __int64)v1568, 4LL, &v1628);
                        if ( v1557 < 0 )
                          goto LABEL_2095;
                        if ( v1628 > v1571 )
                          goto LABEL_2087;
                        v1572 = RtlUIntAdd(4u, *v1570, (int *)&v1877);
                        v1557 = v1572;
                        if ( v1572 >= 0 )
                          v1574 = v1877;
                        v1747 = v1574;
                        if ( v1572 < 0 )
                          goto LABEL_2095;
                        v1557 = RtlULongLongAdd(v1573, v1574, (unsigned __int64 *)&v1630);
                        if ( v1557 < 0 )
                          goto LABEL_2095;
                        v1568 = v1630;
                        if ( (unsigned __int64)v1630 > v1569 )
                          goto LABEL_2087;
                        LODWORD(v1618) = v1618 + 1;
                      }
                      while ( (unsigned __int64)v1630 < v1569 );
                    }
                    if ( v1568 == (LPVOID)v1569 )
                    {
                      v1567 = (void *)v1604;
                      goto LABEL_2084;
                    }
LABEL_2087:
                    v1557 = -1073741811;
LABEL_2095:
                    v1290 = v1557 | 0x10000000;
                    v782 = 0LL;
                    goto LABEL_1903;
                  }
                }
              }
            }
LABEL_2094:
            v1557 = -1073741762;
            goto LABEL_2095;
          }
          v1514 = v1510 >> (8 * (4 - v1513)) << (8 * (4 - v1513));
        }
        else
        {
          v1511 = 0;
          v1505 = 0;
          v1621 = 0;
          v1514 = 0LL;
        }
        v1612 = v1514;
        goto LABEL_2043;
      }
      v1269 = (int *)v1632;
      v1601 = (size_t)v1632;
      if ( v883 )
      {
        while ( (int)RtlUIntAdd(4u, *v1269, (int *)&v1877) >= 0 )
        {
          v1738 = v1877;
          v1271 = RtlULongLongAdd(v1270, (unsigned int)v1877, &v1601);
          v782 = 0LL;
          if ( v1271 < 0 )
            goto LABEL_1735;
          v1269 = (int *)v1601;
          if ( v1273 + 1 >= v1272 )
            goto LABEL_1747;
        }
        goto LABEL_1734;
      }
LABEL_1747:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1269, 4LL, (unsigned __int64 *)&v1629) >= 0
        && v1274 + 3 <= (_DWORD *)((char *)v1632 + HIDWORD(v1631)) )
      {
        v1275 = v1629;
        *v1274 = 8;
        *v1275 = v1850;
        LODWORD(v1631) = v1631 + 1;
        goto LABEL_1750;
      }
LABEL_2114:
      v858 = v862;
      v859 = v866;
      v782 = 0LL;
      goto LABEL_2104;
    }
    if ( v1632 == v782 )
    {
      if ( (int)RtlUIntAdd(v881, v867, (int *)&v1877) < 0 )
        goto LABEL_1735;
      v1737 = v1877;
      if ( (int)RtlUIntAdd(HIDWORD(v1631), v1877, (int *)&v1631 + 1) < 0 )
        goto LABEL_1735;
      v883 = v1631 + 1;
      LODWORD(v1631) = v1631 + 1;
      goto LABEL_1739;
    }
    v1260 = (int *)v1632;
    v1601 = (size_t)v1632;
    if ( v883 )
    {
      while ( (int)RtlUIntAdd(4u, *v1260, (int *)&v1877) >= 0 )
      {
        v1737 = v1877;
        v1262 = RtlULongLongAdd(v1261, (unsigned int)v1877, &v1601);
        v782 = 0LL;
        if ( v1262 < 0 )
          goto LABEL_1735;
        v1260 = (int *)v1601;
        if ( v1264 + 1 >= v1263 )
          goto LABEL_1731;
      }
      goto LABEL_1734;
    }
LABEL_1731:
    v1265 = RtlULongLongAdd((unsigned __int64)v1260, 4LL, (unsigned __int64 *)&v1629);
    if ( v1265 >= 0 )
    {
      if ( (char *)v1266 + v867 + 4 > (char *)v1632 + HIDWORD(v1631) )
        goto LABEL_2114;
      v1267 = v1629;
      *v1266 = v867;
      memcpy_0(v1267, v866, v867);
      v883 = v1631 + 1;
      LODWORD(v1631) = v1631 + 1;
      v782 = 0LL;
      goto LABEL_1737;
    }
LABEL_1734:
    v782 = 0LL;
    goto LABEL_1735;
  }
  if ( (int)RtlUIntAdd(v881, v863, (int *)&v1877) >= 0 )
  {
    v1736 = v1877;
    if ( (int)RtlUIntAdd(HIDWORD(v1631), v1877, (int *)&v1631 + 1) >= 0 )
    {
      v883 = v1631 + 1;
      LODWORD(v1631) = v1631 + 1;
      goto LABEL_1722;
    }
  }
LABEL_1735:
  v858 = v862;
  v859 = v866;
LABEL_2104:
  v1578 = v1632;
  HIDWORD(v1631) = (_DWORD)v782;
  LODWORD(v1631) = (_DWORD)v782;
  if ( v1632 )
  {
    v1579 = GetProcessHeap();
    HeapFree(v1579, 0, v1578);
    v782 = 0LL;
    v1632 = 0LL;
  }
  v1580 = v1699;
  HIDWORD(v1698) = (_DWORD)v782;
  LODWORD(v1698) = (_DWORD)v782;
  if ( v1699 )
  {
    v1581 = GetProcessHeap();
    HeapFree(v1581, 0, v1580);
    v782 = 0LL;
    v1699 = 0LL;
  }
  if ( v858 )
  {
    v1582 = GetProcessHeap();
    HeapFree(v1582, 0, v858);
    v782 = 0LL;
  }
  if ( v859 )
  {
    v1583 = GetProcessHeap();
    HeapFree(v1583, 0, v859);
    v782 = 0LL;
  }
LABEL_2112:
  v1584 = v1714;
  v1792 = v1713;
  v1761 = pcchLength;
  v1601 = (size_t)v782;
LABEL_2116:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1601);
  if ( v17 >= 0 && v1584 == 4 )
    v1717 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1761);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1761);
  v1585 = v1715;
  if ( (v1715 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1586 = v1725;
    if ( v1716 )
      *((_BYTE *)v1725 + 40) = 1;
    if ( v1717 )
      *((_BYTE *)v1586 + 41) = 1;
  }
  v1587 = v1725;
  if ( (v1585 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1725 + 161) + 660LL) = 1;
  *((_BYTE *)v1587 + 42) = 0;
  if ( *((_BYTE *)v1587 + 40) || *((_BYTE *)v1587 + 41) || *(_DWORD *)(*((_QWORD *)v1587 + 161) + 660LL) )
    *((_BYTE *)v1587 + 42) = 1;
  if ( *((_DWORD *)v1587 + 331) && pv && (int)EdpCheckAccess(pv, 0LL, &v1885) >= 0 && v1885 == 2 )
  {
    *((_BYTE *)v1587 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1587 + 161) + 660LL) = 0;
  }
  if ( v1670 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1887, 128);
    StringCchPrintfW(Buffer, 384LL, v1887, v1888);
  }
  SetDlgItemTextW(*((HWND *)v1587 + 2), 13059, Buffer);
  if ( v1671 )
  {
    LoadStringW(g_hinst, 0x2202u, v1887, 128);
    v1588 = (char *)&pszStart;
    v1589 = &pszStart;
    if ( v4 )
      v1589 = v4;
    StringCchPrintfW(Buffer, 384LL, v1887, v1589);
    if ( v4 )
      v1588 = (char *)v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1587 + 3,
      v1588);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1587 + 2));
  if ( *((_DWORD *)v1587 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1587 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1587 + 2), 13075, *((_DWORD *)v1587 + 333));
  if ( *((_DWORD *)v1587 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1587 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1587 + 2), 13076, *((_DWORD *)v1587 + 334));
  if ( (v1657 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1587 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1591 = (HWND)*((_QWORD *)v1587 + 2);
  if ( *((_BYTE *)v1587 + 42) )
  {
    v1592 = GetDlgItem(v1591, 13077);
    DestroyWindow(v1592);
  }
  else
  {
    v1593 = GetDlgItem(v1591, 13154);
    DestroyWindow(v1593);
    if ( *((_DWORD *)v1587 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1587 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1587 + 2), 13077, *((_DWORD *)v1587 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1587, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  if ( v4 )
    CoTaskMemFree(v4);
  return 1LL;
}
