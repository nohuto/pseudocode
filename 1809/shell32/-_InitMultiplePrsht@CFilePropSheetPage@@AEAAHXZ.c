/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18033EFF4
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033D0B8 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034BCE0 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180048B90 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHGetFileInfoW @ 0x180052C4C (SHGetFileInfoW.c)
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800C8A5C (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x180246F18 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802494C4 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180331330 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18034C478 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18034CDA0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18034DB54 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x18034E1A4 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  int v3; // r12d
  WCHAR *v4; // rsi
  UINT v5; // r14d
  DWORD FileAttributesW; // edi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rbx
  UINT v8; // r9d
  unsigned __int16 *v9; // rax
  int v10; // ecx
  int v11; // edx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rbx
  unsigned int v13; // edi
  HLOCAL v14; // rax
  int v15; // r12d
  int v16; // r15d
  int v17; // r14d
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
  void *v49; // r9
  unsigned int *v50; // r9
  unsigned int v51; // r11d
  _DWORD *v52; // rcx
  int v53; // eax
  int v54; // eax
  int v55; // edx
  int *v56; // r9
  unsigned int v57; // ecx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rdx
  void *v63; // rcx
  int v64; // eax
  int v65; // edx
  int *v66; // r9
  int v67; // eax
  unsigned int v68; // ecx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  unsigned int *v72; // r9
  unsigned int v73; // r10d
  void *v74; // rdx
  void *v75; // rcx
  int v76; // eax
  int v77; // edx
  size_t v78; // rdx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  int v86; // eax
  int v87; // edx
  int v88; // r14d
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  int v96; // eax
  int v97; // edx
  unsigned int v98; // r11d
  int *v99; // r9
  unsigned int v100; // ecx
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  unsigned int *v104; // r9
  _DWORD *v105; // rcx
  int v106; // eax
  int v107; // edx
  unsigned int v108; // r11d
  int *v109; // r9
  int v110; // eax
  unsigned int v111; // ecx
  unsigned __int64 v112; // r9
  unsigned int v113; // r10d
  int v114; // r11d
  unsigned int *v115; // r9
  _DWORD *v116; // rcx
  int v117; // eax
  unsigned int v118; // ecx
  int v119; // r10d
  int v120; // eax
  unsigned int v121; // r10d
  int v122; // r9d
  unsigned int v123; // r11d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // r11d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // r11d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // r11d
  int v133; // eax
  int v134; // r9d
  int v135; // eax
  unsigned int v136; // r9d
  LPVOID v137; // r10
  int v138; // r15d
  unsigned int v139; // eax
  unsigned int v140; // r14d
  HANDLE v141; // rax
  _DWORD *v142; // r14
  unsigned int v143; // r11d
  SIZE_T v144; // rcx
  HANDLE v145; // rax
  _QWORD *v146; // r13
  int v147; // r15d
  size_t v148; // r14
  _BYTE *v149; // rdx
  unsigned __int8 v150; // al
  unsigned __int8 *v151; // r9
  size_t v152; // rcx
  int v153; // r11d
  _BYTE *v154; // r15
  unsigned int v155; // edx
  unsigned int v156; // r8d
  int v157; // r11d
  char v158; // r10
  int v159; // edi
  int v160; // edx
  int v161; // ecx
  unsigned int v162; // r11d
  int v163; // ecx
  char v164; // r10
  int v165; // edi
  int v166; // r12d
  int v167; // esi
  unsigned __int8 *v168; // r8
  unsigned int v169; // r13d
  _BYTE *v170; // rax
  size_t v171; // r15
  int v172; // r14d
  int v173; // r10d
  int v174; // r9d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  unsigned int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  unsigned int v187; // r11d
  unsigned int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  int v191; // r11d
  int v192; // r8d
  int v193; // r11d
  int v194; // r8d
  int v195; // r11d
  int v196; // r8d
  unsigned int v197; // r11d
  int v198; // r8d
  void *v199; // r15
  HANDLE v200; // rax
  _QWORD *v201; // r14
  unsigned int v202; // eax
  HANDLE v203; // rax
  void *v204; // rax
  HANDLE v205; // rax
  _OWORD *v206; // rax
  HANDLE v207; // rax
  _QWORD *v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  void *v213; // r14
  HANDLE v214; // rax
  void *v215; // r14
  HANDLE v216; // rax
  void *v217; // r14
  HANDLE v218; // rax
  void *v219; // r14
  HANDLE v220; // rax
  HANDLE v221; // rax
  const void **v222; // r13
  int v223; // r9d
  int v224; // r15d
  int v225; // r9d
  unsigned int v226; // eax
  unsigned int v227; // r14d
  HANDLE v228; // rax
  _DWORD *v229; // r14
  void *v230; // rcx
  void *v231; // rcx
  HANDLE v232; // rax
  int v233; // eax
  int v234; // ecx
  int v235; // r9d
  unsigned int v236; // eax
  int v237; // eax
  unsigned int v238; // r9d
  unsigned int *v239; // rcx
  unsigned int v240; // r13d
  int v241; // r10d
  int v242; // r10d
  SIZE_T v243; // rax
  unsigned int *v244; // rcx
  unsigned int v245; // r13d
  int v246; // r10d
  int v247; // r9d
  int v248; // r10d
  SIZE_T v249; // rax
  int v250; // ecx
  int v251; // r11d
  int v252; // r10d
  unsigned int v253; // eax
  unsigned int v254; // r14d
  HANDLE v255; // rax
  _DWORD *v256; // r14
  bool v257; // sf
  unsigned int v258; // edx
  FARPROC ProcAddress; // rax
  int v260; // eax
  signed int v261; // r15d
  SIZE_T *v262; // r13
  __int64 v263; // r11
  size_t v264; // r8
  unsigned __int64 v265; // r13
  unsigned __int64 v266; // r9
  unsigned int v267; // ecx
  __int64 v268; // r14
  unsigned int v269; // eax
  unsigned int v270; // r9d
  unsigned __int64 v271; // r10
  unsigned int v272; // eax
  unsigned int v273; // r8d
  unsigned int v274; // r9d
  __int64 v275; // rcx
  unsigned int v276; // eax
  unsigned int v277; // ecx
  unsigned int v278; // eax
  int v279; // r8d
  HANDLE v280; // rax
  _QWORD *v281; // r14
  unsigned int v282; // eax
  size_t v283; // r15
  HANDLE v284; // rax
  void *v285; // rax
  const void *v286; // r15
  int v287; // eax
  unsigned int v288; // r13d
  HANDLE v289; // rax
  void *v290; // rax
  void *v291; // r15
  unsigned int v292; // eax
  unsigned int v293; // r13d
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r13
  HANDLE v297; // rax
  void *v298; // r13
  HANDLE v299; // rax
  void *v300; // r13
  HANDLE v301; // rax
  HANDLE v302; // rax
  _QWORD *v303; // r14
  void *v304; // r13
  HANDLE v305; // rax
  void *v306; // r13
  HANDLE v307; // rax
  void *v308; // r13
  HANDLE v309; // rax
  HANDLE v310; // rax
  unsigned __int64 v311; // r15
  void *v312; // r13
  unsigned __int8 v313; // al
  unsigned __int8 *v314; // r9
  _BYTE *v315; // r10
  unsigned int v316; // r8d
  int v317; // r14d
  int v318; // r11d
  char v319; // r10
  int v320; // edx
  int v321; // ecx
  unsigned int v322; // r14d
  unsigned int v323; // edx
  int v324; // ecx
  char v325; // r11
  unsigned __int64 v326; // rdx
  int v327; // ebx
  unsigned __int8 *v328; // r8
  int v329; // r13d
  unsigned __int64 v330; // r12
  int v331; // esi
  unsigned int v332; // r15d
  int v333; // eax
  int v334; // r11d
  int v335; // r14d
  int v336; // r10d
  unsigned int v337; // r9d
  int v338; // r14d
  unsigned int v339; // r9d
  int v340; // r14d
  int v341; // r9d
  unsigned int v342; // r14d
  int v343; // r9d
  int v344; // r14d
  int v345; // r9d
  unsigned int v346; // r14d
  int v347; // r9d
  int v348; // r14d
  unsigned int v349; // r8d
  int v350; // r14d
  int v351; // r8d
  int v352; // r14d
  int v353; // r8d
  int v354; // r14d
  int v355; // r8d
  int v356; // r14d
  int v357; // r8d
  unsigned int v358; // r14d
  int v359; // r8d
  int v360; // edx
  int v361; // ecx
  _BYTE *v362; // r8
  int v363; // edx
  unsigned __int64 i; // rcx
  unsigned int *v365; // r14
  int v366; // r15d
  unsigned int v367; // r9d
  unsigned int *v368; // r13
  HANDLE v369; // rax
  int v370; // r15d
  int v371; // r9d
  int v372; // r9d
  unsigned int v373; // r10d
  unsigned int v374; // r9d
  __int64 v375; // r10
  SIZE_T v376; // r13
  const void *v377; // r14
  void *v378; // rax
  void *v379; // r9
  size_t v380; // r11
  int *v381; // r9
  size_t v382; // r11
  int v383; // eax
  unsigned __int64 v384; // r9
  unsigned int v385; // r10d
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  _QWORD *v389; // r13
  void *v390; // r14
  HANDLE v391; // rax
  void *v392; // r14
  HANDLE v393; // rax
  void *v394; // r14
  HANDLE v395; // rax
  HANDLE v396; // rax
  void *v397; // r14
  HANDLE v398; // rax
  void *v399; // r14
  HANDLE v400; // rax
  _QWORD *v401; // r13
  void *v402; // r14
  HANDLE v403; // rax
  void *v404; // r14
  HANDLE v405; // rax
  void *v406; // r14
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // r14
  HANDLE v410; // rax
  __int64 v411; // r11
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
  _DWORD *v423; // rax
  unsigned __int64 v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r10d
  SIZE_T v428; // r11
  unsigned int *v429; // rcx
  unsigned int v430; // r14d
  int v431; // r9d
  int v432; // r9d
  unsigned int *v433; // rax
  unsigned int v434; // r14d
  unsigned int *v435; // rcx
  unsigned int v436; // r13d
  unsigned int v437; // r10d
  const void *v438; // r11
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  int v442; // ecx
  void *v443; // r14
  HANDLE v444; // rax
  void *v445; // r14
  HANDLE v446; // rax
  HANDLE v447; // rax
  void *v448; // r14
  HANDLE v449; // rax
  void *v450; // r13
  HANDLE v451; // rax
  void *v452; // r14
  size_t v453; // r13
  HANDLE v454; // rax
  void *v455; // r14
  unsigned int v456; // r11d
  int v457; // r9d
  unsigned int v458; // r11d
  unsigned int v459; // r11d
  unsigned int v460; // r14d
  HANDLE v461; // rax
  void *v462; // r9
  unsigned int *v463; // r9
  unsigned int v464; // r11d
  _DWORD *v465; // rcx
  int v466; // r9d
  int *v467; // r10
  unsigned __int64 v468; // r10
  unsigned int v469; // r9d
  int v470; // r11d
  _DWORD *v471; // r10
  int v472; // r14d
  void *v473; // rdx
  void *v474; // rcx
  unsigned int v475; // r11d
  int *v476; // r10
  int v477; // r14d
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  unsigned int *v480; // r10
  unsigned int v481; // r11d
  int v482; // r14d
  void *v483; // rdx
  void *v484; // rcx
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  unsigned int v488; // r9d
  int v489; // r11d
  _DWORD *v490; // r10
  _QWORD *v491; // rax
  unsigned int v492; // ecx
  unsigned int v493; // r9d
  unsigned int v494; // r9d
  LPVOID v495; // r10
  int v496; // r14d
  unsigned int v497; // eax
  unsigned int v498; // r14d
  HANDLE v499; // rax
  _DWORD *v500; // r13
  unsigned int v501; // r11d
  LPVOID v502; // rcx
  HANDLE v503; // rax
  int v504; // r14d
  SIZE_T *v505; // r13
  int v506; // r14d
  unsigned __int64 v507; // r14
  _BYTE *v508; // rdx
  unsigned __int8 v509; // al
  unsigned __int8 *v510; // r9
  unsigned __int64 v511; // rcx
  int v512; // r11d
  _BYTE *v513; // r13
  unsigned int v514; // edx
  unsigned int v515; // r8d
  int v516; // r11d
  char v517; // r10
  int v518; // edi
  int v519; // edx
  int v520; // ecx
  unsigned int v521; // r11d
  int v522; // ecx
  char v523; // r10
  _BYTE *v524; // r14
  char *v525; // r13
  int v526; // edi
  int v527; // r12d
  int v528; // r15d
  int v529; // esi
  unsigned __int8 *v530; // rax
  int v531; // r10d
  int v532; // ecx
  int v533; // r9d
  int v534; // r9d
  int v535; // r11d
  int v536; // r8d
  int v537; // r11d
  int v538; // r8d
  int v539; // r11d
  unsigned int v540; // r8d
  int v541; // r11d
  int v542; // r8d
  int v543; // r11d
  int v544; // r8d
  unsigned int v545; // r11d
  int v546; // r8d
  unsigned int v547; // r11d
  unsigned int v548; // r8d
  int v549; // r11d
  int v550; // r8d
  int v551; // r11d
  int v552; // r8d
  int v553; // r11d
  int v554; // r8d
  int v555; // r11d
  int v556; // r8d
  unsigned int v557; // r11d
  int v558; // ecx
  unsigned int v559; // ecx
  __int64 v560; // rcx
  SIZE_T v561; // rax
  unsigned int v562; // r14d
  HANDLE v563; // rax
  _DWORD *v564; // rax
  size_t v565; // r13
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  const void **v581; // r13
  int v582; // r9d
  int v583; // r14d
  int v584; // r9d
  unsigned int v585; // eax
  unsigned int v586; // r14d
  HANDLE v587; // rax
  _DWORD *v588; // r14
  void *v589; // rcx
  void *v590; // rcx
  void *v591; // rcx
  int v592; // eax
  void *v593; // r13
  HANDLE v594; // rax
  int v595; // r13d
  int v596; // eax
  int v597; // ecx
  int v598; // r9d
  unsigned int v599; // eax
  int v600; // eax
  unsigned int v601; // r9d
  _DWORD *v602; // rcx
  int v603; // r10d
  int v604; // r10d
  SIZE_T v605; // rax
  _DWORD *v606; // rcx
  int v607; // r9d
  int v608; // r10d
  int v609; // r10d
  SIZE_T v610; // rax
  int v611; // r10d
  int v612; // r11d
  int v613; // r10d
  unsigned int v614; // eax
  unsigned int v615; // r14d
  HANDLE v616; // rax
  _DWORD *v617; // rax
  _DWORD *v618; // r13
  bool v619; // sf
  unsigned int v620; // edx
  FARPROC v621; // rax
  int v622; // eax
  signed int v623; // r14d
  SIZE_T *v624; // rcx
  __int64 v625; // r11
  unsigned __int64 v626; // r9
  SIZE_T v627; // r8
  DirectUI *v628; // r13
  unsigned int v629; // ecx
  __int64 v630; // r13
  size_t v631; // r8
  unsigned int v632; // eax
  unsigned int v633; // r9d
  unsigned __int64 v634; // r10
  unsigned int v635; // eax
  unsigned int v636; // r8d
  unsigned int v637; // r9d
  __int64 v638; // rcx
  unsigned int v639; // eax
  unsigned int v640; // ecx
  unsigned int v641; // eax
  int v642; // r8d
  HANDLE v643; // rax
  SIZE_T *v644; // rax
  SIZE_T *v645; // r13
  const void *v646; // r14
  SIZE_T v647; // rax
  HANDLE v648; // rax
  void *v649; // rax
  const void *v650; // r14
  SIZE_T v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  const void *v654; // r14
  SIZE_T v655; // rax
  HANDLE v656; // rax
  void *v657; // rax
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T *v662; // r13
  HANDLE v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  HANDLE v666; // rax
  __int64 v667; // r14
  unsigned __int64 v668; // r14
  DirectUI *v669; // rax
  int v670; // edx
  DirectUI *v671; // r9
  unsigned __int8 *v672; // r10
  size_t v673; // rcx
  unsigned __int8 v674; // al
  unsigned int v675; // r8d
  int v676; // r13d
  char v677; // r11
  int v678; // ebx
  int v679; // edx
  int v680; // ecx
  unsigned int v681; // r11d
  unsigned int v682; // edx
  int v683; // ecx
  _BYTE *v684; // r13
  char v685; // di
  unsigned __int64 v686; // r13
  int v687; // esi
  _BYTE *v688; // r14
  int v689; // ebx
  unsigned __int8 *v690; // r15
  int v691; // r12d
  int v692; // eax
  int v693; // r10d
  int v694; // r9d
  int v695; // ecx
  int v696; // r10d
  int v697; // r11d
  int v698; // r9d
  unsigned int v699; // r8d
  int v700; // r11d
  unsigned int v701; // r8d
  int v702; // r11d
  int v703; // r8d
  unsigned int v704; // r11d
  int v705; // r8d
  int v706; // r11d
  int v707; // r8d
  unsigned int v708; // r11d
  int v709; // r8d
  int v710; // r11d
  unsigned int v711; // r8d
  int v712; // r11d
  int v713; // r8d
  int v714; // r11d
  int v715; // r8d
  unsigned int v716; // r11d
  int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  unsigned int v720; // r11d
  int v721; // r8d
  int v722; // edx
  unsigned __int64 k; // rcx
  int v724; // r14d
  unsigned int v725; // r9d
  HANDLE v726; // rax
  char *v727; // r13
  int v728; // r11d
  int v729; // r14d
  int v730; // r9d
  unsigned int v731; // r11d
  int v732; // r9d
  unsigned int v733; // r11d
  unsigned int v734; // r9d
  __int64 v735; // r11
  char *v736; // rcx
  const void *v737; // r13
  void *v738; // rcx
  void *v739; // r9
  SIZE_T v740; // r11
  int *v741; // r9
  SIZE_T v742; // r11
  int v743; // eax
  unsigned __int64 v744; // r9
  unsigned int v745; // r10d
  HANDLE v746; // rax
  void *v747; // r13
  HANDLE v748; // rax
  _QWORD *v749; // r13
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  void *v754; // r13
  HANDLE v755; // rax
  void *v756; // r13
  HANDLE v757; // rax
  _QWORD *v758; // rax
  void *v759; // r13
  HANDLE v760; // rax
  void *v761; // r13
  HANDLE v762; // rax
  void *v763; // r13
  HANDLE v764; // rax
  void *v765; // r13
  HANDLE v766; // rax
  void *v767; // r13
  HANDLE v768; // rax
  unsigned int *v769; // r14
  int v770; // r9d
  unsigned int v771; // r10d
  int *v772; // r11
  int *v773; // rax
  int v774; // r9d
  int v775; // r9d
  _QWORD *v776; // r11
  _QWORD *v777; // rax
  void *v778; // r14
  HANDLE v779; // rax
  void *v780; // r14
  HANDLE v781; // rax
  HANDLE v782; // rax
  void *v783; // r14
  HANDLE v784; // rax
  void *v785; // r15
  HLOCAL v786; // rax
  void *v787; // r13
  HANDLE v788; // rax
  void *v789; // rax
  void *v790; // r14
  size_t v791; // r15
  HANDLE v792; // rax
  void *v793; // rax
  unsigned int v794; // r13d
  int v795; // eax
  int v796; // r10d
  int v797; // eax
  unsigned int v798; // r9d
  int v799; // eax
  int v800; // r10d
  int v801; // eax
  unsigned int v802; // r9d
  int v803; // r11d
  int v804; // eax
  int v805; // r10d
  int v806; // eax
  unsigned int v807; // r9d
  int v808; // r11d
  int v809; // eax
  int v810; // r10d
  int v811; // eax
  size_t v812; // rdx
  int v813; // r11d
  int v814; // eax
  int v815; // r10d
  int v816; // eax
  unsigned int v817; // r9d
  int v818; // r11d
  int v819; // eax
  int v820; // r10d
  int v821; // eax
  unsigned int v822; // r9d
  int v823; // r11d
  int v824; // eax
  int v825; // r10d
  int v826; // eax
  int v827; // r11d
  unsigned int v828; // r14d
  HANDLE v829; // rax
  void *v830; // rax
  _DWORD *v831; // r9
  _DWORD *v832; // rcx
  int v833; // eax
  int v834; // edx
  __int64 v835; // r15
  int v836; // eax
  int v837; // edx
  int *v838; // r9
  int v839; // eax
  __int64 v840; // rcx
  unsigned __int64 v841; // r9
  unsigned int v842; // r10d
  int v843; // r11d
  _DWORD *v844; // r9
  const void *v845; // rdx
  void *v846; // rcx
  int v847; // eax
  int v848; // edx
  int *v849; // r9
  int v850; // eax
  unsigned __int64 v851; // r9
  unsigned int v852; // r10d
  int v853; // r11d
  unsigned int *v854; // r9
  const void *v855; // rdx
  void *v856; // rcx
  int v857; // eax
  size_t v858; // rdx
  int *v859; // r9
  int v860; // eax
  unsigned __int64 v861; // r9
  unsigned int v862; // r10d
  int v863; // r11d
  _DWORD *v864; // r9
  _QWORD *v865; // rax
  int v866; // eax
  int v867; // edx
  int *v868; // r9
  int v869; // eax
  __int64 v870; // rcx
  unsigned __int64 v871; // r9
  unsigned int v872; // r10d
  _DWORD *v873; // r9
  __int64 v874; // r11
  void *v875; // rcx
  int v876; // eax
  int v877; // edx
  int *v878; // r9
  int v879; // eax
  unsigned __int64 v880; // r9
  unsigned int v881; // r10d
  int v882; // r11d
  _DWORD *v883; // r9
  _DWORD *v884; // rcx
  int v885; // eax
  int v886; // edx
  int *v887; // r9
  int v888; // eax
  unsigned __int64 v889; // r9
  unsigned int v890; // r10d
  int v891; // r11d
  _DWORD *v892; // r9
  _DWORD *v893; // rcx
  int v894; // eax
  unsigned int v895; // ecx
  int v896; // r10d
  int v897; // eax
  unsigned int v898; // r10d
  int v899; // r9d
  int v900; // eax
  int v901; // r9d
  int v902; // eax
  int v903; // r9d
  int v904; // eax
  int v905; // r9d
  int v906; // eax
  int v907; // r9d
  int v908; // eax
  unsigned int v909; // r13d
  SIZE_T v910; // r9
  int v911; // r12d
  unsigned int v912; // eax
  unsigned int v913; // r14d
  HANDLE v914; // rax
  _DWORD *v915; // r14
  unsigned int v916; // r9d
  LPVOID v917; // rcx
  HANDLE v918; // rax
  _QWORD *v919; // r15
  int v920; // r12d
  unsigned __int64 v921; // r14
  char *v922; // r13
  unsigned __int8 *v923; // r8
  unsigned __int8 v924; // al
  unsigned __int64 v925; // rcx
  int v926; // r10d
  _BYTE *v927; // r12
  unsigned int v928; // r11d
  unsigned int v929; // edx
  int v930; // r10d
  char v931; // r9
  size_t v932; // rcx
  int v933; // r8d
  int v934; // ecx
  unsigned int v935; // r10d
  int v936; // ecx
  char v937; // r9
  int v938; // edx
  _BYTE *v939; // r14
  size_t v940; // r12
  int v941; // edi
  int v942; // esi
  int v943; // r15d
  int v944; // r13d
  unsigned __int8 *v945; // rax
  int v946; // r9d
  int v947; // ecx
  int v948; // r8d
  int v949; // r8d
  int v950; // r10d
  int v951; // r11d
  int v952; // r10d
  int v953; // r11d
  int v954; // r10d
  unsigned int v955; // r11d
  int v956; // r10d
  int v957; // r11d
  int v958; // r10d
  int v959; // r11d
  int v960; // r10d
  int v961; // r11d
  unsigned int v962; // r10d
  unsigned int v963; // r11d
  int v964; // r10d
  int v965; // r11d
  int v966; // r10d
  int v967; // r11d
  int v968; // r10d
  int v969; // r11d
  int v970; // r10d
  int v971; // r11d
  unsigned int v972; // r10d
  int v973; // r11d
  unsigned int v974; // r12d
  HANDLE v975; // rax
  _DWORD *v976; // rax
  _DWORD *v977; // r14
  HANDLE v978; // rax
  void *v979; // rax
  HANDLE v980; // rax
  _OWORD *v981; // rax
  HANDLE v982; // rax
  _QWORD *v983; // rax
  void *v984; // r13
  HANDLE v985; // rax
  void *v986; // r13
  HANDLE v987; // rax
  void *v988; // r13
  HANDLE v989; // rax
  HANDLE v990; // rax
  HANDLE v991; // rax
  void *v992; // r14
  HANDLE v993; // rax
  void *v994; // r14
  HANDLE v995; // rax
  HANDLE v996; // rax
  HANDLE v997; // rax
  const void **v998; // r15
  int v999; // r9d
  int v1000; // r12d
  int v1001; // r9d
  int v1002; // eax
  unsigned int v1003; // r14d
  HANDLE v1004; // rax
  _DWORD *v1005; // r14
  void *v1006; // r13
  int v1007; // eax
  int v1008; // ecx
  int v1009; // r9d
  unsigned int v1010; // eax
  SIZE_T v1011; // rcx
  SIZE_T v1012; // rcx
  HANDLE v1013; // rax
  int v1014; // eax
  unsigned int v1015; // r9d
  unsigned int *v1016; // rcx
  unsigned int v1017; // r15d
  int v1018; // r10d
  int v1019; // r10d
  SIZE_T v1020; // rax
  unsigned int *v1021; // rcx
  unsigned int v1022; // r15d
  int v1023; // r9d
  int v1024; // r10d
  int v1025; // r10d
  SIZE_T v1026; // rax
  int v1027; // r10d
  int v1028; // r11d
  int v1029; // r10d
  unsigned int v1030; // eax
  unsigned int v1031; // r14d
  HANDLE v1032; // rax
  _DWORD *v1033; // rax
  _DWORD *v1034; // r14
  signed int v1035; // eax
  unsigned int v1036; // edx
  FARPROC v1037; // rax
  int v1038; // eax
  void *v1039; // r14
  HANDLE v1040; // rax
  _QWORD *v1041; // r15
  void *v1042; // r14
  HANDLE v1043; // rax
  void *v1044; // r14
  HANDLE v1045; // rax
  void *v1046; // r14
  HANDLE v1047; // rax
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  void *v1050; // r14
  HANDLE v1051; // rax
  _QWORD *v1052; // r15
  void *v1053; // r14
  HANDLE v1054; // rax
  void *v1055; // r14
  HANDLE v1056; // rax
  void *v1057; // r14
  HANDLE v1058; // rax
  HANDLE v1059; // rax
  void *v1060; // r14
  HANDLE v1061; // rax
  signed int v1062; // r12d
  __int64 v1063; // r11
  unsigned __int64 v1064; // r15
  _DWORD *v1065; // r15
  unsigned int *v1066; // r14
  unsigned __int64 v1067; // r8
  unsigned int v1068; // ecx
  __int64 v1069; // r14
  unsigned __int64 v1070; // r13
  unsigned int v1071; // eax
  unsigned int v1072; // r9d
  unsigned __int64 v1073; // r10
  unsigned int v1074; // eax
  unsigned int v1075; // r8d
  unsigned int v1076; // r9d
  SIZE_T v1077; // rcx
  unsigned int v1078; // eax
  unsigned int v1079; // ecx
  unsigned int v1080; // eax
  int v1081; // r8d
  HANDLE v1082; // rax
  _DWORD *v1083; // rax
  _QWORD *v1084; // r14
  unsigned int v1085; // eax
  size_t v1086; // r12
  HANDLE v1087; // rax
  void *v1088; // rax
  int v1089; // eax
  unsigned int v1090; // r15d
  HANDLE v1091; // rax
  void *v1092; // rax
  const void *v1093; // r15
  unsigned int v1094; // eax
  unsigned int v1095; // r12d
  HANDLE v1096; // rax
  void *v1097; // rax
  void *v1098; // r15
  HANDLE v1099; // rax
  void *v1100; // r15
  HANDLE v1101; // rax
  void *v1102; // r15
  HANDLE v1103; // rax
  HANDLE v1104; // rax
  _QWORD *v1105; // r14
  void *v1106; // r15
  HANDLE v1107; // rax
  void *v1108; // r15
  HANDLE v1109; // rax
  void *v1110; // r15
  HANDLE v1111; // rax
  HANDLE v1112; // rax
  unsigned __int8 *v1113; // r13
  __int64 v1114; // r15
  unsigned __int64 v1115; // r15
  DirectUI *v1116; // rax
  int v1117; // r11d
  DirectUI *v1118; // r12
  unsigned __int8 v1119; // al
  unsigned __int8 *v1120; // r9
  DirectUI *v1121; // r13
  unsigned int v1122; // r14d
  unsigned __int8 *v1123; // rdx
  char v1124; // r10
  int v1125; // r8d
  int v1126; // ecx
  unsigned int v1127; // r8d
  int v1128; // ecx
  char v1129; // r10
  int v1130; // r8d
  int v1131; // r12d
  unsigned int v1132; // r15d
  int v1133; // esi
  int v1134; // ebx
  int v1135; // eax
  SIZE_T v1136; // r13
  int v1137; // r11d
  int v1138; // r14d
  int v1139; // r10d
  int v1140; // ecx
  int v1141; // r10d
  int v1142; // r8d
  int v1143; // r14d
  unsigned int v1144; // r8d
  int v1145; // r14d
  int v1146; // r8d
  unsigned int v1147; // r14d
  int v1148; // r8d
  int v1149; // r14d
  int v1150; // r8d
  unsigned int v1151; // r14d
  int v1152; // r8d
  int v1153; // r14d
  unsigned int v1154; // r9d
  int v1155; // r14d
  int v1156; // r9d
  int v1157; // r14d
  int v1158; // r9d
  unsigned int v1159; // r8d
  int v1160; // r9d
  int v1161; // r8d
  int v1162; // r9d
  unsigned int v1163; // r8d
  int v1164; // r9d
  int v1165; // ecx
  int v1166; // edx
  int v1167; // r9d
  int v1168; // edx
  int v1169; // r8d
  _BYTE *v1170; // rdx
  unsigned __int64 m; // rcx
  int v1172; // r15d
  unsigned int v1173; // r9d
  unsigned int *v1174; // r15
  HANDLE v1175; // rax
  int v1176; // r10d
  int v1177; // r12d
  int v1178; // r9d
  unsigned int v1179; // r10d
  SIZE_T v1180; // r13
  int v1181; // r10d
  int v1182; // r9d
  unsigned int v1183; // r9d
  size_t v1184; // r11
  const void *v1185; // r14
  void *v1186; // rax
  SIZE_T v1187; // r9
  size_t v1188; // r11
  int *v1189; // r9
  size_t v1190; // r11
  int v1191; // eax
  unsigned __int64 v1192; // r9
  unsigned int v1193; // r10d
  HANDLE v1194; // rax
  int v1195; // r9d
  int *v1196; // rax
  unsigned __int64 v1197; // rcx
  unsigned int v1198; // r10d
  int v1199; // r9d
  int v1200; // r9d
  _QWORD *v1201; // rax
  unsigned __int64 v1202; // rcx
  unsigned int v1203; // r10d
  int v1204; // r9d
  int v1205; // r9d
  _DWORD *v1206; // rax
  unsigned __int64 v1207; // rcx
  unsigned int v1208; // r10d
  int v1209; // r9d
  int v1210; // r10d
  SIZE_T v1211; // r11
  unsigned int *v1212; // rcx
  unsigned int v1213; // r14d
  int v1214; // eax
  int v1215; // r9d
  int v1216; // r9d
  unsigned int *v1217; // rax
  unsigned int v1218; // r14d
  unsigned int *v1219; // rcx
  unsigned int v1220; // r15d
  unsigned int v1221; // r10d
  const void *v1222; // r11
  int v1223; // r9d
  int v1224; // r9d
  _DWORD *v1225; // rax
  size_t *v1226; // r11
  void *v1227; // r14
  HANDLE v1228; // rax
  void *v1229; // r14
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  void *v1233; // r13
  HANDLE v1234; // rax
  void *v1235; // rax
  void *v1236; // r14
  size_t v1237; // r15
  HANDLE v1238; // rax
  void *v1239; // rax
  void *v1240; // r14
  unsigned int v1241; // r13d
  unsigned int v1242; // r10d
  int v1243; // eax
  unsigned int v1244; // r10d
  int v1245; // r9d
  int v1246; // eax
  unsigned int v1247; // r10d
  int v1248; // r9d
  int v1249; // eax
  int v1250; // r9d
  unsigned int v1251; // r14d
  HANDLE v1252; // rax
  void *v1253; // rax
  unsigned int *v1254; // r9
  unsigned int v1255; // r10d
  _DWORD *v1256; // rcx
  int v1257; // r9d
  int v1258; // ecx
  void *v1259; // rbx
  HANDLE v1260; // rax
  void *v1261; // rbx
  HANDLE v1262; // rax
  HANDLE v1263; // rax
  HANDLE v1264; // rax
  int v1265; // ebx
  int *v1266; // r10
  unsigned __int64 v1267; // r10
  unsigned int v1268; // r9d
  int v1269; // r11d
  int v1270; // eax
  _DWORD *v1271; // r10
  int v1272; // r14d
  const void *v1273; // rdx
  void *v1274; // rcx
  unsigned int v1275; // r10d
  int *v1276; // r10
  unsigned __int64 v1277; // r10
  unsigned int v1278; // r9d
  int v1279; // r11d
  int v1280; // eax
  unsigned int *v1281; // r10
  int v1282; // r14d
  const void *v1283; // rdx
  void *v1284; // rcx
  unsigned int v1285; // r10d
  int *v1286; // r10
  unsigned __int64 v1287; // r10
  unsigned int v1288; // r9d
  int v1289; // r11d
  int v1290; // eax
  _DWORD *v1291; // r10
  _QWORD *v1292; // rax
  unsigned int v1293; // ecx
  unsigned int v1294; // r9d
  size_t *v1295; // r13
  unsigned int v1296; // r9d
  SIZE_T v1297; // r10
  int v1298; // r14d
  unsigned int v1299; // eax
  unsigned int v1300; // r14d
  HANDLE v1301; // rax
  char *v1302; // rax
  char *v1303; // r15
  unsigned int v1304; // r9d
  LPVOID v1305; // rcx
  HANDLE v1306; // rax
  int v1307; // r14d
  _QWORD *v1308; // r15
  int v1309; // r14d
  size_t v1310; // r14
  LPVOID v1311; // rax
  void *v1312; // rdx
  unsigned __int8 *v1313; // r9
  unsigned __int8 v1314; // al
  size_t v1315; // rcx
  _BYTE *v1316; // rcx
  unsigned int v1317; // edx
  int v1318; // r11d
  unsigned int v1319; // r8d
  int v1320; // r11d
  char v1321; // r10
  unsigned int v1322; // edi
  unsigned int v1323; // ebx
  int v1324; // edx
  unsigned int v1325; // r11d
  int v1326; // r10d
  char v1327; // bl
  _BYTE *v1328; // r14
  int v1329; // r12d
  SIZE_T v1330; // rdi
  int v1331; // r13d
  int v1332; // r15d
  int v1333; // esi
  unsigned __int8 *v1334; // rax
  int v1335; // r10d
  int v1336; // ecx
  int v1337; // r9d
  int v1338; // r9d
  int v1339; // r11d
  int v1340; // r8d
  int v1341; // r11d
  int v1342; // r8d
  int v1343; // r11d
  unsigned int v1344; // r8d
  int v1345; // r11d
  int v1346; // r8d
  int v1347; // r11d
  int v1348; // r8d
  int v1349; // r11d
  int v1350; // r8d
  unsigned int v1351; // r11d
  unsigned int v1352; // r8d
  int v1353; // r11d
  int v1354; // r8d
  int v1355; // r11d
  int v1356; // r8d
  int v1357; // r11d
  int v1358; // r8d
  int v1359; // r11d
  int v1360; // r8d
  unsigned int v1361; // r11d
  int v1362; // r8d
  __int64 v1363; // rcx
  void *v1364; // rax
  unsigned int v1365; // r14d
  HANDLE v1366; // rax
  _DWORD *v1367; // rax
  _DWORD *v1368; // rbx
  HANDLE v1369; // rax
  void *v1370; // rax
  HANDLE v1371; // rax
  _OWORD *v1372; // rax
  HANDLE v1373; // rax
  _QWORD *v1374; // rax
  HANDLE v1375; // rax
  HANDLE v1376; // rax
  HANDLE v1377; // rax
  HANDLE v1378; // rax
  void *v1379; // rbx
  HANDLE v1380; // rax
  void *v1381; // rbx
  HANDLE v1382; // rax
  void *v1383; // rbx
  HANDLE v1384; // rax
  void *v1385; // rbx
  HANDLE v1386; // rax
  HANDLE v1387; // rax
  const void **v1388; // r15
  int v1389; // r9d
  int v1390; // r14d
  int v1391; // r9d
  int v1392; // eax
  unsigned int v1393; // ebx
  HANDLE v1394; // rax
  _DWORD *v1395; // rax
  void *v1396; // rbx
  int v1397; // eax
  void *v1398; // rcx
  int v1399; // eax
  void *v1400; // rcx
  int v1401; // eax
  HANDLE v1402; // rax
  int v1403; // ebx
  int v1404; // eax
  int v1405; // ecx
  LPVOID v1406; // r10
  int v1407; // r9d
  unsigned int v1408; // eax
  int v1409; // eax
  unsigned int v1410; // r9d
  unsigned int v1411; // ebx
  HANDLE v1412; // rax
  _DWORD *v1413; // rax
  _DWORD *v1414; // rbx
  unsigned int *v1415; // rcx
  unsigned int v1416; // r15d
  int v1417; // r10d
  int v1418; // r10d
  SIZE_T v1419; // rax
  unsigned int *v1420; // rcx
  unsigned int v1421; // r15d
  int v1422; // r9d
  int v1423; // r10d
  int v1424; // r10d
  SIZE_T v1425; // rax
  int v1426; // r10d
  int v1427; // r11d
  int v1428; // eax
  int v1429; // r10d
  unsigned int v1430; // eax
  signed int v1431; // eax
  unsigned int v1432; // edx
  FARPROC v1433; // rax
  int v1434; // eax
  signed int v1435; // r14d
  __int64 v1436; // r11
  unsigned __int64 v1437; // r15
  unsigned __int64 v1438; // r8
  unsigned int v1439; // ecx
  __int64 v1440; // rbx
  unsigned __int64 v1441; // r13
  unsigned int v1442; // eax
  unsigned int v1443; // r9d
  DirectUI *v1444; // rbx
  unsigned __int64 v1445; // r10
  unsigned int v1446; // eax
  unsigned int v1447; // r8d
  unsigned int v1448; // r9d
  SIZE_T v1449; // rcx
  unsigned int v1450; // eax
  unsigned int v1451; // ecx
  unsigned int v1452; // eax
  int v1453; // r8d
  HANDLE v1454; // rax
  _DWORD *v1455; // rax
  _QWORD *v1456; // rbx
  unsigned int v1457; // eax
  size_t v1458; // r14
  HANDLE v1459; // rax
  void *v1460; // rax
  int v1461; // eax
  unsigned int v1462; // r14d
  HANDLE v1463; // rax
  void *v1464; // rax
  const void *v1465; // r15
  unsigned int v1466; // eax
  unsigned int v1467; // r14d
  HANDLE v1468; // rax
  void *v1469; // rax
  void *v1470; // r15
  HANDLE v1471; // rax
  void *v1472; // r15
  HANDLE v1473; // rax
  void *v1474; // r15
  HANDLE v1475; // rax
  HANDLE v1476; // rax
  _QWORD *v1477; // rbx
  void *v1478; // r15
  HANDLE v1479; // rax
  void *v1480; // r15
  HANDLE v1481; // rax
  void *v1482; // r15
  HANDLE v1483; // rax
  HANDLE v1484; // rax
  __int64 v1485; // r14
  unsigned __int64 v1486; // r14
  DirectUI *v1487; // rax
  DirectUI *v1488; // r15
  unsigned __int8 *v1489; // r9
  unsigned __int8 v1490; // al
  _BYTE *v1491; // r10
  unsigned int v1492; // ebx
  void *v1493; // rdx
  unsigned int v1494; // edi
  char v1495; // si
  int v1496; // r8d
  unsigned int v1497; // r8d
  int v1498; // ecx
  char v1499; // r11
  unsigned int v1500; // r8d
  int v1501; // r15d
  _BYTE *v1502; // rsi
  unsigned __int8 *v1503; // r12
  unsigned __int64 v1504; // r13
  int v1505; // r14d
  int v1506; // eax
  int v1507; // r11d
  int v1508; // r10d
  int v1509; // ecx
  int v1510; // r11d
  int v1511; // ebx
  int v1512; // r10d
  unsigned int v1513; // r8d
  int v1514; // ebx
  unsigned int v1515; // r8d
  int v1516; // ebx
  int v1517; // r8d
  unsigned int v1518; // ebx
  unsigned int v1519; // r8d
  int v1520; // ebx
  int v1521; // r8d
  unsigned int v1522; // ebx
  int v1523; // r8d
  int v1524; // ebx
  unsigned int v1525; // r9d
  int v1526; // ebx
  int v1527; // r9d
  int v1528; // ebx
  int v1529; // r9d
  unsigned int v1530; // r8d
  int v1531; // r9d
  int v1532; // r8d
  int v1533; // r9d
  unsigned int v1534; // r8d
  int v1535; // ecx
  unsigned __int64 n; // rcx
  int v1537; // edi
  unsigned int v1538; // r9d
  HANDLE v1539; // rax
  int v1540; // r14d
  int v1541; // r9d
  SIZE_T v1542; // r15
  int v1543; // r9d
  unsigned int v1544; // r9d
  __int64 v1545; // r10
  const void *v1546; // rbx
  void *v1547; // rax
  SIZE_T v1548; // r9
  size_t v1549; // r11
  int *v1550; // r9
  size_t v1551; // r11
  int v1552; // eax
  unsigned __int64 v1553; // r9
  unsigned int v1554; // r10d
  HANDLE v1555; // rax
  void *v1556; // rbx
  HANDLE v1557; // rax
  _QWORD *v1558; // r15
  void *v1559; // rbx
  HANDLE v1560; // rax
  void *v1561; // rbx
  HANDLE v1562; // rax
  void *v1563; // rbx
  HANDLE v1564; // rax
  HANDLE v1565; // rax
  void *v1566; // rbx
  HANDLE v1567; // rax
  void *v1568; // rbx
  HANDLE v1569; // rax
  void *v1570; // rbx
  HANDLE v1571; // rax
  void *v1572; // rbx
  HANDLE v1573; // rax
  void *v1574; // rbx
  HANDLE v1575; // rax
  HANDLE v1576; // rax
  void *v1577; // rbx
  HANDLE v1578; // rax
  unsigned int *v1579; // rbx
  unsigned int v1580; // r9d
  int v1581; // r10d
  int *v1582; // rax
  __int64 v1583; // r10
  int v1584; // r9d
  int v1585; // r9d
  _QWORD *v1586; // rax
  char v1587; // bl
  CFilePropSheetPage *v1588; // rax
  CFilePropSheetPage *v1589; // r14
  const WCHAR *v1590; // rbx
  const WCHAR *v1591; // r9
  HWND DlgItem; // rax
  HWND v1593; // rcx
  HWND v1594; // rax
  HWND v1595; // rax
  int LastError; // [rsp+30h] [rbp-D0h]
  int v1598; // [rsp+30h] [rbp-D0h]
  int v1599; // [rsp+30h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  int v1601; // [rsp+3Ch] [rbp-C4h] BYREF
  SIZE_T j; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v1603; // [rsp+48h] [rbp-B8h]
  __int64 v1604; // [rsp+50h] [rbp-B0h]
  SIZE_T v1605; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v1606; // [rsp+60h] [rbp-A0h]
  SIZE_T v1607; // [rsp+68h] [rbp-98h]
  SIZE_T v1608; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v1609; // [rsp+78h] [rbp-88h]
  size_t v1610; // [rsp+80h] [rbp-80h] BYREF
  size_t v1611; // [rsp+88h] [rbp-78h] BYREF
  void *v1612; // [rsp+90h] [rbp-70h]
  size_t v1613; // [rsp+98h] [rbp-68h] BYREF
  void *v1614; // [rsp+A0h] [rbp-60h]
  SIZE_T v1615; // [rsp+A8h] [rbp-58h] BYREF
  void *v1616; // [rsp+B0h] [rbp-50h] BYREF
  int v1617; // [rsp+B8h] [rbp-48h]
  int v1618; // [rsp+BCh] [rbp-44h]
  int v1619; // [rsp+C0h] [rbp-40h]
  unsigned int v1620; // [rsp+C4h] [rbp-3Ch]
  LPVOID v1621; // [rsp+C8h] [rbp-38h] BYREF
  int v1622; // [rsp+D0h] [rbp-30h]
  int v1623; // [rsp+D4h] [rbp-2Ch]
  unsigned int v1624; // [rsp+D8h] [rbp-28h]
  unsigned int v1625; // [rsp+DCh] [rbp-24h]
  size_t v1626; // [rsp+E0h] [rbp-20h] BYREF
  void *v1627; // [rsp+E8h] [rbp-18h] BYREF
  int v1628; // [rsp+F0h] [rbp-10h]
  int v1629; // [rsp+F4h] [rbp-Ch]
  int v1630; // [rsp+F8h] [rbp-8h]
  unsigned int v1631; // [rsp+FCh] [rbp-4h]
  void *v1632; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v1633; // [rsp+108h] [rbp+8h]
  unsigned int v1634; // [rsp+10Ch] [rbp+Ch]
  unsigned int v1635; // [rsp+110h] [rbp+10h]
  unsigned int v1636; // [rsp+114h] [rbp+14h]
  LPVOID v1637; // [rsp+118h] [rbp+18h] BYREF
  size_t pcchLength; // [rsp+120h] [rbp+20h] BYREF
  void *v1639; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v1640; // [rsp+130h] [rbp+30h] BYREF
  size_t v1641; // [rsp+138h] [rbp+38h] BYREF
  void *v1642; // [rsp+140h] [rbp+40h]
  size_t v1643; // [rsp+148h] [rbp+48h] BYREF
  LPVOID v1644; // [rsp+150h] [rbp+50h]
  int v1645; // [rsp+158h] [rbp+58h]
  unsigned int v1646; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v1647; // [rsp+160h] [rbp+60h]
  unsigned int v1648; // [rsp+164h] [rbp+64h]
  unsigned int v1649; // [rsp+168h] [rbp+68h]
  int v1650; // [rsp+16Ch] [rbp+6Ch]
  int v1651; // [rsp+170h] [rbp+70h]
  unsigned int v1652; // [rsp+174h] [rbp+74h] BYREF
  int v1653; // [rsp+178h] [rbp+78h]
  unsigned int v1654; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v1655; // [rsp+180h] [rbp+80h]
  unsigned int v1656; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1657; // [rsp+188h] [rbp+88h] BYREF
  void *v1658; // [rsp+190h] [rbp+90h] BYREF
  void *v1659; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int64 v1660; // [rsp+1A0h] [rbp+A0h]
  LPVOID v1661; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v1662; // [rsp+1B0h] [rbp+B0h]
  LPVOID v1663; // [rsp+1B8h] [rbp+B8h]
  WCHAR *v1664; // [rsp+1C0h] [rbp+C0h]
  int v1665; // [rsp+1C8h] [rbp+C8h]
  int v1666; // [rsp+1CCh] [rbp+CCh]
  unsigned int v1667; // [rsp+1D0h] [rbp+D0h]
  int v1668; // [rsp+1D4h] [rbp+D4h]
  int v1669; // [rsp+1D8h] [rbp+D8h]
  int v1670; // [rsp+1DCh] [rbp+DCh]
  unsigned int v1671; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1672; // [rsp+1E4h] [rbp+E4h]
  BOOL v1673; // [rsp+1E8h] [rbp+E8h]
  BOOL v1674; // [rsp+1ECh] [rbp+ECh]
  int v1675; // [rsp+1F0h] [rbp+F0h]
  int v1676; // [rsp+1F4h] [rbp+F4h]
  int v1677; // [rsp+1F8h] [rbp+F8h]
  int v1678; // [rsp+1FCh] [rbp+FCh]
  int v1679; // [rsp+200h] [rbp+100h]
  unsigned int v1680; // [rsp+208h] [rbp+108h]
  int v1681; // [rsp+210h] [rbp+110h]
  int v1682; // [rsp+214h] [rbp+114h]
  int v1683; // [rsp+218h] [rbp+118h]
  int v1684; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v1685; // [rsp+220h] [rbp+120h]
  unsigned int v1686; // [rsp+224h] [rbp+124h] BYREF
  unsigned int v1687; // [rsp+228h] [rbp+128h]
  int v1688; // [rsp+22Ch] [rbp+12Ch]
  int v1689; // [rsp+230h] [rbp+130h]
  unsigned int v1690; // [rsp+234h] [rbp+134h]
  unsigned int v1691; // [rsp+238h] [rbp+138h] BYREF
  unsigned int v1692; // [rsp+23Ch] [rbp+13Ch]
  int v1693; // [rsp+240h] [rbp+140h]
  int v1694; // [rsp+244h] [rbp+144h]
  unsigned int v1695; // [rsp+248h] [rbp+148h]
  int v1696; // [rsp+24Ch] [rbp+14Ch]
  int v1697; // [rsp+250h] [rbp+150h]
  int v1698; // [rsp+254h] [rbp+154h]
  int v1699; // [rsp+258h] [rbp+158h]
  unsigned int v1700; // [rsp+25Ch] [rbp+15Ch] BYREF
  unsigned int v1701; // [rsp+260h] [rbp+160h]
  unsigned int *v1702; // [rsp+268h] [rbp+168h]
  DirectUI *v1703; // [rsp+270h] [rbp+170h]
  DirectUI *v1704; // [rsp+278h] [rbp+178h]
  DirectUI *v1705; // [rsp+280h] [rbp+180h]
  unsigned int v1706; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1707; // [rsp+28Ch] [rbp+18Ch]
  unsigned int v1708; // [rsp+290h] [rbp+190h]
  unsigned int v1709; // [rsp+294h] [rbp+194h]
  int v1710; // [rsp+298h] [rbp+198h]
  unsigned int v1711; // [rsp+29Ch] [rbp+19Ch] BYREF
  unsigned int v1712; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v1713; // [rsp+2A4h] [rbp+1A4h]
  unsigned int v1714; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v1715; // [rsp+2B0h] [rbp+1B0h]
  LPVOID v1716; // [rsp+2B8h] [rbp+1B8h]
  int v1717; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1718; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1719; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v1720; // [rsp+2CCh] [rbp+1CCh]
  unsigned int v1721; // [rsp+2D0h] [rbp+1D0h]
  int v1722; // [rsp+2D4h] [rbp+1D4h]
  int v1723; // [rsp+2D8h] [rbp+1D8h]
  int v1724; // [rsp+2DCh] [rbp+1DCh]
  int v1725; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1726; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1727; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v1728; // [rsp+2ECh] [rbp+1ECh]
  unsigned __int64 v1729; // [rsp+2F0h] [rbp+1F0h]
  LPVOID v1730; // [rsp+2F8h] [rbp+1F8h]
  LPVOID v1731; // [rsp+300h] [rbp+200h]
  LPVOID v1732; // [rsp+308h] [rbp+208h]
  LPVOID v1733; // [rsp+310h] [rbp+210h]
  CFilePropSheetPage *v1734; // [rsp+318h] [rbp+218h]
  LPVOID v1735; // [rsp+320h] [rbp+220h]
  int v1736; // [rsp+328h] [rbp+228h]
  unsigned int v1737; // [rsp+32Ch] [rbp+22Ch]
  int v1738; // [rsp+330h] [rbp+230h]
  int v1739; // [rsp+334h] [rbp+234h]
  int v1740; // [rsp+338h] [rbp+238h]
  int v1741; // [rsp+340h] [rbp+240h]
  int v1742; // [rsp+344h] [rbp+244h]
  int v1743; // [rsp+348h] [rbp+248h]
  int v1744; // [rsp+34Ch] [rbp+24Ch]
  int v1745; // [rsp+350h] [rbp+250h]
  int v1746; // [rsp+354h] [rbp+254h]
  unsigned int v1747; // [rsp+358h] [rbp+258h]
  void *v1748; // [rsp+360h] [rbp+260h] BYREF
  int v1749; // [rsp+368h] [rbp+268h]
  int v1750; // [rsp+370h] [rbp+270h]
  int v1751; // [rsp+378h] [rbp+278h]
  int v1752; // [rsp+37Ch] [rbp+27Ch]
  unsigned int v1753; // [rsp+380h] [rbp+280h]
  int v1754; // [rsp+384h] [rbp+284h]
  int v1755; // [rsp+388h] [rbp+288h]
  int v1756; // [rsp+38Ch] [rbp+28Ch]
  int v1757; // [rsp+390h] [rbp+290h]
  int v1758; // [rsp+394h] [rbp+294h]
  unsigned int v1759; // [rsp+398h] [rbp+298h]
  int v1760; // [rsp+39Ch] [rbp+29Ch]
  int v1761; // [rsp+3A0h] [rbp+2A0h]
  int v1762; // [rsp+3A8h] [rbp+2A8h]
  int v1763; // [rsp+3B0h] [rbp+2B0h]
  int v1764; // [rsp+3B4h] [rbp+2B4h]
  int v1765; // [rsp+3B8h] [rbp+2B8h]
  LPVOID lpMem; // [rsp+3C0h] [rbp+2C0h]
  SIZE_T v1767; // [rsp+3C8h] [rbp+2C8h]
  int *v1768; // [rsp+3D0h] [rbp+2D0h] BYREF
  LPVOID v1769; // [rsp+3D8h] [rbp+2D8h]
  LPVOID v1770; // [rsp+3E0h] [rbp+2E0h]
  int v1771; // [rsp+3E8h] [rbp+2E8h]
  int v1772; // [rsp+3ECh] [rbp+2ECh]
  int v1773; // [rsp+3F0h] [rbp+2F0h]
  unsigned int v1774; // [rsp+3F4h] [rbp+2F4h]
  int v1775; // [rsp+3F8h] [rbp+2F8h]
  int v1776; // [rsp+400h] [rbp+300h]
  int v1777; // [rsp+408h] [rbp+308h]
  int v1778; // [rsp+40Ch] [rbp+30Ch]
  unsigned int v1779; // [rsp+410h] [rbp+310h]
  int v1780; // [rsp+414h] [rbp+314h]
  int v1781; // [rsp+418h] [rbp+318h]
  int v1782; // [rsp+41Ch] [rbp+31Ch]
  int v1783; // [rsp+420h] [rbp+320h]
  size_t v1784; // [rsp+428h] [rbp+328h]
  unsigned __int64 v1785; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1786; // [rsp+438h] [rbp+338h]
  size_t v1787; // [rsp+440h] [rbp+340h]
  unsigned __int64 v1788; // [rsp+448h] [rbp+348h]
  size_t Size; // [rsp+450h] [rbp+350h]
  size_t v1790; // [rsp+458h] [rbp+358h]
  size_t v1791; // [rsp+460h] [rbp+360h]
  unsigned __int64 v1792; // [rsp+468h] [rbp+368h]
  unsigned __int64 v1793; // [rsp+470h] [rbp+370h]
  size_t v1794; // [rsp+478h] [rbp+378h]
  unsigned __int64 v1795; // [rsp+480h] [rbp+380h]
  unsigned __int64 v1796; // [rsp+488h] [rbp+388h]
  size_t v1797; // [rsp+490h] [rbp+390h]
  size_t v1798; // [rsp+498h] [rbp+398h]
  unsigned __int64 v1799; // [rsp+4A0h] [rbp+3A0h]
  unsigned __int64 v1800; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 v1801; // [rsp+4B0h] [rbp+3B0h]
  int v1802; // [rsp+4B8h] [rbp+3B8h]
  unsigned int v1803; // [rsp+4BCh] [rbp+3BCh]
  int v1804; // [rsp+4C0h] [rbp+3C0h]
  int v1805; // [rsp+4C4h] [rbp+3C4h]
  void *Src; // [rsp+4C8h] [rbp+3C8h]
  void *v1807; // [rsp+4D0h] [rbp+3D0h]
  unsigned __int64 v1808; // [rsp+4D8h] [rbp+3D8h]
  size_t v1809; // [rsp+4E0h] [rbp+3E0h]
  __int64 *v1810; // [rsp+4E8h] [rbp+3E8h]
  __int64 v1811; // [rsp+4F0h] [rbp+3F0h]
  _OWORD *v1812; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1813; // [rsp+500h] [rbp+400h]
  SIZE_T v1814; // [rsp+508h] [rbp+408h]
  SIZE_T v1815; // [rsp+510h] [rbp+410h]
  HMODULE phModule; // [rsp+518h] [rbp+418h] BYREF
  int *v1817; // [rsp+520h] [rbp+420h]
  _QWORD *v1818; // [rsp+528h] [rbp+428h]
  _DWORD *v1819; // [rsp+530h] [rbp+430h]
  SIZE_T v1820; // [rsp+538h] [rbp+438h]
  unsigned int *v1821; // [rsp+540h] [rbp+440h]
  _DWORD *v1822; // [rsp+548h] [rbp+448h]
  __int64 v1823; // [rsp+550h] [rbp+450h]
  void *v1824; // [rsp+558h] [rbp+458h]
  void *v1825; // [rsp+560h] [rbp+460h]
  unsigned __int64 v1826; // [rsp+568h] [rbp+468h]
  unsigned __int64 v1827; // [rsp+570h] [rbp+470h]
  SIZE_T v1828; // [rsp+578h] [rbp+478h]
  __int64 *v1829; // [rsp+580h] [rbp+480h]
  __int64 v1830; // [rsp+588h] [rbp+488h]
  _OWORD *v1831; // [rsp+590h] [rbp+490h]
  __int64 v1832; // [rsp+598h] [rbp+498h]
  SIZE_T v1833; // [rsp+5A0h] [rbp+4A0h]
  SIZE_T v1834; // [rsp+5A8h] [rbp+4A8h]
  HMODULE hModule; // [rsp+5B0h] [rbp+4B0h] BYREF
  void *v1836; // [rsp+5B8h] [rbp+4B8h]
  void *v1837; // [rsp+5C0h] [rbp+4C0h]
  unsigned __int64 v1838; // [rsp+5C8h] [rbp+4C8h]
  char *v1839; // [rsp+5D0h] [rbp+4D0h]
  __int64 *v1840; // [rsp+5D8h] [rbp+4D8h]
  __int64 v1841; // [rsp+5E0h] [rbp+4E0h]
  _OWORD *v1842; // [rsp+5E8h] [rbp+4E8h]
  __int64 v1843; // [rsp+5F0h] [rbp+4F0h]
  SIZE_T v1844; // [rsp+5F8h] [rbp+4F8h]
  SIZE_T v1845; // [rsp+600h] [rbp+500h]
  HMODULE v1846; // [rsp+608h] [rbp+508h] BYREF
  int *v1847; // [rsp+610h] [rbp+510h]
  _QWORD *v1848; // [rsp+618h] [rbp+518h]
  _DWORD *v1849; // [rsp+620h] [rbp+520h]
  SIZE_T v1850; // [rsp+628h] [rbp+528h]
  unsigned int *v1851; // [rsp+630h] [rbp+530h]
  _DWORD *v1852; // [rsp+638h] [rbp+538h]
  __int64 v1853; // [rsp+640h] [rbp+540h]
  void *v1854; // [rsp+648h] [rbp+548h]
  void *v1855; // [rsp+650h] [rbp+550h]
  unsigned __int64 v1856; // [rsp+658h] [rbp+558h]
  unsigned __int64 v1857; // [rsp+660h] [rbp+560h]
  SIZE_T v1858; // [rsp+668h] [rbp+568h]
  __int64 *v1859; // [rsp+670h] [rbp+570h]
  __int64 v1860; // [rsp+678h] [rbp+578h]
  size_t *v1861; // [rsp+680h] [rbp+580h]
  __int64 v1862; // [rsp+688h] [rbp+588h]
  size_t *v1863; // [rsp+690h] [rbp+590h]
  SIZE_T v1864; // [rsp+698h] [rbp+598h]
  HMODULE v1865; // [rsp+6A0h] [rbp+5A0h] BYREF
  unsigned int v1866; // [rsp+6A8h] [rbp+5A8h]
  int v1867; // [rsp+6ACh] [rbp+5ACh]
  _QWORD v1868[2]; // [rsp+6B0h] [rbp+5B0h] BYREF
  int v1869; // [rsp+6C0h] [rbp+5C0h]
  unsigned __int64 v1870; // [rsp+6C4h] [rbp+5C4h]
  _QWORD v1871[2]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v1872; // [rsp+6E0h] [rbp+5E0h]
  unsigned int v1873; // [rsp+6E4h] [rbp+5E4h]
  int v1874; // [rsp+6E8h] [rbp+5E8h]
  _QWORD v1875[2]; // [rsp+6F0h] [rbp+5F0h] BYREF
  int v1876; // [rsp+700h] [rbp+600h]
  unsigned __int64 v1877; // [rsp+704h] [rbp+604h]
  _QWORD v1878[2]; // [rsp+710h] [rbp+610h] BYREF
  int v1879; // [rsp+720h] [rbp+620h]
  unsigned __int64 v1880; // [rsp+724h] [rbp+624h]
  __int64 v1881; // [rsp+730h] [rbp+630h]
  int *v1882; // [rsp+738h] [rbp+638h]
  _QWORD *v1883; // [rsp+740h] [rbp+640h]
  __int64 v1884; // [rsp+748h] [rbp+648h]
  int *v1885; // [rsp+750h] [rbp+650h]
  _QWORD *v1886; // [rsp+758h] [rbp+658h]
  void *v1887; // [rsp+760h] [rbp+660h] BYREF
  SIZE_T v1888; // [rsp+768h] [rbp+668h] BYREF
  size_t v1889; // [rsp+770h] [rbp+670h] BYREF
  void *v1890; // [rsp+778h] [rbp+678h] BYREF
  LPCWSTR lpFileName; // [rsp+780h] [rbp+680h] BYREF
  LPVOID pv; // [rsp+788h] [rbp+688h] BYREF
  int v1893[4]; // [rsp+790h] [rbp+690h] BYREF
  SHFILEINFOW psfi; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR v1895[128]; // [rsp+A60h] [rbp+960h] BYREF
  unsigned __int16 v1896[256]; // [rsp+B60h] [rbp+A60h] BYREF
  WCHAR Buffer[384]; // [rsp+D60h] [rbp+C60h] BYREF

  v1734 = this;
  v1640 = -1;
  v1673 = 0;
  v1667 = 0;
  v1723 = -1;
  v1674 = 1;
  v2 = -1;
  v3 = -1;
  memset_0(v1896, 0, sizeof(v1896));
  v4 = 0LL;
  v1664 = 0LL;
  v1889 = 0LL;
  v5 = 0;
  lpFileName = 0LL;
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
    v1667 |= FileAttributesW;
    v2 &= FileAttributesW;
    if ( !v1673 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
      if ( v7 )
        SHGetFileInfoW((LPCWSTR)v7, 0, &psfi, v8, 0x408u);
      if ( v1896[0] )
      {
        v9 = v1896;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)psfi.szTypeName - (char *)v1896);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        v1673 = v11 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1896, 256LL, (char *)psfi.szTypeName);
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
    if ( v1674 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1674 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1889,
          (__int64)lpFileName);
        v4 = (WCHAR *)v1889;
      }
    }
    if ( v12 )
      CoTaskMemFree(v12);
    ++v5;
  }
  v1723 = v3;
  v1664 = v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v13 = v1667;
  if ( (v1667 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v13);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1724 = 0;
  v1725 = 0;
  v1768 = 0LL;
  v1710 = 0;
  v1621 = 0LL;
  v1688 = 0;
  v1709 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1621, (__int64)v14);
  v1626 = (size_t)v1621;
  v15 = -2147024882;
  if ( v1621 )
  {
    Src = &unk_180678880;
    v18 = 0LL;
    v1615 = 0LL;
    v1611 = 0LL;
    v1612 = 0LL;
    v1728 = 0;
    v1660 = 0LL;
    v1661 = 0LL;
    v1665 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1658 = v20;
    if ( !v20 )
    {
      v16 = -1073741801;
      LastError = -1073741801;
      goto LABEL_635;
    }
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v1603 = v20;
    v1784 = 8LL;
    v1807 = &unk_1806787D0;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v1632 = v23;
    if ( !v23 )
    {
LABEL_39:
      v16 = -1073741801;
      LastError = -1073741801;
      goto LABEL_634;
    }
    memcpy_0(v23, v1807, v1784);
    v1889 = v1784;
    v1615 = (SIZE_T)v23;
    v1788 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v24 = RtlUIntAdd(4u, 4, (unsigned int *)&v1601);
    v25 = v1651;
    v16 = v24;
    LastError = v24;
    if ( v24 >= 0 )
      v25 = v1601;
    v1651 = v25;
    if ( v24 < 0 )
      goto LABEL_634;
    v26 = RtlUIntAdd(0, v25, (unsigned int *)&dwBytes);
    v16 = v26 | 0x10000000;
    LastError = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_634;
    v16 = RtlUIntAdd(v27, v21, (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v28 = v1601;
    v1651 = v28;
    if ( v16 < 0 )
      goto LABEL_634;
    v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes);
    v16 = v29 | 0x10000000;
    LastError = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_634;
    v16 = RtlUIntAdd(v31, v30, (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v32 = v1601;
    v1651 = v32;
    if ( v16 < 0 )
      goto LABEL_634;
    v33 = RtlUIntAdd(dwBytes, v32, (unsigned int *)&dwBytes);
    v16 = v33 | 0x10000000;
    LastError = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_634;
    v16 = RtlUIntAdd(v34, v34 + 4, (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v35 = v1601;
    v1651 = v35;
    if ( v16 < 0 )
      goto LABEL_634;
    v36 = RtlUIntAdd(dwBytes, v35, (unsigned int *)&dwBytes);
    v16 = v36 | 0x10000000;
    LastError = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_634;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v37, &pcchLength) < 0 )
      goto LABEL_57;
    v16 = RtlUIntAdd(v38, 2 * ((int)pcchLength + 1), (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v39 = v1601;
    v1651 = v39;
    if ( v16 < 0 )
      goto LABEL_634;
    v40 = RtlUIntAdd(dwBytes, v39, (unsigned int *)&dwBytes);
    v16 = v40 | 0x10000000;
    LastError = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_634;
    v16 = RtlUIntAdd(v41, v41, (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v42 = v1601;
    v1651 = v42;
    if ( v16 < 0 )
      goto LABEL_634;
    v43 = RtlUIntAdd(dwBytes, v42, (unsigned int *)&dwBytes);
    v16 = v43 | 0x10000000;
    LastError = v43 | 0x10000000;
    if ( v43 < 0 )
      goto LABEL_634;
    v16 = RtlUIntAdd(v44, v44, (unsigned int *)&v1601);
    LastError = v16;
    if ( v16 >= 0 )
      v45 = v1601;
    v1651 = v45;
    if ( v16 < 0 )
      goto LABEL_634;
    v46 = RtlUIntAdd(dwBytes, v45, (unsigned int *)&dwBytes);
    v16 = v46 | 0x10000000;
    LastError = v46 | 0x10000000;
    if ( v46 < 0 )
      goto LABEL_634;
    HIDWORD(v1611) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    if ( !v49 )
      goto LABEL_39;
    v1612 = v49;
    LODWORD(v1611) = 0;
    v1749 = 0;
    v16 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v1639);
    LastError = v16;
    if ( v16 < 0 )
      goto LABEL_634;
    if ( v50 + 2 > (unsigned int *)((char *)v50 + HIDWORD(v1611)) )
    {
LABEL_73:
      v16 = -1073741789;
      goto LABEL_633;
    }
    v52 = v1639;
    *v50 = v51;
    *v52 = v1749;
    v53 = v1611 + 1;
    LODWORD(v1611) = v1611 + 1;
    if ( (_DWORD)v21 )
    {
      if ( !v1612 )
      {
        v54 = RtlUIntAdd(v51, v21, (unsigned int *)&v1601);
        v55 = v1675;
        v16 = v54;
        LastError = v54;
        if ( v54 >= 0 )
          v55 = v1601;
        v1675 = v55;
        if ( v54 < 0 )
          goto LABEL_634;
        v16 = RtlUIntAdd(HIDWORD(v1611), v55, (unsigned int *)&v1611 + 1);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_634;
        LODWORD(v1611) = v1611 + 1;
        goto LABEL_94;
      }
      v56 = (int *)v1612;
      v1610 = (size_t)v1612;
      if ( v53 )
      {
        while ( 1 )
        {
          v16 = RtlUIntAdd(4u, *v56, (unsigned int *)&v1601);
          LastError = v16;
          if ( v16 >= 0 )
            v59 = v1601;
          v1675 = v59;
          if ( v16 < 0 )
            break;
          v16 = RtlULongLongAdd(v58, v59, &v1610);
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_90;
          v56 = (int *)v1610;
          if ( v60 + 1 >= (unsigned int)v1611 )
            goto LABEL_87;
        }
        v51 = v57;
      }
      else
      {
LABEL_87:
        v16 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v1639);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_634;
        if ( (char *)v61 + v21 + 4 > (char *)v1612 + HIDWORD(v1611) )
          goto LABEL_73;
        v62 = v1658;
        v63 = v1639;
        *v61 = v21;
        memcpy_0(v63, v62, v21);
        LODWORD(v1611) = v1611 + 1;
LABEL_90:
        v51 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LastError = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_634;
LABEL_94:
    if ( (_DWORD)v1889 )
    {
      if ( !v1612 )
      {
        v64 = RtlUIntAdd(v51, v1889, (unsigned int *)&v1601);
        v65 = v1676;
        v16 = v64;
        LastError = v64;
        if ( v64 >= 0 )
          v65 = v1601;
        v1676 = v65;
        if ( v64 < 0 )
          goto LABEL_634;
        LastError = RtlUIntAdd(HIDWORD(v1611), v65, (unsigned int *)&v1611 + 1);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_634;
        LODWORD(v1611) = v1611 + 1;
        goto LABEL_114;
      }
      v66 = (int *)v1612;
      v1610 = (size_t)v1612;
      if ( (_DWORD)v1611 )
      {
        while ( 1 )
        {
          v67 = RtlUIntAdd(4u, *v66, (unsigned int *)&v1601);
          LastError = v67;
          v16 = v67;
          if ( v67 >= 0 )
            v70 = v1601;
          v1676 = v70;
          if ( v67 < 0 )
            break;
          LastError = RtlULongLongAdd(v69, v70, &v1610);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_110;
          v66 = (int *)v1610;
          if ( v71 + 1 >= (unsigned int)v1611 )
            goto LABEL_107;
        }
        v51 = v68;
      }
      else
      {
LABEL_107:
        LastError = RtlULongLongAdd((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v1639);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_634;
        if ( (char *)v72 + v73 + 4 > (char *)v1612 + HIDWORD(v1611) )
          goto LABEL_73;
        v74 = v1632;
        v75 = v1639;
        *v72 = v73;
        memcpy_0(v75, v74, v73);
        LODWORD(v1611) = v1611 + 1;
LABEL_110:
        v51 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LastError = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_634;
LABEL_114:
    v1808 = v1788;
    if ( v1612 )
    {
      v79 = (int *)v1612;
      v1610 = (size_t)v1612;
      if ( (_DWORD)v1611 )
      {
        do
        {
          v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&v1601);
          LastError = v80;
          v16 = v80;
          if ( v80 >= 0 )
            v82 = v1601;
          v1677 = v82;
          if ( v80 < 0 )
            goto LABEL_634;
          LastError = RtlULongLongAdd(v81, v82, &v1610);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_634;
          v79 = (int *)v1610;
        }
        while ( v83 + 1 < (unsigned int)v1611 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v1639);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_634;
      if ( v84 + 3 > (_DWORD *)((char *)v1612 + HIDWORD(v1611)) )
        goto LABEL_73;
      v85 = v1639;
      *v84 = 8;
      *v85 = v1808;
      LODWORD(v1611) = v1611 + 1;
    }
    else
    {
      v76 = RtlUIntAdd(v51, 8, (unsigned int *)&v1601);
      v77 = v1677;
      v16 = v76;
      LastError = v76;
      if ( v76 >= 0 )
        v77 = v1601;
      v1677 = v77;
      if ( v76 < 0 )
        goto LABEL_634;
      LastError = RtlUIntAdd(HIDWORD(v1611), v77, (unsigned int *)&v1611 + 1);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_634;
      LODWORD(v1611) = v1611 + 1;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v78, &v1610) < 0 )
    {
LABEL_57:
      v16 = -1073741762;
LABEL_633:
      LastError = v16;
      goto LABEL_634;
    }
    LastError = RtlULongLongAdd(v1610, 1LL, &v1610);
    v16 = LastError;
    if ( LastError < 0 )
      goto LABEL_634;
    if ( !(2 * (_DWORD)v1610) )
    {
      v16 = -1073741811;
LABEL_149:
      LastError = v16;
      goto LABEL_150;
    }
    if ( !v1612 )
    {
      v86 = RtlUIntAdd(4u, 2 * (int)v1610, (unsigned int *)&v1601);
      v87 = v1681;
      v16 = v86;
      LastError = v86;
      if ( v86 >= 0 )
        v87 = v1601;
      v1681 = v87;
      if ( v86 < 0 )
        goto LABEL_634;
      v16 = RtlUIntAdd(HIDWORD(v1611), v87, (unsigned int *)&v1611 + 1);
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_634;
      LODWORD(v1611) = v1611 + 1;
      v16 = 0;
      LastError = 0;
LABEL_150:
      if ( v16 < 0 )
        goto LABEL_634;
      v1750 = v1688;
      if ( v1612 )
      {
        v99 = (int *)v1612;
        v1610 = (size_t)v1612;
        if ( (_DWORD)v1611 )
        {
          while ( 1 )
          {
            v16 = RtlUIntAdd(4u, *v99, (unsigned int *)&v1601);
            LastError = v16;
            if ( v16 >= 0 )
              v102 = v1601;
            v1683 = v102;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd(v101, v102, &v1610);
            LastError = v16;
            if ( v16 < 0 )
            {
              v98 = 4;
              goto LABEL_168;
            }
            v99 = (int *)v1610;
            if ( v103 + 1 >= (unsigned int)v1611 )
              goto LABEL_163;
          }
          v98 = v100;
        }
        else
        {
LABEL_163:
          v16 = RtlULongLongAdd((unsigned __int64)v99, 4LL, (unsigned __int64 *)&v1639);
          LastError = v16;
          if ( v16 < 0 )
            goto LABEL_634;
          if ( v104 + 2 > (unsigned int *)((char *)v1612 + HIDWORD(v1611)) )
            goto LABEL_73;
          v105 = v1639;
          *v104 = v98;
          *v105 = v1750;
          LODWORD(v1611) = v1611 + 1;
        }
LABEL_168:
        if ( v16 < 0 )
          goto LABEL_634;
      }
      else
      {
        v96 = RtlUIntAdd(4u, 4, (unsigned int *)&v1601);
        v97 = v1683;
        v16 = v96;
        LastError = v96;
        if ( v96 >= 0 )
          v97 = v1601;
        v1683 = v97;
        if ( v96 < 0 )
          goto LABEL_634;
        v16 = RtlUIntAdd(HIDWORD(v1611), v97, (unsigned int *)&v1611 + 1);
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_634;
        LODWORD(v1611) = v1611 + 1;
      }
      v1680 = v98;
      if ( v1612 )
      {
        v109 = (int *)v1612;
        v1610 = (size_t)v1612;
        if ( (_DWORD)v1611 )
        {
          while ( 1 )
          {
            v110 = RtlUIntAdd(4u, *v109, (unsigned int *)&v1601);
            LastError = v110;
            v16 = v110;
            if ( v110 >= 0 )
              v113 = v1601;
            v1684 = v113;
            if ( v110 < 0 )
              break;
            LastError = RtlULongLongAdd(v112, v113, &v1610);
            v16 = LastError;
            if ( LastError < 0 )
            {
              v108 = 4;
              goto LABEL_186;
            }
            v109 = (int *)v1610;
            if ( v114 + 1 >= (unsigned int)v1611 )
              goto LABEL_181;
          }
          v108 = v111;
        }
        else
        {
LABEL_181:
          LastError = RtlULongLongAdd((unsigned __int64)v109, 4LL, (unsigned __int64 *)&v1639);
          v16 = LastError;
          if ( LastError < 0 )
            goto LABEL_634;
          if ( v115 + 2 > (unsigned int *)((char *)v1612 + HIDWORD(v1611)) )
            goto LABEL_73;
          v116 = v1639;
          *v115 = v108;
          *v116 = v1680;
          LODWORD(v1611) = v1611 + 1;
        }
LABEL_186:
        if ( v16 < 0 )
          goto LABEL_634;
      }
      else
      {
        v106 = RtlUIntAdd(v98, v98, (unsigned int *)&v1601);
        v107 = v1684;
        v16 = v106;
        LastError = v106;
        if ( v106 >= 0 )
          v107 = v1601;
        v1684 = v107;
        if ( v106 < 0 )
          goto LABEL_634;
        LastError = RtlUIntAdd(HIDWORD(v1611), v107, (unsigned int *)&v1611 + 1);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_634;
        LODWORD(v1611) = v1611 + 1;
      }
      v117 = RtlUIntAdd(v108, v108, (unsigned int *)&v1601);
      v119 = v1653;
      v16 = v117;
      LastError = v117;
      if ( v117 >= 0 )
        v119 = v1601;
      v1653 = v119;
      if ( v117 < 0 )
        goto LABEL_212;
      LODWORD(dwBytes) = v119;
      v120 = RtlUIntAdd(v118, 8, (unsigned int *)&v1601);
      LastError = v120;
      v122 = v121;
      v16 = v120;
      if ( v120 >= 0 )
        v122 = v1601;
      v1653 = v122;
      if ( v120 < 0 )
        goto LABEL_212;
      LastError = RtlUIntAdd(v121, v122, (unsigned int *)&dwBytes);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_212;
      v124 = RtlUIntAdd(v123, v123, (unsigned int *)&v1601);
      LastError = v124;
      v16 = v124;
      if ( v124 >= 0 )
        v125 = v1601;
      v1653 = v125;
      if ( v124 < 0 )
        goto LABEL_212;
      LastError = RtlUIntAdd(dwBytes, v125, (unsigned int *)&dwBytes);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_212;
      v127 = RtlUIntAdd(v126, v126, (unsigned int *)&v1601);
      LastError = v127;
      v16 = v127;
      if ( v127 >= 0 )
        v128 = v1601;
      v1653 = v128;
      if ( v127 < 0 )
        goto LABEL_212;
      LastError = RtlUIntAdd(dwBytes, v128, (unsigned int *)&dwBytes);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_212;
      v130 = RtlUIntAdd(v129, v129, (unsigned int *)&v1601);
      LastError = v130;
      v16 = v130;
      if ( v130 >= 0 )
        v131 = v1601;
      v1653 = v131;
      if ( v130 < 0 )
        goto LABEL_212;
      LastError = RtlUIntAdd(dwBytes, v131, (unsigned int *)&dwBytes);
      v16 = LastError;
      if ( LastError < 0 )
        goto LABEL_212;
      v133 = RtlUIntAdd(v132, v132, (unsigned int *)&v1601);
      LastError = v133;
      v16 = v133;
      if ( v133 >= 0 )
        v134 = v1601;
      v1653 = v134;
      if ( v133 < 0 )
      {
LABEL_212:
        v135 = v1680;
      }
      else
      {
        v16 = RtlUIntAdd(dwBytes, v134, (unsigned int *)&dwBytes);
        LastError = v16;
        v135 = v1680;
        if ( v16 >= 0 )
          v135 = dwBytes;
      }
      v1645 = v135;
      if ( v16 < 0 )
        goto LABEL_634;
      v1609 = 0LL;
      HIDWORD(dwBytes) = 0;
      v1731 = 0LL;
      v1889 = 0LL;
      LODWORD(v1608) = 0;
      v1632 = 0LL;
      v1649 = 0;
      v1606 = 0LL;
      v1637 = 0LL;
      v1687 = 0;
      v1785 = __rdtsc();
      v1652 = 8;
      v138 = RtlUIntAdd(8u, SHIDWORD(v1611), &v1652);
      if ( v138 >= 0 )
      {
        v139 = (v1652 + 7) & 0xFFFFFFF8;
        if ( v139 >= v1652 )
        {
          v1652 = (v1652 + 7) & 0xFFFFFFF8;
          v140 = v139;
          v141 = GetProcessHeap();
          v142 = HeapAlloc(v141, 8u, v140);
          if ( v142 )
          {
            j = (SIZE_T)v142;
            *v142 = v1611;
            v138 = RtlULongLongAdd((unsigned __int64)v142, 4LL, &j);
            if ( v138 < 0 || (v144 = j, *(_DWORD *)j = HIDWORD(v1611), v138 = RtlULongLongAdd(v144, v143, &j), v138 < 0) )
            {
              v137 = 0LL;
              v136 = 0;
            }
            else
            {
              *(_QWORD *)((char *)v142 + v1652 - 8) = v1785;
              memcpy_0((void *)j, v1612, HIDWORD(v1611));
              v136 = v1652;
              v137 = v142;
              v1609 = v142;
              v142 = 0LL;
              HIDWORD(dwBytes) = v1652;
            }
            if ( v142 )
            {
              v145 = GetProcessHeap();
              HeapFree(v145, 0, v142);
              v136 = HIDWORD(dwBytes);
              v137 = v1609;
            }
          }
          else
          {
            v138 = -1073741801;
            v136 = 0;
            v137 = 0LL;
          }
        }
        else
        {
          v138 = -1073741675;
        }
      }
      v16 = v138 | 0x10000000;
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_515;
      v1810 = 0LL;
      v146 = 0LL;
      v1811 = 0LL;
      v1812 = 0LL;
      v1813 = 0LL;
      lpMem = 0LL;
      v1809 = 0LL;
      v1658 = 0LL;
      if ( v137 )
      {
        v148 = v136;
        v1610 = v136;
        if ( v136 && (v1888 = v136 + 8LL, v149 = DirectUI::HAlloc((DirectUI *)v1888), j = (SIZE_T)v149, v150 = 0, v149) )
        {
          v151 = (unsigned __int8 *)v1609;
          LOBYTE(v1604) = 0;
          v152 = 0LL;
          if ( v148 )
          {
            do
              v150 ^= *((_BYTE *)v1609 + v152++);
            while ( v152 < v148 );
            LOBYTE(v1604) = v150;
          }
          LODWORD(dwBytes) = 0;
          v153 = -1;
          v1598 = 0;
          v154 = v149;
          v155 = 0;
          v1887 = (void *)0xC81ECB17B1B54A58LL;
          v1636 = 0;
          v1622 = -1;
          v156 = v148 & 7;
          if ( (v148 & 7) != 0 )
          {
            LODWORD(dwBytes) = 0;
            v157 = 0;
            v158 = 56;
            v159 = 0;
            do
            {
              v160 = *v151;
              pcchLength = (size_t)(v151 + 1);
              if ( v157 >= 4 )
              {
                v161 = (v160 << v158) | dwBytes;
                LODWORD(dwBytes) = v161;
              }
              else
              {
                v161 = dwBytes;
                v159 |= v160 << (v158 - 32);
              }
              ++v157;
              v158 -= 8;
              v151 = (unsigned __int8 *)pcchLength;
            }
            while ( v157 < (int)v156 );
            v1598 = v159;
            v155 = v159 ^ 0xB17A307A;
            v162 = v161 ^ 0x42F6B18D;
            v1636 = v159 ^ 0xB17A307A;
            v1622 = v161 ^ 0x42F6B18D;
            v163 = 0;
            if ( (v148 & 7) != 0 )
            {
              do
              {
                pcchLength = (size_t)(v154 + 1);
                if ( v163 >= 4 )
                {
                  v162 = __ROL4__(v162, 8);
                  v164 = v162;
                }
                else
                {
                  v155 = __ROL4__(v155, 8);
                  v164 = v155;
                }
                *v154 = v164;
                ++v163;
                v154 = (_BYTE *)pcchLength;
              }
              while ( v163 < (int)v156 );
              v155 = v1636;
              v162 = v1622;
            }
            if ( v156 <= 4 )
            {
              v1622 = 0;
              v153 = 0;
              if ( v156 < 4 )
              {
                v155 = v155 >> (8 * (4 - v156)) << (8 * (4 - v156));
                v1636 = v155;
              }
            }
            else
            {
              v153 = v162 >> (8 * (8 - v156)) << (8 * (8 - v156));
              v1622 = v153;
            }
          }
          pcchLength = v148 >> 3;
          if ( v148 >> 3 )
          {
            v165 = dwBytes;
            v166 = v1598;
            v1601 = HIWORD(HIDWORD(v1887));
            v167 = HIWORD(HIDWORD(v1887));
            LODWORD(v1607) = 19032;
            HIDWORD(dwBytes) = 19032;
            LODWORD(v1605) = HIDWORD(v1887) ^ 0xB1B54A58;
            v168 = v151 + 2;
            v169 = HIDWORD(v1887) ^ 0xB1B54A58;
            HIDWORD(v1607) = WORD1(v1887);
            v170 = v154 + 7;
            v171 = pcchLength;
            v172 = WORD2(v1887);
            do
            {
              v173 = v168[1] | ((*v168 | ((*(v168 - 1) | (*(v168 - 2) << 8)) << 8)) << 8);
              v174 = v168[5] | ((v168[4] | ((v168[3] | (v168[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v168 + 8);
              v175 = v174 ^ v153;
              v176 = HIDWORD(v1887) ^ v155 ^ v173 ^ (v175 - HIDWORD(dwBytes));
              v177 = (__ROR4__(v176, 7) + WORD1(v1887) * __ROR4__(v155 ^ v173 ^ (v175 - HIDWORD(dwBytes)), 15)) ^ v175;
              v178 = (v172 * __ROR4__(v177 - 1313519016, 9) - __ROR4__(v177, 10)) ^ v176;
              v179 = (__ROL4__(v178, 5) + v167 * __ROL4__(v172 ^ v178, 4)) ^ v177;
              v180 = (HIDWORD(v1887) - (v179 ^ 0xB1B54A58)) ^ v178;
              v181 = (WORD1(v1887) * (v180 - v1607) - (v180 >> 6)) ^ v179;
              v182 = (v1607 * (v172 ^ __ROR4__(v181, 15))) ^ v180;
              v183 = (v172 * (v167 + __ROR4__(~v182, 3))) ^ v181;
              v184 = (v183 - HIDWORD(v1887) - HIDWORD(dwBytes)) ^ v182;
              v185 = (HIDWORD(v1607) * (v167 ^ v184)) ^ __ROR4__(v184, 10) ^ v183;
              v186 = __ROR4__(v185, 3) ^ (v172 * __ROL4__(v1607 ^ v185, 6)) ^ v184;
              v187 = (v1607 * (__ROR4__(v186, 15) - v167)) ^ v185;
              v188 = (v187 >> 15) ^ (HIDWORD(dwBytes) * __ROL4__(v187 - v172, 3)) ^ (v187 >> 1) ^ (HIDWORD(dwBytes)
                                                                                                 * (v167 ^ v187)) ^ v186;
              v189 = (WORD1(v1887) * (v188 - v172) - (v188 >> 13)) ^ v187;
              v190 = __ROR4__(v189, 11) ^ (v172 * __ROR4__(-1313519016 - v189, 9)) ^ v188;
              v191 = (v190 + 1313519016 - v167) ^ v189;
              v192 = (HIDWORD(dwBytes) * (HIDWORD(v1607) ^ v191) - __ROR4__(v191, 7)) ^ v190;
              v193 = (WORD1(v1887) * __ROL4__(v167 ^ v192, 4) - __ROR4__(v192, 16)) ^ v191;
              v194 = (__ROR4__(v193, 4) + v172 * __ROR4__(-1313519016 - v193, 10)) ^ v192;
              v195 = __ROR4__(v194, 9) ^ (v167 * __ROR4__(v194 + 1313519016, 4)) ^ v193;
              v196 = (HIDWORD(dwBytes) * __ROL4__(HIDWORD(v1887) ^ v195, 8) - __ROL4__(v195, 2)) ^ v194;
              v197 = (WORD1(v1887) * __ROR4__(HIDWORD(v1887) - v196, 11) - __ROR4__(v196, 12)) ^ v195;
              v198 = (v197 >> 8) ^ (v172 * (WORD1(v1887) ^ v197)) ^ v196;
              v1636 = v166 ^ v198;
              v166 = v173;
              v1622 = v165 ^ v169 ^ v198 ^ v197;
              v165 = v174;
              *(v170 - 4) = v1636;
              v1636 = __ROR4__(v1636, 8);
              v168 = (unsigned __int8 *)pcchLength;
              *v170 = v1622;
              v1622 = __ROR4__(v1622, 8);
              *(v170 - 5) = v1636;
              v1636 = __ROR4__(v1636, 8);
              *(v170 - 1) = v1622;
              v1622 = __ROR4__(v1622, 8);
              *(v170 - 6) = v1636;
              v1636 = __ROR4__(v1636, 8);
              *(v170 - 2) = v1622;
              v1622 = __ROR4__(v1622, 8);
              *(v170 - 7) = v1636;
              *(v170 - 3) = v1622;
              v170 += 8;
              v155 = __ROR4__(v1636, 8);
              v153 = __ROR4__(v1622, 8);
              v1636 = v155;
              v1622 = v153;
              --v171;
            }
            while ( v171 );
            v150 = v1604;
            v4 = v1664;
            v15 = -2147024882;
            v146 = v1658;
            v148 = v1610;
          }
          v199 = (void *)j;
          *(_QWORD *)(j + v148) = v150;
          lpMem = v199;
          v1809 = v148 + 8;
          v1811 = 8LL;
          v1810 = &qword_180678920;
          v1813 = 160LL;
          v1812 = xmmword_1806787E0;
          v200 = GetProcessHeap();
          v201 = HeapAlloc(v200, 8u, 0x30uLL);
          if ( v201 )
          {
            v202 = v1888;
            *(_DWORD *)v201 = v1888;
            v1610 = v202;
            v203 = GetProcessHeap();
            v204 = HeapAlloc(v203, 8u, v1610);
            if ( !v204 )
              goto LABEL_256;
            v201[1] = v204;
            memcpy_0(v204, v199, v1610);
            *((_DWORD *)v201 + 4) = 160;
            v205 = GetProcessHeap();
            v206 = HeapAlloc(v205, 8u, 0xA0uLL);
            if ( !v206 )
              goto LABEL_256;
            v201[3] = v206;
            *v206 = xmmword_1806787E0[0];
            v206[1] = xmmword_1806787E0[1];
            v206[2] = xmmword_1806787E0[2];
            v206[3] = xmmword_1806787E0[3];
            v206[4] = xmmword_1806787E0[4];
            v206[5] = xmmword_1806787E0[5];
            v206[6] = xmmword_1806787E0[6];
            v206[7] = xmmword_1806787E0[7];
            v206[8] = xmmword_1806787E0[8];
            v206[9] = xmmword_1806787E0[9];
            *((_DWORD *)v201 + 8) = 8;
            v207 = GetProcessHeap();
            v208 = HeapAlloc(v207, 8u, 8uLL);
            if ( v208 )
            {
              v201[5] = v208;
              v146 = v201;
              *v208 = qword_180678920;
              v147 = 0;
              v201 = 0LL;
            }
            else
            {
LABEL_256:
              v147 = -1073741801;
            }
            if ( v201 )
            {
              pcchLength = v201[1];
              if ( pcchLength )
              {
                v209 = GetProcessHeap();
                HeapFree(v209, 0, (LPVOID)pcchLength);
                v201[1] = 0LL;
              }
              pcchLength = v201[3];
              if ( pcchLength )
              {
                v210 = GetProcessHeap();
                HeapFree(v210, 0, (LPVOID)pcchLength);
                v201[3] = 0LL;
              }
              pcchLength = v201[5];
              if ( pcchLength )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, (LPVOID)pcchLength);
                v201[5] = 0LL;
              }
              v212 = GetProcessHeap();
              HeapFree(v212, 0, v201);
            }
          }
          else
          {
            v147 = -1073741801;
          }
          if ( v147 >= 0 )
          {
            v1731 = v146;
            v146 = 0LL;
          }
        }
        else
        {
          v147 = -1073741823;
        }
        v213 = lpMem;
        if ( lpMem )
        {
          v214 = GetProcessHeap();
          HeapFree(v214, 0, v213);
          lpMem = 0LL;
        }
        if ( v146 )
        {
          v215 = (void *)v146[1];
          if ( v215 )
          {
            v216 = GetProcessHeap();
            HeapFree(v216, 0, v215);
            v146[1] = 0LL;
          }
          v217 = (void *)v146[3];
          if ( v217 )
          {
            v218 = GetProcessHeap();
            HeapFree(v218, 0, v217);
            v146[3] = 0LL;
          }
          v219 = (void *)v146[5];
          if ( v219 )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, v219);
            v146[5] = 0LL;
          }
          v221 = GetProcessHeap();
          HeapFree(v221, 0, v146);
        }
      }
      else
      {
        v147 = -1073741811;
      }
      v16 = v147 | 0x10000000;
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_515;
      v222 = (const void **)v1731;
      LODWORD(dwBytes) = 4;
      v224 = RtlUIntAdd(4u, *(_DWORD *)v1731, (unsigned int *)&dwBytes);
      if ( v224 < 0
        || (v224 = RtlUIntAdd(dwBytes, v223, (unsigned int *)&dwBytes), v224 < 0)
        || (v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v222 + 4), (unsigned int *)&dwBytes), v224 < 0)
        || (v224 = RtlUIntAdd(dwBytes, v225, (unsigned int *)&dwBytes), v224 < 0) )
      {
        v226 = v1685;
      }
      else
      {
        v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v222 + 8), (unsigned int *)&dwBytes);
        v226 = v1685;
        if ( v224 >= 0 )
          v226 = dwBytes;
        v1685 = v226;
      }
      if ( v224 >= 0 )
      {
        v227 = v226;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, v227);
        if ( v229 )
        {
          *v229 = *(_DWORD *)v222;
          v1887 = v229;
          v224 = RtlULongLongAdd((unsigned __int64)v229, 4LL, (unsigned __int64 *)&v1887);
          if ( v224 >= 0 )
          {
            memcpy_0(v1887, v222[1], *(unsigned int *)v222);
            v224 = RtlULongLongAdd((unsigned __int64)v1887, *(unsigned int *)v222, (unsigned __int64 *)&v1887);
            if ( v224 >= 0 )
            {
              v230 = v1887;
              *(_DWORD *)v1887 = *((_DWORD *)v222 + 4);
              v224 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (unsigned __int64 *)&v1887);
              if ( v224 >= 0 )
              {
                memcpy_0(v1887, v222[3], *((unsigned int *)v222 + 4));
                v224 = RtlULongLongAdd((unsigned __int64)v1887, *((unsigned int *)v222 + 4), (unsigned __int64 *)&v1887);
                if ( v224 >= 0 )
                {
                  v231 = v1887;
                  *(_DWORD *)v1887 = *((_DWORD *)v222 + 8);
                  v224 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (unsigned __int64 *)&v1887);
                  if ( v224 >= 0 )
                  {
                    memcpy_0(v1887, v222[5], *((unsigned int *)v222 + 8));
                    v224 = RtlULongLongAdd(
                             (unsigned __int64)v1887,
                             *((unsigned int *)v222 + 8),
                             (unsigned __int64 *)&v1887);
                    if ( v224 >= 0 )
                    {
                      v1889 = (size_t)v229;
                      v229 = 0LL;
                      LODWORD(v1608) = v1685;
                    }
                  }
                }
              }
            }
          }
          if ( v229 )
          {
            v232 = GetProcessHeap();
            HeapFree(v232, 0, v229);
          }
        }
        else
        {
          v224 = -1073741801;
        }
      }
      v16 = v224 | 0x10000000;
      LastError = v16;
      if ( v16 < 0 )
        goto LABEL_515;
      v1814 = 0LL;
      v1751 = 0;
      v1815 = 0LL;
      v1752 = 0;
      v1686 = 8;
      v233 = RtlUIntAdd(8u, v1645, &v1686);
      v16 = v235 | v233;
      LastError = v235 | v233;
      if ( (v235 | v233) >= 0 )
      {
        v236 = (v1686 + 7) & 0xFFFFFFF8;
        if ( v236 >= v1686 )
        {
          v1727 = (v1686 + 7) & 0xFFFFFFF8;
          v237 = RtlUIntAdd(v236, v234, &v1727);
          v238 = v1714;
          v16 = v237;
          if ( v237 >= 0 )
            v238 = v1727;
          v1714 = v238;
        }
        else
        {
          v16 = -1073741675;
        }
        LastError = v16;
        if ( v16 < 0 )
          goto LABEL_515;
        if ( v1612 && (unsigned int)v1611 > 1 )
        {
          v239 = (unsigned int *)v1612;
          j = (SIZE_T)v1612;
          while ( 1 )
          {
            v240 = *v239;
            v16 = RtlULongLongAdd((unsigned __int64)v239, 4LL, &j);
            LastError = v16;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd(j, v240, &j);
            LastError = v16;
            if ( v16 < 0 )
              break;
            v239 = (unsigned int *)j;
            if ( v241 != -1 )
            {
              v16 = RtlULongLongAdd(j, 4LL, &j);
              LastError = v16;
              if ( v16 >= 0 )
              {
                v243 = j;
                v1751 = v242;
                if ( !v242 )
                  v243 = 0LL;
                v1814 = v243;
                if ( (unsigned int)v1611 > 2 )
                {
                  v244 = (unsigned int *)v1612;
                  j = (SIZE_T)v1612;
                  while ( 1 )
                  {
                    v245 = *v244;
                    LastError = RtlULongLongAdd((unsigned __int64)v244, 4LL, &j);
                    v16 = LastError;
                    if ( LastError < 0 )
                      break;
                    LastError = RtlULongLongAdd(j, v245, &j);
                    v16 = LastError;
                    if ( LastError < 0 )
                      break;
                    v244 = (unsigned int *)j;
                    if ( (unsigned int)(v246 + 1) >= 2 )
                    {
                      LastError = RtlULongLongAdd(j, 4LL, &j);
                      v16 = LastError;
                      if ( LastError >= 0 )
                      {
                        v249 = j;
                        v1752 = v248;
                        if ( !v248 )
                          v249 = 0LL;
                        v1815 = v249;
                        LODWORD(dwBytes) = 4;
                        LastError = RtlUIntAdd(4u, v247, (unsigned int *)&dwBytes);
                        v16 = LastError;
                        if ( LastError < 0
                          || (LastError = RtlUIntAdd(dwBytes, v250, (unsigned int *)&dwBytes),
                              v16 = LastError,
                              LastError < 0)
                          || (LastError = RtlUIntAdd(dwBytes, v251, (unsigned int *)&dwBytes),
                              v16 = LastError,
                              LastError < 0)
                          || (LastError = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                              v16 = LastError,
                              LastError < 0) )
                        {
                          v253 = v1726;
                        }
                        else
                        {
                          v16 = RtlUIntAdd(dwBytes, v252, (unsigned int *)&dwBytes);
                          LastError = v16;
                          v253 = v1726;
                          if ( v16 >= 0 )
                            v253 = dwBytes;
                          v1726 = v253;
                        }
                        if ( v16 >= 0 )
                        {
                          if ( v253 > 0x400000 )
                          {
                            v16 = -2147418113;
                            goto LABEL_514;
                          }
                          v1649 = v253;
                        }
                      }
                      goto LABEL_341;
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
LABEL_341:
      if ( v16 < 0 )
        goto LABEL_515;
      v254 = v1649;
      v255 = GetProcessHeap();
      v256 = HeapAlloc(v255, 8u, v254);
      if ( !v256 )
      {
        v16 = -805306345;
LABEL_358:
        LastError = v16;
        goto LABEL_515;
      }
      v1632 = v256;
      if ( !v1889 )
      {
        v16 = -2147024809;
        goto LABEL_358;
      }
      v1869 = v1608;
      v1870 = v1649;
      v1868[0] = v1889;
      v1868[1] = v256;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v260 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1868);
        v258 = v1649;
        v16 = v260 | 0x10000000;
        if ( v260 >= 0 )
          v258 = v1870;
        v1649 = v258;
      }
      else
      {
        LastError = GetLastError();
        v16 = LastError;
        v257 = LastError < 0;
        if ( LastError > 0 )
        {
          v16 = (unsigned __int16)LastError | 0x80070000;
          LastError = v16;
          v257 = v16 < 0;
        }
        v258 = v1649;
        if ( v257 )
        {
LABEL_356:
          if ( v16 == -805306333 )
          {
            v16 = -2147024774;
            goto LABEL_358;
          }
          if ( v16 < 0 )
            goto LABEL_515;
          v1610 = 0LL;
          if ( v258 < 4 )
          {
            v261 = -1073741762;
            v262 = 0LL;
            goto LABEL_368;
          }
          v263 = (unsigned int)*v256;
          v264 = -1LL;
          LODWORD(v1605) = *v256;
          v265 = -1LL;
          if ( v256 + 1 >= v256 )
            v265 = (unsigned __int64)(v256 + 1);
          v261 = v256 + 1 < v256 ? 0xC0000095 : 0;
          if ( v256 + 1 < v256 )
            goto LABEL_367;
          if ( v258 - 4 >= (unsigned int)v263 )
          {
            v266 = -1LL;
            if ( v263 + v265 >= v265 )
              v266 = v263 + v265;
            v261 = v263 + v265 < v265 ? 0xC0000095 : 0;
            if ( v263 + v265 < v265 )
              goto LABEL_367;
            v267 = -1;
            if ( (unsigned int)v263 < 0xFFFFFFFC )
              v267 = v263 + 4;
            v261 = (unsigned int)v263 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v263 + 4) < 4 )
              goto LABEL_367;
            if ( v258 - v267 >= 4 )
            {
              v268 = *(unsigned int *)v266;
              v1601 = *(_DWORD *)v266;
              if ( v266 + 4 >= v266 )
                v264 = v266 + 4;
              v261 = v266 + 4 < v266 ? 0xC0000095 : 0;
              pcchLength = v264;
              if ( v266 + 4 < v266 )
                goto LABEL_367;
              v269 = v267 + 4;
              v270 = -1;
              if ( v267 + 4 >= v267 )
                v270 = v267 + 4;
              v261 = v269 < v267 ? 0xC0000095 : 0;
              if ( v269 < v267 )
                goto LABEL_367;
              if ( v258 - v270 >= (unsigned int)v268 )
              {
                v271 = -1LL;
                if ( v264 + v268 >= v264 )
                  v271 = v264 + v268;
                v261 = v264 + v268 < v264 ? 0xC0000095 : 0;
                if ( v264 + v268 < v264 )
                  goto LABEL_367;
                v272 = v270 + v268;
                v273 = -1;
                if ( v270 + (unsigned int)v268 >= v270 )
                  v273 = v270 + v268;
                v261 = v272 < v270 ? 0xC0000095 : 0;
                if ( v272 < v270 )
                  goto LABEL_367;
                if ( v258 - v273 >= 4 )
                {
                  v274 = *(_DWORD *)v271;
                  v275 = -1LL;
                  LODWORD(v1608) = *(_DWORD *)v271;
                  if ( v271 + 4 >= v271 )
                    v275 = v271 + 4;
                  v261 = v271 + 4 < v271 ? 0xC0000095 : 0;
                  v1658 = (void *)v275;
                  if ( v271 + 4 < v271 )
                    goto LABEL_367;
                  v276 = v273 + 4;
                  v277 = -1;
                  if ( v273 + 4 >= v273 )
                    v277 = v273 + 4;
                  v261 = v276 < v273 ? 0xC0000095 : 0;
                  if ( v276 < v273 )
                    goto LABEL_367;
                  if ( v258 - v277 >= v274 )
                  {
                    v278 = v277 + v274;
                    v279 = -1;
                    if ( v277 + v274 >= v277 )
                      v279 = v277 + v274;
                    v261 = v278 < v277 ? 0xC0000095 : 0;
                    if ( v278 < v277 )
                      goto LABEL_367;
                    if ( v258 == v279 && v274 + (_DWORD)v268 + (_DWORD)v263 + 12LL == v258 )
                    {
                      v280 = GetProcessHeap();
                      v281 = HeapAlloc(v280, 8u, 0x30uLL);
                      if ( !v281 )
                      {
                        v261 = -1073741801;
LABEL_428:
                        v262 = (SIZE_T *)v1610;
                        v303 = 0LL;
                        if ( v261 < 0 )
                        {
                          v303 = (_QWORD *)v1610;
                          v262 = 0LL;
                        }
                        v1606 = v262;
                        if ( v303 )
                        {
                          v304 = (void *)v303[1];
                          if ( v304 )
                          {
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, v304);
                            v303[1] = 0LL;
                          }
                          v306 = (void *)v303[3];
                          if ( v306 )
                          {
                            v307 = GetProcessHeap();
                            HeapFree(v307, 0, v306);
                            v303[3] = 0LL;
                          }
                          v308 = (void *)v303[5];
                          if ( v308 )
                          {
                            v309 = GetProcessHeap();
                            HeapFree(v309, 0, v308);
                            v303[5] = 0LL;
                          }
                          v310 = GetProcessHeap();
                          HeapFree(v310, 0, v303);
                          v262 = (SIZE_T *)v1606;
                        }
LABEL_368:
                        v16 = v261 | 0x10000000;
                        LastError = v16;
                        if ( v16 < 0 )
                          goto LABEL_515;
                        v1702 = 0LL;
                        v1786 = 0LL;
                        if ( !v262 || (j = v262[1]) == 0 )
                        {
                          v16 = -805306355;
LABEL_514:
                          LastError = v16;
                          goto LABEL_515;
                        }
                        if ( !*(_DWORD *)v262 )
                        {
                          v16 = -805306355;
                          goto LABEL_358;
                        }
                        v311 = *(unsigned int *)v262 - 8LL;
                        v1658 = (void *)v311;
                        v312 = DirectUI::HAlloc((DirectUI *)v311);
                        v1887 = v312;
                        v313 = 0;
                        if ( !v312 )
                        {
                          v365 = v1702;
                          goto LABEL_474;
                        }
                        v314 = (unsigned __int8 *)j;
                        LOBYTE(v1604) = 0;
                        v315 = v312;
                        v1888 = 0x7F1137FAB69605ELL;
                        v316 = v311 & 7;
                        if ( (v311 & 7) != 0 )
                        {
                          v1617 = -1;
                          v1628 = 0;
                          v317 = 0;
                          LODWORD(v1607) = 0;
                          LODWORD(dwBytes) = 0;
                          v318 = 0;
                          v319 = 56;
                          do
                          {
                            v320 = *v314;
                            pcchLength = (size_t)(v314 + 1);
                            if ( v318 >= 4 )
                            {
                              v321 = dwBytes;
                              v317 |= v320 << v319;
                            }
                            else
                            {
                              v321 = (v320 << (v319 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v321;
                            }
                            ++v318;
                            v319 -= 8;
                            v314 = (unsigned __int8 *)pcchLength;
                          }
                          while ( v318 < (int)v316 );
                          LODWORD(v1607) = v317;
                          v315 = v312;
                          v322 = v321 ^ 0x92F65A5;
                          v323 = v1607 ^ 0x699A899C;
                          v1628 = v321 ^ 0x92F65A5;
                          v1617 = v1607 ^ 0x699A899C;
                          v324 = 0;
                          if ( (v311 & 7) != 0 )
                          {
                            do
                            {
                              pcchLength = (size_t)(v315 + 1);
                              if ( v324 >= 4 )
                              {
                                v323 = __ROL4__(v323, 8);
                                v325 = v323;
                              }
                              else
                              {
                                v322 = __ROL4__(v322, 8);
                                v325 = v322;
                              }
                              *v315 = v325;
                              ++v324;
                              v315 = (_BYTE *)pcchLength;
                            }
                            while ( v324 < (int)v316 );
                            v322 = v1628;
                            v323 = v1617;
                          }
                          if ( v316 <= 4 )
                          {
                            v326 = 0LL;
                            v1617 = 0;
                            if ( v316 < 4 )
                            {
                              v322 = v322 >> (8 * (4 - v316)) << (8 * (4 - v316));
                              v1628 = v322;
                            }
LABEL_460:
                            if ( v311 >> 3 )
                            {
                              v327 = HIDWORD(v1888);
                              v328 = v314 + 2;
                              v329 = dwBytes;
                              v330 = v311 >> 3;
                              LODWORD(v1608) = WORD2(v1888);
                              v331 = HIWORD(HIDWORD(v1888));
                              LODWORD(v1605) = HIDWORD(v1888) ^ 0xAB69605E;
                              v332 = HIDWORD(v1888) ^ 0xAB69605E;
                              HIDWORD(dwBytes) = 24670;
                              v1601 = WORD1(v1888);
                              v333 = v1607;
                              v1610 = (size_t)(v315 + 7);
                              do
                              {
                                v334 = v328[1] | ((*v328 | ((*(v328 - 1) | (*(v328 - 2) << 8)) << 8)) << 8);
                                v335 = v334 ^ v322;
                                v336 = v328[5] | ((v328[4] | ((v328[3] | (v328[2] << 8)) << 8)) << 8);
                                pcchLength = (size_t)(v328 + 8);
                                v337 = v335 ^ v336 ^ v326 ^ v327 ^ 0xAB69605E;
                                v338 = (__ROL4__(v337, 10) + v1608 * __ROL4__(v337 + 1419157410, 5)) ^ v335;
                                v339 = (WORD1(v1888) * __ROR4__(v327 + v338, 9) - __ROL4__(v338, 2)) ^ v337;
                                v340 = (HIDWORD(dwBytes) * (v339 - v1608) - (v339 >> 13)) ^ v338;
                                v341 = (v331 * __ROL4__(WORD1(v1888) ^ v340, 6) - __ROL4__(v340, 2)) ^ v339;
                                v342 = (v327 - (v341 ^ 0xAB69605E)) ^ v340;
                                v343 = (v1601 * (v342 ^ v1608)) ^ __ROR4__(v342, 6) ^ v341;
                                v344 = (__ROL4__(v343, 2) + HIDWORD(dwBytes) * __ROR4__(v327 + v343, 15)) ^ v342;
                                v345 = (v331 * __ROR4__(v344 + 1419157410, 14) - __ROL4__(v344, 8)) ^ v343;
                                v346 = __ROR4__(v345, 10) ^ (v1608 * __ROR4__(v345 ^ 0xAB69605E, 12)) ^ v344;
                                v347 = (v346 >> 10) ^ (WORD1(v1888) * (v331 ^ v346)) ^ v345;
                                v348 = (v331 * (HIDWORD(dwBytes) + __ROR4__(~v347, 5))) ^ v346;
                                v349 = v347 ^ (v348 - v331) ^ 0xAB69605E;
                                v350 = ((v349 >> 2) + v1608 * __ROL4__(v331 ^ v349, 2)) ^ v348;
                                v351 = (__ROL4__(v350, 7) + WORD1(v1888) * __ROR4__(v350 - v327, 6)) ^ v349;
                                v352 = (HIDWORD(dwBytes) * (v351 ^ v1608) + __ROR4__(v351, 9)) ^ v350;
                                v353 = (__ROL4__(v352, 7) + v331 * __ROL4__(WORD1(v1888) ^ v352, 5)) ^ v351;
                                v354 = v353 ^ v332 ^ v352;
                                v355 = (v1608 * (__ROR4__(v354, 3) - WORD1(v1888))) ^ v353;
                                v356 = (HIDWORD(dwBytes) * __ROR4__(v355 - v327, 1) - __ROR4__(v355, 6)) ^ v354;
                                v357 = (__ROL4__(v356, 14) + v331 * __ROL4__(v356 - 1419157410, 3)) ^ v355;
                                v358 = (v1608 * __ROL4__(v357 - 1419157410, 15) - __ROR4__(v357, 14)) ^ v356;
                                v359 = (v358 >> 3) ^ (WORD1(v1888) * (v358 ^ HIDWORD(dwBytes))) ^ v357;
                                v360 = v359 ^ v327;
                                v361 = __ROL4__(v359, 2);
                                v1617 = v333 ^ v359;
                                v333 = v336;
                                v362 = (_BYTE *)v1610;
                                v363 = v329 ^ v361 ^ (HIDWORD(dwBytes) * __ROL4__(v360, 4));
                                v329 = v334;
                                v1628 = v363 ^ v358;
                                *(_BYTE *)(v1610 - 4) = v363 ^ v358;
                                v1628 = __ROR4__(v1628, 8);
                                *v362 = v1617;
                                v1617 = __ROR4__(v1617, 8);
                                *(v362 - 5) = v1628;
                                v1628 = __ROR4__(v1628, 8);
                                *(v362 - 1) = v1617;
                                v1617 = __ROR4__(v1617, 8);
                                *(v362 - 6) = v1628;
                                v1628 = __ROR4__(v1628, 8);
                                *(v362 - 2) = v1617;
                                v1617 = __ROR4__(v1617, 8);
                                *(v362 - 7) = v1628;
                                *(v362 - 3) = v1617;
                                v322 = __ROR4__(v1628, 8);
                                v326 = (unsigned int)__ROR4__(v1617, 8);
                                v1610 = (size_t)(v362 + 8);
                                v328 = (unsigned __int8 *)pcchLength;
                                v1628 = v322;
                                v1617 = v326;
                                --v330;
                              }
                              while ( v330 );
                              v313 = v1604;
                              v4 = v1664;
                              v15 = -2147024882;
                              v311 = (unsigned __int64)v1658;
                              v312 = v1887;
                            }
                            for ( i = 0LL; i < v311; ++i )
                              v313 ^= *((_BYTE *)v312 + i);
                            if ( v313 == *(_QWORD *)(v311 + j) )
                            {
                              v1702 = (unsigned int *)v312;
                              v365 = (unsigned int *)v312;
                              v1786 = v311;
                              v312 = 0LL;
                              v366 = 0;
                            }
                            else
                            {
                              v365 = v1702;
                              v366 = -1073425151;
                            }
                            if ( v312 )
                            {
                              DirectUI::HFree((DirectUI *)v312, (void *)v326);
                              v365 = v1702;
                            }
                            if ( v366 >= 0 )
                            {
                              v367 = v1786;
                              v368 = v365;
                              v1637 = v365;
                              v16 = 0x10000000;
                              v365 = 0LL;
                              v1687 = v1786;
                              v1702 = 0LL;
                              goto LABEL_475;
                            }
LABEL_474:
                            v367 = v1687;
                            v16 = -805306367;
                            v368 = (unsigned int *)v1637;
LABEL_475:
                            LastError = v16;
                            if ( v365 )
                            {
                              v369 = GetProcessHeap();
                              HeapFree(v369, 0, v365);
                              v367 = v1687;
                              v1702 = 0LL;
                            }
                            if ( v16 >= 0 )
                            {
                              HIDWORD(dwBytes) = 0;
                              j = (SIZE_T)v368;
                              if ( v367 >= 4 )
                              {
                                v1601 = *v368;
                                v370 = RtlULongLongAdd((unsigned __int64)v368, 4LL, &j);
                                if ( v370 < 0 )
                                  goto LABEL_513;
                                v370 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes + 1);
                                if ( v370 < 0 )
                                  goto LABEL_513;
                                if ( (unsigned int)(v371 - HIDWORD(dwBytes)) >= 4 )
                                {
                                  v370 = RtlULongLongAdd(j, 4LL, &j);
                                  if ( v370 < 0 )
                                    goto LABEL_513;
                                  v370 = RtlUIntAdd(HIDWORD(dwBytes), 4, (unsigned int *)&dwBytes + 1);
                                  if ( v370 < 0 )
                                    goto LABEL_513;
                                  if ( v372 - HIDWORD(dwBytes) >= v373 )
                                  {
                                    v370 = RtlUIntAdd(HIDWORD(dwBytes), v373, (unsigned int *)&dwBytes + 1);
                                    if ( v370 < 0 )
                                      goto LABEL_513;
                                    v376 = (unsigned int)v375;
                                    v377 = (const void *)j;
                                    if ( (unsigned __int64)v1637 + v374 >= j + v375
                                      && (unsigned __int64)v1637 + v374 - v375 - j < 8 )
                                    {
                                      v378 = 0LL;
                                      v1610 = 0LL;
                                      v370 = 0;
                                      LODWORD(v1607) = 0;
                                      if ( !j )
                                        goto LABEL_502;
                                      v370 = RtlULongLongAdd(j, (unsigned int)v375, &pcchLength);
                                      if ( v370 >= 0 )
                                      {
                                        v380 = pcchLength;
                                        if ( (unsigned __int64)v377 < pcchLength )
                                        {
                                          while ( 1 )
                                          {
                                            v370 = RtlULongLongAdd((unsigned __int64)v379, 4LL, &pcchLength);
                                            if ( v370 < 0 )
                                              goto LABEL_513;
                                            if ( pcchLength > v382 )
                                              goto LABEL_505;
                                            v383 = RtlUIntAdd(4u, *v381, (unsigned int *)&v1605);
                                            v370 = v383;
                                            if ( v383 >= 0 )
                                              v385 = v1605;
                                            v1753 = v385;
                                            if ( v383 < 0 )
                                              goto LABEL_513;
                                            v370 = RtlULongLongAdd(v384, v385, (unsigned __int64 *)&v1658);
                                            if ( v370 < 0 )
                                              goto LABEL_513;
                                            v379 = v1658;
                                            if ( (unsigned __int64)v1658 > v380 )
                                              goto LABEL_505;
                                            LODWORD(v1607) = v1607 + 1;
                                            if ( (unsigned __int64)v1658 >= v380 )
                                            {
                                              LODWORD(v375) = v376;
                                              break;
                                            }
                                          }
                                        }
                                        if ( v379 == (void *)v380 )
                                        {
                                          v378 = (void *)v1610;
LABEL_502:
                                          if ( (_DWORD)v375 )
                                          {
                                            v386 = GetProcessHeap();
                                            v378 = HeapAlloc(v386, 8u, v376);
                                            v1610 = (size_t)v378;
                                            if ( !v378 )
                                            {
                                              v370 = -1073741801;
                                              goto LABEL_510;
                                            }
                                            v370 = 0;
                                          }
                                          if ( v377 )
                                          {
                                            memcpy_0(v378, v377, v376);
                                            v378 = (void *)v1610;
                                          }
                                          v1661 = v378;
                                          v1660 = __PAIR64__(v376, v1607);
LABEL_510:
                                          if ( v370 < 0 || v1601 == (_DWORD)v1660 )
                                            goto LABEL_513;
                                          goto LABEL_512;
                                        }
LABEL_505:
                                        v370 = -1073741811;
                                      }
LABEL_513:
                                      v16 = v370 | 0x10000000;
                                      goto LABEL_514;
                                    }
                                  }
                                }
                              }
LABEL_512:
                              v370 = -1073741762;
                              goto LABEL_513;
                            }
LABEL_515:
                            v387 = v1609;
                            if ( v1609 )
                            {
                              v388 = GetProcessHeap();
                              HeapFree(v388, 0, v387);
                            }
                            v389 = v1731;
                            if ( v1731 )
                            {
                              v390 = (void *)*((_QWORD *)v1731 + 1);
                              if ( v390 )
                              {
                                v391 = GetProcessHeap();
                                HeapFree(v391, 0, v390);
                                v389[1] = 0LL;
                              }
                              v392 = (void *)v389[3];
                              if ( v392 )
                              {
                                v393 = GetProcessHeap();
                                HeapFree(v393, 0, v392);
                                v389[3] = 0LL;
                              }
                              v394 = (void *)v389[5];
                              if ( v394 )
                              {
                                v395 = GetProcessHeap();
                                HeapFree(v395, 0, v394);
                                v389[5] = 0LL;
                              }
                              v396 = GetProcessHeap();
                              HeapFree(v396, 0, v389);
                              v1731 = 0LL;
                            }
                            v397 = (void *)v1889;
                            if ( v1889 )
                            {
                              v398 = GetProcessHeap();
                              HeapFree(v398, 0, v397);
                            }
                            v399 = v1632;
                            if ( v1632 )
                            {
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v399);
                            }
                            v401 = v1606;
                            if ( v1606 )
                            {
                              v402 = (void *)*((_QWORD *)v1606 + 1);
                              if ( v402 )
                              {
                                v403 = GetProcessHeap();
                                HeapFree(v403, 0, v402);
                                v401[1] = 0LL;
                              }
                              v404 = (void *)v401[3];
                              if ( v404 )
                              {
                                v405 = GetProcessHeap();
                                HeapFree(v405, 0, v404);
                                v401[3] = 0LL;
                              }
                              v406 = (void *)v401[5];
                              if ( v406 )
                              {
                                v407 = GetProcessHeap();
                                HeapFree(v407, 0, v406);
                                v401[5] = 0LL;
                              }
                              v408 = GetProcessHeap();
                              HeapFree(v408, 0, v401);
                            }
                            v409 = v1637;
                            if ( v1637 )
                            {
                              v410 = GetProcessHeap();
                              HeapFree(v410, 0, v409);
                            }
                            if ( v16 < 0 )
                              goto LABEL_634;
                            if ( (_DWORD)v1660 )
                            {
                              v411 = 4LL;
                              if ( v1661 )
                              {
                                v1632 = v1661;
                                LastError = RtlULongLongAdd((unsigned __int64)v1661, 4LL, (unsigned __int64 *)&v1632);
                                v16 = LastError;
                                if ( LastError < 0 )
                                {
                                  v412 = v1754;
                                  v413 = v1817;
                                }
                                else
                                {
                                  v413 = (int *)v1632;
                                  v1754 = v412;
                                  if ( !v412 )
                                    v413 = 0LL;
                                  v1817 = v413;
                                }
                                if ( LastError >= 0 )
                                {
                                  if ( v412 != (_DWORD)v411 )
                                    goto LABEL_73;
                                  v1665 = *v413;
                                }
                              }
                              else
                              {
                                v16 = -1073741811;
                                LastError = -1073741811;
                              }
                              if ( v16 < 0 )
                                goto LABEL_634;
                              v16 = v1665;
                              if ( v1665 == -805306333 )
                                v16 = -2147024774;
                              LastError = v16;
                              v1665 = v16;
                              if ( v16 != -2147024774 && v16 < 0 )
                                goto LABEL_634;
                              if ( (_DWORD)v1660 == 6 )
                              {
                                if ( v1661 )
                                {
                                  v414 = (unsigned __int64)v1661;
                                  j = (SIZE_T)v1661;
                                  do
                                  {
                                    LastError = RtlULongLongAdd(v414, v411, &j);
                                    v16 = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_568;
                                    LastError = RtlULongLongAdd(j, v415, &j);
                                    v16 = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_568;
                                    v414 = j;
                                  }
                                  while ( v416 == -1 );
                                  LastError = RtlULongLongAdd(j, v411, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                  {
LABEL_568:
                                    v417 = v1755;
                                    v418 = v1818;
                                    goto LABEL_569;
                                  }
                                  v418 = (_QWORD *)j;
                                  v1755 = v417;
                                  if ( !v417 )
                                    v418 = 0LL;
                                  v1818 = v418;
LABEL_569:
                                  if ( v16 >= 0 )
                                  {
                                    if ( v417 != 8 )
                                      goto LABEL_73;
                                    v1823 = *v418;
                                  }
                                }
                                else
                                {
                                  v16 = -1073741811;
                                  LastError = -1073741811;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_634;
                                if ( v1661 )
                                {
                                  v419 = (unsigned __int64)v1661;
                                  j = (SIZE_T)v1661;
                                  do
                                  {
                                    LastError = RtlULongLongAdd(v419, v411, &j);
                                    v16 = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_583;
                                    LastError = RtlULongLongAdd(j, v420, &j);
                                    v16 = LastError;
                                    if ( LastError < 0 )
                                      goto LABEL_583;
                                    v419 = j;
                                  }
                                  while ( (unsigned int)(v421 + 1) < 2 );
                                  LastError = RtlULongLongAdd(j, v411, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                  {
LABEL_583:
                                    v422 = v1756;
                                    v423 = v1819;
                                    goto LABEL_584;
                                  }
                                  v423 = (_DWORD *)j;
                                  v1756 = v422;
                                  if ( !v422 )
                                    v423 = 0LL;
                                  v1819 = v423;
LABEL_584:
                                  if ( v16 >= 0 )
                                  {
                                    if ( v422 != (_DWORD)v411 )
                                      goto LABEL_73;
                                    v1761 = *v423;
                                  }
                                }
                                else
                                {
                                  v16 = -1073741811;
                                  LastError = -1073741811;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_634;
                                if ( !v1661 )
                                {
                                  v16 = -1073741811;
                                  goto LABEL_633;
                                }
                                v424 = (unsigned __int64)v1661;
                                j = (SIZE_T)v1661;
                                while ( 1 )
                                {
                                  v16 = RtlULongLongAdd(v424, v411, &j);
                                  LastError = v16;
                                  if ( v16 < 0 )
                                    break;
                                  v16 = RtlULongLongAdd(j, v425, &j);
                                  LastError = v16;
                                  if ( v16 < 0 )
                                    break;
                                  v424 = j;
                                  if ( (unsigned int)(v426 + 1) >= 3 )
                                  {
                                    v16 = RtlULongLongAdd(j, v411, &j);
                                    LastError = v16;
                                    if ( v16 >= 0 )
                                    {
                                      v428 = j;
                                      v1757 = v427;
                                      if ( !v427 )
                                        v428 = 0LL;
                                      v1820 = v428;
                                    }
                                    break;
                                  }
                                }
                                if ( v16 < 0 )
                                  goto LABEL_634;
                                v429 = (unsigned int *)v1661;
                                j = (SIZE_T)v1661;
                                do
                                {
                                  v430 = *v429;
                                  LastError = RtlULongLongAdd((unsigned __int64)v429, 4LL, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_607;
                                  LastError = RtlULongLongAdd(j, v430, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_607;
                                  v429 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v431 + 1) < 4 );
                                LastError = RtlULongLongAdd(j, 4LL, &j);
                                v16 = LastError;
                                if ( LastError < 0 )
                                {
LABEL_607:
                                  v432 = v1758;
                                  v433 = v1821;
                                  goto LABEL_608;
                                }
                                v433 = (unsigned int *)j;
                                v1758 = v432;
                                if ( !v432 )
                                  v433 = 0LL;
                                v1821 = v433;
LABEL_608:
                                if ( v16 < 0 )
                                {
                                  v434 = v1759;
                                }
                                else
                                {
                                  if ( v432 != 4 )
                                    goto LABEL_73;
                                  v434 = *v433;
                                  v1759 = *v433;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_634;
                                v435 = (unsigned int *)v1661;
                                j = (SIZE_T)v1661;
                                do
                                {
                                  v436 = *v435;
                                  LastError = RtlULongLongAdd((unsigned __int64)v435, 4LL, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_621;
                                  LastError = RtlULongLongAdd(j, v436, &j);
                                  v16 = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_621;
                                  v435 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v439 + 1) < 5 );
                                LastError = RtlULongLongAdd(j, 4LL, &j);
                                v16 = LastError;
                                if ( LastError < 0 )
                                {
LABEL_621:
                                  v440 = v1760;
                                  v441 = v1822;
                                  goto LABEL_622;
                                }
                                v441 = (_DWORD *)j;
                                v1760 = v440;
                                if ( !v440 )
                                  v441 = 0LL;
                                v1822 = v441;
LABEL_622:
                                if ( v16 < 0 )
                                {
                                  v442 = v1728;
                                }
                                else
                                {
                                  if ( v440 != 4 )
                                    goto LABEL_73;
                                  v442 = *v441;
                                  v1728 = *v441;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_634;
                                if ( v1788 == v1823 )
                                {
                                  v1710 = v1761;
                                  v1709 = v434;
                                  v1688 = v442;
                                  if ( v434 > 4 || v437 > 4 )
                                  {
                                    v16 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0((void *)v1626, v438, v437);
                                    if ( v1665 )
                                      v16 = v1665;
                                  }
                                  goto LABEL_633;
                                }
                              }
                            }
                            v16 = -1073425151;
                            goto LABEL_633;
                          }
                          v326 = v323 >> (8 * (8 - v316)) << (8 * (8 - v316));
                        }
                        else
                        {
                          LODWORD(dwBytes) = 0;
                          LODWORD(v1607) = -1;
                          v322 = 0;
                          v326 = 0LL;
                          v1628 = 0;
                        }
                        v1617 = v326;
                        goto LABEL_460;
                      }
                      if ( v265 )
                      {
                        v282 = v1605;
                        *(_DWORD *)v281 = v1605;
                        v283 = v282;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, (unsigned int)v283);
                        if ( !v285 )
                        {
LABEL_408:
                          v261 = -1073741801;
                          goto LABEL_420;
                        }
                        v281[1] = v285;
                        memcpy_0(v285, (const void *)v265, v283);
                      }
                      else
                      {
                        *(_DWORD *)v281 = 0;
                        v281[1] = 0LL;
                      }
                      v286 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        v287 = v1601;
                        *((_DWORD *)v281 + 4) = v1601;
                        v288 = v287;
                        v289 = GetProcessHeap();
                        v290 = HeapAlloc(v289, 8u, v288);
                        if ( !v290 )
                          goto LABEL_408;
                        v281[3] = v290;
                        memcpy_0(v290, v286, v288);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 4) = 0;
                        v281[3] = 0LL;
                      }
                      v291 = v1658;
                      if ( v1658 )
                      {
                        v292 = v1608;
                        *((_DWORD *)v281 + 8) = v1608;
                        v293 = v292;
                        v294 = GetProcessHeap();
                        v295 = HeapAlloc(v294, 8u, v293);
                        if ( !v295 )
                          goto LABEL_408;
                        v281[5] = v295;
                        memcpy_0(v295, v291, v293);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 8) = 0;
                        v281[5] = 0LL;
                      }
                      v1610 = (size_t)v281;
                      v281 = 0LL;
                      v261 = 0;
LABEL_420:
                      if ( v281 )
                      {
                        v296 = (void *)v281[1];
                        if ( v296 )
                        {
                          v297 = GetProcessHeap();
                          HeapFree(v297, 0, v296);
                          v281[1] = 0LL;
                        }
                        v298 = (void *)v281[3];
                        if ( v298 )
                        {
                          v299 = GetProcessHeap();
                          HeapFree(v299, 0, v298);
                          v281[3] = 0LL;
                        }
                        v300 = (void *)v281[5];
                        if ( v300 )
                        {
                          v301 = GetProcessHeap();
                          HeapFree(v301, 0, v300);
                          v281[5] = 0LL;
                        }
                        v302 = GetProcessHeap();
                        HeapFree(v302, 0, v281);
                      }
                      goto LABEL_428;
                    }
                  }
                }
              }
            }
          }
          v261 = -1073741762;
LABEL_367:
          v262 = (SIZE_T *)v1606;
          goto LABEL_368;
        }
        v16 = -2147467259;
      }
      LastError = v16;
      goto LABEL_356;
    }
    v88 = 0;
    v89 = (int *)v1612;
    v1610 = (size_t)v1612;
    if ( (_DWORD)v1611 )
    {
      do
      {
        v90 = RtlUIntAdd(4u, *v89, (unsigned int *)&v1601);
        LastError = v90;
        v16 = v90;
        if ( v90 >= 0 )
          v92 = v1601;
        v1681 = v92;
        if ( v90 < 0 )
          goto LABEL_634;
        LastError = RtlULongLongAdd(v91, v92, &v1610);
        v16 = LastError;
        if ( LastError < 0 )
          goto LABEL_634;
        v89 = (int *)v1610;
      }
      while ( ++v88 < (unsigned int)v1611 );
    }
    LastError = RtlULongLongAdd((unsigned __int64)v89, 4LL, (unsigned __int64 *)&v1639);
    v16 = LastError;
    if ( LastError >= 0 )
    {
      if ( (char *)v93 + v94 + 4 <= (char *)v1612 + HIDWORD(v1611) )
      {
        v95 = v1639;
        *v93 = v94;
        memcpy_0(v95, L"feclient-EfsEnabled", (unsigned int)v94);
        LODWORD(v1611) = v1611 + 1;
        goto LABEL_150;
      }
      v16 = -1073741789;
      goto LABEL_149;
    }
LABEL_634:
    v18 = v1603;
LABEL_635:
    v443 = v1612;
    v1611 = 0LL;
    if ( v1612 )
    {
      v444 = GetProcessHeap();
      HeapFree(v444, 0, v443);
      v1612 = 0LL;
    }
    v445 = v1661;
    v1660 = 0LL;
    if ( v1661 )
    {
      v446 = GetProcessHeap();
      HeapFree(v446, 0, v445);
      v1661 = 0LL;
    }
    if ( v18 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v18);
    }
    v448 = (void *)v1615;
    if ( v1615 )
    {
      v449 = GetProcessHeap();
      HeapFree(v449, 0, v448);
    }
    if ( v16 < 0 )
      goto LABEL_33;
    if ( !v1688 )
    {
LABEL_1060:
      v17 = v1710;
      v1866 = v1709;
      v1621 = 0LL;
      v1768 = (int *)v1626;
      goto LABEL_34;
    }
    v450 = 0LL;
    pcchLength = 0LL;
    v1641 = 0LL;
    v1642 = 0LL;
    v1729 = 0LL;
    v1730 = 0LL;
    v1678 = 0;
    v1824 = &unk_180678880;
    v1790 = 160LL;
    v451 = GetProcessHeap();
    v452 = HeapAlloc(v451, 8u, 0xA0uLL);
    v1658 = v452;
    if ( !v452 )
    {
LABEL_1052:
      v778 = v1642;
      v1641 = 0LL;
      if ( v1642 )
      {
        v779 = GetProcessHeap();
        HeapFree(v779, 0, v778);
        v1642 = 0LL;
      }
      v780 = v1730;
      v1729 = 0LL;
      if ( v1730 )
      {
        v781 = GetProcessHeap();
        HeapFree(v781, 0, v780);
        v1730 = 0LL;
      }
      if ( v450 )
      {
        v782 = GetProcessHeap();
        HeapFree(v782, 0, v450);
      }
      v783 = (void *)pcchLength;
      if ( pcchLength )
      {
        v784 = GetProcessHeap();
        HeapFree(v784, 0, v783);
      }
      goto LABEL_1060;
    }
    memcpy_0(v452, v1824, v1790);
    v453 = (unsigned int)v1790;
    v1606 = v452;
    v1825 = &unk_1806787D0;
    v1791 = 8LL;
    v454 = GetProcessHeap();
    v455 = HeapAlloc(v454, 8u, 8uLL);
    v1632 = v455;
    if ( !v455 )
      goto LABEL_1051;
    memcpy_0(v455, v1825, v1791);
    v1615 = v1791;
    pcchLength = (size_t)v455;
    v1826 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1605) < 0 )
      goto LABEL_1051;
    v1689 = v1605;
    if ( (int)RtlUIntAdd(0, v1605, (unsigned int *)&dwBytes) < 0 )
      goto LABEL_1051;
    if ( (int)RtlUIntAdd(v456, v453, (unsigned int *)&v1605) < 0 )
      goto LABEL_1051;
    v1689 = v1605;
    if ( (int)RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes) < 0 )
      goto LABEL_1051;
    if ( (int)RtlUIntAdd(v458, v457, (unsigned int *)&v1605) < 0 )
      goto LABEL_1051;
    v1689 = v1605;
    if ( (int)RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes) < 0 )
      goto LABEL_1051;
    if ( (int)RtlUIntAdd(v459, v459 + 4, (unsigned int *)&v1605) < 0 )
      goto LABEL_1051;
    v1689 = v1605;
    if ( (int)RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes) < 0 )
      goto LABEL_1051;
    HIDWORD(v1641) = dwBytes;
    v460 = dwBytes;
    v461 = GetProcessHeap();
    v462 = HeapAlloc(v461, 8u, v460);
    if ( !v462 )
      goto LABEL_1051;
    v1642 = v462;
    LODWORD(v1641) = 0;
    v1762 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (unsigned __int64 *)&v1890) < 0
      || v463 + 2 > (unsigned int *)((char *)v463 + HIDWORD(v1641)) )
    {
      goto LABEL_1051;
    }
    v465 = v1890;
    *v463 = v464;
    *v465 = v1762;
    v466 = v1641 + 1;
    LODWORD(v1641) = v1641 + 1;
    if ( (_DWORD)v453 )
    {
      if ( !v1642 )
      {
        if ( (int)RtlUIntAdd(v464, v453, (unsigned int *)&v1605) < 0 )
          goto LABEL_1051;
        v1763 = v1605;
        if ( (int)RtlUIntAdd(HIDWORD(v1641), v1605, (unsigned int *)&v1641 + 1) < 0 )
          goto LABEL_1051;
        v466 = v1641 + 1;
        LODWORD(v1641) = v1641 + 1;
        goto LABEL_672;
      }
      v467 = (int *)v1642;
      v1889 = (size_t)v1642;
      if ( v466 )
      {
        while ( (int)RtlUIntAdd(4u, *v467, (unsigned int *)&v1605) >= 0 )
        {
          v1763 = v1605;
          if ( (int)RtlULongLongAdd(v468, (unsigned int)v1605, &v1889) < 0 )
            break;
          v467 = (int *)v1889;
          if ( v470 + 1 >= v469 )
            goto LABEL_667;
        }
        goto LABEL_1051;
      }
LABEL_667:
      v472 = RtlULongLongAdd((unsigned __int64)v467, 4LL, (unsigned __int64 *)&v1890);
      if ( v472 < 0 || (char *)v471 + v453 + 4 > (char *)v1642 + HIDWORD(v1641) )
        goto LABEL_1051;
      v473 = v1658;
      v474 = v1890;
      *v471 = v453;
      memcpy_0(v474, v473, v453);
      v466 = v1641 + 1;
      LODWORD(v1641) = v1641 + 1;
    }
    else
    {
      v472 = -1073741811;
    }
    if ( v472 < 0 )
      goto LABEL_1051;
LABEL_672:
    if ( (_DWORD)v1615 )
    {
      if ( !v1642 )
      {
        if ( (int)RtlUIntAdd(4u, v1615, (unsigned int *)&v1605) < 0 )
          goto LABEL_1051;
        v1764 = v1605;
        if ( (int)RtlUIntAdd(HIDWORD(v1641), v1605, (unsigned int *)&v1641 + 1) < 0 )
          goto LABEL_1051;
        v466 = v1641 + 1;
        LODWORD(v1641) = v1641 + 1;
        goto LABEL_687;
      }
      v476 = (int *)v1642;
      v477 = 0;
      v1889 = (size_t)v1642;
      if ( v466 )
      {
        while ( (int)RtlUIntAdd(4u, *v476, (unsigned int *)&v1605) >= 0 )
        {
          v1764 = v1605;
          if ( (int)RtlULongLongAdd(v478, (unsigned int)v1605, &v1889) < 0 )
            break;
          v476 = (int *)v1889;
          if ( ++v477 >= v479 )
            goto LABEL_681;
        }
        goto LABEL_1051;
      }
LABEL_681:
      v482 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (unsigned __int64 *)&v1659);
      if ( v482 < 0 || (char *)v480 + v481 + 4 > (char *)v1642 + HIDWORD(v1641) )
        goto LABEL_1051;
      v483 = v1632;
      v484 = v1659;
      *v480 = v481;
      memcpy_0(v484, v483, v481);
      v466 = v1641 + 1;
      LODWORD(v1641) = v1641 + 1;
    }
    else
    {
      v482 = -1073741811;
    }
    if ( v482 < 0 )
      goto LABEL_1051;
    v475 = 4;
LABEL_687:
    v1827 = v1826;
    if ( v1642 )
    {
      v486 = (int *)v1642;
      v1889 = (size_t)v1642;
      if ( v466 )
      {
        while ( (int)RtlUIntAdd(4u, *v486, (unsigned int *)&v1605) >= 0 )
        {
          v1765 = v1605;
          if ( (int)RtlULongLongAdd(v487, (unsigned int)v1605, &v1889) < 0 )
            break;
          v486 = (int *)v1889;
          if ( v489 + 1 >= v488 )
            goto LABEL_695;
        }
        goto LABEL_1051;
      }
LABEL_695:
      if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, (unsigned __int64 *)&v1659) < 0
        || v490 + 3 > (_DWORD *)((char *)v1642 + HIDWORD(v1641)) )
      {
        goto LABEL_1051;
      }
      v491 = v1659;
      *v490 = 8;
      *v491 = v1827;
    }
    else
    {
      if ( (int)RtlUIntAdd(v475, 8, (unsigned int *)&v1605) < 0 )
        goto LABEL_1051;
      v1765 = v1605;
      if ( (int)RtlUIntAdd(HIDWORD(v1641), v1605, (unsigned int *)&v1641 + 1) < 0 )
        goto LABEL_1051;
    }
    LODWORD(v1641) = v1641 + 1;
    if ( (int)RtlUIntAdd(v485, v485, (unsigned int *)&v1605) >= 0 )
    {
      v1771 = v1605;
      LODWORD(v1608) = v1605;
      if ( (int)RtlUIntAdd(v492, 8, (unsigned int *)&v1605) >= 0 )
      {
        v1771 = v1605;
        if ( (int)RtlUIntAdd(v493, v1605, (unsigned int *)&v1608) >= 0 )
        {
          v1645 = v1608;
          v1609 = 0LL;
          HIDWORD(dwBytes) = 0;
          v1732 = 0LL;
          v1610 = 0LL;
          LODWORD(v1608) = 0;
          v1658 = 0LL;
          v1648 = 0;
          v1603 = 0LL;
          v1621 = 0LL;
          v1692 = 0;
          v1792 = __rdtsc();
          v1656 = 8;
          v496 = RtlUIntAdd(8u, SHIDWORD(v1641), &v1656);
          if ( v496 >= 0 )
          {
            v497 = (v1656 + 7) & 0xFFFFFFF8;
            if ( v497 >= v1656 )
            {
              v1656 = (v1656 + 7) & 0xFFFFFFF8;
              v498 = v497;
              v499 = GetProcessHeap();
              v500 = HeapAlloc(v499, 8u, v498);
              if ( v500 )
              {
                v1637 = v500;
                *v500 = v1641;
                v496 = RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v1637);
                if ( v496 < 0
                  || (v502 = v1637,
                      *(_DWORD *)v1637 = HIDWORD(v1641),
                      v496 = RtlULongLongAdd((unsigned __int64)v502, v501, (unsigned __int64 *)&v1637),
                      v496 < 0) )
                {
                  v495 = 0LL;
                  v494 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v500 + v1656 - 8) = v1792;
                  memcpy_0(v1637, v1642, HIDWORD(v1641));
                  v494 = v1656;
                  v495 = v500;
                  v1609 = v500;
                  v500 = 0LL;
                  HIDWORD(dwBytes) = v1656;
                }
                if ( v500 )
                {
                  v503 = GetProcessHeap();
                  HeapFree(v503, 0, v500);
                  v494 = HIDWORD(dwBytes);
                  v495 = v1609;
                }
              }
              else
              {
                v496 = -1073741801;
                v494 = 0;
                v495 = 0LL;
              }
            }
            else
            {
              v496 = -1073741675;
            }
          }
          v504 = v496 | 0x10000000;
          if ( v504 < 0 )
            goto LABEL_1007;
          v1829 = 0LL;
          v505 = 0LL;
          v1830 = 0LL;
          v1831 = 0LL;
          v1832 = 0LL;
          v1767 = 0LL;
          v1828 = 0LL;
          v1889 = 0LL;
          if ( v495 )
          {
            v507 = v494;
            v1637 = (LPVOID)v494;
            if ( v494 && (j = v494 + 8LL, v508 = DirectUI::HAlloc((DirectUI *)j), v1615 = (SIZE_T)v508, v509 = 0, v508) )
            {
              v510 = (unsigned __int8 *)v1609;
              LOBYTE(v1604) = 0;
              v511 = 0LL;
              if ( v507 )
              {
                do
                  v509 ^= *((_BYTE *)v1609 + v511++);
                while ( v511 < v507 );
                LOBYTE(v1604) = v509;
              }
              LODWORD(dwBytes) = 0;
              v512 = -1;
              HIDWORD(v1607) = 0;
              v513 = v508;
              v514 = 0;
              v1887 = (void *)0xC81ECB17B1B54A58LL;
              v1635 = 0;
              v1623 = -1;
              v515 = v507 & 7;
              if ( (v507 & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                HIDWORD(v1607) = 0;
                v516 = 0;
                v517 = 56;
                v518 = 0;
                do
                {
                  v519 = *v510;
                  v1632 = v510 + 1;
                  if ( v516 >= 4 )
                  {
                    v520 = (v519 << v517) | dwBytes;
                    LODWORD(dwBytes) = v520;
                  }
                  else
                  {
                    v520 = dwBytes;
                    v518 |= v519 << (v517 - 32);
                  }
                  ++v516;
                  v517 -= 8;
                  v510 = (unsigned __int8 *)v1632;
                }
                while ( v516 < (int)v515 );
                HIDWORD(v1607) = v518;
                v514 = v518 ^ 0xB17A307A;
                v521 = v520 ^ 0x42F6B18D;
                v1635 = v518 ^ 0xB17A307A;
                v1623 = v520 ^ 0x42F6B18D;
                v522 = 0;
                if ( (v507 & 7) != 0 )
                {
                  do
                  {
                    v1632 = v513 + 1;
                    if ( v522 >= 4 )
                    {
                      v521 = __ROL4__(v521, 8);
                      v523 = v521;
                    }
                    else
                    {
                      v514 = __ROL4__(v514, 8);
                      v523 = v514;
                    }
                    *v513 = v523;
                    ++v522;
                    v513 = v1632;
                  }
                  while ( v522 < (int)v515 );
                  v514 = v1635;
                  v521 = v1623;
                }
                if ( v515 <= 4 )
                {
                  v1623 = 0;
                  v512 = 0;
                  if ( v515 < 4 )
                  {
                    v514 = v514 >> (8 * (4 - v515)) << (8 * (4 - v515));
                    v1635 = v514;
                  }
                }
                else
                {
                  v512 = v521 >> (8 * (8 - v515)) << (8 * (8 - v515));
                  v1623 = v512;
                }
              }
              v1632 = (void *)(v507 >> 3);
              if ( v507 >> 3 )
              {
                v524 = v513 + 7;
                v525 = (char *)v1632;
                v526 = dwBytes;
                v527 = HIDWORD(v1607);
                v528 = WORD2(v1887);
                LODWORD(v1607) = 19032;
                HIDWORD(dwBytes) = 19032;
                v1601 = WORD1(v1887);
                v529 = HIWORD(HIDWORD(v1887));
                v530 = v510 + 2;
                do
                {
                  v531 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
                  v532 = v530[5];
                  v533 = (v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8;
                  v530 += 8;
                  v534 = v532 | v533;
                  v535 = v534 ^ v512;
                  v536 = HIDWORD(v1887) ^ v514 ^ v531 ^ (v535 - HIDWORD(dwBytes));
                  v537 = (__ROR4__(v536, 7) + WORD1(v1887) * __ROR4__(v514 ^ v531 ^ (v535 - HIDWORD(dwBytes)), 15)) ^ v535;
                  v538 = (v528 * __ROR4__(v537 - 1313519016, 9) - __ROR4__(v537, 10)) ^ v536;
                  v539 = (__ROL4__(v538, 5) + v529 * __ROL4__(v538 ^ v528, 4)) ^ v537;
                  v540 = (HIDWORD(v1887) - (v539 ^ 0xB1B54A58)) ^ v538;
                  v541 = (WORD1(v1887) * (v540 - v1607) - (v540 >> 6)) ^ v539;
                  v542 = (v1607 * (v528 ^ __ROR4__(v541, 15))) ^ v540;
                  v543 = (v528 * (v529 + __ROR4__(~v542, 3))) ^ v541;
                  v544 = (v543 - HIDWORD(dwBytes) - HIDWORD(v1887)) ^ v542;
                  v545 = (v1601 * (v529 ^ v544)) ^ __ROR4__(v544, 10) ^ v543;
                  v546 = __ROR4__(v545, 3) ^ (v528 * __ROL4__(v1607 ^ v545, 6)) ^ v544;
                  v547 = (v1607 * (__ROR4__(v546, 15) - v529)) ^ v545;
                  v548 = (v547 >> 15) ^ (HIDWORD(dwBytes) * __ROL4__(v547 - v528, 3)) ^ (v547 >> 1) ^ (HIDWORD(dwBytes) * (v529 ^ v547)) ^ v546;
                  v549 = (WORD1(v1887) * (v548 - v528) - (v548 >> 13)) ^ v547;
                  v550 = __ROR4__(v549, 11) ^ (v528 * __ROR4__(-1313519016 - v549, 9)) ^ v548;
                  v551 = (v550 + 1313519016 - v529) ^ v549;
                  v552 = (HIDWORD(dwBytes) * (v551 ^ WORD1(v1887)) - __ROR4__(v551, 7)) ^ v550;
                  v553 = (WORD1(v1887) * __ROL4__(v529 ^ v552, 4) - __ROR4__(v552, 16)) ^ v551;
                  v554 = (__ROR4__(v553, 4) + v528 * __ROR4__(-1313519016 - v553, 10)) ^ v552;
                  v555 = __ROR4__(v554, 9) ^ (v529 * __ROR4__(v554 + 1313519016, 4)) ^ v553;
                  v556 = (HIDWORD(dwBytes) * __ROL4__(HIDWORD(v1887) ^ v555, 8) - __ROL4__(v555, 2)) ^ v554;
                  v557 = (WORD1(v1887) * __ROR4__(HIDWORD(v1887) - v556, 11) - __ROR4__(v556, 12)) ^ v555;
                  v558 = (v557 >> 8) ^ (v528 * (v557 ^ WORD1(v1887))) ^ v556;
                  v1635 = v527 ^ v558;
                  v527 = v531;
                  v559 = v526 ^ HIDWORD(v1887) ^ v557 ^ v558 ^ 0xB1B54A58;
                  v526 = v534;
                  v1623 = v559;
                  *(v524 - 4) = v1635;
                  v1635 = __ROR4__(v1635, 8);
                  *v524 = v1623;
                  v524 += 8;
                  v1623 = __ROR4__(v1623, 8);
                  *(v524 - 13) = v1635;
                  v1635 = __ROR4__(v1635, 8);
                  *(v524 - 9) = v1623;
                  v1623 = __ROR4__(v1623, 8);
                  *(v524 - 14) = v1635;
                  v1635 = __ROR4__(v1635, 8);
                  *(v524 - 10) = v1623;
                  v1623 = __ROR4__(v1623, 8);
                  *(v524 - 15) = v1635;
                  *(v524 - 11) = v1623;
                  v514 = __ROR4__(v1635, 8);
                  v512 = __ROR4__(v1623, 8);
                  v1635 = v514;
                  v1623 = v512;
                  --v525;
                }
                while ( v525 );
                v509 = v1604;
                v4 = v1664;
                v15 = -2147024882;
                v16 = LastError;
                v507 = (unsigned __int64)v1637;
              }
              v560 = v509;
              v561 = v1615;
              *(_QWORD *)(v1615 + v507) = v560;
              v562 = j;
              v1828 = j;
              v1767 = v561;
              v1830 = 8LL;
              v1829 = &qword_180678920;
              v1832 = 160LL;
              v1831 = xmmword_1806787E0;
              v563 = GetProcessHeap();
              v564 = HeapAlloc(v563, 8u, 0x30uLL);
              v565 = (size_t)v564;
              if ( v564 )
              {
                *v564 = v562;
                v566 = GetProcessHeap();
                v567 = HeapAlloc(v566, 8u, v562);
                if ( !v567 )
                  goto LABEL_743;
                *(_QWORD *)(v565 + 8) = v567;
                memcpy_0(v567, (const void *)v1615, v562);
                *(_DWORD *)(v565 + 16) = 160;
                v568 = GetProcessHeap();
                v569 = HeapAlloc(v568, 8u, 0xA0uLL);
                if ( !v569 )
                  goto LABEL_743;
                *(_QWORD *)(v565 + 24) = v569;
                *v569 = xmmword_1806787E0[0];
                v569[1] = xmmword_1806787E0[1];
                v569[2] = xmmword_1806787E0[2];
                v569[3] = xmmword_1806787E0[3];
                v569[4] = xmmword_1806787E0[4];
                v569[5] = xmmword_1806787E0[5];
                v569[6] = xmmword_1806787E0[6];
                v569[7] = xmmword_1806787E0[7];
                v569[8] = xmmword_1806787E0[8];
                v569[9] = xmmword_1806787E0[9];
                *(_DWORD *)(v565 + 32) = 8;
                v570 = GetProcessHeap();
                v571 = HeapAlloc(v570, 8u, 8uLL);
                if ( v571 )
                {
                  *(_QWORD *)(v565 + 40) = v571;
                  v506 = 0;
                  *v571 = qword_180678920;
                  v1889 = v565;
                  v565 = 0LL;
                }
                else
                {
LABEL_743:
                  v506 = -1073741801;
                }
                if ( v565 )
                {
                  v1615 = *(_QWORD *)(v565 + 8);
                  if ( v1615 )
                  {
                    v572 = GetProcessHeap();
                    HeapFree(v572, 0, (LPVOID)v1615);
                    *(_QWORD *)(v565 + 8) = 0LL;
                  }
                  v1615 = *(_QWORD *)(v565 + 24);
                  if ( v1615 )
                  {
                    v573 = GetProcessHeap();
                    HeapFree(v573, 0, (LPVOID)v1615);
                    *(_QWORD *)(v565 + 24) = 0LL;
                  }
                  v1615 = *(_QWORD *)(v565 + 40);
                  if ( v1615 )
                  {
                    v574 = GetProcessHeap();
                    HeapFree(v574, 0, (LPVOID)v1615);
                    *(_QWORD *)(v565 + 40) = 0LL;
                  }
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, (LPVOID)v565);
                }
              }
              else
              {
                v506 = -1073741801;
              }
              if ( v506 < 0 )
              {
                v505 = (SIZE_T *)v1889;
              }
              else
              {
                v1732 = (LPVOID)v1889;
                v505 = 0LL;
              }
            }
            else
            {
              v506 = -1073741823;
            }
            v1615 = v1767;
            if ( v1767 )
            {
              v576 = GetProcessHeap();
              HeapFree(v576, 0, (LPVOID)v1615);
              v1767 = 0LL;
            }
            if ( v505 )
            {
              v1615 = v505[1];
              if ( v1615 )
              {
                v577 = GetProcessHeap();
                HeapFree(v577, 0, (LPVOID)v1615);
                v505[1] = 0LL;
              }
              v1615 = v505[3];
              if ( v1615 )
              {
                v578 = GetProcessHeap();
                HeapFree(v578, 0, (LPVOID)v1615);
                v505[3] = 0LL;
              }
              v1615 = v505[5];
              if ( v1615 )
              {
                v579 = GetProcessHeap();
                HeapFree(v579, 0, (LPVOID)v1615);
                v505[5] = 0LL;
              }
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v505);
            }
          }
          else
          {
            v506 = -1073741811;
          }
          v504 = v506 | 0x10000000;
          if ( v504 < 0 )
            goto LABEL_1007;
          v581 = (const void **)v1732;
          LODWORD(dwBytes) = 4;
          v583 = RtlUIntAdd(4u, *(_DWORD *)v1732, (unsigned int *)&dwBytes);
          if ( v583 < 0
            || (v583 = RtlUIntAdd(dwBytes, v582, (unsigned int *)&dwBytes), v583 < 0)
            || (v583 = RtlUIntAdd(dwBytes, *((_DWORD *)v581 + 4), (unsigned int *)&dwBytes), v583 < 0)
            || (v583 = RtlUIntAdd(dwBytes, v584, (unsigned int *)&dwBytes), v583 < 0) )
          {
            v585 = v1690;
          }
          else
          {
            v583 = RtlUIntAdd(dwBytes, *((_DWORD *)v581 + 8), (unsigned int *)&dwBytes);
            v585 = v1690;
            if ( v583 >= 0 )
              v585 = dwBytes;
            v1690 = v585;
          }
          if ( v583 >= 0 )
          {
            v586 = v585;
            v587 = GetProcessHeap();
            v588 = HeapAlloc(v587, 8u, v586);
            j = (SIZE_T)v588;
            if ( v588 )
            {
              *v588 = *(_DWORD *)v581;
              v1887 = v588;
              v583 = RtlULongLongAdd((unsigned __int64)v588, 4LL, (unsigned __int64 *)&v1887);
              if ( v583 < 0 )
              {
                v593 = v589;
              }
              else
              {
                memcpy_0(v1887, v581[1], *(unsigned int *)v581);
                v583 = RtlULongLongAdd((unsigned __int64)v1887, *(unsigned int *)v581, (unsigned __int64 *)&v1887);
                if ( v583 < 0 )
                  goto LABEL_788;
                v590 = v1887;
                *(_DWORD *)v1887 = *((_DWORD *)v581 + 4);
                v583 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v1887);
                if ( v583 < 0
                  || (memcpy_0(v1887, v581[3], *((unsigned int *)v581 + 4)),
                      v583 = RtlULongLongAdd(
                               (unsigned __int64)v1887,
                               *((unsigned int *)v581 + 4),
                               (unsigned __int64 *)&v1887),
                      v583 < 0)
                  || (v591 = v1887,
                      *(_DWORD *)v1887 = *((_DWORD *)v581 + 8),
                      v583 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v1887),
                      v583 < 0) )
                {
LABEL_788:
                  v593 = (void *)j;
                }
                else
                {
                  memcpy_0(v1887, v581[5], *((unsigned int *)v581 + 8));
                  v592 = RtlULongLongAdd(
                           (unsigned __int64)v1887,
                           *((unsigned int *)v581 + 8),
                           (unsigned __int64 *)&v1887);
                  v593 = (void *)j;
                  v583 = v592;
                  if ( v592 >= 0 )
                  {
                    v1610 = j;
                    v593 = 0LL;
                    LODWORD(v1608) = v1690;
                  }
                }
              }
              if ( v593 )
              {
                v594 = GetProcessHeap();
                HeapFree(v594, 0, v593);
              }
            }
            else
            {
              v583 = -1073741801;
            }
          }
          v504 = v583 | 0x10000000;
          if ( v504 < 0 )
            goto LABEL_1007;
          v1833 = 0LL;
          v1772 = 0;
          v595 = 0;
          v1834 = 0LL;
          v1773 = 0;
          v1691 = 8;
          v596 = RtlUIntAdd(8u, v1645, &v1691);
          v504 = v598 | v596;
          if ( (v598 | v596) >= 0 )
          {
            v599 = (v1691 + 7) & 0xFFFFFFF8;
            if ( v599 >= v1691 )
            {
              v1706 = (v1691 + 7) & 0xFFFFFFF8;
              v600 = RtlUIntAdd(v599, v597, &v1706);
              v601 = v1707;
              v504 = v600;
              if ( v600 >= 0 )
                v601 = v1706;
              v1707 = v601;
            }
            else
            {
              v504 = -1073741675;
            }
            if ( v504 < 0 )
              goto LABEL_1007;
            if ( !v1642 || (unsigned int)v1641 <= 1 )
              goto LABEL_801;
            v602 = v1642;
            j = (SIZE_T)v1642;
            while ( 1 )
            {
              LODWORD(v1605) = *v602;
              v504 = RtlULongLongAdd((unsigned __int64)v602, 4LL, &j);
              if ( v504 < 0 )
                break;
              v504 = RtlULongLongAdd(j, (unsigned int)v1605, &j);
              if ( v504 < 0 )
                break;
              v602 = (_DWORD *)j;
              if ( v603 != -1 )
              {
                v504 = RtlULongLongAdd(j, 4LL, &j);
                if ( v504 >= 0 )
                {
                  v605 = j;
                  v1772 = v604;
                  if ( !v604 )
                    v605 = 0LL;
                  v1833 = v605;
                }
                break;
              }
            }
            if ( v504 < 0 )
              goto LABEL_1007;
            if ( (unsigned int)v1641 > 2 )
            {
              v606 = v1642;
              j = (SIZE_T)v1642;
              while ( 1 )
              {
                LODWORD(v1605) = *v606;
                v504 = RtlULongLongAdd((unsigned __int64)v606, 4LL, &j);
                if ( v504 < 0 )
                  break;
                v504 = RtlULongLongAdd(j, (unsigned int)v1605, &j);
                if ( v504 < 0 )
                  break;
                v606 = (_DWORD *)j;
                if ( (unsigned int)(v608 + 1) >= 2 )
                {
                  v504 = RtlULongLongAdd(j, 4LL, &j);
                  if ( v504 >= 0 )
                  {
                    v610 = j;
                    v595 = v609;
                    v1773 = v609;
                    if ( !v609 )
                      v610 = 0LL;
                    v1834 = v610;
                  }
                  break;
                }
              }
              if ( v504 < 0 )
                goto LABEL_1007;
              LODWORD(dwBytes) = 4;
              v504 = RtlUIntAdd(4u, v607, (unsigned int *)&dwBytes);
              if ( v504 < 0
                || (v504 = RtlUIntAdd(dwBytes, v611, (unsigned int *)&dwBytes), v504 < 0)
                || (v504 = RtlUIntAdd(dwBytes, v612, (unsigned int *)&dwBytes), v504 < 0)
                || (v504 = RtlUIntAdd(dwBytes, v613, (unsigned int *)&dwBytes), v504 < 0) )
              {
                v614 = v1708;
              }
              else
              {
                v504 = RtlUIntAdd(dwBytes, v595, (unsigned int *)&dwBytes);
                v614 = v1708;
                if ( v504 >= 0 )
                  v614 = dwBytes;
                v1708 = v614;
              }
              if ( v504 < 0 )
                goto LABEL_1007;
              if ( v614 > 0x400000 )
              {
                v504 = -2147418113;
                goto LABEL_1007;
              }
              v1648 = v614;
            }
            else
            {
LABEL_801:
              v504 = -1073741811;
            }
          }
          if ( v504 < 0 )
            goto LABEL_1007;
          v615 = v1648;
          v616 = GetProcessHeap();
          v617 = HeapAlloc(v616, 8u, v615);
          v618 = v617;
          if ( !v617 )
          {
            v504 = -805306345;
            goto LABEL_1007;
          }
          v1658 = v617;
          if ( !v1610 )
          {
            v504 = -2147024809;
            goto LABEL_1007;
          }
          v1871[0] = v1610;
          v1872 = v1608;
          v1873 = v1648;
          v1871[1] = v617;
          v1874 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v621 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v622 = ((__int64 (__fastcall *)(__int64, _QWORD *))v621)(134LL, v1871);
            v620 = v1648;
            v504 = v622 | 0x10000000;
            if ( v622 >= 0 )
              v620 = v1873;
            v1648 = v620;
          }
          else
          {
            v504 = GetLastError();
            v619 = v504 < 0;
            if ( v504 > 0 )
            {
              v504 = (unsigned __int16)v504 | 0x80070000;
              v619 = v504 < 0;
            }
            if ( !v619 )
              v504 = -2147467259;
            v620 = v1648;
          }
          if ( v504 == -805306333 )
          {
            v504 = -2147024774;
            goto LABEL_1007;
          }
          if ( v504 < 0 )
          {
LABEL_1007:
            v747 = v1609;
            if ( v1609 )
            {
              v748 = GetProcessHeap();
              HeapFree(v748, 0, v747);
            }
            v749 = v1732;
            if ( v1732 )
            {
              v1615 = *((_QWORD *)v1732 + 1);
              if ( v1615 )
              {
                v750 = GetProcessHeap();
                HeapFree(v750, 0, (LPVOID)v1615);
                v749[1] = 0LL;
              }
              v1615 = v749[3];
              if ( v1615 )
              {
                v751 = GetProcessHeap();
                HeapFree(v751, 0, (LPVOID)v1615);
                v749[3] = 0LL;
              }
              v1615 = v749[5];
              if ( v1615 )
              {
                v752 = GetProcessHeap();
                HeapFree(v752, 0, (LPVOID)v1615);
                v749[5] = 0LL;
              }
              v753 = GetProcessHeap();
              HeapFree(v753, 0, v749);
              v1732 = 0LL;
            }
            v754 = (void *)v1610;
            if ( v1610 )
            {
              v755 = GetProcessHeap();
              HeapFree(v755, 0, v754);
            }
            v756 = v1658;
            if ( v1658 )
            {
              v757 = GetProcessHeap();
              HeapFree(v757, 0, v756);
            }
            v758 = v1603;
            if ( v1603 )
            {
              v759 = (void *)*((_QWORD *)v1603 + 1);
              if ( v759 )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                v758 = v1603;
                *((_QWORD *)v1603 + 1) = 0LL;
              }
              v761 = (void *)v758[3];
              if ( v761 )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v761);
                v758 = v1603;
                *((_QWORD *)v1603 + 3) = 0LL;
              }
              v763 = (void *)v758[5];
              if ( v763 )
              {
                v764 = GetProcessHeap();
                HeapFree(v764, 0, v763);
                v765 = v1603;
                *((_QWORD *)v1603 + 5) = 0LL;
              }
              else
              {
                v765 = v1603;
              }
              v766 = GetProcessHeap();
              HeapFree(v766, 0, v765);
            }
            v767 = v1621;
            if ( v1621 )
            {
              v768 = GetProcessHeap();
              HeapFree(v768, 0, v767);
            }
            if ( v504 >= 0 )
            {
              if ( (_DWORD)v1729 )
              {
                v769 = (unsigned int *)v1730;
                if ( v1730 )
                {
                  v1658 = v1730;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v1730, 4LL, (unsigned __int64 *)&v1658) >= 0 )
                  {
                    v773 = (int *)v1658;
                    v1804 = v770;
                    if ( !v770 )
                      v773 = v772;
                    v1885 = v773;
                    if ( v770 == 4 )
                    {
                      v1678 = *v773;
                      if ( v1678 >= 0 && v771 > 1 )
                      {
                        for ( j = (SIZE_T)v769;
                              (int)RtlULongLongAdd((unsigned __int64)v769, 4LL, &j) >= 0
                           && (int)RtlULongLongAdd(j, *v769, &j) >= 0;
                              v769 = (unsigned int *)j )
                        {
                          if ( v774 != -1 )
                          {
                            if ( (int)RtlULongLongAdd(j, 4LL, &j) >= 0 )
                            {
                              v777 = (_QWORD *)j;
                              v1805 = v775;
                              if ( !v775 )
                                v777 = v776;
                              v1886 = v777;
                              if ( v775 == 8 )
                                v1881 = *v777;
                            }
                            goto LABEL_1051;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_1051;
          }
          v1632 = 0LL;
          if ( v620 < 4 )
          {
            v623 = -1073741762;
            v624 = 0LL;
            goto LABEL_860;
          }
          v625 = (unsigned int)*v618;
          v626 = -1LL;
          LODWORD(v1605) = *v618;
          v627 = -1LL;
          if ( v618 + 1 >= v618 )
            v627 = (SIZE_T)(v618 + 1);
          v623 = v618 + 1 < v618 ? 0xC0000095 : 0;
          v1615 = v627;
          if ( v618 + 1 < v618 )
            goto LABEL_859;
          if ( v620 - 4 >= (unsigned int)v625 )
          {
            if ( v627 + v625 >= v627 )
              v626 = v627 + v625;
            v623 = v627 + v625 < v627 ? 0xC0000095 : 0;
            if ( v627 + v625 < v627 )
              goto LABEL_859;
            v629 = -1;
            if ( (unsigned int)v625 < 0xFFFFFFFC )
              v629 = v625 + 4;
            v623 = (unsigned int)v625 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v625 + 4) < 4 )
              goto LABEL_859;
            if ( v620 - v629 >= 4 )
            {
              v630 = *(unsigned int *)v626;
              v631 = -1LL;
              v1601 = *(_DWORD *)v626;
              if ( v626 + 4 >= v626 )
                v631 = v626 + 4;
              v623 = v626 + 4 < v626 ? 0xC0000095 : 0;
              v1889 = v631;
              if ( v626 + 4 < v626 )
                goto LABEL_859;
              v632 = v629 + 4;
              v633 = -1;
              if ( v629 + 4 >= v629 )
                v633 = v629 + 4;
              v623 = v632 < v629 ? 0xC0000095 : 0;
              if ( v632 < v629 )
                goto LABEL_859;
              if ( v620 - v633 >= (unsigned int)v630 )
              {
                v634 = -1LL;
                if ( v631 + v630 >= v631 )
                  v634 = v631 + v630;
                v623 = v631 + v630 < v631 ? 0xC0000095 : 0;
                if ( v631 + v630 < v631 )
                  goto LABEL_859;
                v635 = v633 + v630;
                v636 = -1;
                if ( v633 + (unsigned int)v630 >= v633 )
                  v636 = v633 + v630;
                v623 = v635 < v633 ? 0xC0000095 : 0;
                if ( v635 < v633 )
                  goto LABEL_859;
                if ( v620 - v636 >= 4 )
                {
                  v637 = *(_DWORD *)v634;
                  v638 = -1LL;
                  LODWORD(v1608) = *(_DWORD *)v634;
                  if ( v634 + 4 >= v634 )
                    v638 = v634 + 4;
                  v623 = v634 + 4 < v634 ? 0xC0000095 : 0;
                  v1637 = (LPVOID)v638;
                  if ( v634 + 4 < v634 )
                    goto LABEL_859;
                  v639 = v636 + 4;
                  v640 = -1;
                  if ( v636 + 4 >= v636 )
                    v640 = v636 + 4;
                  v623 = v639 < v636 ? 0xC0000095 : 0;
                  if ( v639 < v636 )
                    goto LABEL_859;
                  if ( v620 - v640 >= v637 )
                  {
                    v641 = v637 + v640;
                    v642 = -1;
                    if ( v637 + v640 >= v640 )
                      v642 = v637 + v640;
                    v623 = v641 < v640 ? 0xC0000095 : 0;
                    if ( v641 < v640 )
                      goto LABEL_859;
                    if ( v620 == v642 && (unsigned int)v625 + v637 + (_DWORD)v630 + 12LL == v620 )
                    {
                      v643 = GetProcessHeap();
                      v644 = (SIZE_T *)HeapAlloc(v643, 8u, 0x30uLL);
                      v645 = v644;
                      if ( !v644 )
                      {
                        v623 = -1073741801;
LABEL_920:
                        v624 = (SIZE_T *)v1632;
                        v662 = 0LL;
                        if ( v623 < 0 )
                        {
                          v662 = (SIZE_T *)v1632;
                          v624 = 0LL;
                        }
                        v1603 = v624;
                        if ( v662 )
                        {
                          v1615 = v662[1];
                          if ( v1615 )
                          {
                            v663 = GetProcessHeap();
                            HeapFree(v663, 0, (LPVOID)v1615);
                            v662[1] = 0LL;
                          }
                          v1615 = v662[3];
                          if ( v1615 )
                          {
                            v664 = GetProcessHeap();
                            HeapFree(v664, 0, (LPVOID)v1615);
                            v662[3] = 0LL;
                          }
                          v1615 = v662[5];
                          if ( v1615 )
                          {
                            v665 = GetProcessHeap();
                            HeapFree(v665, 0, (LPVOID)v1615);
                            v662[5] = 0LL;
                          }
                          v666 = GetProcessHeap();
                          HeapFree(v666, 0, v662);
                          v624 = (SIZE_T *)v1603;
                        }
LABEL_860:
                        v504 = v623 | 0x10000000;
                        if ( v504 < 0 )
                          goto LABEL_1007;
                        v1703 = 0LL;
                        v628 = 0LL;
                        v1793 = 0LL;
                        if ( !v624 || (v1615 = v624[1]) == 0 || !*(_DWORD *)v624 )
                        {
                          v504 = -805306355;
                          goto LABEL_1007;
                        }
                        v667 = *(unsigned int *)v624;
                        LODWORD(v1608) = 0;
                        if ( !v667 )
                          goto LABEL_968;
                        v668 = v667 - 8;
                        v1637 = (LPVOID)v668;
                        v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v668);
                        v670 = 0;
                        j = (SIZE_T)v669;
                        v671 = v669;
                        if ( !v669 )
                        {
                          v628 = v1703;
                          goto LABEL_968;
                        }
                        v672 = (unsigned __int8 *)v1615;
                        LOBYTE(v1604) = 0;
                        v673 = (size_t)v669;
                        v1888 = 0x7F1137FAB69605ELL;
                        v674 = 0;
                        v1889 = (size_t)v671;
                        LODWORD(v1607) = 0;
                        v675 = v668 & 7;
                        if ( (v668 & 7) != 0 )
                        {
                          v1618 = -1;
                          v1629 = 0;
                          HIDWORD(v1607) = 0;
                          v676 = 0;
                          v677 = 56;
                          v678 = 0;
                          do
                          {
                            v679 = *v672;
                            v1632 = v672 + 1;
                            if ( v676 >= 4 )
                            {
                              v680 = (v679 << v677) | HIDWORD(v1607);
                              HIDWORD(v1607) = v680;
                            }
                            else
                            {
                              v680 = HIDWORD(v1607);
                              v678 |= v679 << (v677 - 32);
                            }
                            ++v676;
                            v677 -= 8;
                            v672 = (unsigned __int8 *)v1632;
                          }
                          while ( v676 < (int)v675 );
                          LODWORD(v1607) = v678;
                          v681 = v678 ^ 0x92F65A5;
                          v682 = v680 ^ 0x699A899C;
                          v1629 = v678 ^ 0x92F65A5;
                          v1618 = v680 ^ 0x699A899C;
                          v683 = 0;
                          if ( (v668 & 7) != 0 )
                          {
                            v684 = v671;
                            do
                            {
                              v1632 = v684 + 1;
                              if ( v683 >= 4 )
                              {
                                v682 = __ROL4__(v682, 8);
                                v685 = v682;
                              }
                              else
                              {
                                v681 = __ROL4__(v681, 8);
                                v685 = v681;
                              }
                              *v684 = v685;
                              ++v683;
                              v684 = v1632;
                            }
                            while ( v683 < (int)v675 );
                            v681 = v1629;
                            v673 = (size_t)v1632;
                            v682 = v1618;
                            v1889 = (size_t)v1632;
                          }
                          else
                          {
                            v673 = (size_t)v671;
                          }
                          if ( v675 <= 4 )
                          {
                            v670 = 0;
                            v1618 = 0;
                            if ( v675 < 4 )
                            {
                              v681 = v681 >> (8 * (4 - v675)) << (8 * (4 - v675));
                              v673 = v1889;
                              v1629 = v681;
                            }
LABEL_954:
                            v686 = v668 >> 3;
                            if ( v668 >> 3 )
                            {
                              v687 = HIDWORD(v1888);
                              v688 = (_BYTE *)(v673 + 7);
                              v689 = HIDWORD(v1607);
                              v690 = v672 + 2;
                              v691 = v1607;
                              LODWORD(dwBytes) = WORD2(v1888);
                              HIDWORD(dwBytes) = 24670;
                              v1601 = WORD1(v1888);
                              v692 = HIWORD(HIDWORD(v1888));
                              do
                              {
                                v693 = *(v690 - 1) | (*(v690 - 2) << 8);
                                v694 = v690[2] << 8;
                                v695 = *v690;
                                v690 += 8;
                                v696 = *(v690 - 7) | ((v695 | (v693 << 8)) << 8);
                                v697 = v696 ^ v681;
                                v698 = *(v690 - 3) | ((*(v690 - 4) | ((*(v690 - 5) | v694) << 8)) << 8);
                                v699 = v697 ^ v698 ^ v670 ^ v687 ^ 0xAB69605E;
                                v700 = (__ROL4__(v699, 10) + dwBytes * __ROL4__(v699 + 1419157410, 5)) ^ v697;
                                v701 = (WORD1(v1888) * __ROR4__(v700 + v687, 9) - __ROL4__(v700, 2)) ^ v699;
                                v702 = (HIDWORD(dwBytes) * (v701 - dwBytes) - (v701 >> 13)) ^ v700;
                                v703 = (v692 * __ROL4__(WORD1(v1888) ^ v702, 6) - __ROL4__(v702, 2)) ^ v701;
                                v704 = (v687 - (v703 ^ 0xAB69605E)) ^ v702;
                                v705 = (v1601 * (dwBytes ^ v704)) ^ __ROR4__(v704, 6) ^ v703;
                                v706 = (__ROL4__(v705, 2) + HIDWORD(dwBytes) * __ROR4__(v705 + v687, 15)) ^ v704;
                                v707 = (v692 * __ROR4__(v706 + 1419157410, 14) - __ROL4__(v706, 8)) ^ v705;
                                v708 = __ROR4__(v707, 10) ^ (dwBytes * __ROR4__(v707 ^ 0xAB69605E, 12)) ^ v706;
                                v709 = (v708 >> 10) ^ (WORD1(v1888) * (v692 ^ v708)) ^ v707;
                                v710 = (v692 * (HIDWORD(dwBytes) + __ROR4__(~v709, 5))) ^ v708;
                                v711 = (v710 - v692) ^ 0xAB69605E ^ v709;
                                v712 = ((v711 >> 2) + dwBytes * __ROL4__(v692 ^ v711, 2)) ^ v710;
                                v713 = (__ROL4__(v712, 7) + WORD1(v1888) * __ROR4__(v712 - v687, 6)) ^ v711;
                                v714 = (HIDWORD(dwBytes) * (v713 ^ dwBytes) + __ROR4__(v713, 9)) ^ v712;
                                v715 = (__ROL4__(v714, 7) + v692 * __ROL4__(v714 ^ WORD1(v1888), 5)) ^ v713;
                                v716 = v715 ^ v687 ^ 0xAB69605E ^ v714;
                                v717 = (dwBytes * (__ROR4__(v716, 3) - WORD1(v1888))) ^ v715;
                                v718 = (HIDWORD(dwBytes) * __ROR4__(v717 - v687, 1) - __ROR4__(v717, 6)) ^ v716;
                                v719 = (__ROL4__(v718, 14) + v692 * __ROL4__(v718 - 1419157410, 3)) ^ v717;
                                v720 = (dwBytes * __ROL4__(v719 - 1419157410, 15) - __ROR4__(v719, 14)) ^ v718;
                                v721 = (v720 >> 3) ^ (WORD1(v1888) * (v720 ^ HIDWORD(dwBytes))) ^ v719;
                                v1618 = v689 ^ v721;
                                v689 = v698;
                                v722 = v691 ^ __ROL4__(v721, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v721 ^ v687, 4));
                                v691 = v696;
                                v1629 = v722 ^ v720;
                                *(v688 - 4) = v722 ^ v720;
                                v1629 = __ROR4__(v1629, 8);
                                *v688 = v1618;
                                v688 += 8;
                                v1618 = __ROR4__(v1618, 8);
                                *(v688 - 13) = v1629;
                                v1629 = __ROR4__(v1629, 8);
                                *(v688 - 9) = v1618;
                                v1618 = __ROR4__(v1618, 8);
                                *(v688 - 14) = v1629;
                                v1629 = __ROR4__(v1629, 8);
                                *(v688 - 10) = v1618;
                                v1618 = __ROR4__(v1618, 8);
                                *(v688 - 15) = v1629;
                                *(v688 - 11) = v1618;
                                v681 = __ROR4__(v1629, 8);
                                v670 = __ROR4__(v1618, 8);
                                v1629 = v681;
                                v1618 = v670;
                                --v686;
                              }
                              while ( v686 );
                              v674 = v1604;
                              v4 = v1664;
                              v15 = -2147024882;
                              v16 = LastError;
                              v668 = (unsigned __int64)v1637;
                              v671 = (DirectUI *)j;
                            }
                            for ( k = 0LL; k < v668; ++k )
                              v674 ^= *((_BYTE *)v671 + k);
                            if ( v674 == *(_QWORD *)(v668 + v1615) )
                            {
                              v628 = v671;
                              v1703 = v671;
                              v1793 = v668;
                              v671 = 0LL;
                              v724 = v1608;
                            }
                            else
                            {
                              v628 = v1703;
                              v724 = -1073425151;
                            }
                            if ( v671 )
                            {
                              DirectUI::HFree(v671, 0LL);
                              v628 = v1703;
                            }
                            if ( v724 >= 0 )
                            {
                              v725 = v1793;
                              v504 = 0x10000000;
                              v1621 = v628;
                              v628 = 0LL;
                              v1692 = v1793;
                              v1703 = 0LL;
                              goto LABEL_969;
                            }
LABEL_968:
                            v725 = v1692;
                            v504 = -805306367;
LABEL_969:
                            if ( v628 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v628);
                              v725 = v1692;
                              v1703 = 0LL;
                            }
                            if ( v504 >= 0 )
                            {
                              v727 = (char *)v1621;
                              HIDWORD(dwBytes) = 0;
                              v1637 = v1621;
                              if ( v725 >= 4 )
                              {
                                v1601 = *(_DWORD *)v1621;
                                v729 = RtlULongLongAdd((unsigned __int64)v1621, 4LL, (unsigned __int64 *)&v1637);
                                if ( v729 < 0 )
                                  goto LABEL_1006;
                                v729 = RtlUIntAdd(0, v728, (unsigned int *)&dwBytes + 1);
                                if ( v729 < 0 )
                                  goto LABEL_1006;
                                if ( v730 - HIDWORD(dwBytes) >= v731 )
                                {
                                  LODWORD(v1607) = *(_DWORD *)v1637;
                                  v729 = RtlULongLongAdd((unsigned __int64)v1637, 4LL, (unsigned __int64 *)&v1637);
                                  if ( v729 < 0 )
                                    goto LABEL_1006;
                                  v729 = RtlUIntAdd(HIDWORD(dwBytes), 4, (unsigned int *)&dwBytes + 1);
                                  if ( v729 < 0 )
                                    goto LABEL_1006;
                                  if ( v732 - HIDWORD(dwBytes) >= v733 )
                                  {
                                    v729 = RtlUIntAdd(HIDWORD(dwBytes), v733, (unsigned int *)&dwBytes + 1);
                                    if ( v729 < 0 )
                                      goto LABEL_1006;
                                    v736 = &v727[v734];
                                    v737 = v1637;
                                    if ( v736 >= (char *)v1637 + v735
                                      && (unsigned __int64)v1621 + v734 - v735 - (_QWORD)v1637 < 8 )
                                    {
                                      HIDWORD(v1607) = 0;
                                      v738 = 0LL;
                                      v1889 = 0LL;
                                      v729 = 0;
                                      if ( !v1637 )
                                      {
LABEL_995:
                                        if ( (_DWORD)v735 )
                                        {
                                          v746 = GetProcessHeap();
                                          v1889 = (size_t)HeapAlloc(v746, 8u, (unsigned int)v1607);
                                          v738 = (void *)v1889;
                                          if ( !v1889 )
                                          {
                                            v729 = -1073741801;
                                            goto LABEL_1003;
                                          }
                                          LODWORD(v735) = v1607;
                                          v729 = 0;
                                        }
                                        if ( v737 )
                                        {
                                          memcpy_0(v738, v737, (unsigned int)v735);
                                          v738 = (void *)v1889;
                                        }
                                        v1729 = __PAIR64__(v1607, HIDWORD(v1607));
                                        v1730 = v738;
LABEL_1003:
                                        if ( v729 < 0 || v1601 == (_DWORD)v1729 )
                                          goto LABEL_1006;
                                        goto LABEL_1005;
                                      }
                                      v729 = RtlULongLongAdd((unsigned __int64)v1637, (unsigned int)v735, &v1615);
                                      if ( v729 < 0 )
                                        goto LABEL_1003;
                                      v740 = v1615;
                                      if ( (unsigned __int64)v737 < v1615 )
                                      {
                                        do
                                        {
                                          v729 = RtlULongLongAdd((unsigned __int64)v739, 4LL, &v1615);
                                          if ( v729 < 0 )
                                            goto LABEL_1003;
                                          if ( v1615 > v742 )
                                            goto LABEL_998;
                                          v743 = RtlUIntAdd(4u, *v741, (unsigned int *)&v1605);
                                          v729 = v743;
                                          if ( v743 >= 0 )
                                            v745 = v1605;
                                          v1774 = v745;
                                          if ( v743 < 0 )
                                            goto LABEL_1003;
                                          v729 = RtlULongLongAdd(v744, v745, (unsigned __int64 *)&v1632);
                                          if ( v729 < 0 )
                                            goto LABEL_1003;
                                          v739 = v1632;
                                          if ( (unsigned __int64)v1632 > v740 )
                                            goto LABEL_998;
                                          ++HIDWORD(v1607);
                                        }
                                        while ( (unsigned __int64)v1632 < v740 );
                                      }
                                      if ( v739 == (void *)v740 )
                                      {
                                        LODWORD(v735) = v1607;
                                        v738 = (void *)v1889;
                                        goto LABEL_995;
                                      }
LABEL_998:
                                      v729 = -1073741811;
LABEL_1006:
                                      v504 = v729 | 0x10000000;
                                      goto LABEL_1007;
                                    }
                                  }
                                }
                              }
LABEL_1005:
                              v729 = -1073741762;
                              goto LABEL_1006;
                            }
                            goto LABEL_1007;
                          }
                          v670 = v682 >> (8 * (8 - v675)) << (8 * (8 - v675));
                          v673 = v1889;
                        }
                        else
                        {
                          HIDWORD(v1607) = -1;
                          v681 = 0;
                          v1629 = 0;
                        }
                        v1618 = v670;
                        goto LABEL_954;
                      }
                      v646 = (const void *)v1615;
                      if ( v1615 )
                      {
                        v647 = (unsigned int)v1605;
                        *(_DWORD *)v645 = v1605;
                        v1615 = v647;
                        v648 = GetProcessHeap();
                        v649 = HeapAlloc(v648, 8u, v1615);
                        if ( !v649 )
                        {
LABEL_900:
                          v623 = -1073741801;
                          goto LABEL_912;
                        }
                        v645[1] = (SIZE_T)v649;
                        memcpy_0(v649, v646, v1615);
                      }
                      else
                      {
                        *(_DWORD *)v644 = 0;
                        v644[1] = 0LL;
                      }
                      v650 = (const void *)v1889;
                      if ( v1889 )
                      {
                        v651 = (unsigned int)v1601;
                        *((_DWORD *)v645 + 4) = v1601;
                        v1615 = v651;
                        v652 = GetProcessHeap();
                        v653 = HeapAlloc(v652, 8u, v1615);
                        if ( !v653 )
                          goto LABEL_900;
                        v645[3] = (SIZE_T)v653;
                        memcpy_0(v653, v650, v1615);
                      }
                      else
                      {
                        *((_DWORD *)v645 + 4) = 0;
                        v645[3] = 0LL;
                      }
                      v654 = v1637;
                      if ( v1637 )
                      {
                        v655 = (unsigned int)v1608;
                        *((_DWORD *)v645 + 8) = v1608;
                        v1615 = v655;
                        v656 = GetProcessHeap();
                        v657 = HeapAlloc(v656, 8u, v1615);
                        if ( !v657 )
                          goto LABEL_900;
                        v645[5] = (SIZE_T)v657;
                        memcpy_0(v657, v654, v1615);
                      }
                      else
                      {
                        *((_DWORD *)v645 + 8) = 0;
                        v645[5] = 0LL;
                      }
                      v1632 = v645;
                      v623 = 0;
                      v645 = 0LL;
LABEL_912:
                      if ( v645 )
                      {
                        v1615 = v645[1];
                        if ( v1615 )
                        {
                          v658 = GetProcessHeap();
                          HeapFree(v658, 0, (LPVOID)v1615);
                          v645[1] = 0LL;
                        }
                        v1615 = v645[3];
                        if ( v1615 )
                        {
                          v659 = GetProcessHeap();
                          HeapFree(v659, 0, (LPVOID)v1615);
                          v645[3] = 0LL;
                        }
                        v1615 = v645[5];
                        if ( v1615 )
                        {
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, (LPVOID)v1615);
                          v645[5] = 0LL;
                        }
                        v661 = GetProcessHeap();
                        HeapFree(v661, 0, v645);
                      }
                      goto LABEL_920;
                    }
                  }
                }
              }
            }
          }
          v623 = -1073741762;
LABEL_859:
          v624 = (SIZE_T *)v1603;
          goto LABEL_860;
        }
      }
    }
LABEL_1051:
    v450 = v1606;
    goto LABEL_1052;
  }
  v16 = -2147024882;
LABEL_33:
  v17 = v1678;
LABEL_34:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1621);
  if ( v16 >= 0 && v17 == 4 )
    v1724 = *v1768;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1768);
  v785 = 0LL;
  v1748 = 0LL;
  v1722 = 0;
  v1610 = 0LL;
  v1668 = 0;
  v1721 = 0;
  v786 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1610, (__int64)v786);
  v1658 = (void *)v1610;
  if ( !v1610 )
  {
LABEL_2107:
    v1265 = v1682;
    goto LABEL_2108;
  }
  v1603 = 0LL;
  v1613 = 0LL;
  v1614 = 0LL;
  v1662 = 0LL;
  v787 = 0LL;
  v1663 = 0LL;
  v1836 = &unk_180678880;
  v1717 = 0;
  v1666 = 0;
  v1797 = 160LL;
  v788 = GetProcessHeap();
  v789 = HeapAlloc(v788, 8u, 0xA0uLL);
  pcchLength = (size_t)v789;
  v790 = v789;
  if ( !v789 )
  {
    v15 = -1073741801;
    v1599 = -1073741801;
    goto LABEL_1665;
  }
  memcpy_0(v789, v1836, v1797);
  v791 = (unsigned int)v1797;
  v787 = v790;
  v1606 = v790;
  v1837 = &unk_1806787D0;
  v1798 = 8LL;
  v792 = GetProcessHeap();
  v793 = HeapAlloc(v792, 8u, 8uLL);
  v1615 = (SIZE_T)v793;
  v790 = v793;
  if ( !v793 )
  {
    v15 = -1073741801;
    v1599 = -1073741801;
    goto LABEL_1664;
  }
  memcpy_0(v793, v1837, v1798);
  v794 = v1798;
  v1603 = v790;
  v1801 = __rdtsc();
  LODWORD(v790) = 0;
  LODWORD(dwBytes) = 0;
  v795 = RtlUIntAdd(4u, 4, (unsigned int *)&v1605);
  v796 = v1650;
  v15 = v795;
  v1599 = v795;
  if ( v795 >= 0 )
    v796 = v1605;
  v1650 = v796;
  if ( v795 < 0 )
    goto LABEL_1663;
  v797 = RtlUIntAdd(0, v796, (unsigned int *)&dwBytes);
  v15 = v797 | 0x10000000;
  v1599 = v797 | 0x10000000;
  if ( v797 < 0 )
    goto LABEL_1663;
  v799 = RtlUIntAdd(v798, v791, (unsigned int *)&v1605);
  v1599 = v799;
  v15 = v799;
  if ( v799 >= 0 )
    v800 = v1605;
  v1650 = v800;
  if ( v799 < 0 )
    goto LABEL_1663;
  v801 = RtlUIntAdd(dwBytes, v800, (unsigned int *)&dwBytes);
  v15 = v803 | v801;
  v1599 = v803 | v801;
  if ( (v803 | v801) < 0 )
    goto LABEL_1663;
  v804 = RtlUIntAdd(v802, v794, (unsigned int *)&v1605);
  v1599 = v804;
  v15 = v804;
  if ( v804 >= 0 )
    v805 = v1605;
  v1650 = v805;
  if ( v804 < 0 )
    goto LABEL_1663;
  v806 = RtlUIntAdd(dwBytes, v805, (unsigned int *)&dwBytes);
  v15 = v808 | v806;
  v1599 = v808 | v806;
  if ( (v808 | v806) < 0 )
    goto LABEL_1663;
  v809 = RtlUIntAdd(v807, 8, (unsigned int *)&v1605);
  v1599 = v809;
  v15 = v809;
  if ( v809 >= 0 )
    v810 = v1605;
  v1650 = v810;
  if ( v809 < 0 )
    goto LABEL_1663;
  v811 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes);
  v15 = v813 | v811;
  v1599 = v813 | v811;
  if ( (v813 | v811) < 0 )
    goto LABEL_1663;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v812, &v1626) < 0 )
  {
LABEL_1085:
    v15 = -1073741762;
    goto LABEL_1086;
  }
  v814 = RtlUIntAdd(4u, 2 * ((int)v1626 + 1), (unsigned int *)&v1605);
  v1599 = v814;
  v15 = v814;
  if ( v814 >= 0 )
    v815 = v1605;
  v1650 = v815;
  if ( v814 < 0 )
    goto LABEL_1663;
  v816 = RtlUIntAdd(dwBytes, v815, (unsigned int *)&dwBytes);
  v15 = v818 | v816;
  v1599 = v818 | v816;
  if ( (v818 | v816) < 0 )
    goto LABEL_1663;
  v819 = RtlUIntAdd(v817, v817, (unsigned int *)&v1605);
  v1599 = v819;
  v15 = v819;
  if ( v819 >= 0 )
    v820 = v1605;
  v1650 = v820;
  if ( v819 < 0 )
    goto LABEL_1663;
  v821 = RtlUIntAdd(dwBytes, v820, (unsigned int *)&dwBytes);
  v15 = v823 | v821;
  v1599 = v823 | v821;
  if ( (v823 | v821) < 0 )
    goto LABEL_1663;
  v824 = RtlUIntAdd(v822, v822, (unsigned int *)&v1605);
  v1599 = v824;
  v15 = v824;
  if ( v824 >= 0 )
    v825 = v1605;
  v1650 = v825;
  if ( v824 < 0 )
    goto LABEL_1663;
  v826 = RtlUIntAdd(dwBytes, v825, (unsigned int *)&dwBytes);
  v15 = v827 | v826;
  v1599 = v827 | v826;
  if ( (v827 | v826) < 0 )
    goto LABEL_1663;
  HIDWORD(v1613) = dwBytes;
  v828 = dwBytes;
  v829 = GetProcessHeap();
  v830 = HeapAlloc(v829, 8u, v828);
  v790 = 0LL;
  if ( !v830 )
  {
    v15 = -1073741801;
    goto LABEL_1086;
  }
  v1614 = v830;
  LODWORD(v1613) = 0;
  v1775 = 0;
  v15 = RtlULongLongAdd((unsigned __int64)v830, 4LL, (unsigned __int64 *)&v1627);
  v1599 = v15;
  if ( v15 < 0 )
    goto LABEL_1663;
  if ( v831 + 2 > (_DWORD *)((char *)v831 + HIDWORD(v1613)) )
    goto LABEL_1103;
  v832 = v1627;
  *v831 = 4;
  *v832 = v1775;
  v833 = v1613 + 1;
  LODWORD(v1613) = v1613 + 1;
  if ( !(_DWORD)v791 )
  {
    v15 = -1073741811;
    v1599 = -1073741811;
LABEL_1120:
    v835 = 4LL;
    goto LABEL_1121;
  }
  if ( v1614 )
  {
    v838 = (int *)v1614;
    v1889 = (size_t)v1614;
    if ( v833 )
    {
      while ( 1 )
      {
        v839 = RtlUIntAdd(4u, *v838, (unsigned int *)&v1605);
        v1599 = v839;
        v15 = v839;
        if ( v839 >= 0 )
          v842 = v1605;
        v1693 = v842;
        if ( v839 < 0 )
          break;
        v1599 = RtlULongLongAdd(v841, v842, &v1889);
        v15 = v1599;
        if ( v1599 < 0 )
          goto LABEL_1120;
        v838 = (int *)v1889;
        if ( v843 + 1 >= (unsigned int)v1613 )
          goto LABEL_1117;
      }
      v835 = v840;
      goto LABEL_1121;
    }
LABEL_1117:
    v1599 = RtlULongLongAdd((unsigned __int64)v838, 4LL, (unsigned __int64 *)&v1627);
    v15 = v1599;
    if ( v1599 >= 0 )
    {
      if ( (char *)v844 + v791 + 4 > (char *)v1614 + HIDWORD(v1613) )
        goto LABEL_1103;
      v845 = (const void *)pcchLength;
      v846 = v1627;
      *v844 = v791;
      memcpy_0(v846, v845, v791);
      LODWORD(v1613) = v1613 + 1;
    }
    goto LABEL_1120;
  }
  v834 = v791;
  v835 = 4LL;
  v836 = RtlUIntAdd(4u, v834, (unsigned int *)&v1605);
  v837 = v1693;
  v15 = v836;
  v1599 = v836;
  if ( v836 >= 0 )
    v837 = v1605;
  v1693 = v837;
  if ( v836 >= 0 )
  {
    v1599 = RtlUIntAdd(HIDWORD(v1613), v837, (unsigned int *)&v1613 + 1);
    v15 = v1599;
    if ( v1599 >= 0 )
    {
      LODWORD(v1613) = v1613 + 1;
      goto LABEL_1122;
    }
  }
LABEL_1121:
  if ( v15 < 0 )
    goto LABEL_1663;
LABEL_1122:
  if ( v794 )
  {
    if ( v1614 )
    {
      v849 = (int *)v1614;
      v1889 = (size_t)v1614;
      if ( (_DWORD)v1613 )
      {
        while ( 1 )
        {
          v850 = RtlUIntAdd(v835, *v849, (unsigned int *)&v1605);
          v1599 = v850;
          v15 = v850;
          if ( v850 >= 0 )
            v852 = v1605;
          v1694 = v852;
          if ( v850 < 0 )
            break;
          v1599 = RtlULongLongAdd(v851, v852, &v1889);
          v15 = v1599;
          if ( v1599 < 0 )
            break;
          v849 = (int *)v1889;
          if ( v853 + 1 >= (unsigned int)v1613 )
            goto LABEL_1137;
        }
      }
      else
      {
LABEL_1137:
        v1599 = RtlULongLongAdd((unsigned __int64)v849, v835, (unsigned __int64 *)&v1627);
        v15 = v1599;
        if ( v1599 >= 0 )
        {
          if ( (char *)v854 + v794 + 4 > (char *)v1614 + HIDWORD(v1613) )
            goto LABEL_1103;
          v855 = (const void *)v1615;
          v856 = v1627;
          *v854 = v794;
          memcpy_0(v856, v855, v794);
          LODWORD(v1613) = v1613 + 1;
        }
      }
    }
    else
    {
      v847 = RtlUIntAdd(v835, v794, (unsigned int *)&v1605);
      v848 = v1694;
      v15 = v847;
      v1599 = v847;
      if ( v847 >= 0 )
        v848 = v1605;
      v1694 = v848;
      if ( v847 >= 0 )
      {
        v1599 = RtlUIntAdd(HIDWORD(v1613), v848, (unsigned int *)&v1613 + 1);
        v15 = v1599;
        if ( v1599 >= 0 )
        {
          LODWORD(v1613) = v1613 + 1;
          goto LABEL_1142;
        }
      }
    }
  }
  else
  {
    v15 = -1073741811;
    v1599 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1663;
LABEL_1142:
  v1838 = v1801;
  if ( v1614 )
  {
    v859 = (int *)v1614;
    v1889 = (size_t)v1614;
    if ( (_DWORD)v1613 )
    {
      while ( 1 )
      {
        v860 = RtlUIntAdd(v835, *v859, (unsigned int *)&v1605);
        v1599 = v860;
        v15 = v860;
        if ( v860 >= 0 )
          v862 = v1605;
        v1695 = v862;
        if ( v860 < 0 )
          break;
        v1599 = RtlULongLongAdd(v861, v862, &v1889);
        v15 = v1599;
        if ( v1599 < 0 )
          break;
        v859 = (int *)v1889;
        if ( v863 + 1 >= (unsigned int)v1613 )
          goto LABEL_1154;
      }
    }
    else
    {
LABEL_1154:
      v1599 = RtlULongLongAdd((unsigned __int64)v859, v835, (unsigned __int64 *)&v1627);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        if ( v864 + 3 > (_DWORD *)((char *)v1614 + HIDWORD(v1613)) )
          goto LABEL_1103;
        v865 = v1627;
        *v864 = 8;
        *v865 = v1838;
        LODWORD(v1613) = v1613 + 1;
      }
    }
  }
  else
  {
    v857 = RtlUIntAdd(v835, 8, (unsigned int *)&v1605);
    v858 = v1695;
    v15 = v857;
    v1599 = v857;
    if ( v857 >= 0 )
      v858 = (unsigned int)v1605;
    v1695 = v858;
    if ( v857 >= 0 )
    {
      v1599 = RtlUIntAdd(HIDWORD(v1613), v858, (unsigned int *)&v1613 + 1);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        LODWORD(v1613) = v1613 + 1;
        goto LABEL_1158;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1663;
LABEL_1158:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v858, &v1889) < 0 )
    goto LABEL_1085;
  v1599 = RtlULongLongAdd(v1889, 1LL, &v1889);
  v15 = v1599;
  if ( v1599 >= 0 )
  {
    if ( 2 * (_DWORD)v1889 )
    {
      if ( !v1614 )
      {
        v866 = RtlUIntAdd(v835, 2 * (int)v1889, (unsigned int *)&v1605);
        v867 = v1696;
        v15 = v866;
        v1599 = v866;
        if ( v866 >= 0 )
          v867 = v1605;
        v1696 = v867;
        if ( v866 >= 0 )
        {
          v1599 = RtlUIntAdd(HIDWORD(v1613), v867, (unsigned int *)&v1613 + 1);
          v15 = v1599;
          if ( v1599 >= 0 )
          {
            LODWORD(v1613) = v1613 + 1;
            v15 = 0;
            v1599 = 0;
          }
        }
        goto LABEL_1181;
      }
      v868 = (int *)v1614;
      v1889 = (size_t)v1614;
      if ( (_DWORD)v1613 )
      {
        while ( 1 )
        {
          v869 = RtlUIntAdd(4u, *v868, (unsigned int *)&v1605);
          v1599 = v869;
          v15 = v869;
          if ( v869 >= 0 )
            v872 = v1605;
          v1696 = v872;
          if ( v869 < 0 )
            break;
          v1599 = RtlULongLongAdd(v871, v872, &v1889);
          v15 = v1599;
          if ( v1599 < 0 )
          {
            v790 = 0LL;
            v835 = 4LL;
            goto LABEL_1181;
          }
          v868 = (int *)v1889;
          LODWORD(v790) = (_DWORD)v790 + 1;
          if ( (unsigned int)v790 >= (unsigned int)v1613 )
            goto LABEL_1173;
        }
        v790 = 0LL;
        v835 = v870;
        goto LABEL_1181;
      }
LABEL_1173:
      v835 = 4LL;
      v790 = 0LL;
      v1599 = RtlULongLongAdd((unsigned __int64)v868, 4LL, (unsigned __int64 *)&v1627);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1181;
      if ( (char *)v873 + v874 + 4 <= (char *)v1614 + HIDWORD(v1613) )
      {
        v875 = v1627;
        *v873 = v874;
        memcpy_0(v875, L"feclient-EfsEnabledBasic", (unsigned int)v874);
        LODWORD(v1613) = v1613 + 1;
        goto LABEL_1181;
      }
      v15 = -1073741789;
    }
    else
    {
      v15 = -1073741811;
    }
    v1599 = v15;
  }
LABEL_1181:
  if ( v15 < 0 )
    goto LABEL_1663;
  v1776 = v1668;
  if ( v1614 )
  {
    v878 = (int *)v1614;
    v1889 = (size_t)v1614;
    if ( (_DWORD)v1613 )
    {
      while ( 1 )
      {
        v879 = RtlUIntAdd(v835, *v878, (unsigned int *)&v1605);
        v1599 = v879;
        v15 = v879;
        if ( v879 >= 0 )
          v881 = v1605;
        v1697 = v881;
        if ( v879 < 0 )
          break;
        v1599 = RtlULongLongAdd(v880, v881, &v1889);
        v15 = v1599;
        if ( v1599 < 0 )
          break;
        v878 = (int *)v1889;
        if ( v882 + 1 >= (unsigned int)v1613 )
          goto LABEL_1194;
      }
    }
    else
    {
LABEL_1194:
      v1599 = RtlULongLongAdd((unsigned __int64)v878, v835, (unsigned __int64 *)&v1627);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        if ( v883 + 2 > (_DWORD *)((char *)v1614 + HIDWORD(v1613)) )
          goto LABEL_1103;
        v884 = v1627;
        *v883 = v835;
        *v884 = v1776;
        LODWORD(v1613) = v1613 + 1;
      }
    }
  }
  else
  {
    v876 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
    v877 = v1697;
    v15 = v876;
    v1599 = v876;
    if ( v876 >= 0 )
      v877 = v1605;
    v1697 = v877;
    if ( v876 >= 0 )
    {
      v1599 = RtlUIntAdd(HIDWORD(v1613), v877, (unsigned int *)&v1613 + 1);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        LODWORD(v1613) = v1613 + 1;
        goto LABEL_1198;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1663;
LABEL_1198:
  v1679 = v835;
  if ( v1614 )
  {
    v887 = (int *)v1614;
    v1889 = (size_t)v1614;
    if ( (_DWORD)v1613 )
    {
      while ( 1 )
      {
        v888 = RtlUIntAdd(v835, *v887, (unsigned int *)&v1605);
        v1599 = v888;
        v15 = v888;
        if ( v888 >= 0 )
          v890 = v1605;
        v1698 = v890;
        if ( v888 < 0 )
          break;
        v1599 = RtlULongLongAdd(v889, v890, &v1889);
        v15 = v1599;
        if ( v1599 < 0 )
          break;
        v887 = (int *)v1889;
        if ( v891 + 1 >= (unsigned int)v1613 )
          goto LABEL_1210;
      }
    }
    else
    {
LABEL_1210:
      v1599 = RtlULongLongAdd((unsigned __int64)v887, v835, (unsigned __int64 *)&v1627);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        if ( v892 + 2 > (_DWORD *)((char *)v1614 + HIDWORD(v1613)) )
          goto LABEL_1103;
        v893 = v1627;
        *v892 = v835;
        *v893 = v1679;
        LODWORD(v1613) = v1613 + 1;
      }
    }
  }
  else
  {
    v885 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
    v886 = v1698;
    v15 = v885;
    v1599 = v885;
    if ( v885 >= 0 )
      v886 = v1605;
    v1698 = v886;
    if ( v885 >= 0 )
    {
      v1599 = RtlUIntAdd(HIDWORD(v1613), v886, (unsigned int *)&v1613 + 1);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        LODWORD(v1613) = v1613 + 1;
        goto LABEL_1214;
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_1663;
LABEL_1214:
  v894 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
  v896 = v1655;
  v15 = v894;
  v1599 = v894;
  if ( v894 >= 0 )
    v896 = v1605;
  v1655 = v896;
  if ( v894 < 0 )
    goto LABEL_1239;
  LODWORD(dwBytes) = v896;
  v897 = RtlUIntAdd(v895, 8, (unsigned int *)&v1605);
  v1599 = v897;
  v899 = v898;
  v15 = v897;
  if ( v897 >= 0 )
    v899 = v1605;
  v1655 = v899;
  if ( v897 < 0 )
    goto LABEL_1239;
  v1599 = RtlUIntAdd(v898, v899, (unsigned int *)&dwBytes);
  v15 = v1599;
  if ( v1599 < 0 )
    goto LABEL_1239;
  v900 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
  v1599 = v900;
  v15 = v900;
  if ( v900 >= 0 )
    v901 = v1605;
  v1655 = v901;
  if ( v900 < 0 )
    goto LABEL_1239;
  v1599 = RtlUIntAdd(dwBytes, v901, (unsigned int *)&dwBytes);
  v15 = v1599;
  if ( v1599 < 0 )
    goto LABEL_1239;
  v902 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
  v1599 = v902;
  v15 = v902;
  if ( v902 >= 0 )
    v903 = v1605;
  v1655 = v903;
  if ( v902 < 0 )
    goto LABEL_1239;
  v1599 = RtlUIntAdd(dwBytes, v903, (unsigned int *)&dwBytes);
  v15 = v1599;
  if ( v1599 < 0 )
    goto LABEL_1239;
  v904 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
  v1599 = v904;
  v15 = v904;
  if ( v904 >= 0 )
    v905 = v1605;
  v1655 = v905;
  if ( v904 < 0 )
    goto LABEL_1239;
  v1599 = RtlUIntAdd(dwBytes, v905, (unsigned int *)&dwBytes);
  v15 = v1599;
  if ( v1599 < 0 )
    goto LABEL_1239;
  v906 = RtlUIntAdd(v835, v835, (unsigned int *)&v1605);
  v1599 = v906;
  v15 = v906;
  if ( v906 >= 0 )
    v907 = v1605;
  v1655 = v907;
  if ( v906 < 0 )
  {
LABEL_1239:
    v908 = v1679;
  }
  else
  {
    v15 = RtlUIntAdd(dwBytes, v907, (unsigned int *)&dwBytes);
    v1599 = v15;
    v908 = v1679;
    if ( v15 >= 0 )
      v908 = dwBytes;
  }
  v1645 = v908;
  if ( v15 < 0 )
    goto LABEL_1663;
  j = 0LL;
  v909 = 0;
  v1733 = 0LL;
  v1887 = 0LL;
  v1601 = 0;
  pcchLength = 0LL;
  v1647 = 0;
  v1609 = 0LL;
  v1637 = 0LL;
  v1701 = 0;
  v1799 = __rdtsc();
  v1657 = 8;
  v911 = RtlUIntAdd(8u, SHIDWORD(v1613), &v1657);
  if ( v911 >= 0 )
  {
    v912 = (v1657 + 7) & 0xFFFFFFF8;
    if ( v912 < v1657 )
    {
      v911 = -1073741675;
      goto LABEL_1254;
    }
    v1657 = (v1657 + 7) & 0xFFFFFFF8;
    v913 = v912;
    v914 = GetProcessHeap();
    v915 = HeapAlloc(v914, 8u, v913);
    if ( v915 )
    {
      v1621 = v915;
      *v915 = v1613;
      v911 = RtlULongLongAdd((unsigned __int64)v915, 4LL, (unsigned __int64 *)&v1621);
      if ( v911 < 0
        || (v917 = v1621,
            *(_DWORD *)v1621 = HIDWORD(v1613),
            v911 = RtlULongLongAdd((unsigned __int64)v917, v916, (unsigned __int64 *)&v1621),
            v911 < 0) )
      {
        v910 = j;
      }
      else
      {
        *(_QWORD *)((char *)v915 + v1657 - 8) = v1799;
        memcpy_0(v1621, v1614, HIDWORD(v1613));
        v909 = v1657;
        v910 = (SIZE_T)v915;
        j = (SIZE_T)v915;
        v915 = 0LL;
      }
      if ( !v915 )
        goto LABEL_1253;
      v918 = GetProcessHeap();
      HeapFree(v918, 0, v915);
    }
    else
    {
      v911 = -1073741801;
    }
    v910 = j;
LABEL_1253:
    v790 = 0LL;
  }
LABEL_1254:
  v15 = v911 | 0x10000000;
  v1599 = v15;
  if ( v15 < 0 )
    goto LABEL_1394;
  v1840 = 0LL;
  v919 = 0LL;
  v1841 = 0LL;
  v1842 = 0LL;
  v1843 = 0LL;
  v1769 = 0LL;
  v1839 = 0LL;
  v1615 = 0LL;
  if ( v910 )
  {
    v921 = v909;
    v1632 = (void *)v909;
    if ( v909 && (v1889 = (size_t)DirectUI::HAlloc((DirectUI *)(v909 + 8LL)), (v922 = (char *)v1889) != 0LL) )
    {
      v923 = (unsigned __int8 *)j;
      v924 = 0;
      LOBYTE(v1604) = 0;
      v925 = 0LL;
      if ( v921 )
      {
        do
        {
          v924 ^= *(_BYTE *)(v925 + j);
          ++v925;
        }
        while ( v925 < v921 );
        LOBYTE(v1604) = v924;
      }
      v926 = -1;
      v1888 = 0xC81ECB17B1B54A58uLL;
      v1634 = 0;
      v1624 = -1;
      v927 = (_BYTE *)v1889;
      v928 = 0;
      v1607 = 0LL;
      v929 = v921 & 7;
      if ( (v921 & 7) != 0 )
      {
        v1607 = 0LL;
        v930 = 0;
        v931 = 56;
        do
        {
          v932 = (size_t)(v923 + 1);
          v933 = *v923;
          v1626 = v932;
          if ( v930 >= 4 )
          {
            v934 = v1607;
            v928 |= v933 << v931;
          }
          else
          {
            v934 = (v933 << (v931 - 32)) | v1607;
            LODWORD(v1607) = v934;
          }
          v923 = (unsigned __int8 *)v1626;
          ++v930;
          v931 -= 8;
        }
        while ( v930 < (int)v929 );
        HIDWORD(v1607) = v928;
        v928 = v934 ^ 0xB17A307A;
        v935 = HIDWORD(v1607) ^ 0x42F6B18D;
        v1634 = v934 ^ 0xB17A307A;
        v936 = 0;
        v1624 = HIDWORD(v1607) ^ 0x42F6B18D;
        if ( (v921 & 7) != 0 )
        {
          do
          {
            v1626 = (size_t)(v927 + 1);
            if ( v936 >= 4 )
            {
              v935 = __ROL4__(v935, 8);
              v937 = v935;
            }
            else
            {
              v928 = __ROL4__(v928, 8);
              v937 = v928;
            }
            *v927 = v937;
            ++v936;
            v927 = (_BYTE *)v1626;
          }
          while ( v936 < (int)v929 );
          v928 = v1634;
          v935 = v1624;
        }
        if ( v929 <= 4 )
        {
          v1624 = 0;
          v926 = 0;
          if ( v929 < 4 )
          {
            v928 = v928 >> (8 * (4 - v929)) << (8 * (4 - v929));
            v1634 = v928;
          }
        }
        else
        {
          v926 = v935 >> (8 * (8 - v929)) << (8 * (8 - v929));
          v1624 = v926;
        }
      }
      v1626 = v921 >> 3;
      if ( v921 >> 3 )
      {
        v938 = HIDWORD(v1888);
        v939 = v927 + 7;
        v940 = v1626;
        v941 = HIDWORD(v1607);
        v942 = v1607;
        dwBytes = 0x4A5800004A58LL;
        LODWORD(v1605) = HIWORD(HIDWORD(v1888));
        v943 = HIWORD(HIDWORD(v1888));
        LODWORD(v1608) = WORD1(v1888);
        v944 = WORD2(v1888);
        v945 = v923 + 2;
        do
        {
          v946 = v945[1] | ((*v945 | ((*(v945 - 1) | (*(v945 - 2) << 8)) << 8)) << 8);
          v947 = v945[5];
          v948 = (v945[4] | ((v945[3] | (v945[2] << 8)) << 8)) << 8;
          v945 += 8;
          v949 = v947 | v948;
          v950 = v949 ^ v926;
          v951 = v946 ^ v938 ^ (v950 - HIDWORD(dwBytes)) ^ v928;
          v952 = (__ROR4__(v951, 7) + WORD1(v1888) * __ROR4__(v951 ^ v938, 15)) ^ v950;
          v953 = (v944 * __ROR4__(v952 - 1313519016, 9) - __ROR4__(v952, 10)) ^ v951;
          v954 = (__ROL4__(v953, 5) + v943 * __ROL4__(v944 ^ v953, 4)) ^ v952;
          v955 = (HIDWORD(v1888) - (v954 ^ 0xB1B54A58)) ^ v953;
          v956 = (WORD1(v1888) * (v955 - dwBytes) - (v955 >> 6)) ^ v954;
          v957 = (dwBytes * (v944 ^ __ROR4__(v956, 15))) ^ v955;
          v958 = (v944 * (v943 + __ROR4__(~v957, 3))) ^ v956;
          v959 = (v958 - HIDWORD(v1888) - HIDWORD(dwBytes)) ^ v957;
          v960 = (v1608 * (v959 ^ v943)) ^ __ROR4__(v959, 10) ^ v958;
          v961 = __ROR4__(v960, 3) ^ (v944 * __ROL4__(v960 ^ dwBytes, 6)) ^ v959;
          v962 = (dwBytes * (__ROR4__(v961, 15) - v943)) ^ v960;
          v963 = (v962 >> 15) ^ (HIDWORD(dwBytes) * __ROL4__(v962 - v944, 3)) ^ (v962 >> 1) ^ (HIDWORD(dwBytes)
                                                                                             * (v962 ^ v943)) ^ v961;
          v964 = (WORD1(v1888) * (v963 - v944) - (v963 >> 13)) ^ v962;
          v965 = __ROR4__(v964, 11) ^ (v944 * __ROR4__(-1313519016 - v964, 9)) ^ v963;
          v966 = (v965 + 1313519016 - v943) ^ v964;
          v967 = (HIDWORD(dwBytes) * (v1608 ^ v966) - __ROR4__(v966, 7)) ^ v965;
          v968 = (WORD1(v1888) * __ROL4__(v967 ^ v943, 4) - __ROR4__(v967, 16)) ^ v966;
          v969 = (__ROR4__(v968, 4) + v944 * __ROR4__(-1313519016 - v968, 10)) ^ v967;
          v970 = __ROR4__(v969, 9) ^ (v943 * __ROR4__(v969 + 1313519016, 4)) ^ v968;
          v971 = (HIDWORD(dwBytes) * __ROL4__(v970 ^ HIDWORD(v1888), 8) - __ROL4__(v970, 2)) ^ v969;
          v972 = (WORD1(v1888) * __ROR4__(HIDWORD(v1888) - v971, 11) - __ROR4__(v971, 12)) ^ v970;
          v973 = (v972 >> 8) ^ (v944 * (v972 ^ WORD1(v1888))) ^ v971;
          v938 = HIDWORD(v1888);
          v1634 = v942 ^ v973;
          v942 = v946;
          v1624 = v941 ^ v973 ^ HIDWORD(v1888) ^ 0xB1B54A58 ^ v972;
          v941 = v949;
          *(v939 - 4) = v1634;
          v1634 = __ROR4__(v1634, 8);
          *v939 = v1624;
          v939 += 8;
          v1624 = __ROR4__(v1624, 8);
          *(v939 - 13) = v1634;
          v1634 = __ROR4__(v1634, 8);
          *(v939 - 9) = v1624;
          v1624 = __ROR4__(v1624, 8);
          *(v939 - 14) = v1634;
          v1634 = __ROR4__(v1634, 8);
          *(v939 - 10) = v1624;
          v1624 = __ROR4__(v1624, 8);
          *(v939 - 15) = v1634;
          *(v939 - 11) = v1624;
          v928 = __ROR4__(v1634, 8);
          v926 = __ROR4__(v1624, 8);
          v1634 = v928;
          v1624 = v926;
          --v940;
        }
        while ( v940 );
        v924 = v1604;
        v4 = v1664;
        v919 = (_QWORD *)v1615;
        v921 = (unsigned __int64)v1632;
        v922 = (char *)v1889;
      }
      v974 = v921 + 8;
      *(_QWORD *)&v922[v921] = v924;
      v1769 = v922;
      v1839 = (char *)(v921 + 8);
      v1840 = &qword_180678920;
      v1841 = 8LL;
      v1843 = 160LL;
      v1842 = xmmword_1806787E0;
      v975 = GetProcessHeap();
      v976 = HeapAlloc(v975, 8u, 0x30uLL);
      v977 = v976;
      if ( v976 )
      {
        *v976 = v974;
        v978 = GetProcessHeap();
        v979 = HeapAlloc(v978, 8u, v974);
        if ( !v979 )
          goto LABEL_1285;
        *((_QWORD *)v977 + 1) = v979;
        memcpy_0(v979, v922, v974);
        v977[4] = 160;
        v980 = GetProcessHeap();
        v981 = HeapAlloc(v980, 8u, 0xA0uLL);
        if ( !v981 )
          goto LABEL_1285;
        *((_QWORD *)v977 + 3) = v981;
        *v981 = xmmword_1806787E0[0];
        v981[1] = xmmword_1806787E0[1];
        v981[2] = xmmword_1806787E0[2];
        v981[3] = xmmword_1806787E0[3];
        v981[4] = xmmword_1806787E0[4];
        v981[5] = xmmword_1806787E0[5];
        v981[6] = xmmword_1806787E0[6];
        v981[7] = xmmword_1806787E0[7];
        v981[8] = xmmword_1806787E0[8];
        v981[9] = xmmword_1806787E0[9];
        v977[8] = 8;
        v982 = GetProcessHeap();
        v983 = HeapAlloc(v982, 8u, 8uLL);
        if ( v983 )
        {
          *((_QWORD *)v977 + 5) = v983;
          v919 = v977;
          *v983 = qword_180678920;
          v920 = 0;
          v977 = 0LL;
        }
        else
        {
LABEL_1285:
          v920 = -1073741801;
        }
        if ( v977 )
        {
          v984 = (void *)*((_QWORD *)v977 + 1);
          if ( v984 )
          {
            v985 = GetProcessHeap();
            HeapFree(v985, 0, v984);
            *((_QWORD *)v977 + 1) = 0LL;
          }
          v986 = (void *)*((_QWORD *)v977 + 3);
          if ( v986 )
          {
            v987 = GetProcessHeap();
            HeapFree(v987, 0, v986);
            *((_QWORD *)v977 + 3) = 0LL;
          }
          v988 = (void *)*((_QWORD *)v977 + 5);
          if ( v988 )
          {
            v989 = GetProcessHeap();
            HeapFree(v989, 0, v988);
            *((_QWORD *)v977 + 5) = 0LL;
          }
          v990 = GetProcessHeap();
          HeapFree(v990, 0, v977);
        }
      }
      else
      {
        v920 = -1073741801;
      }
      if ( v920 >= 0 )
      {
        v1733 = v919;
        v919 = 0LL;
      }
    }
    else
    {
      v920 = -1073741823;
    }
    v790 = v1769;
    if ( v1769 )
    {
      v991 = GetProcessHeap();
      HeapFree(v991, 0, v790);
      v790 = 0LL;
      v1769 = 0LL;
    }
    if ( v919 )
    {
      v992 = (void *)v919[1];
      if ( v992 )
      {
        v993 = GetProcessHeap();
        HeapFree(v993, 0, v992);
        v919[1] = 0LL;
      }
      v994 = (void *)v919[3];
      if ( v994 )
      {
        v995 = GetProcessHeap();
        HeapFree(v995, 0, v994);
        v919[3] = 0LL;
      }
      v790 = (void *)v919[5];
      if ( v790 )
      {
        v996 = GetProcessHeap();
        HeapFree(v996, 0, v790);
        v790 = 0LL;
        v919[5] = 0LL;
      }
      v997 = GetProcessHeap();
      HeapFree(v997, 0, v919);
    }
  }
  else
  {
    v920 = -1073741811;
  }
  v15 = v920 | 0x10000000;
  v1599 = v15;
  if ( v15 < 0 )
    goto LABEL_1394;
  v998 = (const void **)v1733;
  LODWORD(dwBytes) = 4;
  v1000 = RtlUIntAdd(4u, *(_DWORD *)v1733, (unsigned int *)&dwBytes);
  if ( v1000 < 0
    || (v1000 = RtlUIntAdd(dwBytes, v999, (unsigned int *)&dwBytes), v1000 < 0)
    || (v1000 = RtlUIntAdd(dwBytes, *((_DWORD *)v998 + 4), (unsigned int *)&dwBytes), v1000 < 0)
    || (v1000 = RtlUIntAdd(dwBytes, v1001, (unsigned int *)&dwBytes), v1000 < 0) )
  {
    v1002 = v1699;
  }
  else
  {
    v1000 = RtlUIntAdd(dwBytes, *((_DWORD *)v998 + 8), (unsigned int *)&dwBytes);
    v1002 = v1699;
    if ( v1000 >= 0 )
      v1002 = dwBytes;
    v1699 = v1002;
  }
  if ( v1000 < 0 )
  {
    v1006 = v1887;
  }
  else
  {
    v1003 = v1002;
    v1004 = GetProcessHeap();
    v1005 = HeapAlloc(v1004, 8u, v1003);
    if ( v1005 )
    {
      *v1005 = *(_DWORD *)v998;
      v1605 = (SIZE_T)v1005;
      v1000 = RtlULongLongAdd((unsigned __int64)v1005, 4LL, &v1605);
      if ( v1000 < 0 )
        goto LABEL_1334;
      memcpy_0((void *)v1605, v998[1], *(unsigned int *)v998);
      v1000 = RtlULongLongAdd(v1605, *(unsigned int *)v998, &v1605);
      if ( v1000 < 0 )
        goto LABEL_1334;
      v1011 = v1605;
      *(_DWORD *)v1605 = *((_DWORD *)v998 + 4);
      v1000 = RtlULongLongAdd(v1011, 4LL, &v1605);
      if ( v1000 < 0
        || (memcpy_0((void *)v1605, v998[3], *((unsigned int *)v998 + 4)),
            v1000 = RtlULongLongAdd(v1605, *((unsigned int *)v998 + 4), &v1605),
            v1000 < 0)
        || (v1012 = v1605,
            *(_DWORD *)v1605 = *((_DWORD *)v998 + 8),
            v1000 = RtlULongLongAdd(v1012, 4LL, &v1605),
            v1000 < 0)
        || (memcpy_0((void *)v1605, v998[5], *((unsigned int *)v998 + 8)),
            v1000 = RtlULongLongAdd(v1605, *((unsigned int *)v998 + 8), &v1605),
            v1000 < 0) )
      {
LABEL_1334:
        v1006 = v1887;
      }
      else
      {
        v1887 = v1005;
        v1006 = v1005;
        v1005 = 0LL;
        v1601 = v1699;
      }
      if ( v1005 )
      {
        v1013 = GetProcessHeap();
        HeapFree(v1013, 0, v1005);
      }
    }
    else
    {
      v1006 = v1887;
      v1000 = -1073741801;
    }
    v790 = 0LL;
  }
  v15 = v1000 | 0x10000000;
  v1599 = v15;
  if ( v15 < 0 )
    goto LABEL_1395;
  v1844 = (SIZE_T)v790;
  v1777 = (int)v790;
  v1845 = (SIZE_T)v790;
  v1778 = (int)v790;
  v1700 = 8;
  v1007 = RtlUIntAdd(8u, v1645, &v1700);
  v15 = v1009 | v1007;
  v1599 = v1009 | v1007;
  if ( (v1009 | v1007) >= 0 )
  {
    v1010 = (v1700 + 7) & 0xFFFFFFF8;
    if ( v1010 >= v1700 )
    {
      v1711 = (v1700 + 7) & 0xFFFFFFF8;
      v1014 = RtlUIntAdd(v1010, v1008, &v1711);
      v1015 = v1712;
      v15 = v1014;
      if ( v1014 >= 0 )
        v1015 = v1711;
      v1712 = v1015;
    }
    else
    {
      v15 = -1073741675;
    }
    v1599 = v15;
    if ( v15 < 0 )
      goto LABEL_1395;
    if ( v1614 && (unsigned int)v1613 > 1 )
    {
      v1016 = (unsigned int *)v1614;
      v1888 = (SIZE_T)v1614;
      while ( 1 )
      {
        v1017 = *v1016;
        v1599 = RtlULongLongAdd((unsigned __int64)v1016, 4LL, &v1888);
        v15 = v1599;
        if ( v1599 < 0 )
          break;
        v1599 = RtlULongLongAdd(v1888, v1017, &v1888);
        v15 = v1599;
        if ( v1599 < 0 )
          break;
        v1016 = (unsigned int *)v1888;
        if ( v1018 != -1 )
        {
          v1599 = RtlULongLongAdd(v1888, 4LL, &v1888);
          v15 = v1599;
          if ( v1599 >= 0 )
          {
            v1020 = v1888;
            v1777 = v1019;
            if ( !v1019 )
              v1020 = 0LL;
            v1844 = v1020;
          }
          break;
        }
      }
      if ( v15 < 0 )
        goto LABEL_1395;
      if ( (unsigned int)v1613 > 2 )
      {
        v1021 = (unsigned int *)v1614;
        v1888 = (SIZE_T)v1614;
        while ( 1 )
        {
          v1022 = *v1021;
          v1599 = RtlULongLongAdd((unsigned __int64)v1021, 4LL, &v1888);
          v15 = v1599;
          if ( v1599 < 0 )
            goto LABEL_1395;
          v1599 = RtlULongLongAdd(v1888, v1022, &v1888);
          v15 = v1599;
          if ( v1599 < 0 )
            goto LABEL_1363;
          v1021 = (unsigned int *)v1888;
          if ( (unsigned int)(v1024 + 1) >= 2 )
          {
            v1599 = RtlULongLongAdd(v1888, 4LL, &v1888);
            v15 = v1599;
            if ( v1599 >= 0 )
            {
              v1026 = v1888;
              LODWORD(v790) = v1025;
              v1778 = v1025;
              if ( !v1025 )
                v1026 = 0LL;
              v1845 = v1026;
            }
LABEL_1363:
            if ( v15 < 0 )
              goto LABEL_1395;
            LODWORD(dwBytes) = 4;
            v1599 = RtlUIntAdd(4u, v1023, (unsigned int *)&dwBytes);
            v15 = v1599;
            if ( v1599 < 0
              || (v1599 = RtlUIntAdd(dwBytes, v1027, (unsigned int *)&dwBytes), v15 = v1599, v1599 < 0)
              || (v1599 = RtlUIntAdd(dwBytes, v1028, (unsigned int *)&dwBytes), v15 = v1599, v1599 < 0)
              || (v1599 = RtlUIntAdd(dwBytes, v1029, (unsigned int *)&dwBytes), v15 = v1599, v1599 < 0) )
            {
              v1030 = v1713;
            }
            else
            {
              v15 = RtlUIntAdd(dwBytes, (int)v790, (unsigned int *)&dwBytes);
              v1599 = v15;
              v1030 = v1713;
              if ( v15 >= 0 )
                v1030 = dwBytes;
              v1713 = v1030;
            }
            if ( v15 < 0 )
              goto LABEL_1395;
            if ( v1030 > 0x400000 )
            {
              v15 = -2147418113;
              goto LABEL_1375;
            }
            v1647 = v1030;
            goto LABEL_1377;
          }
        }
      }
    }
    v15 = -1073741811;
    v1599 = -1073741811;
  }
LABEL_1377:
  if ( v15 >= 0 )
  {
    v1031 = v1647;
    v1032 = GetProcessHeap();
    v1033 = HeapAlloc(v1032, 8u, v1031);
    v1034 = v1033;
    if ( !v1033 )
    {
      v15 = -805306345;
LABEL_1375:
      v1599 = v15;
      goto LABEL_1395;
    }
    pcchLength = (size_t)v1033;
    if ( !v1887 )
    {
      v15 = -2147024809;
      v1006 = 0LL;
      v1599 = -2147024809;
      goto LABEL_1395;
    }
    v1876 = v1601;
    v1877 = v1647;
    v1875[0] = v1887;
    v1875[1] = v1033;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1846)
      && (v1037 = GetProcAddress(v1846, "NtQuerySystemInformation")) != 0LL )
    {
      v1038 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1037)(134LL, v1875);
      v1036 = v1647;
      v15 = v1038 | 0x10000000;
      if ( v1038 >= 0 )
        v1036 = v1877;
      v1647 = v1036;
    }
    else
    {
      v1035 = GetLastError();
      v1599 = v1035;
      v15 = v1035;
      if ( v1035 > 0 )
      {
        v15 = (unsigned __int16)v1035 | 0x80070000;
        v1599 = v15;
      }
      v1036 = v1647;
      if ( v15 < 0 )
      {
LABEL_1392:
        if ( v15 == -805306333 )
        {
          v15 = -2147024774;
          v1599 = -2147024774;
LABEL_1394:
          v1006 = v1887;
          goto LABEL_1395;
        }
        if ( v15 < 0 )
          goto LABEL_1394;
        v1626 = 0LL;
        if ( v1036 < 4 )
        {
          v1062 = -1073741762;
LABEL_1430:
          v1065 = v1609;
          goto LABEL_1431;
        }
        v1063 = (unsigned int)*v1034;
        LODWORD(v1605) = *v1034;
        v1064 = -1LL;
        if ( v1034 + 1 >= v1034 )
          v1064 = (unsigned __int64)(v1034 + 1);
        v1062 = v1034 + 1 < v1034 ? 0xC0000095 : 0;
        if ( v1034 + 1 < v1034 )
          goto LABEL_1430;
        if ( v1036 - 4 < (unsigned int)v1063 )
        {
LABEL_1429:
          v1062 = -1073741762;
          goto LABEL_1430;
        }
        v1067 = -1LL;
        if ( v1064 + v1063 >= v1064 )
          v1067 = v1064 + v1063;
        v1062 = v1064 + v1063 < v1064 ? 0xC0000095 : 0;
        if ( v1064 + v1063 < v1064 )
        {
          v1065 = v1609;
          goto LABEL_1431;
        }
        v1068 = -1;
        if ( (unsigned int)v1063 < 0xFFFFFFFC )
          v1068 = v1063 + 4;
        v1062 = (unsigned int)v1063 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v1063 + 4) < 4 )
          goto LABEL_1430;
        if ( v1036 - v1068 < 4 )
          goto LABEL_1429;
        v1069 = *(unsigned int *)v1067;
        v1601 = *(_DWORD *)v1067;
        v1070 = -1LL;
        if ( v1067 + 4 >= v1067 )
          v1070 = v1067 + 4;
        v1062 = v1067 + 4 < v1067 ? 0xC0000095 : 0;
        if ( v1067 + 4 < v1067 )
          goto LABEL_1430;
        v1071 = v1068 + 4;
        v1072 = -1;
        if ( v1068 + 4 >= v1068 )
          v1072 = v1068 + 4;
        v1062 = v1071 < v1068 ? 0xC0000095 : 0;
        if ( v1071 < v1068 )
          goto LABEL_1430;
        if ( v1036 - v1072 < (unsigned int)v1069 )
          goto LABEL_1429;
        v1073 = -1LL;
        if ( v1069 + v1070 >= v1070 )
          v1073 = v1069 + v1070;
        v1062 = v1069 + v1070 < v1070 ? 0xC0000095 : 0;
        if ( v1069 + v1070 < v1070 )
          goto LABEL_1430;
        v1074 = v1072 + v1069;
        v1075 = -1;
        if ( v1072 + (unsigned int)v1069 >= v1072 )
          v1075 = v1072 + v1069;
        v1062 = v1074 < v1072 ? 0xC0000095 : 0;
        if ( v1074 < v1072 )
          goto LABEL_1430;
        if ( v1036 - v1075 < 4 )
          goto LABEL_1429;
        v1076 = *(_DWORD *)v1073;
        v1077 = -1LL;
        LODWORD(v1608) = *(_DWORD *)v1073;
        if ( v1073 + 4 >= v1073 )
          v1077 = v1073 + 4;
        v1062 = v1073 + 4 < v1073 ? 0xC0000095 : 0;
        v1615 = v1077;
        if ( v1073 + 4 < v1073 )
          goto LABEL_1430;
        v1078 = v1075 + 4;
        v1079 = -1;
        if ( v1075 + 4 >= v1075 )
          v1079 = v1075 + 4;
        v1062 = v1078 < v1075 ? 0xC0000095 : 0;
        if ( v1078 < v1075 )
          goto LABEL_1430;
        if ( v1036 - v1079 < v1076 )
          goto LABEL_1429;
        v1080 = v1079 + v1076;
        v1081 = -1;
        if ( v1079 + v1076 >= v1079 )
          v1081 = v1079 + v1076;
        v1062 = v1080 < v1079 ? 0xC0000095 : 0;
        if ( v1080 < v1079 )
          goto LABEL_1430;
        if ( v1036 != v1081 || v1076 + (_DWORD)v1069 + (_DWORD)v1063 + 12LL != v1036 )
          goto LABEL_1429;
        v1082 = GetProcessHeap();
        v1083 = HeapAlloc(v1082, 8u, 0x30uLL);
        v1084 = v1083;
        if ( !v1083 )
        {
          v1062 = -1073741801;
LABEL_1492:
          v1065 = (_DWORD *)v1626;
          v1105 = 0LL;
          if ( v1062 < 0 )
          {
            v1105 = (_QWORD *)v1626;
            v1065 = 0LL;
          }
          v1609 = v1065;
          if ( v1105 )
          {
            v1106 = (void *)v1105[1];
            if ( v1106 )
            {
              v1107 = GetProcessHeap();
              HeapFree(v1107, 0, v1106);
              v1105[1] = 0LL;
            }
            v1108 = (void *)v1105[3];
            if ( v1108 )
            {
              v1109 = GetProcessHeap();
              HeapFree(v1109, 0, v1108);
              v1105[3] = 0LL;
            }
            v1110 = (void *)v1105[5];
            if ( v1110 )
            {
              v1111 = GetProcessHeap();
              HeapFree(v1111, 0, v1110);
              v1105[5] = 0LL;
            }
            v1112 = GetProcessHeap();
            HeapFree(v1112, 0, v1105);
            v1065 = v1609;
          }
LABEL_1431:
          v15 = v1062 | 0x10000000;
          v1599 = v15;
          if ( v15 < 0 )
            goto LABEL_1394;
          v1704 = 0LL;
          v1066 = 0LL;
          v1800 = 0LL;
          if ( !v1065 || (v1113 = (unsigned __int8 *)*((_QWORD *)v1065 + 1), (v1621 = v1113) == 0LL) || !*v1065 )
          {
            v15 = -805306355;
LABEL_1434:
            v1599 = v15;
            goto LABEL_1394;
          }
          v1114 = (unsigned int)*v1065;
          LODWORD(v1608) = 0;
          if ( v1114 )
          {
            v1115 = v1114 - 8;
            v1632 = (void *)v1115;
            v1116 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1115);
            v1117 = 0;
            v1889 = (size_t)v1116;
            v1118 = v1116;
            if ( v1116 )
            {
              v1888 = 0x7F1137FAB69605ELL;
              v1630 = 0;
              v1119 = 0;
              LOBYTE(v1604) = 0;
              v1120 = v1113;
              v1121 = v1118;
              v1122 = 0;
              v1123 = (unsigned __int8 *)(v1115 & 7);
              if ( (v1115 & 7) != 0 )
              {
                v1619 = -1;
                v1607 = 0LL;
                v1124 = 56;
                do
                {
                  v1125 = *v1120;
                  v1626 = (size_t)(v1120 + 1);
                  if ( v1117 >= 4 )
                  {
                    v1126 = v1607;
                    v1122 |= v1125 << v1124;
                  }
                  else
                  {
                    v1126 = (v1125 << (v1124 - 32)) | v1607;
                    LODWORD(v1607) = v1126;
                  }
                  ++v1117;
                  v1124 -= 8;
                  v1120 = (unsigned __int8 *)v1626;
                }
                while ( v1117 < (int)v1123 );
                HIDWORD(v1607) = v1122;
                v1122 = v1126 ^ 0x92F65A5;
                v1127 = HIDWORD(v1607) ^ 0x699A899C;
                v1630 = v1126 ^ 0x92F65A5;
                v1619 = HIDWORD(v1607) ^ 0x699A899C;
                v1128 = 0;
                if ( (v1115 & 7) != 0 )
                {
                  do
                  {
                    if ( v1128 >= 4 )
                    {
                      v1127 = __ROL4__(v1127, 8);
                      v1129 = v1127;
                    }
                    else
                    {
                      v1122 = __ROL4__(v1122, 8);
                      v1129 = v1122;
                    }
                    ++v1128;
                    *(_BYTE *)v1121 = v1129;
                    v1121 = (DirectUI *)((char *)v1121 + 1);
                  }
                  while ( v1128 < (int)v1123 );
                  v1122 = v1630;
                  v1127 = v1619;
                }
                if ( (unsigned int)v1123 <= 4 )
                {
                  v1619 = 0;
                  v1130 = 0;
                  if ( (unsigned int)v1123 < 4 )
                  {
                    v1122 = v1122 >> (8 * (4 - (_BYTE)v1123)) << (8 * (4 - (_BYTE)v1123));
                    v1630 = v1122;
                  }
                }
                else
                {
                  v1130 = v1127 >> (8 * (8 - (_BYTE)v1123)) << (8 * (8 - (_BYTE)v1123));
                  v1619 = v1130;
                }
              }
              else
              {
                v1607 = 0xFFFFFFFF00000000uLL;
                v1130 = 0;
                v1619 = 0;
              }
              v1615 = v1115 >> 3;
              if ( v1115 >> 3 )
              {
                v1123 = v1120 + 2;
                v1131 = v1607;
                LODWORD(v1605) = HIWORD(HIDWORD(v1888));
                v1132 = HIDWORD(v1888) ^ 0xAB69605E;
                v1133 = HIWORD(HIDWORD(v1888));
                v1134 = HIDWORD(v1888);
                LODWORD(dwBytes) = WORD2(v1888);
                HIDWORD(dwBytes) = 24670;
                v1601 = WORD1(v1888);
                v1135 = HIDWORD(v1607);
                v1626 = (size_t)v1121 + 7;
                v1136 = v1615;
                do
                {
                  v1137 = v1123[1] | ((*v1123 | ((*(v1123 - 1) | (*(v1123 - 2) << 8)) << 8)) << 8);
                  v1138 = v1137 ^ v1122;
                  v1139 = v1123[4] | ((v1123[3] | (v1123[2] << 8)) << 8);
                  v1140 = v1123[5];
                  v1615 = (SIZE_T)(v1123 + 8);
                  v1141 = v1140 | (v1139 << 8);
                  v1142 = v1132 ^ v1138 ^ v1141 ^ v1130;
                  v1143 = (__ROL4__(v1142, 10) + dwBytes * __ROL4__(v1142 + 1419157410, 5)) ^ v1138;
                  v1144 = (WORD1(v1888) * __ROR4__(v1143 + v1134, 9) - __ROL4__(v1143, 2)) ^ v1142;
                  v1145 = (HIDWORD(dwBytes) * (v1144 - dwBytes) - (v1144 >> 13)) ^ v1143;
                  v1146 = (v1133 * __ROL4__(v1145 ^ WORD1(v1888), 6) - __ROL4__(v1145, 2)) ^ v1144;
                  v1147 = (v1134 - (v1146 ^ 0xAB69605E)) ^ v1145;
                  v1148 = (v1601 * (v1147 ^ dwBytes)) ^ __ROR4__(v1147, 6) ^ v1146;
                  v1149 = (__ROL4__(v1148, 2) + HIDWORD(dwBytes) * __ROR4__(v1148 + v1134, 15)) ^ v1147;
                  v1150 = (v1133 * __ROR4__(v1149 + 1419157410, 14) - __ROL4__(v1149, 8)) ^ v1148;
                  v1151 = __ROR4__(v1150, 10) ^ (dwBytes * __ROR4__(v1150 ^ 0xAB69605E, 12)) ^ v1149;
                  v1152 = (v1151 >> 10) ^ (WORD1(v1888) * (v1151 ^ v1133)) ^ v1150;
                  v1153 = (v1133 * (HIDWORD(dwBytes) + __ROR4__(~v1152, 5))) ^ v1151;
                  v1154 = v1152 ^ (v1153 - v1133) ^ 0xAB69605E;
                  v1155 = ((v1154 >> 2) + dwBytes * __ROL4__(v1133 ^ v1154, 2)) ^ v1153;
                  v1156 = (__ROL4__(v1155, 7) + WORD1(v1888) * __ROR4__(v1155 - v1134, 6)) ^ v1154;
                  v1157 = (HIDWORD(dwBytes) * (dwBytes ^ v1156) + __ROR4__(v1156, 9)) ^ v1155;
                  v1158 = (__ROL4__(v1157, 7) + v1133 * __ROL4__(WORD1(v1888) ^ v1157, 5)) ^ v1156;
                  v1159 = v1134 ^ v1157 ^ v1158 ^ 0xAB69605E;
                  v1160 = (dwBytes * (__ROR4__(v1159, 3) - WORD1(v1888))) ^ v1158;
                  v1161 = (HIDWORD(dwBytes) * __ROR4__(v1160 - v1134, 1) - __ROR4__(v1160, 6)) ^ v1159;
                  v1162 = (__ROL4__(v1161, 14) + v1133 * __ROL4__(v1161 - 1419157410, 3)) ^ v1160;
                  v1163 = (dwBytes * __ROL4__(v1162 - 1419157410, 15) - __ROR4__(v1162, 14)) ^ v1161;
                  v1164 = (v1163 >> 3) ^ (WORD1(v1888) * (HIDWORD(dwBytes) ^ v1163)) ^ v1162;
                  v1165 = __ROL4__(v1164, 2);
                  v1166 = __ROL4__(v1134 ^ v1164, 4);
                  v1167 = v1135 ^ v1164;
                  v1135 = v1141;
                  v1619 = v1167;
                  v1168 = v1131 ^ v1165 ^ (HIDWORD(dwBytes) * v1166);
                  v1131 = v1137;
                  v1169 = v1168 ^ v1163;
                  v1170 = (_BYTE *)v1626;
                  v1630 = v1169;
                  *(_BYTE *)(v1626 - 4) = v1169;
                  v1630 = __ROR4__(v1630, 8);
                  *v1170 = v1619;
                  v1619 = __ROR4__(v1619, 8);
                  *(v1170 - 5) = v1630;
                  v1630 = __ROR4__(v1630, 8);
                  *(v1170 - 1) = v1619;
                  v1619 = __ROR4__(v1619, 8);
                  *(v1170 - 6) = v1630;
                  v1630 = __ROR4__(v1630, 8);
                  *(v1170 - 2) = v1619;
                  v1619 = __ROR4__(v1619, 8);
                  *(v1170 - 7) = v1630;
                  *(v1170 - 3) = v1619;
                  v1122 = __ROR4__(v1630, 8);
                  v1130 = __ROR4__(v1619, 8);
                  v1626 = (size_t)(v1170 + 8);
                  v1123 = (unsigned __int8 *)v1615;
                  v1630 = v1122;
                  v1619 = v1130;
                  --v1136;
                }
                while ( v1136 );
                v1119 = v1604;
                v4 = v1664;
                v1115 = (unsigned __int64)v1632;
                v1118 = (DirectUI *)v1889;
              }
              for ( m = 0LL; m < v1115; ++m )
                v1119 ^= *((_BYTE *)v1118 + m);
              if ( v1119 == *(_QWORD *)((char *)v1621 + v1115) )
              {
                v1066 = (unsigned int *)v1118;
                v1704 = v1118;
                v1800 = v1115;
                v1118 = 0LL;
                v1172 = v1608;
              }
              else
              {
                v1066 = (unsigned int *)v1704;
                v1172 = -1073425151;
              }
              if ( v1118 )
              {
                DirectUI::HFree(v1118, v1123);
                v1066 = (unsigned int *)v1704;
              }
              if ( v1172 >= 0 )
              {
                v1173 = v1800;
                v1174 = v1066;
                v1637 = v1066;
                v15 = 0x10000000;
                v1066 = 0LL;
                v1701 = v1800;
                v1704 = 0LL;
                goto LABEL_1539;
              }
            }
            else
            {
              v1066 = (unsigned int *)v1704;
            }
          }
          v1173 = v1701;
          v15 = -805306367;
          v1174 = (unsigned int *)v1637;
LABEL_1539:
          v1599 = v15;
          if ( v1066 )
          {
            v1175 = GetProcessHeap();
            HeapFree(v1175, 0, v1066);
            v1173 = v1701;
            v1704 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_1394;
          HIDWORD(dwBytes) = 0;
          v1621 = v1174;
          if ( v1173 >= 4 )
          {
            v1601 = *v1174;
            v1177 = RtlULongLongAdd((unsigned __int64)v1174, 4LL, (unsigned __int64 *)&v1621);
            if ( v1177 < 0 )
              goto LABEL_1576;
            v1177 = RtlUIntAdd(0, v1176, (unsigned int *)&dwBytes + 1);
            if ( v1177 < 0 )
              goto LABEL_1576;
            if ( v1178 - HIDWORD(dwBytes) >= v1179 )
            {
              v1180 = *(unsigned int *)v1621;
              v1177 = RtlULongLongAdd((unsigned __int64)v1621, v1179, (unsigned __int64 *)&v1621);
              if ( v1177 < 0 )
                goto LABEL_1576;
              v1177 = RtlUIntAdd(HIDWORD(dwBytes), v1181, (unsigned int *)&dwBytes + 1);
              if ( v1177 < 0 )
                goto LABEL_1576;
              if ( v1182 - HIDWORD(dwBytes) >= (unsigned int)v1180 )
              {
                v1177 = RtlUIntAdd(HIDWORD(dwBytes), v1180, (unsigned int *)&dwBytes + 1);
                if ( v1177 < 0 )
                  goto LABEL_1576;
                v1185 = v1621;
                if ( (char *)v1637 + v1183 >= (char *)v1621 + v1180
                  && (unsigned __int64)v1637 + v1183 - v1180 - (_QWORD)v1621 < 8 )
                {
                  LODWORD(v1607) = v1184;
                  v1186 = (void *)v1184;
                  v1889 = v1184;
                  v1177 = v1184;
                  if ( !v1621 )
                  {
LABEL_1565:
                    if ( (_DWORD)v1180 )
                    {
                      v1194 = GetProcessHeap();
                      v1186 = HeapAlloc(v1194, 8u, v1180);
                      v1889 = (size_t)v1186;
                      if ( !v1186 )
                      {
                        v1177 = -1073741801;
                        goto LABEL_1573;
                      }
                      v1177 = 0;
                    }
                    if ( v1185 )
                    {
                      memcpy_0(v1186, v1185, v1180);
                      v1186 = (void *)v1889;
                    }
                    v1663 = v1186;
                    v1662 = __PAIR64__(v1180, v1607);
LABEL_1573:
                    if ( v1177 < 0 || v1601 == (_DWORD)v1662 )
                      goto LABEL_1576;
                    goto LABEL_1575;
                  }
                  v1177 = RtlULongLongAdd((unsigned __int64)v1621, (unsigned int)v1180, &v1626);
                  if ( v1177 < 0 )
                    goto LABEL_1573;
                  v1188 = v1626;
                  if ( (unsigned __int64)v1185 < v1626 )
                  {
                    do
                    {
                      v1177 = RtlULongLongAdd(v1187, 4LL, &v1626);
                      if ( v1177 < 0 )
                        goto LABEL_1576;
                      if ( v1626 > v1190 )
                        goto LABEL_1568;
                      v1191 = RtlUIntAdd(4u, *v1189, (unsigned int *)&v1605);
                      v1177 = v1191;
                      if ( v1191 >= 0 )
                        v1193 = v1605;
                      v1779 = v1193;
                      if ( v1191 < 0 )
                        goto LABEL_1576;
                      v1177 = RtlULongLongAdd(v1192, v1193, &v1615);
                      if ( v1177 < 0 )
                        goto LABEL_1576;
                      v1187 = v1615;
                      if ( v1615 > v1188 )
                        goto LABEL_1568;
                      LODWORD(v1607) = v1607 + 1;
                    }
                    while ( v1615 < v1188 );
                  }
                  if ( v1187 == v1188 )
                  {
                    v1186 = (void *)v1889;
                    goto LABEL_1565;
                  }
LABEL_1568:
                  v1177 = -1073741811;
LABEL_1576:
                  v15 = v1177 | 0x10000000;
                  goto LABEL_1434;
                }
              }
            }
          }
LABEL_1575:
          v1177 = -1073741762;
          goto LABEL_1576;
        }
        if ( v1064 )
        {
          v1085 = v1605;
          *(_DWORD *)v1084 = v1605;
          v1086 = v1085;
          v1087 = GetProcessHeap();
          v1088 = HeapAlloc(v1087, 8u, (unsigned int)v1086);
          if ( !v1088 )
          {
LABEL_1472:
            v1062 = -1073741801;
            goto LABEL_1484;
          }
          v1084[1] = v1088;
          memcpy_0(v1088, (const void *)v1064, v1086);
        }
        else
        {
          *v1083 = 0;
          *((_QWORD *)v1083 + 1) = 0LL;
        }
        if ( v1070 )
        {
          v1089 = v1601;
          *((_DWORD *)v1084 + 4) = v1601;
          v1090 = v1089;
          v1091 = GetProcessHeap();
          v1092 = HeapAlloc(v1091, 8u, v1090);
          if ( !v1092 )
            goto LABEL_1472;
          v1084[3] = v1092;
          memcpy_0(v1092, (const void *)v1070, v1090);
        }
        else
        {
          *((_DWORD *)v1084 + 4) = 0;
          v1084[3] = 0LL;
        }
        v1093 = (const void *)v1615;
        if ( v1615 )
        {
          v1094 = v1608;
          *((_DWORD *)v1084 + 8) = v1608;
          v1095 = v1094;
          v1096 = GetProcessHeap();
          v1097 = HeapAlloc(v1096, 8u, v1095);
          if ( !v1097 )
            goto LABEL_1472;
          v1084[5] = v1097;
          memcpy_0(v1097, v1093, v1095);
        }
        else
        {
          *((_DWORD *)v1084 + 8) = 0;
          v1084[5] = 0LL;
        }
        v1626 = (size_t)v1084;
        v1062 = 0;
        v1084 = 0LL;
LABEL_1484:
        if ( v1084 )
        {
          v1098 = (void *)v1084[1];
          if ( v1098 )
          {
            v1099 = GetProcessHeap();
            HeapFree(v1099, 0, v1098);
            v1084[1] = 0LL;
          }
          v1100 = (void *)v1084[3];
          if ( v1100 )
          {
            v1101 = GetProcessHeap();
            HeapFree(v1101, 0, v1100);
            v1084[3] = 0LL;
          }
          v1102 = (void *)v1084[5];
          if ( v1102 )
          {
            v1103 = GetProcessHeap();
            HeapFree(v1103, 0, v1102);
            v1084[5] = 0LL;
          }
          v1104 = GetProcessHeap();
          HeapFree(v1104, 0, v1084);
        }
        goto LABEL_1492;
      }
      v15 = -2147467259;
    }
    v1599 = v15;
    goto LABEL_1392;
  }
LABEL_1395:
  v1039 = (void *)j;
  if ( j )
  {
    v1040 = GetProcessHeap();
    HeapFree(v1040, 0, v1039);
  }
  v1041 = v1733;
  if ( v1733 )
  {
    v1042 = (void *)*((_QWORD *)v1733 + 1);
    if ( v1042 )
    {
      v1043 = GetProcessHeap();
      HeapFree(v1043, 0, v1042);
      v1041[1] = 0LL;
    }
    v1044 = (void *)v1041[3];
    if ( v1044 )
    {
      v1045 = GetProcessHeap();
      HeapFree(v1045, 0, v1044);
      v1041[3] = 0LL;
    }
    v1046 = (void *)v1041[5];
    if ( v1046 )
    {
      v1047 = GetProcessHeap();
      HeapFree(v1047, 0, v1046);
      v1041[5] = 0LL;
    }
    v1048 = GetProcessHeap();
    HeapFree(v1048, 0, v1041);
    v1733 = 0LL;
  }
  if ( v1006 )
  {
    v1049 = GetProcessHeap();
    HeapFree(v1049, 0, v1006);
  }
  v1050 = (void *)pcchLength;
  if ( pcchLength )
  {
    v1051 = GetProcessHeap();
    HeapFree(v1051, 0, v1050);
  }
  v1052 = v1609;
  if ( v1609 )
  {
    v1053 = (void *)*((_QWORD *)v1609 + 1);
    if ( v1053 )
    {
      v1054 = GetProcessHeap();
      HeapFree(v1054, 0, v1053);
      v1052[1] = 0LL;
    }
    v1055 = (void *)v1052[3];
    if ( v1055 )
    {
      v1056 = GetProcessHeap();
      HeapFree(v1056, 0, v1055);
      v1052[3] = 0LL;
    }
    v1057 = (void *)v1052[5];
    if ( v1057 )
    {
      v1058 = GetProcessHeap();
      HeapFree(v1058, 0, v1057);
      v1052[5] = 0LL;
    }
    v1059 = GetProcessHeap();
    HeapFree(v1059, 0, v1052);
  }
  v1060 = v1637;
  if ( v1637 )
  {
    v1061 = GetProcessHeap();
    HeapFree(v1061, 0, v1060);
  }
  LODWORD(v790) = 0;
  if ( v15 < 0 )
    goto LABEL_1663;
  if ( !(_DWORD)v1662 )
    goto LABEL_1421;
  if ( v1663 )
  {
    v1626 = (size_t)v1663;
    LODWORD(v790) = 0;
    v1599 = RtlULongLongAdd((unsigned __int64)v1663, 4LL, &v1626);
    v15 = v1599;
    if ( v1599 < 0 )
    {
      v1195 = v1780;
      v1196 = v1847;
    }
    else
    {
      v1196 = (int *)v1626;
      v1780 = v1195;
      if ( !v1195 )
        v1196 = 0LL;
      v1847 = v1196;
    }
    if ( v1599 < 0 )
      goto LABEL_1663;
    if ( v1195 != 4 )
      goto LABEL_1103;
    v1666 = *v1196;
  }
  else
  {
    v15 = -1073741811;
    v1599 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1663;
  v15 = v1666;
  if ( v1666 == -805306333 )
    v15 = -2147024774;
  v1599 = v15;
  v1666 = v15;
  if ( v15 != -2147024774 && v15 < 0 )
    goto LABEL_1663;
  if ( (_DWORD)v1662 != 6 )
  {
LABEL_1421:
    v15 = -1073425151;
    goto LABEL_1086;
  }
  if ( v1663 )
  {
    v1197 = (unsigned __int64)v1663;
    j = (SIZE_T)v1663;
    do
    {
      v1599 = RtlULongLongAdd(v1197, 4LL, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1603;
      v1599 = RtlULongLongAdd(j, v1198, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1603;
      v1197 = j;
    }
    while ( v1199 == -1 );
    v1599 = RtlULongLongAdd(j, 4LL, &j);
    v15 = v1599;
    if ( v1599 < 0 )
    {
LABEL_1603:
      v1200 = v1781;
      v1201 = v1848;
      goto LABEL_1604;
    }
    v1201 = (_QWORD *)j;
    v1781 = v1200;
    if ( !v1200 )
      v1201 = 0LL;
    v1848 = v1201;
LABEL_1604:
    if ( v15 < 0 )
      goto LABEL_1663;
    if ( v1200 != 8 )
      goto LABEL_1103;
    v1853 = *v1201;
  }
  else
  {
    v15 = -1073741811;
    v1599 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1663;
  if ( v1663 )
  {
    v1202 = (unsigned __int64)v1663;
    j = (SIZE_T)v1663;
    do
    {
      v1599 = RtlULongLongAdd(v1202, 4LL, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1618;
      v1599 = RtlULongLongAdd(j, v1203, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1618;
      v1202 = j;
    }
    while ( (unsigned int)(v1204 + 1) < 2 );
    v1599 = RtlULongLongAdd(j, 4LL, &j);
    v15 = v1599;
    if ( v1599 < 0 )
    {
LABEL_1618:
      v1205 = v1782;
      v1206 = v1849;
      goto LABEL_1619;
    }
    v1206 = (_DWORD *)j;
    v1782 = v1205;
    if ( !v1205 )
      v1206 = 0LL;
    v1849 = v1206;
LABEL_1619:
    if ( v15 < 0 )
      goto LABEL_1663;
    if ( v1205 != 4 )
      goto LABEL_1103;
    v1739 = *v1206;
  }
  else
  {
    v15 = -1073741811;
    v1599 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_1663;
  if ( !v1663 )
  {
    v15 = -1073741811;
    goto LABEL_1086;
  }
  v1207 = (unsigned __int64)v1663;
  j = (SIZE_T)v1663;
  while ( 1 )
  {
    v1599 = RtlULongLongAdd(v1207, 4LL, &j);
    v15 = v1599;
    if ( v1599 < 0 )
      break;
    v1599 = RtlULongLongAdd(j, v1208, &j);
    v15 = v1599;
    if ( v1599 < 0 )
      break;
    v1207 = j;
    if ( (unsigned int)(v1209 + 1) >= 3 )
    {
      v1599 = RtlULongLongAdd(j, 4LL, &j);
      v15 = v1599;
      if ( v1599 >= 0 )
      {
        v1211 = j;
        v1783 = v1210;
        if ( !v1210 )
          v1211 = 0LL;
        v1850 = v1211;
      }
      break;
    }
  }
  if ( v15 < 0 )
    goto LABEL_1663;
  v1212 = (unsigned int *)v1663;
  j = (SIZE_T)v1663;
  do
  {
    v1213 = *v1212;
    v1599 = RtlULongLongAdd((unsigned __int64)v1212, 4LL, &j);
    v15 = v1599;
    if ( v1599 < 0 )
    {
      LODWORD(v790) = 0;
      goto LABEL_1643;
    }
    v1214 = RtlULongLongAdd(j, v1213, &j);
    LODWORD(v790) = 0;
    v1599 = v1214;
    v15 = v1214;
    if ( v1214 < 0 )
      goto LABEL_1643;
    v1212 = (unsigned int *)j;
  }
  while ( (unsigned int)(v1215 + 1) < 4 );
  v1599 = RtlULongLongAdd(j, 4LL, &j);
  v15 = v1599;
  if ( v1599 < 0 )
  {
LABEL_1643:
    v1216 = v1736;
    v1217 = v1851;
    goto LABEL_1644;
  }
  v1217 = (unsigned int *)j;
  v1736 = v1216;
  if ( !v1216 )
    v1217 = 0LL;
  v1851 = v1217;
LABEL_1644:
  if ( v15 < 0 )
  {
    v1218 = v1737;
LABEL_1648:
    if ( v15 < 0 )
      goto LABEL_1662;
    v1219 = (unsigned int *)v1663;
    j = (SIZE_T)v1663;
    do
    {
      v1220 = *v1219;
      v1599 = RtlULongLongAdd((unsigned __int64)v1219, 4LL, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1657;
      v1599 = RtlULongLongAdd(j, v1220, &j);
      v15 = v1599;
      if ( v1599 < 0 )
        goto LABEL_1657;
      v1219 = (unsigned int *)j;
    }
    while ( (unsigned int)(v1223 + 1) < 5 );
    v1599 = RtlULongLongAdd(j, 4LL, &j);
    v15 = v1599;
    if ( v1599 < 0 )
    {
LABEL_1657:
      v1224 = v1738;
      v1225 = v1852;
      goto LABEL_1658;
    }
    v1225 = (_DWORD *)j;
    v1738 = v1224;
    if ( !v1224 )
      v1225 = 0LL;
    v1852 = v1225;
LABEL_1658:
    if ( v15 < 0 )
    {
      v1258 = v1717;
    }
    else
    {
      if ( v1224 != 4 )
      {
        v15 = -1073741789;
        goto LABEL_1661;
      }
      v1258 = *v1225;
      v1717 = *v1225;
    }
    if ( v15 < 0 )
      goto LABEL_1662;
    if ( v1801 == v1853 )
    {
      v1721 = v1218;
      v1668 = v1258;
      v1722 = v1739;
      if ( v1218 <= 4 && v1221 <= 4 )
      {
        memcpy_0(v1658, v1222, v1221);
        LODWORD(v790) = 0;
        if ( v1666 )
          v15 = v1666;
        goto LABEL_1086;
      }
      v15 = -2147024774;
      v1599 = -2147024774;
      goto LABEL_1662;
    }
    v15 = -1073425151;
LABEL_1661:
    v1599 = v15;
LABEL_1662:
    LODWORD(v790) = 0;
    goto LABEL_1663;
  }
  if ( v1216 == 4 )
  {
    v1218 = *v1217;
    v1737 = *v1217;
    goto LABEL_1648;
  }
LABEL_1103:
  v15 = -1073741789;
LABEL_1086:
  v1599 = v15;
LABEL_1663:
  v787 = v1606;
LABEL_1664:
  v785 = v1603;
LABEL_1665:
  HIDWORD(v1613) = (_DWORD)v790;
  v1226 = 0LL;
  LODWORD(v1613) = (_DWORD)v790;
  v1227 = v1614;
  if ( v1614 )
  {
    v1228 = GetProcessHeap();
    HeapFree(v1228, 0, v1227);
    v1226 = 0LL;
    v1614 = 0LL;
  }
  v1229 = v1663;
  v1662 = 0LL;
  if ( v1663 )
  {
    v1230 = GetProcessHeap();
    HeapFree(v1230, 0, v1229);
    v1226 = 0LL;
    v1663 = 0LL;
  }
  if ( v787 )
  {
    v1231 = GetProcessHeap();
    HeapFree(v1231, 0, v787);
    v1226 = 0LL;
  }
  if ( v785 )
  {
    v1232 = GetProcessHeap();
    HeapFree(v1232, 0, v785);
    v1226 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_2107;
  if ( !v1668 )
    goto LABEL_1714;
  v1603 = 0LL;
  v1643 = 0LL;
  v1644 = 0LL;
  v1233 = 0LL;
  v1715 = 0LL;
  v1716 = 0LL;
  v1854 = &unk_180678880;
  v1682 = 0;
  v1787 = 160LL;
  v1234 = GetProcessHeap();
  v1235 = HeapAlloc(v1234, 8u, 0xA0uLL);
  v1226 = 0LL;
  v1626 = (size_t)v1235;
  v1236 = v1235;
  if ( !v1235 )
  {
    v1240 = 0LL;
    goto LABEL_1706;
  }
  memcpy_0(v1235, v1854, v1787);
  v1237 = (unsigned int)v1787;
  v1233 = v1236;
  v1606 = v1236;
  v1855 = &unk_1806787D0;
  v1794 = 8LL;
  v1238 = GetProcessHeap();
  v1239 = HeapAlloc(v1238, 8u, 8uLL);
  v1226 = 0LL;
  pcchLength = (size_t)v1239;
  v1240 = v1239;
  if ( !v1239 )
    goto LABEL_1705;
  memcpy_0(v1239, v1855, v1794);
  v1241 = v1794;
  v1603 = v1240;
  v1856 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1605) < 0
    || (v1669 = v1605, (int)RtlUIntAdd(0, v1605, (unsigned int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v1242, v1237, (unsigned int *)&v1605) < 0
    || (v1669 = v1605, v1243 = RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes), (v1245 | v1243) < 0)
    || (int)RtlUIntAdd(v1244, v1241, (unsigned int *)&v1605) < 0
    || (v1669 = v1605, v1246 = RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes), (v1248 | v1246) < 0)
    || (int)RtlUIntAdd(v1247, (int)v1226 + 8, (unsigned int *)&v1605) < 0
    || (v1669 = v1605, v1249 = RtlUIntAdd(dwBytes, v1605, (unsigned int *)&dwBytes), (v1250 | v1249) < 0) )
  {
    v1233 = v1606;
    goto LABEL_1706;
  }
  HIDWORD(v1643) = dwBytes;
  v1251 = dwBytes;
  v1252 = GetProcessHeap();
  v1253 = HeapAlloc(v1252, 8u, v1251);
  v1226 = 0LL;
  if ( !v1253 )
    goto LABEL_1704;
  v1644 = v1253;
  LODWORD(v1643) = 0;
  v1740 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v1253, 4LL, (unsigned __int64 *)&v1616) < 0
    || v1254 + 2 > (unsigned int *)((char *)v1254 + HIDWORD(v1643)) )
  {
    goto LABEL_1704;
  }
  v1256 = v1616;
  *v1254 = v1255;
  *v1256 = v1740;
  v1257 = v1643 + 1;
  LODWORD(v1643) = v1643 + 1;
  if ( !(_DWORD)v1237 )
  {
    v1272 = -1073741811;
    goto LABEL_1724;
  }
  if ( v1644 != v1226 )
  {
    v1266 = (int *)v1644;
    v1889 = (size_t)v1644;
    if ( v1257 )
    {
      while ( (int)RtlUIntAdd(4u, *v1266, (unsigned int *)&v1605) >= 0 )
      {
        v1741 = v1605;
        if ( (int)RtlULongLongAdd(v1267, (unsigned int)v1605, &v1889) < 0 )
          break;
        v1266 = (int *)v1889;
        if ( v1269 + 1 >= v1268 )
          goto LABEL_1719;
      }
      goto LABEL_1722;
    }
LABEL_1719:
    v1270 = RtlULongLongAdd((unsigned __int64)v1266, 4LL, (unsigned __int64 *)&v1616);
    v1226 = 0LL;
    v1272 = v1270;
    if ( v1270 < 0 || (char *)v1271 + v1237 + 4 > (char *)v1644 + HIDWORD(v1643) )
      goto LABEL_1704;
    v1273 = (const void *)v1626;
    v1274 = v1616;
    *v1271 = v1237;
    memcpy_0(v1274, v1273, v1237);
    v1257 = v1643 + 1;
    v1226 = 0LL;
    LODWORD(v1643) = v1643 + 1;
    v1255 = 4;
LABEL_1724:
    if ( v1272 < 0 )
      goto LABEL_1704;
LABEL_1725:
    if ( v1241 )
    {
      if ( v1644 == v1226 )
      {
        if ( (int)RtlUIntAdd(v1255, v1241, (unsigned int *)&v1605) < 0 )
          goto LABEL_1704;
        v1742 = v1605;
        if ( (int)RtlUIntAdd(HIDWORD(v1643), v1605, (unsigned int *)&v1643 + 1) < 0 )
          goto LABEL_1704;
        v1257 = v1643 + 1;
        LODWORD(v1643) = v1643 + 1;
        goto LABEL_1740;
      }
      v1276 = (int *)v1644;
      v1889 = (size_t)v1644;
      if ( v1257 )
      {
        while ( (int)RtlUIntAdd(4u, *v1276, (unsigned int *)&v1605) >= 0 )
        {
          v1742 = v1605;
          if ( (int)RtlULongLongAdd(v1277, (unsigned int)v1605, &v1889) < 0 )
            break;
          v1276 = (int *)v1889;
          if ( v1279 + 1 >= v1278 )
            goto LABEL_1734;
        }
        goto LABEL_1722;
      }
LABEL_1734:
      v1280 = RtlULongLongAdd((unsigned __int64)v1276, 4LL, (unsigned __int64 *)&v1627);
      v1226 = 0LL;
      v1282 = v1280;
      if ( v1280 < 0 || (char *)v1281 + v1241 + 4 > (char *)v1644 + HIDWORD(v1643) )
        goto LABEL_1704;
      v1283 = (const void *)pcchLength;
      v1284 = v1627;
      *v1281 = v1241;
      memcpy_0(v1284, v1283, v1241);
      v1257 = v1643 + 1;
      LODWORD(v1643) = v1643 + 1;
      v1226 = 0LL;
    }
    else
    {
      v1282 = -1073741811;
    }
    if ( v1282 < 0 )
      goto LABEL_1704;
    v1275 = 4;
LABEL_1740:
    v1857 = v1856;
    if ( v1644 == v1226 )
    {
      if ( (int)RtlUIntAdd(v1275, 8, (unsigned int *)&v1605) < 0 )
        goto LABEL_1704;
      v1743 = v1605;
      if ( (int)RtlUIntAdd(HIDWORD(v1643), v1605, (unsigned int *)&v1643 + 1) < 0 )
        goto LABEL_1704;
      goto LABEL_1751;
    }
    v1286 = (int *)v1644;
    v1889 = (size_t)v1644;
    if ( !v1257 )
    {
LABEL_1748:
      v1290 = RtlULongLongAdd((unsigned __int64)v1286, 4LL, (unsigned __int64 *)&v1627);
      v1226 = 0LL;
      if ( v1290 < 0 || v1291 + 3 > (_DWORD *)((char *)v1644 + HIDWORD(v1643)) )
        goto LABEL_1704;
      v1292 = v1627;
      *v1291 = 8;
      v1285 = 4;
      *v1292 = v1857;
LABEL_1751:
      LODWORD(v1643) = v1643 + 1;
      if ( (int)RtlUIntAdd(v1285, v1285, (unsigned int *)&v1605) < 0 )
        goto LABEL_1704;
      v1744 = v1605;
      v1601 = v1605;
      if ( (int)RtlUIntAdd(v1293, 8, (unsigned int *)&v1605) < 0 )
        goto LABEL_1704;
      v1744 = v1605;
      if ( (int)RtlUIntAdd(v1294, v1605, (unsigned int *)&v1601) < 0 )
        goto LABEL_1704;
      v1645 = v1601;
      v1601 = (int)v1226;
      v1295 = v1226;
      j = (SIZE_T)v1226;
      LODWORD(v1607) = (_DWORD)v1226;
      v1735 = v1226;
      v1610 = (size_t)v1226;
      pcchLength = (size_t)v1226;
      v1646 = (unsigned int)v1226;
      v1609 = v1226;
      v1637 = v1226;
      v1672 = (unsigned int)v1226;
      v1795 = __rdtsc();
      v1654 = 8;
      v1298 = RtlUIntAdd(8u, SHIDWORD(v1643), &v1654);
      if ( v1298 >= 0 )
      {
        v1299 = (v1654 + 7) & 0xFFFFFFF8;
        if ( v1299 >= v1654 )
        {
          v1654 = (v1654 + 7) & 0xFFFFFFF8;
          v1300 = v1299;
          v1301 = GetProcessHeap();
          v1302 = (char *)HeapAlloc(v1301, 8u, v1300);
          v1226 = 0LL;
          v1303 = v1302;
          if ( v1302 )
          {
            v1621 = v1302;
            *(_DWORD *)v1302 = v1643;
            v1298 = RtlULongLongAdd((unsigned __int64)v1302, 4LL, (unsigned __int64 *)&v1621);
            if ( v1298 < 0
              || (v1305 = v1621,
                  *(_DWORD *)v1621 = HIDWORD(v1643),
                  v1298 = RtlULongLongAdd((unsigned __int64)v1305, v1304, (unsigned __int64 *)&v1621),
                  v1298 < 0) )
            {
              v1297 = (SIZE_T)v1295;
              v1296 = (unsigned int)v1295;
            }
            else
            {
              *(_QWORD *)&v1303[v1654 - 8] = v1795;
              memcpy_0(v1621, v1644, HIDWORD(v1643));
              v1296 = v1654;
              v1226 = 0LL;
              v1297 = (SIZE_T)v1303;
              j = (SIZE_T)v1303;
              v1303 = 0LL;
              LODWORD(v1607) = v1654;
            }
            if ( v1303 )
            {
              v1306 = GetProcessHeap();
              HeapFree(v1306, 0, v1303);
              v1296 = v1607;
              v1226 = 0LL;
              v1297 = j;
            }
          }
          else
          {
            v1298 = -1073741801;
            v1296 = (unsigned int)v1295;
            v1297 = (SIZE_T)v1295;
          }
        }
        else
        {
          v1298 = -1073741675;
        }
      }
      v1307 = v1298 | 0x10000000;
      if ( v1307 < 0 )
        goto LABEL_2061;
      v1859 = (__int64 *)v1226;
      v1308 = v1226;
      v1860 = (__int64)v1226;
      v1861 = v1226;
      v1862 = (__int64)v1226;
      v1770 = v1226;
      v1858 = (SIZE_T)v1226;
      v1632 = v1226;
      if ( !v1297 )
      {
        v1309 = -1073741811;
        goto LABEL_1822;
      }
      v1310 = v1296;
      v1889 = v1296;
      if ( !v1296
        || (v1888 = v1296 + 8LL,
            v1311 = DirectUI::HAlloc((DirectUI *)v1888),
            v1226 = 0LL,
            v1626 = (size_t)v1311,
            (v1312 = v1311) == 0LL) )
      {
        v1309 = -1073741823;
LABEL_1812:
        v1379 = v1770;
        if ( v1770 )
        {
          v1380 = GetProcessHeap();
          HeapFree(v1380, 0, v1379);
          v1226 = 0LL;
          v1770 = 0LL;
        }
        if ( v1308 )
        {
          v1381 = (void *)v1308[1];
          if ( v1381 )
          {
            v1382 = GetProcessHeap();
            HeapFree(v1382, 0, v1381);
            v1308[1] = 0LL;
          }
          v1383 = (void *)v1308[3];
          if ( v1383 )
          {
            v1384 = GetProcessHeap();
            HeapFree(v1384, 0, v1383);
            v1308[3] = 0LL;
          }
          v1385 = (void *)v1308[5];
          if ( v1385 )
          {
            v1386 = GetProcessHeap();
            HeapFree(v1386, 0, v1385);
            v1308[5] = 0LL;
          }
          v1387 = GetProcessHeap();
          HeapFree(v1387, 0, v1308);
          v1226 = 0LL;
        }
LABEL_1822:
        v1307 = v1309 | 0x10000000;
        if ( v1307 < 0 )
          goto LABEL_2061;
        v1388 = (const void **)v1735;
        LODWORD(dwBytes) = 4;
        v1390 = RtlUIntAdd(4u, *(_DWORD *)v1735, (unsigned int *)&dwBytes);
        if ( v1390 < 0
          || (v1390 = RtlUIntAdd(dwBytes, v1389, (unsigned int *)&dwBytes), v1390 < 0)
          || (v1390 = RtlUIntAdd(dwBytes, *((_DWORD *)v1388 + 4), (unsigned int *)&dwBytes), v1390 < 0)
          || (v1390 = RtlUIntAdd(dwBytes, v1391, (unsigned int *)&dwBytes), v1390 < 0) )
        {
          v1392 = v1670;
        }
        else
        {
          v1390 = RtlUIntAdd(dwBytes, *((_DWORD *)v1388 + 8), (unsigned int *)&dwBytes);
          v1392 = v1670;
          if ( v1390 >= 0 )
            v1392 = dwBytes;
          v1670 = v1392;
        }
        if ( v1390 >= 0 )
        {
          v1393 = v1392;
          v1394 = GetProcessHeap();
          v1395 = HeapAlloc(v1394, 8u, v1393);
          v1226 = 0LL;
          v1396 = v1395;
          if ( v1395 )
          {
            *v1395 = *(_DWORD *)v1388;
            v1887 = v1395;
            v1390 = RtlULongLongAdd((unsigned __int64)v1395, 4LL, (unsigned __int64 *)&v1887);
            if ( v1390 >= 0 )
            {
              memcpy_0(v1887, v1388[1], *(unsigned int *)v1388);
              v1397 = RtlULongLongAdd((unsigned __int64)v1887, *(unsigned int *)v1388, (unsigned __int64 *)&v1887);
              v1226 = 0LL;
              v1390 = v1397;
              if ( v1397 >= 0 )
              {
                v1398 = v1887;
                *(_DWORD *)v1887 = *((_DWORD *)v1388 + 4);
                v1390 = RtlULongLongAdd((unsigned __int64)v1398, 4LL, (unsigned __int64 *)&v1887);
                if ( v1390 >= 0 )
                {
                  memcpy_0(v1887, v1388[3], *((unsigned int *)v1388 + 4));
                  v1399 = RtlULongLongAdd(
                            (unsigned __int64)v1887,
                            *((unsigned int *)v1388 + 4),
                            (unsigned __int64 *)&v1887);
                  v1226 = 0LL;
                  v1390 = v1399;
                  if ( v1399 >= 0 )
                  {
                    v1400 = v1887;
                    *(_DWORD *)v1887 = *((_DWORD *)v1388 + 8);
                    v1390 = RtlULongLongAdd((unsigned __int64)v1400, 4LL, (unsigned __int64 *)&v1887);
                    if ( v1390 >= 0 )
                    {
                      memcpy_0(v1887, v1388[5], *((unsigned int *)v1388 + 8));
                      v1401 = RtlULongLongAdd(
                                (unsigned __int64)v1887,
                                *((unsigned int *)v1388 + 8),
                                (unsigned __int64 *)&v1887);
                      v1226 = 0LL;
                      v1390 = v1401;
                      if ( v1401 >= 0 )
                      {
                        v1610 = (size_t)v1396;
                        v1396 = 0LL;
                        v1601 = v1670;
                      }
                    }
                  }
                }
              }
            }
            if ( v1396 )
            {
              v1402 = GetProcessHeap();
              HeapFree(v1402, 0, v1396);
              v1226 = 0LL;
            }
          }
          else
          {
            v1390 = -1073741801;
          }
        }
        v1307 = v1390 | 0x10000000;
        if ( v1307 < 0 )
          goto LABEL_2061;
        v1863 = v1226;
        v1403 = 0;
        v1745 = (int)v1226;
        v1746 = 0;
        v1864 = 0LL;
        v1671 = 8;
        v1404 = RtlUIntAdd(8u, v1645, &v1671);
        v1307 = v1407 | v1404;
        if ( (v1407 | v1404) >= 0 )
        {
          v1408 = (v1671 + 7) & 0xFFFFFFF8;
          if ( v1408 >= v1671 )
          {
            v1718 = (v1671 + 7) & 0xFFFFFFF8;
            v1409 = RtlUIntAdd(v1408, v1405, &v1718);
            v1410 = v1719;
            v1307 = v1409;
            if ( v1409 >= 0 )
              v1410 = v1718;
            v1719 = v1410;
          }
          else
          {
            v1307 = -1073741675;
          }
          if ( v1307 >= 0 )
          {
            if ( v1644 == v1406 || (unsigned int)v1643 <= 1 )
            {
LABEL_1852:
              v1307 = -1073741811;
              goto LABEL_1853;
            }
            v1415 = (unsigned int *)v1644;
            v1888 = (SIZE_T)v1644;
            while ( 1 )
            {
              v1416 = *v1415;
              v1307 = RtlULongLongAdd((unsigned __int64)v1415, 4LL, &v1888);
              if ( v1307 < 0 )
                break;
              v1307 = RtlULongLongAdd(v1888, v1416, &v1888);
              if ( v1307 < 0 )
                break;
              v1415 = (unsigned int *)v1888;
              if ( v1417 != -1 )
              {
                v1307 = RtlULongLongAdd(v1888, 4LL, &v1888);
                if ( v1307 >= 0 )
                {
                  v1419 = v1888;
                  v1745 = v1418;
                  if ( !v1418 )
                    v1419 = 0LL;
                  v1863 = (size_t *)v1419;
                }
                break;
              }
            }
            if ( v1307 >= 0 )
            {
              if ( (unsigned int)v1643 > 2 )
              {
                v1420 = (unsigned int *)v1644;
                v1888 = (SIZE_T)v1644;
                do
                {
                  v1421 = *v1420;
                  v1307 = RtlULongLongAdd((unsigned __int64)v1420, 4LL, &v1888);
                  if ( v1307 < 0 )
                    goto LABEL_1853;
                  v1307 = RtlULongLongAdd(v1888, v1421, &v1888);
                  if ( v1307 < 0 )
                    goto LABEL_1876;
                  v1420 = (unsigned int *)v1888;
                }
                while ( (unsigned int)(v1423 + 1) < 2 );
                v1307 = RtlULongLongAdd(v1888, 4LL, &v1888);
                if ( v1307 >= 0 )
                {
                  v1425 = v1888;
                  v1403 = v1424;
                  if ( !v1424 )
                    v1425 = 0LL;
                  v1746 = v1424;
                  v1864 = v1425;
                }
LABEL_1876:
                if ( v1307 < 0 )
                  goto LABEL_1853;
                LODWORD(dwBytes) = 4;
                v1307 = RtlUIntAdd(4u, v1422, (unsigned int *)&dwBytes);
                if ( v1307 < 0 || (v1307 = RtlUIntAdd(dwBytes, v1426, (unsigned int *)&dwBytes), v1307 < 0) )
                {
                  v1226 = 0LL;
                }
                else
                {
                  v1428 = RtlUIntAdd(dwBytes, v1427, (unsigned int *)&dwBytes);
                  v1226 = 0LL;
                  v1307 = v1428;
                  if ( v1428 >= 0 )
                  {
                    v1307 = RtlUIntAdd(dwBytes, v1429, (unsigned int *)&dwBytes);
                    if ( v1307 >= 0 )
                    {
                      v1307 = RtlUIntAdd(dwBytes, v1403, (unsigned int *)&dwBytes);
                      v1430 = v1720;
                      if ( v1307 >= 0 )
                        v1430 = dwBytes;
                      v1720 = v1430;
                      goto LABEL_1886;
                    }
                  }
                }
                v1430 = v1720;
LABEL_1886:
                if ( v1307 < 0 )
                  goto LABEL_2061;
                if ( v1430 > 0x400000 )
                {
                  v1307 = -2147418113;
                  goto LABEL_2061;
                }
                v1646 = v1430;
                goto LABEL_1854;
              }
              goto LABEL_1852;
            }
          }
        }
LABEL_1853:
        v1226 = 0LL;
LABEL_1854:
        if ( v1307 < 0 )
          goto LABEL_2061;
        v1411 = v1646;
        v1412 = GetProcessHeap();
        v1413 = HeapAlloc(v1412, 8u, v1411);
        v1226 = 0LL;
        v1414 = v1413;
        if ( !v1413 )
        {
          v1307 = -805306345;
          goto LABEL_2061;
        }
        pcchLength = (size_t)v1413;
        if ( !v1610 )
        {
          v1307 = -2147024809;
          goto LABEL_2061;
        }
        v1878[0] = v1610;
        v1879 = v1601;
        v1880 = v1646;
        v1878[1] = v1413;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1865)
          && (v1433 = GetProcAddress(v1865, "NtQuerySystemInformation")) != 0LL )
        {
          v1434 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1433)(134LL, v1878);
          v1432 = v1646;
          v1307 = v1434 | 0x10000000;
          if ( v1434 >= 0 )
            v1432 = v1880;
          v1646 = v1432;
        }
        else
        {
          v1431 = GetLastError();
          v1307 = v1431;
          if ( v1431 > 0 )
            v1307 = (unsigned __int16)v1431 | 0x80070000;
          if ( v1307 >= 0 )
            v1307 = -2147467259;
          v1432 = v1646;
        }
        v1226 = 0LL;
        if ( v1307 == -805306333 )
        {
          v1307 = -2147024774;
          goto LABEL_2061;
        }
        if ( v1307 < 0 )
          goto LABEL_2061;
        v1626 = 0LL;
        if ( v1432 < 4 )
        {
          v1435 = -1073741762;
          goto LABEL_1929;
        }
        v1436 = (unsigned int)*v1414;
        LODWORD(v1605) = *v1414;
        v1437 = -1LL;
        if ( v1414 + 1 >= v1414 )
          v1437 = (unsigned __int64)(v1414 + 1);
        v1435 = v1414 + 1 < v1414 ? 0xC0000095 : 0;
        if ( v1414 + 1 < v1414 )
          goto LABEL_1928;
        if ( v1432 - 4 < (unsigned int)v1436 )
          goto LABEL_1911;
        v1438 = -1LL;
        if ( v1437 + v1436 >= v1437 )
          v1438 = v1437 + v1436;
        v1435 = v1437 + v1436 < v1437 ? 0xC0000095 : 0;
        if ( v1437 + v1436 < v1437 )
          goto LABEL_1928;
        v1439 = -1;
        if ( (unsigned int)v1436 < 0xFFFFFFFC )
          v1439 = v1436 + 4;
        v1435 = (unsigned int)v1436 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v1436 + 4) < 4 )
          goto LABEL_1928;
        if ( v1432 - v1439 < 4 )
        {
LABEL_1911:
          v1435 = -1073741762;
          goto LABEL_1928;
        }
        v1440 = *(unsigned int *)v1438;
        v1601 = *(_DWORD *)v1438;
        v1441 = -1LL;
        if ( v1438 + 4 >= v1438 )
          v1441 = v1438 + 4;
        v1435 = v1438 + 4 < v1438 ? 0xC0000095 : 0;
        if ( v1438 + 4 < v1438 )
          goto LABEL_1927;
        v1442 = v1439 + 4;
        v1443 = -1;
        if ( v1439 + 4 >= v1439 )
          v1443 = v1439 + 4;
        v1435 = v1442 < v1439 ? 0xC0000095 : 0;
        if ( v1442 < v1439 )
          goto LABEL_1927;
        if ( v1432 - v1443 >= (unsigned int)v1440 )
        {
          v1445 = -1LL;
          if ( v1440 + v1441 >= v1441 )
            v1445 = v1440 + v1441;
          v1435 = v1440 + v1441 < v1441 ? 0xC0000095 : 0;
          if ( v1440 + v1441 < v1441 )
            goto LABEL_1927;
          v1446 = v1440 + v1443;
          v1447 = -1;
          if ( (unsigned int)v1440 + v1443 >= v1443 )
            v1447 = v1440 + v1443;
          v1435 = v1446 < v1443 ? 0xC0000095 : 0;
          if ( v1446 < v1443 )
            goto LABEL_1927;
          if ( v1432 - v1447 >= 4 )
          {
            v1448 = *(_DWORD *)v1445;
            LODWORD(v1608) = *(_DWORD *)v1445;
            v1449 = -1LL;
            if ( v1445 + 4 >= v1445 )
              v1449 = v1445 + 4;
            v1435 = v1445 + 4 < v1445 ? 0xC0000095 : 0;
            v1615 = v1449;
            if ( v1445 + 4 < v1445 )
              goto LABEL_1927;
            v1450 = v1447 + 4;
            v1451 = -1;
            if ( v1447 + 4 >= v1447 )
              v1451 = v1447 + 4;
            v1435 = v1450 < v1447 ? 0xC0000095 : 0;
            if ( v1450 < v1447 )
              goto LABEL_1927;
            if ( v1432 - v1451 >= v1448 )
            {
              v1452 = v1448 + v1451;
              v1453 = -1;
              if ( v1448 + v1451 >= v1451 )
                v1453 = v1448 + v1451;
              v1435 = v1452 < v1451 ? 0xC0000095 : 0;
              if ( v1452 < v1451 )
                goto LABEL_1927;
              if ( v1432 == v1453 && (unsigned int)v1436 + v1448 + (_DWORD)v1440 + 12LL == v1432 )
              {
                v1454 = GetProcessHeap();
                v1455 = HeapAlloc(v1454, 8u, 0x30uLL);
                v1226 = 0LL;
                v1456 = v1455;
                if ( !v1455 )
                {
                  v1435 = -1073741801;
LABEL_1975:
                  v1295 = (size_t *)v1626;
                  v1477 = 0LL;
                  if ( v1435 < 0 )
                  {
                    v1477 = (_QWORD *)v1626;
                    v1295 = 0LL;
                  }
                  v1609 = v1295;
                  if ( !v1477 )
                  {
LABEL_1929:
                    v1307 = v1435 | 0x10000000;
                    if ( v1307 < 0 )
                      goto LABEL_2061;
                    v1796 = 0LL;
                    v1444 = 0LL;
                    v1705 = 0LL;
                    if ( !v1295 || (v1626 = v1295[1]) == 0 || !*(_DWORD *)v1295 )
                    {
                      v1307 = -805306355;
                      goto LABEL_2061;
                    }
                    v1485 = *(unsigned int *)v1295;
                    LODWORD(v1608) = 0;
                    if ( !v1485 )
                      goto LABEL_2021;
                    v1486 = v1485 - 8;
                    v1632 = (void *)v1486;
                    v1487 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1486);
                    v1226 = 0LL;
                    v1889 = (size_t)v1487;
                    v1488 = v1487;
                    if ( !v1487 )
                    {
                      v1444 = v1705;
                      goto LABEL_2021;
                    }
                    v1489 = (unsigned __int8 *)v1626;
                    v1888 = 0x7F1137FAB69605ELL;
                    v1490 = 0;
                    LOBYTE(v1604) = 0;
                    v1491 = v1488;
                    v1492 = 0;
                    v1493 = (void *)(v1486 & 7);
                    if ( (v1486 & 7) != 0 )
                    {
                      v1631 = 0;
                      v1620 = -1;
                      v1640 = 0;
                      LODWORD(v1607) = 0;
                      v1494 = 0;
                      v1495 = 56;
                      do
                      {
                        v1496 = *v1489;
                        v1615 = (SIZE_T)(v1489 + 1);
                        if ( (int)v1226 >= 4 )
                          v1494 |= v1496 << v1495;
                        else
                          v1492 |= v1496 << (v1495 - 32);
                        LODWORD(v1226) = (_DWORD)v1226 + 1;
                        v1495 -= 8;
                        v1489 = (unsigned __int8 *)v1615;
                      }
                      while ( (int)v1226 < (int)v1493 );
                      v4 = v1664;
                      v1640 = v1494;
                      LODWORD(v1607) = v1492;
                      v1492 ^= 0x92F65A5u;
                      v1497 = v1494 ^ 0x699A899C;
                      v1631 = v1492;
                      v1226 = 0LL;
                      v1620 = v1494 ^ 0x699A899C;
                      v1498 = 0;
                      if ( (v1486 & 7) != 0 )
                      {
                        do
                        {
                          v1615 = (SIZE_T)(v1491 + 1);
                          if ( v1498 >= 4 )
                          {
                            v1497 = __ROL4__(v1497, 8);
                            v1499 = v1497;
                          }
                          else
                          {
                            v1492 = __ROL4__(v1492, 8);
                            v1499 = v1492;
                          }
                          *v1491 = v1499;
                          ++v1498;
                          v1491 = (_BYTE *)v1615;
                        }
                        while ( v1498 < (int)v1493 );
                        v1492 = v1631;
                        v1226 = 0LL;
                        v1497 = v1620;
                      }
                      if ( (unsigned int)v1493 > 4 )
                      {
                        v1500 = v1497 >> (8 * (8 - (_BYTE)v1493)) << (8 * (8 - (_BYTE)v1493));
                        v1620 = v1500;
                        goto LABEL_2007;
                      }
                      v1620 = 0;
                      v1500 = 0;
                      if ( (unsigned int)v1493 >= 4 )
                      {
LABEL_2007:
                        if ( v1486 >> 3 )
                        {
                          v1501 = HIDWORD(v1888);
                          v1502 = v1491 + 7;
                          v1503 = v1489 + 2;
                          v1504 = v1486 >> 3;
                          LODWORD(v1605) = HIWORD(HIDWORD(v1888));
                          v1505 = HIWORD(HIDWORD(v1888));
                          HIDWORD(v1607) = WORD2(v1888);
                          HIDWORD(dwBytes) = 24670;
                          v1601 = WORD1(v1888);
                          v1506 = v1607;
                          do
                          {
                            v1507 = *(v1503 - 1) | (*(v1503 - 2) << 8);
                            v1508 = v1503[2] << 8;
                            v1509 = *v1503;
                            v1503 += 8;
                            v1510 = *(v1503 - 7) | ((v1509 | (v1507 << 8)) << 8);
                            v1511 = v1510 ^ v1492;
                            v1512 = *(v1503 - 3) | ((*(v1503 - 4) | ((*(v1503 - 5) | v1508) << 8)) << 8);
                            v1513 = v1501 ^ v1511 ^ v1512 ^ v1500 ^ 0xAB69605E;
                            v1514 = (__ROL4__(v1513, 10) + HIDWORD(v1607) * __ROL4__(v1513 + 1419157410, 5)) ^ v1511;
                            v1515 = (WORD1(v1888) * __ROR4__(v1514 + v1501, 9) - __ROL4__(v1514, 2)) ^ v1513;
                            v1516 = (HIDWORD(dwBytes) * (v1515 - HIDWORD(v1607)) - (v1515 >> 13)) ^ v1514;
                            v1517 = (v1505 * __ROL4__(v1516 ^ WORD1(v1888), 6) - __ROL4__(v1516, 2)) ^ v1515;
                            v1518 = (v1501 - (v1517 ^ 0xAB69605E)) ^ v1516;
                            v1519 = (v1601 * (HIDWORD(v1607) ^ v1518)) ^ __ROR4__(v1518, 6) ^ v1517;
                            v1520 = (__ROL4__(v1519, 2) + HIDWORD(dwBytes) * __ROR4__(v1519 + v1501, 15)) ^ v1518;
                            v1521 = (v1505 * __ROR4__(v1520 + 1419157410, 14) - __ROL4__(v1520, 8)) ^ v1519;
                            v1522 = __ROR4__(v1521, 10) ^ (HIDWORD(v1607) * __ROR4__(v1521 ^ 0xAB69605E, 12)) ^ v1520;
                            v1523 = (v1522 >> 10) ^ (WORD1(v1888) * (v1505 ^ v1522)) ^ v1521;
                            v1524 = (v1505 * (HIDWORD(dwBytes) + __ROR4__(~v1523, 5))) ^ v1522;
                            v1525 = v1523 ^ (v1524 - v1505) ^ 0xAB69605E;
                            v1526 = ((v1525 >> 2) + HIDWORD(v1607) * __ROL4__(v1505 ^ v1525, 2)) ^ v1524;
                            v1527 = (__ROL4__(v1526, 7) + WORD1(v1888) * __ROR4__(v1526 - v1501, 6)) ^ v1525;
                            v1528 = (HIDWORD(dwBytes) * (HIDWORD(v1607) ^ v1527) + __ROR4__(v1527, 9)) ^ v1526;
                            v1529 = (__ROL4__(v1528, 7) + v1505 * __ROL4__(v1528 ^ WORD1(v1888), 5)) ^ v1527;
                            v1530 = v1501 ^ v1528 ^ v1529 ^ 0xAB69605E;
                            v1531 = (HIDWORD(v1607) * (__ROR4__(v1530, 3) - WORD1(v1888))) ^ v1529;
                            v1532 = (HIDWORD(dwBytes) * __ROR4__(v1531 - v1501, 1) - __ROR4__(v1531, 6)) ^ v1530;
                            v1533 = (__ROL4__(v1532, 14) + v1505 * __ROL4__(v1532 - 1419157410, 3)) ^ v1531;
                            v1534 = (HIDWORD(v1607) * __ROL4__(v1533 - 1419157410, 15) - __ROR4__(v1533, 14)) ^ v1532;
                            v1535 = (v1534 >> 3) ^ (WORD1(v1888) * (HIDWORD(dwBytes) ^ v1534)) ^ v1533;
                            v1620 = v1640 ^ v1535;
                            v1640 = v1512;
                            v1493 = (void *)(v1506 ^ __ROL4__(v1535, 2) ^ (unsigned int)(HIDWORD(dwBytes)
                                                                                       * __ROL4__(v1501 ^ v1535, 4)));
                            v1506 = v1510;
                            v1631 = (unsigned int)v1493 ^ v1534;
                            *(v1502 - 4) = (unsigned __int8)v1493 ^ v1534;
                            v1631 = __ROR4__(v1631, 8);
                            *v1502 = v1620;
                            v1502 += 8;
                            v1620 = __ROR4__(v1620, 8);
                            *(v1502 - 13) = v1631;
                            v1631 = __ROR4__(v1631, 8);
                            *(v1502 - 9) = v1620;
                            v1620 = __ROR4__(v1620, 8);
                            *(v1502 - 14) = v1631;
                            v1631 = __ROR4__(v1631, 8);
                            *(v1502 - 10) = v1620;
                            v1620 = __ROR4__(v1620, 8);
                            *(v1502 - 15) = v1631;
                            *(v1502 - 11) = v1620;
                            v1492 = __ROR4__(v1631, 8);
                            v1500 = __ROR4__(v1620, 8);
                            v1631 = v1492;
                            v1620 = v1500;
                            --v1504;
                          }
                          while ( v1504 );
                          v1490 = v1604;
                          v1226 = 0LL;
                          v4 = v1664;
                          v15 = v1599;
                          v1486 = (unsigned __int64)v1632;
                          v1295 = (size_t *)v1609;
                          v1488 = (DirectUI *)v1889;
                        }
                        for ( n = 0LL; n < v1486; ++n )
                          v1490 ^= *((_BYTE *)v1488 + n);
                        if ( v1490 == *(_QWORD *)(v1486 + v1626) )
                        {
                          v1537 = v1608;
                          v1444 = v1488;
                          v1705 = v1488;
                          v1488 = 0LL;
                          v1796 = v1486;
                        }
                        else
                        {
                          v1444 = v1705;
                          v1537 = -1073425151;
                        }
                        if ( v1488 )
                        {
                          DirectUI::HFree(v1488, v1493);
                          v1444 = v1705;
                          v1226 = 0LL;
                        }
                        if ( v1537 >= 0 )
                        {
                          v1538 = v1796;
                          v1307 = 0x10000000;
                          v1637 = v1444;
                          v1444 = 0LL;
                          v1705 = 0LL;
                          v1672 = v1796;
                          goto LABEL_2022;
                        }
LABEL_2021:
                        v1538 = v1672;
                        v1307 = -805306367;
LABEL_2022:
                        if ( v1444 )
                        {
                          v1539 = GetProcessHeap();
                          HeapFree(v1539, 0, v1444);
                          v1538 = v1672;
                          v1226 = 0LL;
                          v1705 = 0LL;
                        }
                        if ( v1307 >= 0 )
                        {
                          v1640 = 0;
                          v1621 = v1637;
                          if ( v1538 >= 4 )
                          {
                            v1601 = *(_DWORD *)v1637;
                            v1540 = RtlULongLongAdd((unsigned __int64)v1637, 4LL, (unsigned __int64 *)&v1621);
                            if ( v1540 < 0 )
                              goto LABEL_2060;
                            v1540 = RtlUIntAdd(0, 4, &v1640);
                            if ( v1540 < 0 )
                              goto LABEL_2060;
                            if ( v1541 - v1640 >= 4 )
                            {
                              v1542 = *(unsigned int *)v1621;
                              v1540 = RtlULongLongAdd((unsigned __int64)v1621, 4LL, (unsigned __int64 *)&v1621);
                              if ( v1540 < 0 )
                                goto LABEL_2060;
                              v1540 = RtlUIntAdd(v1640, 4, &v1640);
                              if ( v1540 < 0 )
                                goto LABEL_2060;
                              if ( v1543 - v1640 >= (unsigned int)v1542 )
                              {
                                v1540 = RtlUIntAdd(v1640, v1542, &v1640);
                                if ( v1540 < 0 )
                                  goto LABEL_2060;
                                v1546 = v1621;
                                if ( v1545 + (unsigned __int64)v1544 >= (unsigned __int64)v1621 + v1542
                                  && v1544 + v1545 - (_QWORD)v1621 - v1542 < 8 )
                                {
                                  LODWORD(v1607) = (_DWORD)v1226;
                                  v1547 = v1226;
                                  v1889 = (size_t)v1226;
                                  v1540 = (int)v1226;
                                  if ( !v1621 )
                                  {
LABEL_2048:
                                    if ( (_DWORD)v1542 )
                                    {
                                      v1555 = GetProcessHeap();
                                      v1547 = HeapAlloc(v1555, 8u, v1542);
                                      v1226 = 0LL;
                                      v1889 = (size_t)v1547;
                                      if ( !v1547 )
                                      {
                                        v1540 = -1073741801;
                                        goto LABEL_2057;
                                      }
                                      v1540 = 0;
                                    }
                                    if ( v1546 )
                                    {
                                      memcpy_0(v1547, v1546, v1542);
                                      v1547 = (void *)v1889;
                                      v1226 = 0LL;
                                    }
                                    v1716 = v1547;
                                    v1715 = __PAIR64__(v1542, v1607);
LABEL_2057:
                                    if ( v1540 < 0 || v1601 == (_DWORD)v1715 )
                                      goto LABEL_2060;
                                    goto LABEL_2059;
                                  }
                                  v1540 = RtlULongLongAdd((unsigned __int64)v1621, (unsigned int)v1542, &v1626);
                                  if ( v1540 < 0 )
                                    goto LABEL_2057;
                                  v1549 = v1626;
                                  if ( (unsigned __int64)v1546 < v1626 )
                                  {
                                    while ( 1 )
                                    {
                                      v1540 = RtlULongLongAdd(v1548, 4LL, &v1626);
                                      if ( v1540 < 0 )
                                        break;
                                      if ( v1626 > v1551 )
                                        goto LABEL_2051;
                                      v1552 = RtlUIntAdd(4u, *v1550, (unsigned int *)&v1605);
                                      v1540 = v1552;
                                      if ( v1552 >= 0 )
                                        v1554 = v1605;
                                      v1747 = v1554;
                                      if ( v1552 < 0 )
                                        break;
                                      v1540 = RtlULongLongAdd(v1553, v1554, &v1615);
                                      if ( v1540 < 0 )
                                        break;
                                      v1548 = v1615;
                                      if ( v1615 > v1549 )
                                        goto LABEL_2051;
                                      LODWORD(v1607) = v1607 + 1;
                                      if ( v1615 >= v1549 )
                                        goto LABEL_2046;
                                    }
                                    v1226 = 0LL;
                                    goto LABEL_2057;
                                  }
LABEL_2046:
                                  if ( v1548 == v1549 )
                                  {
                                    v1547 = (void *)v1889;
                                    v1226 = 0LL;
                                    goto LABEL_2048;
                                  }
LABEL_2051:
                                  v1540 = -1073741811;
                                  v1226 = 0LL;
LABEL_2060:
                                  v1307 = v1540 | 0x10000000;
                                  goto LABEL_2061;
                                }
                              }
                            }
                          }
LABEL_2059:
                          v1540 = -1073741762;
                          goto LABEL_2060;
                        }
LABEL_2061:
                        v1556 = (void *)j;
                        if ( j )
                        {
                          v1557 = GetProcessHeap();
                          HeapFree(v1557, 0, v1556);
                          v1226 = 0LL;
                        }
                        v1558 = v1735;
                        if ( v1735 )
                        {
                          v1559 = (void *)*((_QWORD *)v1735 + 1);
                          if ( v1559 )
                          {
                            v1560 = GetProcessHeap();
                            HeapFree(v1560, 0, v1559);
                            v1558[1] = 0LL;
                          }
                          v1561 = (void *)v1558[3];
                          if ( v1561 )
                          {
                            v1562 = GetProcessHeap();
                            HeapFree(v1562, 0, v1561);
                            v1558[3] = 0LL;
                          }
                          v1563 = (void *)v1558[5];
                          if ( v1563 )
                          {
                            v1564 = GetProcessHeap();
                            HeapFree(v1564, 0, v1563);
                            v1558[5] = 0LL;
                          }
                          v1565 = GetProcessHeap();
                          HeapFree(v1565, 0, v1558);
                          v1226 = 0LL;
                          v1735 = 0LL;
                        }
                        v1566 = (void *)v1610;
                        if ( v1610 )
                        {
                          v1567 = GetProcessHeap();
                          HeapFree(v1567, 0, v1566);
                          v1226 = 0LL;
                        }
                        v1568 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v1569 = GetProcessHeap();
                          HeapFree(v1569, 0, v1568);
                          v1226 = 0LL;
                        }
                        if ( v1295 )
                        {
                          v1570 = (void *)v1295[1];
                          if ( v1570 )
                          {
                            v1571 = GetProcessHeap();
                            HeapFree(v1571, 0, v1570);
                            v1295[1] = 0LL;
                          }
                          v1572 = (void *)v1295[3];
                          if ( v1572 )
                          {
                            v1573 = GetProcessHeap();
                            HeapFree(v1573, 0, v1572);
                            v1295[3] = 0LL;
                          }
                          v1574 = (void *)v1295[5];
                          if ( v1574 )
                          {
                            v1575 = GetProcessHeap();
                            HeapFree(v1575, 0, v1574);
                            v1295[5] = 0LL;
                          }
                          v1576 = GetProcessHeap();
                          HeapFree(v1576, 0, v1295);
                          v1226 = 0LL;
                        }
                        v1577 = v1637;
                        if ( v1637 )
                        {
                          v1578 = GetProcessHeap();
                          HeapFree(v1578, 0, v1577);
                          v1226 = 0LL;
                        }
                        if ( v1307 >= 0 )
                        {
                          if ( (_DWORD)v1715 )
                          {
                            v1579 = (unsigned int *)v1716;
                            if ( v1716 )
                            {
                              v1626 = (size_t)v1716;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1716, 4LL, &v1626) >= 0 )
                              {
                                v1582 = (int *)v1626;
                                v1867 = v1581;
                                if ( !v1581 )
                                  v1582 = (int *)v1226;
                                v1882 = v1582;
                                if ( v1581 == 4 )
                                {
                                  v1682 = *v1582;
                                  if ( v1682 >= 0 && v1580 > 1 )
                                  {
                                    j = (SIZE_T)v1579;
                                    v1583 = 4LL;
                                    while ( (int)RtlULongLongAdd((unsigned __int64)v1579, v1583, &j) >= 0
                                         && (int)RtlULongLongAdd(j, *v1579, &j) >= 0 )
                                    {
                                      if ( v1584 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(j, v1583, &j) >= 0 )
                                        {
                                          v1586 = (_QWORD *)j;
                                          v1802 = v1585;
                                          if ( !v1585 )
                                            v1586 = v1226;
                                          v1883 = v1586;
                                          if ( v1585 == 8 )
                                            v1884 = *v1586;
                                        }
                                        goto LABEL_1704;
                                      }
                                      v1579 = (unsigned int *)j;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_1704;
                      }
                      v1492 = v1492 >> (8 * (4 - (_BYTE)v1493)) << (8 * (4 - (_BYTE)v1493));
                    }
                    else
                    {
                      LODWORD(v1607) = 0;
                      v1500 = 0;
                      v1620 = 0;
                    }
                    v1631 = v1492;
                    goto LABEL_2007;
                  }
                  v1478 = (void *)v1477[1];
                  if ( v1478 )
                  {
                    v1479 = GetProcessHeap();
                    HeapFree(v1479, 0, v1478);
                    v1477[1] = 0LL;
                  }
                  v1480 = (void *)v1477[3];
                  if ( v1480 )
                  {
                    v1481 = GetProcessHeap();
                    HeapFree(v1481, 0, v1480);
                    v1477[3] = 0LL;
                  }
                  v1482 = (void *)v1477[5];
                  if ( v1482 )
                  {
                    v1483 = GetProcessHeap();
                    HeapFree(v1483, 0, v1482);
                    v1477[5] = 0LL;
                  }
                  v1484 = GetProcessHeap();
                  HeapFree(v1484, 0, v1477);
                  v1609 = v1295;
LABEL_1928:
                  v1226 = 0LL;
                  goto LABEL_1929;
                }
                if ( v1437 )
                {
                  v1457 = v1605;
                  *(_DWORD *)v1456 = v1605;
                  v1458 = v1457;
                  v1459 = GetProcessHeap();
                  v1460 = HeapAlloc(v1459, 8u, (unsigned int)v1458);
                  v1226 = 0LL;
                  if ( !v1460 )
                  {
LABEL_1955:
                    v1435 = -1073741801;
                    goto LABEL_1967;
                  }
                  v1456[1] = v1460;
                  memcpy_0(v1460, (const void *)v1437, v1458);
                  v1226 = 0LL;
                }
                else
                {
                  *v1455 = 0;
                  *((_QWORD *)v1455 + 1) = 0LL;
                }
                if ( v1441 )
                {
                  v1461 = v1601;
                  *((_DWORD *)v1456 + 4) = v1601;
                  v1462 = v1461;
                  v1463 = GetProcessHeap();
                  v1464 = HeapAlloc(v1463, 8u, v1462);
                  v1226 = 0LL;
                  if ( !v1464 )
                    goto LABEL_1955;
                  v1456[3] = v1464;
                  memcpy_0(v1464, (const void *)v1441, v1462);
                  v1226 = 0LL;
                }
                else
                {
                  *((_DWORD *)v1456 + 4) = 0;
                  v1456[3] = 0LL;
                }
                v1465 = (const void *)v1615;
                if ( v1615 )
                {
                  v1466 = v1608;
                  *((_DWORD *)v1456 + 8) = v1608;
                  v1467 = v1466;
                  v1468 = GetProcessHeap();
                  v1469 = HeapAlloc(v1468, 8u, v1467);
                  v1226 = 0LL;
                  if ( !v1469 )
                    goto LABEL_1955;
                  v1456[5] = v1469;
                  memcpy_0(v1469, v1465, v1467);
                  v1226 = 0LL;
                }
                else
                {
                  *((_DWORD *)v1456 + 8) = 0;
                  v1456[5] = 0LL;
                }
                v1626 = (size_t)v1456;
                v1435 = 0;
                v1456 = 0LL;
LABEL_1967:
                if ( v1456 )
                {
                  v1470 = (void *)v1456[1];
                  if ( v1470 )
                  {
                    v1471 = GetProcessHeap();
                    HeapFree(v1471, 0, v1470);
                    v1456[1] = 0LL;
                  }
                  v1472 = (void *)v1456[3];
                  if ( v1472 )
                  {
                    v1473 = GetProcessHeap();
                    HeapFree(v1473, 0, v1472);
                    v1456[3] = 0LL;
                  }
                  v1474 = (void *)v1456[5];
                  if ( v1474 )
                  {
                    v1475 = GetProcessHeap();
                    HeapFree(v1475, 0, v1474);
                    v1456[5] = 0LL;
                  }
                  v1476 = GetProcessHeap();
                  HeapFree(v1476, 0, v1456);
                  v1226 = 0LL;
                }
                goto LABEL_1975;
              }
            }
          }
        }
        v1435 = -1073741762;
LABEL_1927:
        v1295 = (size_t *)v1609;
        goto LABEL_1928;
      }
      v1313 = (unsigned __int8 *)j;
      v1314 = 0;
      LOBYTE(v1604) = 0;
      v1315 = 0LL;
      if ( v1310 )
      {
        do
        {
          v1314 ^= *(_BYTE *)(v1315 + j);
          ++v1315;
        }
        while ( v1315 < v1310 );
        LOBYTE(v1604) = v1314;
      }
      v1621 = v1312;
      v1607 = 0LL;
      v1316 = v1312;
      v1317 = 0;
      v1318 = -1;
      v1887 = (void *)0xC81ECB17B1B54A58LL;
      v1633 = 0;
      v1625 = -1;
      v1319 = v1310 & 7;
      if ( (v1310 & 7) != 0 )
      {
        v1320 = 0;
        v1607 = 0LL;
        v1321 = 56;
        v1322 = 0;
        v1323 = 0;
        do
        {
          v1324 = *v1313;
          v1615 = (SIZE_T)(v1313 + 1);
          if ( v1320 >= 4 )
            v1322 |= v1324 << v1321;
          else
            v1323 |= v1324 << (v1321 - 32);
          ++v1320;
          v1321 -= 8;
          v1313 = (unsigned __int8 *)v1615;
        }
        while ( v1320 < (int)v1319 );
        v1316 = v1621;
        v1607 = __PAIR64__(v1323, v1322);
        v1317 = v1323 ^ 0xB17A307A;
        v1325 = v1322 ^ 0x42F6B18D;
        v1633 = v1323 ^ 0xB17A307A;
        v1326 = 0;
        v1625 = v1322 ^ 0x42F6B18D;
        if ( (v1310 & 7) != 0 )
        {
          do
          {
            v1615 = (SIZE_T)(v1316 + 1);
            if ( v1326 >= 4 )
            {
              v1325 = __ROL4__(v1325, 8);
              v1327 = v1325;
            }
            else
            {
              v1317 = __ROL4__(v1317, 8);
              v1327 = v1317;
            }
            *v1316 = v1327;
            ++v1326;
            v1316 = (_BYTE *)v1615;
          }
          while ( v1326 < (int)v1319 );
          v1317 = v1633;
          v1325 = v1625;
          v1621 = (LPVOID)v1615;
        }
        if ( v1319 > 4 )
        {
          v1318 = v1325 >> (8 * (8 - v1319)) << (8 * (8 - v1319));
          v1625 = v1318;
LABEL_1789:
          v1316 = v1621;
          goto LABEL_1790;
        }
        v1318 = 0;
        v1625 = 0;
        if ( v1319 < 4 )
        {
          v1317 = v1317 >> (8 * (4 - v1319)) << (8 * (4 - v1319));
          v1633 = v1317;
          goto LABEL_1789;
        }
      }
LABEL_1790:
      v1615 = v1310 >> 3;
      if ( v1310 >> 3 )
      {
        v1328 = v1316 + 7;
        v1329 = WORD2(v1887);
        v1330 = v1615;
        v1331 = v1607;
        v1332 = HIDWORD(v1607);
        dwBytes = 0x4A5800004A58LL;
        LODWORD(v1608) = WORD1(v1887);
        v1333 = HIWORD(HIDWORD(v1887));
        v1334 = v1313 + 2;
        do
        {
          v1335 = v1334[1] | ((*v1334 | ((*(v1334 - 1) | (*(v1334 - 2) << 8)) << 8)) << 8);
          v1336 = v1334[5];
          v1337 = (v1334[4] | ((v1334[3] | (v1334[2] << 8)) << 8)) << 8;
          v1334 += 8;
          v1338 = v1336 | v1337;
          v1339 = v1338 ^ v1318;
          v1340 = v1335 ^ HIDWORD(v1887) ^ v1317 ^ (v1339 - HIDWORD(dwBytes));
          v1341 = (__ROR4__(v1340, 7) + WORD1(v1887) * __ROR4__(HIDWORD(v1887) ^ v1340, 15)) ^ v1339;
          v1342 = (v1329 * __ROR4__(v1341 - 1313519016, 9) - __ROR4__(v1341, 10)) ^ v1340;
          v1343 = (__ROL4__(v1342, 5) + v1333 * __ROL4__(v1329 ^ v1342, 4)) ^ v1341;
          v1344 = (HIDWORD(v1887) - (v1343 ^ 0xB1B54A58)) ^ v1342;
          v1345 = (WORD1(v1887) * (v1344 - dwBytes) - (v1344 >> 6)) ^ v1343;
          v1346 = (dwBytes * (v1329 ^ __ROR4__(v1345, 15))) ^ v1344;
          v1347 = (v1329 * (v1333 + __ROR4__(~v1346, 3))) ^ v1345;
          v1348 = (v1347 - HIDWORD(v1887) - HIDWORD(dwBytes)) ^ v1346;
          v1349 = (v1608 * (v1333 ^ v1348)) ^ __ROR4__(v1348, 10) ^ v1347;
          v1350 = __ROR4__(v1349, 3) ^ (v1329 * __ROL4__(dwBytes ^ v1349, 6)) ^ v1348;
          v1351 = (dwBytes * (__ROR4__(v1350, 15) - v1333)) ^ v1349;
          v1352 = (v1351 >> 15) ^ (HIDWORD(dwBytes) * __ROL4__(v1351 - v1329, 3)) ^ (v1351 >> 1) ^ (HIDWORD(dwBytes)
                                                                                                  * (v1333 ^ v1351)) ^ v1350;
          v1353 = (WORD1(v1887) * (v1352 - v1329) - (v1352 >> 13)) ^ v1351;
          v1354 = __ROR4__(v1353, 11) ^ (v1329 * __ROR4__(-1313519016 - v1353, 9)) ^ v1352;
          v1355 = (v1354 + 1313519016 - v1333) ^ v1353;
          v1356 = (HIDWORD(dwBytes) * (v1355 ^ WORD1(v1887)) - __ROR4__(v1355, 7)) ^ v1354;
          v1357 = (WORD1(v1887) * __ROL4__(v1356 ^ v1333, 4) - __ROR4__(v1356, 16)) ^ v1355;
          v1358 = (__ROR4__(v1357, 4) + v1329 * __ROR4__(-1313519016 - v1357, 10)) ^ v1356;
          v1359 = __ROR4__(v1358, 9) ^ (v1333 * __ROR4__(v1358 + 1313519016, 4)) ^ v1357;
          v1360 = (HIDWORD(dwBytes) * __ROL4__(v1359 ^ HIDWORD(v1887), 8) - __ROL4__(v1359, 2)) ^ v1358;
          v1361 = (WORD1(v1887) * __ROR4__(HIDWORD(v1887) - v1360, 11) - __ROR4__(v1360, 12)) ^ v1359;
          v1362 = (v1361 >> 8) ^ (v1329 * (v1361 ^ WORD1(v1887))) ^ v1360;
          v1633 = v1332 ^ v1362;
          v1625 = v1331 ^ v1362 ^ HIDWORD(v1887) ^ v1361 ^ 0xB1B54A58;
          v1332 = v1335;
          *(v1328 - 4) = v1633;
          v1331 = v1338;
          v1633 = __ROR4__(v1633, 8);
          *v1328 = v1625;
          v1328 += 8;
          v1625 = __ROR4__(v1625, 8);
          *(v1328 - 13) = v1633;
          v1633 = __ROR4__(v1633, 8);
          *(v1328 - 9) = v1625;
          v1625 = __ROR4__(v1625, 8);
          *(v1328 - 14) = v1633;
          v1633 = __ROR4__(v1633, 8);
          *(v1328 - 10) = v1625;
          v1625 = __ROR4__(v1625, 8);
          *(v1328 - 15) = v1633;
          *(v1328 - 11) = v1625;
          v1317 = __ROR4__(v1633, 8);
          v1318 = __ROR4__(v1625, 8);
          v1633 = v1317;
          v1625 = v1318;
          --v1330;
        }
        while ( v1330 );
        v1314 = v1604;
        v4 = v1664;
        v15 = v1599;
        v1308 = v1632;
        v1295 = (size_t *)v1609;
        v1310 = v1889;
      }
      v1363 = v1314;
      v1364 = (void *)v1626;
      *(_QWORD *)(v1626 + v1310) = v1363;
      v1365 = v1888;
      v1858 = v1888;
      v1770 = v1364;
      v1859 = &qword_180678920;
      v1860 = 8LL;
      v1862 = 160LL;
      v1861 = (size_t *)xmmword_1806787E0;
      v1366 = GetProcessHeap();
      v1367 = HeapAlloc(v1366, 8u, 0x30uLL);
      v1226 = 0LL;
      v1368 = v1367;
      if ( v1367 )
      {
        *v1367 = v1365;
        v1369 = GetProcessHeap();
        v1370 = HeapAlloc(v1369, 8u, v1365);
        v1226 = 0LL;
        if ( !v1370 )
          goto LABEL_1797;
        *((_QWORD *)v1368 + 1) = v1370;
        memcpy_0(v1370, (const void *)v1626, v1365);
        v1368[4] = 160;
        v1371 = GetProcessHeap();
        v1372 = HeapAlloc(v1371, 8u, 0xA0uLL);
        v1226 = 0LL;
        if ( !v1372 )
          goto LABEL_1797;
        *((_QWORD *)v1368 + 3) = v1372;
        *v1372 = xmmword_1806787E0[0];
        v1372[1] = xmmword_1806787E0[1];
        v1372[2] = xmmword_1806787E0[2];
        v1372[3] = xmmword_1806787E0[3];
        v1372[4] = xmmword_1806787E0[4];
        v1372[5] = xmmword_1806787E0[5];
        v1372[6] = xmmword_1806787E0[6];
        v1372[7] = xmmword_1806787E0[7];
        v1372[8] = xmmword_1806787E0[8];
        v1372[9] = xmmword_1806787E0[9];
        v1368[8] = 8;
        v1373 = GetProcessHeap();
        v1374 = HeapAlloc(v1373, 8u, 8uLL);
        v1226 = 0LL;
        if ( v1374 )
        {
          *((_QWORD *)v1368 + 5) = v1374;
          v1308 = v1368;
          *v1374 = qword_180678920;
          v1309 = 0;
          v1368 = 0LL;
        }
        else
        {
LABEL_1797:
          v1309 = -1073741801;
        }
        if ( v1368 )
        {
          v1626 = *((_QWORD *)v1368 + 1);
          if ( v1626 )
          {
            v1375 = GetProcessHeap();
            HeapFree(v1375, 0, (LPVOID)v1626);
            *((_QWORD *)v1368 + 1) = 0LL;
          }
          v1626 = *((_QWORD *)v1368 + 3);
          if ( v1626 )
          {
            v1376 = GetProcessHeap();
            HeapFree(v1376, 0, (LPVOID)v1626);
            *((_QWORD *)v1368 + 3) = 0LL;
          }
          v1626 = *((_QWORD *)v1368 + 5);
          if ( v1626 )
          {
            v1377 = GetProcessHeap();
            HeapFree(v1377, 0, (LPVOID)v1626);
            *((_QWORD *)v1368 + 5) = 0LL;
          }
          v1378 = GetProcessHeap();
          HeapFree(v1378, 0, v1368);
          v1226 = 0LL;
        }
      }
      else
      {
        v1309 = -1073741801;
      }
      if ( v1309 >= 0 )
      {
        v1735 = v1308;
        v1308 = 0LL;
      }
      goto LABEL_1812;
    }
    while ( (int)RtlUIntAdd(4u, *v1286, (unsigned int *)&v1605) >= 0 )
    {
      v1743 = v1605;
      if ( (int)RtlULongLongAdd(v1287, (unsigned int)v1605, &v1889) < 0 )
      {
        v1233 = v1606;
        v1226 = 0LL;
        goto LABEL_1705;
      }
      v1286 = (int *)v1889;
      if ( v1289 + 1 >= v1288 )
        goto LABEL_1748;
    }
LABEL_1722:
    v1226 = 0LL;
    goto LABEL_1704;
  }
  if ( (int)RtlUIntAdd(v1255, v1237, (unsigned int *)&v1605) >= 0 )
  {
    v1741 = v1605;
    if ( (int)RtlUIntAdd(HIDWORD(v1643), v1605, (unsigned int *)&v1643 + 1) >= 0 )
    {
      v1257 = v1643 + 1;
      LODWORD(v1643) = v1643 + 1;
      goto LABEL_1725;
    }
  }
LABEL_1704:
  v1233 = v1606;
LABEL_1705:
  v1240 = v1603;
LABEL_1706:
  v1259 = v1644;
  HIDWORD(v1643) = (_DWORD)v1226;
  LODWORD(v1643) = (_DWORD)v1226;
  if ( v1644 )
  {
    v1260 = GetProcessHeap();
    HeapFree(v1260, 0, v1259);
    v1226 = 0LL;
    v1644 = 0LL;
  }
  v1261 = v1716;
  HIDWORD(v1715) = (_DWORD)v1226;
  LODWORD(v1715) = (_DWORD)v1226;
  if ( v1716 )
  {
    v1262 = GetProcessHeap();
    HeapFree(v1262, 0, v1261);
    v1226 = 0LL;
    v1716 = 0LL;
  }
  if ( v1233 )
  {
    v1263 = GetProcessHeap();
    HeapFree(v1263, 0, v1233);
    v1226 = 0LL;
  }
  if ( v1240 )
  {
    v1264 = GetProcessHeap();
    HeapFree(v1264, 0, v1240);
    v1226 = 0LL;
  }
LABEL_1714:
  v1265 = v1722;
  v1803 = v1721;
  v1748 = v1658;
  v1610 = (size_t)v1226;
LABEL_2108:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1610);
  if ( v15 >= 0 && v1265 == 4 )
    v1725 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1748);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1748);
  v1587 = v1723;
  if ( (v1723 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1588 = v1734;
    if ( v1724 )
      *((_BYTE *)v1734 + 40) = 1;
    if ( v1725 )
      *((_BYTE *)v1588 + 41) = 1;
  }
  v1589 = v1734;
  if ( (v1587 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1734 + 161) + 660LL) = 1;
  *((_BYTE *)v1589 + 42) = 0;
  if ( *((_BYTE *)v1589 + 40) || *((_BYTE *)v1589 + 41) || *(_DWORD *)(*((_QWORD *)v1589 + 161) + 660LL) )
    *((_BYTE *)v1589 + 42) = 1;
  if ( *((_DWORD *)v1589 + 331) && pv && (int)EdpCheckAccess(pv, 0LL, v1893) >= 0 && v1893[0] == 2 )
  {
    *((_BYTE *)v1589 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1589 + 161) + 660LL) = 0;
  }
  if ( v1673 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1895, 128);
    StringCchPrintfW(Buffer, 384LL, v1895, v1896);
  }
  SetDlgItemTextW(*((HWND *)v1589 + 2), 13059, Buffer);
  if ( v1674 )
  {
    LoadStringW(g_hinst, 0x2202u, v1895, 128);
    v1590 = &pszStart;
    v1591 = &pszStart;
    if ( v4 )
      v1591 = v4;
    StringCchPrintfW(Buffer, 384LL, v1895, v1591);
    if ( v4 )
      v1590 = v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1589 + 3,
      (__int64)v1590);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1589 + 2));
  if ( *((_DWORD *)v1589 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1589 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1589 + 2), 13075, *((_DWORD *)v1589 + 333));
  if ( *((_DWORD *)v1589 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1589 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1589 + 2), 13076, *((_DWORD *)v1589 + 334));
  if ( (v1667 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1589 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1593 = (HWND)*((_QWORD *)v1589 + 2);
  if ( *((_BYTE *)v1589 + 42) )
  {
    v1594 = GetDlgItem(v1593, 13077);
    DestroyWindow(v1594);
  }
  else
  {
    v1595 = GetDlgItem(v1593, 13154);
    DestroyWindow(v1595);
    if ( *((_DWORD *)v1589 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1589 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1589 + 2), 13077, *((_DWORD *)v1589 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1589, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  if ( v4 )
    CoTaskMemFree(v4);
  return 1LL;
}
