/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803446FC
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180342830 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351474 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180042108 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008E068 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x18024CB60 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x18024F138 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180336980 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180351BF0 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180352518 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803532C4 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x180353918 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r14d
  int v3; // r13d
  WCHAR *v4; // rsi
  UINT v5; // edi
  DWORD FileAttributesW; // ebx
  void *v7; // rax
  UINT v8; // r9d
  unsigned __int16 *v9; // rcx
  int v10; // edx
  int v11; // r8d
  ITEMIDLIST *v12; // rcx
  unsigned int v13; // ebx
  HLOCAL v14; // rax
  int v15; // r12d
  int v16; // r15d
  unsigned int v17; // r14d
  void *v18; // r13
  HANDLE ProcessHeap; // rax
  void *v20; // r14
  size_t v21; // r13
  HANDLE v22; // rax
  void *v23; // r14
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // r10d
  int v36; // eax
  size_t v37; // rdx
  unsigned int v38; // r11d
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r10d
  int v46; // eax
  unsigned int v47; // r14d
  HANDLE v48; // rax
  LPVOID v49; // r9
  _DWORD *v50; // r9
  __int64 v51; // r11
  _DWORD *v52; // rcx
  unsigned int v53; // eax
  int v54; // edx
  __int64 v55; // r13
  int v56; // eax
  int v57; // edx
  int *v58; // r9
  __int64 v59; // rcx
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  const void *v64; // rdx
  void *v65; // rcx
  int v66; // eax
  int v67; // edx
  int *v68; // r9
  int v69; // eax
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  unsigned int *v73; // r9
  unsigned int v74; // r10d
  const void *v75; // rdx
  void *v76; // rcx
  int v77; // eax
  int v78; // edx
  size_t v79; // rdx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _QWORD *v86; // rax
  int v87; // eax
  int v88; // edx
  int v89; // r14d
  int *v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r9
  unsigned int v93; // r10d
  _DWORD *v94; // r9
  __int64 v95; // r11
  void *v96; // rcx
  int v97; // eax
  int v98; // edx
  int *v99; // r9
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  _DWORD *v103; // r9
  _DWORD *v104; // rcx
  int v105; // eax
  int v106; // edx
  int *v107; // r9
  int v108; // eax
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  _DWORD *v112; // r9
  _DWORD *v113; // rcx
  int v114; // eax
  unsigned int v115; // ecx
  int v116; // r10d
  int v117; // eax
  unsigned int v118; // r10d
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  int v126; // eax
  int v127; // r9d
  int v128; // eax
  unsigned int v129; // r9d
  SIZE_T v130; // r10
  int v131; // r15d
  unsigned int v132; // eax
  unsigned int v133; // r14d
  HANDLE v134; // rax
  _DWORD *v135; // r14
  size_t v136; // rcx
  HANDLE v137; // rax
  _QWORD *v138; // r13
  int v139; // r15d
  unsigned __int64 v140; // r14
  _BYTE *v141; // rdx
  unsigned __int8 v142; // al
  unsigned __int8 *v143; // r9
  unsigned __int64 v144; // rcx
  int v145; // r11d
  _BYTE *v146; // r15
  unsigned int v147; // edx
  unsigned int v148; // r8d
  int v149; // r11d
  char v150; // r10
  int v151; // edi
  int v152; // edx
  int v153; // ecx
  unsigned int v154; // r11d
  int v155; // ecx
  char v156; // r10
  _BYTE *v157; // r14
  SIZE_T v158; // r15
  int v159; // edi
  int v160; // r12d
  int v161; // r13d
  unsigned __int8 *v162; // rax
  int v163; // r10d
  int v164; // ecx
  int v165; // r9d
  int v166; // r9d
  int v167; // r11d
  int v168; // r8d
  int v169; // r11d
  int v170; // r8d
  int v171; // r11d
  unsigned int v172; // r8d
  int v173; // r11d
  int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  unsigned int v179; // r11d
  unsigned int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  int v187; // r11d
  int v188; // r8d
  unsigned int v189; // r11d
  int v190; // r8d
  unsigned int v191; // r11d
  void *v192; // r15
  HANDLE v193; // rax
  _QWORD *v194; // r14
  unsigned int v195; // eax
  HANDLE v196; // rax
  void *v197; // rax
  HANDLE v198; // rax
  _OWORD *v199; // rax
  HANDLE v200; // rax
  _QWORD *v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  void *v206; // r14
  HANDLE v207; // rax
  void *v208; // r14
  HANDLE v209; // rax
  void *v210; // r14
  HANDLE v211; // rax
  void *v212; // r14
  HANDLE v213; // rax
  HANDLE v214; // rax
  const void **v215; // r13
  int v216; // r9d
  int v217; // r15d
  int v218; // r9d
  unsigned int v219; // eax
  unsigned int v220; // r14d
  HANDLE v221; // rax
  _DWORD *v222; // r14
  SIZE_T v223; // rcx
  SIZE_T v224; // rcx
  HANDLE v225; // rax
  int v226; // r14d
  int v227; // eax
  int v228; // ecx
  int v229; // r9d
  unsigned int v230; // eax
  int v231; // eax
  unsigned int v232; // r9d
  unsigned int *v233; // rcx
  unsigned int v234; // r13d
  int v235; // r10d
  int v236; // r10d
  SIZE_T v237; // rax
  unsigned int *v238; // rcx
  unsigned int v239; // r13d
  int v240; // r9d
  int v241; // r10d
  int v242; // r10d
  SIZE_T v243; // rax
  int v244; // r11d
  unsigned int v245; // eax
  unsigned int v246; // r14d
  HANDLE v247; // rax
  _DWORD *v248; // rax
  _DWORD *v249; // r13
  bool v250; // sf
  unsigned int v251; // edx
  FARPROC ProcAddress; // rax
  int v253; // eax
  int v254; // r15d
  SIZE_T v255; // rcx
  _DWORD *v256; // r8
  SIZE_T *v257; // r13
  unsigned int *v258; // r10
  SIZE_T v259; // r15
  unsigned int *v260; // r8
  unsigned int v261; // r10d
  unsigned int *v262; // r11
  unsigned int v263; // r9d
  SIZE_T v264; // r13
  unsigned int v265; // r8d
  HANDLE v266; // rax
  _QWORD *v267; // r14
  HANDLE v268; // rax
  void *v269; // rax
  HANDLE v270; // rax
  void *v271; // rax
  const void *v272; // r15
  HANDLE v273; // rax
  void *v274; // rax
  void *v275; // r13
  HANDLE v276; // rax
  void *v277; // r13
  HANDLE v278; // rax
  void *v279; // r13
  HANDLE v280; // rax
  HANDLE v281; // rax
  _QWORD *v282; // r14
  void *v283; // r13
  HANDLE v284; // rax
  void *v285; // r13
  HANDLE v286; // rax
  void *v287; // r13
  HANDLE v288; // rax
  HANDLE v289; // rax
  unsigned __int64 v290; // r15
  void *v291; // r13
  unsigned __int8 v292; // al
  unsigned __int8 *v293; // r9
  _BYTE *v294; // r10
  unsigned int v295; // r8d
  int v296; // r14d
  int v297; // r11d
  char v298; // r10
  int v299; // edx
  int v300; // ecx
  unsigned int v301; // r14d
  unsigned int v302; // edx
  int v303; // ecx
  char v304; // r11
  unsigned __int64 v305; // rdx
  unsigned __int64 v306; // rcx
  _BYTE *v307; // r13
  int v308; // esi
  unsigned __int8 *v309; // r15
  int v310; // r12d
  unsigned __int64 v311; // rbx
  int v312; // r8d
  int v313; // eax
  int v314; // r11d
  int v315; // r10d
  int v316; // ecx
  int v317; // r11d
  int v318; // r14d
  int v319; // r10d
  unsigned int v320; // r9d
  int v321; // r14d
  unsigned int v322; // r9d
  int v323; // r14d
  int v324; // r9d
  unsigned int v325; // r14d
  int v326; // r9d
  int v327; // r14d
  int v328; // r9d
  unsigned int v329; // r14d
  int v330; // r9d
  int v331; // r14d
  unsigned int v332; // r9d
  int v333; // r14d
  int v334; // r9d
  int v335; // r14d
  int v336; // r9d
  unsigned int v337; // r8d
  int v338; // r9d
  int v339; // r8d
  int v340; // r9d
  unsigned int v341; // r8d
  int v342; // r9d
  int v343; // ecx
  int v344; // edx
  int v345; // r9d
  int v346; // edx
  unsigned __int64 i; // rcx
  _DWORD *v348; // r14
  int v349; // r15d
  unsigned int v350; // r9d
  _DWORD *v351; // r13
  HANDLE v352; // rax
  int v353; // r15d
  int v354; // r9d
  int v355; // r9d
  unsigned int v356; // r10d
  unsigned int v357; // r9d
  __int64 v358; // r10
  SIZE_T v359; // r13
  const void *v360; // r14
  void *v361; // rax
  void *v362; // r9
  SIZE_T v363; // r11
  int *v364; // r9
  SIZE_T v365; // r11
  int v366; // eax
  unsigned __int64 v367; // r9
  unsigned int v368; // r10d
  HANDLE v369; // rax
  void *v370; // r14
  HANDLE v371; // rax
  _QWORD *v372; // r13
  void *v373; // r14
  HANDLE v374; // rax
  void *v375; // r14
  HANDLE v376; // rax
  void *v377; // r14
  HANDLE v378; // rax
  HANDLE v379; // rax
  void *v380; // r14
  HANDLE v381; // rax
  void *v382; // r14
  HANDLE v383; // rax
  _QWORD *v384; // r13
  void *v385; // r14
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // r14
  HANDLE v393; // rax
  __int64 v394; // r11
  int v395; // r9d
  int *v396; // rax
  unsigned __int64 v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  _QWORD *v401; // rax
  unsigned __int64 v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r9d
  _DWORD *v406; // rax
  unsigned __int64 v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r10d
  SIZE_T v411; // r11
  unsigned int *v412; // rcx
  unsigned int v413; // r14d
  int v414; // r9d
  int v415; // r9d
  unsigned int *v416; // rax
  unsigned int v417; // r14d
  unsigned int *v418; // rcx
  unsigned int v419; // r13d
  unsigned int v420; // r10d
  const void *v421; // r11
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  int v425; // ecx
  void *v426; // r14
  HANDLE v427; // rax
  void *v428; // r14
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // r14
  HANDLE v432; // rax
  void *v433; // r13
  HANDLE v434; // rax
  void *v435; // r14
  size_t v436; // r13
  HANDLE v437; // rax
  void *v438; // r14
  unsigned int v439; // r11d
  int v440; // r9d
  unsigned int v441; // r11d
  unsigned int v442; // r11d
  unsigned int v443; // r14d
  HANDLE v444; // rax
  LPVOID v445; // r9
  unsigned int *v446; // r9
  unsigned int v447; // r11d
  _DWORD *v448; // rcx
  unsigned int v449; // r9d
  int *v450; // r10
  unsigned __int64 v451; // r10
  unsigned int v452; // r9d
  int v453; // r11d
  _DWORD *v454; // r10
  int v455; // r14d
  const void *v456; // rdx
  void *v457; // rcx
  unsigned int v458; // r11d
  int *v459; // r10
  int v460; // r14d
  unsigned __int64 v461; // r10
  unsigned int v462; // r9d
  unsigned int *v463; // r10
  unsigned int v464; // r11d
  int v465; // r14d
  const void *v466; // rdx
  void *v467; // rcx
  unsigned int v468; // r11d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  _DWORD *v473; // r10
  _QWORD *v474; // rax
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned int v477; // r9d
  SIZE_T v478; // r10
  int v479; // r14d
  unsigned int v480; // eax
  unsigned int v481; // r14d
  HANDLE v482; // rax
  _DWORD *v483; // r13
  unsigned int v484; // r11d
  LPVOID v485; // rcx
  HANDLE v486; // rax
  int v487; // r14d
  LPVOID *v488; // r13
  int v489; // r14d
  SIZE_T v490; // r14
  _BYTE *v491; // rdx
  unsigned __int8 v492; // al
  unsigned __int8 *v493; // r9
  unsigned __int64 v494; // rcx
  _BYTE *v495; // r13
  int v496; // r11d
  unsigned int v497; // r10d
  unsigned int v498; // edx
  int v499; // r11d
  char v500; // r10
  int v501; // edi
  int v502; // r8d
  int v503; // ecx
  unsigned int v504; // r11d
  int v505; // ecx
  char v506; // r8
  SIZE_T v507; // rcx
  unsigned __int8 *v508; // r15
  int v509; // edi
  int v510; // r12d
  int v511; // r14d
  _BYTE *v512; // rax
  SIZE_T v513; // r13
  int v514; // r9d
  int v515; // r8d
  int v516; // ecx
  int v517; // r9d
  int v518; // r8d
  int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  unsigned int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  unsigned int v531; // r11d
  unsigned int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  unsigned int v541; // r11d
  int v542; // r10d
  unsigned int v543; // ecx
  int v544; // r10d
  __int64 v545; // rcx
  SIZE_T v546; // rax
  unsigned int v547; // r14d
  HANDLE v548; // rax
  _DWORD *v549; // rax
  _DWORD *v550; // r13
  HANDLE v551; // rax
  void *v552; // rax
  HANDLE v553; // rax
  _OWORD *v554; // rax
  HANDLE v555; // rax
  _QWORD *v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  const void **v566; // r13
  int v567; // r9d
  int v568; // r14d
  int v569; // r9d
  unsigned int v570; // eax
  unsigned int v571; // r14d
  HANDLE v572; // rax
  _DWORD *v573; // r14
  void *v574; // rcx
  SIZE_T v575; // rcx
  SIZE_T v576; // rcx
  int v577; // eax
  void *v578; // r13
  HANDLE v579; // rax
  int v580; // eax
  int v581; // ecx
  int v582; // r9d
  unsigned int v583; // eax
  int v584; // eax
  unsigned int v585; // r9d
  _DWORD *v586; // rcx
  int v587; // r10d
  int v588; // r10d
  LPVOID v589; // rax
  _DWORD *v590; // rcx
  int v591; // r10d
  int v592; // r9d
  int v593; // r10d
  LPVOID v594; // rax
  int v595; // r13d
  int v596; // r10d
  int v597; // r11d
  int v598; // r10d
  unsigned int v599; // eax
  unsigned int v600; // r14d
  HANDLE v601; // rax
  _DWORD *v602; // rax
  _DWORD *v603; // r13
  bool v604; // sf
  unsigned int v605; // edx
  FARPROC v606; // rax
  int v607; // eax
  int v608; // r14d
  SIZE_T v609; // r8
  _DWORD *v610; // rcx
  unsigned int *v611; // rcx
  unsigned int *v612; // r10
  SIZE_T v613; // r14
  unsigned int *v614; // rcx
  unsigned int v615; // r10d
  unsigned int *v616; // r9
  unsigned int v617; // r11d
  unsigned int v618; // ecx
  unsigned int v619; // r9d
  HANDLE v620; // rax
  SIZE_T *v621; // r13
  HANDLE v622; // rax
  void *v623; // rax
  HANDLE v624; // rax
  void *v625; // rax
  const void *v626; // r14
  SIZE_T v627; // rax
  HANDLE v628; // rax
  void *v629; // rax
  HANDLE v630; // rax
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  LPVOID *v634; // r13
  HANDLE v635; // rax
  HANDLE v636; // rax
  HANDLE v637; // rax
  HANDLE v638; // rax
  void *v639; // r13
  __int64 v640; // r14
  SIZE_T v641; // r14
  char *v642; // rax
  int v643; // edx
  char *v644; // r9
  unsigned __int8 *v645; // r10
  char *v646; // rcx
  unsigned __int8 v647; // al
  unsigned int v648; // r8d
  int v649; // r13d
  char v650; // r11
  int v651; // ebx
  int v652; // edx
  int v653; // ecx
  unsigned int v654; // r11d
  unsigned int v655; // edx
  int v656; // ecx
  _BYTE *v657; // r13
  char v658; // di
  SIZE_T v659; // r13
  _BYTE *v660; // r15
  int v661; // ebx
  unsigned __int8 *v662; // r14
  int v663; // r12d
  int v664; // esi
  unsigned int v665; // eax
  int v666; // r10d
  int v667; // r9d
  int v668; // ecx
  int v669; // r10d
  int v670; // r11d
  int v671; // r9d
  int v672; // r8d
  int v673; // r11d
  unsigned int v674; // r8d
  int v675; // r11d
  int v676; // r8d
  unsigned int v677; // r11d
  int v678; // r8d
  int v679; // r11d
  int v680; // r8d
  unsigned int v681; // r11d
  int v682; // r8d
  int v683; // r11d
  unsigned int v684; // r8d
  int v685; // r11d
  int v686; // r8d
  int v687; // r11d
  int v688; // r8d
  int v689; // r11d
  int v690; // r8d
  int v691; // r11d
  int v692; // r8d
  unsigned int v693; // r11d
  int v694; // r8d
  int v695; // edx
  SIZE_T k; // rcx
  int v697; // r14d
  unsigned int v698; // r9d
  HANDLE v699; // rax
  int v700; // r10d
  int v701; // r14d
  int v702; // r9d
  unsigned int v703; // r10d
  int v704; // r9d
  unsigned int v705; // r10d
  unsigned int v706; // r9d
  __int64 v707; // r10
  __int64 v708; // r11
  const void *v709; // r13
  void *v710; // rcx
  SIZE_T v711; // r9
  SIZE_T v712; // r11
  int *v713; // r9
  SIZE_T v714; // r11
  int v715; // eax
  unsigned __int64 v716; // r9
  unsigned int v717; // r10d
  HANDLE v718; // rax
  void *v719; // r13
  HANDLE v720; // rax
  _QWORD *v721; // r13
  HANDLE v722; // rax
  HANDLE v723; // rax
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // r13
  HANDLE v727; // rax
  void *v728; // r13
  HANDLE v729; // rax
  SIZE_T v730; // rax
  void *v731; // r13
  HANDLE v732; // rax
  void *v733; // r13
  HANDLE v734; // rax
  void *v735; // r13
  HANDLE v736; // rax
  void *v737; // r13
  HANDLE v738; // rax
  void *v739; // r13
  HANDLE v740; // rax
  unsigned int *v741; // r14
  int v742; // r9d
  unsigned int v743; // r10d
  int *v744; // r11
  int *v745; // rax
  int v746; // r9d
  int v747; // r9d
  _QWORD *v748; // r11
  _QWORD *v749; // rax
  void *v750; // r14
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v755; // r14
  HANDLE v756; // rax
  void *v757; // r15
  HLOCAL v758; // rax
  void *v759; // r13
  HANDLE v760; // rax
  void *v761; // rax
  void *v762; // r14
  size_t v763; // r15
  HANDLE v764; // rax
  void *v765; // rax
  unsigned int v766; // r13d
  int v767; // eax
  int v768; // r10d
  int v769; // eax
  unsigned int v770; // r9d
  int v771; // eax
  int v772; // r10d
  int v773; // eax
  unsigned int v774; // r9d
  int v775; // r11d
  int v776; // eax
  int v777; // r10d
  int v778; // eax
  unsigned int v779; // r9d
  int v780; // r11d
  int v781; // eax
  int v782; // r10d
  int v783; // eax
  size_t v784; // rdx
  int v785; // r11d
  int v786; // eax
  int v787; // r10d
  int v788; // eax
  unsigned int v789; // r9d
  int v790; // r11d
  int v791; // eax
  int v792; // r10d
  int v793; // eax
  unsigned int v794; // r9d
  int v795; // r11d
  int v796; // eax
  int v797; // r10d
  int v798; // eax
  int v799; // r11d
  unsigned int v800; // r14d
  HANDLE v801; // rax
  LPVOID v802; // rax
  _DWORD *v803; // r9
  _DWORD *v804; // rcx
  unsigned int v805; // eax
  int v806; // edx
  __int64 v807; // r15
  int v808; // eax
  int v809; // edx
  int *v810; // r9
  int v811; // eax
  __int64 v812; // rcx
  unsigned __int64 v813; // r9
  unsigned int v814; // r10d
  int v815; // r11d
  _DWORD *v816; // r9
  const void *v817; // rdx
  void *v818; // rcx
  int v819; // eax
  int v820; // edx
  int *v821; // r9
  int v822; // eax
  unsigned __int64 v823; // r9
  unsigned int v824; // r10d
  int v825; // r11d
  unsigned int *v826; // r9
  const void *v827; // rdx
  void *v828; // rcx
  int v829; // eax
  size_t v830; // rdx
  int *v831; // r9
  int v832; // eax
  unsigned __int64 v833; // r9
  unsigned int v834; // r10d
  int v835; // r11d
  _DWORD *v836; // r9
  _QWORD *v837; // rax
  int v838; // eax
  int v839; // edx
  int *v840; // r9
  int v841; // eax
  __int64 v842; // rcx
  unsigned __int64 v843; // r9
  unsigned int v844; // r10d
  _DWORD *v845; // r9
  __int64 v846; // r11
  void *v847; // rcx
  int v848; // eax
  int v849; // edx
  int *v850; // r9
  int v851; // eax
  unsigned __int64 v852; // r9
  unsigned int v853; // r10d
  int v854; // r11d
  _DWORD *v855; // r9
  _DWORD *v856; // rcx
  int v857; // eax
  int v858; // edx
  int *v859; // r9
  int v860; // eax
  unsigned __int64 v861; // r9
  unsigned int v862; // r10d
  int v863; // r11d
  _DWORD *v864; // r9
  _DWORD *v865; // rcx
  int v866; // eax
  unsigned int v867; // ecx
  int v868; // r10d
  int v869; // eax
  unsigned int v870; // r10d
  int v871; // r9d
  int v872; // eax
  int v873; // r9d
  int v874; // eax
  int v875; // r9d
  int v876; // eax
  int v877; // r9d
  int v878; // eax
  int v879; // r9d
  int v880; // eax
  unsigned int v881; // r13d
  size_t v882; // r9
  int v883; // r12d
  unsigned int v884; // eax
  unsigned int v885; // r14d
  HANDLE v886; // rax
  _DWORD *v887; // r14
  unsigned int v888; // r9d
  SIZE_T v889; // rcx
  HANDLE v890; // rax
  _QWORD *v891; // r15
  int v892; // r12d
  SIZE_T v893; // r14
  char *v894; // r13
  unsigned __int8 *v895; // r9
  unsigned __int8 v896; // al
  SIZE_T v897; // rcx
  unsigned int v898; // edx
  int v899; // r11d
  _BYTE *v900; // r12
  unsigned int v901; // r8d
  int v902; // r11d
  char v903; // r10
  int v904; // edi
  int v905; // edx
  int v906; // ecx
  unsigned int v907; // r11d
  int v908; // ecx
  char v909; // r10
  _BYTE *v910; // r14
  char *v911; // r12
  int v912; // edi
  int v913; // r15d
  int v914; // r13d
  unsigned __int8 *v915; // rax
  int v916; // r10d
  int v917; // ecx
  int v918; // r9d
  int v919; // r9d
  int v920; // r11d
  int v921; // r8d
  int v922; // r11d
  int v923; // r8d
  int v924; // r11d
  unsigned int v925; // r8d
  int v926; // r11d
  int v927; // r8d
  int v928; // r11d
  int v929; // r8d
  int v930; // r11d
  int v931; // r8d
  unsigned int v932; // r11d
  unsigned int v933; // r8d
  int v934; // r11d
  int v935; // r8d
  int v936; // r11d
  int v937; // r8d
  int v938; // r11d
  int v939; // r8d
  int v940; // r11d
  int v941; // r8d
  unsigned int v942; // r11d
  int v943; // r8d
  unsigned int v944; // r12d
  HANDLE v945; // rax
  _DWORD *v946; // rax
  _DWORD *v947; // r14
  HANDLE v948; // rax
  void *v949; // rax
  HANDLE v950; // rax
  _OWORD *v951; // rax
  HANDLE v952; // rax
  _QWORD *v953; // rax
  void *v954; // r13
  HANDLE v955; // rax
  void *v956; // r13
  HANDLE v957; // rax
  void *v958; // r13
  HANDLE v959; // rax
  HANDLE v960; // rax
  HANDLE v961; // rax
  void *v962; // r14
  HANDLE v963; // rax
  void *v964; // r14
  HANDLE v965; // rax
  HANDLE v966; // rax
  HANDLE v967; // rax
  const void **v968; // r15
  int v969; // r9d
  int v970; // r12d
  int v971; // r9d
  unsigned int v972; // eax
  unsigned int v973; // r14d
  HANDLE v974; // rax
  _DWORD *v975; // r14
  SIZE_T v976; // rcx
  SIZE_T v977; // rcx
  HANDLE v978; // rax
  int v979; // eax
  int v980; // ecx
  int v981; // r9d
  unsigned int v982; // eax
  int v983; // eax
  unsigned int v984; // r9d
  unsigned int *v985; // rcx
  unsigned int v986; // r15d
  int v987; // r10d
  int v988; // r10d
  SIZE_T v989; // rax
  unsigned int *v990; // rcx
  unsigned int v991; // r15d
  int v992; // r9d
  int v993; // r10d
  int v994; // r10d
  SIZE_T v995; // rax
  int v996; // ecx
  int v997; // r11d
  unsigned int v998; // eax
  unsigned int v999; // r14d
  HANDLE v1000; // rax
  unsigned int *v1001; // rax
  unsigned int *v1002; // r15
  signed int v1003; // eax
  unsigned int v1004; // edx
  FARPROC v1005; // rax
  int v1006; // eax
  int v1007; // r12d
  SIZE_T v1008; // r13
  unsigned int *v1009; // rcx
  unsigned int *v1010; // r9
  SIZE_T v1011; // r15
  unsigned int *v1012; // rcx
  unsigned int v1013; // r9d
  unsigned int *v1014; // r10
  unsigned int v1015; // r8d
  SIZE_T v1016; // r12
  unsigned int v1017; // ecx
  HANDLE v1018; // rax
  _QWORD *v1019; // r14
  HANDLE v1020; // rax
  void *v1021; // rax
  char *v1022; // r13
  HANDLE v1023; // rax
  void *v1024; // rax
  const void *v1025; // r15
  HANDLE v1026; // rax
  void *v1027; // rax
  void *v1028; // r15
  HANDLE v1029; // rax
  void *v1030; // r15
  HANDLE v1031; // rax
  void *v1032; // r15
  HANDLE v1033; // rax
  HANDLE v1034; // rax
  SIZE_T *v1035; // r15
  _QWORD *v1036; // r14
  void *v1037; // r15
  HANDLE v1038; // rax
  void *v1039; // r15
  HANDLE v1040; // rax
  void *v1041; // r15
  HANDLE v1042; // rax
  HANDLE v1043; // rax
  DirectUI *v1044; // r14
  SIZE_T v1045; // r13
  __int64 v1046; // r15
  SIZE_T v1047; // r15
  DirectUI *v1048; // r12
  unsigned __int8 v1049; // al
  unsigned __int8 *v1050; // r9
  _BYTE *v1051; // r14
  int v1052; // r11d
  unsigned int v1053; // r8d
  int v1054; // r13d
  char v1055; // r10
  int v1056; // edx
  int v1057; // ecx
  unsigned int v1058; // edx
  int v1059; // ecx
  char v1060; // r10
  unsigned __int64 v1061; // rdx
  SIZE_T v1062; // r13
  _BYTE *v1063; // r12
  int v1064; // ebx
  unsigned __int8 *v1065; // r15
  int v1066; // r14d
  unsigned int v1067; // esi
  int v1068; // eax
  int v1069; // r10d
  int v1070; // r9d
  int v1071; // ecx
  int v1072; // r10d
  int v1073; // r11d
  int v1074; // r9d
  unsigned int v1075; // r8d
  int v1076; // r11d
  unsigned int v1077; // r8d
  int v1078; // r11d
  int v1079; // r8d
  unsigned int v1080; // r11d
  int v1081; // r8d
  int v1082; // r11d
  int v1083; // r8d
  unsigned int v1084; // r11d
  int v1085; // r8d
  int v1086; // r11d
  unsigned int v1087; // r8d
  int v1088; // r11d
  int v1089; // r8d
  int v1090; // r11d
  int v1091; // r8d
  int v1092; // r11d
  int v1093; // r8d
  int v1094; // r11d
  int v1095; // r8d
  unsigned int v1096; // r11d
  int v1097; // r8d
  int v1098; // edx
  SIZE_T m; // rcx
  int v1100; // r15d
  unsigned int v1101; // r9d
  _DWORD *v1102; // r15
  HANDLE v1103; // rax
  int v1104; // r12d
  int v1105; // r9d
  SIZE_T v1106; // r13
  int v1107; // r9d
  unsigned int v1108; // r9d
  SIZE_T v1109; // r10
  const void *v1110; // r14
  void *v1111; // rax
  void *v1112; // r9
  SIZE_T v1113; // r11
  int *v1114; // r9
  SIZE_T v1115; // r11
  int v1116; // eax
  unsigned __int64 v1117; // r9
  unsigned int v1118; // r10d
  HANDLE v1119; // rax
  void *v1120; // r14
  HANDLE v1121; // rax
  _QWORD *v1122; // r15
  void *v1123; // r14
  HANDLE v1124; // rax
  void *v1125; // r14
  HANDLE v1126; // rax
  void *v1127; // r14
  HANDLE v1128; // rax
  HANDLE v1129; // rax
  void *v1130; // r14
  HANDLE v1131; // rax
  void *v1132; // r14
  HANDLE v1133; // rax
  _QWORD *v1134; // r15
  void *v1135; // r14
  HANDLE v1136; // rax
  void *v1137; // r14
  HANDLE v1138; // rax
  void *v1139; // r14
  HANDLE v1140; // rax
  HANDLE v1141; // rax
  void *v1142; // r14
  HANDLE v1143; // rax
  int v1144; // r9d
  int *v1145; // rax
  unsigned __int64 v1146; // rcx
  unsigned int v1147; // r10d
  int v1148; // r9d
  int v1149; // r9d
  _QWORD *v1150; // rax
  unsigned __int64 v1151; // rcx
  unsigned int v1152; // r10d
  int v1153; // r9d
  int v1154; // r9d
  _DWORD *v1155; // rax
  unsigned __int64 v1156; // rcx
  unsigned int v1157; // r10d
  int v1158; // r9d
  int v1159; // r10d
  size_t v1160; // r11
  unsigned int *v1161; // rcx
  unsigned int v1162; // r14d
  int v1163; // eax
  int v1164; // r9d
  int v1165; // r9d
  unsigned int *v1166; // rax
  unsigned int v1167; // r14d
  unsigned int *v1168; // rcx
  unsigned int v1169; // r15d
  unsigned int v1170; // r10d
  const void *v1171; // r11
  int v1172; // r9d
  int v1173; // r9d
  _DWORD *v1174; // rax
  unsigned int *v1175; // r11
  void *v1176; // r14
  HANDLE v1177; // rax
  void *v1178; // r14
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  void *v1182; // r13
  HANDLE v1183; // rax
  void *v1184; // rax
  size_t v1185; // r14
  size_t v1186; // r15
  HANDLE v1187; // rax
  void *v1188; // rax
  void *v1189; // r14
  unsigned int v1190; // r13d
  unsigned int v1191; // r10d
  int v1192; // eax
  unsigned int v1193; // r10d
  int v1194; // r9d
  int v1195; // eax
  unsigned int v1196; // r10d
  int v1197; // r9d
  int v1198; // eax
  int v1199; // r9d
  unsigned int v1200; // r14d
  HANDLE v1201; // rax
  LPVOID v1202; // rax
  unsigned int *v1203; // r9
  unsigned int v1204; // r10d
  _DWORD *v1205; // rcx
  unsigned int v1206; // r9d
  int v1207; // ecx
  void *v1208; // rbx
  HANDLE v1209; // rax
  void *v1210; // rbx
  HANDLE v1211; // rax
  HANDLE v1212; // rax
  HANDLE v1213; // rax
  unsigned int v1214; // ebx
  int *v1215; // r10
  unsigned __int64 v1216; // r10
  unsigned int v1217; // r9d
  int v1218; // r11d
  int v1219; // eax
  _DWORD *v1220; // r10
  int v1221; // r14d
  void *v1222; // rdx
  void *v1223; // rcx
  unsigned int v1224; // r10d
  int *v1225; // r10
  unsigned __int64 v1226; // r10
  unsigned int v1227; // r9d
  int v1228; // r11d
  int v1229; // eax
  unsigned int *v1230; // r10
  int v1231; // r14d
  const void *v1232; // rdx
  void *v1233; // rcx
  unsigned int v1234; // r10d
  int *v1235; // r10
  unsigned __int64 v1236; // r10
  unsigned int v1237; // r9d
  int v1238; // r11d
  int v1239; // eax
  _DWORD *v1240; // r10
  _QWORD *v1241; // rax
  unsigned int v1242; // ecx
  unsigned int v1243; // r9d
  SIZE_T *v1244; // r13
  unsigned int v1245; // r9d
  void *v1246; // r10
  int v1247; // r14d
  unsigned int v1248; // eax
  unsigned int v1249; // r14d
  HANDLE v1250; // rax
  char *v1251; // rax
  char *v1252; // r15
  unsigned int v1253; // r9d
  SIZE_T v1254; // rcx
  HANDLE v1255; // rax
  int v1256; // r14d
  _QWORD *v1257; // r15
  int v1258; // r14d
  SIZE_T v1259; // r14
  void *v1260; // rax
  void *v1261; // rdx
  unsigned __int8 *v1262; // r9
  unsigned __int8 v1263; // al
  SIZE_T v1264; // rcx
  _BYTE *v1265; // rcx
  unsigned int v1266; // edx
  int v1267; // r11d
  unsigned int v1268; // r8d
  int v1269; // r11d
  char v1270; // r10
  int v1271; // edi
  int v1272; // ebx
  int v1273; // edx
  unsigned int v1274; // r11d
  int v1275; // r10d
  char v1276; // bl
  int v1277; // r14d
  char *v1278; // rdi
  int v1279; // r13d
  int v1280; // r15d
  unsigned __int8 *v1281; // r8
  unsigned int v1282; // esi
  _BYTE *v1283; // rax
  int v1284; // r10d
  int v1285; // r9d
  int v1286; // r11d
  int v1287; // r8d
  int v1288; // r11d
  int v1289; // r8d
  int v1290; // r11d
  unsigned int v1291; // r8d
  int v1292; // r11d
  int v1293; // r8d
  int v1294; // r11d
  int v1295; // r8d
  int v1296; // r11d
  int v1297; // r8d
  unsigned int v1298; // r11d
  unsigned int v1299; // r8d
  int v1300; // r11d
  int v1301; // r8d
  int v1302; // r11d
  int v1303; // r8d
  int v1304; // r11d
  int v1305; // r8d
  int v1306; // r11d
  int v1307; // r8d
  unsigned int v1308; // r11d
  int v1309; // r8d
  __int64 v1310; // rcx
  void *v1311; // rax
  unsigned int v1312; // r14d
  HANDLE v1313; // rax
  _DWORD *v1314; // rax
  _DWORD *v1315; // rbx
  HANDLE v1316; // rax
  void *v1317; // rax
  HANDLE v1318; // rax
  _OWORD *v1319; // rax
  HANDLE v1320; // rax
  _QWORD *v1321; // rax
  HANDLE v1322; // rax
  HANDLE v1323; // rax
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
  const void **v1335; // r15
  int v1336; // r9d
  int v1337; // r14d
  int v1338; // r9d
  unsigned int v1339; // eax
  unsigned int v1340; // ebx
  HANDLE v1341; // rax
  _DWORD *v1342; // rax
  void *v1343; // rbx
  int v1344; // eax
  SIZE_T v1345; // rcx
  int v1346; // eax
  SIZE_T v1347; // rcx
  int v1348; // eax
  HANDLE v1349; // rax
  int v1350; // ebx
  int v1351; // eax
  int v1352; // ecx
  __int64 v1353; // r10
  unsigned int v1354; // eax
  int v1355; // eax
  unsigned int v1356; // r9d
  unsigned int v1357; // ebx
  HANDLE v1358; // rax
  _DWORD *v1359; // rax
  _DWORD *v1360; // rbx
  unsigned int *v1361; // rcx
  unsigned int v1362; // r15d
  int v1363; // r10d
  int v1364; // r10d
  SIZE_T v1365; // rax
  unsigned int *v1366; // rcx
  unsigned int v1367; // r15d
  int v1368; // r9d
  int v1369; // r10d
  int v1370; // r10d
  SIZE_T v1371; // rax
  int v1372; // r10d
  int v1373; // r11d
  int v1374; // eax
  int v1375; // r10d
  unsigned int v1376; // eax
  signed int v1377; // eax
  unsigned int v1378; // edx
  FARPROC v1379; // rax
  int v1380; // eax
  int v1381; // r14d
  SIZE_T v1382; // rcx
  _DWORD *v1383; // r8
  unsigned int *v1384; // r10
  SIZE_T v1385; // r14
  unsigned int *v1386; // r8
  unsigned int v1387; // r10d
  unsigned int *v1388; // r11
  unsigned int v1389; // r9d
  SIZE_T v1390; // r15
  unsigned int v1391; // r8d
  HANDLE v1392; // rax
  _QWORD *v1393; // rax
  SIZE_T v1394; // rbx
  const void *v1395; // r13
  HANDLE v1396; // rax
  void *v1397; // rax
  const void *v1398; // r13
  HANDLE v1399; // rax
  void *v1400; // rax
  void *v1401; // r14
  HANDLE v1402; // rax
  void *v1403; // rax
  void *v1404; // r15
  HANDLE v1405; // rax
  void *v1406; // r15
  HANDLE v1407; // rax
  void *v1408; // r15
  HANDLE v1409; // rax
  HANDLE v1410; // rax
  _QWORD *v1411; // rbx
  void *v1412; // r15
  HANDLE v1413; // rax
  void *v1414; // r15
  HANDLE v1415; // rax
  void *v1416; // r15
  HANDLE v1417; // rax
  HANDLE v1418; // rax
  DirectUI *v1419; // rbx
  __int64 v1420; // r14
  SIZE_T v1421; // r14
  DirectUI *v1422; // rax
  DirectUI *v1423; // r15
  unsigned __int8 *v1424; // r9
  unsigned __int8 v1425; // al
  _BYTE *v1426; // r10
  unsigned int v1427; // ebx
  int v1428; // r8d
  char v1429; // di
  int v1430; // edx
  int v1431; // ecx
  unsigned int v1432; // edx
  int v1433; // ecx
  char v1434; // r11
  unsigned __int64 v1435; // rdx
  SIZE_T v1436; // rcx
  int v1437; // r14d
  _BYTE *v1438; // rsi
  int v1439; // r8d
  unsigned __int8 *v1440; // r12
  SIZE_T v1441; // r15
  unsigned int v1442; // r13d
  int v1443; // eax
  int v1444; // r11d
  int v1445; // r10d
  int v1446; // ecx
  int v1447; // r11d
  int v1448; // ebx
  int v1449; // r10d
  unsigned int v1450; // r9d
  int v1451; // ebx
  unsigned int v1452; // r9d
  int v1453; // ebx
  int v1454; // r9d
  unsigned int v1455; // ebx
  int v1456; // r9d
  int v1457; // ebx
  int v1458; // r9d
  unsigned int v1459; // ebx
  int v1460; // r9d
  int v1461; // ebx
  unsigned int v1462; // r9d
  int v1463; // ebx
  int v1464; // r9d
  int v1465; // ebx
  int v1466; // r9d
  int v1467; // r8d
  int v1468; // r9d
  int v1469; // r8d
  int v1470; // r9d
  unsigned int v1471; // r8d
  int v1472; // ecx
  int v1473; // edx
  SIZE_T n; // rcx
  int v1475; // edi
  unsigned int v1476; // r9d
  HANDLE v1477; // rax
  int v1478; // r14d
  int v1479; // r9d
  SIZE_T v1480; // r15
  int v1481; // r9d
  unsigned int v1482; // r9d
  __int64 v1483; // r10
  const void *v1484; // rbx
  void *v1485; // rax
  SIZE_T v1486; // r9
  SIZE_T v1487; // r11
  int *v1488; // r9
  SIZE_T v1489; // r11
  int v1490; // eax
  unsigned __int64 v1491; // r9
  unsigned int v1492; // r10d
  HANDLE v1493; // rax
  void *v1494; // rbx
  HANDLE v1495; // rax
  _QWORD *v1496; // r15
  void *v1497; // rbx
  HANDLE v1498; // rax
  void *v1499; // rbx
  HANDLE v1500; // rax
  void *v1501; // rbx
  HANDLE v1502; // rax
  HANDLE v1503; // rax
  void *v1504; // rbx
  HANDLE v1505; // rax
  void *v1506; // rbx
  HANDLE v1507; // rax
  void *v1508; // rbx
  HANDLE v1509; // rax
  void *v1510; // rbx
  HANDLE v1511; // rax
  void *v1512; // rbx
  HANDLE v1513; // rax
  HANDLE v1514; // rax
  void *v1515; // rbx
  HANDLE v1516; // rax
  unsigned int *v1517; // rbx
  unsigned int v1518; // r9d
  int v1519; // r10d
  _DWORD *v1520; // rax
  __int64 v1521; // r10
  int v1522; // r9d
  int v1523; // r9d
  HMODULE *v1524; // rax
  char v1525; // bl
  CFilePropSheetPage *v1526; // rax
  CFilePropSheetPage *v1527; // r14
  const WCHAR *v1528; // rbx
  const WCHAR *v1529; // r9
  HWND DlgItem; // rax
  HWND v1531; // rcx
  HWND v1532; // rax
  HWND v1533; // rax
  size_t v1535; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v1536; // [rsp+38h] [rbp-C8h]
  unsigned int v1537; // [rsp+3Ch] [rbp-C4h] BYREF
  SIZE_T v1538; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T v1539; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v1540; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v1541; // [rsp+58h] [rbp-A8h] BYREF
  int dwBytes; // [rsp+60h] [rbp-A0h] BYREF
  int dwBytes_4; // [rsp+64h] [rbp-9Ch] BYREF
  int v1544; // [rsp+68h] [rbp-98h] BYREF
  int v1545; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v1546; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v1547; // [rsp+78h] [rbp-88h] BYREF
  void *v1548; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T v1549; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  size_t v1551; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v1552; // [rsp+A0h] [rbp-60h]
  SIZE_T v1553; // [rsp+A8h] [rbp-58h] BYREF
  void *v1554; // [rsp+B0h] [rbp-50h] BYREF
  void *v1555; // [rsp+B8h] [rbp-48h]
  void *v1556; // [rsp+C0h] [rbp-40h] BYREF
  void *v1557; // [rsp+C8h] [rbp-38h] BYREF
  size_t v1558; // [rsp+D0h] [rbp-30h] BYREF
  void *v1559; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v1560; // [rsp+E0h] [rbp-20h]
  unsigned int v1561; // [rsp+E4h] [rbp-1Ch]
  int LastError; // [rsp+E8h] [rbp-18h]
  int v1563; // [rsp+ECh] [rbp-14h]
  int v1564; // [rsp+F0h] [rbp-10h]
  int v1565; // [rsp+F8h] [rbp-8h]
  int v1566; // [rsp+100h] [rbp+0h]
  int v1567; // [rsp+104h] [rbp+4h]
  int v1568; // [rsp+108h] [rbp+8h]
  int v1569; // [rsp+10Ch] [rbp+Ch]
  int v1570; // [rsp+110h] [rbp+10h]
  int v1571; // [rsp+118h] [rbp+18h]
  int v1572; // [rsp+120h] [rbp+20h]
  int v1573; // [rsp+128h] [rbp+28h]
  SIZE_T v1574; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v1575; // [rsp+134h] [rbp+34h] BYREF
  unsigned int v1576; // [rsp+138h] [rbp+38h]
  int v1577; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v1578; // [rsp+140h] [rbp+40h]
  int v1579; // [rsp+144h] [rbp+44h]
  int v1580; // [rsp+148h] [rbp+48h]
  unsigned int v1581; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1582; // [rsp+150h] [rbp+50h]
  unsigned int v1583; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1584; // [rsp+158h] [rbp+58h]
  int v1585; // [rsp+15Ch] [rbp+5Ch]
  int v1586; // [rsp+160h] [rbp+60h]
  unsigned int v1587; // [rsp+164h] [rbp+64h]
  int v1588; // [rsp+168h] [rbp+68h]
  int v1589; // [rsp+16Ch] [rbp+6Ch]
  int v1590; // [rsp+170h] [rbp+70h]
  unsigned int v1591; // [rsp+174h] [rbp+74h]
  int v1592; // [rsp+178h] [rbp+78h]
  int v1593; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1594; // [rsp+180h] [rbp+80h]
  int v1595; // [rsp+184h] [rbp+84h]
  int v1596; // [rsp+188h] [rbp+88h]
  int v1597; // [rsp+18Ch] [rbp+8Ch]
  int v1598; // [rsp+190h] [rbp+90h]
  int v1599; // [rsp+198h] [rbp+98h]
  int v1600; // [rsp+19Ch] [rbp+9Ch]
  int v1601; // [rsp+1A0h] [rbp+A0h]
  int v1602; // [rsp+1A4h] [rbp+A4h]
  SIZE_T v1603; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1604; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1605; // [rsp+1B4h] [rbp+B4h]
  int v1606; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1607; // [rsp+1BCh] [rbp+BCh]
  int v1608; // [rsp+1C0h] [rbp+C0h]
  int v1609; // [rsp+1C4h] [rbp+C4h]
  unsigned int v1610; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1611; // [rsp+1CCh] [rbp+CCh]
  unsigned int v1612; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v1613; // [rsp+1D4h] [rbp+D4h]
  int v1614; // [rsp+1D8h] [rbp+D8h]
  int v1615; // [rsp+1DCh] [rbp+DCh]
  unsigned int v1616; // [rsp+1E0h] [rbp+E0h]
  int v1617; // [rsp+1E4h] [rbp+E4h]
  int v1618; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1619; // [rsp+1ECh] [rbp+ECh]
  unsigned int v1620; // [rsp+1F0h] [rbp+F0h]
  int v1621; // [rsp+1F4h] [rbp+F4h]
  int v1622; // [rsp+1F8h] [rbp+F8h]
  int v1623; // [rsp+1FCh] [rbp+FCh]
  int v1624; // [rsp+200h] [rbp+100h]
  int v1625; // [rsp+208h] [rbp+108h]
  int v1626; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v1627; // [rsp+210h] [rbp+110h]
  int v1628; // [rsp+214h] [rbp+114h]
  int v1629; // [rsp+218h] [rbp+118h]
  int v1630; // [rsp+220h] [rbp+120h]
  int v1631; // [rsp+228h] [rbp+128h]
  int v1632; // [rsp+230h] [rbp+130h]
  SIZE_T v1633; // [rsp+234h] [rbp+134h]
  unsigned int v1634; // [rsp+23Ch] [rbp+13Ch] BYREF
  unsigned int v1635; // [rsp+240h] [rbp+140h]
  unsigned int v1636; // [rsp+244h] [rbp+144h]
  unsigned int v1637; // [rsp+248h] [rbp+148h]
  int v1638; // [rsp+24Ch] [rbp+14Ch]
  int v1639; // [rsp+250h] [rbp+150h]
  unsigned int v1640; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v1641; // [rsp+258h] [rbp+158h]
  unsigned int v1642; // [rsp+25Ch] [rbp+15Ch] BYREF
  unsigned int v1643; // [rsp+260h] [rbp+160h]
  int v1644; // [rsp+264h] [rbp+164h]
  int v1645; // [rsp+268h] [rbp+168h]
  unsigned int v1646; // [rsp+26Ch] [rbp+16Ch]
  int v1647; // [rsp+270h] [rbp+170h]
  int v1648; // [rsp+274h] [rbp+174h]
  int v1649; // [rsp+278h] [rbp+178h]
  unsigned int v1650; // [rsp+27Ch] [rbp+17Ch]
  int v1651; // [rsp+280h] [rbp+180h]
  int v1652; // [rsp+284h] [rbp+184h]
  unsigned int v1653; // [rsp+288h] [rbp+188h]
  int v1654; // [rsp+28Ch] [rbp+18Ch]
  int v1655; // [rsp+290h] [rbp+190h]
  int v1656; // [rsp+294h] [rbp+194h]
  int v1657; // [rsp+298h] [rbp+198h]
  int v1658; // [rsp+2A0h] [rbp+1A0h]
  int v1659; // [rsp+2A4h] [rbp+1A4h]
  int v1660; // [rsp+2A8h] [rbp+1A8h]
  int v1661; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1662; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1663; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v1664; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1665; // [rsp+2BCh] [rbp+1BCh]
  int v1666; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1667; // [rsp+2C4h] [rbp+1C4h]
  int v1668; // [rsp+2C8h] [rbp+1C8h]
  int v1669; // [rsp+2CCh] [rbp+1CCh]
  unsigned int v1670; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v1671; // [rsp+2D4h] [rbp+1D4h]
  unsigned int v1672; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1673; // [rsp+2DCh] [rbp+1DCh]
  int v1674; // [rsp+2E0h] [rbp+1E0h]
  int v1675; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1676; // [rsp+2E8h] [rbp+1E8h]
  int v1677; // [rsp+2ECh] [rbp+1ECh]
  int v1678; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1679; // [rsp+2F4h] [rbp+1F4h]
  BOOL v1680; // [rsp+2F8h] [rbp+1F8h]
  BOOL v1681; // [rsp+2FCh] [rbp+1FCh]
  unsigned int v1682; // [rsp+300h] [rbp+200h]
  int v1683; // [rsp+304h] [rbp+204h]
  int v1684; // [rsp+308h] [rbp+208h]
  int v1685; // [rsp+30Ch] [rbp+20Ch]
  int v1686; // [rsp+310h] [rbp+210h]
  unsigned int v1687; // [rsp+314h] [rbp+214h]
  int v1688; // [rsp+318h] [rbp+218h]
  __int64 *v1689; // [rsp+320h] [rbp+220h]
  void *Src; // [rsp+328h] [rbp+228h]
  size_t Size; // [rsp+330h] [rbp+230h]
  __int64 v1692; // [rsp+338h] [rbp+238h]
  void *v1693; // [rsp+340h] [rbp+240h]
  size_t v1694; // [rsp+348h] [rbp+248h]
  unsigned __int64 v1695; // [rsp+350h] [rbp+250h]
  unsigned __int64 v1696; // [rsp+358h] [rbp+258h]
  LPVOID v1697; // [rsp+360h] [rbp+260h]
  LPVOID v1698; // [rsp+368h] [rbp+268h]
  CFilePropSheetPage *v1699; // [rsp+370h] [rbp+270h]
  SIZE_T v1700; // [rsp+378h] [rbp+278h]
  unsigned int *v1701; // [rsp+380h] [rbp+280h]
  SIZE_T v1702; // [rsp+388h] [rbp+288h]
  unsigned __int64 v1703; // [rsp+390h] [rbp+290h]
  _DWORD *v1704; // [rsp+398h] [rbp+298h]
  __int64 v1705; // [rsp+3A0h] [rbp+2A0h]
  _OWORD *v1706; // [rsp+3A8h] [rbp+2A8h]
  __int64 v1707; // [rsp+3B0h] [rbp+2B0h]
  LPVOID lpMem; // [rsp+3B8h] [rbp+2B8h]
  char *v1709; // [rsp+3C0h] [rbp+2C0h]
  HMODULE v1710; // [rsp+3C8h] [rbp+2C8h] BYREF
  DirectUI *v1711; // [rsp+3D0h] [rbp+2D0h]
  SIZE_T v1712; // [rsp+3D8h] [rbp+2D8h]
  void *v1713[3]; // [rsp+3E0h] [rbp+2E0h] BYREF
  SIZE_T v1714; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T v1715; // [rsp+400h] [rbp+300h]
  HMODULE phModule[2]; // [rsp+408h] [rbp+308h] BYREF
  unsigned __int64 v1717; // [rsp+418h] [rbp+318h]
  int *v1718; // [rsp+420h] [rbp+320h]
  _QWORD *v1719; // [rsp+428h] [rbp+328h]
  __int64 v1720; // [rsp+430h] [rbp+330h]
  _DWORD *v1721; // [rsp+438h] [rbp+338h]
  SIZE_T v1722; // [rsp+440h] [rbp+340h]
  unsigned int *v1723; // [rsp+448h] [rbp+348h]
  _DWORD *v1724; // [rsp+450h] [rbp+350h]
  void *v1725; // [rsp+458h] [rbp+358h]
  size_t v1726; // [rsp+460h] [rbp+360h]
  void *v1727; // [rsp+468h] [rbp+368h]
  size_t v1728; // [rsp+470h] [rbp+370h]
  unsigned __int64 v1729; // [rsp+478h] [rbp+378h]
  unsigned __int64 v1730; // [rsp+480h] [rbp+380h]
  LPVOID v1731; // [rsp+488h] [rbp+388h]
  unsigned __int64 v1732; // [rsp+490h] [rbp+390h]
  __int64 *v1733; // [rsp+498h] [rbp+398h]
  __int64 v1734; // [rsp+4A0h] [rbp+3A0h]
  _OWORD *v1735; // [rsp+4A8h] [rbp+3A8h]
  __int64 v1736; // [rsp+4B0h] [rbp+3B0h]
  void *v1737; // [rsp+4B8h] [rbp+3B8h]
  SIZE_T v1738; // [rsp+4C0h] [rbp+3C0h]
  LPVOID v1739; // [rsp+4C8h] [rbp+3C8h]
  LPVOID v1740; // [rsp+4D0h] [rbp+3D0h]
  HMODULE hModule; // [rsp+4D8h] [rbp+3D8h] BYREF
  void *v1742; // [rsp+4E0h] [rbp+3E0h]
  SIZE_T v1743; // [rsp+4E8h] [rbp+3E8h]
  int *v1744; // [rsp+4F0h] [rbp+3F0h]
  _QWORD *v1745; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1746; // [rsp+500h] [rbp+400h]
  SIZE_T v1747; // [rsp+508h] [rbp+408h] BYREF
  void *v1748; // [rsp+510h] [rbp+410h]
  size_t v1749; // [rsp+518h] [rbp+418h]
  void *v1750; // [rsp+520h] [rbp+420h]
  size_t v1751; // [rsp+528h] [rbp+428h]
  unsigned __int64 v1752; // [rsp+530h] [rbp+430h]
  unsigned __int64 v1753; // [rsp+538h] [rbp+438h]
  LPVOID v1754; // [rsp+540h] [rbp+440h]
  unsigned __int64 v1755; // [rsp+548h] [rbp+448h]
  __int64 *v1756; // [rsp+550h] [rbp+450h]
  __int64 v1757; // [rsp+558h] [rbp+458h]
  _OWORD *v1758; // [rsp+560h] [rbp+460h]
  __int64 v1759; // [rsp+568h] [rbp+468h]
  LPVOID v1760; // [rsp+570h] [rbp+470h]
  SIZE_T v1761; // [rsp+578h] [rbp+478h]
  SIZE_T v1762; // [rsp+580h] [rbp+480h]
  SIZE_T v1763; // [rsp+588h] [rbp+488h]
  HMODULE v1764; // [rsp+590h] [rbp+490h] BYREF
  DirectUI *v1765; // [rsp+598h] [rbp+498h]
  SIZE_T v1766; // [rsp+5A0h] [rbp+4A0h]
  int *v1767; // [rsp+5A8h] [rbp+4A8h]
  _QWORD *v1768; // [rsp+5B0h] [rbp+4B0h]
  __int64 v1769; // [rsp+5B8h] [rbp+4B8h]
  _DWORD *v1770; // [rsp+5C0h] [rbp+4C0h]
  size_t v1771; // [rsp+5C8h] [rbp+4C8h]
  unsigned int *v1772; // [rsp+5D0h] [rbp+4D0h]
  _DWORD *v1773; // [rsp+5D8h] [rbp+4D8h]
  void *v1774; // [rsp+5E0h] [rbp+4E0h]
  size_t v1775; // [rsp+5E8h] [rbp+4E8h]
  void *v1776; // [rsp+5F0h] [rbp+4F0h]
  size_t v1777; // [rsp+5F8h] [rbp+4F8h]
  unsigned __int64 v1778; // [rsp+600h] [rbp+500h]
  unsigned __int64 v1779; // [rsp+608h] [rbp+508h]
  LPVOID v1780; // [rsp+610h] [rbp+510h]
  unsigned __int64 v1781; // [rsp+618h] [rbp+518h]
  __int64 *v1782; // [rsp+620h] [rbp+520h]
  __int64 v1783; // [rsp+628h] [rbp+528h]
  unsigned int *v1784; // [rsp+630h] [rbp+530h]
  unsigned int v1785; // [rsp+638h] [rbp+538h]
  int v1786[3]; // [rsp+63Ch] [rbp+53Ch] BYREF
  unsigned __int64 v1787; // [rsp+648h] [rbp+548h]
  LPVOID v1788; // [rsp+650h] [rbp+550h]
  unsigned int v1789; // [rsp+658h] [rbp+558h]
  int v1790[3]; // [rsp+65Ch] [rbp+55Ch] BYREF
  unsigned __int64 v1791; // [rsp+668h] [rbp+568h]
  LPVOID v1792; // [rsp+670h] [rbp+570h]
  unsigned int v1793; // [rsp+678h] [rbp+578h]
  int v1794[3]; // [rsp+67Ch] [rbp+57Ch] BYREF
  unsigned __int64 v1795; // [rsp+688h] [rbp+588h]
  LPVOID v1796; // [rsp+690h] [rbp+590h]
  unsigned int v1797; // [rsp+698h] [rbp+598h]
  int v1798[3]; // [rsp+69Ch] [rbp+59Ch] BYREF
  unsigned __int64 v1799; // [rsp+6A8h] [rbp+5A8h]
  LPVOID v1800; // [rsp+6B0h] [rbp+5B0h]
  _QWORD v1801[2]; // [rsp+6B8h] [rbp+5B8h] BYREF
  int v1802; // [rsp+6C8h] [rbp+5C8h]
  unsigned __int64 v1803; // [rsp+6CCh] [rbp+5CCh]
  _QWORD v1804[2]; // [rsp+6D8h] [rbp+5D8h] BYREF
  int v1805; // [rsp+6E8h] [rbp+5E8h]
  unsigned int v1806; // [rsp+6ECh] [rbp+5ECh]
  int v1807; // [rsp+6F0h] [rbp+5F0h]
  _QWORD v1808[2]; // [rsp+6F8h] [rbp+5F8h] BYREF
  int v1809; // [rsp+708h] [rbp+608h]
  unsigned __int64 v1810; // [rsp+70Ch] [rbp+60Ch]
  _QWORD v1811[2]; // [rsp+718h] [rbp+618h] BYREF
  int v1812; // [rsp+728h] [rbp+628h]
  unsigned __int64 v1813; // [rsp+72Ch] [rbp+62Ch]
  size_t v1814; // [rsp+738h] [rbp+638h] BYREF
  void *v1815; // [rsp+740h] [rbp+640h] BYREF
  SIZE_T v1816; // [rsp+748h] [rbp+648h] BYREF
  void *v1817; // [rsp+750h] [rbp+650h] BYREF
  LPVOID v1818; // [rsp+758h] [rbp+658h]
  SIZE_T j; // [rsp+760h] [rbp+660h] BYREF
  void *v1820; // [rsp+768h] [rbp+668h] BYREF
  WCHAR *v1821; // [rsp+770h] [rbp+670h] BYREF
  int v1822; // [rsp+778h] [rbp+678h] BYREF
  LPCWSTR lpFileName; // [rsp+780h] [rbp+680h] BYREF
  unsigned __int16 *v1824; // [rsp+788h] [rbp+688h] BYREF
  LPVOID pv; // [rsp+790h] [rbp+690h]
  LPCITEMIDLIST pidl; // [rsp+798h] [rbp+698h]
  SHFILEINFOW psfi; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR v1828[128]; // [rsp+A60h] [rbp+960h] BYREF
  unsigned __int16 v1829[256]; // [rsp+B60h] [rbp+A60h] BYREF
  WCHAR Buffer[384]; // [rsp+D60h] [rbp+C60h] BYREF

  v1699 = this;
  v1683 = -1;
  v1680 = 0;
  v1682 = 0;
  v1684 = -1;
  v1681 = 1;
  v2 = -1;
  v3 = -1;
  memset_0(v1829, 0, sizeof(v1829));
  v4 = 0LL;
  v1821 = 0LL;
  v5 = 0;
  lpFileName = 0LL;
  v1824 = 0LL;
  while ( 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), v5, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1682 |= FileAttributesW;
    v2 &= FileAttributesW;
    if ( !v1680 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
      pv = v7;
      if ( v7 )
      {
        SHGetFileInfoW((LPCWSTR)v7, 0, &psfi, v8, 0x408u);
        v7 = pv;
      }
      v9 = v1829;
      if ( v1829[0] )
      {
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)psfi.szTypeName - (char *)v1829);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        v1680 = v11 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1829, 256LL, (char *)psfi.szTypeName);
        v7 = pv;
      }
      pv = 0LL;
      if ( v7 )
        CoTaskMemFree(v7);
    }
    pidl = (LPCITEMIDLIST)HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
    if ( pidl && !v1824 && (FileAttributesW & 0x4000) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v1824,
        0LL);
      GetSourceEnterpriseId(pidl, &v1824);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1681 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1681 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          &v1821,
          (__int64)lpFileName);
        v4 = v1821;
      }
    }
    v12 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
    ++v5;
  }
  v1684 = v3;
  v1821 = v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v13 = v1682;
  if ( (v1682 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v13);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1685 = 0;
  v1686 = 0;
  v1713[0] = 0LL;
  v1687 = 0;
  v1549 = 0LL;
  v1688 = 0;
  v1561 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1549, (__int64)v14);
  v1555 = (void *)v1549;
  v15 = -2147024882;
  if ( v1549 )
  {
    Src = &unk_18067BBC0;
    v18 = 0LL;
    v1818 = 0LL;
    *(_QWORD *)&v1786[1] = 0LL;
    v1563 = 0;
    v1787 = 0LL;
    v1788 = 0LL;
    v1564 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1535 = (size_t)v20;
    if ( !v20 )
    {
      v16 = -1073741801;
      LastError = -1073741801;
      goto LABEL_614;
    }
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v1817 = v20;
    v1694 = 8LL;
    v1693 = &unk_18067BB00;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v1538 = (SIZE_T)v23;
    if ( !v23 )
    {
LABEL_38:
      v16 = -1073741801;
      LastError = -1073741801;
      goto LABEL_613;
    }
    memcpy_0(v23, v1693, v1694);
    v1551 = v1694;
    v1818 = v23;
    v1695 = __rdtsc();
    dwBytes = 0;
    v24 = RtlUIntAdd(4u, 4, (int *)&v1537);
    v25 = dwBytes_4;
    v16 = v24;
    LastError = v24;
    if ( v24 >= 0 )
      v25 = v1537;
    dwBytes_4 = v25;
    if ( v24 < 0 )
      goto LABEL_613;
    v26 = RtlUIntAdd(0, v25, &dwBytes);
    v16 = v26 | 0x10000000;
    LastError = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_613;
    v16 = RtlUIntAdd(v27, v21, &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v28 = dwBytes_4;
    dwBytes_4 = v28;
    if ( v16 < 0 )
      goto LABEL_613;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v16 = v29 | 0x10000000;
    LastError = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_613;
    v16 = RtlUIntAdd(v31, v30, &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v32 = dwBytes_4;
    dwBytes_4 = v32;
    if ( v16 < 0 )
      goto LABEL_613;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v16 = v33 | 0x10000000;
    LastError = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_613;
    v16 = RtlUIntAdd(v34, v34 + 4, &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v35 = dwBytes_4;
    dwBytes_4 = v35;
    if ( v16 < 0 )
      goto LABEL_613;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v16 = v36 | 0x10000000;
    LastError = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_613;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v37, &pcchLength) < 0 )
      goto LABEL_56;
    v16 = RtlUIntAdd(v38, 2 * ((int)pcchLength + 1), &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v39 = dwBytes_4;
    dwBytes_4 = v39;
    if ( v16 < 0 )
      goto LABEL_613;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v16 = v40 | 0x10000000;
    LastError = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_613;
    v16 = RtlUIntAdd(v41, v41, &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v42 = dwBytes_4;
    dwBytes_4 = v42;
    if ( v16 < 0 )
      goto LABEL_613;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v16 = v43 | 0x10000000;
    LastError = v43 | 0x10000000;
    if ( v43 < 0 )
      goto LABEL_613;
    v16 = RtlUIntAdd(v44, v44, &dwBytes_4);
    LastError = v16;
    if ( v16 >= 0 )
      v45 = dwBytes_4;
    dwBytes_4 = v45;
    if ( v16 < 0 )
      goto LABEL_613;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v16 = v46 | 0x10000000;
    LastError = v46 | 0x10000000;
    if ( v46 < 0 )
      goto LABEL_613;
    v1786[0] = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    if ( !v49 )
      goto LABEL_38;
    *(_QWORD *)&v1786[1] = v49;
    v1785 = 0;
    v1565 = 0;
    v16 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v1548);
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_613;
    if ( v50 + 2 > (_DWORD *)((char *)v50 + (unsigned int)v1786[0]) )
    {
LABEL_72:
      v16 = -1073741789;
      goto LABEL_612;
    }
    v52 = v1548;
    *v50 = v51;
    *v52 = v1565;
    v53 = ++v1785;
    if ( (_DWORD)v21 )
    {
      if ( !*(_QWORD *)&v1786[1] )
      {
        v54 = v21;
        v55 = v51;
        v56 = RtlUIntAdd(v51, v54, (int *)&v1537);
        v57 = v1566;
        v16 = v56;
        LastError = v56;
        if ( v56 >= 0 )
          v57 = v1537;
        v1566 = v57;
        if ( v56 < 0 )
          goto LABEL_613;
        v16 = RtlUIntAdd(v1786[0], v57, v1786);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_613;
        ++v1785;
        goto LABEL_91;
      }
      v58 = *(int **)&v1786[1];
      pcchLength = *(_QWORD *)&v1786[1];
      if ( v53 )
      {
        while ( 1 )
        {
          v16 = RtlUIntAdd(4u, *v58, (int *)&v1537);
          LastError = v16;
          if ( v16 >= 0 )
            v61 = v1537;
          v1566 = v61;
          if ( v16 < 0 )
            break;
          v16 = RtlULongLongAdd(v60, v61, &pcchLength);
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_89;
          v58 = (int *)pcchLength;
          if ( v62 + 1 >= v1785 )
            goto LABEL_86;
        }
        v55 = v59;
      }
      else
      {
LABEL_86:
        v16 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v1548);
        LastError = v16;
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)v63 + v21 + 4 > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
            goto LABEL_72;
          v64 = (const void *)v1535;
          v65 = v1548;
          *v63 = v21;
          memcpy_0(v65, v64, v21);
          ++v1785;
        }
LABEL_89:
        v55 = 4LL;
      }
    }
    else
    {
      v16 = -1073741811;
      LastError = -1073741811;
      v55 = v51;
    }
    if ( v16 < 0 )
      goto LABEL_613;
LABEL_91:
    if ( (_DWORD)v1551 )
    {
      if ( !*(_QWORD *)&v1786[1] )
      {
        v66 = RtlUIntAdd(v55, v1551, (int *)&v1537);
        v67 = v1567;
        v16 = v66;
        LastError = v66;
        if ( v66 >= 0 )
          v67 = v1537;
        v1567 = v67;
        if ( v66 < 0 )
          goto LABEL_613;
        LastError = RtlUIntAdd(v1786[0], v67, v1786);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_613;
        ++v1785;
        goto LABEL_111;
      }
      v68 = *(int **)&v1786[1];
      v1535 = *(_QWORD *)&v1786[1];
      if ( v1785 )
      {
        do
        {
          v69 = RtlUIntAdd(v55, *v68, (int *)&v1537);
          LastError = v69;
          v16 = v69;
          if ( v69 >= 0 )
            v71 = v1537;
          v1567 = v71;
          if ( v69 < 0 )
            goto LABEL_613;
          LastError = RtlULongLongAdd(v70, v71, &v1535);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_613;
          v68 = (int *)v1535;
        }
        while ( v72 + 1 < v1785 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v68, v55, (unsigned __int64 *)&v1548);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_613;
      if ( (unsigned __int64)v73 + v74 + 4 > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
        goto LABEL_72;
      v75 = (const void *)v1538;
      v76 = v1548;
      *v73 = v74;
      memcpy_0(v76, v75, v74);
      ++v1785;
    }
    else
    {
      v16 = -1073741811;
      LastError = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_613;
LABEL_111:
    v1696 = v1695;
    if ( *(_QWORD *)&v1786[1] )
    {
      v80 = *(int **)&v1786[1];
      v1535 = *(_QWORD *)&v1786[1];
      if ( v1785 )
      {
        do
        {
          v81 = RtlUIntAdd(v55, *v80, (int *)&v1537);
          LastError = v81;
          v16 = v81;
          if ( v81 >= 0 )
            v83 = v1537;
          v1568 = v83;
          if ( v81 < 0 )
            goto LABEL_613;
          LastError = RtlULongLongAdd(v82, v83, &v1535);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_613;
          v80 = (int *)v1535;
        }
        while ( v84 + 1 < v1785 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v80, v55, (unsigned __int64 *)&v1548);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_613;
      if ( (unsigned __int64)(v85 + 3) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
        goto LABEL_72;
      v86 = v1548;
      *v85 = 8;
      *v86 = v1696;
      ++v1785;
      if ( v16 < 0 )
        goto LABEL_613;
    }
    else
    {
      v77 = RtlUIntAdd(v55, 8, (int *)&v1537);
      v78 = v1568;
      v16 = v77;
      LastError = v77;
      if ( v77 >= 0 )
        v78 = v1537;
      v1568 = v78;
      if ( v77 < 0 )
        goto LABEL_613;
      LastError = RtlUIntAdd(v1786[0], v78, v1786);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_613;
      ++v1785;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v79, &v1535) < 0 )
    {
LABEL_56:
      v16 = -1073741762;
LABEL_612:
      LastError = v16;
      goto LABEL_613;
    }
    LastError = RtlULongLongAdd(v1535, 1LL, &v1535);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_613;
    if ( 2 * (_DWORD)v1535 )
    {
      if ( !*(_QWORD *)&v1786[1] )
      {
        v87 = RtlUIntAdd(v55, 2 * (int)v1535, (int *)&v1537);
        v88 = v1569;
        v16 = v87;
        LastError = v87;
        if ( v87 >= 0 )
          v88 = v1537;
        v1569 = v88;
        if ( v87 < 0 )
          goto LABEL_613;
        v16 = RtlUIntAdd(v1786[0], v88, v1786);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_613;
        ++v1785;
        v16 = 0;
        LastError = 0;
LABEL_147:
        if ( v16 < 0 )
          goto LABEL_613;
        v1570 = v1688;
        if ( *(_QWORD *)&v1786[1] )
        {
          v99 = *(int **)&v1786[1];
          v1535 = *(_QWORD *)&v1786[1];
          if ( v1785 )
          {
            do
            {
              v16 = RtlUIntAdd(v55, *v99, (int *)&v1537);
              LastError = v16;
              if ( v16 >= 0 )
                v101 = v1537;
              v1571 = v101;
              if ( v16 < 0 )
                goto LABEL_613;
              v16 = RtlULongLongAdd(v100, v101, &v1535);
              LastError = v16;
              if ( v16 < 0 )
                goto LABEL_613;
              v99 = (int *)v1535;
            }
            while ( v102 + 1 < v1785 );
          }
          v16 = RtlULongLongAdd((unsigned __int64)v99, v55, (unsigned __int64 *)&v1548);
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_613;
          if ( (unsigned __int64)(v103 + 2) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
            goto LABEL_72;
          v104 = v1548;
          *v103 = v55;
          *v104 = v1570;
          ++v1785;
        }
        else
        {
          v97 = RtlUIntAdd(v55, v55, (int *)&v1537);
          v98 = v1571;
          v16 = v97;
          LastError = v97;
          if ( v97 >= 0 )
            v98 = v1537;
          v1571 = v98;
          if ( v97 < 0 )
            goto LABEL_613;
          v16 = RtlUIntAdd(v1786[0], v98, v1786);
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_613;
          ++v1785;
        }
        v1572 = v55;
        if ( !*(_QWORD *)&v1786[1] )
        {
          v105 = RtlUIntAdd(v55, v55, (int *)&v1537);
          v106 = v1573;
          v16 = v105;
          LastError = v105;
          if ( v105 >= 0 )
            v106 = v1537;
          v1573 = v106;
          if ( v105 < 0 )
            goto LABEL_613;
          LastError = RtlUIntAdd(v1786[0], v106, v1786);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_613;
          ++v1785;
          goto LABEL_178;
        }
        v107 = *(int **)&v1786[1];
        v1535 = *(_QWORD *)&v1786[1];
        if ( v1785 )
        {
          do
          {
            v108 = RtlUIntAdd(v55, *v107, (int *)&v1537);
            LastError = v108;
            v16 = v108;
            if ( v108 >= 0 )
              v110 = v1537;
            v1573 = v110;
            if ( v108 < 0 )
              goto LABEL_613;
            LastError = RtlULongLongAdd(v109, v110, &v1535);
            v16 = LastError;
            if ( LastError < 0 )
              goto LABEL_613;
            v107 = (int *)v1535;
          }
          while ( v111 + 1 < v1785 );
        }
        LastError = RtlULongLongAdd((unsigned __int64)v107, v55, (unsigned __int64 *)&v1548);
        v16 = LastError;
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v112 + 2) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
            goto LABEL_72;
          v113 = v1548;
          *v112 = v55;
          *v113 = v1572;
          ++v1785;
          if ( v16 < 0 )
            goto LABEL_613;
LABEL_178:
          v114 = RtlUIntAdd(v55, v55, (int *)&v1537);
          v116 = v1544;
          v16 = v114;
          LastError = v114;
          if ( v114 >= 0 )
            v116 = v1537;
          v1544 = v116;
          if ( v114 < 0 )
            goto LABEL_203;
          v1537 = v116;
          v117 = RtlUIntAdd(v115, 8, &v1544);
          LastError = v117;
          v119 = v118;
          v16 = v117;
          if ( v117 >= 0 )
            v119 = v1544;
          v1544 = v119;
          if ( v117 < 0 )
            goto LABEL_203;
          LastError = RtlUIntAdd(v118, v119, (int *)&v1537);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_203;
          v120 = RtlUIntAdd(v55, v55, &v1544);
          LastError = v120;
          v16 = v120;
          if ( v120 >= 0 )
            v121 = v1544;
          v1544 = v121;
          if ( v120 < 0 )
            goto LABEL_203;
          LastError = RtlUIntAdd(v1537, v121, (int *)&v1537);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_203;
          v122 = RtlUIntAdd(v55, v55, &v1544);
          LastError = v122;
          v16 = v122;
          if ( v122 >= 0 )
            v123 = v1544;
          v1544 = v123;
          if ( v122 < 0 )
            goto LABEL_203;
          LastError = RtlUIntAdd(v1537, v123, (int *)&v1537);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_203;
          v124 = RtlUIntAdd(v55, v55, &v1544);
          LastError = v124;
          v16 = v124;
          if ( v124 >= 0 )
            v125 = v1544;
          v1544 = v125;
          if ( v124 < 0 )
            goto LABEL_203;
          LastError = RtlUIntAdd(v1537, v125, (int *)&v1537);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_203;
          v126 = RtlUIntAdd(v55, v55, &v1544);
          LastError = v126;
          v16 = v126;
          if ( v126 >= 0 )
            v127 = v1544;
          v1544 = v127;
          if ( v126 < 0 )
          {
LABEL_203:
            v128 = v1544;
          }
          else
          {
            v16 = RtlUIntAdd(v1537, v127, (int *)&v1537);
            LastError = v16;
            v128 = v1544;
            if ( v16 >= 0 )
              v128 = v1537;
          }
          v1537 = v128;
          if ( v16 < 0 )
            goto LABEL_613;
          v1816 = 0LL;
          dwBytes = 0;
          v1698 = 0LL;
          v1541 = 0LL;
          LODWORD(pcchLength) = 0;
          v1539 = 0LL;
          v1574 = 0LL;
          v1540 = 0LL;
          v1558 = 0LL;
          v1703 = __rdtsc();
          v1575 = 8;
          v131 = RtlUIntAdd(8u, v1786[0], (int *)&v1575);
          if ( v131 >= 0 )
          {
            v132 = (v1575 + 7) & 0xFFFFFFF8;
            if ( v132 >= v1575 )
            {
              v1575 = (v1575 + 7) & 0xFFFFFFF8;
              v133 = v132;
              v134 = GetProcessHeap();
              v135 = HeapAlloc(v134, 8u, v133);
              if ( v135 )
              {
                *v135 = v1785;
                v1535 = (size_t)v135;
                v131 = RtlULongLongAdd((unsigned __int64)v135, v55, &v1535);
                if ( v131 < 0
                  || (v136 = v1535, *(_DWORD *)v1535 = v1786[0], v131 = RtlULongLongAdd(v136, v55, &v1535), v131 < 0) )
                {
                  v130 = 0LL;
                  v129 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v135 + v1575 - 8) = v1703;
                  memcpy_0((void *)v1535, *(const void **)&v1786[1], (unsigned int)v1786[0]);
                  v129 = v1575;
                  v130 = (SIZE_T)v135;
                  v1816 = (SIZE_T)v135;
                  v135 = 0LL;
                  dwBytes = v1575;
                }
                if ( v135 )
                {
                  v137 = GetProcessHeap();
                  HeapFree(v137, 0, v135);
                  v129 = dwBytes;
                  v130 = v1816;
                }
              }
              else
              {
                v131 = -1073741801;
                v129 = 0;
                v130 = 0LL;
              }
            }
            else
            {
              v131 = -1073741675;
            }
          }
          v16 = v131 | 0x10000000;
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_494;
          v1689 = 0LL;
          v138 = 0LL;
          v1705 = 0LL;
          v1706 = 0LL;
          v1707 = 0LL;
          lpMem = 0LL;
          v1709 = 0LL;
          v1553 = 0LL;
          if ( v130 )
          {
            v140 = v129;
            v1552 = (LPVOID)v129;
            if ( v129 && (v1814 = v129 + 8LL, v141 = DirectUI::HAlloc((DirectUI *)v1814), v1556 = v141, v142 = 0, v141) )
            {
              v143 = (unsigned __int8 *)v1816;
              v1536 = 0;
              v144 = 0LL;
              if ( v140 )
              {
                do
                {
                  v142 ^= *(_BYTE *)(v144 + v1816);
                  ++v144;
                }
                while ( v144 < v140 );
                v1536 = v142;
              }
              dwBytes = 0;
              v145 = -1;
              LastError = 0;
              v146 = v141;
              v147 = 0;
              j = 0xC81ECB17B1B54A58uLL;
              v1576 = 0;
              v1577 = -1;
              v148 = v140 & 7;
              if ( (v140 & 7) != 0 )
              {
                dwBytes = 0;
                LastError = 0;
                v149 = 0;
                v150 = 56;
                v151 = 0;
                do
                {
                  v152 = *v143++;
                  if ( v149 >= 4 )
                  {
                    v153 = (v152 << v150) | dwBytes;
                    dwBytes = v153;
                  }
                  else
                  {
                    v153 = dwBytes;
                    v151 |= v152 << (v150 - 32);
                  }
                  ++v149;
                  v150 -= 8;
                }
                while ( v149 < (int)v148 );
                LastError = v151;
                v147 = v151 ^ 0xB17A307A;
                v154 = v153 ^ 0x42F6B18D;
                v1576 = v151 ^ 0xB17A307A;
                v1577 = v153 ^ 0x42F6B18D;
                v155 = 0;
                if ( (v140 & 7) != 0 )
                {
                  do
                  {
                    v1535 = (size_t)(v146 + 1);
                    if ( v155 >= 4 )
                    {
                      v154 = __ROL4__(v154, 8);
                      v156 = v154;
                    }
                    else
                    {
                      v147 = __ROL4__(v147, 8);
                      v156 = v147;
                    }
                    *v146 = v156;
                    ++v155;
                    v146 = (_BYTE *)v1535;
                  }
                  while ( v155 < (int)v148 );
                  v147 = v1576;
                  v154 = v1577;
                }
                if ( v148 <= 4 )
                {
                  v145 = 0;
                  v1577 = 0;
                  if ( v148 < 4 )
                  {
                    v147 = v147 >> (8 * (4 - v148)) << (8 * (4 - v148));
                    v1576 = v147;
                  }
                }
                else
                {
                  v145 = v154 >> (8 * (8 - v148)) << (8 * (8 - v148));
                  v1577 = v145;
                }
              }
              v1547 = v140 >> 3;
              if ( v140 >> 3 )
              {
                v157 = v146 + 7;
                v158 = v1547;
                v159 = dwBytes;
                v160 = LastError;
                v161 = WORD2(j);
                LODWORD(v1551) = HIWORD(j);
                LODWORD(v1535) = WORD1(j);
                v162 = v143 + 2;
                do
                {
                  v163 = v162[1] | ((*v162 | ((*(v162 - 1) | (*(v162 - 2) << 8)) << 8)) << 8);
                  v164 = v162[5];
                  v165 = (v162[4] | ((v162[3] | (v162[2] << 8)) << 8)) << 8;
                  v162 += 8;
                  v166 = v164 | v165;
                  v167 = v166 ^ v145;
                  v168 = HIDWORD(j) ^ v147 ^ v163 ^ (v167 - 19032);
                  v169 = (__ROR4__(v168, 7) + WORD1(j) * __ROR4__(v147 ^ v163 ^ (v167 - 19032), 15)) ^ v167;
                  v170 = (v161 * __ROR4__(v169 - 1313519016, 9) - __ROR4__(v169, 10)) ^ v168;
                  v171 = (__ROL4__(v170, 5) + HIWORD(j) * __ROL4__(v161 ^ v170, 4)) ^ v169;
                  v172 = (HIDWORD(j) - (v171 ^ 0xB1B54A58)) ^ v170;
                  v173 = (WORD1(j) * (v172 - 19032) - (v172 >> 6)) ^ v171;
                  v174 = (19032 * (v161 ^ __ROR4__(v173, 15))) ^ v172;
                  v175 = (v161 * (HIWORD(j) + __ROR4__(~v174, 3))) ^ v173;
                  v176 = (v175 - 19032 - HIDWORD(j)) ^ v174;
                  v177 = (v1535 * (v1551 ^ v176)) ^ __ROR4__(v176, 10) ^ v175;
                  v178 = __ROR4__(v177, 3) ^ (v161 * __ROL4__(v177 ^ 0x4A58, 6)) ^ v176;
                  v179 = (19032 * (__ROR4__(v178, 15) - HIWORD(j))) ^ v177;
                  v180 = (v179 >> 15) ^ (19032 * __ROL4__(v179 - v161, 3)) ^ (v179 >> 1) ^ (19032 * (HIWORD(j) ^ v179)) ^ v178;
                  v181 = (WORD1(j) * (v180 - v161) - (v180 >> 13)) ^ v179;
                  v182 = __ROR4__(v181, 11) ^ (v161 * __ROR4__(-1313519016 - v181, 9)) ^ v180;
                  v183 = (v182 + 1313519016 - HIWORD(j)) ^ v181;
                  v184 = (19032 * (v1535 ^ v183) - __ROR4__(v183, 7)) ^ v182;
                  v185 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v184, 4) - __ROR4__(v184, 16)) ^ v183;
                  v186 = (__ROR4__(v185, 4) + v161 * __ROR4__(-1313519016 - v185, 10)) ^ v184;
                  v187 = __ROR4__(v186, 9) ^ (HIWORD(j) * __ROR4__(v186 + 1313519016, 4)) ^ v185;
                  v188 = (19032 * __ROL4__(HIDWORD(j) ^ v187, 8) - __ROL4__(v187, 2)) ^ v186;
                  v189 = (WORD1(j) * __ROR4__(HIDWORD(j) - v188, 11) - __ROR4__(v188, 12)) ^ v187;
                  v190 = (v189 >> 8) ^ (v161 * (v189 ^ WORD1(j))) ^ v188;
                  v1576 = v160 ^ v190;
                  v160 = v163;
                  v191 = v159 ^ HIDWORD(j) ^ v190 ^ v189 ^ 0xB1B54A58;
                  v159 = v166;
                  v1577 = v191;
                  *(v157 - 4) = v1576;
                  v1576 = __ROR4__(v1576, 8);
                  *v157 = v1577;
                  v157 += 8;
                  v1577 = __ROR4__(v1577, 8);
                  *(v157 - 13) = v1576;
                  v1576 = __ROR4__(v1576, 8);
                  *(v157 - 9) = v1577;
                  v1577 = __ROR4__(v1577, 8);
                  *(v157 - 14) = v1576;
                  v1576 = __ROR4__(v1576, 8);
                  *(v157 - 10) = v1577;
                  v1577 = __ROR4__(v1577, 8);
                  *(v157 - 15) = v1576;
                  *(v157 - 11) = v1577;
                  v147 = __ROR4__(v1576, 8);
                  v145 = __ROR4__(v1577, 8);
                  v1576 = v147;
                  v1577 = v145;
                  --v158;
                }
                while ( v158 );
                v142 = v1536;
                v4 = v1821;
                v15 = -2147024882;
                v138 = (_QWORD *)v1553;
                v140 = (unsigned __int64)v1552;
              }
              v192 = v1556;
              *(_QWORD *)((char *)v1556 + v140) = v142;
              lpMem = v192;
              v1709 = (char *)(v140 + 8);
              v1705 = 8LL;
              v1689 = &qword_18067BBB0;
              v1707 = 160LL;
              v1706 = xmmword_18067BB10;
              v193 = GetProcessHeap();
              v194 = HeapAlloc(v193, 8u, 0x30uLL);
              if ( v194 )
              {
                v195 = v1814;
                *(_DWORD *)v194 = v1814;
                v1547 = v195;
                v196 = GetProcessHeap();
                v197 = HeapAlloc(v196, 8u, v1547);
                if ( !v197 )
                  goto LABEL_247;
                v194[1] = v197;
                memcpy_0(v197, v192, v1547);
                *((_DWORD *)v194 + 4) = 160;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, 0xA0uLL);
                if ( !v199 )
                  goto LABEL_247;
                v194[3] = v199;
                *v199 = xmmword_18067BB10[0];
                v199[1] = xmmword_18067BB10[1];
                v199[2] = xmmword_18067BB10[2];
                v199[3] = xmmword_18067BB10[3];
                v199[4] = xmmword_18067BB10[4];
                v199[5] = xmmword_18067BB10[5];
                v199[6] = xmmword_18067BB10[6];
                v199[7] = xmmword_18067BB10[7];
                v199[8] = xmmword_18067BB10[8];
                v199[9] = xmmword_18067BB10[9];
                *((_DWORD *)v194 + 8) = 8;
                v200 = GetProcessHeap();
                v201 = HeapAlloc(v200, 8u, 8uLL);
                if ( v201 )
                {
                  v194[5] = v201;
                  v138 = v194;
                  *v201 = qword_18067BBB0;
                  v139 = 0;
                  v194 = 0LL;
                }
                else
                {
LABEL_247:
                  v139 = -1073741801;
                }
                if ( v194 )
                {
                  v1547 = v194[1];
                  if ( v1547 )
                  {
                    v202 = GetProcessHeap();
                    HeapFree(v202, 0, (LPVOID)v1547);
                    v194[1] = 0LL;
                  }
                  v1547 = v194[3];
                  if ( v1547 )
                  {
                    v203 = GetProcessHeap();
                    HeapFree(v203, 0, (LPVOID)v1547);
                    v194[3] = 0LL;
                  }
                  v1547 = v194[5];
                  if ( v1547 )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, (LPVOID)v1547);
                    v194[5] = 0LL;
                  }
                  v205 = GetProcessHeap();
                  HeapFree(v205, 0, v194);
                }
              }
              else
              {
                v139 = -1073741801;
              }
              if ( v139 >= 0 )
              {
                v1698 = v138;
                v138 = 0LL;
              }
            }
            else
            {
              v139 = -1073741823;
            }
            v206 = lpMem;
            if ( lpMem )
            {
              v207 = GetProcessHeap();
              HeapFree(v207, 0, v206);
              lpMem = 0LL;
            }
            if ( v138 )
            {
              v208 = (void *)v138[1];
              if ( v208 )
              {
                v209 = GetProcessHeap();
                HeapFree(v209, 0, v208);
                v138[1] = 0LL;
              }
              v210 = (void *)v138[3];
              if ( v210 )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, v210);
                v138[3] = 0LL;
              }
              v212 = (void *)v138[5];
              if ( v212 )
              {
                v213 = GetProcessHeap();
                HeapFree(v213, 0, v212);
                v138[5] = 0LL;
              }
              v214 = GetProcessHeap();
              HeapFree(v214, 0, v138);
            }
          }
          else
          {
            v139 = -1073741811;
          }
          v16 = v139 | 0x10000000;
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_494;
          v215 = (const void **)v1698;
          LODWORD(v1535) = 4;
          v217 = RtlUIntAdd(4u, *(_DWORD *)v1698, (int *)&v1535);
          if ( v217 < 0
            || (v217 = RtlUIntAdd(v1535, v216, (int *)&v1535), v217 < 0)
            || (v217 = RtlUIntAdd(v1535, *((_DWORD *)v215 + 4), (int *)&v1535), v217 < 0)
            || (v217 = RtlUIntAdd(v1535, v218, (int *)&v1535), v217 < 0) )
          {
            v219 = v1578;
          }
          else
          {
            v217 = RtlUIntAdd(v1535, *((_DWORD *)v215 + 8), (int *)&v1535);
            v219 = v1578;
            if ( v217 >= 0 )
              v219 = v1535;
            v1578 = v219;
          }
          if ( v217 >= 0 )
          {
            v220 = v219;
            v221 = GetProcessHeap();
            v222 = HeapAlloc(v221, 8u, v220);
            if ( v222 )
            {
              *v222 = *(_DWORD *)v215;
              v1547 = (SIZE_T)v222;
              v217 = RtlULongLongAdd((unsigned __int64)v222, 4LL, &v1547);
              if ( v217 >= 0 )
              {
                memcpy_0((void *)v1547, v215[1], *(unsigned int *)v215);
                v217 = RtlULongLongAdd(v1547, *(unsigned int *)v215, &v1547);
                if ( v217 >= 0 )
                {
                  v223 = v1547;
                  *(_DWORD *)v1547 = *((_DWORD *)v215 + 4);
                  v217 = RtlULongLongAdd(v223, 4LL, &v1547);
                  if ( v217 >= 0 )
                  {
                    memcpy_0((void *)v1547, v215[3], *((unsigned int *)v215 + 4));
                    v217 = RtlULongLongAdd(v1547, *((unsigned int *)v215 + 4), &v1547);
                    if ( v217 >= 0 )
                    {
                      v224 = v1547;
                      *(_DWORD *)v1547 = *((_DWORD *)v215 + 8);
                      v217 = RtlULongLongAdd(v224, 4LL, &v1547);
                      if ( v217 >= 0 )
                      {
                        memcpy_0((void *)v1547, v215[5], *((unsigned int *)v215 + 8));
                        v217 = RtlULongLongAdd(v1547, *((unsigned int *)v215 + 8), &v1547);
                        if ( v217 >= 0 )
                        {
                          v1541 = (SIZE_T)v222;
                          v222 = 0LL;
                          LODWORD(pcchLength) = v1578;
                        }
                      }
                    }
                  }
                }
              }
              if ( v222 )
              {
                v225 = GetProcessHeap();
                HeapFree(v225, 0, v222);
              }
            }
            else
            {
              v217 = -1073741801;
            }
          }
          v16 = v217 | 0x10000000;
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_494;
          v1714 = 0LL;
          v1579 = 0;
          v226 = 0;
          v1715 = 0LL;
          v1580 = 0;
          v1581 = 8;
          v227 = RtlUIntAdd(8u, v1537, (int *)&v1581);
          v16 = v229 | v227;
          LastError = v229 | v227;
          if ( (v229 | v227) >= 0 )
          {
            v230 = (v1581 + 7) & 0xFFFFFFF8;
            if ( v230 >= v1581 )
            {
              v1583 = (v1581 + 7) & 0xFFFFFFF8;
              v231 = RtlUIntAdd(v230, v228, (int *)&v1583);
              v232 = v1582;
              v16 = v231;
              if ( v231 >= 0 )
                v232 = v1583;
              v1582 = v232;
            }
            else
            {
              v16 = -1073741675;
            }
            LastError = v16;
            if ( v16 < 0 )
              goto LABEL_494;
            if ( *(_QWORD *)&v1786[1] && v1785 > 1 )
            {
              v233 = *(unsigned int **)&v1786[1];
              v1547 = *(_QWORD *)&v1786[1];
              while ( 1 )
              {
                v234 = *v233;
                v16 = RtlULongLongAdd((unsigned __int64)v233, 4LL, &v1547);
                LastError = v16;
                if ( v16 < 0 )
                  break;
                v16 = RtlULongLongAdd(v1547, v234, &v1547);
                LastError = v16;
                if ( v16 < 0 )
                  break;
                v233 = (unsigned int *)v1547;
                if ( v235 != -1 )
                {
                  v16 = RtlULongLongAdd(v1547, 4LL, &v1547);
                  LastError = v16;
                  if ( v16 < 0 )
                    break;
                  v237 = v1547;
                  v1579 = v236;
                  if ( !v236 )
                    v237 = 0LL;
                  v1714 = v237;
                  if ( v1785 <= 2 )
                  {
                    v16 = -1073741811;
                    LastError = -1073741811;
                    break;
                  }
                  v238 = *(unsigned int **)&v1786[1];
                  v1547 = *(_QWORD *)&v1786[1];
                  while ( 1 )
                  {
                    v239 = *v238;
                    LastError = RtlULongLongAdd((unsigned __int64)v238, 4LL, &v1547);
                    v16 = LastError;
                    if ( LastError < 0 )
                      break;
                    LastError = RtlULongLongAdd(v1547, v239, &v1547);
                    v16 = LastError;
                    if ( LastError < 0 )
                      break;
                    v238 = (unsigned int *)v1547;
                    if ( (unsigned int)(v241 + 1) >= 2 )
                    {
                      LastError = RtlULongLongAdd(v1547, 4LL, &v1547);
                      v16 = LastError;
                      if ( LastError < 0 )
                        goto LABEL_334;
                      v243 = v1547;
                      v1580 = v242;
                      v226 = v242;
                      if ( !v242 )
                        v243 = 0LL;
                      v1715 = v243;
                      break;
                    }
                  }
                  if ( v16 >= 0 )
                  {
                    LODWORD(v1535) = 4;
                    LastError = RtlUIntAdd(4u, v240, (int *)&v1535);
                    v16 = LastError;
                    if ( LastError < 0
                      || (LastError = RtlUIntAdd(v1535, 4, (int *)&v1535), v16 = LastError, LastError < 0)
                      || (LastError = RtlUIntAdd(v1535, v244, (int *)&v1535), v16 = LastError, LastError < 0)
                      || (LastError = RtlUIntAdd(v1535, 4, (int *)&v1535), v16 = LastError, LastError < 0) )
                    {
                      v245 = v1584;
                    }
                    else
                    {
                      v16 = RtlUIntAdd(v1535, v226, (int *)&v1535);
                      LastError = v16;
                      v245 = v1584;
                      if ( v16 >= 0 )
                        v245 = v1535;
                      v1584 = v245;
                    }
                    if ( v16 >= 0 )
                    {
                      if ( v245 > 0x400000 )
                      {
                        v16 = -2147418113;
                        goto LABEL_493;
                      }
                      LODWORD(v1574) = v245;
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
LABEL_334:
          if ( v16 < 0 )
            goto LABEL_494;
          v246 = v1574;
          v247 = GetProcessHeap();
          v248 = HeapAlloc(v247, 8u, v246);
          if ( v248 )
          {
            v249 = v248;
            v1539 = (SIZE_T)v248;
            v16 = 0x10000000;
          }
          else
          {
            v16 = -805306345;
            v249 = 0LL;
          }
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_494;
          if ( !v1541 || !v249 )
          {
            v16 = -2147024809;
            goto LABEL_493;
          }
          v1801[0] = v1541;
          v1802 = pcchLength;
          v1803 = (unsigned int)v1574;
          v1801[1] = v249;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
            && (ProcAddress = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
          {
            v253 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1801);
            v251 = v1574;
            v16 = v253 | 0x10000000;
            if ( v253 >= 0 )
              v251 = v1803;
            LODWORD(v1574) = v251;
          }
          else
          {
            LastError = GetLastError();
            v16 = LastError;
            v250 = LastError < 0;
            if ( LastError > 0 )
            {
              v16 = (unsigned __int16)LastError | 0x80070000;
              LastError = v16;
              v250 = v16 < 0;
            }
            v251 = v1574;
            if ( v250 )
            {
LABEL_352:
              if ( v16 == -805306333 )
              {
                v16 = -2147024774;
LABEL_354:
                LastError = v16;
                goto LABEL_494;
              }
              if ( v16 < 0 )
                goto LABEL_494;
              v1547 = 0LL;
              if ( v251 < 4 )
              {
                v254 = -1073741762;
LABEL_413:
                v257 = 0LL;
                goto LABEL_414;
              }
              v255 = (unsigned int)*v249;
              v256 = v249 + 1;
              LODWORD(v1535) = *v249;
              if ( v249 + 1 < v249 )
              {
                v254 = -1073741675;
                goto LABEL_413;
              }
              if ( v251 - 4 < (unsigned int)v255 )
                goto LABEL_360;
              v258 = (_DWORD *)((char *)v256 + v255);
              j = v255;
              v1556 = (char *)v256 + v255;
              if ( (_DWORD *)((char *)v256 + v255) >= v256 && (unsigned int)v255 < 0xFFFFFFFC )
              {
                if ( v251 - ((_DWORD)v255 + 4) < 4 )
                  goto LABEL_360;
                v259 = *v258;
                v260 = v258 + 1;
                if ( v258 + 1 >= v258 )
                {
                  v261 = v255 + 8;
                  if ( (int)v255 + 8 >= (unsigned int)(v255 + 4) )
                  {
                    if ( v251 - v261 < (unsigned int)v259 )
                      goto LABEL_360;
                    v262 = (unsigned int *)((char *)v260 + v259);
                    if ( (unsigned int *)((char *)v260 + v259) >= v260 )
                    {
                      v263 = v259 + v261;
                      if ( (unsigned int)v259 + v261 >= v261 )
                      {
                        if ( v251 - v263 < 4 )
                          goto LABEL_360;
                        v264 = *v262;
                        v1814 = (size_t)(v262 + 1);
                        if ( v262 + 1 >= v262 )
                        {
                          v265 = v263 + 4;
                          if ( v263 + 4 >= v263 )
                          {
                            if ( v251 - v265 < (unsigned int)v264 )
                              goto LABEL_360;
                            if ( v265 + (unsigned int)v264 >= v265 )
                            {
                              if ( v251 == v265 + (_DWORD)v264 && (unsigned int)(v259 + v264 + v255) + 12LL == v251 )
                              {
                                v266 = GetProcessHeap();
                                v267 = HeapAlloc(v266, 8u, 0x30uLL);
                                if ( !v267 )
                                {
                                  v254 = -1073741801;
LABEL_401:
                                  v257 = (SIZE_T *)v1547;
                                  v282 = 0LL;
                                  if ( v254 < 0 )
                                  {
                                    v282 = (_QWORD *)v1547;
                                    v257 = 0LL;
                                  }
                                  v1540 = v257;
                                  if ( v282 )
                                  {
                                    v283 = (void *)v282[1];
                                    if ( v283 )
                                    {
                                      v284 = GetProcessHeap();
                                      HeapFree(v284, 0, v283);
                                      v282[1] = 0LL;
                                    }
                                    v285 = (void *)v282[3];
                                    if ( v285 )
                                    {
                                      v286 = GetProcessHeap();
                                      HeapFree(v286, 0, v285);
                                      v282[3] = 0LL;
                                    }
                                    v287 = (void *)v282[5];
                                    if ( v287 )
                                    {
                                      v288 = GetProcessHeap();
                                      HeapFree(v288, 0, v287);
                                      v282[5] = 0LL;
                                    }
                                    v289 = GetProcessHeap();
                                    HeapFree(v289, 0, v282);
                                    v257 = (SIZE_T *)v1540;
                                  }
                                  goto LABEL_414;
                                }
                                if ( v1539 == -4LL )
                                {
                                  *(_DWORD *)v267 = 0;
                                  v267[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v267 = v1535;
                                  v268 = GetProcessHeap();
                                  v269 = HeapAlloc(v268, 8u, j);
                                  if ( !v269 )
                                  {
LABEL_381:
                                    v254 = -1073741801;
                                    goto LABEL_393;
                                  }
                                  v267[1] = v269;
                                  memcpy_0(v269, (const void *)(v1539 + 4), j);
                                }
                                if ( v1556 == (void *)-4LL )
                                {
                                  *((_DWORD *)v267 + 4) = 0;
                                  v267[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v267 + 4) = v259;
                                  v270 = GetProcessHeap();
                                  v271 = HeapAlloc(v270, 8u, v259);
                                  if ( !v271 )
                                    goto LABEL_381;
                                  v267[3] = v271;
                                  memcpy_0(v271, (char *)v1556 + 4, v259);
                                }
                                v272 = (const void *)v1814;
                                if ( v1814 )
                                {
                                  *((_DWORD *)v267 + 8) = v264;
                                  v273 = GetProcessHeap();
                                  v274 = HeapAlloc(v273, 8u, v264);
                                  if ( !v274 )
                                    goto LABEL_381;
                                  v267[5] = v274;
                                  memcpy_0(v274, v272, v264);
                                }
                                else
                                {
                                  *((_DWORD *)v267 + 8) = 0;
                                  v267[5] = 0LL;
                                }
                                v1547 = (SIZE_T)v267;
                                v267 = 0LL;
                                v254 = 0;
LABEL_393:
                                if ( v267 )
                                {
                                  v275 = (void *)v267[1];
                                  if ( v275 )
                                  {
                                    v276 = GetProcessHeap();
                                    HeapFree(v276, 0, v275);
                                    v267[1] = 0LL;
                                  }
                                  v277 = (void *)v267[3];
                                  if ( v277 )
                                  {
                                    v278 = GetProcessHeap();
                                    HeapFree(v278, 0, v277);
                                    v267[3] = 0LL;
                                  }
                                  v279 = (void *)v267[5];
                                  if ( v279 )
                                  {
                                    v280 = GetProcessHeap();
                                    HeapFree(v280, 0, v279);
                                    v267[5] = 0LL;
                                  }
                                  v281 = GetProcessHeap();
                                  HeapFree(v281, 0, v267);
                                }
                                goto LABEL_401;
                              }
LABEL_360:
                              v254 = -1073741762;
LABEL_361:
                              v257 = 0LL;
LABEL_414:
                              v16 = v254 | 0x10000000;
                              LastError = v16;
                              if ( v16 < 0 )
                                goto LABEL_494;
                              v1704 = 0LL;
                              v1717 = 0LL;
                              if ( v257 )
                              {
                                v1547 = v257[1];
                                if ( v1547 )
                                {
                                  if ( !*(_DWORD *)v257 )
                                  {
                                    v16 = -805306355;
                                    goto LABEL_354;
                                  }
                                  v290 = *(unsigned int *)v257 - 8LL;
                                  j = v290;
                                  v291 = DirectUI::HAlloc((DirectUI *)v290);
                                  v1556 = v291;
                                  v292 = 0;
                                  if ( !v291 )
                                  {
                                    v348 = v1704;
                                    goto LABEL_453;
                                  }
                                  v293 = (unsigned __int8 *)v1547;
                                  v1536 = 0;
                                  v294 = v291;
                                  v1814 = 0x7F1137FAB69605ELL;
                                  v295 = v290 & 7;
                                  if ( (v290 & 7) != 0 )
                                  {
                                    v1586 = -1;
                                    v1585 = 0;
                                    v296 = 0;
                                    LODWORD(v1538) = 0;
                                    LODWORD(v1551) = 0;
                                    v297 = 0;
                                    v298 = 56;
                                    do
                                    {
                                      v299 = *v293++;
                                      if ( v297 >= 4 )
                                      {
                                        v300 = v1551;
                                        v296 |= v299 << v298;
                                      }
                                      else
                                      {
                                        v300 = (v299 << (v298 - 32)) | v1551;
                                        LODWORD(v1551) = v300;
                                      }
                                      ++v297;
                                      v298 -= 8;
                                    }
                                    while ( v297 < (int)v295 );
                                    LODWORD(v1538) = v296;
                                    v294 = v291;
                                    v301 = v300 ^ 0x92F65A5;
                                    v302 = v1538 ^ 0x699A899C;
                                    v1585 = v300 ^ 0x92F65A5;
                                    v1586 = v1538 ^ 0x699A899C;
                                    v303 = 0;
                                    if ( (v290 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v1552 = v294 + 1;
                                        if ( v303 >= 4 )
                                        {
                                          v302 = __ROL4__(v302, 8);
                                          v304 = v302;
                                        }
                                        else
                                        {
                                          v301 = __ROL4__(v301, 8);
                                          v304 = v301;
                                        }
                                        *v294 = v304;
                                        ++v303;
                                        v294 = v1552;
                                      }
                                      while ( v303 < (int)v295 );
                                      v301 = v1585;
                                      v302 = v1586;
                                    }
                                    if ( v295 <= 4 )
                                    {
                                      v305 = 0LL;
                                      v1586 = 0;
                                      if ( v295 < 4 )
                                      {
                                        v301 = v301 >> (8 * (4 - v295)) << (8 * (4 - v295));
                                        v1585 = v301;
                                      }
LABEL_439:
                                      v306 = v290 >> 3;
                                      if ( v290 >> 3 )
                                      {
                                        v307 = v294 + 7;
                                        v308 = HIDWORD(v1814);
                                        v309 = v293 + 2;
                                        v310 = v1538;
                                        v311 = v306;
                                        v1537 = WORD1(v1814);
                                        v312 = WORD2(v1814);
                                        dwBytes = 24670;
                                        v313 = v1551;
                                        LODWORD(pcchLength) = WORD2(v1814);
                                        do
                                        {
                                          v314 = *(v309 - 1) | (*(v309 - 2) << 8);
                                          v315 = v309[2] << 8;
                                          v316 = *v309;
                                          v309 += 8;
                                          v317 = *(v309 - 7) | ((v316 | (v314 << 8)) << 8);
                                          v318 = v317 ^ v301;
                                          v319 = *(v309 - 3) | ((*(v309 - 4) | ((*(v309 - 5) | v315) << 8)) << 8);
                                          v320 = v308 ^ v318 ^ v319 ^ v305 ^ 0xAB69605E;
                                          v321 = (__ROL4__(v320, 10) + v312 * __ROL4__(v320 + 1419157410, 5)) ^ v318;
                                          v322 = (WORD1(v1814) * __ROR4__(v321 + v308, 9) - __ROL4__(v321, 2)) ^ v320;
                                          v323 = (dwBytes * (v322 - v312) - (v322 >> 13)) ^ v321;
                                          v324 = (HIWORD(v1814) * __ROL4__(WORD1(v1814) ^ v323, 6) - __ROL4__(v323, 2)) ^ v322;
                                          v325 = (v308 - (v324 ^ 0xAB69605E)) ^ v323;
                                          v326 = (v1537 * (v312 ^ v325)) ^ __ROR4__(v325, 6) ^ v324;
                                          v327 = (__ROL4__(v326, 2) + dwBytes * __ROR4__(v326 + v308, 15)) ^ v325;
                                          v328 = (HIWORD(v1814) * __ROR4__(v327 + 1419157410, 14) - __ROL4__(v327, 8)) ^ v326;
                                          v329 = __ROR4__(v328, 10) ^ (v312 * __ROR4__(v328 ^ 0xAB69605E, 12)) ^ v327;
                                          v330 = (v329 >> 10) ^ (WORD1(v1814) * (HIWORD(v1814) ^ v329)) ^ v328;
                                          v331 = (HIWORD(v1814) * (dwBytes + __ROR4__(~v330, 5))) ^ v329;
                                          v332 = (v331 - HIWORD(v1814)) ^ 0xAB69605E ^ v330;
                                          v333 = ((v332 >> 2) + v312 * __ROL4__(HIWORD(v1814) ^ v332, 2)) ^ v331;
                                          v334 = (__ROL4__(v333, 7) + WORD1(v1814) * __ROR4__(v333 - v308, 6)) ^ v332;
                                          v335 = (dwBytes * (v312 ^ v334) + __ROR4__(v334, 9)) ^ v333;
                                          v336 = (__ROL4__(v335, 7) + HIWORD(v1814) * __ROL4__(WORD1(v1814) ^ v335, 5)) ^ v334;
                                          v337 = v308 ^ v335 ^ v336 ^ 0xAB69605E;
                                          v338 = (pcchLength * (__ROR4__(v337, 3) - WORD1(v1814))) ^ v336;
                                          v339 = (dwBytes * __ROR4__(v338 - v308, 1) - __ROR4__(v338, 6)) ^ v337;
                                          v340 = (__ROL4__(v339, 14) + HIWORD(v1814) * __ROL4__(v339 - 1419157410, 3)) ^ v338;
                                          v341 = (pcchLength * __ROL4__(v340 - 1419157410, 15) - __ROR4__(v340, 14)) ^ v339;
                                          v342 = (v341 >> 3) ^ (WORD1(v1814) * (dwBytes ^ v341)) ^ v340;
                                          v343 = __ROL4__(v342, 2);
                                          v344 = __ROL4__(v308 ^ v342, 4);
                                          v345 = v310 ^ v342;
                                          v310 = v319;
                                          v1586 = v345;
                                          v346 = v313 ^ v343 ^ (dwBytes * v344);
                                          v313 = v317;
                                          v1585 = v346 ^ v341;
                                          *(v307 - 4) = v346 ^ v341;
                                          v1585 = __ROR4__(v1585, 8);
                                          v312 = pcchLength;
                                          *v307 = v1586;
                                          v307 += 8;
                                          v1586 = __ROR4__(v1586, 8);
                                          *(v307 - 13) = v1585;
                                          v1585 = __ROR4__(v1585, 8);
                                          *(v307 - 9) = v1586;
                                          v1586 = __ROR4__(v1586, 8);
                                          *(v307 - 14) = v1585;
                                          v1585 = __ROR4__(v1585, 8);
                                          *(v307 - 10) = v1586;
                                          v1586 = __ROR4__(v1586, 8);
                                          *(v307 - 15) = v1585;
                                          *(v307 - 11) = v1586;
                                          v301 = __ROR4__(v1585, 8);
                                          v305 = (unsigned int)__ROR4__(v1586, 8);
                                          v1585 = v301;
                                          v1586 = v305;
                                          --v311;
                                        }
                                        while ( v311 );
                                        v292 = v1536;
                                        v4 = v1821;
                                        v15 = -2147024882;
                                        v290 = j;
                                        v291 = v1556;
                                      }
                                      for ( i = 0LL; i < v290; ++i )
                                        v292 ^= *((_BYTE *)v291 + i);
                                      if ( v292 == *(_QWORD *)(v290 + v1547) )
                                      {
                                        v1704 = v291;
                                        v348 = v291;
                                        v1717 = v290;
                                        v291 = 0LL;
                                        v349 = 0;
                                      }
                                      else
                                      {
                                        v348 = v1704;
                                        v349 = -1073425151;
                                      }
                                      if ( v291 )
                                      {
                                        DirectUI::HFree((DirectUI *)v291, (void *)v305);
                                        v348 = v1704;
                                      }
                                      if ( v349 >= 0 )
                                      {
                                        v350 = v1717;
                                        v351 = v348;
                                        v1558 = (size_t)v348;
                                        v16 = 0x10000000;
                                        v348 = 0LL;
                                        HIDWORD(v1574) = v1717;
                                        v1704 = 0LL;
                                        goto LABEL_454;
                                      }
LABEL_453:
                                      v350 = HIDWORD(v1574);
                                      v16 = -805306367;
                                      v351 = (_DWORD *)v1558;
LABEL_454:
                                      LastError = v16;
                                      if ( v348 )
                                      {
                                        v352 = GetProcessHeap();
                                        HeapFree(v352, 0, v348);
                                        v350 = HIDWORD(v1574);
                                        v1704 = 0LL;
                                      }
                                      if ( v16 >= 0 )
                                      {
                                        LODWORD(v1535) = 0;
                                        v1547 = (SIZE_T)v351;
                                        if ( v350 >= 4 )
                                        {
                                          LODWORD(v1538) = *v351;
                                          v353 = RtlULongLongAdd((unsigned __int64)v351, 4LL, &v1547);
                                          if ( v353 < 0 )
                                            goto LABEL_492;
                                          v353 = RtlUIntAdd(0, 4, (int *)&v1535);
                                          if ( v353 < 0 )
                                            goto LABEL_492;
                                          if ( (unsigned int)(v354 - v1535) >= 4 )
                                          {
                                            v353 = RtlULongLongAdd(v1547, 4LL, &v1547);
                                            if ( v353 < 0 )
                                              goto LABEL_492;
                                            v353 = RtlUIntAdd(v1535, 4, (int *)&v1535);
                                            if ( v353 < 0 )
                                              goto LABEL_492;
                                            if ( v355 - (int)v1535 >= v356 )
                                            {
                                              v353 = RtlUIntAdd(v1535, v356, (int *)&v1535);
                                              if ( v353 < 0 )
                                                goto LABEL_492;
                                              v359 = (unsigned int)v358;
                                              v360 = (const void *)v1547;
                                              if ( v1558 + v357 >= v1547 + v358 && v357 + v1558 - v1547 - v358 < 8 )
                                              {
                                                v361 = 0LL;
                                                v1547 = 0LL;
                                                v353 = 0;
                                                LODWORD(v1535) = 0;
                                                if ( !v360 )
                                                  goto LABEL_481;
                                                v353 = RtlULongLongAdd((unsigned __int64)v360, (unsigned int)v358, &j);
                                                if ( v353 >= 0 )
                                                {
                                                  v363 = j;
                                                  if ( (unsigned __int64)v360 < j )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v353 = RtlULongLongAdd((unsigned __int64)v362, 4LL, &j);
                                                      if ( v353 < 0 )
                                                        goto LABEL_492;
                                                      if ( j > v365 )
                                                        goto LABEL_484;
                                                      v366 = RtlUIntAdd(4u, *v364, (int *)&pcchLength);
                                                      v353 = v366;
                                                      if ( v366 >= 0 )
                                                        v368 = pcchLength;
                                                      v1587 = v368;
                                                      if ( v366 < 0 )
                                                        goto LABEL_492;
                                                      v353 = RtlULongLongAdd(v367, v368, (unsigned __int64 *)&v1556);
                                                      if ( v353 < 0 )
                                                        goto LABEL_492;
                                                      v362 = v1556;
                                                      if ( (unsigned __int64)v1556 > v363 )
                                                        goto LABEL_484;
                                                      LODWORD(v1535) = v1535 + 1;
                                                      if ( (unsigned __int64)v1556 >= v363 )
                                                      {
                                                        LODWORD(v358) = v359;
                                                        break;
                                                      }
                                                    }
                                                  }
                                                  if ( v362 == (void *)v363 )
                                                  {
                                                    v361 = (void *)v1547;
LABEL_481:
                                                    if ( (_DWORD)v358 )
                                                    {
                                                      v369 = GetProcessHeap();
                                                      v361 = HeapAlloc(v369, 8u, v359);
                                                      v1547 = (SIZE_T)v361;
                                                      if ( !v361 )
                                                      {
                                                        v353 = -1073741801;
                                                        goto LABEL_489;
                                                      }
                                                      v353 = 0;
                                                    }
                                                    if ( v360 )
                                                    {
                                                      memcpy_0(v361, v360, v359);
                                                      v361 = (void *)v1547;
                                                    }
                                                    v1788 = v361;
                                                    v1787 = __PAIR64__(v359, v1535);
LABEL_489:
                                                    if ( v353 < 0 || (_DWORD)v1538 == (_DWORD)v1787 )
                                                      goto LABEL_492;
                                                    goto LABEL_491;
                                                  }
LABEL_484:
                                                  v353 = -1073741811;
                                                }
LABEL_492:
                                                v16 = v353 | 0x10000000;
                                                goto LABEL_493;
                                              }
                                            }
                                          }
                                        }
LABEL_491:
                                        v353 = -1073741762;
                                        goto LABEL_492;
                                      }
LABEL_494:
                                      v370 = (void *)v1816;
                                      if ( v1816 )
                                      {
                                        v371 = GetProcessHeap();
                                        HeapFree(v371, 0, v370);
                                      }
                                      v372 = v1698;
                                      if ( v1698 )
                                      {
                                        v373 = (void *)*((_QWORD *)v1698 + 1);
                                        if ( v373 )
                                        {
                                          v374 = GetProcessHeap();
                                          HeapFree(v374, 0, v373);
                                          v372[1] = 0LL;
                                        }
                                        v375 = (void *)v372[3];
                                        if ( v375 )
                                        {
                                          v376 = GetProcessHeap();
                                          HeapFree(v376, 0, v375);
                                          v372[3] = 0LL;
                                        }
                                        v377 = (void *)v372[5];
                                        if ( v377 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v377);
                                          v372[5] = 0LL;
                                        }
                                        v379 = GetProcessHeap();
                                        HeapFree(v379, 0, v372);
                                        v1698 = 0LL;
                                      }
                                      v380 = (void *)v1541;
                                      if ( v1541 )
                                      {
                                        v381 = GetProcessHeap();
                                        HeapFree(v381, 0, v380);
                                      }
                                      v382 = (void *)v1539;
                                      if ( v1539 )
                                      {
                                        v383 = GetProcessHeap();
                                        HeapFree(v383, 0, v382);
                                      }
                                      v384 = v1540;
                                      if ( v1540 )
                                      {
                                        v385 = (void *)*((_QWORD *)v1540 + 1);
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
                                      }
                                      v392 = (void *)v1558;
                                      if ( v1558 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                      }
                                      if ( v16 < 0 )
                                        goto LABEL_613;
                                      if ( (_DWORD)v1787 )
                                      {
                                        v394 = 4LL;
                                        if ( v1788 )
                                        {
                                          v1547 = (SIZE_T)v1788;
                                          LastError = RtlULongLongAdd((unsigned __int64)v1788, 4LL, &v1547);
                                          v16 = LastError;
                                          if ( LastError < 0 )
                                          {
                                            v395 = v1588;
                                            v396 = v1718;
                                          }
                                          else
                                          {
                                            v396 = (int *)v1547;
                                            v1588 = v395;
                                            if ( !v395 )
                                              v396 = 0LL;
                                            v1718 = v396;
                                          }
                                          if ( LastError >= 0 )
                                          {
                                            if ( v395 != (_DWORD)v394 )
                                              goto LABEL_72;
                                            v1564 = *v396;
                                          }
                                        }
                                        else
                                        {
                                          v16 = -1073741811;
                                          LastError = -1073741811;
                                        }
                                        if ( v16 < 0 )
                                          goto LABEL_613;
                                        v16 = v1564;
                                        if ( v1564 == -805306333 )
                                          v16 = -2147024774;
                                        LastError = v16;
                                        v1564 = v16;
                                        if ( v16 != -2147024774 && v16 < 0 )
                                          goto LABEL_613;
                                        if ( (_DWORD)v1787 == 6 )
                                        {
                                          if ( v1788 )
                                          {
                                            v397 = (unsigned __int64)v1788;
                                            v1547 = (SIZE_T)v1788;
                                            do
                                            {
                                              LastError = RtlULongLongAdd(v397, v394, &v1547);
                                              v16 = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_547;
                                              LastError = RtlULongLongAdd(v1547, v398, &v1547);
                                              v16 = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_547;
                                              v397 = v1547;
                                            }
                                            while ( v399 == -1 );
                                            LastError = RtlULongLongAdd(v1547, v394, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                            {
LABEL_547:
                                              v400 = v1589;
                                              v401 = v1719;
                                              goto LABEL_548;
                                            }
                                            v401 = (_QWORD *)v1547;
                                            v1589 = v400;
                                            if ( !v400 )
                                              v401 = 0LL;
                                            v1719 = v401;
LABEL_548:
                                            if ( v16 >= 0 )
                                            {
                                              if ( v400 != 8 )
                                                goto LABEL_72;
                                              v1720 = *v401;
                                            }
                                          }
                                          else
                                          {
                                            v16 = -1073741811;
                                            LastError = -1073741811;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_613;
                                          if ( v1788 )
                                          {
                                            v402 = (unsigned __int64)v1788;
                                            v1547 = (SIZE_T)v1788;
                                            do
                                            {
                                              LastError = RtlULongLongAdd(v402, v394, &v1547);
                                              v16 = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_562;
                                              LastError = RtlULongLongAdd(v1547, v403, &v1547);
                                              v16 = LastError;
                                              if ( LastError < 0 )
                                                goto LABEL_562;
                                              v402 = v1547;
                                            }
                                            while ( (unsigned int)(v404 + 1) < 2 );
                                            LastError = RtlULongLongAdd(v1547, v394, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                            {
LABEL_562:
                                              v405 = v1590;
                                              v406 = v1721;
                                              goto LABEL_563;
                                            }
                                            v406 = (_DWORD *)v1547;
                                            v1590 = v405;
                                            if ( !v405 )
                                              v406 = 0LL;
                                            v1721 = v406;
LABEL_563:
                                            if ( v16 >= 0 )
                                            {
                                              if ( v405 != (_DWORD)v394 )
                                                goto LABEL_72;
                                              v1591 = *v406;
                                            }
                                          }
                                          else
                                          {
                                            v16 = -1073741811;
                                            LastError = -1073741811;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_613;
                                          if ( !v1788 )
                                          {
                                            v16 = -1073741811;
                                            goto LABEL_612;
                                          }
                                          v407 = (unsigned __int64)v1788;
                                          v1547 = (SIZE_T)v1788;
                                          while ( 1 )
                                          {
                                            v16 = RtlULongLongAdd(v407, v394, &v1547);
                                            LastError = v16;
                                            if ( v16 < 0 )
                                              break;
                                            v16 = RtlULongLongAdd(v1547, v408, &v1547);
                                            LastError = v16;
                                            if ( v16 < 0 )
                                              break;
                                            v407 = v1547;
                                            if ( (unsigned int)(v409 + 1) >= 3 )
                                            {
                                              v16 = RtlULongLongAdd(v1547, v394, &v1547);
                                              LastError = v16;
                                              if ( v16 >= 0 )
                                              {
                                                v411 = v1547;
                                                v1592 = v410;
                                                if ( !v410 )
                                                  v411 = 0LL;
                                                v1722 = v411;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_613;
                                          v412 = (unsigned int *)v1788;
                                          v1547 = (SIZE_T)v1788;
                                          do
                                          {
                                            v413 = *v412;
                                            LastError = RtlULongLongAdd((unsigned __int64)v412, 4LL, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_586;
                                            LastError = RtlULongLongAdd(v1547, v413, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_586;
                                            v412 = (unsigned int *)v1547;
                                          }
                                          while ( (unsigned int)(v414 + 1) < 4 );
                                          LastError = RtlULongLongAdd(v1547, 4LL, &v1547);
                                          v16 = LastError;
                                          if ( LastError < 0 )
                                          {
LABEL_586:
                                            v415 = v1593;
                                            v416 = v1723;
                                            goto LABEL_587;
                                          }
                                          v416 = (unsigned int *)v1547;
                                          v1593 = v415;
                                          if ( !v415 )
                                            v416 = 0LL;
                                          v1723 = v416;
LABEL_587:
                                          if ( v16 < 0 )
                                          {
                                            v417 = v1594;
                                          }
                                          else
                                          {
                                            if ( v415 != 4 )
                                              goto LABEL_72;
                                            v417 = *v416;
                                            v1594 = *v416;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_613;
                                          v418 = (unsigned int *)v1788;
                                          v1547 = (SIZE_T)v1788;
                                          do
                                          {
                                            v419 = *v418;
                                            LastError = RtlULongLongAdd((unsigned __int64)v418, 4LL, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_600;
                                            LastError = RtlULongLongAdd(v1547, v419, &v1547);
                                            v16 = LastError;
                                            if ( LastError < 0 )
                                              goto LABEL_600;
                                            v418 = (unsigned int *)v1547;
                                          }
                                          while ( (unsigned int)(v422 + 1) < 5 );
                                          LastError = RtlULongLongAdd(v1547, 4LL, &v1547);
                                          v16 = LastError;
                                          if ( LastError < 0 )
                                          {
LABEL_600:
                                            v423 = v1595;
                                            v424 = v1724;
                                            goto LABEL_601;
                                          }
                                          v424 = (_DWORD *)v1547;
                                          v1595 = v423;
                                          if ( !v423 )
                                            v424 = 0LL;
                                          v1724 = v424;
LABEL_601:
                                          if ( v16 < 0 )
                                          {
                                            v425 = v1563;
                                          }
                                          else
                                          {
                                            if ( v423 != 4 )
                                              goto LABEL_72;
                                            v425 = *v424;
                                            v1563 = *v424;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_613;
                                          if ( v1695 == v1720 )
                                          {
                                            v1687 = v1591;
                                            v1561 = v417;
                                            v1688 = v425;
                                            if ( v417 > 4 || v420 > 4 )
                                            {
                                              v16 = -2147024774;
                                            }
                                            else
                                            {
                                              memcpy_0(v1555, v421, v420);
                                              if ( v1564 )
                                                v16 = v1564;
                                            }
                                            goto LABEL_612;
                                          }
                                        }
                                      }
                                      v16 = -1073425151;
                                      goto LABEL_612;
                                    }
                                    v305 = v302 >> (8 * (8 - v295)) << (8 * (8 - v295));
                                  }
                                  else
                                  {
                                    LODWORD(v1551) = 0;
                                    LODWORD(v1538) = -1;
                                    v301 = 0;
                                    v305 = 0LL;
                                    v1585 = 0;
                                  }
                                  v1586 = v305;
                                  goto LABEL_439;
                                }
                              }
                              v16 = -805306355;
LABEL_493:
                              LastError = v16;
                              goto LABEL_494;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v254 = -1073741675;
              goto LABEL_361;
            }
            v16 = -2147467259;
          }
          LastError = v16;
          goto LABEL_352;
        }
LABEL_613:
        v18 = v1817;
LABEL_614:
        v426 = *(void **)&v1786[1];
        v1786[0] = 0;
        v1785 = 0;
        if ( *(_QWORD *)&v1786[1] )
        {
          v427 = GetProcessHeap();
          HeapFree(v427, 0, v426);
          *(_QWORD *)&v1786[1] = 0LL;
        }
        v428 = v1788;
        v1787 = 0LL;
        if ( v1788 )
        {
          v429 = GetProcessHeap();
          HeapFree(v429, 0, v428);
          v1788 = 0LL;
        }
        if ( v18 )
        {
          v430 = GetProcessHeap();
          HeapFree(v430, 0, v18);
        }
        v431 = v1818;
        if ( v1818 )
        {
          v432 = GetProcessHeap();
          HeapFree(v432, 0, v431);
        }
        if ( v16 < 0 )
          goto LABEL_32;
        if ( !v1688 )
        {
LABEL_1022:
          v17 = v1687;
          v1619 = v1561;
          v1549 = 0LL;
          v1713[0] = v1555;
          goto LABEL_33;
        }
        v433 = 0LL;
        v1547 = 0LL;
        *(_QWORD *)&v1790[1] = 0LL;
        v1726 = 160LL;
        v1791 = 0LL;
        v1792 = 0LL;
        v1596 = 0;
        v1725 = &unk_18067BBC0;
        v434 = GetProcessHeap();
        v435 = HeapAlloc(v434, 8u, 0xA0uLL);
        j = (SIZE_T)v435;
        if ( !v435 )
        {
LABEL_1014:
          v750 = *(void **)&v1790[1];
          v1790[0] = 0;
          v1789 = 0;
          if ( *(_QWORD *)&v1790[1] )
          {
            v751 = GetProcessHeap();
            HeapFree(v751, 0, v750);
            *(_QWORD *)&v1790[1] = 0LL;
          }
          v752 = v1792;
          v1791 = 0LL;
          if ( v1792 )
          {
            v753 = GetProcessHeap();
            HeapFree(v753, 0, v752);
            v1792 = 0LL;
          }
          if ( v433 )
          {
            v754 = GetProcessHeap();
            HeapFree(v754, 0, v433);
          }
          v755 = (void *)v1547;
          if ( v1547 )
          {
            v756 = GetProcessHeap();
            HeapFree(v756, 0, v755);
          }
          goto LABEL_1022;
        }
        memcpy_0(v435, v1725, v1726);
        v436 = (unsigned int)v1726;
        v1556 = v435;
        v1727 = &unk_18067BB00;
        v1728 = 8LL;
        v437 = GetProcessHeap();
        v438 = HeapAlloc(v437, 8u, 8uLL);
        v1814 = (size_t)v438;
        if ( !v438 )
          goto LABEL_1013;
        memcpy_0(v438, v1727, v1728);
        v1552 = (LPVOID)v1728;
        v1547 = (SIZE_T)v438;
        v1729 = __rdtsc();
        LODWORD(v1535) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v1538) < 0 )
          goto LABEL_1013;
        v1597 = v1538;
        if ( (int)RtlUIntAdd(0, v1538, (int *)&v1535) < 0 )
          goto LABEL_1013;
        if ( (int)RtlUIntAdd(v439, v436, (int *)&v1538) < 0 )
          goto LABEL_1013;
        v1597 = v1538;
        if ( (int)RtlUIntAdd(v1535, v1538, (int *)&v1535) < 0 )
          goto LABEL_1013;
        if ( (int)RtlUIntAdd(v441, v440, (int *)&v1538) < 0 )
          goto LABEL_1013;
        v1597 = v1538;
        if ( (int)RtlUIntAdd(v1535, v1538, (int *)&v1535) < 0 )
          goto LABEL_1013;
        if ( (int)RtlUIntAdd(v442, v442 + 4, (int *)&v1538) < 0 )
          goto LABEL_1013;
        v1597 = v1538;
        if ( (int)RtlUIntAdd(v1535, v1538, (int *)&v1535) < 0 )
          goto LABEL_1013;
        v1790[0] = v1535;
        v443 = v1535;
        v444 = GetProcessHeap();
        v445 = HeapAlloc(v444, 8u, v443);
        if ( !v445 )
          goto LABEL_1013;
        *(_QWORD *)&v1790[1] = v445;
        v1789 = 0;
        v1598 = 4;
        if ( (int)RtlULongLongAdd((unsigned __int64)v445, 4LL, (unsigned __int64 *)&v1554) < 0
          || v446 + 2 > (unsigned int *)((char *)v446 + (unsigned int)v1790[0]) )
        {
          goto LABEL_1013;
        }
        v448 = v1554;
        *v446 = v447;
        *v448 = v1598;
        v449 = ++v1789;
        if ( (_DWORD)v436 )
        {
          if ( !*(_QWORD *)&v1790[1] )
          {
            if ( (int)RtlUIntAdd(v447, v436, (int *)&v1535) < 0 )
              goto LABEL_1013;
            v1599 = v1535;
            if ( (int)RtlUIntAdd(v1790[0], v1535, v1790) < 0 )
              goto LABEL_1013;
            v449 = ++v1789;
            goto LABEL_651;
          }
          v450 = *(int **)&v1790[1];
          v1553 = *(_QWORD *)&v1790[1];
          if ( v449 )
          {
            while ( (int)RtlUIntAdd(4u, *v450, (int *)&v1535) >= 0 )
            {
              v1599 = v1535;
              if ( (int)RtlULongLongAdd(v451, (unsigned int)v1535, &v1553) < 0 )
                break;
              v450 = (int *)v1553;
              if ( v453 + 1 >= v452 )
                goto LABEL_646;
            }
            goto LABEL_1013;
          }
LABEL_646:
          v455 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (unsigned __int64 *)&v1554);
          if ( v455 < 0
            || (unsigned __int64)v454 + v436 + 4 > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
          {
            goto LABEL_1013;
          }
          v456 = (const void *)j;
          v457 = v1554;
          *v454 = v436;
          memcpy_0(v457, v456, v436);
          v449 = ++v1789;
        }
        else
        {
          v455 = -1073741811;
        }
        if ( v455 < 0 )
          goto LABEL_1013;
LABEL_651:
        if ( (_DWORD)v1552 )
        {
          if ( !*(_QWORD *)&v1790[1] )
          {
            if ( (int)RtlUIntAdd(4u, (int)v1552, (int *)&v1535) < 0 )
              goto LABEL_1013;
            v1600 = v1535;
            if ( (int)RtlUIntAdd(v1790[0], v1535, v1790) < 0 )
              goto LABEL_1013;
            v449 = ++v1789;
            goto LABEL_666;
          }
          v459 = *(int **)&v1790[1];
          v460 = 0;
          j = *(_QWORD *)&v1790[1];
          if ( v449 )
          {
            while ( (int)RtlUIntAdd(4u, *v459, (int *)&v1535) >= 0 )
            {
              v1600 = v1535;
              if ( (int)RtlULongLongAdd(v461, (unsigned int)v1535, &j) < 0 )
                break;
              v459 = (int *)j;
              if ( ++v460 >= v462 )
                goto LABEL_660;
            }
            goto LABEL_1013;
          }
LABEL_660:
          v465 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v1820);
          if ( v465 < 0
            || (unsigned __int64)v463 + v464 + 4 > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
          {
            goto LABEL_1013;
          }
          v466 = (const void *)v1814;
          v467 = v1820;
          *v463 = v464;
          memcpy_0(v467, v466, v464);
          v449 = ++v1789;
        }
        else
        {
          v465 = -1073741811;
        }
        if ( v465 < 0 )
          goto LABEL_1013;
        v458 = 4;
LABEL_666:
        v1730 = v1729;
        if ( *(_QWORD *)&v1790[1] )
        {
          v469 = *(int **)&v1790[1];
          j = *(_QWORD *)&v1790[1];
          if ( v449 )
          {
            while ( (int)RtlUIntAdd(4u, *v469, (int *)&v1535) >= 0 )
            {
              v1601 = v1535;
              if ( (int)RtlULongLongAdd(v470, (unsigned int)v1535, &j) < 0 )
                break;
              v469 = (int *)j;
              if ( v472 + 1 >= v471 )
                goto LABEL_674;
            }
            goto LABEL_1013;
          }
LABEL_674:
          if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v1820) < 0
            || (unsigned __int64)(v473 + 3) > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
          {
            goto LABEL_1013;
          }
          v474 = v1820;
          *v473 = 8;
          *v474 = v1730;
        }
        else
        {
          if ( (int)RtlUIntAdd(v458, 8, (int *)&v1535) < 0 )
            goto LABEL_1013;
          v1601 = v1535;
          if ( (int)RtlUIntAdd(v1790[0], v1535, v1790) < 0 )
            goto LABEL_1013;
        }
        ++v1789;
        if ( (int)RtlUIntAdd(v468, v468, (int *)&v1535) >= 0 )
        {
          v1602 = v1535;
          if ( (int)RtlUIntAdd(v475, 8, (int *)&v1538) >= 0 )
          {
            v1602 = v1538;
            if ( (int)RtlUIntAdd(v476, v1538, (int *)&v1535) >= 0 )
            {
              j = 0LL;
              LODWORD(v1538) = 0;
              v1731 = 0LL;
              v1814 = 0LL;
              LODWORD(v1551) = 0;
              v1552 = 0LL;
              v1603 = 0LL;
              v1553 = 0LL;
              v1558 = 0LL;
              v1732 = __rdtsc();
              v1604 = 8;
              v479 = RtlUIntAdd(8u, v1790[0], (int *)&v1604);
              if ( v479 >= 0 )
              {
                v480 = (v1604 + 7) & 0xFFFFFFF8;
                if ( v480 >= v1604 )
                {
                  v1604 = (v1604 + 7) & 0xFFFFFFF8;
                  v481 = v480;
                  v482 = GetProcessHeap();
                  v483 = HeapAlloc(v482, 8u, v481);
                  if ( v483 )
                  {
                    v1540 = v483;
                    *v483 = v1789;
                    v479 = RtlULongLongAdd((unsigned __int64)v483, 4LL, (unsigned __int64 *)&v1540);
                    if ( v479 < 0
                      || (v485 = v1540,
                          *(_DWORD *)v1540 = v1790[0],
                          v479 = RtlULongLongAdd((unsigned __int64)v485, v484, (unsigned __int64 *)&v1540),
                          v479 < 0) )
                    {
                      v478 = 0LL;
                      v477 = 0;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v483 + v1604 - 8) = v1732;
                      memcpy_0(v1540, *(const void **)&v1790[1], (unsigned int)v1790[0]);
                      v477 = v1604;
                      v478 = (SIZE_T)v483;
                      j = (SIZE_T)v483;
                      v483 = 0LL;
                      LODWORD(v1538) = v1604;
                    }
                    if ( v483 )
                    {
                      v486 = GetProcessHeap();
                      HeapFree(v486, 0, v483);
                      v477 = v1538;
                      v478 = j;
                    }
                  }
                  else
                  {
                    v479 = -1073741801;
                    v477 = 0;
                    v478 = 0LL;
                  }
                }
                else
                {
                  v479 = -1073741675;
                }
              }
              v487 = v479 | 0x10000000;
              if ( v487 < 0 )
                goto LABEL_969;
              v1733 = 0LL;
              v488 = 0LL;
              v1734 = 0LL;
              v1735 = 0LL;
              v1736 = 0LL;
              v1737 = 0LL;
              v1738 = 0LL;
              v1540 = 0LL;
              if ( v478 )
              {
                v490 = v477;
                v1539 = v477;
                if ( v477
                  && (v1541 = v477 + 8LL,
                      v491 = DirectUI::HAlloc((DirectUI *)v1541),
                      v1816 = (SIZE_T)v491,
                      v492 = 0,
                      v491) )
                {
                  v493 = (unsigned __int8 *)j;
                  v1536 = 0;
                  v494 = 0LL;
                  if ( v490 )
                  {
                    do
                    {
                      v492 ^= *(_BYTE *)(v494 + j);
                      ++v494;
                    }
                    while ( v494 < v490 );
                    v1536 = v492;
                  }
                  v495 = v491;
                  v1817 = (void *)0xC81ECB17B1B54A58LL;
                  v496 = -1;
                  v1605 = 0;
                  v1606 = -1;
                  LODWORD(v1538) = 0;
                  v497 = 0;
                  LODWORD(pcchLength) = 0;
                  v498 = v490 & 7;
                  if ( (v490 & 7) != 0 )
                  {
                    LODWORD(pcchLength) = 0;
                    LODWORD(v1538) = 0;
                    v499 = 0;
                    v500 = 56;
                    v501 = 0;
                    do
                    {
                      v502 = *v493++;
                      if ( v499 >= 4 )
                      {
                        v503 = (v502 << v500) | v1538;
                        LODWORD(v1538) = v503;
                      }
                      else
                      {
                        v503 = v1538;
                        v501 |= v502 << (v500 - 32);
                      }
                      ++v499;
                      v500 -= 8;
                    }
                    while ( v499 < (int)v498 );
                    LODWORD(pcchLength) = v501;
                    v497 = v501 ^ 0xB17A307A;
                    v504 = v503 ^ 0x42F6B18D;
                    v1605 = v501 ^ 0xB17A307A;
                    v1606 = v503 ^ 0x42F6B18D;
                    v505 = 0;
                    if ( (v490 & 7) != 0 )
                    {
                      do
                      {
                        v1818 = v495 + 1;
                        if ( v505 >= 4 )
                        {
                          v504 = __ROL4__(v504, 8);
                          v506 = v504;
                        }
                        else
                        {
                          v497 = __ROL4__(v497, 8);
                          v506 = v497;
                        }
                        *v495 = v506;
                        ++v505;
                        v495 = v1818;
                      }
                      while ( v505 < (int)v498 );
                      v497 = v1605;
                      v504 = v1606;
                    }
                    if ( v498 <= 4 )
                    {
                      v496 = 0;
                      v1606 = 0;
                      if ( v498 < 4 )
                      {
                        v497 = v497 >> (8 * (4 - v498)) << (8 * (4 - v498));
                        v1605 = v497;
                      }
                    }
                    else
                    {
                      v496 = v504 >> (8 * (8 - v498)) << (8 * (8 - v498));
                      v1606 = v496;
                    }
                  }
                  v507 = v490 >> 3;
                  if ( v490 >> 3 )
                  {
                    v508 = v493 + 2;
                    v509 = v1538;
                    v510 = pcchLength;
                    v511 = WORD2(v1817);
                    v1537 = WORD1(v1817);
                    v512 = v495 + 7;
                    v513 = v507;
                    do
                    {
                      v514 = *(v508 - 1) | (*(v508 - 2) << 8);
                      v515 = v508[2] << 8;
                      v516 = *v508;
                      v508 += 8;
                      v517 = *(v508 - 7) | ((v516 | (v514 << 8)) << 8);
                      v518 = *(v508 - 3) | ((*(v508 - 4) | ((*(v508 - 5) | v515) << 8)) << 8);
                      v519 = v518 ^ v496;
                      v520 = v517 ^ HIDWORD(v1817) ^ (v519 - 19032) ^ v497;
                      v521 = (__ROR4__(v520, 7) + WORD1(v1817) * __ROR4__(v520 ^ HIDWORD(v1817), 15)) ^ v519;
                      v522 = (v511 * __ROR4__(v521 - 1313519016, 9) - __ROR4__(v521, 10)) ^ v520;
                      v523 = (__ROL4__(v522, 5) + HIWORD(v1817) * __ROL4__(v522 ^ v511, 4)) ^ v521;
                      v524 = (HIDWORD(v1817) - (v523 ^ 0xB1B54A58)) ^ v522;
                      v525 = (WORD1(v1817) * (v524 - 19032) - (v524 >> 6)) ^ v523;
                      v526 = (19032 * (v511 ^ __ROR4__(v525, 15))) ^ v524;
                      v527 = (v511 * (HIWORD(v1817) + __ROR4__(~v526, 3))) ^ v525;
                      v528 = (v527 - HIDWORD(v1817) - 19032) ^ v526;
                      v529 = (v1537 * (v528 ^ HIWORD(v1817))) ^ __ROR4__(v528, 10) ^ v527;
                      v530 = __ROR4__(v529, 3) ^ (v511 * __ROL4__(v529 ^ 0x4A58, 6)) ^ v528;
                      v531 = (19032 * (__ROR4__(v530, 15) - HIWORD(v1817))) ^ v529;
                      v532 = (v531 >> 15) ^ (19032 * __ROL4__(v531 - v511, 3)) ^ (v531 >> 1) ^ (19032
                                                                                              * (v531 ^ HIWORD(v1817))) ^ v530;
                      v533 = (WORD1(v1817) * (v532 - v511) - (v532 >> 13)) ^ v531;
                      v534 = __ROR4__(v533, 11) ^ (v511 * __ROR4__(-1313519016 - v533, 9)) ^ v532;
                      v535 = (v534 - HIWORD(v1817) + 1313519016) ^ v533;
                      v536 = (19032 * (v535 ^ WORD1(v1817)) - __ROR4__(v535, 7)) ^ v534;
                      v537 = (WORD1(v1817) * __ROL4__(v536 ^ HIWORD(v1817), 4) - __ROR4__(v536, 16)) ^ v535;
                      v538 = (__ROR4__(v537, 4) + v511 * __ROR4__(-1313519016 - v537, 10)) ^ v536;
                      v539 = __ROR4__(v538, 9) ^ (HIWORD(v1817) * __ROR4__(v538 + 1313519016, 4)) ^ v537;
                      v540 = (19032 * __ROL4__(v539 ^ HIDWORD(v1817), 8) - __ROL4__(v539, 2)) ^ v538;
                      v541 = (WORD1(v1817) * __ROR4__(HIDWORD(v1817) - v540, 11) - __ROR4__(v540, 12)) ^ v539;
                      v542 = (v541 >> 8) ^ (v511 * (v541 ^ WORD1(v1817))) ^ v540;
                      v543 = v542 ^ v541 ^ 0xB1B54A58;
                      v544 = v510 ^ v542;
                      v510 = v517;
                      v1605 = v544;
                      v1606 = v509 ^ HIDWORD(v1817) ^ v543;
                      v509 = v518;
                      *(v512 - 4) = v544;
                      v1605 = __ROR4__(v1605, 8);
                      *v512 = v1606;
                      v1606 = __ROR4__(v1606, 8);
                      *(v512 - 5) = v1605;
                      v1605 = __ROR4__(v1605, 8);
                      *(v512 - 1) = v1606;
                      v1606 = __ROR4__(v1606, 8);
                      *(v512 - 6) = v1605;
                      v1605 = __ROR4__(v1605, 8);
                      *(v512 - 2) = v1606;
                      v1606 = __ROR4__(v1606, 8);
                      *(v512 - 7) = v1605;
                      *(v512 - 3) = v1606;
                      v512 += 8;
                      v497 = __ROR4__(v1605, 8);
                      v496 = __ROR4__(v1606, 8);
                      v1605 = v497;
                      v1606 = v496;
                      --v513;
                    }
                    while ( v513 );
                    v492 = v1536;
                    v4 = v1821;
                    v15 = -2147024882;
                    v16 = LastError;
                    v490 = v1539;
                  }
                  v545 = v492;
                  v546 = v1816;
                  *(_QWORD *)(v1816 + v490) = v545;
                  v547 = v1541;
                  v1738 = v1541;
                  v1737 = (void *)v546;
                  v1734 = 8LL;
                  v1733 = &qword_18067BBB0;
                  v1736 = 160LL;
                  v1735 = xmmword_18067BB10;
                  v548 = GetProcessHeap();
                  v549 = HeapAlloc(v548, 8u, 0x30uLL);
                  v550 = v549;
                  if ( v549 )
                  {
                    *v549 = v547;
                    v551 = GetProcessHeap();
                    v552 = HeapAlloc(v551, 8u, v547);
                    if ( !v552 )
                      goto LABEL_722;
                    *((_QWORD *)v550 + 1) = v552;
                    memcpy_0(v552, (const void *)v1816, v547);
                    v550[4] = 160;
                    v553 = GetProcessHeap();
                    v554 = HeapAlloc(v553, 8u, 0xA0uLL);
                    if ( !v554 )
                      goto LABEL_722;
                    *((_QWORD *)v550 + 3) = v554;
                    *v554 = xmmword_18067BB10[0];
                    v554[1] = xmmword_18067BB10[1];
                    v554[2] = xmmword_18067BB10[2];
                    v554[3] = xmmword_18067BB10[3];
                    v554[4] = xmmword_18067BB10[4];
                    v554[5] = xmmword_18067BB10[5];
                    v554[6] = xmmword_18067BB10[6];
                    v554[7] = xmmword_18067BB10[7];
                    v554[8] = xmmword_18067BB10[8];
                    v554[9] = xmmword_18067BB10[9];
                    v550[8] = 8;
                    v555 = GetProcessHeap();
                    v556 = HeapAlloc(v555, 8u, 8uLL);
                    if ( v556 )
                    {
                      *((_QWORD *)v550 + 5) = v556;
                      v489 = 0;
                      *v556 = qword_18067BBB0;
                      v1540 = v550;
                      v550 = 0LL;
                    }
                    else
                    {
LABEL_722:
                      v489 = -1073741801;
                    }
                    if ( v550 )
                    {
                      v1539 = *((_QWORD *)v550 + 1);
                      if ( v1539 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, (LPVOID)v1539);
                        *((_QWORD *)v550 + 1) = 0LL;
                      }
                      v1539 = *((_QWORD *)v550 + 3);
                      if ( v1539 )
                      {
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, (LPVOID)v1539);
                        *((_QWORD *)v550 + 3) = 0LL;
                      }
                      v1539 = *((_QWORD *)v550 + 5);
                      if ( v1539 )
                      {
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, (LPVOID)v1539);
                        *((_QWORD *)v550 + 5) = 0LL;
                      }
                      v560 = GetProcessHeap();
                      HeapFree(v560, 0, v550);
                    }
                  }
                  else
                  {
                    v489 = -1073741801;
                  }
                  if ( v489 < 0 )
                  {
                    v488 = (LPVOID *)v1540;
                  }
                  else
                  {
                    v1731 = v1540;
                    v488 = 0LL;
                  }
                }
                else
                {
                  v489 = -1073741823;
                }
                v1540 = v1737;
                if ( v1737 )
                {
                  v561 = GetProcessHeap();
                  HeapFree(v561, 0, v1540);
                  v1737 = 0LL;
                }
                if ( v488 )
                {
                  v1540 = v488[1];
                  if ( v1540 )
                  {
                    v562 = GetProcessHeap();
                    HeapFree(v562, 0, v1540);
                    v488[1] = 0LL;
                  }
                  v1540 = v488[3];
                  if ( v1540 )
                  {
                    v563 = GetProcessHeap();
                    HeapFree(v563, 0, v1540);
                    v488[3] = 0LL;
                  }
                  v1540 = v488[5];
                  if ( v1540 )
                  {
                    v564 = GetProcessHeap();
                    HeapFree(v564, 0, v1540);
                    v488[5] = 0LL;
                  }
                  v565 = GetProcessHeap();
                  HeapFree(v565, 0, v488);
                }
              }
              else
              {
                v489 = -1073741811;
              }
              v487 = v489 | 0x10000000;
              if ( v487 < 0 )
                goto LABEL_969;
              v566 = (const void **)v1731;
              LODWORD(v1538) = 4;
              v568 = RtlUIntAdd(4u, *(_DWORD *)v1731, (int *)&v1538);
              if ( v568 < 0
                || (v568 = RtlUIntAdd(v1538, v567, (int *)&v1538), v568 < 0)
                || (v568 = RtlUIntAdd(v1538, *((_DWORD *)v566 + 4), (int *)&v1538), v568 < 0)
                || (v568 = RtlUIntAdd(v1538, v569, (int *)&v1538), v568 < 0) )
              {
                v570 = v1607;
              }
              else
              {
                v568 = RtlUIntAdd(v1538, *((_DWORD *)v566 + 8), (int *)&v1538);
                v570 = v1607;
                if ( v568 >= 0 )
                  v570 = v1538;
                v1607 = v570;
              }
              if ( v568 >= 0 )
              {
                v571 = v570;
                v572 = GetProcessHeap();
                v573 = HeapAlloc(v572, 8u, v571);
                v1540 = v573;
                if ( v573 )
                {
                  *v573 = *(_DWORD *)v566;
                  v1539 = (SIZE_T)v573;
                  v568 = RtlULongLongAdd((unsigned __int64)v573, 4LL, &v1539);
                  if ( v568 < 0 )
                  {
                    v578 = v574;
                  }
                  else
                  {
                    memcpy_0((void *)v1539, v566[1], *(unsigned int *)v566);
                    v568 = RtlULongLongAdd(v1539, *(unsigned int *)v566, &v1539);
                    if ( v568 < 0 )
                      goto LABEL_767;
                    v575 = v1539;
                    *(_DWORD *)v1539 = *((_DWORD *)v566 + 4);
                    v568 = RtlULongLongAdd(v575, 4LL, &v1539);
                    if ( v568 < 0
                      || (memcpy_0((void *)v1539, v566[3], *((unsigned int *)v566 + 4)),
                          v568 = RtlULongLongAdd(v1539, *((unsigned int *)v566 + 4), &v1539),
                          v568 < 0)
                      || (v576 = v1539,
                          *(_DWORD *)v1539 = *((_DWORD *)v566 + 8),
                          v568 = RtlULongLongAdd(v576, 4LL, &v1539),
                          v568 < 0) )
                    {
LABEL_767:
                      v578 = v1540;
                    }
                    else
                    {
                      memcpy_0((void *)v1539, v566[5], *((unsigned int *)v566 + 8));
                      v577 = RtlULongLongAdd(v1539, *((unsigned int *)v566 + 8), &v1539);
                      v578 = v1540;
                      v568 = v577;
                      if ( v577 >= 0 )
                      {
                        v1814 = (size_t)v1540;
                        v578 = 0LL;
                        LODWORD(v1551) = v1607;
                      }
                    }
                  }
                  if ( v578 )
                  {
                    v579 = GetProcessHeap();
                    HeapFree(v579, 0, v578);
                  }
                }
                else
                {
                  v568 = -1073741801;
                }
              }
              v487 = v568 | 0x10000000;
              if ( v487 < 0 )
                goto LABEL_969;
              v1739 = 0LL;
              v1608 = 0;
              v1740 = 0LL;
              v1609 = 0;
              v1610 = 8;
              v580 = RtlUIntAdd(8u, v1535, (int *)&v1610);
              v487 = v582 | v580;
              if ( (v582 | v580) >= 0 )
              {
                v583 = (v1610 + 7) & 0xFFFFFFF8;
                if ( v583 >= v1610 )
                {
                  v1612 = (v1610 + 7) & 0xFFFFFFF8;
                  v584 = RtlUIntAdd(v583, v581, (int *)&v1612);
                  v585 = v1611;
                  v487 = v584;
                  if ( v584 >= 0 )
                    v585 = v1612;
                  v1611 = v585;
                }
                else
                {
                  v487 = -1073741675;
                }
                if ( v487 < 0 )
                  goto LABEL_969;
                if ( *(_QWORD *)&v1790[1] && v1789 > 1 )
                {
                  v586 = *(_DWORD **)&v1790[1];
                  v1540 = *(LPVOID *)&v1790[1];
                  while ( 1 )
                  {
                    LODWORD(v1535) = *v586;
                    v487 = RtlULongLongAdd((unsigned __int64)v586, 4LL, (unsigned __int64 *)&v1540);
                    if ( v487 < 0 )
                      goto LABEL_969;
                    v487 = RtlULongLongAdd((unsigned __int64)v1540, (unsigned int)v1535, (unsigned __int64 *)&v1540);
                    if ( v487 < 0 )
                      goto LABEL_969;
                    v586 = v1540;
                    if ( v587 != -1 )
                    {
                      v487 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, (unsigned __int64 *)&v1540);
                      if ( v487 < 0 )
                        goto LABEL_969;
                      v589 = v1540;
                      v1608 = v588;
                      if ( !v588 )
                        v589 = 0LL;
                      v1739 = v589;
                      if ( v1789 > 2 )
                      {
                        v590 = *(_DWORD **)&v1790[1];
                        v1540 = *(LPVOID *)&v1790[1];
                        while ( 1 )
                        {
                          LODWORD(v1535) = *v590;
                          v487 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v1540);
                          if ( v487 < 0 )
                            goto LABEL_969;
                          v487 = RtlULongLongAdd(
                                   (unsigned __int64)v1540,
                                   (unsigned int)v1535,
                                   (unsigned __int64 *)&v1540);
                          if ( v487 < 0 )
                            goto LABEL_969;
                          v590 = v1540;
                          if ( (unsigned int)(v591 + 1) >= 2 )
                          {
                            v487 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, (unsigned __int64 *)&v1540);
                            if ( v487 < 0 )
                              goto LABEL_969;
                            v594 = v1540;
                            v1609 = v593;
                            v595 = v593;
                            if ( !v593 )
                              v594 = 0LL;
                            v1740 = v594;
                            LODWORD(v1535) = 4;
                            v487 = RtlUIntAdd(4u, v592, (int *)&v1535);
                            if ( v487 < 0
                              || (v487 = RtlUIntAdd(v1535, v596, (int *)&v1535), v487 < 0)
                              || (v487 = RtlUIntAdd(v1535, v597, (int *)&v1535), v487 < 0)
                              || (v487 = RtlUIntAdd(v1535, v598, (int *)&v1535), v487 < 0) )
                            {
                              v599 = v1613;
                            }
                            else
                            {
                              v487 = RtlUIntAdd(v1535, v595, (int *)&v1535);
                              v599 = v1613;
                              if ( v487 >= 0 )
                                v599 = v1535;
                              v1613 = v599;
                            }
                            if ( v487 < 0 )
                              goto LABEL_969;
                            if ( v599 > 0x400000 )
                            {
                              v487 = -2147418113;
                              goto LABEL_969;
                            }
                            LODWORD(v1603) = v599;
                            goto LABEL_809;
                          }
                        }
                      }
                      break;
                    }
                  }
                }
                v487 = -1073741811;
              }
LABEL_809:
              if ( v487 < 0 )
                goto LABEL_969;
              v600 = v1603;
              v601 = GetProcessHeap();
              v602 = HeapAlloc(v601, 8u, v600);
              if ( v602 )
              {
                v603 = v602;
                v1552 = v602;
                v487 = 0x10000000;
              }
              else
              {
                v487 = -805306345;
                v603 = 0LL;
              }
              if ( v487 < 0 )
                goto LABEL_969;
              if ( !v1814 || !v603 )
              {
                v487 = -2147024809;
                goto LABEL_969;
              }
              v1804[0] = v1814;
              v1805 = v1551;
              v1806 = v1603;
              v1804[1] = v603;
              v1807 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v606 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v607 = ((__int64 (__fastcall *)(__int64, _QWORD *))v606)(134LL, v1804);
                v605 = v1603;
                v487 = v607 | 0x10000000;
                if ( v607 >= 0 )
                  v605 = v1806;
                LODWORD(v1603) = v605;
              }
              else
              {
                v487 = GetLastError();
                v604 = v487 < 0;
                if ( v487 > 0 )
                {
                  v487 = (unsigned __int16)v487 | 0x80070000;
                  v604 = v487 < 0;
                }
                if ( !v604 )
                  v487 = -2147467259;
                v605 = v1603;
              }
              if ( v487 == -805306333 )
              {
                v487 = -2147024774;
                goto LABEL_969;
              }
              if ( v487 < 0 )
              {
LABEL_969:
                v719 = (void *)j;
                if ( j )
                {
                  v720 = GetProcessHeap();
                  HeapFree(v720, 0, v719);
                }
                v721 = v1731;
                if ( v1731 )
                {
                  j = *((_QWORD *)v1731 + 1);
                  if ( j )
                  {
                    v722 = GetProcessHeap();
                    HeapFree(v722, 0, (LPVOID)j);
                    v721[1] = 0LL;
                  }
                  j = v721[3];
                  if ( j )
                  {
                    v723 = GetProcessHeap();
                    HeapFree(v723, 0, (LPVOID)j);
                    v721[3] = 0LL;
                  }
                  j = v721[5];
                  if ( j )
                  {
                    v724 = GetProcessHeap();
                    HeapFree(v724, 0, (LPVOID)j);
                    v721[5] = 0LL;
                  }
                  v725 = GetProcessHeap();
                  HeapFree(v725, 0, v721);
                  v1731 = 0LL;
                }
                v726 = (void *)v1814;
                if ( v1814 )
                {
                  v727 = GetProcessHeap();
                  HeapFree(v727, 0, v726);
                }
                v728 = v1552;
                if ( v1552 )
                {
                  v729 = GetProcessHeap();
                  HeapFree(v729, 0, v728);
                }
                v730 = v1553;
                if ( v1553 )
                {
                  v731 = *(void **)(v1553 + 8);
                  if ( v731 )
                  {
                    v732 = GetProcessHeap();
                    HeapFree(v732, 0, v731);
                    v730 = v1553;
                    *(_QWORD *)(v1553 + 8) = 0LL;
                  }
                  v733 = *(void **)(v730 + 24);
                  if ( v733 )
                  {
                    v734 = GetProcessHeap();
                    HeapFree(v734, 0, v733);
                    v730 = v1553;
                    *(_QWORD *)(v1553 + 24) = 0LL;
                  }
                  v735 = *(void **)(v730 + 40);
                  if ( v735 )
                  {
                    v736 = GetProcessHeap();
                    HeapFree(v736, 0, v735);
                    v737 = (void *)v1553;
                    *(_QWORD *)(v1553 + 40) = 0LL;
                  }
                  else
                  {
                    v737 = (void *)v1553;
                  }
                  v738 = GetProcessHeap();
                  HeapFree(v738, 0, v737);
                }
                v739 = (void *)v1558;
                if ( v1558 )
                {
                  v740 = GetProcessHeap();
                  HeapFree(v740, 0, v739);
                }
                if ( v487 >= 0 )
                {
                  if ( (_DWORD)v1791 )
                  {
                    v741 = (unsigned int *)v1792;
                    if ( v1792 )
                    {
                      j = (SIZE_T)v1792;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v1792, 4LL, &j) >= 0 )
                      {
                        v745 = (int *)j;
                        v1617 = v742;
                        if ( !v742 )
                          v745 = v744;
                        v1744 = v745;
                        if ( v742 == 4 )
                        {
                          v1596 = *v745;
                          if ( v1596 >= 0 && v743 > 1 )
                          {
                            for ( j = (SIZE_T)v741;
                                  (int)RtlULongLongAdd((unsigned __int64)v741, 4LL, &j) >= 0
                               && (int)RtlULongLongAdd(j, *v741, &j) >= 0;
                                  v741 = (unsigned int *)j )
                            {
                              if ( v746 != -1 )
                              {
                                if ( (int)RtlULongLongAdd(j, 4LL, &j) >= 0 )
                                {
                                  v749 = (_QWORD *)j;
                                  v1618 = v747;
                                  if ( !v747 )
                                    v749 = v748;
                                  v1745 = v749;
                                  if ( v747 == 8 )
                                    v1746 = *v749;
                                }
                                goto LABEL_1013;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_1013;
              }
              v1540 = 0LL;
              if ( v605 < 4 )
              {
                v608 = -1073741762;
LABEL_887:
                v611 = 0LL;
                goto LABEL_888;
              }
              v609 = (unsigned int)*v603;
              v610 = v603 + 1;
              LODWORD(v1535) = *v603;
              if ( v603 + 1 < v603 )
              {
                v608 = -1073741675;
                goto LABEL_887;
              }
              if ( v605 - 4 < (unsigned int)v609 )
                goto LABEL_834;
              v612 = (_DWORD *)((char *)v610 + v609);
              v1539 = v609;
              v1541 = (SIZE_T)v610 + v609;
              if ( (_DWORD *)((char *)v610 + v609) >= v610 && (unsigned int)v609 < 0xFFFFFFFC )
              {
                if ( v605 - ((_DWORD)v609 + 4) < 4 )
                  goto LABEL_834;
                v613 = *v612;
                v614 = v612 + 1;
                if ( v612 + 1 >= v612 )
                {
                  v615 = v609 + 8;
                  if ( (int)v609 + 8 >= (unsigned int)(v609 + 4) )
                  {
                    if ( v605 - v615 < (unsigned int)v613 )
                      goto LABEL_834;
                    v616 = (unsigned int *)((char *)v614 + v613);
                    if ( (unsigned int *)((char *)v614 + v613) >= v614 )
                    {
                      v617 = v613 + v615;
                      if ( (unsigned int)v613 + v615 >= v615 )
                      {
                        if ( v605 - v617 < 4 )
                          goto LABEL_834;
                        v618 = *v616;
                        LODWORD(v1538) = *v616;
                        v1816 = (SIZE_T)(v616 + 1);
                        if ( v616 + 1 >= v616 )
                        {
                          v619 = v617 + 4;
                          if ( v617 + 4 >= v617 )
                          {
                            if ( v605 - v619 < v618 )
                              goto LABEL_834;
                            if ( v618 + v619 >= v619 )
                            {
                              if ( v605 == v618 + v619 && (unsigned int)v609 + (_DWORD)v613 + v618 + 12LL == v605 )
                              {
                                v620 = GetProcessHeap();
                                v621 = (SIZE_T *)HeapAlloc(v620, 8u, 0x30uLL);
                                if ( !v621 )
                                {
                                  v608 = -1073741801;
LABEL_875:
                                  v611 = (unsigned int *)v1540;
                                  v634 = 0LL;
                                  if ( v608 < 0 )
                                  {
                                    v634 = (LPVOID *)v1540;
                                    v611 = 0LL;
                                  }
                                  v1553 = (SIZE_T)v611;
                                  if ( v634 )
                                  {
                                    v1540 = v634[1];
                                    if ( v1540 )
                                    {
                                      v635 = GetProcessHeap();
                                      HeapFree(v635, 0, v1540);
                                      v634[1] = 0LL;
                                    }
                                    v1540 = v634[3];
                                    if ( v1540 )
                                    {
                                      v636 = GetProcessHeap();
                                      HeapFree(v636, 0, v1540);
                                      v634[3] = 0LL;
                                    }
                                    v1540 = v634[5];
                                    if ( v1540 )
                                    {
                                      v637 = GetProcessHeap();
                                      HeapFree(v637, 0, v1540);
                                      v634[5] = 0LL;
                                    }
                                    v638 = GetProcessHeap();
                                    HeapFree(v638, 0, v634);
                                    v611 = (unsigned int *)v1553;
                                  }
LABEL_888:
                                  v487 = v608 | 0x10000000;
                                  if ( v487 < 0 )
                                    goto LABEL_969;
                                  v1742 = 0LL;
                                  v639 = 0LL;
                                  v1743 = 0LL;
                                  if ( !v611 || (v1540 = (LPVOID)*((_QWORD *)v611 + 1)) == 0LL || !*v611 )
                                  {
                                    v487 = -805306355;
                                    goto LABEL_969;
                                  }
                                  v640 = *v611;
                                  LODWORD(v1535) = 0;
                                  if ( !v640 )
                                    goto LABEL_929;
                                  v641 = v640 - 8;
                                  v1539 = v641;
                                  v642 = (char *)DirectUI::HAlloc((DirectUI *)v641);
                                  v643 = 0;
                                  v1541 = (SIZE_T)v642;
                                  v644 = v642;
                                  if ( !v642 )
                                  {
                                    v639 = v1742;
                                    goto LABEL_929;
                                  }
                                  v645 = (unsigned __int8 *)v1540;
                                  v1536 = 0;
                                  v646 = v642;
                                  v1816 = 0x7F1137FAB69605ELL;
                                  v647 = 0;
                                  v1817 = v644;
                                  LODWORD(v1551) = 0;
                                  v648 = v641 & 7;
                                  if ( (v641 & 7) != 0 )
                                  {
                                    v1615 = -1;
                                    v1614 = 0;
                                    LODWORD(v1538) = 0;
                                    v649 = 0;
                                    v650 = 56;
                                    v651 = 0;
                                    do
                                    {
                                      v652 = *v645++;
                                      if ( v649 >= 4 )
                                      {
                                        v653 = (v652 << v650) | v1538;
                                        LODWORD(v1538) = v653;
                                      }
                                      else
                                      {
                                        v653 = v1538;
                                        v651 |= v652 << (v650 - 32);
                                      }
                                      ++v649;
                                      v650 -= 8;
                                    }
                                    while ( v649 < (int)v648 );
                                    LODWORD(v1551) = v651;
                                    v654 = v651 ^ 0x92F65A5;
                                    v655 = v653 ^ 0x699A899C;
                                    v1614 = v651 ^ 0x92F65A5;
                                    v1615 = v653 ^ 0x699A899C;
                                    v656 = 0;
                                    if ( (v641 & 7) != 0 )
                                    {
                                      v657 = v644;
                                      do
                                      {
                                        v1817 = v657 + 1;
                                        if ( v656 >= 4 )
                                        {
                                          v655 = __ROL4__(v655, 8);
                                          v658 = v655;
                                        }
                                        else
                                        {
                                          v654 = __ROL4__(v654, 8);
                                          v658 = v654;
                                        }
                                        *v657 = v658;
                                        ++v656;
                                        v657 = v1817;
                                      }
                                      while ( v656 < (int)v648 );
                                      v654 = v1614;
                                      v646 = (char *)v1817;
                                      v655 = v1615;
                                    }
                                    else
                                    {
                                      v646 = v644;
                                    }
                                    if ( v648 <= 4 )
                                    {
                                      v643 = 0;
                                      v1615 = 0;
                                      if ( v648 < 4 )
                                      {
                                        v654 = v654 >> (8 * (4 - v648)) << (8 * (4 - v648));
                                        v646 = (char *)v1817;
                                        v1614 = v654;
                                      }
LABEL_915:
                                      v659 = v641 >> 3;
                                      if ( v641 >> 3 )
                                      {
                                        v660 = v646 + 7;
                                        v661 = v1538;
                                        v662 = v645 + 2;
                                        v663 = v1551;
                                        LODWORD(pcchLength) = WORD2(v1816);
                                        v664 = HIDWORD(v1816);
                                        dwBytes = WORD1(v1816);
                                        LODWORD(v1549) = 24670;
                                        v665 = HIDWORD(v1816) ^ 0xAB69605E;
                                        do
                                        {
                                          v666 = *(v662 - 1) | (*(v662 - 2) << 8);
                                          v667 = v662[2] << 8;
                                          v668 = *v662;
                                          v662 += 8;
                                          v669 = *(v662 - 7) | ((v668 | (v666 << 8)) << 8);
                                          v670 = v669 ^ v654;
                                          v671 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v667) << 8)) << 8);
                                          v672 = v670 ^ v671 ^ v643 ^ v665;
                                          v673 = (__ROL4__(v672, 10) + pcchLength * __ROL4__(v672 + 1419157410, 5)) ^ v670;
                                          v674 = (WORD1(v1816) * __ROR4__(v664 + v673, 9) - __ROL4__(v673, 2)) ^ v672;
                                          v675 = (v1549 * (v674 - pcchLength) - (v674 >> 13)) ^ v673;
                                          v676 = (HIWORD(v1816) * __ROL4__(v675 ^ WORD1(v1816), 6) - __ROL4__(v675, 2)) ^ v674;
                                          v677 = (v664 - (v676 ^ 0xAB69605E)) ^ v675;
                                          v678 = (dwBytes * (v677 ^ pcchLength)) ^ __ROR4__(v677, 6) ^ v676;
                                          v679 = (__ROL4__(v678, 2) + v1549 * __ROR4__(v664 + v678, 15)) ^ v677;
                                          v680 = (HIWORD(v1816) * __ROR4__(v679 + 1419157410, 14) - __ROL4__(v679, 8)) ^ v678;
                                          v681 = __ROR4__(v680, 10) ^ (pcchLength * __ROR4__(v680 ^ 0xAB69605E, 12)) ^ v679;
                                          v682 = (v681 >> 10) ^ (WORD1(v1816) * (v681 ^ HIWORD(v1816))) ^ v680;
                                          v683 = (HIWORD(v1816) * (v1549 + __ROR4__(~v682, 5))) ^ v681;
                                          v684 = (v683 - HIWORD(v1816)) ^ 0xAB69605E ^ v682;
                                          v685 = ((v684 >> 2) + pcchLength * __ROL4__(v684 ^ HIWORD(v1816), 2)) ^ v683;
                                          v686 = (__ROL4__(v685, 7) + WORD1(v1816) * __ROR4__(v685 - v664, 6)) ^ v684;
                                          v687 = (v1549 * (v686 ^ pcchLength) + __ROR4__(v686, 9)) ^ v685;
                                          v688 = (__ROL4__(v687, 7) + HIWORD(v1816) * __ROL4__(v687 ^ WORD1(v1816), 5)) ^ v686;
                                          v689 = v688 ^ v665 ^ v687;
                                          v690 = (pcchLength * (__ROR4__(v689, 3) - WORD1(v1816))) ^ v688;
                                          v691 = (v1549 * __ROR4__(v690 - v664, 1) - __ROR4__(v690, 6)) ^ v689;
                                          v692 = (__ROL4__(v691, 14) + HIWORD(v1816) * __ROL4__(v691 - 1419157410, 3)) ^ v690;
                                          v693 = (pcchLength * __ROL4__(v692 - 1419157410, 15) - __ROR4__(v692, 14)) ^ v691;
                                          v694 = (v693 >> 3) ^ (WORD1(v1816) * (v1549 ^ v693)) ^ v692;
                                          v1615 = v661 ^ v694;
                                          v661 = v671;
                                          v695 = v663 ^ __ROL4__(v694, 2) ^ (v1549 * __ROL4__(v694 ^ v664, 4));
                                          v663 = v669;
                                          v1614 = v695 ^ v693;
                                          *(v660 - 4) = v695 ^ v693;
                                          v1614 = __ROR4__(v1614, 8);
                                          *v660 = v1615;
                                          v660 += 8;
                                          v1615 = __ROR4__(v1615, 8);
                                          *(v660 - 13) = v1614;
                                          v1614 = __ROR4__(v1614, 8);
                                          *(v660 - 9) = v1615;
                                          v1615 = __ROR4__(v1615, 8);
                                          *(v660 - 14) = v1614;
                                          v1614 = __ROR4__(v1614, 8);
                                          *(v660 - 10) = v1615;
                                          v1615 = __ROR4__(v1615, 8);
                                          *(v660 - 15) = v1614;
                                          *(v660 - 11) = v1615;
                                          v654 = __ROR4__(v1614, 8);
                                          v643 = __ROR4__(v1615, 8);
                                          v1614 = v654;
                                          v1615 = v643;
                                          --v659;
                                        }
                                        while ( v659 );
                                        v647 = v1536;
                                        v4 = v1821;
                                        v15 = -2147024882;
                                        v16 = LastError;
                                        v641 = v1539;
                                        v644 = (char *)v1541;
                                      }
                                      for ( k = 0LL; k < v641; ++k )
                                        v647 ^= v644[k];
                                      if ( v647 == *(_QWORD *)((char *)v1540 + v641) )
                                      {
                                        v639 = v644;
                                        v1742 = v644;
                                        v1743 = v641;
                                        v644 = 0LL;
                                        v697 = v1535;
                                      }
                                      else
                                      {
                                        v639 = v1742;
                                        v697 = -1073425151;
                                      }
                                      if ( v644 )
                                      {
                                        DirectUI::HFree((DirectUI *)v644, 0LL);
                                        v639 = v1742;
                                      }
                                      if ( v697 >= 0 )
                                      {
                                        v698 = v1743;
                                        v487 = 0x10000000;
                                        v1558 = (size_t)v639;
                                        v639 = 0LL;
                                        HIDWORD(v1603) = v1743;
                                        v1742 = 0LL;
                                        goto LABEL_930;
                                      }
LABEL_929:
                                      v698 = HIDWORD(v1603);
                                      v487 = -805306367;
LABEL_930:
                                      if ( v639 )
                                      {
                                        v699 = GetProcessHeap();
                                        HeapFree(v699, 0, v639);
                                        v698 = HIDWORD(v1603);
                                        v1742 = 0LL;
                                      }
                                      if ( v487 >= 0 )
                                      {
                                        LODWORD(v1549) = 0;
                                        v1540 = (LPVOID)v1558;
                                        if ( v698 >= 4 )
                                        {
                                          LODWORD(v1535) = *(_DWORD *)v1558;
                                          v701 = RtlULongLongAdd(v1558, 4LL, (unsigned __int64 *)&v1540);
                                          if ( v701 < 0 )
                                            goto LABEL_968;
                                          v701 = RtlUIntAdd(0, v700, (int *)&v1549);
                                          if ( v701 < 0 )
                                            goto LABEL_968;
                                          if ( v702 - (int)v1549 >= v703 )
                                          {
                                            LODWORD(v1538) = *(_DWORD *)v1540;
                                            v701 = RtlULongLongAdd(
                                                     (unsigned __int64)v1540,
                                                     4LL,
                                                     (unsigned __int64 *)&v1540);
                                            if ( v701 < 0 )
                                              goto LABEL_968;
                                            v701 = RtlUIntAdd(v1549, 4, (int *)&v1549);
                                            if ( v701 < 0 )
                                              goto LABEL_968;
                                            if ( v704 - (int)v1549 >= v705 )
                                            {
                                              v701 = RtlUIntAdd(v1549, v705, (int *)&v1549);
                                              if ( v701 < 0 )
                                                goto LABEL_968;
                                              v709 = v1540;
                                              if ( v708 + (unsigned __int64)v706 >= (unsigned __int64)v1540 + v707
                                                && v706 + v708 - (unsigned int)v707 - (unsigned __int64)v1540 < 8 )
                                              {
                                                LODWORD(v1549) = 0;
                                                v710 = 0LL;
                                                v1540 = 0LL;
                                                v701 = 0;
                                                if ( !v709 )
                                                {
LABEL_957:
                                                  if ( (_DWORD)v707 )
                                                  {
                                                    v718 = GetProcessHeap();
                                                    v1540 = HeapAlloc(v718, 8u, (unsigned int)v1538);
                                                    v710 = v1540;
                                                    if ( !v1540 )
                                                    {
                                                      v701 = -1073741801;
                                                      goto LABEL_965;
                                                    }
                                                    LODWORD(v707) = v1538;
                                                    v701 = 0;
                                                  }
                                                  if ( v709 )
                                                  {
                                                    memcpy_0(v710, v709, (unsigned int)v707);
                                                    v710 = v1540;
                                                  }
                                                  v1791 = __PAIR64__(v1538, v1549);
                                                  v1792 = v710;
LABEL_965:
                                                  if ( v701 < 0 || (_DWORD)v1535 == (_DWORD)v1791 )
                                                    goto LABEL_968;
                                                  goto LABEL_967;
                                                }
                                                v701 = RtlULongLongAdd(
                                                         (unsigned __int64)v709,
                                                         (unsigned int)v707,
                                                         &v1539);
                                                if ( v701 < 0 )
                                                  goto LABEL_965;
                                                v712 = v1539;
                                                if ( (unsigned __int64)v709 < v1539 )
                                                {
                                                  while ( 1 )
                                                  {
                                                    v701 = RtlULongLongAdd(v711, 4LL, &v1539);
                                                    if ( v701 < 0 )
                                                      goto LABEL_965;
                                                    if ( v1539 > v714 )
                                                      goto LABEL_960;
                                                    v715 = RtlUIntAdd(4u, *v713, (int *)&v1551);
                                                    v701 = v715;
                                                    if ( v715 >= 0 )
                                                      v717 = v1551;
                                                    v1616 = v717;
                                                    if ( v715 < 0 )
                                                      goto LABEL_965;
                                                    v701 = RtlULongLongAdd(v716, v717, &v1541);
                                                    if ( v701 < 0 )
                                                      goto LABEL_965;
                                                    v711 = v1541;
                                                    if ( v1541 > v712 )
                                                      goto LABEL_960;
                                                    LODWORD(v1549) = v1549 + 1;
                                                    if ( v1541 >= v712 )
                                                    {
                                                      LODWORD(v707) = v1538;
                                                      break;
                                                    }
                                                  }
                                                }
                                                if ( v711 == v712 )
                                                {
                                                  v710 = v1540;
                                                  goto LABEL_957;
                                                }
LABEL_960:
                                                v701 = -1073741811;
LABEL_968:
                                                v487 = v701 | 0x10000000;
                                                goto LABEL_969;
                                              }
                                            }
                                          }
                                        }
LABEL_967:
                                        v701 = -1073741762;
                                        goto LABEL_968;
                                      }
                                      goto LABEL_969;
                                    }
                                    v643 = v655 >> (8 * (8 - v648)) << (8 * (8 - v648));
                                    v646 = (char *)v1817;
                                  }
                                  else
                                  {
                                    LODWORD(v1538) = -1;
                                    v654 = 0;
                                    v1614 = 0;
                                  }
                                  v1615 = v643;
                                  goto LABEL_915;
                                }
                                if ( v1552 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v621 = 0;
                                  v621[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v621 = v1535;
                                  v622 = GetProcessHeap();
                                  v623 = HeapAlloc(v622, 8u, v1539);
                                  if ( !v623 )
                                  {
LABEL_855:
                                    v608 = -1073741801;
                                    goto LABEL_867;
                                  }
                                  v621[1] = (SIZE_T)v623;
                                  memcpy_0(v623, (char *)v1552 + 4, v1539);
                                }
                                if ( v1541 == -4LL )
                                {
                                  *((_DWORD *)v621 + 4) = 0;
                                  v621[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v621 + 4) = v613;
                                  v624 = GetProcessHeap();
                                  v625 = HeapAlloc(v624, 8u, v613);
                                  if ( !v625 )
                                    goto LABEL_855;
                                  v621[3] = (SIZE_T)v625;
                                  memcpy_0(v625, (const void *)(v1541 + 4), v613);
                                }
                                v626 = (const void *)v1816;
                                if ( v1816 )
                                {
                                  v627 = (unsigned int)v1538;
                                  *((_DWORD *)v621 + 8) = v1538;
                                  v1553 = v627;
                                  v628 = GetProcessHeap();
                                  v629 = HeapAlloc(v628, 8u, v1553);
                                  if ( !v629 )
                                    goto LABEL_855;
                                  v621[5] = (SIZE_T)v629;
                                  memcpy_0(v629, v626, v1553);
                                }
                                else
                                {
                                  *((_DWORD *)v621 + 8) = 0;
                                  v621[5] = 0LL;
                                }
                                v1540 = v621;
                                v608 = 0;
                                v621 = 0LL;
LABEL_867:
                                if ( v621 )
                                {
                                  v1553 = v621[1];
                                  if ( v1553 )
                                  {
                                    v630 = GetProcessHeap();
                                    HeapFree(v630, 0, (LPVOID)v1553);
                                    v621[1] = 0LL;
                                  }
                                  v1553 = v621[3];
                                  if ( v1553 )
                                  {
                                    v631 = GetProcessHeap();
                                    HeapFree(v631, 0, (LPVOID)v1553);
                                    v621[3] = 0LL;
                                  }
                                  v1553 = v621[5];
                                  if ( v1553 )
                                  {
                                    v632 = GetProcessHeap();
                                    HeapFree(v632, 0, (LPVOID)v1553);
                                    v621[5] = 0LL;
                                  }
                                  v633 = GetProcessHeap();
                                  HeapFree(v633, 0, v621);
                                }
                                goto LABEL_875;
                              }
LABEL_834:
                              v608 = -1073741762;
LABEL_835:
                              v611 = (unsigned int *)v1553;
                              goto LABEL_888;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v608 = -1073741675;
              goto LABEL_835;
            }
          }
        }
LABEL_1013:
        v433 = v1556;
        goto LABEL_1014;
      }
      v89 = 0;
      v90 = *(int **)&v1786[1];
      v1535 = *(_QWORD *)&v1786[1];
      if ( v1785 )
      {
        do
        {
          v91 = RtlUIntAdd(v55, *v90, (int *)&v1537);
          LastError = v91;
          v16 = v91;
          if ( v91 >= 0 )
            v93 = v1537;
          v1569 = v93;
          if ( v91 < 0 )
            goto LABEL_613;
          LastError = RtlULongLongAdd(v92, v93, &v1535);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_613;
          v90 = (int *)v1535;
        }
        while ( ++v89 < v1785 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v90, v55, (unsigned __int64 *)&v1548);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_613;
      if ( (unsigned __int64)v94 + v95 + 4 <= *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
      {
        v96 = v1548;
        *v94 = v95;
        memcpy_0(v96, L"feclient-EfsEnabled", (unsigned int)v95);
        ++v1785;
        goto LABEL_147;
      }
      v16 = -1073741789;
    }
    else
    {
      v16 = -1073741811;
    }
    LastError = v16;
    goto LABEL_147;
  }
  v16 = -2147024882;
LABEL_32:
  v17 = v1561;
LABEL_33:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1549);
  if ( v16 >= 0 && v17 == 4 )
    v1685 = *(_DWORD *)v1713[0];
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1713);
  v757 = 0LL;
  v1747 = 0LL;
  v1620 = 0;
  v1547 = 0LL;
  v1621 = 0;
  v1560 = 0;
  v758 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1547, (__int64)v758);
  j = v1547;
  if ( !v1547 )
  {
LABEL_2033:
    v1214 = v1560;
    goto LABEL_2034;
  }
  v1556 = 0LL;
  *(_QWORD *)&v1794[1] = 0LL;
  v1795 = 0LL;
  v1796 = 0LL;
  v759 = 0LL;
  v1622 = 0;
  v1748 = &unk_18067BBC0;
  v1623 = 0;
  v1749 = 160LL;
  v760 = GetProcessHeap();
  v761 = HeapAlloc(v760, 8u, 0xA0uLL);
  v1814 = (size_t)v761;
  v762 = v761;
  if ( !v761 )
  {
    v15 = -1073741801;
    LODWORD(v1549) = -1073741801;
    goto LABEL_1608;
  }
  memcpy_0(v761, v1748, v1749);
  v763 = (unsigned int)v1749;
  v759 = v762;
  v1552 = v762;
  v1750 = &unk_18067BB00;
  v1751 = 8LL;
  v764 = GetProcessHeap();
  v765 = HeapAlloc(v764, 8u, 8uLL);
  v1553 = (SIZE_T)v765;
  v762 = v765;
  if ( !v765 )
  {
    v15 = -1073741801;
    LODWORD(v1549) = -1073741801;
    goto LABEL_1607;
  }
  memcpy_0(v765, v1750, v1751);
  v766 = v1751;
  v1556 = v762;
  v1752 = __rdtsc();
  LODWORD(v762) = 0;
  LODWORD(v1535) = 0;
  v767 = RtlUIntAdd(4u, 4, (int *)&v1538);
  v768 = v1545;
  v15 = v767;
  LODWORD(v1549) = v767;
  if ( v767 >= 0 )
    v768 = v1538;
  v1545 = v768;
  if ( v767 < 0 )
    goto LABEL_1606;
  v769 = RtlUIntAdd(0, v768, (int *)&v1535);
  v15 = v769 | 0x10000000;
  LODWORD(v1549) = v769 | 0x10000000;
  if ( v769 < 0 )
    goto LABEL_1606;
  v771 = RtlUIntAdd(v770, v763, &v1545);
  LODWORD(v1549) = v771;
  v15 = v771;
  if ( v771 >= 0 )
    v772 = v1545;
  v1545 = v772;
  if ( v771 < 0 )
    goto LABEL_1606;
  v773 = RtlUIntAdd(v1535, v772, (int *)&v1535);
  v15 = v775 | v773;
  LODWORD(v1549) = v775 | v773;
  if ( (v775 | v773) < 0 )
    goto LABEL_1606;
  v776 = RtlUIntAdd(v774, v766, &v1545);
  LODWORD(v1549) = v776;
  v15 = v776;
  if ( v776 >= 0 )
    v777 = v1545;
  v1545 = v777;
  if ( v776 < 0 )
    goto LABEL_1606;
  v778 = RtlUIntAdd(v1535, v777, (int *)&v1535);
  v15 = v780 | v778;
  LODWORD(v1549) = v780 | v778;
  if ( (v780 | v778) < 0 )
    goto LABEL_1606;
  v781 = RtlUIntAdd(v779, 8, &v1545);
  LODWORD(v1549) = v781;
  v15 = v781;
  if ( v781 >= 0 )
    v782 = v1545;
  v1545 = v782;
  if ( v781 < 0 )
    goto LABEL_1606;
  v783 = RtlUIntAdd(v1535, v782, (int *)&v1535);
  v15 = v785 | v783;
  LODWORD(v1549) = v785 | v783;
  if ( (v785 | v783) < 0 )
    goto LABEL_1606;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v784, &v1558) < 0 )
  {
LABEL_1047:
    v15 = -1073741762;
    goto LABEL_1048;
  }
  v786 = RtlUIntAdd(4u, 2 * ((int)v1558 + 1), &v1545);
  LODWORD(v1549) = v786;
  v15 = v786;
  if ( v786 >= 0 )
    v787 = v1545;
  v1545 = v787;
  if ( v786 < 0 )
    goto LABEL_1606;
  v788 = RtlUIntAdd(v1535, v787, (int *)&v1535);
  v15 = v790 | v788;
  LODWORD(v1549) = v790 | v788;
  if ( (v790 | v788) < 0 )
    goto LABEL_1606;
  v791 = RtlUIntAdd(v789, v789, &v1545);
  LODWORD(v1549) = v791;
  v15 = v791;
  if ( v791 >= 0 )
    v792 = v1545;
  v1545 = v792;
  if ( v791 < 0 )
    goto LABEL_1606;
  v793 = RtlUIntAdd(v1535, v792, (int *)&v1535);
  v15 = v795 | v793;
  LODWORD(v1549) = v795 | v793;
  if ( (v795 | v793) < 0 )
    goto LABEL_1606;
  v796 = RtlUIntAdd(v794, v794, &v1545);
  LODWORD(v1549) = v796;
  v15 = v796;
  if ( v796 >= 0 )
    v797 = v1545;
  v1545 = v797;
  if ( v796 < 0 )
    goto LABEL_1606;
  v798 = RtlUIntAdd(v1535, v797, (int *)&v1535);
  v15 = v799 | v798;
  LODWORD(v1549) = v799 | v798;
  if ( (v799 | v798) < 0 )
    goto LABEL_1606;
  v1794[0] = v1535;
  v800 = v1535;
  v801 = GetProcessHeap();
  v802 = HeapAlloc(v801, 8u, v800);
  v762 = 0LL;
  if ( !v802 )
  {
    v15 = -1073741801;
    goto LABEL_1048;
  }
  *(_QWORD *)&v1794[1] = v802;
  v1793 = 0;
  v1624 = 0;
  v15 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (unsigned __int64 *)&v1559);
  LODWORD(v1549) = v15;
  if ( v15 < 0 )
    goto LABEL_1606;
  if ( v803 + 2 > (_DWORD *)((char *)v803 + (unsigned int)v1794[0]) )
    goto LABEL_1065;
  v804 = v1559;
  *v803 = 4;
  *v804 = v1624;
  v805 = ++v1793;
  if ( !(_DWORD)v763 )
  {
    v15 = -1073741811;
    LODWORD(v1549) = -1073741811;
LABEL_1082:
    v807 = 4LL;
    goto LABEL_1083;
  }
  if ( *(_QWORD *)&v1794[1] )
  {
    v810 = *(int **)&v1794[1];
    v1558 = *(_QWORD *)&v1794[1];
    if ( v805 )
    {
      while ( 1 )
      {
        v811 = RtlUIntAdd(4u, *v810, (int *)&v1535);
        LODWORD(v1549) = v811;
        v15 = v811;
        if ( v811 >= 0 )
          v814 = v1535;
        v1625 = v814;
        if ( v811 < 0 )
          break;
        LODWORD(v1549) = RtlULongLongAdd(v813, v814, &v1558);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          goto LABEL_1082;
        v810 = (int *)v1558;
        if ( v815 + 1 >= v1793 )
          goto LABEL_1079;
      }
      v807 = v812;
      goto LABEL_1083;
    }
LABEL_1079:
    LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v810, 4LL, (unsigned __int64 *)&v1559);
    v15 = v1549;
    if ( (v1549 & 0x80000000) == 0LL )
    {
      if ( (unsigned __int64)v816 + v763 + 4 > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
        goto LABEL_1065;
      v817 = (const void *)v1814;
      v818 = v1559;
      *v816 = v763;
      memcpy_0(v818, v817, v763);
      ++v1793;
    }
    goto LABEL_1082;
  }
  v806 = v763;
  v807 = 4LL;
  v808 = RtlUIntAdd(4u, v806, (int *)&v1535);
  v809 = v1625;
  v15 = v808;
  LODWORD(v1549) = v808;
  if ( v808 >= 0 )
    v809 = v1535;
  v1625 = v809;
  if ( v808 >= 0 )
  {
    LODWORD(v1549) = RtlUIntAdd(v1794[0], v809, v1794);
    v15 = v1549;
    if ( (v1549 & 0x80000000) == 0LL )
    {
      ++v1793;
      goto LABEL_1084;
    }
  }
LABEL_1083:
  if ( v15 < 0 )
    goto LABEL_1606;
LABEL_1084:
  if ( v766 )
  {
    if ( *(_QWORD *)&v1794[1] )
    {
      v821 = *(int **)&v1794[1];
      v1814 = *(_QWORD *)&v1794[1];
      if ( v1793 )
      {
        while ( 1 )
        {
          v822 = RtlUIntAdd(v807, *v821, (int *)&v1535);
          LODWORD(v1549) = v822;
          v15 = v822;
          if ( v822 >= 0 )
            v824 = v1535;
          v1626 = v824;
          if ( v822 < 0 )
            break;
          LODWORD(v1549) = RtlULongLongAdd(v823, v824, &v1814);
          v15 = v1549;
          if ( (v1549 & 0x80000000) != 0LL )
            break;
          v821 = (int *)v1814;
          if ( v825 + 1 >= v1793 )
            goto LABEL_1099;
        }
      }
      else
      {
LABEL_1099:
        LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v821, v807, (unsigned __int64 *)&v1815);
        v15 = v1549;
        if ( (v1549 & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v826 + v766 + 4 > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
            goto LABEL_1065;
          v827 = (const void *)v1553;
          v828 = v1815;
          *v826 = v766;
          memcpy_0(v828, v827, v766);
          ++v1793;
        }
      }
    }
    else
    {
      v819 = RtlUIntAdd(v807, v766, (int *)&v1535);
      v820 = v1626;
      v15 = v819;
      LODWORD(v1549) = v819;
      if ( v819 >= 0 )
        v820 = v1535;
      v1626 = v820;
      if ( v819 >= 0 )
      {
        LODWORD(v1549) = RtlUIntAdd(v1794[0], v820, v1794);
        v15 = v1549;
        if ( (v1549 & 0x80000000) == 0LL )
        {
          ++v1793;
          goto LABEL_1104;
        }
      }
    }
  }
  else
  {
    v15 = -1073741811;
    LODWORD(v1549) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1606;
LABEL_1104:
  v1753 = v1752;
  if ( *(_QWORD *)&v1794[1] )
  {
    v831 = *(int **)&v1794[1];
    v1814 = *(_QWORD *)&v1794[1];
    if ( v1793 )
    {
      while ( 1 )
      {
        v832 = RtlUIntAdd(v807, *v831, (int *)&v1535);
        LODWORD(v1549) = v832;
        v15 = v832;
        if ( v832 >= 0 )
          v834 = v1535;
        v1627 = v834;
        if ( v832 < 0 )
          break;
        LODWORD(v1549) = RtlULongLongAdd(v833, v834, &v1814);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          break;
        v831 = (int *)v1814;
        if ( v835 + 1 >= v1793 )
          goto LABEL_1116;
      }
    }
    else
    {
LABEL_1116:
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v831, v807, (unsigned __int64 *)&v1815);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v836 + 3) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
          goto LABEL_1065;
        v837 = v1815;
        *v836 = 8;
        *v837 = v1753;
        ++v1793;
      }
    }
  }
  else
  {
    v829 = RtlUIntAdd(v807, 8, (int *)&v1535);
    v830 = v1627;
    v15 = v829;
    LODWORD(v1549) = v829;
    if ( v829 >= 0 )
      v830 = (unsigned int)v1535;
    v1627 = v830;
    if ( v829 >= 0 )
    {
      LODWORD(v1549) = RtlUIntAdd(v1794[0], v830, v1794);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        ++v1793;
        goto LABEL_1120;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1606;
LABEL_1120:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v830, &v1814) < 0 )
    goto LABEL_1047;
  LODWORD(v1549) = RtlULongLongAdd(v1814, 1LL, &v1814);
  v15 = v1549;
  if ( (v1549 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v1814 )
    {
      if ( !*(_QWORD *)&v1794[1] )
      {
        v838 = RtlUIntAdd(v807, 2 * (int)v1814, (int *)&v1535);
        v839 = v1628;
        v15 = v838;
        LODWORD(v1549) = v838;
        if ( v838 >= 0 )
          v839 = v1535;
        v1628 = v839;
        if ( v838 >= 0 )
        {
          LODWORD(v1549) = RtlUIntAdd(v1794[0], v839, v1794);
          v15 = v1549;
          if ( (v1549 & 0x80000000) == 0LL )
          {
            ++v1793;
            v15 = 0;
            LODWORD(v1549) = 0;
          }
        }
        goto LABEL_1143;
      }
      v840 = *(int **)&v1794[1];
      v1814 = *(_QWORD *)&v1794[1];
      if ( v1793 )
      {
        while ( 1 )
        {
          v841 = RtlUIntAdd(4u, *v840, (int *)&v1535);
          LODWORD(v1549) = v841;
          v15 = v841;
          if ( v841 >= 0 )
            v844 = v1535;
          v1628 = v844;
          if ( v841 < 0 )
            break;
          LODWORD(v1549) = RtlULongLongAdd(v843, v844, &v1814);
          v15 = v1549;
          if ( (v1549 & 0x80000000) != 0LL )
          {
            v762 = 0LL;
            v807 = 4LL;
            goto LABEL_1143;
          }
          v840 = (int *)v1814;
          LODWORD(v762) = (_DWORD)v762 + 1;
          if ( (unsigned int)v762 >= v1793 )
            goto LABEL_1135;
        }
        v762 = 0LL;
        v807 = v842;
        goto LABEL_1143;
      }
LABEL_1135:
      v807 = 4LL;
      v762 = 0LL;
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v840, 4LL, (unsigned __int64 *)&v1815);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1143;
      if ( (unsigned __int64)v845 + v846 + 4 <= *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
      {
        v847 = v1815;
        *v845 = v846;
        memcpy_0(v847, L"feclient-EfsEnabledBasic", (unsigned int)v846);
        ++v1793;
        goto LABEL_1143;
      }
      v15 = -1073741789;
    }
    else
    {
      v15 = -1073741811;
    }
    LODWORD(v1549) = v15;
  }
LABEL_1143:
  if ( v15 < 0 )
    goto LABEL_1606;
  v1629 = v1621;
  if ( *(_QWORD *)&v1794[1] )
  {
    v850 = *(int **)&v1794[1];
    v1814 = *(_QWORD *)&v1794[1];
    if ( v1793 )
    {
      while ( 1 )
      {
        v851 = RtlUIntAdd(v807, *v850, (int *)&v1535);
        LODWORD(v1549) = v851;
        v15 = v851;
        if ( v851 >= 0 )
          v853 = v1535;
        v1630 = v853;
        if ( v851 < 0 )
          break;
        LODWORD(v1549) = RtlULongLongAdd(v852, v853, &v1814);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          break;
        v850 = (int *)v1814;
        if ( v854 + 1 >= v1793 )
          goto LABEL_1156;
      }
    }
    else
    {
LABEL_1156:
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v850, v807, (unsigned __int64 *)&v1815);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v855 + 2) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
          goto LABEL_1065;
        v856 = v1815;
        *v855 = v807;
        *v856 = v1629;
        ++v1793;
      }
    }
  }
  else
  {
    v848 = RtlUIntAdd(v807, v807, (int *)&v1535);
    v849 = v1630;
    v15 = v848;
    LODWORD(v1549) = v848;
    if ( v848 >= 0 )
      v849 = v1535;
    v1630 = v849;
    if ( v848 >= 0 )
    {
      LODWORD(v1549) = RtlUIntAdd(v1794[0], v849, v1794);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        ++v1793;
        goto LABEL_1160;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1606;
LABEL_1160:
  v1631 = v807;
  if ( *(_QWORD *)&v1794[1] )
  {
    v859 = *(int **)&v1794[1];
    v1814 = *(_QWORD *)&v1794[1];
    if ( v1793 )
    {
      while ( 1 )
      {
        v860 = RtlUIntAdd(v807, *v859, (int *)&v1535);
        LODWORD(v1549) = v860;
        v15 = v860;
        if ( v860 >= 0 )
          v862 = v1535;
        v1632 = v862;
        if ( v860 < 0 )
          break;
        LODWORD(v1549) = RtlULongLongAdd(v861, v862, &v1814);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          break;
        v859 = (int *)v1814;
        if ( v863 + 1 >= v1793 )
          goto LABEL_1172;
      }
    }
    else
    {
LABEL_1172:
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v859, v807, (unsigned __int64 *)&v1815);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v864 + 2) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
          goto LABEL_1065;
        v865 = v1815;
        *v864 = v807;
        *v865 = v1631;
        ++v1793;
      }
    }
  }
  else
  {
    v857 = RtlUIntAdd(v807, v807, (int *)&v1535);
    v858 = v1632;
    v15 = v857;
    LODWORD(v1549) = v857;
    if ( v857 >= 0 )
      v858 = v1535;
    v1632 = v858;
    if ( v857 >= 0 )
    {
      LODWORD(v1549) = RtlUIntAdd(v1794[0], v858, v1794);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        ++v1793;
        goto LABEL_1176;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1606;
LABEL_1176:
  v866 = RtlUIntAdd(v807, v807, (int *)&v1535);
  v868 = v1546;
  v15 = v866;
  LODWORD(v1549) = v866;
  if ( v866 >= 0 )
    v868 = v1535;
  LODWORD(v1546) = v868;
  if ( v866 < 0 )
    goto LABEL_1201;
  LODWORD(v1535) = v868;
  v869 = RtlUIntAdd(v867, 8, (int *)&v1546);
  LODWORD(v1549) = v869;
  v871 = v870;
  v15 = v869;
  if ( v869 >= 0 )
    v871 = v1546;
  LODWORD(v1546) = v871;
  if ( v869 < 0 )
    goto LABEL_1201;
  LODWORD(v1549) = RtlUIntAdd(v870, v871, (int *)&v1535);
  v15 = v1549;
  if ( (v1549 & 0x80000000) != 0LL )
    goto LABEL_1201;
  v872 = RtlUIntAdd(v807, v807, (int *)&v1546);
  LODWORD(v1549) = v872;
  v15 = v872;
  if ( v872 >= 0 )
    v873 = v1546;
  LODWORD(v1546) = v873;
  if ( v872 < 0 )
    goto LABEL_1201;
  LODWORD(v1549) = RtlUIntAdd(v1535, v873, (int *)&v1535);
  v15 = v1549;
  if ( (v1549 & 0x80000000) != 0LL )
    goto LABEL_1201;
  v874 = RtlUIntAdd(v807, v807, (int *)&v1546);
  LODWORD(v1549) = v874;
  v15 = v874;
  if ( v874 >= 0 )
    v875 = v1546;
  LODWORD(v1546) = v875;
  if ( v874 < 0 )
    goto LABEL_1201;
  LODWORD(v1549) = RtlUIntAdd(v1535, v875, (int *)&v1535);
  v15 = v1549;
  if ( (v1549 & 0x80000000) != 0LL )
    goto LABEL_1201;
  v876 = RtlUIntAdd(v807, v807, (int *)&v1546);
  LODWORD(v1549) = v876;
  v15 = v876;
  if ( v876 >= 0 )
    v877 = v1546;
  LODWORD(v1546) = v877;
  if ( v876 < 0 )
    goto LABEL_1201;
  LODWORD(v1549) = RtlUIntAdd(v1535, v877, (int *)&v1535);
  v15 = v1549;
  if ( (v1549 & 0x80000000) != 0LL )
    goto LABEL_1201;
  v878 = RtlUIntAdd(v807, v807, (int *)&v1546);
  LODWORD(v1549) = v878;
  v15 = v878;
  if ( v878 >= 0 )
    v879 = v1546;
  LODWORD(v1546) = v879;
  if ( v878 < 0 )
  {
LABEL_1201:
    v880 = v1546;
  }
  else
  {
    v15 = RtlUIntAdd(v1535, v879, (int *)&v1535);
    LODWORD(v1549) = v15;
    v880 = v1546;
    if ( v15 >= 0 )
      v880 = v1535;
  }
  LODWORD(v1535) = v880;
  if ( v15 < 0 )
    goto LABEL_1606;
  v1814 = 0LL;
  v881 = 0;
  v1754 = 0LL;
  v1553 = 0LL;
  LODWORD(v1538) = 0;
  v1558 = 0LL;
  v1633 = 0LL;
  v1540 = 0LL;
  v1539 = 0LL;
  v1755 = __rdtsc();
  v1634 = 8;
  v883 = RtlUIntAdd(8u, v1794[0], (int *)&v1634);
  if ( v883 >= 0 )
  {
    v884 = (v1634 + 7) & 0xFFFFFFF8;
    if ( v884 < v1634 )
    {
      v883 = -1073741675;
      goto LABEL_1216;
    }
    v1634 = (v1634 + 7) & 0xFFFFFFF8;
    v885 = v884;
    v886 = GetProcessHeap();
    v887 = HeapAlloc(v886, 8u, v885);
    if ( v887 )
    {
      v1541 = (SIZE_T)v887;
      *v887 = v1793;
      v883 = RtlULongLongAdd((unsigned __int64)v887, 4LL, &v1541);
      if ( v883 < 0 || (v889 = v1541, *(_DWORD *)v1541 = v1794[0], v883 = RtlULongLongAdd(v889, v888, &v1541), v883 < 0) )
      {
        v882 = v1814;
      }
      else
      {
        *(_QWORD *)((char *)v887 + v1634 - 8) = v1755;
        memcpy_0((void *)v1541, *(const void **)&v1794[1], (unsigned int)v1794[0]);
        v881 = v1634;
        v882 = (size_t)v887;
        v1814 = (size_t)v887;
        v887 = 0LL;
      }
      if ( !v887 )
        goto LABEL_1215;
      v890 = GetProcessHeap();
      HeapFree(v890, 0, v887);
    }
    else
    {
      v883 = -1073741801;
    }
    v882 = v1814;
LABEL_1215:
    v762 = 0LL;
  }
LABEL_1216:
  v15 = v883 | 0x10000000;
  LODWORD(v1549) = v15;
  if ( v15 < 0 )
    goto LABEL_1493;
  v1756 = 0LL;
  v891 = 0LL;
  v1757 = 0LL;
  v1758 = 0LL;
  v1759 = 0LL;
  v1760 = 0LL;
  v1761 = 0LL;
  v1541 = 0LL;
  if ( v882 )
  {
    v893 = v881;
    v1816 = v881;
    if ( v881 && (v1817 = DirectUI::HAlloc((DirectUI *)(v881 + 8LL)), (v894 = (char *)v1817) != 0LL) )
    {
      v895 = (unsigned __int8 *)v1814;
      v896 = 0;
      v1536 = 0;
      v897 = 0LL;
      if ( v893 )
      {
        do
        {
          v896 ^= *(_BYTE *)(v897 + v1814);
          ++v897;
        }
        while ( v897 < v893 );
        v1536 = v896;
      }
      v898 = 0;
      LODWORD(v1549) = 0;
      LODWORD(v1551) = 0;
      v899 = -1;
      v1818 = (LPVOID)0xC81ECB17B1B54A58LL;
      v1635 = 0;
      v900 = v1817;
      v1636 = -1;
      v901 = v893 & 7;
      if ( (v893 & 7) != 0 )
      {
        LODWORD(v1549) = 0;
        LODWORD(v1551) = 0;
        v902 = 0;
        v903 = 56;
        v904 = 0;
        do
        {
          v905 = *v895++;
          if ( v902 >= 4 )
          {
            v906 = (v905 << v903) | v1549;
            LODWORD(v1549) = v906;
          }
          else
          {
            v906 = v1549;
            v904 |= v905 << (v903 - 32);
          }
          ++v902;
          v903 -= 8;
        }
        while ( v902 < (int)v901 );
        LODWORD(v1551) = v904;
        v898 = v904 ^ 0xB17A307A;
        v907 = v906 ^ 0x42F6B18D;
        v1635 = v904 ^ 0xB17A307A;
        v1636 = v906 ^ 0x42F6B18D;
        v908 = 0;
        if ( (v893 & 7) != 0 )
        {
          do
          {
            v1555 = v900 + 1;
            if ( v908 >= 4 )
            {
              v907 = __ROL4__(v907, 8);
              v909 = v907;
            }
            else
            {
              v898 = __ROL4__(v898, 8);
              v909 = v898;
            }
            *v900 = v909;
            ++v908;
            v900 = v1555;
          }
          while ( v908 < (int)v901 );
          v898 = v1635;
          v907 = v1636;
        }
        if ( v901 <= 4 )
        {
          v899 = 0;
          v1636 = 0;
          if ( v901 < 4 )
          {
            v898 = v898 >> (8 * (4 - v901)) << (8 * (4 - v901));
            v1635 = v898;
          }
        }
        else
        {
          v899 = v907 >> (8 * (8 - v901)) << (8 * (8 - v901));
          v1636 = v899;
        }
      }
      v1555 = (void *)(v893 >> 3);
      if ( v893 >> 3 )
      {
        v910 = v900 + 7;
        v911 = (char *)v1555;
        v912 = v1549;
        v913 = v1551;
        v914 = WORD2(v1818);
        v1537 = WORD1(v1818);
        v915 = v895 + 2;
        do
        {
          v916 = v915[1] | ((*v915 | ((*(v915 - 1) | (*(v915 - 2) << 8)) << 8)) << 8);
          v917 = v915[5];
          v918 = (v915[4] | ((v915[3] | (v915[2] << 8)) << 8)) << 8;
          v915 += 8;
          v919 = v917 | v918;
          v920 = v919 ^ v899;
          v921 = HIDWORD(v1818) ^ v898 ^ v916 ^ (v920 - 19032);
          v922 = (__ROR4__(v921, 7) + WORD1(v1818) * __ROR4__(v898 ^ v916 ^ (v920 - 19032), 15)) ^ v920;
          v923 = (v914 * __ROR4__(v922 - 1313519016, 9) - __ROR4__(v922, 10)) ^ v921;
          v924 = (__ROL4__(v923, 5) + HIWORD(v1818) * __ROL4__(v923 ^ v914, 4)) ^ v922;
          v925 = (HIDWORD(v1818) - (v924 ^ 0xB1B54A58)) ^ v923;
          v926 = (WORD1(v1818) * (v925 - 19032) - (v925 >> 6)) ^ v924;
          v927 = (19032 * (v914 ^ __ROR4__(v926, 15))) ^ v925;
          v928 = (v914 * (HIWORD(v1818) + __ROR4__(~v927, 3))) ^ v926;
          v929 = (v928 - 19032 - HIDWORD(v1818)) ^ v927;
          v930 = (v1537 * (v929 ^ HIWORD(v1818))) ^ __ROR4__(v929, 10) ^ v928;
          v931 = __ROR4__(v930, 3) ^ (v914 * __ROL4__(v930 ^ 0x4A58, 6)) ^ v929;
          v932 = (19032 * (__ROR4__(v931, 15) - HIWORD(v1818))) ^ v930;
          v933 = (v932 >> 15) ^ (19032 * __ROL4__(v932 - v914, 3)) ^ (v932 >> 1) ^ (19032 * (v932 ^ HIWORD(v1818))) ^ v931;
          v934 = (WORD1(v1818) * (v933 - v914) - (v933 >> 13)) ^ v932;
          v935 = __ROR4__(v934, 11) ^ (v914 * __ROR4__(-1313519016 - v934, 9)) ^ v933;
          v936 = (v935 + 1313519016 - HIWORD(v1818)) ^ v934;
          v937 = (19032 * (v936 ^ WORD1(v1818)) - __ROR4__(v936, 7)) ^ v935;
          v938 = (WORD1(v1818) * __ROL4__(v937 ^ HIWORD(v1818), 4) - __ROR4__(v937, 16)) ^ v936;
          v939 = (__ROR4__(v938, 4) + v914 * __ROR4__(-1313519016 - v938, 10)) ^ v937;
          v940 = __ROR4__(v939, 9) ^ (HIWORD(v1818) * __ROR4__(v939 + 1313519016, 4)) ^ v938;
          v941 = (19032 * __ROL4__(HIDWORD(v1818) ^ v940, 8) - __ROL4__(v940, 2)) ^ v939;
          v942 = (WORD1(v1818) * __ROR4__(HIDWORD(v1818) - v941, 11) - __ROR4__(v941, 12)) ^ v940;
          v943 = (v942 >> 8) ^ (v914 * (v942 ^ WORD1(v1818))) ^ v941;
          v1635 = v913 ^ v943;
          v1636 = v912 ^ v943 ^ v942 ^ HIDWORD(v1818) ^ 0xB1B54A58;
          v913 = v916;
          *(v910 - 4) = v1635;
          v912 = v919;
          v1635 = __ROR4__(v1635, 8);
          *v910 = v1636;
          v910 += 8;
          v1636 = __ROR4__(v1636, 8);
          *(v910 - 13) = v1635;
          v1635 = __ROR4__(v1635, 8);
          *(v910 - 9) = v1636;
          v1636 = __ROR4__(v1636, 8);
          *(v910 - 14) = v1635;
          v1635 = __ROR4__(v1635, 8);
          *(v910 - 10) = v1636;
          v1636 = __ROR4__(v1636, 8);
          *(v910 - 15) = v1635;
          *(v910 - 11) = v1636;
          v898 = __ROR4__(v1635, 8);
          v899 = __ROR4__(v1636, 8);
          v1635 = v898;
          v1636 = v899;
          --v911;
        }
        while ( v911 );
        v896 = v1536;
        v4 = v1821;
        v891 = (_QWORD *)v1541;
        v893 = v1816;
        v894 = (char *)v1817;
      }
      v944 = v893 + 8;
      *(_QWORD *)&v894[v893] = v896;
      v1760 = v894;
      v1761 = v893 + 8;
      v1757 = 8LL;
      v1756 = &qword_18067BBB0;
      v1759 = 160LL;
      v1758 = xmmword_18067BB10;
      v945 = GetProcessHeap();
      v946 = HeapAlloc(v945, 8u, 0x30uLL);
      v947 = v946;
      if ( v946 )
      {
        *v946 = v944;
        v948 = GetProcessHeap();
        v949 = HeapAlloc(v948, 8u, v944);
        if ( !v949 )
          goto LABEL_1247;
        *((_QWORD *)v947 + 1) = v949;
        memcpy_0(v949, v894, v944);
        v947[4] = 160;
        v950 = GetProcessHeap();
        v951 = HeapAlloc(v950, 8u, 0xA0uLL);
        if ( !v951 )
          goto LABEL_1247;
        *((_QWORD *)v947 + 3) = v951;
        *v951 = xmmword_18067BB10[0];
        v951[1] = xmmword_18067BB10[1];
        v951[2] = xmmword_18067BB10[2];
        v951[3] = xmmword_18067BB10[3];
        v951[4] = xmmword_18067BB10[4];
        v951[5] = xmmword_18067BB10[5];
        v951[6] = xmmword_18067BB10[6];
        v951[7] = xmmword_18067BB10[7];
        v951[8] = xmmword_18067BB10[8];
        v951[9] = xmmword_18067BB10[9];
        v947[8] = 8;
        v952 = GetProcessHeap();
        v953 = HeapAlloc(v952, 8u, 8uLL);
        if ( v953 )
        {
          *((_QWORD *)v947 + 5) = v953;
          v891 = v947;
          *v953 = qword_18067BBB0;
          v892 = 0;
          v947 = 0LL;
        }
        else
        {
LABEL_1247:
          v892 = -1073741801;
        }
        if ( v947 )
        {
          v954 = (void *)*((_QWORD *)v947 + 1);
          if ( v954 )
          {
            v955 = GetProcessHeap();
            HeapFree(v955, 0, v954);
            *((_QWORD *)v947 + 1) = 0LL;
          }
          v956 = (void *)*((_QWORD *)v947 + 3);
          if ( v956 )
          {
            v957 = GetProcessHeap();
            HeapFree(v957, 0, v956);
            *((_QWORD *)v947 + 3) = 0LL;
          }
          v958 = (void *)*((_QWORD *)v947 + 5);
          if ( v958 )
          {
            v959 = GetProcessHeap();
            HeapFree(v959, 0, v958);
            *((_QWORD *)v947 + 5) = 0LL;
          }
          v960 = GetProcessHeap();
          HeapFree(v960, 0, v947);
        }
      }
      else
      {
        v892 = -1073741801;
      }
      if ( v892 >= 0 )
      {
        v1754 = v891;
        v891 = 0LL;
      }
    }
    else
    {
      v892 = -1073741823;
    }
    v762 = v1760;
    if ( v1760 )
    {
      v961 = GetProcessHeap();
      HeapFree(v961, 0, v762);
      v762 = 0LL;
      v1760 = 0LL;
    }
    if ( v891 )
    {
      v962 = (void *)v891[1];
      if ( v962 )
      {
        v963 = GetProcessHeap();
        HeapFree(v963, 0, v962);
        v891[1] = 0LL;
      }
      v964 = (void *)v891[3];
      if ( v964 )
      {
        v965 = GetProcessHeap();
        HeapFree(v965, 0, v964);
        v891[3] = 0LL;
      }
      v762 = (void *)v891[5];
      if ( v762 )
      {
        v966 = GetProcessHeap();
        HeapFree(v966, 0, v762);
        v762 = 0LL;
        v891[5] = 0LL;
      }
      v967 = GetProcessHeap();
      HeapFree(v967, 0, v891);
    }
  }
  else
  {
    v892 = -1073741811;
  }
  v15 = v892 | 0x10000000;
  LODWORD(v1549) = v15;
  if ( v15 < 0 )
    goto LABEL_1493;
  v968 = (const void **)v1754;
  LODWORD(v1549) = 4;
  v970 = RtlUIntAdd(4u, *(_DWORD *)v1754, (int *)&v1549);
  if ( v970 < 0
    || (v970 = RtlUIntAdd(v1549, v969, (int *)&v1549), v970 < 0)
    || (v970 = RtlUIntAdd(v1549, *((_DWORD *)v968 + 4), (int *)&v1549), v970 < 0)
    || (v970 = RtlUIntAdd(v1549, v971, (int *)&v1549), v970 < 0) )
  {
    v972 = v1637;
  }
  else
  {
    v970 = RtlUIntAdd(v1549, *((_DWORD *)v968 + 8), (int *)&v1549);
    v972 = v1637;
    if ( v970 >= 0 )
      v972 = v1549;
    v1637 = v972;
  }
  if ( v970 >= 0 )
  {
    v973 = v972;
    v974 = GetProcessHeap();
    v975 = HeapAlloc(v974, 8u, v973);
    if ( v975 )
    {
      *v975 = *(_DWORD *)v968;
      v1541 = (SIZE_T)v975;
      v970 = RtlULongLongAdd((unsigned __int64)v975, 4LL, &v1541);
      if ( v970 >= 0 )
      {
        memcpy_0((void *)v1541, v968[1], *(unsigned int *)v968);
        v970 = RtlULongLongAdd(v1541, *(unsigned int *)v968, &v1541);
        if ( v970 >= 0 )
        {
          v976 = v1541;
          *(_DWORD *)v1541 = *((_DWORD *)v968 + 4);
          v970 = RtlULongLongAdd(v976, 4LL, &v1541);
          if ( v970 >= 0 )
          {
            memcpy_0((void *)v1541, v968[3], *((unsigned int *)v968 + 4));
            v970 = RtlULongLongAdd(v1541, *((unsigned int *)v968 + 4), &v1541);
            if ( v970 >= 0 )
            {
              v977 = v1541;
              *(_DWORD *)v1541 = *((_DWORD *)v968 + 8);
              v970 = RtlULongLongAdd(v977, 4LL, &v1541);
              if ( v970 >= 0 )
              {
                memcpy_0((void *)v1541, v968[5], *((unsigned int *)v968 + 8));
                v970 = RtlULongLongAdd(v1541, *((unsigned int *)v968 + 8), &v1541);
                if ( v970 >= 0 )
                {
                  v1553 = (SIZE_T)v975;
                  v975 = 0LL;
                  LODWORD(v1538) = v1637;
                }
              }
            }
          }
        }
      }
      if ( v975 )
      {
        v978 = GetProcessHeap();
        HeapFree(v978, 0, v975);
      }
    }
    else
    {
      v970 = -1073741801;
    }
    v762 = 0LL;
  }
  v15 = v970 | 0x10000000;
  LODWORD(v1549) = v15;
  if ( v15 < 0 )
    goto LABEL_1493;
  v1762 = (SIZE_T)v762;
  v1638 = (int)v762;
  v1763 = (SIZE_T)v762;
  v1639 = (int)v762;
  v1640 = 8;
  v979 = RtlUIntAdd(8u, v1535, (int *)&v1640);
  v15 = v981 | v979;
  LODWORD(v1549) = v981 | v979;
  if ( (v981 | v979) >= 0 )
  {
    v982 = (v1640 + 7) & 0xFFFFFFF8;
    if ( v982 >= v1640 )
    {
      v1642 = (v1640 + 7) & 0xFFFFFFF8;
      v983 = RtlUIntAdd(v982, v980, (int *)&v1642);
      v984 = v1641;
      LODWORD(v1549) = v983;
      v15 = v983;
      if ( v983 >= 0 )
        v984 = v1642;
      v1641 = v984;
    }
    else
    {
      v15 = -1073741675;
      LODWORD(v1549) = -1073741675;
    }
    if ( v15 < 0 )
      goto LABEL_1493;
    if ( !*(_QWORD *)&v1794[1] || v1793 <= 1 )
      goto LABEL_1303;
    v985 = *(unsigned int **)&v1794[1];
    v1541 = *(_QWORD *)&v1794[1];
    while ( 1 )
    {
      v986 = *v985;
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v985, 4LL, &v1541);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        break;
      LODWORD(v1549) = RtlULongLongAdd(v1541, v986, &v1541);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        break;
      v985 = (unsigned int *)v1541;
      if ( v987 != -1 )
      {
        LODWORD(v1549) = RtlULongLongAdd(v1541, 4LL, &v1541);
        v15 = v1549;
        if ( (v1549 & 0x80000000) == 0LL )
        {
          v989 = v1541;
          v1638 = v988;
          if ( !v988 )
            v989 = 0LL;
          v1762 = v989;
        }
        break;
      }
    }
    if ( v15 < 0 )
      goto LABEL_1493;
    if ( v1793 > 2 )
    {
      v990 = *(unsigned int **)&v1794[1];
      v1541 = *(_QWORD *)&v1794[1];
      while ( 1 )
      {
        v991 = *v990;
        LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v990, 4LL, &v1541);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          break;
        LODWORD(v1549) = RtlULongLongAdd(v1541, v991, &v1541);
        v15 = v1549;
        if ( (v1549 & 0x80000000) != 0LL )
          break;
        v990 = (unsigned int *)v1541;
        if ( (unsigned int)(v993 + 1) >= 2 )
        {
          LODWORD(v1549) = RtlULongLongAdd(v1541, 4LL, &v1541);
          v15 = v1549;
          if ( (v1549 & 0x80000000) == 0LL )
          {
            v995 = v1541;
            LODWORD(v762) = v994;
            v1639 = v994;
            if ( !v994 )
              v995 = 0LL;
            v1763 = v995;
          }
          break;
        }
      }
      if ( v15 < 0 )
        goto LABEL_1493;
      LODWORD(v1535) = 4;
      LODWORD(v1549) = RtlUIntAdd(4u, v992, (int *)&v1535);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL
        || (LODWORD(v1549) = RtlUIntAdd(v1535, v996, (int *)&v1535), v15 = v1549, (v1549 & 0x80000000) != 0LL)
        || (LODWORD(v1549) = RtlUIntAdd(v1535, v997, (int *)&v1535), v15 = v1549, (v1549 & 0x80000000) != 0LL)
        || (LODWORD(v1549) = RtlUIntAdd(v1535, 4, (int *)&v1535), v15 = v1549, (v1549 & 0x80000000) != 0LL) )
      {
        v998 = v1643;
      }
      else
      {
        v15 = RtlUIntAdd(v1535, (int)v762, (int *)&v1535);
        LODWORD(v1549) = v15;
        v998 = v1643;
        if ( v15 >= 0 )
          v998 = v1535;
        v1643 = v998;
      }
      if ( v15 < 0 )
        goto LABEL_1493;
      if ( v998 > 0x400000 )
      {
        v15 = -2147418113;
LABEL_1492:
        LODWORD(v1549) = v15;
        goto LABEL_1493;
      }
      LODWORD(v1633) = v998;
    }
    else
    {
LABEL_1303:
      v15 = -1073741811;
      LODWORD(v1549) = -1073741811;
    }
  }
  if ( v15 < 0 )
    goto LABEL_1493;
  v999 = v1633;
  v1000 = GetProcessHeap();
  v1001 = (unsigned int *)HeapAlloc(v1000, 8u, v999);
  if ( v1001 )
  {
    v1002 = v1001;
    v1558 = (size_t)v1001;
    v15 = 0x10000000;
  }
  else
  {
    v1002 = (unsigned int *)v1558;
    v15 = -805306345;
  }
  LODWORD(v1549) = v15;
  if ( v15 < 0 )
    goto LABEL_1493;
  if ( !v1553 || !v1002 )
  {
    v15 = -2147024809;
    goto LABEL_1492;
  }
  v1808[0] = v1553;
  v1809 = v1538;
  v1810 = (unsigned int)v1633;
  v1808[1] = v1002;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1764) )
  {
    v1005 = GetProcAddress(v1764, "NtQuerySystemInformation");
    if ( v1005 )
    {
      v1006 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1005)(134LL, v1808);
      v1004 = v1633;
      v15 = v1006 | 0x10000000;
      if ( v1006 >= 0 )
        v1004 = v1810;
      LODWORD(v1633) = v1004;
      goto LABEL_1353;
    }
  }
  v1003 = GetLastError();
  LODWORD(v1549) = v1003;
  v15 = v1003;
  if ( v1003 > 0 )
  {
    v15 = (unsigned __int16)v1003 | 0x80070000;
    LODWORD(v1549) = v15;
  }
  v1004 = v1633;
  if ( v15 >= 0 )
  {
    v15 = -2147467259;
LABEL_1353:
    LODWORD(v1549) = v15;
  }
  if ( v15 != -805306333 )
  {
    if ( v15 < 0 )
      goto LABEL_1493;
    v1541 = 0LL;
    if ( v1004 < 4 )
    {
      v1007 = -1073741762;
LABEL_1413:
      v1035 = (SIZE_T *)v1540;
      goto LABEL_1414;
    }
    v1008 = *v1002;
    v1009 = v1002 + 1;
    if ( v1002 + 1 < v1002 )
      goto LABEL_1412;
    if ( v1004 - 4 < (unsigned int)v1008 )
    {
LABEL_1361:
      v1007 = -1073741762;
      goto LABEL_1413;
    }
    v1010 = (unsigned int *)((char *)v1009 + v1008);
    v1817 = (char *)v1009 + v1008;
    if ( (unsigned int *)((char *)v1009 + v1008) < v1009 || (unsigned int)v1008 >= 0xFFFFFFFC )
      goto LABEL_1412;
    if ( v1004 - ((_DWORD)v1008 + 4) < 4 )
      goto LABEL_1361;
    v1011 = *v1010;
    v1012 = v1010 + 1;
    if ( v1010 + 1 < v1010 )
      goto LABEL_1412;
    v1013 = v1008 + 8;
    if ( (int)v1008 + 8 < (unsigned int)(v1008 + 4) )
      goto LABEL_1412;
    if ( v1004 - v1013 < (unsigned int)v1011 )
      goto LABEL_1361;
    v1014 = (unsigned int *)((char *)v1012 + v1011);
    if ( (unsigned int *)((char *)v1012 + v1011) < v1012 )
      goto LABEL_1412;
    v1015 = v1013 + v1011;
    if ( v1013 + (unsigned int)v1011 < v1013 )
      goto LABEL_1412;
    if ( v1004 - v1015 < 4 )
      goto LABEL_1361;
    v1016 = *v1014;
    v1818 = v1014 + 1;
    if ( v1014 + 1 < v1014 )
      goto LABEL_1412;
    v1017 = v1015 + 4;
    if ( v1015 + 4 < v1015 )
      goto LABEL_1412;
    if ( v1004 - v1017 < (unsigned int)v1016 )
      goto LABEL_1361;
    if ( v1017 + (unsigned int)v1016 < v1017 )
    {
LABEL_1412:
      v1007 = -1073741675;
      goto LABEL_1413;
    }
    if ( v1004 != v1017 + (_DWORD)v1016 || (unsigned int)(v1016 + v1011 + v1008) + 12LL != v1004 )
      goto LABEL_1361;
    v1018 = GetProcessHeap();
    v1019 = HeapAlloc(v1018, 8u, 0x30uLL);
    if ( !v1019 )
    {
      v1007 = -1073741801;
LABEL_1402:
      v1035 = (SIZE_T *)v1541;
      v1036 = 0LL;
      if ( v1007 < 0 )
      {
        v1036 = (_QWORD *)v1541;
        v1035 = 0LL;
      }
      v1540 = v1035;
      if ( v1036 )
      {
        v1037 = (void *)v1036[1];
        if ( v1037 )
        {
          v1038 = GetProcessHeap();
          HeapFree(v1038, 0, v1037);
          v1036[1] = 0LL;
        }
        v1039 = (void *)v1036[3];
        if ( v1039 )
        {
          v1040 = GetProcessHeap();
          HeapFree(v1040, 0, v1039);
          v1036[3] = 0LL;
        }
        v1041 = (void *)v1036[5];
        if ( v1041 )
        {
          v1042 = GetProcessHeap();
          HeapFree(v1042, 0, v1041);
          v1036[5] = 0LL;
        }
        v1043 = GetProcessHeap();
        HeapFree(v1043, 0, v1036);
        v1035 = (SIZE_T *)v1540;
      }
LABEL_1414:
      v15 = v1007 | 0x10000000;
      LODWORD(v1549) = v15;
      if ( v15 < 0 )
        goto LABEL_1493;
      v1765 = 0LL;
      v1044 = 0LL;
      v1766 = 0LL;
      if ( !v1035 || (v1045 = v1035[1], (v1541 = v1045) == 0) || !*(_DWORD *)v1035 )
      {
        v15 = -805306355;
        goto LABEL_1492;
      }
      v1046 = *(unsigned int *)v1035;
      LODWORD(v1549) = 0;
      if ( !v1046 )
        goto LABEL_1453;
      v1047 = v1046 - 8;
      v1816 = v1047;
      v1817 = DirectUI::HAlloc((DirectUI *)v1047);
      v1048 = (DirectUI *)v1817;
      if ( !v1817 )
      {
        v1044 = v1765;
        goto LABEL_1453;
      }
      v1818 = (LPVOID)0x7F1137FAB69605ELL;
      v1644 = 0;
      v1049 = 0;
      v1536 = 0;
      v1050 = (unsigned __int8 *)v1045;
      v1051 = v1817;
      v1052 = 0;
      v1053 = v1047 & 7;
      if ( (v1047 & 7) != 0 )
      {
        v1645 = -1;
        LODWORD(v1535) = 0;
        v1054 = 0;
        LODWORD(v1538) = 0;
        v1055 = 56;
        do
        {
          v1056 = *v1050++;
          if ( v1052 >= 4 )
          {
            v1057 = v1538;
            v1054 |= v1056 << v1055;
          }
          else
          {
            v1057 = (v1056 << (v1055 - 32)) | v1538;
            LODWORD(v1538) = v1057;
          }
          ++v1052;
          v1055 -= 8;
        }
        while ( v1052 < (int)v1053 );
        LODWORD(v1535) = v1054;
        v1052 = v1057 ^ 0x92F65A5;
        v1058 = v1054 ^ 0x699A899C;
        v1644 = v1057 ^ 0x92F65A5;
        v1059 = 0;
        v1645 = v1054 ^ 0x699A899C;
        if ( (v1047 & 7) != 0 )
        {
          do
          {
            if ( v1059 >= 4 )
            {
              v1058 = __ROL4__(v1058, 8);
              v1060 = v1058;
            }
            else
            {
              v1052 = __ROL4__(v1052, 8);
              v1060 = v1052;
            }
            ++v1059;
            *v1051++ = v1060;
          }
          while ( v1059 < (int)v1053 );
          v1052 = v1644;
          v1058 = v1645;
        }
        if ( v1053 <= 4 )
        {
          v1061 = 0LL;
          v1645 = 0;
          if ( v1053 < 4 )
          {
            v1052 = (unsigned int)v1052 >> (8 * (4 - v1053)) << (8 * (4 - v1053));
            v1644 = v1052;
          }
LABEL_1439:
          v1062 = v1047 >> 3;
          if ( v1047 >> 3 )
          {
            v1063 = v1051 + 7;
            v1064 = v1535;
            v1065 = v1050 + 2;
            v1066 = HIDWORD(v1818);
            LODWORD(v1551) = WORD2(v1818);
            v1537 = WORD1(v1818);
            v1067 = HIDWORD(v1818) ^ 0xAB69605E;
            dwBytes = 24670;
            v1068 = v1538;
            do
            {
              v1069 = *(v1065 - 1) | (*(v1065 - 2) << 8);
              v1070 = v1065[2] << 8;
              v1071 = *v1065;
              v1065 += 8;
              v1072 = *(v1065 - 7) | ((v1071 | (v1069 << 8)) << 8);
              v1073 = v1072 ^ v1052;
              v1074 = *(v1065 - 3) | ((*(v1065 - 4) | ((*(v1065 - 5) | v1070) << 8)) << 8);
              v1075 = v1073 ^ v1074 ^ v1061 ^ v1066 ^ 0xAB69605E;
              v1076 = (__ROL4__(v1075, 10) + v1551 * __ROL4__(v1075 + 1419157410, 5)) ^ v1073;
              v1077 = (WORD1(v1818) * __ROR4__(v1066 + v1076, 9) - __ROL4__(v1076, 2)) ^ v1075;
              v1078 = (dwBytes * (v1077 - v1551) - (v1077 >> 13)) ^ v1076;
              v1079 = (HIWORD(v1818) * __ROL4__(v1078 ^ WORD1(v1818), 6) - __ROL4__(v1078, 2)) ^ v1077;
              v1080 = (v1066 - (v1079 ^ 0xAB69605E)) ^ v1078;
              v1081 = (v1537 * (v1080 ^ v1551)) ^ __ROR4__(v1080, 6) ^ v1079;
              v1082 = (__ROL4__(v1081, 2) + dwBytes * __ROR4__(v1066 + v1081, 15)) ^ v1080;
              v1083 = (HIWORD(v1818) * __ROR4__(v1082 + 1419157410, 14) - __ROL4__(v1082, 8)) ^ v1081;
              v1084 = __ROR4__(v1083, 10) ^ (v1551 * __ROR4__(v1083 ^ 0xAB69605E, 12)) ^ v1082;
              v1085 = (v1084 >> 10) ^ (WORD1(v1818) * (v1084 ^ HIWORD(v1818))) ^ v1083;
              v1086 = (HIWORD(v1818) * (dwBytes + __ROR4__(~v1085, 5))) ^ v1084;
              v1087 = (v1086 - HIWORD(v1818)) ^ 0xAB69605E ^ v1085;
              v1088 = ((v1087 >> 2) + v1551 * __ROL4__(v1087 ^ HIWORD(v1818), 2)) ^ v1086;
              v1089 = (__ROL4__(v1088, 7) + WORD1(v1818) * __ROR4__(v1088 - v1066, 6)) ^ v1087;
              v1090 = (dwBytes * (v1089 ^ v1551) + __ROR4__(v1089, 9)) ^ v1088;
              v1091 = (__ROL4__(v1090, 7) + HIWORD(v1818) * __ROL4__(v1090 ^ WORD1(v1818), 5)) ^ v1089;
              v1092 = v1091 ^ v1067 ^ v1090;
              v1093 = (v1551 * (__ROR4__(v1092, 3) - WORD1(v1818))) ^ v1091;
              v1094 = (dwBytes * __ROR4__(v1093 - v1066, 1) - __ROR4__(v1093, 6)) ^ v1092;
              v1095 = (__ROL4__(v1094, 14) + HIWORD(v1818) * __ROL4__(v1094 - 1419157410, 3)) ^ v1093;
              v1096 = (v1551 * __ROL4__(v1095 - 1419157410, 15) - __ROR4__(v1095, 14)) ^ v1094;
              v1097 = (v1096 >> 3) ^ (WORD1(v1818) * (v1096 ^ dwBytes)) ^ v1095;
              v1645 = v1064 ^ v1097;
              v1064 = v1074;
              v1098 = v1068 ^ __ROL4__(v1097, 2) ^ (dwBytes * __ROL4__(v1097 ^ v1066, 4));
              v1068 = v1072;
              v1644 = v1098 ^ v1096;
              *(v1063 - 4) = v1098 ^ v1096;
              v1644 = __ROR4__(v1644, 8);
              *v1063 = v1645;
              v1063 += 8;
              v1645 = __ROR4__(v1645, 8);
              *(v1063 - 13) = v1644;
              v1644 = __ROR4__(v1644, 8);
              *(v1063 - 9) = v1645;
              v1645 = __ROR4__(v1645, 8);
              *(v1063 - 14) = v1644;
              v1644 = __ROR4__(v1644, 8);
              *(v1063 - 10) = v1645;
              v1645 = __ROR4__(v1645, 8);
              *(v1063 - 15) = v1644;
              *(v1063 - 11) = v1645;
              v1052 = __ROR4__(v1644, 8);
              v1061 = (unsigned int)__ROR4__(v1645, 8);
              v1644 = v1052;
              v1645 = v1061;
              --v1062;
            }
            while ( v1062 );
            v1049 = v1536;
            v4 = v1821;
            v1047 = v1816;
            v1048 = (DirectUI *)v1817;
          }
          for ( m = 0LL; m < v1047; ++m )
            v1049 ^= *((_BYTE *)v1048 + m);
          if ( v1049 == *(_QWORD *)(v1047 + v1541) )
          {
            v1044 = v1048;
            v1765 = v1048;
            v1766 = v1047;
            v1048 = 0LL;
            v1100 = v1549;
          }
          else
          {
            v1044 = v1765;
            v1100 = -1073425151;
          }
          if ( v1048 )
          {
            DirectUI::HFree(v1048, (void *)v1061);
            v1044 = v1765;
          }
          if ( v1100 >= 0 )
          {
            v1101 = v1766;
            v1102 = v1044;
            v1539 = (SIZE_T)v1044;
            v15 = 0x10000000;
            v1044 = 0LL;
            HIDWORD(v1633) = v1766;
            v1765 = 0LL;
            goto LABEL_1454;
          }
LABEL_1453:
          v1101 = HIDWORD(v1633);
          v15 = -805306367;
          v1102 = (_DWORD *)v1539;
LABEL_1454:
          LODWORD(v1549) = v15;
          if ( v1044 )
          {
            v1103 = GetProcessHeap();
            HeapFree(v1103, 0, v1044);
            v1101 = HIDWORD(v1633);
            v1765 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_1493;
          LODWORD(v1549) = 0;
          v1541 = (SIZE_T)v1102;
          if ( v1101 >= 4 )
          {
            LODWORD(v1535) = *v1102;
            v1104 = RtlULongLongAdd((unsigned __int64)v1102, 4LL, &v1541);
            if ( v1104 < 0 )
              goto LABEL_1491;
            v1104 = RtlUIntAdd(0, 4, (int *)&v1549);
            if ( v1104 < 0 )
              goto LABEL_1491;
            if ( (unsigned int)(v1105 - v1549) >= 4 )
            {
              v1106 = *(unsigned int *)v1541;
              v1104 = RtlULongLongAdd(v1541, 4LL, &v1541);
              if ( v1104 < 0 )
                goto LABEL_1491;
              v1104 = RtlUIntAdd(v1549, 4, (int *)&v1549);
              if ( v1104 < 0 )
                goto LABEL_1491;
              if ( v1107 - (int)v1549 >= (unsigned int)v1106 )
              {
                v1104 = RtlUIntAdd(v1549, v1106, (int *)&v1549);
                if ( v1104 < 0 )
                  goto LABEL_1491;
                v1110 = (const void *)v1541;
                if ( v1108 + v1539 >= v1541 + v1106 && v1539 + v1108 - v1106 - v1541 < 8 )
                {
                  LODWORD(v1549) = v1109;
                  v1111 = (void *)v1109;
                  v1541 = v1109;
                  v1104 = v1109;
                  if ( !v1110 )
                  {
LABEL_1480:
                    if ( (_DWORD)v1106 )
                    {
                      v1119 = GetProcessHeap();
                      v1111 = HeapAlloc(v1119, 8u, v1106);
                      v1541 = (SIZE_T)v1111;
                      if ( !v1111 )
                      {
                        v1104 = -1073741801;
                        goto LABEL_1488;
                      }
                      v1104 = 0;
                    }
                    if ( v1110 )
                    {
                      memcpy_0(v1111, v1110, v1106);
                      v1111 = (void *)v1541;
                    }
                    v1796 = v1111;
                    v1795 = __PAIR64__(v1106, v1549);
LABEL_1488:
                    if ( v1104 < 0 || (_DWORD)v1535 == (_DWORD)v1795 )
                      goto LABEL_1491;
                    goto LABEL_1490;
                  }
                  v1104 = RtlULongLongAdd((unsigned __int64)v1110, (unsigned int)v1106, &v1816);
                  if ( v1104 < 0 )
                    goto LABEL_1488;
                  v1113 = v1816;
                  if ( (unsigned __int64)v1110 < v1816 )
                  {
                    do
                    {
                      v1104 = RtlULongLongAdd((unsigned __int64)v1112, 4LL, &v1816);
                      if ( v1104 < 0 )
                        goto LABEL_1491;
                      if ( v1816 > v1115 )
                        goto LABEL_1483;
                      v1116 = RtlUIntAdd(4u, *v1114, (int *)&v1538);
                      v1104 = v1116;
                      if ( v1116 >= 0 )
                        v1118 = v1538;
                      v1646 = v1118;
                      if ( v1116 < 0 )
                        goto LABEL_1491;
                      v1104 = RtlULongLongAdd(v1117, v1118, (unsigned __int64 *)&v1817);
                      if ( v1104 < 0 )
                        goto LABEL_1491;
                      v1112 = v1817;
                      if ( (unsigned __int64)v1817 > v1113 )
                        goto LABEL_1483;
                      LODWORD(v1549) = v1549 + 1;
                    }
                    while ( (unsigned __int64)v1817 < v1113 );
                  }
                  if ( v1112 == (void *)v1113 )
                  {
                    v1111 = (void *)v1541;
                    goto LABEL_1480;
                  }
LABEL_1483:
                  v1104 = -1073741811;
LABEL_1491:
                  v15 = v1104 | 0x10000000;
                  goto LABEL_1492;
                }
              }
            }
          }
LABEL_1490:
          v1104 = -1073741762;
          goto LABEL_1491;
        }
        v1061 = v1058 >> (8 * (8 - v1053)) << (8 * (8 - v1053));
      }
      else
      {
        LODWORD(v1535) = -1;
        v1061 = 0LL;
        LODWORD(v1538) = 0;
      }
      v1645 = v1061;
      goto LABEL_1439;
    }
    if ( v1558 == -4LL )
    {
      *(_DWORD *)v1019 = 0;
      v1019[1] = 0LL;
    }
    else
    {
      *(_DWORD *)v1019 = v1008;
      v1020 = GetProcessHeap();
      v1021 = HeapAlloc(v1020, 8u, v1008);
      if ( !v1021 )
      {
LABEL_1381:
        v1007 = -1073741801;
        goto LABEL_1394;
      }
      v1019[1] = v1021;
      memcpy_0(v1021, (const void *)(v1558 + 4), v1008);
    }
    v1022 = (char *)v1817 + 4;
    if ( v1817 == (void *)-4LL )
    {
      *((_DWORD *)v1019 + 4) = 0;
      v1019[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v1019 + 4) = v1011;
      v1023 = GetProcessHeap();
      v1024 = HeapAlloc(v1023, 8u, v1011);
      if ( !v1024 )
        goto LABEL_1381;
      v1019[3] = v1024;
      memcpy_0(v1024, v1022, v1011);
    }
    v1025 = v1818;
    if ( v1818 )
    {
      *((_DWORD *)v1019 + 8) = v1016;
      v1026 = GetProcessHeap();
      v1027 = HeapAlloc(v1026, 8u, v1016);
      if ( !v1027 )
      {
        v1007 = -1073741801;
        goto LABEL_1394;
      }
      v1019[5] = v1027;
      memcpy_0(v1027, v1025, v1016);
    }
    else
    {
      *((_DWORD *)v1019 + 8) = 0;
      v1019[5] = 0LL;
    }
    v1541 = (SIZE_T)v1019;
    v1007 = 0;
    v1019 = 0LL;
LABEL_1394:
    if ( v1019 )
    {
      v1028 = (void *)v1019[1];
      if ( v1028 )
      {
        v1029 = GetProcessHeap();
        HeapFree(v1029, 0, v1028);
        v1019[1] = 0LL;
      }
      v1030 = (void *)v1019[3];
      if ( v1030 )
      {
        v1031 = GetProcessHeap();
        HeapFree(v1031, 0, v1030);
        v1019[3] = 0LL;
      }
      v1032 = (void *)v1019[5];
      if ( v1032 )
      {
        v1033 = GetProcessHeap();
        HeapFree(v1033, 0, v1032);
        v1019[5] = 0LL;
      }
      v1034 = GetProcessHeap();
      HeapFree(v1034, 0, v1019);
    }
    goto LABEL_1402;
  }
  v15 = -2147024774;
  LODWORD(v1549) = -2147024774;
LABEL_1493:
  v1120 = (void *)v1814;
  if ( v1814 )
  {
    v1121 = GetProcessHeap();
    HeapFree(v1121, 0, v1120);
  }
  v1122 = v1754;
  if ( v1754 )
  {
    v1123 = (void *)*((_QWORD *)v1754 + 1);
    if ( v1123 )
    {
      v1124 = GetProcessHeap();
      HeapFree(v1124, 0, v1123);
      v1122[1] = 0LL;
    }
    v1125 = (void *)v1122[3];
    if ( v1125 )
    {
      v1126 = GetProcessHeap();
      HeapFree(v1126, 0, v1125);
      v1122[3] = 0LL;
    }
    v1127 = (void *)v1122[5];
    if ( v1127 )
    {
      v1128 = GetProcessHeap();
      HeapFree(v1128, 0, v1127);
      v1122[5] = 0LL;
    }
    v1129 = GetProcessHeap();
    HeapFree(v1129, 0, v1122);
    v1754 = 0LL;
  }
  v1130 = (void *)v1553;
  if ( v1553 )
  {
    v1131 = GetProcessHeap();
    HeapFree(v1131, 0, v1130);
  }
  v1132 = (void *)v1558;
  if ( v1558 )
  {
    v1133 = GetProcessHeap();
    HeapFree(v1133, 0, v1132);
  }
  v1134 = v1540;
  if ( v1540 )
  {
    v1135 = (void *)*((_QWORD *)v1540 + 1);
    if ( v1135 )
    {
      v1136 = GetProcessHeap();
      HeapFree(v1136, 0, v1135);
      v1134[1] = 0LL;
    }
    v1137 = (void *)v1134[3];
    if ( v1137 )
    {
      v1138 = GetProcessHeap();
      HeapFree(v1138, 0, v1137);
      v1134[3] = 0LL;
    }
    v1139 = (void *)v1134[5];
    if ( v1139 )
    {
      v1140 = GetProcessHeap();
      HeapFree(v1140, 0, v1139);
      v1134[5] = 0LL;
    }
    v1141 = GetProcessHeap();
    HeapFree(v1141, 0, v1134);
  }
  v1142 = (void *)v1539;
  if ( v1539 )
  {
    v1143 = GetProcessHeap();
    HeapFree(v1143, 0, v1142);
  }
  LODWORD(v762) = 0;
  if ( v15 < 0 )
    goto LABEL_1606;
  if ( !(_DWORD)v1795 )
    goto LABEL_1519;
  if ( v1796 )
  {
    v1814 = (size_t)v1796;
    LODWORD(v762) = 0;
    LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v1796, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
    {
      v1144 = v1647;
      v1145 = v1767;
    }
    else
    {
      v1145 = (int *)v1814;
      v1647 = v1144;
      if ( !v1144 )
        v1145 = 0LL;
      v1767 = v1145;
    }
    if ( (v1549 & 0x80000000) != 0LL )
      goto LABEL_1606;
    if ( v1144 != 4 )
      goto LABEL_1065;
    v1623 = *v1145;
  }
  else
  {
    v15 = -1073741811;
    LODWORD(v1549) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1606;
  v15 = v1623;
  if ( v1623 == -805306333 )
    v15 = -2147024774;
  LODWORD(v1549) = v15;
  v1623 = v15;
  if ( v15 != -2147024774 && v15 < 0 )
    goto LABEL_1606;
  if ( (_DWORD)v1795 != 6 )
  {
LABEL_1519:
    v15 = -1073425151;
    goto LABEL_1048;
  }
  if ( v1796 )
  {
    v1146 = (unsigned __int64)v1796;
    v1814 = (size_t)v1796;
    do
    {
      LODWORD(v1549) = RtlULongLongAdd(v1146, 4LL, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1546;
      LODWORD(v1549) = RtlULongLongAdd(v1814, v1147, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1546;
      v1146 = v1814;
    }
    while ( v1148 == -1 );
    LODWORD(v1549) = RtlULongLongAdd(v1814, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
    {
LABEL_1546:
      v1149 = v1648;
      v1150 = v1768;
      goto LABEL_1547;
    }
    v1150 = (_QWORD *)v1814;
    v1648 = v1149;
    if ( !v1149 )
      v1150 = 0LL;
    v1768 = v1150;
LABEL_1547:
    if ( v15 < 0 )
      goto LABEL_1606;
    if ( v1149 != 8 )
      goto LABEL_1065;
    v1769 = *v1150;
  }
  else
  {
    v15 = -1073741811;
    LODWORD(v1549) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1606;
  if ( v1796 )
  {
    v1151 = (unsigned __int64)v1796;
    v1814 = (size_t)v1796;
    do
    {
      LODWORD(v1549) = RtlULongLongAdd(v1151, 4LL, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1561;
      LODWORD(v1549) = RtlULongLongAdd(v1814, v1152, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1561;
      v1151 = v1814;
    }
    while ( (unsigned int)(v1153 + 1) < 2 );
    LODWORD(v1549) = RtlULongLongAdd(v1814, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
    {
LABEL_1561:
      v1154 = v1649;
      v1155 = v1770;
      goto LABEL_1562;
    }
    v1155 = (_DWORD *)v1814;
    v1649 = v1154;
    if ( !v1154 )
      v1155 = 0LL;
    v1770 = v1155;
LABEL_1562:
    if ( v15 < 0 )
      goto LABEL_1606;
    if ( v1154 != 4 )
      goto LABEL_1065;
    v1650 = *v1155;
  }
  else
  {
    v15 = -1073741811;
    LODWORD(v1549) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1606;
  if ( !v1796 )
  {
    v15 = -1073741811;
    goto LABEL_1048;
  }
  v1156 = (unsigned __int64)v1796;
  v1814 = (size_t)v1796;
  while ( 1 )
  {
    LODWORD(v1549) = RtlULongLongAdd(v1156, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
      break;
    LODWORD(v1549) = RtlULongLongAdd(v1814, v1157, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
      break;
    v1156 = v1814;
    if ( (unsigned int)(v1158 + 1) >= 3 )
    {
      LODWORD(v1549) = RtlULongLongAdd(v1814, 4LL, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) == 0LL )
      {
        v1160 = v1814;
        v1651 = v1159;
        if ( !v1159 )
          v1160 = 0LL;
        v1771 = v1160;
      }
      break;
    }
  }
  if ( v15 < 0 )
    goto LABEL_1606;
  v1161 = (unsigned int *)v1796;
  v1814 = (size_t)v1796;
  do
  {
    v1162 = *v1161;
    LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v1161, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
    {
      LODWORD(v762) = 0;
      goto LABEL_1586;
    }
    v1163 = RtlULongLongAdd(v1814, v1162, &v1814);
    LODWORD(v762) = 0;
    LODWORD(v1549) = v1163;
    v15 = v1163;
    if ( v1163 < 0 )
      goto LABEL_1586;
    v1161 = (unsigned int *)v1814;
  }
  while ( (unsigned int)(v1164 + 1) < 4 );
  LODWORD(v1549) = RtlULongLongAdd(v1814, 4LL, &v1814);
  v15 = v1549;
  if ( (v1549 & 0x80000000) != 0LL )
  {
LABEL_1586:
    v1165 = v1652;
    v1166 = v1772;
    goto LABEL_1587;
  }
  v1166 = (unsigned int *)v1814;
  v1652 = v1165;
  if ( !v1165 )
    v1166 = 0LL;
  v1772 = v1166;
LABEL_1587:
  if ( v15 < 0 )
  {
    v1167 = v1653;
LABEL_1591:
    if ( v15 < 0 )
      goto LABEL_1605;
    v1168 = (unsigned int *)v1796;
    v1814 = (size_t)v1796;
    do
    {
      v1169 = *v1168;
      LODWORD(v1549) = RtlULongLongAdd((unsigned __int64)v1168, 4LL, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1600;
      LODWORD(v1549) = RtlULongLongAdd(v1814, v1169, &v1814);
      v15 = v1549;
      if ( (v1549 & 0x80000000) != 0LL )
        goto LABEL_1600;
      v1168 = (unsigned int *)v1814;
    }
    while ( (unsigned int)(v1172 + 1) < 5 );
    LODWORD(v1549) = RtlULongLongAdd(v1814, 4LL, &v1814);
    v15 = v1549;
    if ( (v1549 & 0x80000000) != 0LL )
    {
LABEL_1600:
      v1173 = v1654;
      v1174 = v1773;
      goto LABEL_1601;
    }
    v1174 = (_DWORD *)v1814;
    v1654 = v1173;
    if ( !v1173 )
      v1174 = 0LL;
    v1773 = v1174;
LABEL_1601:
    if ( v15 < 0 )
    {
      v1207 = v1622;
    }
    else
    {
      if ( v1173 != 4 )
      {
        v15 = -1073741789;
        goto LABEL_1604;
      }
      v1207 = *v1174;
      v1622 = *v1174;
    }
    if ( v15 < 0 )
      goto LABEL_1605;
    if ( v1752 == v1769 )
    {
      v1560 = v1167;
      v1621 = v1207;
      v1620 = v1650;
      if ( v1167 <= 4 && v1170 <= 4 )
      {
        memcpy_0((void *)j, v1171, v1170);
        LODWORD(v762) = 0;
        if ( v1623 )
          v15 = v1623;
        goto LABEL_1048;
      }
      v15 = -2147024774;
      LODWORD(v1549) = -2147024774;
      goto LABEL_1605;
    }
    v15 = -1073425151;
LABEL_1604:
    LODWORD(v1549) = v15;
LABEL_1605:
    LODWORD(v762) = 0;
    goto LABEL_1606;
  }
  if ( v1165 == 4 )
  {
    v1167 = *v1166;
    v1653 = *v1166;
    goto LABEL_1591;
  }
LABEL_1065:
  v15 = -1073741789;
LABEL_1048:
  LODWORD(v1549) = v15;
LABEL_1606:
  v759 = v1552;
LABEL_1607:
  v757 = v1556;
LABEL_1608:
  v1794[0] = (int)v762;
  v1175 = 0LL;
  v1793 = (unsigned int)v762;
  v1176 = *(void **)&v1794[1];
  if ( *(_QWORD *)&v1794[1] )
  {
    v1177 = GetProcessHeap();
    HeapFree(v1177, 0, v1176);
    v1175 = 0LL;
    *(_QWORD *)&v1794[1] = 0LL;
  }
  v1178 = v1796;
  v1795 = 0LL;
  if ( v1796 )
  {
    v1179 = GetProcessHeap();
    HeapFree(v1179, 0, v1178);
    v1175 = 0LL;
    v1796 = 0LL;
  }
  if ( v759 )
  {
    v1180 = GetProcessHeap();
    HeapFree(v1180, 0, v759);
    v1175 = 0LL;
  }
  if ( v757 )
  {
    v1181 = GetProcessHeap();
    HeapFree(v1181, 0, v757);
    v1175 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_2033;
  if ( !v1621 )
    goto LABEL_1657;
  v1547 = 0LL;
  v1799 = 0LL;
  v1800 = 0LL;
  v1182 = 0LL;
  *(_QWORD *)&v1798[1] = 0LL;
  v1774 = &unk_18067BBC0;
  v1655 = 0;
  v1775 = 160LL;
  v1183 = GetProcessHeap();
  v1184 = HeapAlloc(v1183, 8u, 0xA0uLL);
  v1175 = 0LL;
  v1556 = v1184;
  v1185 = (size_t)v1184;
  if ( !v1184 )
  {
    v1189 = 0LL;
    goto LABEL_1649;
  }
  memcpy_0(v1184, v1774, v1775);
  v1186 = (unsigned int)v1775;
  v1182 = (void *)v1185;
  v1814 = v1185;
  v1776 = &unk_18067BB00;
  v1777 = 8LL;
  v1187 = GetProcessHeap();
  v1188 = HeapAlloc(v1187, 8u, 8uLL);
  v1175 = 0LL;
  v1552 = v1188;
  v1189 = v1188;
  if ( !v1188 )
    goto LABEL_1648;
  memcpy_0(v1188, v1776, v1777);
  v1190 = v1777;
  v1547 = (SIZE_T)v1189;
  v1778 = __rdtsc();
  LODWORD(v1535) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v1538) < 0
    || (v1656 = v1538, (int)RtlUIntAdd(0, v1538, (int *)&v1535) < 0)
    || (int)RtlUIntAdd(v1191, v1186, (int *)&v1538) < 0
    || (v1656 = v1538, v1192 = RtlUIntAdd(v1535, v1538, (int *)&v1535), (v1194 | v1192) < 0)
    || (int)RtlUIntAdd(v1193, v1190, (int *)&v1538) < 0
    || (v1656 = v1538, v1195 = RtlUIntAdd(v1535, v1538, (int *)&v1535), (v1197 | v1195) < 0)
    || (int)RtlUIntAdd(v1196, (int)v1175 + 8, (int *)&v1538) < 0
    || (v1656 = v1538, v1198 = RtlUIntAdd(v1535, v1538, (int *)&v1535), (v1199 | v1198) < 0) )
  {
    v1182 = (void *)v1814;
    goto LABEL_1649;
  }
  v1798[0] = v1535;
  v1200 = v1535;
  v1201 = GetProcessHeap();
  v1202 = HeapAlloc(v1201, 8u, v1200);
  v1175 = 0LL;
  if ( !v1202 )
    goto LABEL_1647;
  *(_QWORD *)&v1798[1] = v1202;
  v1797 = 0;
  v1657 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v1202, 4LL, (unsigned __int64 *)&v1554) < 0
    || v1203 + 2 > (unsigned int *)((char *)v1203 + (unsigned int)v1798[0]) )
  {
    goto LABEL_1647;
  }
  v1205 = v1554;
  *v1203 = v1204;
  *v1205 = v1657;
  v1206 = ++v1797;
  if ( !(_DWORD)v1186 )
  {
    v1221 = -1073741811;
    goto LABEL_1667;
  }
  if ( *(unsigned int **)&v1798[1] != v1175 )
  {
    v1215 = *(int **)&v1798[1];
    v1553 = *(_QWORD *)&v1798[1];
    if ( v1206 )
    {
      while ( (int)RtlUIntAdd(4u, *v1215, (int *)&v1535) >= 0 )
      {
        v1658 = v1535;
        if ( (int)RtlULongLongAdd(v1216, (unsigned int)v1535, &v1553) < 0 )
          break;
        v1215 = (int *)v1553;
        if ( v1218 + 1 >= v1217 )
          goto LABEL_1662;
      }
      goto LABEL_1665;
    }
LABEL_1662:
    v1219 = RtlULongLongAdd((unsigned __int64)v1215, 4LL, (unsigned __int64 *)&v1554);
    v1175 = 0LL;
    v1221 = v1219;
    if ( v1219 < 0
      || (unsigned __int64)v1220 + v1186 + 4 > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
    {
      goto LABEL_1647;
    }
    v1222 = v1556;
    v1223 = v1554;
    *v1220 = v1186;
    memcpy_0(v1223, v1222, v1186);
    v1206 = v1797 + 1;
    v1175 = 0LL;
    ++v1797;
    v1204 = 4;
LABEL_1667:
    if ( v1221 < 0 )
      goto LABEL_1647;
LABEL_1668:
    if ( v1190 )
    {
      if ( *(unsigned int **)&v1798[1] == v1175 )
      {
        if ( (int)RtlUIntAdd(v1204, v1190, (int *)&v1535) < 0 )
          goto LABEL_1647;
        v1659 = v1535;
        if ( (int)RtlUIntAdd(v1798[0], v1535, v1798) < 0 )
          goto LABEL_1647;
        v1206 = ++v1797;
        goto LABEL_1683;
      }
      v1225 = *(int **)&v1798[1];
      v1556 = *(void **)&v1798[1];
      if ( v1206 )
      {
        while ( (int)RtlUIntAdd(4u, *v1225, (int *)&v1535) >= 0 )
        {
          v1659 = v1535;
          if ( (int)RtlULongLongAdd(v1226, (unsigned int)v1535, (unsigned __int64 *)&v1556) < 0 )
            break;
          v1225 = (int *)v1556;
          if ( v1228 + 1 >= v1227 )
            goto LABEL_1677;
        }
        goto LABEL_1665;
      }
LABEL_1677:
      v1229 = RtlULongLongAdd((unsigned __int64)v1225, 4LL, (unsigned __int64 *)&v1557);
      v1175 = 0LL;
      v1231 = v1229;
      if ( v1229 < 0
        || (unsigned __int64)v1230 + v1190 + 4 > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
      {
        goto LABEL_1647;
      }
      v1232 = v1552;
      v1233 = v1557;
      *v1230 = v1190;
      memcpy_0(v1233, v1232, v1190);
      v1206 = ++v1797;
      v1175 = 0LL;
    }
    else
    {
      v1231 = -1073741811;
    }
    if ( v1231 < 0 )
      goto LABEL_1647;
    v1224 = 4;
LABEL_1683:
    v1779 = v1778;
    if ( *(unsigned int **)&v1798[1] == v1175 )
    {
      if ( (int)RtlUIntAdd(v1224, 8, (int *)&v1535) < 0 )
        goto LABEL_1647;
      v1660 = v1535;
      if ( (int)RtlUIntAdd(v1798[0], v1535, v1798) < 0 )
        goto LABEL_1647;
      goto LABEL_1694;
    }
    v1235 = *(int **)&v1798[1];
    v1556 = *(void **)&v1798[1];
    if ( !v1206 )
    {
LABEL_1691:
      v1239 = RtlULongLongAdd((unsigned __int64)v1235, 4LL, (unsigned __int64 *)&v1557);
      v1175 = 0LL;
      if ( v1239 < 0 || (unsigned __int64)(v1240 + 3) > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
        goto LABEL_1647;
      v1241 = v1557;
      *v1240 = 8;
      v1234 = 4;
      *v1241 = v1779;
LABEL_1694:
      ++v1797;
      if ( (int)RtlUIntAdd(v1234, v1234, (int *)&v1535) < 0 )
        goto LABEL_1647;
      v1661 = v1535;
      if ( (int)RtlUIntAdd(v1242, 8, (int *)&v1538) < 0 )
        goto LABEL_1647;
      v1661 = v1538;
      if ( (int)RtlUIntAdd(v1243, v1538, (int *)&v1535) < 0 )
        goto LABEL_1647;
      v1556 = v1175;
      v1244 = (SIZE_T *)v1175;
      LODWORD(v1538) = (_DWORD)v1175;
      v1780 = v1175;
      v1552 = v1175;
      LODWORD(v1551) = (_DWORD)v1175;
      v1553 = (SIZE_T)v1175;
      v1662 = (unsigned int)v1175;
      v1558 = (size_t)v1175;
      v1540 = v1175;
      v1663 = (unsigned int)v1175;
      v1781 = __rdtsc();
      v1664 = 8;
      v1247 = RtlUIntAdd(8u, v1798[0], (int *)&v1664);
      if ( v1247 >= 0 )
      {
        v1248 = (v1664 + 7) & 0xFFFFFFF8;
        if ( v1248 >= v1664 )
        {
          v1664 = (v1664 + 7) & 0xFFFFFFF8;
          v1249 = v1248;
          v1250 = GetProcessHeap();
          v1251 = (char *)HeapAlloc(v1250, 8u, v1249);
          v1175 = 0LL;
          v1252 = v1251;
          if ( v1251 )
          {
            v1539 = (SIZE_T)v1251;
            *(_DWORD *)v1251 = v1797;
            v1247 = RtlULongLongAdd((unsigned __int64)v1251, 4LL, &v1539);
            if ( v1247 < 0
              || (v1254 = v1539, *(_DWORD *)v1539 = v1798[0], v1247 = RtlULongLongAdd(v1254, v1253, &v1539), v1247 < 0) )
            {
              v1246 = v1244;
              v1245 = (unsigned int)v1244;
            }
            else
            {
              *(_QWORD *)&v1252[v1664 - 8] = v1781;
              memcpy_0((void *)v1539, *(const void **)&v1798[1], (unsigned int)v1798[0]);
              v1245 = v1664;
              v1175 = 0LL;
              v1246 = v1252;
              v1556 = v1252;
              v1252 = 0LL;
              LODWORD(v1538) = v1664;
            }
            if ( v1252 )
            {
              v1255 = GetProcessHeap();
              HeapFree(v1255, 0, v1252);
              v1245 = v1538;
              v1175 = 0LL;
              v1246 = v1556;
            }
          }
          else
          {
            v1247 = -1073741801;
            v1245 = (unsigned int)v1244;
            v1246 = v1244;
          }
        }
        else
        {
          v1247 = -1073741675;
        }
      }
      v1256 = v1247 | 0x10000000;
      if ( v1256 < 0 )
        goto LABEL_1987;
      v1782 = (__int64 *)v1175;
      v1257 = v1175;
      v1783 = (__int64)v1175;
      v1784 = v1175;
      v1692 = (__int64)v1175;
      v1697 = v1175;
      v1700 = (SIZE_T)v1175;
      v1539 = (SIZE_T)v1175;
      if ( !v1246 )
      {
        v1258 = -1073741811;
        goto LABEL_1765;
      }
      v1259 = v1245;
      v1541 = v1245;
      if ( !v1245
        || (v1816 = v1245 + 8LL,
            v1260 = DirectUI::HAlloc((DirectUI *)v1816),
            v1175 = 0LL,
            v1817 = v1260,
            (v1261 = v1260) == 0LL) )
      {
        v1258 = -1073741823;
LABEL_1755:
        v1326 = v1697;
        if ( v1697 )
        {
          v1327 = GetProcessHeap();
          HeapFree(v1327, 0, v1326);
          v1175 = 0LL;
          v1697 = 0LL;
        }
        if ( v1257 )
        {
          v1328 = (void *)v1257[1];
          if ( v1328 )
          {
            v1329 = GetProcessHeap();
            HeapFree(v1329, 0, v1328);
            v1257[1] = 0LL;
          }
          v1330 = (void *)v1257[3];
          if ( v1330 )
          {
            v1331 = GetProcessHeap();
            HeapFree(v1331, 0, v1330);
            v1257[3] = 0LL;
          }
          v1332 = (void *)v1257[5];
          if ( v1332 )
          {
            v1333 = GetProcessHeap();
            HeapFree(v1333, 0, v1332);
            v1257[5] = 0LL;
          }
          v1334 = GetProcessHeap();
          HeapFree(v1334, 0, v1257);
          v1175 = 0LL;
        }
LABEL_1765:
        v1256 = v1258 | 0x10000000;
        if ( v1256 < 0 )
          goto LABEL_1987;
        v1335 = (const void **)v1780;
        LODWORD(v1538) = 4;
        v1337 = RtlUIntAdd(4u, *(_DWORD *)v1780, (int *)&v1538);
        if ( v1337 < 0
          || (v1337 = RtlUIntAdd(v1538, v1336, (int *)&v1538), v1337 < 0)
          || (v1337 = RtlUIntAdd(v1538, *((_DWORD *)v1335 + 4), (int *)&v1538), v1337 < 0)
          || (v1337 = RtlUIntAdd(v1538, v1338, (int *)&v1538), v1337 < 0) )
        {
          v1339 = v1667;
        }
        else
        {
          v1337 = RtlUIntAdd(v1538, *((_DWORD *)v1335 + 8), (int *)&v1538);
          v1339 = v1667;
          if ( v1337 >= 0 )
            v1339 = v1538;
          v1667 = v1339;
        }
        if ( v1337 >= 0 )
        {
          v1340 = v1339;
          v1341 = GetProcessHeap();
          v1342 = HeapAlloc(v1341, 8u, v1340);
          v1175 = 0LL;
          v1343 = v1342;
          if ( v1342 )
          {
            *v1342 = *(_DWORD *)v1335;
            v1539 = (SIZE_T)v1342;
            v1337 = RtlULongLongAdd((unsigned __int64)v1342, 4LL, &v1539);
            if ( v1337 >= 0 )
            {
              memcpy_0((void *)v1539, v1335[1], *(unsigned int *)v1335);
              v1344 = RtlULongLongAdd(v1539, *(unsigned int *)v1335, &v1539);
              v1175 = 0LL;
              v1337 = v1344;
              if ( v1344 >= 0 )
              {
                v1345 = v1539;
                *(_DWORD *)v1539 = *((_DWORD *)v1335 + 4);
                v1337 = RtlULongLongAdd(v1345, 4LL, &v1539);
                if ( v1337 >= 0 )
                {
                  memcpy_0((void *)v1539, v1335[3], *((unsigned int *)v1335 + 4));
                  v1346 = RtlULongLongAdd(v1539, *((unsigned int *)v1335 + 4), &v1539);
                  v1175 = 0LL;
                  v1337 = v1346;
                  if ( v1346 >= 0 )
                  {
                    v1347 = v1539;
                    *(_DWORD *)v1539 = *((_DWORD *)v1335 + 8);
                    v1337 = RtlULongLongAdd(v1347, 4LL, &v1539);
                    if ( v1337 >= 0 )
                    {
                      memcpy_0((void *)v1539, v1335[5], *((unsigned int *)v1335 + 8));
                      v1348 = RtlULongLongAdd(v1539, *((unsigned int *)v1335 + 8), &v1539);
                      v1175 = 0LL;
                      v1337 = v1348;
                      if ( v1348 >= 0 )
                      {
                        v1552 = v1343;
                        v1343 = 0LL;
                        LODWORD(v1551) = v1667;
                      }
                    }
                  }
                }
              }
            }
            if ( v1343 )
            {
              v1349 = GetProcessHeap();
              HeapFree(v1349, 0, v1343);
              v1175 = 0LL;
            }
          }
          else
          {
            v1337 = -1073741801;
          }
        }
        v1256 = v1337 | 0x10000000;
        if ( v1256 < 0 )
          goto LABEL_1987;
        v1701 = v1175;
        v1350 = 0;
        v1668 = (int)v1175;
        v1669 = 0;
        v1702 = 0LL;
        v1670 = 8;
        v1351 = RtlUIntAdd(8u, v1535, (int *)&v1670);
        v1256 = v1351 | 0x10000000;
        if ( v1351 < 0 )
          goto LABEL_1796;
        v1354 = (v1670 + 7) & 0xFFFFFFF8;
        if ( v1354 >= v1670 )
        {
          v1672 = (v1670 + 7) & 0xFFFFFFF8;
          v1355 = RtlUIntAdd(v1354, v1352, (int *)&v1672);
          v1356 = v1671;
          v1256 = v1355;
          if ( v1355 >= 0 )
            v1356 = v1672;
          v1671 = v1356;
        }
        else
        {
          v1256 = -1073741675;
        }
        if ( v1256 < 0 )
          goto LABEL_1796;
        if ( *(_QWORD *)&v1798[1] != v1353 && v1797 > 1 )
        {
          v1361 = *(unsigned int **)&v1798[1];
          v1539 = *(_QWORD *)&v1798[1];
          while ( 1 )
          {
            v1362 = *v1361;
            v1256 = RtlULongLongAdd((unsigned __int64)v1361, 4LL, &v1539);
            if ( v1256 < 0 )
              break;
            v1256 = RtlULongLongAdd(v1539, v1362, &v1539);
            if ( v1256 < 0 )
              break;
            v1361 = (unsigned int *)v1539;
            if ( v1363 != -1 )
            {
              v1256 = RtlULongLongAdd(v1539, 4LL, &v1539);
              if ( v1256 >= 0 )
              {
                v1365 = v1539;
                v1668 = v1364;
                if ( !v1364 )
                  v1365 = 0LL;
                v1701 = (unsigned int *)v1365;
              }
              break;
            }
          }
          if ( v1256 < 0 )
            goto LABEL_1796;
          if ( v1797 > 2 )
          {
            v1366 = *(unsigned int **)&v1798[1];
            v1539 = *(_QWORD *)&v1798[1];
            do
            {
              v1367 = *v1366;
              v1256 = RtlULongLongAdd((unsigned __int64)v1366, 4LL, &v1539);
              if ( v1256 < 0 )
                goto LABEL_1796;
              v1256 = RtlULongLongAdd(v1539, v1367, &v1539);
              if ( v1256 < 0 )
                goto LABEL_1819;
              v1366 = (unsigned int *)v1539;
            }
            while ( (unsigned int)(v1369 + 1) < 2 );
            v1256 = RtlULongLongAdd(v1539, 4LL, &v1539);
            if ( v1256 >= 0 )
            {
              v1371 = v1539;
              v1350 = v1370;
              if ( !v1370 )
                v1371 = 0LL;
              v1669 = v1370;
              v1702 = v1371;
            }
LABEL_1819:
            if ( v1256 < 0 )
              goto LABEL_1796;
            LODWORD(v1535) = 4;
            v1256 = RtlUIntAdd(4u, v1368, (int *)&v1535);
            if ( v1256 < 0 || (v1256 = RtlUIntAdd(v1535, v1372, (int *)&v1535), v1256 < 0) )
            {
              v1175 = 0LL;
            }
            else
            {
              v1374 = RtlUIntAdd(v1535, v1373, (int *)&v1535);
              v1175 = 0LL;
              v1256 = v1374;
              if ( v1374 >= 0 )
              {
                v1256 = RtlUIntAdd(v1535, v1375, (int *)&v1535);
                if ( v1256 >= 0 )
                {
                  v1256 = RtlUIntAdd(v1535, v1350, (int *)&v1535);
                  v1376 = v1673;
                  if ( v1256 >= 0 )
                    v1376 = v1535;
                  v1673 = v1376;
                  goto LABEL_1829;
                }
              }
            }
            v1376 = v1673;
LABEL_1829:
            if ( v1256 < 0 )
              goto LABEL_1987;
            if ( v1376 > 0x400000 )
            {
              v1256 = -2147418113;
              goto LABEL_1987;
            }
            v1662 = v1376;
            goto LABEL_1797;
          }
        }
        v1256 = -1073741811;
LABEL_1796:
        v1175 = 0LL;
LABEL_1797:
        if ( v1256 < 0 )
          goto LABEL_1987;
        v1357 = v1662;
        v1358 = GetProcessHeap();
        v1359 = HeapAlloc(v1358, 8u, v1357);
        v1175 = 0LL;
        if ( v1359 )
        {
          v1360 = v1359;
          v1553 = (SIZE_T)v1359;
          v1256 = 0x10000000;
        }
        else
        {
          v1360 = (_DWORD *)v1553;
          v1256 = -805306345;
        }
        if ( v1256 < 0 )
          goto LABEL_1987;
        if ( !v1552 || !v1360 )
        {
          v1256 = -2147024809;
          goto LABEL_1987;
        }
        v1811[0] = v1552;
        v1812 = v1551;
        v1813 = v1662;
        v1811[1] = v1360;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1710)
          && (v1379 = GetProcAddress(v1710, "NtQuerySystemInformation")) != 0LL )
        {
          v1380 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1379)(134LL, v1811);
          v1378 = v1662;
          v1256 = v1380 | 0x10000000;
          if ( v1380 >= 0 )
            v1378 = v1813;
          v1662 = v1378;
        }
        else
        {
          v1377 = GetLastError();
          v1256 = v1377;
          if ( v1377 > 0 )
            v1256 = (unsigned __int16)v1377 | 0x80070000;
          if ( v1256 >= 0 )
            v1256 = -2147467259;
          v1378 = v1662;
        }
        v1175 = 0LL;
        if ( v1256 == -805306333 )
        {
          v1256 = -2147024774;
          goto LABEL_1987;
        }
        if ( v1256 < 0 )
          goto LABEL_1987;
        v1539 = 0LL;
        if ( v1378 < 4 )
          goto LABEL_1852;
        v1382 = (unsigned int)*v1360;
        v1383 = v1360 + 1;
        LODWORD(v1535) = *v1360;
        if ( v1360 + 1 < v1360 )
          goto LABEL_1907;
        if ( v1378 - 4 >= (unsigned int)v1382 )
        {
          v1384 = (_DWORD *)((char *)v1383 + v1382);
          v1541 = v1382;
          v1816 = (SIZE_T)v1383 + v1382;
          if ( (_DWORD *)((char *)v1383 + v1382) < v1383 || (unsigned int)v1382 >= 0xFFFFFFFC )
            goto LABEL_1907;
          if ( v1378 - ((_DWORD)v1382 + 4) >= 4 )
          {
            v1385 = *v1384;
            v1386 = v1384 + 1;
            if ( v1384 + 1 < v1384 )
              goto LABEL_1907;
            v1387 = v1382 + 8;
            if ( (int)v1382 + 8 < (unsigned int)(v1382 + 4) )
              goto LABEL_1907;
            if ( v1378 - v1387 >= (unsigned int)v1385 )
            {
              v1388 = (unsigned int *)((char *)v1386 + v1385);
              if ( (unsigned int *)((char *)v1386 + v1385) >= v1386 )
              {
                v1389 = v1387 + v1385;
                if ( v1387 + (unsigned int)v1385 >= v1387 )
                {
                  if ( v1378 - v1389 < 4 )
                  {
LABEL_1864:
                    v1381 = -1073741762;
LABEL_1865:
                    v1175 = 0LL;
                    goto LABEL_1908;
                  }
                  v1390 = *v1388;
                  v1817 = v1388 + 1;
                  if ( v1388 + 1 >= v1388 )
                  {
                    v1391 = v1389 + 4;
                    if ( v1389 + 4 >= v1389 )
                    {
                      if ( v1378 - v1391 < (unsigned int)v1390 )
                        goto LABEL_1864;
                      if ( v1391 + (unsigned int)v1390 >= v1391 )
                      {
                        if ( v1378 != v1391 + (_DWORD)v1390 || (unsigned int)(v1390 + v1385 + v1382) + 12LL != v1378 )
                          goto LABEL_1864;
                        v1392 = GetProcessHeap();
                        v1393 = HeapAlloc(v1392, 8u, 0x30uLL);
                        v1175 = 0LL;
                        v1394 = (SIZE_T)v1393;
                        if ( !v1393 )
                        {
                          v1381 = -1073741801;
                          goto LABEL_1896;
                        }
                        v1395 = (const void *)(v1553 + 4);
                        if ( v1553 == -4LL )
                        {
                          *(_DWORD *)v1393 = 0;
                          v1393[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v1393 = v1535;
                          v1396 = GetProcessHeap();
                          v1397 = HeapAlloc(v1396, 8u, v1541);
                          v1175 = 0LL;
                          if ( !v1397 )
                          {
LABEL_1876:
                            v1381 = -1073741801;
                            goto LABEL_1888;
                          }
                          *(_QWORD *)(v1394 + 8) = v1397;
                          memcpy_0(v1397, v1395, v1541);
                          v1175 = 0LL;
                        }
                        v1398 = (const void *)(v1816 + 4);
                        if ( v1816 == -4LL )
                        {
                          *(_DWORD *)(v1394 + 16) = 0;
                          *(_QWORD *)(v1394 + 24) = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v1394 + 16) = v1385;
                          v1399 = GetProcessHeap();
                          v1400 = HeapAlloc(v1399, 8u, v1385);
                          v1175 = 0LL;
                          if ( !v1400 )
                            goto LABEL_1876;
                          *(_QWORD *)(v1394 + 24) = v1400;
                          memcpy_0(v1400, v1398, v1385);
                          v1175 = 0LL;
                        }
                        v1401 = v1817;
                        if ( v1817 )
                        {
                          *(_DWORD *)(v1394 + 32) = v1390;
                          v1402 = GetProcessHeap();
                          v1403 = HeapAlloc(v1402, 8u, v1390);
                          v1175 = 0LL;
                          if ( !v1403 )
                            goto LABEL_1876;
                          *(_QWORD *)(v1394 + 40) = v1403;
                          memcpy_0(v1403, v1401, v1390);
                          v1175 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v1394 + 32) = 0;
                          *(_QWORD *)(v1394 + 40) = 0LL;
                        }
                        v1539 = v1394;
                        v1381 = 0;
                        v1394 = 0LL;
LABEL_1888:
                        if ( v1394 )
                        {
                          v1404 = *(void **)(v1394 + 8);
                          if ( v1404 )
                          {
                            v1405 = GetProcessHeap();
                            HeapFree(v1405, 0, v1404);
                            *(_QWORD *)(v1394 + 8) = 0LL;
                          }
                          v1406 = *(void **)(v1394 + 24);
                          if ( v1406 )
                          {
                            v1407 = GetProcessHeap();
                            HeapFree(v1407, 0, v1406);
                            *(_QWORD *)(v1394 + 24) = 0LL;
                          }
                          v1408 = *(void **)(v1394 + 40);
                          if ( v1408 )
                          {
                            v1409 = GetProcessHeap();
                            HeapFree(v1409, 0, v1408);
                            *(_QWORD *)(v1394 + 40) = 0LL;
                          }
                          v1410 = GetProcessHeap();
                          HeapFree(v1410, 0, (LPVOID)v1394);
                          v1175 = 0LL;
                        }
LABEL_1896:
                        v1244 = (SIZE_T *)v1539;
                        v1411 = 0LL;
                        if ( v1381 < 0 )
                        {
                          v1411 = (_QWORD *)v1539;
                          v1244 = 0LL;
                        }
                        v1558 = (size_t)v1244;
                        if ( v1411 )
                        {
                          v1412 = (void *)v1411[1];
                          if ( v1412 )
                          {
                            v1413 = GetProcessHeap();
                            HeapFree(v1413, 0, v1412);
                            v1411[1] = 0LL;
                          }
                          v1414 = (void *)v1411[3];
                          if ( v1414 )
                          {
                            v1415 = GetProcessHeap();
                            HeapFree(v1415, 0, v1414);
                            v1411[3] = 0LL;
                          }
                          v1416 = (void *)v1411[5];
                          if ( v1416 )
                          {
                            v1417 = GetProcessHeap();
                            HeapFree(v1417, 0, v1416);
                            v1411[5] = 0LL;
                          }
                          v1418 = GetProcessHeap();
                          HeapFree(v1418, 0, v1411);
                          v1558 = (size_t)v1244;
                          goto LABEL_1865;
                        }
LABEL_1908:
                        v1256 = v1381 | 0x10000000;
                        if ( v1256 < 0 )
                          goto LABEL_1987;
                        v1712 = 0LL;
                        v1419 = 0LL;
                        v1711 = 0LL;
                        if ( !v1244 || (v1539 = v1244[1]) == 0 || !*(_DWORD *)v1244 )
                        {
                          v1256 = -805306355;
                          goto LABEL_1987;
                        }
                        v1420 = *(unsigned int *)v1244;
                        LODWORD(v1535) = 0;
                        if ( !v1420 )
                          goto LABEL_1947;
                        v1421 = v1420 - 8;
                        v1541 = v1421;
                        v1422 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1421);
                        v1175 = 0LL;
                        v1816 = (SIZE_T)v1422;
                        v1423 = v1422;
                        if ( !v1422 )
                        {
                          v1419 = v1711;
                          goto LABEL_1947;
                        }
                        v1424 = (unsigned __int8 *)v1539;
                        v1817 = (void *)0x7F1137FAB69605ELL;
                        v1425 = 0;
                        v1536 = 0;
                        v1426 = v1423;
                        v1427 = 0;
                        v1428 = v1421 & 7;
                        if ( (v1421 & 7) != 0 )
                        {
                          v1674 = 0;
                          v1675 = -1;
                          v1683 = 0;
                          LODWORD(v1538) = 0;
                          v1429 = 56;
                          do
                          {
                            v1430 = *v1424++;
                            if ( (int)v1175 >= 4 )
                            {
                              v1431 = (v1430 << v1429) | v1683;
                              v1683 = v1431;
                            }
                            else
                            {
                              v1431 = v1683;
                              v1427 |= v1430 << (v1429 - 32);
                            }
                            LODWORD(v1175) = (_DWORD)v1175 + 1;
                            v1429 -= 8;
                          }
                          while ( (int)v1175 < v1428 );
                          LODWORD(v1538) = v1427;
                          v1427 ^= 0x92F65A5u;
                          v1432 = v1431 ^ 0x699A899C;
                          v1674 = v1427;
                          v1175 = 0LL;
                          v1675 = v1431 ^ 0x699A899C;
                          v1433 = 0;
                          if ( (v1421 & 7) != 0 )
                          {
                            do
                            {
                              v1818 = v1426 + 1;
                              if ( v1433 >= 4 )
                              {
                                v1432 = __ROL4__(v1432, 8);
                                v1434 = v1432;
                              }
                              else
                              {
                                v1427 = __ROL4__(v1427, 8);
                                v1434 = v1427;
                              }
                              *v1426 = v1434;
                              ++v1433;
                              v1426 = v1818;
                            }
                            while ( v1433 < v1428 );
                            v1427 = v1674;
                            v1175 = 0LL;
                            v1432 = v1675;
                          }
                          if ( (unsigned int)v1428 <= 4 )
                          {
                            v1435 = 0LL;
                            v1675 = 0;
                            if ( (unsigned int)v1428 < 4 )
                            {
                              v1427 = v1427 >> (8 * (4 - v1428)) << (8 * (4 - v1428));
                              v1674 = v1427;
                            }
LABEL_1933:
                            v1436 = v1421 >> 3;
                            if ( v1421 >> 3 )
                            {
                              v1437 = HIDWORD(v1817);
                              v1438 = v1426 + 7;
                              v1439 = WORD2(v1817);
                              LODWORD(v1551) = WORD2(v1817);
                              LODWORD(pcchLength) = HIDWORD(v1817) ^ 0xAB69605E;
                              v1440 = v1424 + 2;
                              v1441 = v1436;
                              v1442 = HIDWORD(v1817) ^ 0xAB69605E;
                              v1537 = WORD1(v1817);
                              dwBytes = 24670;
                              v1443 = v1538;
                              do
                              {
                                v1444 = *(v1440 - 1) | (*(v1440 - 2) << 8);
                                v1445 = v1440[2] << 8;
                                v1446 = *v1440;
                                v1440 += 8;
                                v1447 = *(v1440 - 7) | ((v1446 | (v1444 << 8)) << 8);
                                v1448 = v1447 ^ v1427;
                                v1449 = *(v1440 - 3) | ((*(v1440 - 4) | ((*(v1440 - 5) | v1445) << 8)) << 8);
                                v1450 = v1437 ^ v1448 ^ v1449 ^ v1435 ^ 0xAB69605E;
                                v1451 = (__ROL4__(v1450, 10) + v1439 * __ROL4__(v1450 + 1419157410, 5)) ^ v1448;
                                v1452 = (WORD1(v1817) * __ROR4__(v1437 + v1451, 9) - __ROL4__(v1451, 2)) ^ v1450;
                                v1453 = (dwBytes * (v1452 - v1439) - (v1452 >> 13)) ^ v1451;
                                v1454 = (HIWORD(v1817) * __ROL4__(WORD1(v1817) ^ v1453, 6) - __ROL4__(v1453, 2)) ^ v1452;
                                v1455 = (v1437 - (v1454 ^ 0xAB69605E)) ^ v1453;
                                v1456 = (v1537 * (v1439 ^ v1455)) ^ __ROR4__(v1455, 6) ^ v1454;
                                v1457 = (__ROL4__(v1456, 2) + dwBytes * __ROR4__(v1437 + v1456, 15)) ^ v1455;
                                v1458 = (HIWORD(v1817) * __ROR4__(v1457 + 1419157410, 14) - __ROL4__(v1457, 8)) ^ v1456;
                                v1459 = __ROR4__(v1458, 10) ^ (v1439 * __ROR4__(v1458 ^ 0xAB69605E, 12)) ^ v1457;
                                v1460 = (v1459 >> 10) ^ (WORD1(v1817) * (HIWORD(v1817) ^ v1459)) ^ v1458;
                                v1461 = (HIWORD(v1817) * (dwBytes + __ROR4__(~v1460, 5))) ^ v1459;
                                v1462 = (v1461 - HIWORD(v1817)) ^ 0xAB69605E ^ v1460;
                                v1463 = ((v1462 >> 2) + v1439 * __ROL4__(HIWORD(v1817) ^ v1462, 2)) ^ v1461;
                                v1464 = (__ROL4__(v1463, 7) + WORD1(v1817) * __ROR4__(v1463 - v1437, 6)) ^ v1462;
                                v1465 = (dwBytes * (v1439 ^ v1464) + __ROR4__(v1464, 9)) ^ v1463;
                                v1466 = (__ROL4__(v1465, 7) + HIWORD(v1817) * __ROL4__(WORD1(v1817) ^ v1465, 5)) ^ v1464;
                                v1467 = v1442 ^ v1465 ^ v1466;
                                v1468 = (v1551 * (__ROR4__(v1467, 3) - WORD1(v1817))) ^ v1466;
                                v1469 = (dwBytes * __ROR4__(v1468 - v1437, 1) - __ROR4__(v1468, 6)) ^ v1467;
                                v1470 = (__ROL4__(v1469, 14) + HIWORD(v1817) * __ROL4__(v1469 - 1419157410, 3)) ^ v1468;
                                v1471 = (v1551 * __ROL4__(v1470 - 1419157410, 15) - __ROR4__(v1470, 14)) ^ v1469;
                                v1472 = (v1471 >> 3) ^ (WORD1(v1817) * (dwBytes ^ v1471)) ^ v1470;
                                v1675 = v1683 ^ v1472;
                                v1683 = v1449;
                                v1473 = v1443 ^ __ROL4__(v1472, 2) ^ (dwBytes * __ROL4__(v1437 ^ v1472, 4));
                                v1443 = v1447;
                                v1674 = v1473 ^ v1471;
                                *(v1438 - 4) = v1473 ^ v1471;
                                v1674 = __ROR4__(v1674, 8);
                                v1439 = v1551;
                                *v1438 = v1675;
                                v1438 += 8;
                                v1675 = __ROR4__(v1675, 8);
                                *(v1438 - 13) = v1674;
                                v1674 = __ROR4__(v1674, 8);
                                *(v1438 - 9) = v1675;
                                v1675 = __ROR4__(v1675, 8);
                                *(v1438 - 14) = v1674;
                                v1674 = __ROR4__(v1674, 8);
                                *(v1438 - 10) = v1675;
                                v1675 = __ROR4__(v1675, 8);
                                *(v1438 - 15) = v1674;
                                *(v1438 - 11) = v1675;
                                v1427 = __ROR4__(v1674, 8);
                                v1435 = (unsigned int)__ROR4__(v1675, 8);
                                v1674 = v1427;
                                v1675 = v1435;
                                --v1441;
                              }
                              while ( v1441 );
                              v1425 = v1536;
                              v1175 = 0LL;
                              v4 = v1821;
                              v15 = v1549;
                              v1421 = v1541;
                              v1423 = (DirectUI *)v1816;
                              v1244 = (SIZE_T *)v1558;
                            }
                            for ( n = 0LL; n < v1421; ++n )
                              v1425 ^= *((_BYTE *)v1423 + n);
                            if ( v1425 == *(_QWORD *)(v1421 + v1539) )
                            {
                              v1475 = v1535;
                              v1419 = v1423;
                              v1711 = v1423;
                              v1423 = 0LL;
                              v1712 = v1421;
                            }
                            else
                            {
                              v1419 = v1711;
                              v1475 = -1073425151;
                            }
                            if ( v1423 )
                            {
                              DirectUI::HFree(v1423, (void *)v1435);
                              v1419 = v1711;
                              v1175 = 0LL;
                            }
                            if ( v1475 >= 0 )
                            {
                              v1476 = v1712;
                              v1256 = 0x10000000;
                              v1540 = v1419;
                              v1419 = 0LL;
                              v1711 = 0LL;
                              v1663 = v1712;
                              goto LABEL_1948;
                            }
LABEL_1947:
                            v1476 = v1663;
                            v1256 = -805306367;
LABEL_1948:
                            if ( v1419 )
                            {
                              v1477 = GetProcessHeap();
                              HeapFree(v1477, 0, v1419);
                              v1476 = v1663;
                              v1175 = 0LL;
                              v1711 = 0LL;
                            }
                            if ( v1256 >= 0 )
                            {
                              LODWORD(v1549) = 0;
                              v1558 = (size_t)v1540;
                              if ( v1476 >= 4 )
                              {
                                LODWORD(v1535) = *(_DWORD *)v1540;
                                v1478 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, &v1558);
                                if ( v1478 < 0 )
                                  goto LABEL_1986;
                                v1478 = RtlUIntAdd(0, 4, (int *)&v1549);
                                if ( v1478 < 0 )
                                  goto LABEL_1986;
                                if ( (unsigned int)(v1479 - v1549) >= 4 )
                                {
                                  v1480 = *(unsigned int *)v1558;
                                  v1478 = RtlULongLongAdd(v1558, 4LL, &v1558);
                                  if ( v1478 < 0 )
                                    goto LABEL_1986;
                                  v1478 = RtlUIntAdd(v1549, 4, (int *)&v1549);
                                  if ( v1478 < 0 )
                                    goto LABEL_1986;
                                  if ( v1481 - (int)v1549 >= (unsigned int)v1480 )
                                  {
                                    v1478 = RtlUIntAdd(v1549, v1480, (int *)&v1549);
                                    if ( v1478 < 0 )
                                      goto LABEL_1986;
                                    v1484 = (const void *)v1558;
                                    if ( v1483 + (unsigned __int64)v1482 >= v1558 + v1480
                                      && v1482 + v1483 - v1558 - v1480 < 8 )
                                    {
                                      LODWORD(v1549) = (_DWORD)v1175;
                                      v1485 = v1175;
                                      v1558 = (size_t)v1175;
                                      v1478 = (int)v1175;
                                      if ( !v1484 )
                                      {
LABEL_1974:
                                        if ( (_DWORD)v1480 )
                                        {
                                          v1493 = GetProcessHeap();
                                          v1485 = HeapAlloc(v1493, 8u, v1480);
                                          v1175 = 0LL;
                                          v1558 = (size_t)v1485;
                                          if ( !v1485 )
                                          {
                                            v1478 = -1073741801;
                                            goto LABEL_1983;
                                          }
                                          v1478 = 0;
                                        }
                                        if ( v1484 )
                                        {
                                          memcpy_0(v1485, v1484, v1480);
                                          v1485 = (void *)v1558;
                                          v1175 = 0LL;
                                        }
                                        v1800 = v1485;
                                        v1799 = __PAIR64__(v1480, v1549);
LABEL_1983:
                                        if ( v1478 < 0 || (_DWORD)v1535 == (_DWORD)v1799 )
                                          goto LABEL_1986;
                                        goto LABEL_1985;
                                      }
                                      v1478 = RtlULongLongAdd((unsigned __int64)v1484, (unsigned int)v1480, &v1539);
                                      if ( v1478 < 0 )
                                        goto LABEL_1983;
                                      v1487 = v1539;
                                      if ( (unsigned __int64)v1484 < v1539 )
                                      {
                                        while ( 1 )
                                        {
                                          v1478 = RtlULongLongAdd(v1486, 4LL, &v1539);
                                          if ( v1478 < 0 )
                                            break;
                                          if ( v1539 > v1489 )
                                            goto LABEL_1977;
                                          v1490 = RtlUIntAdd(4u, *v1488, (int *)&v1538);
                                          v1478 = v1490;
                                          if ( v1490 >= 0 )
                                            v1492 = v1538;
                                          v1676 = v1492;
                                          if ( v1490 < 0 )
                                            break;
                                          v1478 = RtlULongLongAdd(v1491, v1492, &v1541);
                                          if ( v1478 < 0 )
                                            break;
                                          v1486 = v1541;
                                          if ( v1541 > v1487 )
                                            goto LABEL_1977;
                                          LODWORD(v1549) = v1549 + 1;
                                          if ( v1541 >= v1487 )
                                            goto LABEL_1972;
                                        }
                                        v1175 = 0LL;
                                        goto LABEL_1983;
                                      }
LABEL_1972:
                                      if ( v1486 == v1487 )
                                      {
                                        v1485 = (void *)v1558;
                                        v1175 = 0LL;
                                        goto LABEL_1974;
                                      }
LABEL_1977:
                                      v1478 = -1073741811;
                                      v1175 = 0LL;
LABEL_1986:
                                      v1256 = v1478 | 0x10000000;
                                      goto LABEL_1987;
                                    }
                                  }
                                }
                              }
LABEL_1985:
                              v1478 = -1073741762;
                              goto LABEL_1986;
                            }
LABEL_1987:
                            v1494 = v1556;
                            if ( v1556 )
                            {
                              v1495 = GetProcessHeap();
                              HeapFree(v1495, 0, v1494);
                              v1175 = 0LL;
                            }
                            v1496 = v1780;
                            if ( v1780 )
                            {
                              v1497 = (void *)*((_QWORD *)v1780 + 1);
                              if ( v1497 )
                              {
                                v1498 = GetProcessHeap();
                                HeapFree(v1498, 0, v1497);
                                v1496[1] = 0LL;
                              }
                              v1499 = (void *)v1496[3];
                              if ( v1499 )
                              {
                                v1500 = GetProcessHeap();
                                HeapFree(v1500, 0, v1499);
                                v1496[3] = 0LL;
                              }
                              v1501 = (void *)v1496[5];
                              if ( v1501 )
                              {
                                v1502 = GetProcessHeap();
                                HeapFree(v1502, 0, v1501);
                                v1496[5] = 0LL;
                              }
                              v1503 = GetProcessHeap();
                              HeapFree(v1503, 0, v1496);
                              v1175 = 0LL;
                              v1780 = 0LL;
                            }
                            v1504 = v1552;
                            if ( v1552 )
                            {
                              v1505 = GetProcessHeap();
                              HeapFree(v1505, 0, v1504);
                              v1175 = 0LL;
                            }
                            v1506 = (void *)v1553;
                            if ( v1553 )
                            {
                              v1507 = GetProcessHeap();
                              HeapFree(v1507, 0, v1506);
                              v1175 = 0LL;
                            }
                            if ( v1244 )
                            {
                              v1508 = (void *)v1244[1];
                              if ( v1508 )
                              {
                                v1509 = GetProcessHeap();
                                HeapFree(v1509, 0, v1508);
                                v1244[1] = 0LL;
                              }
                              v1510 = (void *)v1244[3];
                              if ( v1510 )
                              {
                                v1511 = GetProcessHeap();
                                HeapFree(v1511, 0, v1510);
                                v1244[3] = 0LL;
                              }
                              v1512 = (void *)v1244[5];
                              if ( v1512 )
                              {
                                v1513 = GetProcessHeap();
                                HeapFree(v1513, 0, v1512);
                                v1244[5] = 0LL;
                              }
                              v1514 = GetProcessHeap();
                              HeapFree(v1514, 0, v1244);
                              v1175 = 0LL;
                            }
                            v1515 = v1540;
                            if ( v1540 )
                            {
                              v1516 = GetProcessHeap();
                              HeapFree(v1516, 0, v1515);
                              v1175 = 0LL;
                            }
                            if ( v1256 >= 0 )
                            {
                              if ( (_DWORD)v1799 )
                              {
                                v1517 = (unsigned int *)v1800;
                                if ( v1800 )
                                {
                                  v1556 = v1800;
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v1800, 4LL, (unsigned __int64 *)&v1556) >= 0 )
                                  {
                                    v1520 = v1556;
                                    v1677 = v1519;
                                    if ( !v1519 )
                                      v1520 = v1175;
                                    v1713[1] = v1520;
                                    if ( v1519 == 4 )
                                    {
                                      v1655 = *v1520;
                                      if ( v1655 >= 0 && v1518 > 1 )
                                      {
                                        v1556 = v1517;
                                        v1521 = 4LL;
                                        while ( (int)RtlULongLongAdd(
                                                       (unsigned __int64)v1517,
                                                       v1521,
                                                       (unsigned __int64 *)&v1556) >= 0
                                             && (int)RtlULongLongAdd(
                                                       (unsigned __int64)v1556,
                                                       *v1517,
                                                       (unsigned __int64 *)&v1556) >= 0 )
                                        {
                                          if ( v1522 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v1556,
                                                        v1521,
                                                        (unsigned __int64 *)&v1556) >= 0 )
                                            {
                                              v1524 = (HMODULE *)v1556;
                                              v1678 = v1523;
                                              if ( !v1523 )
                                                v1524 = (HMODULE *)v1175;
                                              v1713[2] = v1524;
                                              if ( v1523 == 8 )
                                                phModule[1] = *v1524;
                                            }
                                            goto LABEL_1647;
                                          }
                                          v1517 = (unsigned int *)v1556;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LABEL_1647;
                          }
                          v1435 = v1432 >> (8 * (8 - v1428)) << (8 * (8 - v1428));
                        }
                        else
                        {
                          LODWORD(v1538) = 0;
                          v1435 = 0LL;
                          v1674 = 0;
                        }
                        v1675 = v1435;
                        goto LABEL_1933;
                      }
                    }
                  }
                }
              }
              v1175 = 0LL;
LABEL_1907:
              v1381 = -1073741675;
              goto LABEL_1908;
            }
          }
        }
LABEL_1852:
        v1381 = -1073741762;
        goto LABEL_1908;
      }
      v1262 = (unsigned __int8 *)v1556;
      v1263 = 0;
      v1536 = 0;
      v1264 = 0LL;
      if ( v1259 )
      {
        do
          v1263 ^= *((_BYTE *)v1556 + v1264++);
        while ( v1264 < v1259 );
        v1536 = v1263;
      }
      v1555 = v1261;
      LODWORD(v1538) = 0;
      v1265 = v1261;
      LODWORD(pcchLength) = 0;
      v1266 = 0;
      v1267 = -1;
      v1818 = (LPVOID)0xC81ECB17B1B54A58LL;
      v1665 = 0;
      v1666 = -1;
      v1268 = v1259 & 7;
      if ( (v1259 & 7) != 0 )
      {
        v1269 = 0;
        LODWORD(pcchLength) = 0;
        LODWORD(v1538) = 0;
        v1270 = 56;
        v1271 = 0;
        v1272 = 0;
        do
        {
          v1273 = *v1262++;
          if ( v1269 >= 4 )
            v1271 |= v1273 << v1270;
          else
            v1272 |= v1273 << (v1270 - 32);
          ++v1269;
          v1270 -= 8;
        }
        while ( v1269 < (int)v1268 );
        v1265 = v1555;
        LODWORD(pcchLength) = v1272;
        LODWORD(v1538) = v1271;
        v1266 = v1272 ^ 0xB17A307A;
        v1274 = v1271 ^ 0x42F6B18D;
        v1665 = v1272 ^ 0xB17A307A;
        v1275 = 0;
        v1666 = v1271 ^ 0x42F6B18D;
        if ( (v1259 & 7) != 0 )
        {
          do
          {
            v1555 = v1265 + 1;
            if ( v1275 >= 4 )
            {
              v1274 = __ROL4__(v1274, 8);
              v1276 = v1274;
            }
            else
            {
              v1266 = __ROL4__(v1266, 8);
              v1276 = v1266;
            }
            *v1265 = v1276;
            ++v1275;
            v1265 = v1555;
          }
          while ( v1275 < (int)v1268 );
          v1266 = v1665;
          v1274 = v1666;
        }
        if ( v1268 > 4 )
        {
          v1267 = v1274 >> (8 * (8 - v1268)) << (8 * (8 - v1268));
          v1666 = v1267;
LABEL_1732:
          v1265 = v1555;
          goto LABEL_1733;
        }
        v1267 = 0;
        v1666 = 0;
        if ( v1268 < 4 )
        {
          v1266 = v1266 >> (8 * (4 - v1268)) << (8 * (4 - v1268));
          v1665 = v1266;
          goto LABEL_1732;
        }
      }
LABEL_1733:
      v1555 = (void *)(v1259 >> 3);
      if ( v1259 >> 3 )
      {
        v1277 = WORD2(v1818);
        v1278 = (char *)v1555;
        v1279 = v1538;
        v1280 = pcchLength;
        dwBytes = HIDWORD(v1818) ^ 0xB1B54A58;
        v1281 = v1262 + 2;
        v1282 = HIDWORD(v1818) ^ 0xB1B54A58;
        v1537 = WORD1(v1818);
        v1283 = v1265 + 7;
        do
        {
          v1284 = v1281[1] | ((*v1281 | ((*(v1281 - 1) | (*(v1281 - 2) << 8)) << 8)) << 8);
          v1285 = v1281[5] | ((v1281[4] | ((v1281[3] | (v1281[2] << 8)) << 8)) << 8);
          v1555 = v1281 + 8;
          v1286 = v1285 ^ v1267;
          v1287 = HIDWORD(v1818) ^ v1266 ^ v1284 ^ (v1286 - 19032);
          v1288 = (__ROR4__(v1287, 7) + WORD1(v1818) * __ROR4__(v1266 ^ v1284 ^ (v1286 - 19032), 15)) ^ v1286;
          v1289 = (v1277 * __ROR4__(v1288 - 1313519016, 9) - __ROR4__(v1288, 10)) ^ v1287;
          v1290 = (__ROL4__(v1289, 5) + HIWORD(v1818) * __ROL4__(v1289 ^ v1277, 4)) ^ v1288;
          v1291 = (HIDWORD(v1818) - (v1290 ^ 0xB1B54A58)) ^ v1289;
          v1292 = (WORD1(v1818) * (v1291 - 19032) - (v1291 >> 6)) ^ v1290;
          v1293 = (19032 * (v1277 ^ __ROR4__(v1292, 15))) ^ v1291;
          v1294 = (v1277 * (HIWORD(v1818) + __ROR4__(~v1293, 3))) ^ v1292;
          v1295 = (v1294 - 19032 - HIDWORD(v1818)) ^ v1293;
          v1296 = (v1537 * (v1295 ^ HIWORD(v1818))) ^ __ROR4__(v1295, 10) ^ v1294;
          v1297 = __ROR4__(v1296, 3) ^ (v1277 * __ROL4__(v1296 ^ 0x4A58, 6)) ^ v1295;
          v1298 = (19032 * (__ROR4__(v1297, 15) - HIWORD(v1818))) ^ v1296;
          v1299 = (v1298 >> 15) ^ (19032 * __ROL4__(v1298 - v1277, 3)) ^ (v1298 >> 1) ^ (19032 * (v1298 ^ HIWORD(v1818))) ^ v1297;
          v1300 = (WORD1(v1818) * (v1299 - v1277) - (v1299 >> 13)) ^ v1298;
          v1301 = __ROR4__(v1300, 11) ^ (v1277 * __ROR4__(-1313519016 - v1300, 9)) ^ v1299;
          v1302 = (v1301 + 1313519016 - HIWORD(v1818)) ^ v1300;
          v1303 = (19032 * (v1302 ^ WORD1(v1818)) - __ROR4__(v1302, 7)) ^ v1301;
          v1304 = (WORD1(v1818) * __ROL4__(v1303 ^ HIWORD(v1818), 4) - __ROR4__(v1303, 16)) ^ v1302;
          v1305 = (__ROR4__(v1304, 4) + v1277 * __ROR4__(-1313519016 - v1304, 10)) ^ v1303;
          v1306 = __ROR4__(v1305, 9) ^ (HIWORD(v1818) * __ROR4__(v1305 + 1313519016, 4)) ^ v1304;
          v1307 = (19032 * __ROL4__(HIDWORD(v1818) ^ v1306, 8) - __ROL4__(v1306, 2)) ^ v1305;
          v1308 = (WORD1(v1818) * __ROR4__(HIDWORD(v1818) - v1307, 11) - __ROR4__(v1307, 12)) ^ v1306;
          v1309 = (v1308 >> 8) ^ (v1277 * (v1308 ^ WORD1(v1818))) ^ v1307;
          v1665 = v1280 ^ v1309;
          v1666 = v1279 ^ v1309 ^ v1308 ^ v1282;
          v1280 = v1284;
          *(v1283 - 4) = v1665;
          v1279 = v1285;
          v1665 = __ROR4__(v1665, 8);
          v1281 = (unsigned __int8 *)v1555;
          *v1283 = v1666;
          v1666 = __ROR4__(v1666, 8);
          *(v1283 - 5) = v1665;
          v1665 = __ROR4__(v1665, 8);
          *(v1283 - 1) = v1666;
          v1666 = __ROR4__(v1666, 8);
          *(v1283 - 6) = v1665;
          v1665 = __ROR4__(v1665, 8);
          *(v1283 - 2) = v1666;
          v1666 = __ROR4__(v1666, 8);
          *(v1283 - 7) = v1665;
          *(v1283 - 3) = v1666;
          v1283 += 8;
          v1266 = __ROR4__(v1665, 8);
          v1267 = __ROR4__(v1666, 8);
          v1665 = v1266;
          v1666 = v1267;
          --v1278;
        }
        while ( v1278 );
        v1263 = v1536;
        v4 = v1821;
        v15 = v1549;
        v1257 = (_QWORD *)v1539;
        v1244 = (SIZE_T *)v1558;
        v1259 = v1541;
      }
      v1310 = v1263;
      v1311 = v1817;
      *(_QWORD *)((char *)v1817 + v1259) = v1310;
      v1312 = v1816;
      v1700 = v1816;
      v1697 = v1311;
      v1782 = &qword_18067BBB0;
      v1783 = 8LL;
      v1692 = 160LL;
      v1784 = (unsigned int *)xmmword_18067BB10;
      v1313 = GetProcessHeap();
      v1314 = HeapAlloc(v1313, 8u, 0x30uLL);
      v1175 = 0LL;
      v1315 = v1314;
      if ( v1314 )
      {
        *v1314 = v1312;
        v1316 = GetProcessHeap();
        v1317 = HeapAlloc(v1316, 8u, v1312);
        v1175 = 0LL;
        if ( !v1317 )
          goto LABEL_1740;
        *((_QWORD *)v1315 + 1) = v1317;
        memcpy_0(v1317, v1817, v1312);
        v1315[4] = 160;
        v1318 = GetProcessHeap();
        v1319 = HeapAlloc(v1318, 8u, 0xA0uLL);
        v1175 = 0LL;
        if ( !v1319 )
          goto LABEL_1740;
        *((_QWORD *)v1315 + 3) = v1319;
        *v1319 = xmmword_18067BB10[0];
        v1319[1] = xmmword_18067BB10[1];
        v1319[2] = xmmword_18067BB10[2];
        v1319[3] = xmmword_18067BB10[3];
        v1319[4] = xmmword_18067BB10[4];
        v1319[5] = xmmword_18067BB10[5];
        v1319[6] = xmmword_18067BB10[6];
        v1319[7] = xmmword_18067BB10[7];
        v1319[8] = xmmword_18067BB10[8];
        v1319[9] = xmmword_18067BB10[9];
        v1315[8] = 8;
        v1320 = GetProcessHeap();
        v1321 = HeapAlloc(v1320, 8u, 8uLL);
        v1175 = 0LL;
        if ( v1321 )
        {
          *((_QWORD *)v1315 + 5) = v1321;
          v1257 = v1315;
          *v1321 = qword_18067BBB0;
          v1258 = 0;
          v1315 = 0LL;
        }
        else
        {
LABEL_1740:
          v1258 = -1073741801;
        }
        if ( v1315 )
        {
          v1539 = *((_QWORD *)v1315 + 1);
          if ( v1539 )
          {
            v1322 = GetProcessHeap();
            HeapFree(v1322, 0, (LPVOID)v1539);
            *((_QWORD *)v1315 + 1) = 0LL;
          }
          v1539 = *((_QWORD *)v1315 + 3);
          if ( v1539 )
          {
            v1323 = GetProcessHeap();
            HeapFree(v1323, 0, (LPVOID)v1539);
            *((_QWORD *)v1315 + 3) = 0LL;
          }
          v1539 = *((_QWORD *)v1315 + 5);
          if ( v1539 )
          {
            v1324 = GetProcessHeap();
            HeapFree(v1324, 0, (LPVOID)v1539);
            *((_QWORD *)v1315 + 5) = 0LL;
          }
          v1325 = GetProcessHeap();
          HeapFree(v1325, 0, v1315);
          v1175 = 0LL;
        }
      }
      else
      {
        v1258 = -1073741801;
      }
      if ( v1258 >= 0 )
      {
        v1780 = v1257;
        v1257 = 0LL;
      }
      goto LABEL_1755;
    }
    while ( (int)RtlUIntAdd(4u, *v1235, (int *)&v1535) >= 0 )
    {
      v1660 = v1535;
      if ( (int)RtlULongLongAdd(v1236, (unsigned int)v1535, (unsigned __int64 *)&v1556) < 0 )
      {
        v1182 = (void *)v1814;
        v1175 = 0LL;
        goto LABEL_1648;
      }
      v1235 = (int *)v1556;
      if ( v1238 + 1 >= v1237 )
        goto LABEL_1691;
    }
LABEL_1665:
    v1175 = 0LL;
    goto LABEL_1647;
  }
  if ( (int)RtlUIntAdd(v1204, v1186, (int *)&v1535) >= 0 )
  {
    v1658 = v1535;
    if ( (int)RtlUIntAdd(v1798[0], v1535, v1798) >= 0 )
    {
      v1206 = ++v1797;
      goto LABEL_1668;
    }
  }
LABEL_1647:
  v1182 = (void *)v1814;
LABEL_1648:
  v1189 = (void *)v1547;
LABEL_1649:
  v1208 = *(void **)&v1798[1];
  v1798[0] = (int)v1175;
  v1797 = (unsigned int)v1175;
  if ( *(_QWORD *)&v1798[1] )
  {
    v1209 = GetProcessHeap();
    HeapFree(v1209, 0, v1208);
    v1175 = 0LL;
    *(_QWORD *)&v1798[1] = 0LL;
  }
  v1210 = v1800;
  HIDWORD(v1799) = (_DWORD)v1175;
  LODWORD(v1799) = (_DWORD)v1175;
  if ( v1800 )
  {
    v1211 = GetProcessHeap();
    HeapFree(v1211, 0, v1210);
    v1175 = 0LL;
    v1800 = 0LL;
  }
  if ( v1182 )
  {
    v1212 = GetProcessHeap();
    HeapFree(v1212, 0, v1182);
    v1175 = 0LL;
  }
  if ( v1189 )
  {
    v1213 = GetProcessHeap();
    HeapFree(v1213, 0, v1189);
    v1175 = 0LL;
  }
LABEL_1657:
  v1214 = v1620;
  v1679 = v1560;
  v1747 = j;
  v1547 = (SIZE_T)v1175;
LABEL_2034:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1547);
  if ( v15 >= 0 && v1214 == 4 )
    v1686 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1747);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1747);
  v1525 = v1684;
  if ( (v1684 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1526 = v1699;
    if ( v1685 )
      *((_BYTE *)v1699 + 40) = 1;
    if ( v1686 )
      *((_BYTE *)v1526 + 41) = 1;
  }
  v1527 = v1699;
  if ( (v1525 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1699 + 161) + 660LL) = 1;
  *((_BYTE *)v1527 + 42) = 0;
  if ( *((_BYTE *)v1527 + 40) || *((_BYTE *)v1527 + 41) || *(_DWORD *)(*((_QWORD *)v1527 + 161) + 660LL) )
    *((_BYTE *)v1527 + 42) = 1;
  if ( *((_DWORD *)v1527 + 331) && v1824 && (int)EdpCheckAccess(v1824, 0LL, &v1822) >= 0 && v1822 == 2 )
  {
    *((_BYTE *)v1527 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1527 + 161) + 660LL) = 0;
  }
  if ( v1680 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1828, 128);
    StringCchPrintfW(Buffer, 384LL, v1828, v1829);
  }
  SetDlgItemTextW(*((HWND *)v1527 + 2), 13059, Buffer);
  if ( v1681 )
  {
    LoadStringW(g_hinst, 0x2202u, v1828, 128);
    v1528 = &pszStart;
    v1529 = &pszStart;
    if ( v4 )
      v1529 = v4;
    StringCchPrintfW(Buffer, 384LL, v1828, v1529);
    if ( v4 )
      v1528 = v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)v1527 + 3,
      (__int64)v1528);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1527 + 2));
  if ( *((_DWORD *)v1527 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1527 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1527 + 2), 13075, *((_DWORD *)v1527 + 333));
  if ( *((_DWORD *)v1527 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1527 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1527 + 2), 13076, *((_DWORD *)v1527 + 334));
  if ( (v1682 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1527 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1531 = (HWND)*((_QWORD *)v1527 + 2);
  if ( *((_BYTE *)v1527 + 42) )
  {
    v1532 = GetDlgItem(v1531, 13077);
    DestroyWindow(v1532);
  }
  else
  {
    v1533 = GetDlgItem(v1531, 13154);
    DestroyWindow(v1533);
    if ( *((_DWORD *)v1527 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1527 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1527 + 2), 13077, *((_DWORD *)v1527 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1527, 0LL);
  if ( v1824 )
    CoTaskMemFree(v1824);
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  if ( v4 )
    CoTaskMemFree(v4);
  return 1LL;
}
