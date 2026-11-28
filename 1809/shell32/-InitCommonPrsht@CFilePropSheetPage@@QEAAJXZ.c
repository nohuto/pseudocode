/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803313FC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180306B88 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033D0B8 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x18034D960 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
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
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1801F425C (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x180246F18 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802494C4 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18033EE44 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x18034DB54 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804E61B4 (HIDA_GetCount.c)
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
  void *v14; // r13
  int v15; // r15d
  int v16; // r14d
  void *v17; // r12
  HANDLE ProcessHeap; // rax
  void *v19; // rsi
  size_t v20; // r12
  HANDLE v21; // rax
  void *v22; // rsi
  unsigned int v23; // r13d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  unsigned int v37; // r11d
  void *v38; // rsi
  HANDLE v39; // rax
  void *v40; // rsi
  HANDLE v41; // rax
  HANDLE v42; // rax
  HANDLE v43; // rax
  void *v44; // r13
  void *v45; // r12
  HANDLE v46; // rax
  void *v47; // rsi
  size_t v48; // r12
  HANDLE v49; // rax
  void *v50; // rsi
  unsigned int v51; // r13d
  unsigned int v52; // r10d
  int v53; // eax
  unsigned int v54; // r10d
  int v55; // r11d
  int v56; // eax
  unsigned int v57; // r10d
  int v58; // r11d
  int v59; // eax
  int v60; // r11d
  unsigned int v61; // esi
  HANDLE v62; // rax
  void *v63; // r9
  unsigned int *v64; // r9
  unsigned int v65; // r10d
  _DWORD *v66; // rcx
  int v67; // r9d
  int v68; // r10d
  int v69; // eax
  unsigned int v70; // r11d
  int v71; // r10d
  int v72; // eax
  unsigned int v73; // r11d
  int v74; // r10d
  int v75; // eax
  unsigned int v76; // esi
  HANDLE v77; // rax
  void *v78; // r9
  unsigned int *v79; // r9
  unsigned int v80; // r11d
  _DWORD *v81; // rcx
  int v82; // eax
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  unsigned int v86; // ecx
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  void *v91; // rdx
  void *v92; // rcx
  int v93; // eax
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned int v97; // ecx
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  unsigned int *v101; // r9
  void *v102; // rdx
  void *v103; // rcx
  int v104; // eax
  int v105; // edx
  size_t v106; // rdx
  int *v107; // r9
  int v108; // eax
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  _DWORD *v112; // r9
  _QWORD *v113; // rax
  int v114; // eax
  int v115; // edx
  int v116; // esi
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  unsigned int v126; // r11d
  int *v127; // r9
  unsigned int v128; // ecx
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  unsigned int *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  int v135; // edx
  unsigned int v136; // r11d
  int *v137; // r9
  int v138; // eax
  unsigned int v139; // ecx
  unsigned __int64 v140; // r9
  unsigned int v141; // r10d
  int v142; // r11d
  unsigned int *v143; // r9
  _DWORD *v144; // rcx
  int v145; // eax
  unsigned int v146; // ecx
  unsigned int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  int v150; // r9d
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // r9d
  unsigned int v154; // r11d
  int v155; // eax
  int v156; // r9d
  unsigned int v157; // r11d
  int v158; // eax
  int v159; // r9d
  unsigned int v160; // r11d
  int v161; // eax
  int v162; // r9d
  unsigned int v163; // eax
  unsigned __int8 *v164; // rsi
  unsigned int v165; // r12d
  size_t *v166; // r13
  int v167; // r14d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  _DWORD *v171; // rsi
  unsigned int v172; // r11d
  size_t v173; // rcx
  HANDLE v174; // rax
  _QWORD *v175; // r13
  int v176; // r14d
  size_t v177; // r14
  _BYTE *v178; // r12
  unsigned __int8 v179; // dl
  size_t v180; // rcx
  int v181; // r11d
  unsigned __int8 *v182; // r8
  unsigned int v183; // esi
  _BYTE *v184; // r10
  unsigned int v185; // eax
  int v186; // r11d
  char v187; // r9
  size_t v188; // rcx
  int v189; // r8d
  int v190; // ecx
  unsigned int v191; // r11d
  int v192; // ecx
  char v193; // r9
  _BYTE *v194; // rdx
  size_t v195; // rdi
  unsigned __int8 *v196; // rcx
  int v197; // r15d
  int v198; // r13d
  int v199; // r14d
  int v200; // r12d
  int v201; // r10d
  int v202; // r9d
  int v203; // r11d
  unsigned int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  int v207; // r11d
  unsigned int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  int v211; // r11d
  unsigned int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  unsigned int v215; // r11d
  unsigned int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  int v222; // r8d
  int v223; // r11d
  unsigned int v224; // r8d
  unsigned int v225; // r11d
  int v226; // r8d
  unsigned int v227; // r11d
  unsigned int v228; // r14d
  HANDLE v229; // rax
  _QWORD *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // r12
  HANDLE v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  const void **v253; // r12
  int v254; // r14d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _DWORD *v258; // rsi
  SIZE_T v259; // rcx
  SIZE_T v260; // rcx
  HANDLE v261; // rax
  int v262; // eax
  int v263; // ecx
  unsigned int v264; // eax
  int v265; // eax
  unsigned int v266; // r9d
  unsigned int *v267; // rcx
  unsigned int v268; // r12d
  int v269; // r10d
  int v270; // r10d
  void *v271; // rax
  unsigned int *v272; // rcx
  unsigned int v273; // r12d
  int v274; // r10d
  int v275; // r9d
  int v276; // r10d
  void *v277; // rax
  int v278; // r11d
  int v279; // r10d
  unsigned int v280; // eax
  void *v281; // r12
  HANDLE v282; // rax
  _QWORD *v283; // r12
  void *v284; // rsi
  HANDLE v285; // rax
  void *v286; // rsi
  HANDLE v287; // rax
  void *v288; // rsi
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rsi
  HANDLE v292; // rax
  void *v293; // rsi
  HANDLE v294; // rax
  void *v295; // rsi
  HANDLE v296; // rax
  void *v297; // rsi
  HANDLE v298; // rax
  void *v299; // rsi
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rsi
  HANDLE v303; // rax
  unsigned int v304; // esi
  HANDLE v305; // rax
  unsigned int *v306; // rsi
  bool v307; // sf
  unsigned int v308; // edx
  FARPROC ProcAddress; // rax
  int v310; // eax
  signed int v311; // r14d
  __int64 v312; // r11
  unsigned __int64 v313; // r12
  unsigned __int64 v314; // r8
  unsigned int v315; // ecx
  __int64 v316; // rsi
  unsigned __int64 v317; // r13
  unsigned int v318; // eax
  unsigned int v319; // r9d
  unsigned __int64 v320; // r10
  unsigned int v321; // eax
  unsigned int v322; // r8d
  unsigned int v323; // r9d
  size_t v324; // rcx
  unsigned int v325; // eax
  unsigned int v326; // ecx
  unsigned int v327; // eax
  int v328; // r8d
  HANDLE v329; // rax
  _QWORD *v330; // rsi
  unsigned int v331; // eax
  size_t v332; // r14
  HANDLE v333; // rax
  void *v334; // rax
  unsigned int v335; // eax
  unsigned int v336; // r14d
  HANDLE v337; // rax
  void *v338; // rax
  const void *v339; // r14
  unsigned int v340; // eax
  unsigned int v341; // r12d
  HANDLE v342; // rax
  void *v343; // rax
  void *v344; // r12
  HANDLE v345; // rax
  void *v346; // r12
  HANDLE v347; // rax
  void *v348; // r12
  HANDLE v349; // rax
  HANDLE v350; // rax
  _QWORD *v351; // rsi
  void *v352; // r12
  HANDLE v353; // rax
  void *v354; // r12
  HANDLE v355; // rax
  void *v356; // r12
  HANDLE v357; // rax
  HANDLE v358; // rax
  unsigned __int64 v359; // r14
  void *v360; // rdx
  DirectUI *v361; // r12
  unsigned __int8 *v362; // rax
  DirectUI *v363; // r10
  unsigned int v364; // r9d
  int v365; // r13d
  int v366; // esi
  int v367; // r11d
  char v368; // r8
  size_t v369; // rcx
  int v370; // eax
  unsigned int v371; // esi
  unsigned int v372; // r8d
  int v373; // ecx
  char v374; // r11
  int v375; // r8d
  unsigned __int64 v376; // r13
  _BYTE *v377; // r14
  int v378; // ebx
  int v379; // r15d
  int v380; // r9d
  unsigned __int8 *v381; // rcx
  int v382; // r12d
  int v383; // r11d
  int v384; // esi
  int v385; // r10d
  int v386; // eax
  int v387; // r10d
  unsigned int v388; // r8d
  int v389; // esi
  unsigned int v390; // r8d
  unsigned int v391; // esi
  int v392; // r8d
  unsigned int v393; // esi
  unsigned int v394; // r8d
  unsigned int v395; // esi
  int v396; // r8d
  unsigned int v397; // esi
  int v398; // r8d
  unsigned int v399; // esi
  unsigned int v400; // r9d
  int v401; // esi
  int v402; // r9d
  unsigned int v403; // esi
  int v404; // r9d
  unsigned int v405; // r8d
  int v406; // r9d
  unsigned int v407; // r8d
  int v408; // r9d
  unsigned int v409; // r8d
  unsigned int v410; // r9d
  unsigned int v411; // ecx
  int v412; // eax
  unsigned int v413; // ecx
  int v414; // r8d
  unsigned __int64 i; // rax
  DirectUI *v416; // rsi
  int v417; // r14d
  unsigned int v418; // r9d
  HANDLE v419; // rax
  int v420; // r11d
  int v421; // r14d
  int v422; // r9d
  unsigned int v423; // r11d
  SIZE_T v424; // r13
  int v425; // r11d
  int v426; // r9d
  unsigned int v427; // r9d
  __int64 v428; // r10
  const void *v429; // rsi
  void *v430; // rax
  void *v431; // r9
  size_t v432; // r11
  int *v433; // r9
  size_t v434; // r11
  int v435; // eax
  unsigned __int64 v436; // r9
  unsigned int v437; // r10d
  HANDLE v438; // rax
  __int64 v439; // r11
  int v440; // r9d
  int *v441; // rax
  LPVOID v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r9d
  _QWORD *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r10d
  void *v456; // r11
  unsigned int *v457; // rcx
  unsigned int v458; // esi
  int v459; // r9d
  int v460; // r9d
  unsigned int *v461; // rax
  unsigned int v462; // esi
  unsigned int *v463; // rcx
  unsigned int v464; // r12d
  unsigned int v465; // r10d
  const void *v466; // r11
  int v467; // r9d
  int v468; // r9d
  _DWORD *v469; // rax
  int v470; // ecx
  int *v471; // r10
  unsigned __int64 v472; // r10
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // esi
  _DWORD *v476; // r10
  const void *v477; // rdx
  void *v478; // rcx
  unsigned int v479; // r10d
  int *v480; // r10
  unsigned __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // esi
  unsigned int *v485; // r10
  void *v486; // rdx
  void *v487; // rcx
  unsigned int v488; // r10d
  void *v489; // rsi
  HANDLE v490; // rax
  void *v491; // rsi
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  int v495; // esi
  int *v496; // r10
  unsigned __int64 v497; // r10
  unsigned int v498; // r9d
  int v499; // r11d
  _DWORD *v500; // r10
  _QWORD *v501; // rax
  unsigned int v502; // ecx
  unsigned int v503; // r9d
  size_t v504; // r12
  int v505; // esi
  unsigned int v506; // r9d
  unsigned int v507; // eax
  unsigned int v508; // esi
  HANDLE v509; // rax
  _DWORD *v510; // r12
  unsigned int v511; // r10d
  void *v512; // rcx
  HANDLE v513; // rax
  int v514; // esi
  DirectUI *v515; // r13
  int v516; // esi
  unsigned __int64 v517; // rsi
  _BYTE *v518; // rax
  unsigned __int8 v519; // dl
  unsigned __int64 v520; // rcx
  int v521; // r10d
  unsigned __int8 *v522; // r8
  _BYTE *v523; // r12
  unsigned int v524; // r11d
  unsigned int v525; // eax
  int v526; // r10d
  char v527; // r9
  void *v528; // rcx
  int v529; // r8d
  int v530; // ecx
  unsigned int v531; // r10d
  int v532; // ecx
  char v533; // r9
  int v534; // ecx
  _BYTE *v535; // rdx
  char *v536; // r12
  int v537; // edi
  int v538; // r15d
  int v539; // r13d
  int v540; // esi
  unsigned __int8 *v541; // r8
  unsigned int v542; // r14d
  int v543; // r9d
  int v544; // r8d
  unsigned __int8 *v545; // rax
  int v546; // r8d
  int v547; // r10d
  unsigned int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  unsigned int v556; // r11d
  unsigned int v557; // r10d
  int v558; // r11d
  unsigned int v559; // r10d
  unsigned int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  unsigned int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  unsigned int v568; // r11d
  unsigned int v569; // r10d
  int v570; // r11d
  void *v571; // rcx
  unsigned int v572; // esi
  HANDLE v573; // rax
  _QWORD *v574; // r12
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // r12
  HANDLE v586; // rax
  void *v587; // r12
  HANDLE v588; // rax
  void *v589; // r12
  HANDLE v590; // rax
  void *v591; // r12
  HANDLE v592; // rax
  HANDLE v593; // rax
  const void **v594; // r12
  int v595; // esi
  int v596; // r9d
  int v597; // r9d
  unsigned int v598; // eax
  unsigned int v599; // esi
  HANDLE v600; // rax
  _DWORD *v601; // r13
  SIZE_T v602; // rcx
  SIZE_T v603; // rcx
  HANDLE v604; // rax
  int v605; // r12d
  int v606; // eax
  int v607; // ecx
  int v608; // r9d
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int v612; // esi
  HANDLE v613; // rax
  _DWORD *v614; // rax
  _DWORD *v615; // r12
  unsigned int *v616; // rcx
  unsigned int v617; // r13d
  int v618; // r10d
  int v619; // r10d
  void *v620; // rax
  unsigned int *v621; // rcx
  unsigned int v622; // r13d
  int v623; // r9d
  int v624; // r10d
  int v625; // r10d
  void *v626; // rax
  int v627; // r10d
  int v628; // r11d
  int v629; // r10d
  unsigned int v630; // eax
  signed int v631; // eax
  unsigned int v632; // edx
  FARPROC v633; // rax
  int v634; // eax
  signed int v635; // esi
  unsigned int *v636; // rax
  __int64 v637; // r11
  SIZE_T v638; // r8
  unsigned __int64 v639; // r13
  DirectUI *v640; // r12
  unsigned __int64 v641; // r9
  unsigned int v642; // ecx
  __int64 v643; // r12
  unsigned int v644; // eax
  unsigned int v645; // r9d
  unsigned __int64 v646; // r10
  unsigned int v647; // eax
  unsigned int v648; // r8d
  unsigned int v649; // r9d
  __int64 v650; // rcx
  unsigned int v651; // eax
  unsigned int v652; // ecx
  unsigned int v653; // eax
  int v654; // r8d
  HANDLE v655; // rax
  _QWORD *v656; // rax
  _QWORD *v657; // r12
  unsigned int v658; // eax
  size_t v659; // rsi
  HANDLE v660; // rax
  void *v661; // rax
  const void *v662; // rsi
  unsigned int v663; // eax
  unsigned int v664; // r13d
  HANDLE v665; // rax
  void *v666; // rax
  void *v667; // rsi
  unsigned int v668; // eax
  unsigned int v669; // r13d
  HANDLE v670; // rax
  void *v671; // rax
  void *v672; // r13
  HANDLE v673; // rax
  void *v674; // r13
  HANDLE v675; // rax
  void *v676; // r13
  HANDLE v677; // rax
  HANDLE v678; // rax
  _QWORD *v679; // r13
  void *v680; // r12
  HANDLE v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  HANDLE v686; // rax
  unsigned __int8 *v687; // rsi
  __int64 v688; // r13
  unsigned __int64 v689; // r13
  void *v690; // rdx
  DirectUI *v691; // r10
  unsigned __int8 *v692; // rax
  _BYTE *v693; // r11
  unsigned int v694; // r9d
  int v695; // r12d
  int v696; // esi
  char v697; // r8
  void *v698; // rcx
  int v699; // eax
  int v700; // ecx
  unsigned int v701; // esi
  unsigned int v702; // r8d
  int v703; // ecx
  char v704; // r12
  int v705; // r8d
  int v706; // r12d
  SIZE_T v707; // rbx
  int v708; // r15d
  int v709; // r13d
  unsigned int v710; // r14d
  unsigned __int8 *v711; // rcx
  unsigned int v712; // r11d
  int v713; // esi
  int v714; // r10d
  int v715; // eax
  int v716; // r10d
  unsigned int v717; // r9d
  unsigned int v718; // esi
  unsigned int v719; // r9d
  unsigned int v720; // esi
  int v721; // r9d
  unsigned int v722; // esi
  int v723; // r9d
  unsigned int v724; // esi
  int v725; // r9d
  unsigned int v726; // esi
  int v727; // r9d
  unsigned int v728; // esi
  unsigned int v729; // r9d
  unsigned int v730; // esi
  int v731; // r9d
  unsigned int v732; // esi
  int v733; // r9d
  int v734; // r8d
  unsigned int v735; // r9d
  unsigned int v736; // r8d
  int v737; // r9d
  unsigned int v738; // r8d
  unsigned int v739; // r9d
  int v740; // eax
  int v741; // ecx
  int v742; // r9d
  unsigned int v743; // ecx
  int v744; // r8d
  _BYTE *v745; // rcx
  unsigned __int64 n; // rax
  int v747; // esi
  unsigned int v748; // r9d
  _DWORD *v749; // r13
  HANDLE v750; // rax
  int v751; // esi
  int v752; // r9d
  int v753; // r9d
  unsigned int v754; // r10d
  unsigned int v755; // r9d
  __int64 v756; // r10
  void *v757; // r11
  SIZE_T v758; // r13
  void *v759; // r12
  void *v760; // rax
  void *v761; // r9
  SIZE_T v762; // r11
  int *v763; // r9
  SIZE_T v764; // r11
  int v765; // eax
  unsigned __int64 v766; // r9
  unsigned int v767; // r10d
  HANDLE v768; // rax
  void *v769; // r13
  HANDLE v770; // rax
  _QWORD *v771; // r12
  void *v772; // r13
  HANDLE v773; // rax
  void *v774; // r13
  HANDLE v775; // rax
  void *v776; // r13
  HANDLE v777; // rax
  HANDLE v778; // rax
  void *v779; // r12
  HANDLE v780; // rax
  void *v781; // r12
  HANDLE v782; // rax
  _QWORD *v783; // r13
  void *v784; // r12
  HANDLE v785; // rax
  void *v786; // r12
  HANDLE v787; // rax
  void *v788; // r12
  HANDLE v789; // rax
  HANDLE v790; // rax
  void *v791; // r12
  HANDLE v792; // rax
  unsigned int *v793; // rsi
  int v794; // r9d
  unsigned int v795; // r10d
  int *v796; // r11
  int *v797; // rax
  __int64 v798; // r10
  int v799; // r9d
  int v800; // r9d
  _QWORD *v801; // r11
  _QWORD *v802; // rax
  HLOCAL v803; // rax
  void *v804; // r12
  void *v805; // r14
  HANDLE v806; // rax
  void *v807; // rax
  size_t v808; // r14
  HANDLE v809; // rax
  void *v810; // rax
  void *v811; // rsi
  unsigned int v812; // r12d
  int v813; // eax
  int v814; // r10d
  int v815; // eax
  int v816; // eax
  int v817; // r10d
  int v818; // eax
  int v819; // r9d
  int v820; // eax
  int v821; // r10d
  int v822; // eax
  int v823; // r9d
  int v824; // eax
  int v825; // r10d
  int v826; // eax
  size_t v827; // rdx
  int v828; // r9d
  int v829; // eax
  int v830; // r10d
  int v831; // eax
  int v832; // eax
  int v833; // r10d
  int v834; // eax
  int v835; // r9d
  int v836; // eax
  int v837; // r10d
  int v838; // eax
  int v839; // r9d
  unsigned int v840; // esi
  HANDLE v841; // rax
  void *v842; // rax
  _DWORD *v843; // r9
  _DWORD *v844; // rcx
  int v845; // eax
  int v846; // edx
  __int64 v847; // r14
  int v848; // eax
  int v849; // edx
  int *v850; // r9
  int v851; // eax
  __int64 v852; // rcx
  unsigned __int64 v853; // r9
  unsigned int v854; // r10d
  int v855; // r11d
  _DWORD *v856; // r9
  void *v857; // rcx
  int v858; // eax
  int v859; // edx
  int *v860; // r9
  int v861; // eax
  unsigned __int64 v862; // r9
  unsigned int v863; // r10d
  int v864; // r11d
  unsigned int *v865; // r9
  void *v866; // rsi
  HANDLE v867; // rax
  void *v868; // rsi
  HANDLE v869; // rax
  HANDLE v870; // rax
  HANDLE v871; // rax
  void *v872; // r12
  void *v873; // rsi
  HANDLE v874; // rax
  void *v875; // rax
  void *v876; // r13
  size_t v877; // r14
  HANDLE v878; // rax
  void *v879; // rax
  unsigned int v880; // r12d
  unsigned int v881; // r10d
  int v882; // eax
  unsigned int v883; // r10d
  int v884; // r11d
  int v885; // eax
  int v886; // r9d
  unsigned int v887; // r10d
  int v888; // r11d
  int v889; // eax
  int v890; // r11d
  unsigned int v891; // esi
  HANDLE v892; // rax
  void *v893; // rax
  unsigned int *v894; // r9
  unsigned int v895; // r10d
  LPVOID v896; // r11
  _DWORD *v897; // rcx
  int v898; // r9d
  void *v899; // rdx
  void *v900; // rcx
  int v901; // eax
  size_t v902; // rdx
  int *v903; // r9
  int v904; // eax
  unsigned __int64 v905; // r9
  unsigned int v906; // r10d
  int v907; // r11d
  _DWORD *v908; // r9
  _QWORD *v909; // rax
  int v910; // eax
  int v911; // edx
  int v912; // esi
  int *v913; // r9
  int v914; // eax
  unsigned __int64 v915; // r9
  unsigned int v916; // r10d
  _DWORD *v917; // r9
  __int64 v918; // r11
  void *v919; // rcx
  int v920; // eax
  int v921; // edx
  int *v922; // r9
  int v923; // eax
  unsigned __int64 v924; // r9
  unsigned int v925; // r10d
  int v926; // r11d
  _DWORD *v927; // r9
  _DWORD *v928; // rcx
  int v929; // eax
  int v930; // edx
  int *v931; // r9
  int v932; // eax
  unsigned __int64 v933; // r9
  unsigned int v934; // r10d
  int v935; // r11d
  _DWORD *v936; // r9
  _DWORD *v937; // rcx
  int v938; // eax
  unsigned int v939; // ecx
  unsigned int v940; // r10d
  int v941; // eax
  unsigned int v942; // r10d
  int v943; // r9d
  int v944; // eax
  int v945; // r9d
  int v946; // eax
  int v947; // r9d
  int v948; // eax
  int v949; // r9d
  int v950; // eax
  int v951; // r9d
  unsigned int v952; // eax
  unsigned int v953; // r12d
  void *v954; // r9
  __int64 *v955; // r10
  int v956; // r15d
  unsigned int v957; // eax
  unsigned int v958; // esi
  HANDLE v959; // rax
  char *v960; // rax
  char *v961; // rsi
  unsigned int v962; // r9d
  SIZE_T v963; // rcx
  HANDLE v964; // rax
  _QWORD *v965; // r14
  int v966; // r15d
  unsigned __int64 v967; // rsi
  _BYTE *v968; // rax
  char *v969; // r12
  unsigned __int8 *v970; // r8
  unsigned __int8 v971; // dl
  unsigned __int64 v972; // rcx
  _BYTE *v973; // r15
  unsigned int v974; // r11d
  int v975; // r10d
  unsigned int v976; // eax
  int v977; // r13d
  int v978; // r10d
  char v979; // r9
  SIZE_T v980; // rcx
  int v981; // r8d
  unsigned int v982; // r10d
  int v983; // ecx
  char v984; // r9
  unsigned __int64 v985; // r13
  int v986; // ecx
  _BYTE *v987; // rsi
  int v988; // edi
  unsigned __int8 *v989; // rdx
  int v990; // r14d
  int v991; // r15d
  int v992; // r12d
  int v993; // r9d
  int v994; // eax
  int v995; // r8d
  int v996; // r8d
  int v997; // r10d
  unsigned int v998; // r11d
  int v999; // r10d
  int v1000; // r11d
  int v1001; // r10d
  unsigned int v1002; // r11d
  int v1003; // r10d
  int v1004; // r11d
  int v1005; // r10d
  unsigned int v1006; // r11d
  int v1007; // r10d
  int v1008; // r11d
  unsigned int v1009; // r10d
  unsigned int v1010; // r11d
  int v1011; // r10d
  int v1012; // r11d
  int v1013; // r10d
  unsigned int v1014; // r11d
  int v1015; // r10d
  int v1016; // r11d
  int v1017; // r10d
  unsigned int v1018; // r11d
  unsigned int v1019; // r10d
  int v1020; // r11d
  unsigned int v1021; // r15d
  HANDLE v1022; // rax
  _DWORD *v1023; // rax
  _DWORD *v1024; // rsi
  HANDLE v1025; // rax
  void *v1026; // rax
  HANDLE v1027; // rax
  _OWORD *v1028; // rax
  HANDLE v1029; // rax
  _QWORD *v1030; // rax
  void *v1031; // r12
  HANDLE v1032; // rax
  void *v1033; // r12
  HANDLE v1034; // rax
  void *v1035; // r12
  HANDLE v1036; // rax
  HANDLE v1037; // rax
  void *v1038; // rsi
  HANDLE v1039; // rax
  void *v1040; // rsi
  HANDLE v1041; // rax
  void *v1042; // rsi
  HANDLE v1043; // rax
  void *v1044; // rsi
  HANDLE v1045; // rax
  HANDLE v1046; // rax
  const void **v1047; // r14
  unsigned __int64 v1048; // r10
  int v1049; // r15d
  unsigned int v1050; // eax
  unsigned int v1051; // esi
  HANDLE v1052; // rax
  _DWORD *v1053; // rax
  void *v1054; // rsi
  void *v1055; // r12
  int v1056; // esi
  int v1057; // eax
  int v1058; // ecx
  LPVOID v1059; // r10
  unsigned int v1060; // eax
  int v1061; // eax
  SIZE_T v1062; // rcx
  int v1063; // eax
  SIZE_T v1064; // rcx
  int v1065; // eax
  HANDLE v1066; // rax
  int v1067; // eax
  unsigned int v1068; // r9d
  unsigned int *v1069; // rcx
  unsigned int v1070; // r14d
  int v1071; // r10d
  int v1072; // r10d
  unsigned __int64 v1073; // rax
  unsigned int *v1074; // rcx
  unsigned int v1075; // r14d
  int v1076; // r9d
  int v1077; // r10d
  int v1078; // r10d
  unsigned __int64 v1079; // rax
  int v1080; // r11d
  unsigned int v1081; // eax
  unsigned int v1082; // esi
  HANDLE v1083; // rax
  unsigned int *v1084; // rax
  unsigned int *v1085; // rsi
  LPVOID v1086; // r14
  int v1087; // r13d
  signed int v1088; // eax
  unsigned int v1089; // edx
  FARPROC v1090; // rax
  int v1091; // eax
  signed int v1092; // r15d
  unsigned int *v1093; // r14
  SIZE_T v1094; // r13
  unsigned __int64 v1095; // r10
  unsigned __int64 v1096; // r14
  DirectUI *v1097; // rsi
  void *v1098; // rsi
  HANDLE v1099; // rax
  _QWORD *v1100; // r14
  void *v1101; // rsi
  HANDLE v1102; // rax
  void *v1103; // rsi
  HANDLE v1104; // rax
  void *v1105; // rsi
  HANDLE v1106; // rax
  HANDLE v1107; // rax
  HANDLE v1108; // rax
  void *v1109; // rsi
  HANDLE v1110; // rax
  _QWORD *v1111; // r14
  void *v1112; // rsi
  HANDLE v1113; // rax
  void *v1114; // rsi
  HANDLE v1115; // rax
  void *v1116; // rsi
  HANDLE v1117; // rax
  HANDLE v1118; // rax
  void *v1119; // rsi
  HANDLE v1120; // rax
  unsigned __int64 v1121; // r8
  unsigned int v1122; // ecx
  __int64 v1123; // r11
  unsigned __int64 v1124; // r12
  unsigned int v1125; // eax
  unsigned int v1126; // r9d
  unsigned int v1127; // eax
  unsigned int v1128; // r8d
  unsigned int v1129; // r9d
  SIZE_T v1130; // rcx
  unsigned int v1131; // eax
  unsigned int v1132; // ecx
  unsigned int v1133; // eax
  int v1134; // r8d
  HANDLE v1135; // rax
  _QWORD *v1136; // rax
  _QWORD *v1137; // rsi
  size_t v1138; // r15
  HANDLE v1139; // rax
  void *v1140; // rax
  unsigned int v1141; // eax
  unsigned int v1142; // r14d
  HANDLE v1143; // rax
  void *v1144; // rax
  const void *v1145; // r14
  unsigned int v1146; // eax
  unsigned int v1147; // r15d
  HANDLE v1148; // rax
  void *v1149; // rax
  void *v1150; // r14
  HANDLE v1151; // rax
  void *v1152; // r14
  HANDLE v1153; // rax
  void *v1154; // r14
  HANDLE v1155; // rax
  HANDLE v1156; // rax
  _QWORD *v1157; // rsi
  void *v1158; // r14
  HANDLE v1159; // rax
  void *v1160; // r14
  HANDLE v1161; // rax
  void *v1162; // r14
  HANDLE v1163; // rax
  HANDLE v1164; // rax
  unsigned __int8 *v1165; // r12
  __int64 v1166; // r14
  unsigned __int64 v1167; // r14
  void *v1168; // rdx
  DirectUI *v1169; // r15
  unsigned __int8 *v1170; // rax
  DirectUI *v1171; // r11
  unsigned int v1172; // r9d
  int v1173; // esi
  int v1174; // r10d
  char v1175; // r8
  unsigned __int8 *v1176; // r12
  int v1177; // eax
  unsigned int v1178; // esi
  unsigned int v1179; // r8d
  int v1180; // ecx
  char v1181; // r10
  int v1182; // r8d
  unsigned __int64 v1183; // r12
  _BYTE *v1184; // r14
  int v1185; // ebx
  int v1186; // r9d
  unsigned __int8 *v1187; // rcx
  int v1188; // r15d
  int v1189; // r11d
  int v1190; // esi
  int v1191; // r10d
  int v1192; // eax
  int v1193; // r10d
  unsigned int v1194; // r8d
  int v1195; // esi
  unsigned int v1196; // r8d
  unsigned int v1197; // esi
  int v1198; // r8d
  unsigned int v1199; // esi
  int v1200; // r8d
  unsigned int v1201; // esi
  int v1202; // r8d
  unsigned int v1203; // esi
  int v1204; // r8d
  unsigned int v1205; // esi
  unsigned int v1206; // r9d
  int v1207; // esi
  int v1208; // r9d
  unsigned int v1209; // esi
  int v1210; // r9d
  unsigned int v1211; // r8d
  int v1212; // r9d
  unsigned int v1213; // r8d
  int v1214; // r9d
  unsigned int v1215; // r8d
  unsigned int v1216; // r9d
  int v1217; // eax
  int v1218; // ecx
  int v1219; // r9d
  unsigned int v1220; // ecx
  int v1221; // r8d
  unsigned __int64 m; // rax
  int v1223; // r14d
  unsigned int v1224; // r9d
  _DWORD *v1225; // r13
  HANDLE v1226; // rax
  int v1227; // r11d
  int v1228; // r15d
  int v1229; // r9d
  unsigned int v1230; // r11d
  SIZE_T v1231; // r12
  int v1232; // r11d
  int v1233; // r9d
  unsigned int v1234; // r9d
  void *v1235; // r10
  const void *v1236; // rsi
  void *v1237; // r13
  void *v1238; // r9
  SIZE_T v1239; // r11
  int *v1240; // r9
  SIZE_T v1241; // r11
  int v1242; // eax
  unsigned __int64 v1243; // r9
  unsigned int v1244; // r10d
  HANDLE v1245; // rax
  int v1246; // r9d
  int *v1247; // rax
  LPVOID v1248; // rcx
  unsigned int v1249; // r10d
  int v1250; // r9d
  int v1251; // r9d
  _QWORD *v1252; // rax
  LPVOID v1253; // rcx
  unsigned int v1254; // r10d
  int v1255; // r9d
  int v1256; // r9d
  _DWORD *v1257; // rax
  LPVOID v1258; // rcx
  unsigned int v1259; // r10d
  int v1260; // r9d
  int v1261; // r10d
  void *v1262; // r11
  unsigned int *v1263; // rcx
  unsigned int v1264; // esi
  int v1265; // r9d
  int v1266; // r9d
  unsigned int *v1267; // rax
  unsigned int v1268; // esi
  unsigned int *v1269; // rcx
  unsigned int v1270; // r14d
  unsigned int v1271; // r10d
  const void *v1272; // r11
  int v1273; // r9d
  int v1274; // r9d
  _DWORD *v1275; // rax
  int v1276; // ecx
  void *v1277; // rbx
  HANDLE v1278; // rax
  void *v1279; // rbx
  HANDLE v1280; // rax
  HANDLE v1281; // rax
  HANDLE v1282; // rax
  int v1283; // ebx
  int *v1284; // r10
  unsigned __int64 v1285; // r10
  unsigned int v1286; // r9d
  int v1287; // r11d
  int v1288; // esi
  _DWORD *v1289; // r10
  void *v1290; // rcx
  unsigned int v1291; // r10d
  int *v1292; // r10
  unsigned __int64 v1293; // r10
  unsigned int v1294; // r9d
  int v1295; // r11d
  int v1296; // esi
  unsigned int *v1297; // r10
  const void *v1298; // rdx
  void *v1299; // rcx
  unsigned int v1300; // r10d
  int *v1301; // r10
  unsigned __int64 v1302; // r10
  unsigned int v1303; // r9d
  int v1304; // r11d
  _DWORD *v1305; // r10
  _QWORD *v1306; // rax
  unsigned int v1307; // ecx
  unsigned int v1308; // r9d
  _QWORD *v1309; // r11
  _QWORD *v1310; // r12
  unsigned __int64 v1311; // r13
  int v1312; // esi
  void *v1313; // r9
  __int64 *v1314; // r11
  unsigned int v1315; // eax
  unsigned int v1316; // esi
  HANDLE v1317; // rax
  char *v1318; // rax
  char *v1319; // r14
  unsigned int v1320; // r10d
  SIZE_T v1321; // rcx
  HANDLE v1322; // rax
  int v1323; // esi
  _QWORD *v1324; // r14
  int v1325; // esi
  unsigned __int64 v1326; // r13
  _BYTE *v1327; // rax
  unsigned __int8 *v1328; // r8
  unsigned __int8 v1329; // dl
  unsigned __int64 j; // rcx
  _BYTE *v1331; // r9
  int v1332; // r11d
  unsigned int v1333; // esi
  unsigned int v1334; // eax
  int v1335; // r11d
  char v1336; // r10
  void *v1337; // rcx
  int v1338; // r8d
  int v1339; // ecx
  unsigned int v1340; // r11d
  int v1341; // ecx
  char v1342; // r10
  unsigned __int8 *v1343; // rcx
  SIZE_T v1344; // rdi
  int v1345; // r12d
  int v1346; // r14d
  int v1347; // edx
  int v1348; // r15d
  unsigned int v1349; // r13d
  int v1350; // r10d
  int v1351; // r9d
  int v1352; // r11d
  unsigned int v1353; // r8d
  int v1354; // r11d
  int v1355; // r8d
  int v1356; // r11d
  unsigned int v1357; // r8d
  int v1358; // r11d
  int v1359; // r8d
  int v1360; // r11d
  unsigned int v1361; // r8d
  int v1362; // r11d
  int v1363; // r8d
  unsigned int v1364; // r11d
  unsigned int v1365; // r8d
  int v1366; // r11d
  int v1367; // r8d
  int v1368; // r11d
  unsigned int v1369; // r8d
  int v1370; // r11d
  int v1371; // r8d
  int v1372; // r11d
  unsigned int v1373; // r8d
  unsigned int v1374; // r11d
  int v1375; // r8d
  _BYTE *v1376; // rcx
  void *v1377; // rsi
  unsigned int v1378; // r13d
  HANDLE v1379; // rax
  _DWORD *v1380; // rax
  _DWORD *v1381; // rbx
  HANDLE v1382; // rax
  void *v1383; // rax
  HANDLE v1384; // rax
  _OWORD *v1385; // rax
  HANDLE v1386; // rax
  _QWORD *v1387; // rax
  void *v1388; // r13
  HANDLE v1389; // rax
  void *v1390; // r13
  HANDLE v1391; // rax
  HANDLE v1392; // rax
  HANDLE v1393; // rax
  void *v1394; // rbx
  HANDLE v1395; // rax
  void *v1396; // rbx
  HANDLE v1397; // rax
  void *v1398; // rbx
  HANDLE v1399; // rax
  void *v1400; // rbx
  HANDLE v1401; // rax
  HANDLE v1402; // rax
  const void **v1403; // r14
  int v1404; // esi
  int v1405; // r9d
  int v1406; // r9d
  unsigned int v1407; // eax
  unsigned int v1408; // ebx
  HANDLE v1409; // rax
  _DWORD *v1410; // rbx
  SIZE_T v1411; // rcx
  SIZE_T v1412; // rcx
  HANDLE v1413; // rax
  int v1414; // eax
  int v1415; // ecx
  unsigned int v1416; // eax
  int v1417; // eax
  unsigned int v1418; // r9d
  unsigned int *v1419; // rcx
  int v1420; // ebx
  unsigned int v1421; // r14d
  int v1422; // ebx
  unsigned __int64 v1423; // rax
  unsigned int *v1424; // rcx
  int v1425; // ebx
  unsigned int v1426; // r14d
  int v1427; // r9d
  int v1428; // ebx
  unsigned __int64 v1429; // rax
  int v1430; // ecx
  int v1431; // r10d
  int v1432; // r11d
  unsigned int v1433; // eax
  unsigned int v1434; // ebx
  HANDLE v1435; // rax
  _DWORD *v1436; // rax
  _DWORD *v1437; // rbx
  signed int LastError; // eax
  unsigned int v1439; // edx
  FARPROC v1440; // rax
  int v1441; // eax
  signed int v1442; // esi
  __int64 v1443; // r11
  unsigned __int64 v1444; // r14
  unsigned __int64 v1445; // r8
  unsigned int v1446; // ecx
  __int64 v1447; // rbx
  unsigned int v1448; // eax
  unsigned int v1449; // r9d
  _DWORD *v1450; // rbx
  unsigned __int64 v1451; // r10
  unsigned int v1452; // eax
  unsigned int v1453; // r8d
  unsigned int v1454; // r9d
  SIZE_T v1455; // rcx
  unsigned int v1456; // eax
  unsigned int v1457; // ecx
  unsigned int v1458; // eax
  int v1459; // r8d
  HANDLE v1460; // rax
  _QWORD *v1461; // rax
  _QWORD *v1462; // rbx
  unsigned int v1463; // eax
  size_t v1464; // rsi
  HANDLE v1465; // rax
  void *v1466; // rax
  unsigned int v1467; // eax
  unsigned int v1468; // esi
  HANDLE v1469; // rax
  void *v1470; // rax
  const void *v1471; // r14
  unsigned int v1472; // eax
  size_t v1473; // rsi
  HANDLE v1474; // rax
  void *v1475; // rax
  void *v1476; // r14
  HANDLE v1477; // rax
  void *v1478; // r14
  HANDLE v1479; // rax
  void *v1480; // r14
  HANDLE v1481; // rax
  HANDLE v1482; // rax
  _QWORD *v1483; // rbx
  void *v1484; // r14
  HANDLE v1485; // rax
  void *v1486; // r14
  HANDLE v1487; // rax
  void *v1488; // r14
  HANDLE v1489; // rax
  HANDLE v1490; // rax
  unsigned __int8 *v1491; // r13
  __int64 v1492; // rsi
  unsigned __int64 v1493; // rsi
  DirectUI *v1494; // rax
  void *v1495; // rdx
  int v1496; // r11d
  DirectUI *v1497; // r14
  unsigned __int8 *v1498; // rax
  _BYTE *v1499; // r10
  unsigned int v1500; // r9d
  int v1501; // r8d
  char v1502; // di
  unsigned __int8 *v1503; // rbx
  int v1504; // eax
  unsigned int v1505; // ecx
  unsigned int v1506; // ebx
  unsigned int v1507; // r8d
  int v1508; // ecx
  char v1509; // r11
  unsigned int v1510; // r8d
  int v1511; // r13d
  _BYTE *v1512; // r15
  SIZE_T v1513; // rsi
  int v1514; // r14d
  int v1515; // r9d
  unsigned int v1516; // r12d
  unsigned __int8 *v1517; // rcx
  unsigned int v1518; // r11d
  int v1519; // ebx
  int v1520; // r10d
  int v1521; // eax
  int v1522; // r10d
  int v1523; // r8d
  int v1524; // ebx
  unsigned int v1525; // r8d
  unsigned int v1526; // ebx
  int v1527; // r8d
  unsigned int v1528; // ebx
  int v1529; // r8d
  unsigned int v1530; // ebx
  int v1531; // r8d
  unsigned int v1532; // ebx
  int v1533; // r8d
  unsigned int v1534; // ebx
  unsigned int v1535; // r9d
  int v1536; // ebx
  int v1537; // r9d
  unsigned int v1538; // ebx
  int v1539; // r9d
  int v1540; // r8d
  int v1541; // r9d
  unsigned int v1542; // r8d
  int v1543; // r9d
  unsigned int v1544; // r8d
  unsigned int v1545; // r9d
  int v1546; // ecx
  unsigned int v1547; // eax
  unsigned int v1548; // ecx
  int v1549; // r8d
  unsigned __int64 k; // rax
  int v1551; // edi
  unsigned int v1552; // r9d
  _DWORD *v1553; // r13
  HANDLE v1554; // rax
  int v1555; // esi
  int v1556; // r9d
  SIZE_T v1557; // r14
  int v1558; // r10d
  int v1559; // r9d
  unsigned int v1560; // r9d
  void *v1561; // r11
  const void *v1562; // rbx
  void *v1563; // r13
  void *v1564; // r9
  SIZE_T v1565; // r11
  int *v1566; // r9
  SIZE_T v1567; // r11
  int v1568; // eax
  unsigned __int64 v1569; // r9
  unsigned int v1570; // r10d
  HANDLE v1571; // rax
  void *v1572; // rbx
  HANDLE v1573; // rax
  _QWORD *v1574; // r14
  void *v1575; // rbx
  HANDLE v1576; // rax
  void *v1577; // rbx
  HANDLE v1578; // rax
  void *v1579; // rbx
  HANDLE v1580; // rax
  HANDLE v1581; // rax
  void *v1582; // rbx
  HANDLE v1583; // rax
  void *v1584; // rbx
  HANDLE v1585; // rax
  void *v1586; // rbx
  HANDLE v1587; // rax
  void *v1588; // rbx
  HANDLE v1589; // rax
  void *v1590; // rbx
  HANDLE v1591; // rax
  HANDLE v1592; // rax
  void *v1593; // rbx
  HANDLE v1594; // rax
  unsigned int *v1595; // rbx
  unsigned int v1596; // r9d
  int v1597; // r10d
  int *v1598; // rax
  __int64 v1599; // r10
  int v1600; // r9d
  int v1601; // r9d
  _QWORD *v1602; // rax
  char v1603; // bl
  DWORD v1604; // eax
  CFilePropSheetPage *v1605; // rcx
  unsigned int dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes_4; // [rsp+3Ch] [rbp-CCh] BYREF
  void *v1609; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1610; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v1611; // [rsp+50h] [rbp-B8h]
  LPVOID v1612; // [rsp+58h] [rbp-B0h]
  LPVOID v1613; // [rsp+60h] [rbp-A8h]
  SIZE_T v1614; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1615; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1616; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v1617; // [rsp+80h] [rbp-88h]
  int v1618; // [rsp+88h] [rbp-80h]
  int v1619; // [rsp+8Ch] [rbp-7Ch]
  size_t v1620; // [rsp+90h] [rbp-78h] BYREF
  size_t v1621; // [rsp+98h] [rbp-70h] BYREF
  size_t v1622; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v1623; // [rsp+A8h] [rbp-60h]
  size_t v1624; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-50h]
  SIZE_T v1626; // [rsp+C0h] [rbp-48h] BYREF
  void *v1627; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v1628; // [rsp+D0h] [rbp-38h] BYREF
  int v1629; // [rsp+D8h] [rbp-30h]
  int v1630; // [rsp+DCh] [rbp-2Ch]
  int v1631; // [rsp+E0h] [rbp-28h]
  unsigned int v1632; // [rsp+E4h] [rbp-24h]
  int v1633; // [rsp+E8h] [rbp-20h]
  int v1634; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1635; // [rsp+F0h] [rbp-18h]
  int v1636; // [rsp+F4h] [rbp-14h]
  unsigned int v1637; // [rsp+F8h] [rbp-10h]
  int v1638; // [rsp+FCh] [rbp-Ch]
  unsigned int v1639; // [rsp+100h] [rbp-8h]
  int v1640; // [rsp+104h] [rbp-4h]
  unsigned int v1641; // [rsp+108h] [rbp+0h]
  unsigned int v1642; // [rsp+10Ch] [rbp+4h]
  int v1643; // [rsp+110h] [rbp+8h]
  unsigned int v1644; // [rsp+114h] [rbp+Ch]
  size_t pcchLength; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v1646; // [rsp+120h] [rbp+18h] BYREF
  void *v1647; // [rsp+128h] [rbp+20h] BYREF
  size_t v1648; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v1649; // [rsp+138h] [rbp+30h]
  size_t v1650; // [rsp+140h] [rbp+38h] BYREF
  LPVOID v1651; // [rsp+148h] [rbp+40h]
  void *v1652; // [rsp+150h] [rbp+48h] BYREF
  SIZE_T v1653; // [rsp+158h] [rbp+50h] BYREF
  void *v1654; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1655; // [rsp+168h] [rbp+60h]
  unsigned int v1656; // [rsp+16Ch] [rbp+64h]
  unsigned int v1657; // [rsp+170h] [rbp+68h]
  unsigned int v1658; // [rsp+174h] [rbp+6Ch]
  int v1659; // [rsp+178h] [rbp+70h]
  int v1660; // [rsp+17Ch] [rbp+74h]
  SIZE_T v1661; // [rsp+180h] [rbp+78h]
  unsigned int v1662; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v1663; // [rsp+18Ch] [rbp+84h]
  unsigned int v1664; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v1665; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v1666; // [rsp+198h] [rbp+90h]
  unsigned int v1667; // [rsp+19Ch] [rbp+94h] BYREF
  void *v1668; // [rsp+1A0h] [rbp+98h] BYREF
  void *v1669; // [rsp+1A8h] [rbp+A0h] BYREF
  DirectUI *v1670; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v1671; // [rsp+1B8h] [rbp+B0h]
  LPVOID v1672; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v1673; // [rsp+1C8h] [rbp+C0h]
  LPVOID v1674; // [rsp+1D0h] [rbp+C8h]
  int v1675; // [rsp+1D8h] [rbp+D0h]
  int v1676; // [rsp+1DCh] [rbp+D4h]
  int v1677; // [rsp+1E0h] [rbp+D8h]
  int v1678; // [rsp+1E4h] [rbp+DCh]
  int v1679; // [rsp+1E8h] [rbp+E0h]
  int v1680; // [rsp+1ECh] [rbp+E4h]
  int v1681; // [rsp+1F0h] [rbp+E8h]
  int v1682; // [rsp+1F4h] [rbp+ECh]
  int v1683; // [rsp+1F8h] [rbp+F0h]
  unsigned int v1684; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1685; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v1686; // [rsp+204h] [rbp+FCh]
  int v1687; // [rsp+208h] [rbp+100h]
  unsigned int v1688; // [rsp+20Ch] [rbp+104h]
  unsigned int v1689; // [rsp+210h] [rbp+108h]
  unsigned int v1690; // [rsp+214h] [rbp+10Ch]
  int v1691; // [rsp+218h] [rbp+110h]
  unsigned int v1692; // [rsp+21Ch] [rbp+114h]
  unsigned int v1693; // [rsp+220h] [rbp+118h] BYREF
  int v1694; // [rsp+224h] [rbp+11Ch]
  unsigned int v1695; // [rsp+228h] [rbp+120h] BYREF
  int v1696; // [rsp+22Ch] [rbp+124h]
  unsigned int v1697; // [rsp+230h] [rbp+128h]
  unsigned int v1698; // [rsp+238h] [rbp+130h]
  unsigned int v1699; // [rsp+240h] [rbp+138h]
  int v1700; // [rsp+248h] [rbp+140h]
  unsigned int v1701; // [rsp+24Ch] [rbp+144h]
  int v1702; // [rsp+250h] [rbp+148h]
  int v1703; // [rsp+254h] [rbp+14Ch]
  int v1704; // [rsp+258h] [rbp+150h]
  int v1705; // [rsp+25Ch] [rbp+154h]
  unsigned int v1706; // [rsp+260h] [rbp+158h]
  unsigned int v1707; // [rsp+264h] [rbp+15Ch] BYREF
  unsigned int v1708; // [rsp+268h] [rbp+160h]
  DirectUI *v1709; // [rsp+270h] [rbp+168h]
  DirectUI *v1710; // [rsp+278h] [rbp+170h]
  DirectUI *v1711; // [rsp+280h] [rbp+178h]
  _DWORD *v1712; // [rsp+288h] [rbp+180h]
  unsigned int v1713; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1714; // [rsp+294h] [rbp+18Ch]
  unsigned int v1715; // [rsp+298h] [rbp+190h]
  unsigned int v1716; // [rsp+29Ch] [rbp+194h]
  unsigned int v1717; // [rsp+2A0h] [rbp+198h]
  unsigned int v1718; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1719; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1720; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1721; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1722; // [rsp+2B4h] [rbp+1ACh]
  int v1723; // [rsp+2B8h] [rbp+1B0h]
  int v1724; // [rsp+2BCh] [rbp+1B4h]
  unsigned int v1725; // [rsp+2C0h] [rbp+1B8h]
  int v1726; // [rsp+2C4h] [rbp+1BCh]
  unsigned int v1727; // [rsp+2C8h] [rbp+1C0h]
  int v1728; // [rsp+2CCh] [rbp+1C4h]
  unsigned int v1729; // [rsp+2D0h] [rbp+1C8h]
  unsigned int v1730; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1731; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v1732; // [rsp+2DCh] [rbp+1D4h]
  unsigned __int64 v1733; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1734; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v1735; // [rsp+2F0h] [rbp+1E8h]
  LPVOID v1736; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1737; // [rsp+300h] [rbp+1F8h]
  LPVOID v1738; // [rsp+308h] [rbp+200h]
  LPVOID v1739; // [rsp+310h] [rbp+208h]
  LPVOID v1740; // [rsp+318h] [rbp+210h]
  CFilePropSheetPage *v1741; // [rsp+320h] [rbp+218h]
  unsigned int v1742; // [rsp+328h] [rbp+220h]
  int v1743; // [rsp+32Ch] [rbp+224h]
  int v1744; // [rsp+330h] [rbp+228h]
  int v1745; // [rsp+338h] [rbp+230h]
  int v1746; // [rsp+340h] [rbp+238h]
  int v1747; // [rsp+344h] [rbp+23Ch]
  int v1748; // [rsp+348h] [rbp+240h]
  int v1749; // [rsp+34Ch] [rbp+244h]
  int v1750; // [rsp+350h] [rbp+248h]
  int v1751; // [rsp+354h] [rbp+24Ch]
  unsigned int v1752; // [rsp+358h] [rbp+250h]
  int VolumeFlags; // [rsp+35Ch] [rbp+254h]
  int v1754; // [rsp+360h] [rbp+258h]
  int v1755; // [rsp+368h] [rbp+260h]
  int v1756; // [rsp+370h] [rbp+268h]
  int v1757; // [rsp+374h] [rbp+26Ch]
  unsigned int v1758; // [rsp+378h] [rbp+270h]
  int v1759; // [rsp+37Ch] [rbp+274h]
  int v1760; // [rsp+380h] [rbp+278h]
  int v1761; // [rsp+384h] [rbp+27Ch]
  int v1762; // [rsp+388h] [rbp+280h]
  int v1763; // [rsp+38Ch] [rbp+284h]
  unsigned int v1764; // [rsp+390h] [rbp+288h]
  int v1765; // [rsp+394h] [rbp+28Ch]
  int v1766; // [rsp+398h] [rbp+290h]
  int v1767; // [rsp+3A0h] [rbp+298h]
  unsigned int v1768; // [rsp+3A8h] [rbp+2A0h]
  LPVOID v1769; // [rsp+3B0h] [rbp+2A8h]
  LPVOID v1770; // [rsp+3B8h] [rbp+2B0h]
  unsigned int v1771; // [rsp+3C0h] [rbp+2B8h]
  int *v1772; // [rsp+3C8h] [rbp+2C0h] BYREF
  LPVOID v1773; // [rsp+3D0h] [rbp+2C8h]
  LPVOID v1774; // [rsp+3D8h] [rbp+2D0h]
  void *v1775; // [rsp+3E0h] [rbp+2D8h] BYREF
  unsigned int v1776; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v1777; // [rsp+3ECh] [rbp+2E4h]
  int v1778; // [rsp+3F0h] [rbp+2E8h]
  int v1779; // [rsp+3F4h] [rbp+2ECh]
  unsigned int v1780; // [rsp+3F8h] [rbp+2F0h]
  int v1781; // [rsp+400h] [rbp+2F8h]
  int v1782; // [rsp+408h] [rbp+300h]
  int v1783; // [rsp+410h] [rbp+308h]
  int v1784; // [rsp+414h] [rbp+30Ch]
  unsigned int v1785; // [rsp+418h] [rbp+310h]
  int v1786; // [rsp+41Ch] [rbp+314h]
  int v1787; // [rsp+420h] [rbp+318h]
  int v1788; // [rsp+424h] [rbp+31Ch]
  int v1789; // [rsp+428h] [rbp+320h]
  int v1790; // [rsp+42Ch] [rbp+324h]
  size_t v1791; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1792; // [rsp+438h] [rbp+330h]
  size_t v1793; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1794; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1795; // [rsp+450h] [rbp+348h]
  size_t Size; // [rsp+458h] [rbp+350h]
  size_t v1797; // [rsp+460h] [rbp+358h]
  size_t v1798; // [rsp+468h] [rbp+360h]
  unsigned __int64 v1799; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1800; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1801; // [rsp+480h] [rbp+378h]
  size_t v1802; // [rsp+488h] [rbp+380h]
  size_t v1803; // [rsp+490h] [rbp+388h]
  unsigned __int64 v1804; // [rsp+498h] [rbp+390h]
  unsigned __int64 v1805; // [rsp+4A0h] [rbp+398h]
  unsigned __int64 v1806; // [rsp+4A8h] [rbp+3A0h]
  unsigned __int64 v1807; // [rsp+4B0h] [rbp+3A8h]
  size_t v1808; // [rsp+4B8h] [rbp+3B0h]
  unsigned __int64 v1809; // [rsp+4C0h] [rbp+3B8h]
  SIZE_T v1810; // [rsp+4C8h] [rbp+3C0h]
  __int64 *v1811; // [rsp+4D0h] [rbp+3C8h]
  __int64 v1812; // [rsp+4D8h] [rbp+3D0h]
  _OWORD *v1813; // [rsp+4E0h] [rbp+3D8h]
  __int64 v1814; // [rsp+4E8h] [rbp+3E0h]
  void *v1815; // [rsp+4F0h] [rbp+3E8h]
  void *v1816; // [rsp+4F8h] [rbp+3F0h]
  HMODULE phModule; // [rsp+500h] [rbp+3F8h] BYREF
  int *v1818; // [rsp+508h] [rbp+400h]
  _QWORD *v1819; // [rsp+510h] [rbp+408h]
  _DWORD *v1820; // [rsp+518h] [rbp+410h]
  void *v1821; // [rsp+520h] [rbp+418h]
  unsigned int *v1822; // [rsp+528h] [rbp+420h]
  _DWORD *v1823; // [rsp+530h] [rbp+428h]
  __int64 v1824; // [rsp+538h] [rbp+430h]
  void *v1825; // [rsp+540h] [rbp+438h]
  void *v1826; // [rsp+548h] [rbp+440h]
  unsigned __int64 v1827; // [rsp+550h] [rbp+448h]
  unsigned __int64 v1828; // [rsp+558h] [rbp+450h]
  unsigned int v1829; // [rsp+560h] [rbp+458h]
  int v1830; // [rsp+564h] [rbp+45Ch]
  SIZE_T v1831; // [rsp+568h] [rbp+460h]
  __int64 *v1832; // [rsp+570h] [rbp+468h]
  __int64 v1833; // [rsp+578h] [rbp+470h]
  _OWORD *v1834; // [rsp+580h] [rbp+478h]
  __int64 v1835; // [rsp+588h] [rbp+480h]
  void *v1836; // [rsp+590h] [rbp+488h]
  void *v1837; // [rsp+598h] [rbp+490h]
  HMODULE hModule; // [rsp+5A0h] [rbp+498h] BYREF
  void *v1839; // [rsp+5A8h] [rbp+4A0h]
  void *v1840; // [rsp+5B0h] [rbp+4A8h]
  unsigned __int64 v1841; // [rsp+5B8h] [rbp+4B0h]
  __int64 *v1842; // [rsp+5C0h] [rbp+4B8h]
  __int64 *v1843; // [rsp+5C8h] [rbp+4C0h]
  __int64 v1844; // [rsp+5D0h] [rbp+4C8h]
  __int64 *v1845; // [rsp+5D8h] [rbp+4D0h]
  __int64 v1846; // [rsp+5E0h] [rbp+4D8h]
  unsigned __int64 v1847; // [rsp+5E8h] [rbp+4E0h]
  unsigned __int64 v1848; // [rsp+5F0h] [rbp+4E8h]
  HMODULE v1849; // [rsp+5F8h] [rbp+4F0h] BYREF
  int *v1850; // [rsp+600h] [rbp+4F8h]
  _QWORD *v1851; // [rsp+608h] [rbp+500h]
  _DWORD *v1852; // [rsp+610h] [rbp+508h]
  void *v1853; // [rsp+618h] [rbp+510h]
  unsigned int *v1854; // [rsp+620h] [rbp+518h]
  _DWORD *v1855; // [rsp+628h] [rbp+520h]
  __int64 v1856; // [rsp+630h] [rbp+528h]
  void *v1857; // [rsp+638h] [rbp+530h]
  void *v1858; // [rsp+640h] [rbp+538h]
  unsigned __int64 v1859; // [rsp+648h] [rbp+540h]
  unsigned __int64 v1860; // [rsp+650h] [rbp+548h]
  SIZE_T v1861; // [rsp+658h] [rbp+550h]
  __int64 *v1862; // [rsp+660h] [rbp+558h]
  __int64 v1863; // [rsp+668h] [rbp+560h]
  __int64 *v1864; // [rsp+670h] [rbp+568h]
  __int64 v1865; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1866; // [rsp+680h] [rbp+578h]
  unsigned __int64 v1867; // [rsp+688h] [rbp+580h]
  HMODULE v1868; // [rsp+690h] [rbp+588h] BYREF
  int v1869; // [rsp+698h] [rbp+590h]
  int v1870; // [rsp+69Ch] [rbp+594h]
  int v1871; // [rsp+6A0h] [rbp+598h]
  unsigned int v1872; // [rsp+6A4h] [rbp+59Ch]
  void *Src; // [rsp+6A8h] [rbp+5A0h]
  void *v1874; // [rsp+6B0h] [rbp+5A8h]
  _QWORD v1875[2]; // [rsp+6B8h] [rbp+5B0h] BYREF
  unsigned int v1876; // [rsp+6C8h] [rbp+5C0h]
  unsigned __int64 v1877; // [rsp+6CCh] [rbp+5C4h]
  _QWORD v1878[2]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v1879; // [rsp+6E8h] [rbp+5E0h]
  unsigned __int64 v1880; // [rsp+6ECh] [rbp+5E4h]
  _QWORD v1881[2]; // [rsp+6F8h] [rbp+5F0h] BYREF
  int v1882; // [rsp+708h] [rbp+600h]
  unsigned __int64 v1883; // [rsp+70Ch] [rbp+604h]
  _QWORD v1884[2]; // [rsp+718h] [rbp+610h] BYREF
  unsigned int v1885; // [rsp+728h] [rbp+620h]
  unsigned int v1886; // [rsp+72Ch] [rbp+624h]
  int v1887; // [rsp+730h] [rbp+628h]
  int *v1888; // [rsp+738h] [rbp+630h]
  _QWORD *v1889; // [rsp+740h] [rbp+638h]
  __int64 v1890; // [rsp+748h] [rbp+640h]
  int *v1891; // [rsp+750h] [rbp+648h]
  _QWORD *v1892; // [rsp+758h] [rbp+650h]
  __int64 v1893; // [rsp+760h] [rbp+658h]
  unsigned __int64 v1894; // [rsp+768h] [rbp+660h]
  unsigned __int64 v1895; // [rsp+770h] [rbp+668h] BYREF
  WCHAR szVolumeName[264]; // [rsp+778h] [rbp+670h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1741 = this;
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
      LODWORD(v1614) = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v8, 0, 0LL, 0, (unsigned int *)&v1614) >= 0 && (v1614 & 0x10) == 0 )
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
    v1723 = 0;
    v1726 = 0;
    v1772 = 0LL;
    v1724 = 0;
    v1628 = 0LL;
    v1687 = 0;
    v1725 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1628, (__int64)v13);
    v1646 = -1;
    v14 = 0LL;
    v1647 = (void *)v1628;
    v15 = -2147024882;
    if ( !v1628 )
    {
      v16 = -2147024882;
LABEL_1052:
      v495 = v1700;
      goto LABEL_1053;
    }
    Src = &unk_180678880;
    v17 = 0LL;
    v1624 = 0LL;
    lpMem = 0LL;
    v1732 = 0;
    v1673 = 0LL;
    v1674 = 0LL;
    v1675 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1652 = v19;
    if ( !v19 )
    {
      v16 = -1073741801;
      LODWORD(v1894) = -1073741801;
      goto LABEL_50;
    }
    memcpy_0(v19, Src, Size);
    v20 = (unsigned int)Size;
    v14 = v19;
    v1615 = (SIZE_T)v19;
    v1793 = 8LL;
    v1874 = &unk_1806787D0;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    v1654 = v22;
    if ( !v22 )
    {
      v16 = -1073741801;
      v17 = 0LL;
      LODWORD(v1894) = -1073741801;
      goto LABEL_50;
    }
    memcpy_0(v22, v1874, v1793);
    v23 = v1793;
    v1610 = (SIZE_T)v22;
    v1807 = __rdtsc();
    dwBytes = 0;
    v24 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v25 = v1659;
    v16 = v24;
    LODWORD(v1894) = v24;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v1659 = v25;
    if ( v24 < 0 )
    {
      v17 = v22;
      goto LABEL_49;
    }
    v26 = RtlUIntAdd(0, v25, &dwBytes);
    v16 = v26 | 0x10000000;
    LODWORD(v1894) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v27, v20, &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v28 = dwBytes_4;
    v1659 = v28;
    if ( v16 < 0 )
      goto LABEL_48;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v16 = v29 | 0x10000000;
    LODWORD(v1894) = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v30, v23, &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v31 = dwBytes_4;
    v1659 = v31;
    if ( v16 < 0 )
      goto LABEL_48;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v16 = v32 | 0x10000000;
    LODWORD(v1894) = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v33, v33 + 4, &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v34 = dwBytes_4;
    v1659 = v34;
    if ( v16 < 0 )
      goto LABEL_48;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v16 = v35 | 0x10000000;
    LODWORD(v1894) = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_48;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
    {
LABEL_46:
      v16 = -1073741762;
LABEL_47:
      LODWORD(v1894) = v16;
      goto LABEL_48;
    }
    v16 = RtlUIntAdd(v37, 2 * ((int)pcchLength + 1), &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v68 = dwBytes_4;
    v1659 = v68;
    if ( v16 < 0 )
      goto LABEL_48;
    v69 = RtlUIntAdd(dwBytes, v68, &dwBytes);
    v16 = v69 | 0x10000000;
    LODWORD(v1894) = v69 | 0x10000000;
    if ( v69 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v70, v70, &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v71 = dwBytes_4;
    v1659 = v71;
    if ( v16 < 0 )
      goto LABEL_48;
    v72 = RtlUIntAdd(dwBytes, v71, &dwBytes);
    v16 = v72 | 0x10000000;
    LODWORD(v1894) = v72 | 0x10000000;
    if ( v72 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v73, v73, &dwBytes_4);
    LODWORD(v1894) = v16;
    if ( v16 >= 0 )
      v74 = dwBytes_4;
    v1659 = v74;
    if ( v16 < 0 )
      goto LABEL_48;
    v75 = RtlUIntAdd(dwBytes, v74, &dwBytes);
    v16 = v75 | 0x10000000;
    LODWORD(v1894) = v75 | 0x10000000;
    if ( v75 < 0 )
      goto LABEL_48;
    HIDWORD(v1624) = dwBytes;
    v76 = dwBytes;
    v77 = GetProcessHeap();
    v78 = HeapAlloc(v77, 8u, v76);
    if ( !v78 )
    {
      v16 = -1073741801;
      LODWORD(v1894) = -1073741801;
      goto LABEL_48;
    }
    lpMem = v78;
    LODWORD(v1624) = 0;
    v1754 = 0;
    v16 = RtlULongLongAdd((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v1627);
    LODWORD(v1894) = v16;
    if ( v16 < 0 )
      goto LABEL_48;
    if ( v79 + 2 > (unsigned int *)((char *)v79 + HIDWORD(v1624)) )
    {
LABEL_94:
      v16 = -1073741789;
      goto LABEL_47;
    }
    v81 = v1627;
    *v79 = v80;
    *v81 = v1754;
    v82 = v1624 + 1;
    LODWORD(v1624) = v1624 + 1;
    if ( (_DWORD)v20 )
    {
      if ( !lpMem )
      {
        v83 = RtlUIntAdd(v80, v20, &dwBytes_4);
        v84 = v1678;
        v16 = v83;
        LODWORD(v1894) = v83;
        if ( v83 >= 0 )
          v84 = dwBytes_4;
        v1678 = v84;
        if ( v83 < 0 )
          goto LABEL_48;
        v16 = RtlUIntAdd(HIDWORD(v1624), v84, (unsigned int *)&v1624 + 1);
        LODWORD(v1894) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        LODWORD(v1624) = v1624 + 1;
        goto LABEL_115;
      }
      v85 = (int *)lpMem;
      v1620 = (size_t)lpMem;
      if ( v82 )
      {
        while ( 1 )
        {
          v16 = RtlUIntAdd(4u, *v85, &dwBytes_4);
          LODWORD(v1894) = v16;
          if ( v16 >= 0 )
            v88 = dwBytes_4;
          v1678 = v88;
          if ( v16 < 0 )
            break;
          v16 = RtlULongLongAdd(v87, v88, &v1620);
          LODWORD(v1894) = v16;
          if ( v16 < 0 )
            goto LABEL_111;
          v85 = (int *)v1620;
          if ( v89 + 1 >= (unsigned int)v1624 )
            goto LABEL_108;
        }
        v80 = v86;
      }
      else
      {
LABEL_108:
        v16 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v1627);
        LODWORD(v1894) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        if ( (char *)v90 + v20 + 4 > (char *)lpMem + HIDWORD(v1624) )
          goto LABEL_94;
        v91 = v1652;
        v92 = v1627;
        *v90 = v20;
        memcpy_0(v92, v91, v20);
        LODWORD(v1624) = v1624 + 1;
LABEL_111:
        v80 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LODWORD(v1894) = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_48;
LABEL_115:
    if ( v23 )
    {
      if ( !lpMem )
      {
        v93 = RtlUIntAdd(v80, v23, &dwBytes_4);
        v94 = v1679;
        v16 = v93;
        LODWORD(v1894) = v93;
        if ( v93 >= 0 )
          v94 = dwBytes_4;
        v1679 = v94;
        if ( v93 < 0 )
          goto LABEL_48;
        LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1624), v94, (unsigned int *)&v1624 + 1);
        v16 = v1894;
        if ( (v1894 & 0x80000000) != 0LL )
          goto LABEL_48;
        LODWORD(v1624) = v1624 + 1;
        goto LABEL_135;
      }
      v95 = (int *)lpMem;
      v1620 = (size_t)lpMem;
      if ( (_DWORD)v1624 )
      {
        while ( 1 )
        {
          v96 = RtlUIntAdd(4u, *v95, &dwBytes_4);
          LODWORD(v1894) = v96;
          v16 = v96;
          if ( v96 >= 0 )
            v99 = dwBytes_4;
          v1679 = v99;
          if ( v96 < 0 )
            break;
          LODWORD(v1894) = RtlULongLongAdd(v98, v99, &v1620);
          v16 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_131;
          v95 = (int *)v1620;
          if ( v100 + 1 >= (unsigned int)v1624 )
            goto LABEL_128;
        }
        v80 = v97;
      }
      else
      {
LABEL_128:
        LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v1627);
        v16 = v1894;
        if ( (v1894 & 0x80000000) != 0LL )
          goto LABEL_48;
        if ( (char *)v101 + v23 + 4 > (char *)lpMem + HIDWORD(v1624) )
          goto LABEL_94;
        v102 = v1654;
        v103 = v1627;
        *v101 = v23;
        memcpy_0(v103, v102, v23);
        LODWORD(v1624) = v1624 + 1;
LABEL_131:
        v80 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LODWORD(v1894) = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_48;
LABEL_135:
    v1809 = v1807;
    if ( lpMem )
    {
      v107 = (int *)lpMem;
      v1620 = (size_t)lpMem;
      if ( (_DWORD)v1624 )
      {
        do
        {
          v108 = RtlUIntAdd(4u, *v107, &dwBytes_4);
          LODWORD(v1894) = v108;
          v16 = v108;
          if ( v108 >= 0 )
            v110 = dwBytes_4;
          v1680 = v110;
          if ( v108 < 0 )
            goto LABEL_48;
          LODWORD(v1894) = RtlULongLongAdd(v109, v110, &v1620);
          v16 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_48;
          v107 = (int *)v1620;
        }
        while ( v111 + 1 < (unsigned int)v1624 );
      }
      LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v107, 4LL, (unsigned __int64 *)&v1627);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_48;
      if ( v112 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1624)) )
        goto LABEL_94;
      v113 = v1627;
      *v112 = 8;
      *v113 = v1809;
      LODWORD(v1624) = v1624 + 1;
      if ( v16 < 0 )
        goto LABEL_48;
    }
    else
    {
      v104 = RtlUIntAdd(v80, 8, &dwBytes_4);
      v105 = v1680;
      v16 = v104;
      LODWORD(v1894) = v104;
      if ( v104 >= 0 )
        v105 = dwBytes_4;
      v1680 = v105;
      if ( v104 < 0 )
        goto LABEL_48;
      LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1624), v105, (unsigned int *)&v1624 + 1);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_48;
      LODWORD(v1624) = v1624 + 1;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v106, &v1620) < 0 )
      goto LABEL_46;
    LODWORD(v1894) = RtlULongLongAdd(v1620, 1LL, &v1620);
    v16 = v1894;
    if ( (v1894 & 0x80000000) != 0LL )
      goto LABEL_48;
    if ( !(2 * (_DWORD)v1620) )
    {
      v16 = -1073741811;
LABEL_170:
      LODWORD(v1894) = v16;
      goto LABEL_171;
    }
    if ( !lpMem )
    {
      v114 = RtlUIntAdd(4u, 2 * (int)v1620, &dwBytes_4);
      v115 = v1681;
      v16 = v114;
      LODWORD(v1894) = v114;
      if ( v114 >= 0 )
        v115 = dwBytes_4;
      v1681 = v115;
      if ( v114 < 0 )
        goto LABEL_48;
      v16 = RtlUIntAdd(HIDWORD(v1624), v115, (unsigned int *)&v1624 + 1);
      LODWORD(v1894) = v16;
      if ( v16 < 0 )
        goto LABEL_48;
      LODWORD(v1624) = v1624 + 1;
      v16 = 0;
      LODWORD(v1894) = 0;
LABEL_171:
      if ( v16 < 0 )
        goto LABEL_48;
      v1755 = v1687;
      if ( lpMem )
      {
        v127 = (int *)lpMem;
        v1620 = (size_t)lpMem;
        if ( (_DWORD)v1624 )
        {
          while ( 1 )
          {
            v16 = RtlUIntAdd(4u, *v127, &dwBytes_4);
            LODWORD(v1894) = v16;
            if ( v16 >= 0 )
              v130 = dwBytes_4;
            v1682 = v130;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd(v129, v130, &v1620);
            LODWORD(v1894) = v16;
            if ( v16 < 0 )
            {
              v126 = 4;
              goto LABEL_189;
            }
            v127 = (int *)v1620;
            if ( v131 + 1 >= (unsigned int)v1624 )
              goto LABEL_184;
          }
          v126 = v128;
        }
        else
        {
LABEL_184:
          v16 = RtlULongLongAdd((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v1627);
          LODWORD(v1894) = v16;
          if ( v16 < 0 )
            goto LABEL_48;
          if ( v132 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(v1624)) )
            goto LABEL_94;
          v133 = v1627;
          *v132 = v126;
          *v133 = v1755;
          LODWORD(v1624) = v1624 + 1;
        }
LABEL_189:
        if ( v16 < 0 )
          goto LABEL_48;
      }
      else
      {
        v124 = RtlUIntAdd(4u, 4, &dwBytes_4);
        v125 = v1682;
        v16 = v124;
        LODWORD(v1894) = v124;
        if ( v124 >= 0 )
          v125 = dwBytes_4;
        v1682 = v125;
        if ( v124 < 0 )
          goto LABEL_48;
        v16 = RtlUIntAdd(HIDWORD(v1624), v125, (unsigned int *)&v1624 + 1);
        LODWORD(v1894) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        LODWORD(v1624) = v1624 + 1;
      }
      v1697 = v126;
      if ( lpMem )
      {
        v137 = (int *)lpMem;
        v1620 = (size_t)lpMem;
        if ( (_DWORD)v1624 )
        {
          while ( 1 )
          {
            v138 = RtlUIntAdd(4u, *v137, &dwBytes_4);
            LODWORD(v1894) = v138;
            v16 = v138;
            if ( v138 >= 0 )
              v141 = dwBytes_4;
            v1683 = v141;
            if ( v138 < 0 )
              break;
            LODWORD(v1894) = RtlULongLongAdd(v140, v141, &v1620);
            v16 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
              v136 = 4;
              goto LABEL_207;
            }
            v137 = (int *)v1620;
            if ( v142 + 1 >= (unsigned int)v1624 )
              goto LABEL_202;
          }
          v136 = v139;
        }
        else
        {
LABEL_202:
          LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v137, 4LL, (unsigned __int64 *)&v1627);
          v16 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_48;
          if ( v143 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(v1624)) )
            goto LABEL_94;
          v144 = v1627;
          *v143 = v136;
          *v144 = v1697;
          LODWORD(v1624) = v1624 + 1;
        }
LABEL_207:
        if ( v16 < 0 )
          goto LABEL_48;
      }
      else
      {
        v134 = RtlUIntAdd(v126, v126, &dwBytes_4);
        v135 = v1683;
        v16 = v134;
        LODWORD(v1894) = v134;
        if ( v134 >= 0 )
          v135 = dwBytes_4;
        v1683 = v135;
        if ( v134 < 0 )
          goto LABEL_48;
        LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1624), v135, (unsigned int *)&v1624 + 1);
        v16 = v1894;
        if ( (v1894 & 0x80000000) != 0LL )
          goto LABEL_48;
        LODWORD(v1624) = v1624 + 1;
      }
      v145 = RtlUIntAdd(v136, v136, &dwBytes_4);
      v147 = v1663;
      v16 = v145;
      LODWORD(v1894) = v145;
      if ( v145 >= 0 )
        v147 = dwBytes_4;
      v1663 = v147;
      if ( v145 < 0 )
        goto LABEL_233;
      dwBytes = v147;
      v148 = RtlUIntAdd(v146, 8, &dwBytes_4);
      LODWORD(v1894) = v148;
      v150 = v149;
      v16 = v148;
      if ( v148 >= 0 )
        v150 = dwBytes_4;
      v1663 = v150;
      if ( v148 < 0 )
        goto LABEL_233;
      LODWORD(v1894) = RtlUIntAdd(v149, v150, &dwBytes);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_233;
      v152 = RtlUIntAdd(v151, v151, &dwBytes_4);
      LODWORD(v1894) = v152;
      v16 = v152;
      if ( v152 >= 0 )
        v153 = dwBytes_4;
      v1663 = v153;
      if ( v152 < 0 )
        goto LABEL_233;
      LODWORD(v1894) = RtlUIntAdd(dwBytes, v153, &dwBytes);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_233;
      v155 = RtlUIntAdd(v154, v154, &dwBytes_4);
      LODWORD(v1894) = v155;
      v16 = v155;
      if ( v155 >= 0 )
        v156 = dwBytes_4;
      v1663 = v156;
      if ( v155 < 0 )
        goto LABEL_233;
      LODWORD(v1894) = RtlUIntAdd(dwBytes, v156, &dwBytes);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_233;
      v158 = RtlUIntAdd(v157, v157, &dwBytes_4);
      LODWORD(v1894) = v158;
      v16 = v158;
      if ( v158 >= 0 )
        v159 = dwBytes_4;
      v1663 = v159;
      if ( v158 < 0 )
        goto LABEL_233;
      LODWORD(v1894) = RtlUIntAdd(dwBytes, v159, &dwBytes);
      v16 = v1894;
      if ( (v1894 & 0x80000000) != 0LL )
        goto LABEL_233;
      v161 = RtlUIntAdd(v160, v160, &dwBytes_4);
      LODWORD(v1894) = v161;
      v16 = v161;
      if ( v161 >= 0 )
        v162 = dwBytes_4;
      v1663 = v162;
      if ( v161 < 0 )
      {
LABEL_233:
        v163 = v1697;
      }
      else
      {
        v16 = RtlUIntAdd(dwBytes, v162, &dwBytes);
        LODWORD(v1894) = v16;
        v163 = v1697;
        if ( v16 >= 0 )
          v163 = dwBytes;
      }
      LODWORD(v1653) = v163;
      if ( v16 < 0 )
        goto LABEL_48;
      v164 = 0LL;
      v1612 = 0LL;
      v165 = 0;
      v1737 = 0LL;
      v1661 = 0LL;
      v166 = 0LL;
      dwBytes_4 = 0;
      v1654 = 0LL;
      v1655 = 0;
      v1613 = 0LL;
      v1617 = 0LL;
      v1686 = 0;
      v1805 = __rdtsc();
      v1664 = 8;
      v167 = RtlUIntAdd(8u, SHIDWORD(v1624), &v1664);
      if ( v167 >= 0 )
      {
        v168 = (v1664 + 7) & 0xFFFFFFF8;
        if ( v168 >= v1664 )
        {
          v1664 = (v1664 + 7) & 0xFFFFFFF8;
          v169 = v168;
          v170 = GetProcessHeap();
          v171 = HeapAlloc(v170, 8u, v169);
          if ( v171 )
          {
            v1620 = (size_t)v171;
            *v171 = v1624;
            v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v1620);
            if ( v167 >= 0 )
            {
              v173 = v1620;
              *(_DWORD *)v1620 = HIDWORD(v1624);
              v167 = RtlULongLongAdd(v173, v172, &v1620);
              if ( v167 >= 0 )
              {
                *(_QWORD *)((char *)v171 + v1664 - 8) = v1805;
                memcpy_0((void *)v1620, lpMem, HIDWORD(v1624));
                v165 = v1664;
                v1612 = v171;
                v171 = 0LL;
              }
            }
            if ( v171 )
            {
              v174 = GetProcessHeap();
              HeapFree(v174, 0, v171);
            }
            v164 = (unsigned __int8 *)v1612;
          }
          else
          {
            v167 = -1073741801;
            v164 = 0LL;
          }
        }
        else
        {
          v167 = -1073741675;
        }
      }
      v16 = v167 | 0x10000000;
      LODWORD(v1894) = v16;
      if ( v16 < 0 )
      {
LABEL_363:
        v281 = v1612;
        if ( v1612 )
        {
          v282 = GetProcessHeap();
          HeapFree(v282, 0, v281);
        }
        v283 = v1737;
        if ( v1737 )
        {
          v284 = (void *)*((_QWORD *)v1737 + 1);
          if ( v284 )
          {
            v285 = GetProcessHeap();
            HeapFree(v285, 0, v284);
            v283[1] = 0LL;
          }
          v286 = (void *)v283[3];
          if ( v286 )
          {
            v287 = GetProcessHeap();
            HeapFree(v287, 0, v286);
            v283[3] = 0LL;
          }
          v288 = (void *)v283[5];
          if ( v288 )
          {
            v289 = GetProcessHeap();
            HeapFree(v289, 0, v288);
            v283[5] = 0LL;
          }
          v290 = GetProcessHeap();
          HeapFree(v290, 0, v283);
          v1737 = 0LL;
        }
        v291 = (void *)v1661;
        if ( v1661 )
        {
          v292 = GetProcessHeap();
          HeapFree(v292, 0, v291);
        }
        v293 = v1654;
        if ( v1654 )
        {
          v294 = GetProcessHeap();
          HeapFree(v294, 0, v293);
        }
        if ( v166 )
        {
          v295 = (void *)v166[1];
          if ( v295 )
          {
            v296 = GetProcessHeap();
            HeapFree(v296, 0, v295);
            v166[1] = 0LL;
          }
          v297 = (void *)v166[3];
          if ( v297 )
          {
            v298 = GetProcessHeap();
            HeapFree(v298, 0, v297);
            v166[3] = 0LL;
          }
          v299 = (void *)v166[5];
          if ( v299 )
          {
            v300 = GetProcessHeap();
            HeapFree(v300, 0, v299);
            v166[5] = 0LL;
          }
          v301 = GetProcessHeap();
          HeapFree(v301, 0, v166);
        }
        v302 = v1617;
        if ( v1617 )
        {
          v303 = GetProcessHeap();
          HeapFree(v303, 0, v302);
        }
        if ( v16 < 0 )
          goto LABEL_48;
        if ( (_DWORD)v1673 )
        {
          v439 = 4LL;
          if ( v1674 )
          {
            v1654 = v1674;
            LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1674, 4LL, (unsigned __int64 *)&v1654);
            v16 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
              v440 = v1759;
              v441 = v1818;
            }
            else
            {
              v441 = (int *)v1654;
              v1759 = v440;
              if ( !v440 )
                v441 = 0LL;
              v1818 = v441;
            }
            if ( (v1894 & 0x80000000) == 0LL )
            {
              if ( v440 != (_DWORD)v439 )
                goto LABEL_94;
              v1675 = *v441;
            }
          }
          else
          {
            v16 = -1073741811;
            LODWORD(v1894) = -1073741811;
          }
          if ( v16 < 0 )
            goto LABEL_48;
          v16 = v1675;
          if ( v1675 == -805306333 )
            v16 = -2147024774;
          LODWORD(v1894) = v16;
          v1675 = v16;
          if ( v16 != -2147024774 && v16 < 0 )
            goto LABEL_48;
          if ( (_DWORD)v1673 == 6 )
          {
            if ( v1674 )
            {
              v442 = v1674;
              v1609 = v1674;
              do
              {
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v442, v439, (unsigned __int64 *)&v1609);
                v16 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_589;
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v443, (unsigned __int64 *)&v1609);
                v16 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_589;
                v442 = v1609;
              }
              while ( v444 == -1 );
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v439, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
              {
LABEL_589:
                v445 = v1760;
                v446 = v1819;
                goto LABEL_590;
              }
              v446 = v1609;
              v1760 = v445;
              if ( !v445 )
                v446 = 0LL;
              v1819 = v446;
LABEL_590:
              if ( v16 >= 0 )
              {
                if ( v445 != 8 )
                  goto LABEL_94;
                v1824 = *v446;
              }
            }
            else
            {
              v16 = -1073741811;
              LODWORD(v1894) = -1073741811;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( v1674 )
            {
              v447 = v1674;
              v1609 = v1674;
              do
              {
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v447, v439, (unsigned __int64 *)&v1609);
                v16 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_604;
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v448, (unsigned __int64 *)&v1609);
                v16 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_604;
                v447 = v1609;
              }
              while ( (unsigned int)(v449 + 1) < 2 );
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v439, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
              {
LABEL_604:
                v450 = v1761;
                v451 = v1820;
                goto LABEL_605;
              }
              v451 = v1609;
              v1761 = v450;
              if ( !v450 )
                v451 = 0LL;
              v1820 = v451;
LABEL_605:
              if ( v16 >= 0 )
              {
                if ( v450 != (_DWORD)v439 )
                  goto LABEL_94;
                v1766 = *v451;
              }
            }
            else
            {
              v16 = -1073741811;
              LODWORD(v1894) = -1073741811;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( !v1674 )
            {
              v16 = -1073741811;
              goto LABEL_47;
            }
            v452 = v1674;
            v1609 = v1674;
            while ( 1 )
            {
              v16 = RtlULongLongAdd((unsigned __int64)v452, v439, (unsigned __int64 *)&v1609);
              LODWORD(v1894) = v16;
              if ( v16 < 0 )
                break;
              v16 = RtlULongLongAdd((unsigned __int64)v1609, v453, (unsigned __int64 *)&v1609);
              LODWORD(v1894) = v16;
              if ( v16 < 0 )
                break;
              v452 = v1609;
              if ( (unsigned int)(v454 + 1) >= 3 )
              {
                v16 = RtlULongLongAdd((unsigned __int64)v1609, v439, (unsigned __int64 *)&v1609);
                LODWORD(v1894) = v16;
                if ( v16 >= 0 )
                {
                  v456 = v1609;
                  v1762 = v455;
                  if ( !v455 )
                    v456 = 0LL;
                  v1821 = v456;
                }
                break;
              }
            }
            if ( v16 < 0 )
              goto LABEL_48;
            v457 = (unsigned int *)v1674;
            v1609 = v1674;
            do
            {
              v458 = *v457;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v457, 4LL, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_628;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v458, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_628;
              v457 = (unsigned int *)v1609;
            }
            while ( (unsigned int)(v459 + 1) < 4 );
            LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
            v16 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
LABEL_628:
              v460 = v1763;
              v461 = v1822;
              goto LABEL_629;
            }
            v461 = (unsigned int *)v1609;
            v1763 = v460;
            if ( !v460 )
              v461 = 0LL;
            v1822 = v461;
LABEL_629:
            if ( v16 < 0 )
            {
              v462 = v1764;
            }
            else
            {
              if ( v460 != 4 )
                goto LABEL_94;
              v462 = *v461;
              v1764 = *v461;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            v463 = (unsigned int *)v1674;
            v1609 = v1674;
            do
            {
              v464 = *v463;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_642;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v464, (unsigned __int64 *)&v1609);
              v16 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_642;
              v463 = (unsigned int *)v1609;
            }
            while ( (unsigned int)(v467 + 1) < 5 );
            LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
            v16 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
LABEL_642:
              v468 = v1765;
              v469 = v1823;
              goto LABEL_643;
            }
            v469 = v1609;
            v1765 = v468;
            if ( !v468 )
              v469 = 0LL;
            v1823 = v469;
LABEL_643:
            if ( v16 < 0 )
            {
              v470 = v1732;
            }
            else
            {
              if ( v468 != 4 )
                goto LABEL_94;
              v470 = *v469;
              v1732 = *v469;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( v1807 == v1824 )
            {
              v1724 = v1766;
              v1725 = v462;
              v1687 = v470;
              if ( v462 > 4 || v465 > 4 )
              {
                v16 = -2147024774;
              }
              else
              {
                memcpy_0(v1647, v466, v465);
                if ( v1675 )
                  v16 = v1675;
              }
              goto LABEL_47;
            }
          }
        }
        v16 = -1073425151;
        goto LABEL_47;
      }
      v1811 = 0LL;
      v175 = 0LL;
      v1812 = 0LL;
      v1813 = 0LL;
      v1814 = 0LL;
      v1769 = 0LL;
      v1810 = 0LL;
      v1652 = 0LL;
      if ( v164 )
      {
        v177 = v165;
        v1620 = v165;
        if ( v165 && (v1616 = v165 + 8LL, v178 = DirectUI::HAlloc((DirectUI *)v1616), (v1609 = v178) != 0LL) )
        {
          LOBYTE(v1611) = 0;
          v179 = 0;
          v180 = 0LL;
          if ( v177 )
          {
            do
              v179 ^= v164[v180++];
            while ( v180 < v177 );
            LOBYTE(v1611) = v179;
          }
          v1642 = 0;
          v181 = -1;
          v1618 = 0;
          v182 = v164;
          v183 = 0;
          LODWORD(v1894) = 0;
          v1895 = 0xC81ECB17B1B54A58uLL;
          v1633 = -1;
          v184 = v178;
          v185 = v177 & 7;
          if ( (v177 & 7) != 0 )
          {
            v1618 = 0;
            v186 = 0;
            LODWORD(v1894) = 0;
            v187 = 56;
            do
            {
              v188 = (size_t)(v182 + 1);
              v189 = *v182;
              v1621 = v188;
              if ( v186 >= 4 )
              {
                v190 = v1894;
                v183 |= v189 << v187;
              }
              else
              {
                v190 = (v189 << (v187 - 32)) | v1894;
                LODWORD(v1894) = v190;
              }
              v182 = (unsigned __int8 *)v1621;
              ++v186;
              v187 -= 8;
            }
            while ( v186 < (int)v185 );
            v1618 = v183;
            v183 = v190 ^ 0xB17A307A;
            v191 = v1618 ^ 0x42F6B18D;
            v1642 = v190 ^ 0xB17A307A;
            v192 = 0;
            v1633 = v1618 ^ 0x42F6B18D;
            if ( (v177 & 7) != 0 )
            {
              do
              {
                pcchLength = (size_t)(v184 + 1);
                if ( v192 >= 4 )
                {
                  v191 = __ROL4__(v191, 8);
                  v193 = v191;
                }
                else
                {
                  v183 = __ROL4__(v183, 8);
                  v193 = v183;
                }
                *v184 = v193;
                ++v192;
                v184 = (_BYTE *)pcchLength;
              }
              while ( v192 < (int)v185 );
              v183 = v1642;
              v191 = v1633;
            }
            if ( v185 <= 4 )
            {
              v1633 = 0;
              v181 = 0;
              if ( v185 < 4 )
              {
                v183 = v183 >> (8 * (4 - v185)) << (8 * (4 - v185));
                v1642 = v183;
              }
            }
            else
            {
              v181 = v191 >> (8 * (8 - v185)) << (8 * (8 - v185));
              v1633 = v181;
            }
          }
          pcchLength = v177 >> 3;
          if ( v177 >> 3 )
          {
            v194 = v184 + 7;
            v195 = pcchLength;
            v196 = v182 + 2;
            v197 = v1618;
            v198 = v1894;
            v199 = WORD2(v1895);
            v1619 = 19032;
            dwBytes = 19032;
            LODWORD(v1614) = WORD1(v1895);
            v200 = HIWORD(HIDWORD(v1895));
            do
            {
              v201 = v196[1] | ((*v196 | ((*(v196 - 1) | (*(v196 - 2) << 8)) << 8)) << 8);
              v202 = v196[5] | ((v196[4] | ((v196[3] | (v196[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v196 + 8);
              v203 = v202 ^ v181;
              v204 = HIDWORD(v1895) ^ v183 ^ v201 ^ (v203 - dwBytes);
              v205 = (__ROR4__(v204, 7) + WORD1(v1895) * __ROR4__(v183 ^ v201 ^ (v203 - dwBytes), 15)) ^ v203;
              v206 = (v199 * __ROR4__(v205 - 1313519016, 9) - __ROR4__(v205, 10)) ^ v204;
              v207 = (__ROL4__(v206, 5) + v200 * __ROL4__(v199 ^ v206, 4)) ^ v205;
              v208 = (HIDWORD(v1895) - (v207 ^ 0xB1B54A58)) ^ v206;
              v209 = (WORD1(v1895) * (v208 - v1619) - (v208 >> 6)) ^ v207;
              v210 = (v1619 * (v199 ^ __ROR4__(v209, 15))) ^ v208;
              v211 = (v199 * (v200 + __ROR4__(~v210, 3))) ^ v209;
              v212 = (v211 - HIDWORD(v1895) - dwBytes) ^ v210;
              v213 = (v1614 * (v200 ^ v212)) ^ __ROR4__(v212, 10) ^ v211;
              v214 = __ROR4__(v213, 3) ^ (v199 * __ROL4__(v1619 ^ v213, 6)) ^ v212;
              v215 = (v1619 * (__ROR4__(v214, 15) - v200)) ^ v213;
              v216 = (v215 >> 15) ^ (dwBytes * __ROL4__(v215 - v199, 3)) ^ (v215 >> 1) ^ (dwBytes * (v200 ^ v215)) ^ v214;
              v217 = (WORD1(v1895) * (v216 - v199) - (v216 >> 13)) ^ v215;
              v218 = __ROR4__(v217, 11) ^ (v199 * __ROR4__(-1313519016 - v217, 9)) ^ v216;
              v219 = (v218 - v200 + 1313519016) ^ v217;
              v220 = (dwBytes * (v1614 ^ v219) - __ROR4__(v219, 7)) ^ v218;
              v221 = (WORD1(v1895) * __ROL4__(v200 ^ v220, 4) - __ROR4__(v220, 16)) ^ v219;
              v222 = (__ROR4__(v221, 4) + v199 * __ROR4__(-1313519016 - v221, 10)) ^ v220;
              v223 = __ROR4__(v222, 9) ^ (v200 * __ROR4__(v222 + 1313519016, 4)) ^ v221;
              v224 = (dwBytes * __ROL4__(HIDWORD(v1895) ^ v223, 8) - __ROL4__(v223, 2)) ^ v222;
              v225 = (WORD1(v1895) * __ROR4__(HIDWORD(v1895) - v224, 11) - __ROR4__(v224, 12)) ^ v223;
              v226 = (v225 >> 8) ^ (v199 * (WORD1(v1895) ^ v225)) ^ v224;
              v196 += 8;
              v1642 = v198 ^ v226;
              v198 = v201;
              v227 = v197 ^ HIDWORD(v1895) ^ v226 ^ v225 ^ 0xB1B54A58;
              v197 = v202;
              v1633 = v227;
              *(v194 - 4) = v1642;
              v1642 = __ROR4__(v1642, 8);
              *v194 = v1633;
              v1633 = __ROR4__(v1633, 8);
              *(v194 - 5) = v1642;
              v1642 = __ROR4__(v1642, 8);
              *(v194 - 1) = v1633;
              v1633 = __ROR4__(v1633, 8);
              *(v194 - 6) = v1642;
              v1642 = __ROR4__(v1642, 8);
              *(v194 - 2) = v1633;
              v1633 = __ROR4__(v1633, 8);
              *(v194 - 7) = v1642;
              *(v194 - 3) = v1633;
              v194 += 8;
              v183 = __ROR4__(v1642, 8);
              v181 = __ROR4__(v1633, 8);
              v1642 = v183;
              v1633 = v181;
              --v195;
            }
            while ( v195 );
            v179 = v1611;
            v175 = v1652;
            v15 = -2147024882;
            v177 = v1620;
            v178 = v1609;
          }
          *(_QWORD *)&v178[v177] = v179;
          v228 = v1616;
          v1810 = v1616;
          v1769 = v178;
          v1812 = 8LL;
          v1811 = &qword_180678920;
          v1814 = 160LL;
          v1813 = xmmword_1806787E0;
          v229 = GetProcessHeap();
          v230 = HeapAlloc(v229, 8u, 0x30uLL);
          if ( v230 )
          {
            *(_DWORD *)v230 = v228;
            v231 = GetProcessHeap();
            v232 = HeapAlloc(v231, 8u, v228);
            if ( !v232 )
              goto LABEL_277;
            v230[1] = v232;
            memcpy_0(v232, v178, v228);
            *((_DWORD *)v230 + 4) = 160;
            v233 = GetProcessHeap();
            v234 = HeapAlloc(v233, 8u, 0xA0uLL);
            if ( !v234 )
              goto LABEL_277;
            v230[3] = v234;
            *v234 = xmmword_1806787E0[0];
            v234[1] = xmmword_1806787E0[1];
            v234[2] = xmmword_1806787E0[2];
            v234[3] = xmmword_1806787E0[3];
            v234[4] = xmmword_1806787E0[4];
            v234[5] = xmmword_1806787E0[5];
            v234[6] = xmmword_1806787E0[6];
            v234[7] = xmmword_1806787E0[7];
            v234[8] = xmmword_1806787E0[8];
            v234[9] = xmmword_1806787E0[9];
            *((_DWORD *)v230 + 8) = 8;
            v235 = GetProcessHeap();
            v236 = HeapAlloc(v235, 8u, 8uLL);
            if ( v236 )
            {
              v230[5] = v236;
              v175 = v230;
              *v236 = qword_180678920;
              v176 = 0;
              v230 = 0LL;
            }
            else
            {
LABEL_277:
              v176 = -1073741801;
            }
            if ( v230 )
            {
              v237 = (void *)v230[1];
              if ( v237 )
              {
                v238 = GetProcessHeap();
                HeapFree(v238, 0, v237);
                v230[1] = 0LL;
              }
              v239 = (void *)v230[3];
              if ( v239 )
              {
                v240 = GetProcessHeap();
                HeapFree(v240, 0, v239);
                v230[3] = 0LL;
              }
              v241 = (void *)v230[5];
              if ( v241 )
              {
                v242 = GetProcessHeap();
                HeapFree(v242, 0, v241);
                v230[5] = 0LL;
              }
              v243 = GetProcessHeap();
              HeapFree(v243, 0, v230);
            }
          }
          else
          {
            v176 = -1073741801;
          }
          if ( v176 >= 0 )
          {
            v1737 = v175;
            v175 = 0LL;
          }
        }
        else
        {
          v176 = -1073741823;
        }
        v244 = v1769;
        if ( v1769 )
        {
          v245 = GetProcessHeap();
          HeapFree(v245, 0, v244);
          v1769 = 0LL;
        }
        if ( v175 )
        {
          v246 = (void *)v175[1];
          if ( v246 )
          {
            v247 = GetProcessHeap();
            HeapFree(v247, 0, v246);
            v175[1] = 0LL;
          }
          v248 = (void *)v175[3];
          if ( v248 )
          {
            v249 = GetProcessHeap();
            HeapFree(v249, 0, v248);
            v175[3] = 0LL;
          }
          v250 = (void *)v175[5];
          if ( v250 )
          {
            v251 = GetProcessHeap();
            HeapFree(v251, 0, v250);
            v175[5] = 0LL;
          }
          v252 = GetProcessHeap();
          HeapFree(v252, 0, v175);
        }
      }
      else
      {
        v176 = -1073741811;
      }
      v16 = v176 | 0x10000000;
      LODWORD(v1894) = v16;
      if ( v16 < 0 )
        goto LABEL_362;
      v253 = (const void **)v1737;
      dwBytes = 4;
      v254 = RtlUIntAdd(4u, *(_DWORD *)v1737, &dwBytes);
      if ( v254 < 0
        || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0)
        || (v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), &dwBytes), v254 < 0)
        || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0) )
      {
        v255 = v1684;
      }
      else
      {
        v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), &dwBytes);
        v255 = v1684;
        if ( v254 >= 0 )
          v255 = dwBytes;
        v1684 = v255;
      }
      if ( v254 >= 0 )
      {
        v256 = v255;
        v257 = GetProcessHeap();
        v258 = HeapAlloc(v257, 8u, v256);
        if ( v258 )
        {
          *v258 = *(_DWORD *)v253;
          v1616 = (SIZE_T)v258;
          v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &v1616);
          if ( v254 >= 0 )
          {
            memcpy_0((void *)v1616, v253[1], *(unsigned int *)v253);
            v254 = RtlULongLongAdd(v1616, *(unsigned int *)v253, &v1616);
            if ( v254 >= 0 )
            {
              v259 = v1616;
              *(_DWORD *)v1616 = *((_DWORD *)v253 + 4);
              v254 = RtlULongLongAdd(v259, 4LL, &v1616);
              if ( v254 >= 0 )
              {
                memcpy_0((void *)v1616, v253[3], *((unsigned int *)v253 + 4));
                v254 = RtlULongLongAdd(v1616, *((unsigned int *)v253 + 4), &v1616);
                if ( v254 >= 0 )
                {
                  v260 = v1616;
                  *(_DWORD *)v1616 = *((_DWORD *)v253 + 8);
                  v254 = RtlULongLongAdd(v260, 4LL, &v1616);
                  if ( v254 >= 0 )
                  {
                    memcpy_0((void *)v1616, v253[5], *((unsigned int *)v253 + 8));
                    v254 = RtlULongLongAdd(v1616, *((unsigned int *)v253 + 8), &v1616);
                    if ( v254 >= 0 )
                    {
                      v1661 = (SIZE_T)v258;
                      v258 = 0LL;
                      dwBytes_4 = v1684;
                    }
                  }
                }
              }
            }
          }
          if ( v258 )
          {
            v261 = GetProcessHeap();
            HeapFree(v261, 0, v258);
          }
        }
        else
        {
          v254 = -1073741801;
        }
      }
      v16 = v254 | 0x10000000;
      LODWORD(v1894) = v16;
      if ( v16 < 0 )
        goto LABEL_362;
      v1815 = 0LL;
      v1756 = 0;
      v1816 = 0LL;
      v1757 = 0;
      v1685 = 8;
      v262 = RtlUIntAdd(8u, v1653, &v1685);
      v16 = v262 | 0x10000000;
      LODWORD(v1894) = v262 | 0x10000000;
      if ( v262 >= 0 )
      {
        v264 = (v1685 + 7) & 0xFFFFFFF8;
        if ( v264 >= v1685 )
        {
          v1713 = (v1685 + 7) & 0xFFFFFFF8;
          v265 = RtlUIntAdd(v264, v263, &v1713);
          v266 = v1714;
          v16 = v265;
          if ( v265 >= 0 )
            v266 = v1713;
          v1714 = v266;
        }
        else
        {
          v16 = -1073741675;
        }
        LODWORD(v1894) = v16;
        if ( v16 < 0 )
          goto LABEL_409;
        if ( lpMem && (unsigned int)v1624 > 1 )
        {
          v267 = (unsigned int *)lpMem;
          v1609 = lpMem;
          while ( 1 )
          {
            v268 = *v267;
            v16 = RtlULongLongAdd((unsigned __int64)v267, 4LL, (unsigned __int64 *)&v1609);
            LODWORD(v1894) = v16;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd((unsigned __int64)v1609, v268, (unsigned __int64 *)&v1609);
            LODWORD(v1894) = v16;
            if ( v16 < 0 )
              break;
            v267 = (unsigned int *)v1609;
            if ( v269 != -1 )
            {
              v16 = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
              LODWORD(v1894) = v16;
              if ( v16 >= 0 )
              {
                v271 = v1609;
                v1756 = v270;
                if ( !v270 )
                  v271 = 0LL;
                v1815 = v271;
                if ( (unsigned int)v1624 > 2 )
                {
                  v272 = (unsigned int *)lpMem;
                  v1609 = lpMem;
                  while ( 1 )
                  {
                    v273 = *v272;
                    LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v272, 4LL, (unsigned __int64 *)&v1609);
                    v16 = v1894;
                    if ( (v1894 & 0x80000000) != 0LL )
                      break;
                    LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v273, (unsigned __int64 *)&v1609);
                    v16 = v1894;
                    if ( (v1894 & 0x80000000) != 0LL )
                      break;
                    v272 = (unsigned int *)v1609;
                    if ( (unsigned int)(v274 + 1) >= 2 )
                    {
                      LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
                      v16 = v1894;
                      if ( (v1894 & 0x80000000) == 0LL )
                      {
                        v277 = v1609;
                        v1757 = v276;
                        if ( !v276 )
                          v277 = 0LL;
                        v1816 = v277;
                        dwBytes = 4;
                        LODWORD(v1894) = RtlUIntAdd(4u, v275, &dwBytes);
                        v16 = v1894;
                        if ( (v1894 & 0x80000000) != 0LL
                          || (LODWORD(v1894) = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 = v1894,
                                                                                 (v1894 & 0x80000000) != 0LL)
                          || (LODWORD(v1894) = RtlUIntAdd(dwBytes, v278, &dwBytes),
                              v16 = v1894,
                              (v1894 & 0x80000000) != 0LL)
                          || (LODWORD(v1894) = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 = v1894,
                                                                                 (v1894 & 0x80000000) != 0LL) )
                        {
                          v280 = v1715;
                        }
                        else
                        {
                          v16 = RtlUIntAdd(dwBytes, v279, &dwBytes);
                          LODWORD(v1894) = v16;
                          v280 = v1715;
                          if ( v16 >= 0 )
                            v280 = dwBytes;
                          v1715 = v280;
                        }
                        if ( v16 >= 0 )
                        {
                          if ( v280 > 0x400000 )
                          {
                            v16 = -2147418113;
                            goto LABEL_361;
                          }
                          v1655 = v280;
                        }
                      }
                      goto LABEL_391;
                    }
                  }
                }
                else
                {
                  v16 = -1073741811;
                  LODWORD(v1894) = -1073741811;
                }
              }
              break;
            }
          }
        }
        else
        {
          v16 = -1073741811;
          LODWORD(v1894) = -1073741811;
        }
      }
LABEL_391:
      if ( v16 < 0 )
      {
LABEL_409:
        v166 = (size_t *)v1613;
        goto LABEL_363;
      }
      v304 = v1655;
      v305 = GetProcessHeap();
      v306 = (unsigned int *)HeapAlloc(v305, 8u, v304);
      if ( !v306 )
      {
        v16 = -805306345;
        LODWORD(v1894) = -805306345;
LABEL_394:
        v166 = 0LL;
        goto LABEL_363;
      }
      v1654 = v306;
      if ( !v1661 )
      {
        v16 = -2147024809;
        v166 = 0LL;
        LODWORD(v1894) = -2147024809;
        goto LABEL_363;
      }
      v1875[0] = v1661;
      v1876 = dwBytes_4;
      v1877 = v1655;
      v1875[1] = v306;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v310 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1875);
        v308 = v1655;
        v16 = v310 | 0x10000000;
        if ( v310 >= 0 )
          v308 = v1877;
        v1655 = v308;
      }
      else
      {
        LODWORD(v1894) = GetLastError();
        v16 = v1894;
        v307 = (v1894 & 0x80000000) != 0LL;
        if ( (int)v1894 > 0 )
        {
          v16 = (unsigned __int16)v1894 | 0x80070000;
          LODWORD(v1894) = v16;
          v307 = v16 < 0;
        }
        v308 = v1655;
        if ( v307 )
        {
LABEL_407:
          if ( v16 == -805306333 )
          {
            v16 = -2147024774;
            LODWORD(v1894) = -2147024774;
            goto LABEL_409;
          }
          if ( v16 < 0 )
            goto LABEL_394;
          v1621 = 0LL;
          if ( v308 < 4 )
          {
            v311 = -1073741762;
            v166 = 0LL;
            goto LABEL_419;
          }
          v312 = *v306;
          dwBytes_4 = *v306;
          v313 = -1LL;
          if ( v306 + 1 >= v306 )
            v313 = (unsigned __int64)(v306 + 1);
          v311 = v306 + 1 < v306 ? 0xC0000095 : 0;
          if ( v306 + 1 < v306 )
            goto LABEL_418;
          if ( v308 - 4 >= (unsigned int)v312 )
          {
            v314 = -1LL;
            if ( v313 + v312 >= v313 )
              v314 = v313 + v312;
            v311 = v313 + v312 < v313 ? 0xC0000095 : 0;
            if ( v313 + v312 < v313 )
              goto LABEL_418;
            v315 = -1;
            if ( (unsigned int)(v312 + 4) >= 4 )
              v315 = v312 + 4;
            v311 = (unsigned int)v312 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v312 + 4) < 4 )
              goto LABEL_418;
            if ( v308 - v315 >= 4 )
            {
              v316 = *(unsigned int *)v314;
              LODWORD(v1653) = *(_DWORD *)v314;
              v317 = -1LL;
              if ( v314 + 4 >= v314 )
                v317 = v314 + 4;
              v311 = v314 + 4 < v314 ? 0xC0000095 : 0;
              if ( v314 + 4 < v314 )
                goto LABEL_418;
              v318 = v315 + 4;
              v319 = -1;
              if ( v315 + 4 >= v315 )
                v319 = v315 + 4;
              v311 = v318 < v315 ? 0xC0000095 : 0;
              if ( v318 < v315 )
                goto LABEL_418;
              if ( v308 - v319 >= (unsigned int)v316 )
              {
                v320 = -1LL;
                if ( v316 + v317 >= v317 )
                  v320 = v316 + v317;
                v311 = v316 + v317 < v317 ? 0xC0000095 : 0;
                if ( v316 + v317 < v317 )
                  goto LABEL_418;
                v321 = v316 + v319;
                v322 = -1;
                if ( (unsigned int)v316 + v319 >= v319 )
                  v322 = v316 + v319;
                v311 = v321 < v319 ? 0xC0000095 : 0;
                if ( v321 < v319 )
                  goto LABEL_418;
                if ( v308 - v322 >= 4 )
                {
                  v323 = *(_DWORD *)v320;
                  v324 = -1LL;
                  LODWORD(v1614) = *(_DWORD *)v320;
                  if ( v320 + 4 >= v320 )
                    v324 = v320 + 4;
                  v311 = v320 + 4 < v320 ? 0xC0000095 : 0;
                  pcchLength = v324;
                  if ( v320 + 4 < v320 )
                    goto LABEL_418;
                  v325 = v322 + 4;
                  v326 = -1;
                  if ( v322 + 4 >= v322 )
                    v326 = v322 + 4;
                  v311 = v325 < v322 ? 0xC0000095 : 0;
                  if ( v325 < v322 )
                    goto LABEL_418;
                  if ( v308 - v326 >= v323 )
                  {
                    v327 = v323 + v326;
                    v328 = -1;
                    if ( v323 + v326 >= v326 )
                      v328 = v323 + v326;
                    v311 = v327 < v326 ? 0xC0000095 : 0;
                    if ( v327 < v326 )
                      goto LABEL_418;
                    if ( v308 == v328 && (unsigned int)v312 + v323 + (_DWORD)v316 + 12LL == v308 )
                    {
                      v329 = GetProcessHeap();
                      v330 = HeapAlloc(v329, 8u, 0x30uLL);
                      if ( !v330 )
                      {
                        v311 = -1073741801;
LABEL_479:
                        v166 = (size_t *)v1621;
                        v351 = 0LL;
                        if ( v311 < 0 )
                        {
                          v351 = (_QWORD *)v1621;
                          v166 = 0LL;
                        }
                        v1613 = v166;
                        if ( v351 )
                        {
                          v352 = (void *)v351[1];
                          if ( v352 )
                          {
                            v353 = GetProcessHeap();
                            HeapFree(v353, 0, v352);
                            v351[1] = 0LL;
                          }
                          v354 = (void *)v351[3];
                          if ( v354 )
                          {
                            v355 = GetProcessHeap();
                            HeapFree(v355, 0, v354);
                            v351[3] = 0LL;
                          }
                          v356 = (void *)v351[5];
                          if ( v356 )
                          {
                            v357 = GetProcessHeap();
                            HeapFree(v357, 0, v356);
                            v351[5] = 0LL;
                          }
                          v358 = GetProcessHeap();
                          HeapFree(v358, 0, v351);
                          v1613 = v166;
                        }
LABEL_419:
                        v16 = v311 | 0x10000000;
                        LODWORD(v1894) = v16;
                        if ( v16 < 0 )
                          goto LABEL_363;
                        v1709 = 0LL;
                        v1806 = 0LL;
                        if ( !v166 || (v1621 = v166[1]) == 0 )
                        {
                          v16 = -805306355;
                          LODWORD(v1894) = -805306355;
                          goto LABEL_363;
                        }
                        if ( !*(_DWORD *)v166 )
                        {
                          v16 = -805306355;
                          LODWORD(v1894) = -805306355;
                          goto LABEL_363;
                        }
                        v359 = *(unsigned int *)v166 - 8LL;
                        v1652 = (void *)v359;
                        v361 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v359);
                        v1620 = (size_t)v361;
                        if ( v361 )
                        {
                          LOBYTE(v1611) = 0;
                          v1895 = 0x7F1137FAB69605ELL;
                          LOBYTE(v360) = 0;
                          v362 = (unsigned __int8 *)v1621;
                          v363 = v361;
                          v364 = v359 & 7;
                          if ( (v359 & 7) != 0 )
                          {
                            v1629 = -1;
                            v1637 = 0;
                            v365 = 0;
                            LODWORD(v1614) = 0;
                            v366 = 0;
                            v1619 = 0;
                            v367 = 0;
                            v368 = 56;
                            do
                            {
                              v369 = (size_t)(v362 + 1);
                              v370 = *v362;
                              pcchLength = v369;
                              if ( v367 >= 4 )
                                v365 |= v370 << v368;
                              else
                                v366 |= v370 << (v368 - 32);
                              ++v367;
                              v368 -= 8;
                              v362 = (unsigned __int8 *)pcchLength;
                            }
                            while ( v367 < (int)v364 );
                            v1619 = v366;
                            LODWORD(v1614) = v365;
                            v371 = v366 ^ 0x92F65A5;
                            v1637 = v371;
                            v372 = v365 ^ 0x699A899C;
                            v373 = 0;
                            v1629 = v365 ^ 0x699A899C;
                            if ( (v359 & 7) != 0 )
                            {
                              do
                              {
                                if ( v373 >= 4 )
                                {
                                  v372 = __ROL4__(v372, 8);
                                  v374 = v372;
                                }
                                else
                                {
                                  v371 = __ROL4__(v371, 8);
                                  v374 = v371;
                                }
                                ++v373;
                                *(_BYTE *)v363 = v374;
                                v363 = (DirectUI *)((char *)v363 + 1);
                              }
                              while ( v373 < (int)v364 );
                              v371 = v1637;
                              v372 = v1629;
                            }
                            if ( v364 <= 4 )
                            {
                              v1629 = 0;
                              v375 = 0;
                              if ( v364 < 4 )
                              {
                                v371 = v371 >> (8 * (4 - v364)) << (8 * (4 - v364));
                                v1637 = v371;
                              }
                            }
                            else
                            {
                              v375 = v372 >> (8 * (8 - v364)) << (8 * (8 - v364));
                              v1629 = v375;
                            }
                          }
                          else
                          {
                            LODWORD(v1614) = -1;
                            v375 = 0;
                            v1619 = 0;
                            v371 = 0;
                            v1629 = 0;
                            v1637 = 0;
                          }
                          v376 = v359 >> 3;
                          if ( v359 >> 3 )
                          {
                            v360 = (void *)HIDWORD(v1895);
                            v377 = (char *)v363 + 7;
                            v378 = v1614;
                            v379 = v1619;
                            dwBytes = 24670;
                            v380 = WORD2(v1895);
                            dwBytes_4 = WORD1(v1895);
                            v381 = v362 + 2;
                            v382 = HIWORD(HIDWORD(v1895));
                            v1618 = WORD2(v1895);
                            do
                            {
                              v383 = v381[1] | ((*v381 | ((*(v381 - 1) | (*(v381 - 2) << 8)) << 8)) << 8);
                              v384 = v383 ^ v371;
                              v385 = v381[4] | ((v381[3] | (v381[2] << 8)) << 8);
                              v386 = v381[5];
                              pcchLength = (size_t)(v381 + 8);
                              v387 = v386 | (v385 << 8);
                              v388 = (unsigned int)v360 ^ v384 ^ v387 ^ v375 ^ 0xAB69605E;
                              v389 = (__ROL4__(v388, 10) + v380 * __ROL4__(v388 + 1419157410, 5)) ^ v384;
                              v390 = (WORD1(v1895) * __ROR4__((_DWORD)v360 + v389, 9) - __ROL4__(v389, 2)) ^ v388;
                              v391 = (dwBytes * (v390 - v380) - (v390 >> 13)) ^ v389;
                              v392 = (v382 * __ROL4__(v391 ^ WORD1(v1895), 6) - __ROL4__(v391, 2)) ^ v390;
                              v393 = ((_DWORD)v360 - (v392 ^ 0xAB69605E)) ^ v391;
                              v394 = (dwBytes_4 * (v393 ^ v380)) ^ __ROR4__(v393, 6) ^ v392;
                              v395 = (__ROL4__(v394, 2) + dwBytes * __ROR4__((_DWORD)v360 + v394, 15)) ^ v393;
                              v396 = (v382 * __ROR4__(v395 + 1419157410, 14) - __ROL4__(v395, 8)) ^ v394;
                              v397 = __ROR4__(v396, 10) ^ (v380 * __ROR4__(v396 ^ 0xAB69605E, 12)) ^ v395;
                              v398 = (v397 >> 10) ^ (WORD1(v1895) * (v382 ^ v397)) ^ v396;
                              v399 = (v382 * (dwBytes + __ROR4__(~v398, 5))) ^ v397;
                              v400 = v398 ^ (v399 - v382) ^ 0xAB69605E;
                              v401 = ((v400 >> 2) + v1618 * __ROL4__(v382 ^ v400, 2)) ^ v399;
                              v402 = (__ROL4__(v401, 7) + WORD1(v1895) * __ROR4__(v401 - (_DWORD)v360, 6)) ^ v400;
                              v403 = (dwBytes * (v1618 ^ v402) + __ROR4__(v402, 9)) ^ v401;
                              v404 = (__ROL4__(v403, 7) + v382 * __ROL4__(v403 ^ WORD1(v1895), 5)) ^ v402;
                              v405 = v403 ^ v404 ^ (unsigned int)v360 ^ 0xAB69605E;
                              v406 = (v1618 * (__ROR4__(v405, 3) - WORD1(v1895))) ^ v404;
                              v407 = (dwBytes * __ROR4__(v406 - (_DWORD)v360, 1) - __ROR4__(v406, 6)) ^ v405;
                              v408 = (__ROL4__(v407, 14) + v382 * __ROL4__(v407 - 1419157410, 3)) ^ v406;
                              v409 = (v1618 * __ROL4__(v408 - 1419157410, 15) - __ROR4__(v408, 14)) ^ v407;
                              v410 = (v409 >> 3) ^ (WORD1(v1895) * (v409 ^ dwBytes)) ^ v408;
                              v411 = v410 ^ (unsigned int)v360;
                              v412 = __ROL4__(v410, 2);
                              v1629 = v378 ^ v410;
                              v378 = v387;
                              v380 = v1618;
                              v413 = v379 ^ v412 ^ (dwBytes * __ROL4__(v411, 4));
                              v379 = v383;
                              v414 = v413 ^ v409;
                              v381 = (unsigned __int8 *)pcchLength;
                              v1637 = v414;
                              *(v377 - 4) = v414;
                              v1637 = __ROR4__(v1637, 8);
                              *v377 = v1629;
                              v377 += 8;
                              v1629 = __ROR4__(v1629, 8);
                              *(v377 - 13) = v1637;
                              v1637 = __ROR4__(v1637, 8);
                              *(v377 - 9) = v1629;
                              v1629 = __ROR4__(v1629, 8);
                              *(v377 - 14) = v1637;
                              v1637 = __ROR4__(v1637, 8);
                              *(v377 - 10) = v1629;
                              v1629 = __ROR4__(v1629, 8);
                              *(v377 - 15) = v1637;
                              *(v377 - 11) = v1629;
                              v371 = __ROR4__(v1637, 8);
                              v375 = __ROR4__(v1629, 8);
                              v1637 = v371;
                              v1629 = v375;
                              --v376;
                            }
                            while ( v376 );
                            LOBYTE(v360) = v1611;
                            v359 = (unsigned __int64)v1652;
                            v15 = -2147024882;
                            v361 = (DirectUI *)v1620;
                          }
                          for ( i = 0LL; i < v359; ++i )
                            LOBYTE(v360) = *((_BYTE *)v361 + i) ^ (unsigned __int8)v360;
                          if ( (unsigned __int8)v360 == *(_QWORD *)(v359 + v1621) )
                          {
                            v1709 = v361;
                            v416 = v361;
                            v1806 = v359;
                            v361 = 0LL;
                            v417 = 0;
                          }
                          else
                          {
                            v416 = v1709;
                            v417 = -1073425151;
                          }
                          if ( v361 )
                          {
                            DirectUI::HFree(v361, v360);
                            v416 = v1709;
                          }
                          if ( v417 >= 0 )
                          {
                            v418 = v1806;
                            v16 = 0x10000000;
                            v1617 = v416;
                            v416 = 0LL;
                            v1686 = v1806;
                            v1709 = 0LL;
                            goto LABEL_525;
                          }
                        }
                        else
                        {
                          v416 = v1709;
                        }
                        v418 = v1686;
                        v16 = -805306367;
LABEL_525:
                        LODWORD(v1894) = v16;
                        if ( v416 )
                        {
                          v419 = GetProcessHeap();
                          HeapFree(v419, 0, v416);
                          v418 = v1686;
                          v1709 = 0LL;
                        }
                        if ( v16 >= 0 )
                        {
                          dwBytes = 0;
                          v1620 = (size_t)v1617;
                          if ( v418 < 4 )
                            goto LABEL_561;
                          LODWORD(v1653) = *(_DWORD *)v1617;
                          v421 = RtlULongLongAdd((unsigned __int64)v1617, 4LL, &v1620);
                          if ( v421 < 0 )
                            goto LABEL_562;
                          v421 = RtlUIntAdd(0, v420, &dwBytes);
                          if ( v421 < 0 )
                            goto LABEL_562;
                          if ( v422 - dwBytes < v423 )
                            goto LABEL_561;
                          v424 = *(unsigned int *)v1620;
                          v421 = RtlULongLongAdd(v1620, v423, &v1620);
                          if ( v421 < 0 )
                            goto LABEL_562;
                          v421 = RtlUIntAdd(dwBytes, v425, &dwBytes);
                          if ( v421 < 0 )
                            goto LABEL_562;
                          if ( v426 - dwBytes < (unsigned int)v424 )
                            goto LABEL_561;
                          v421 = RtlUIntAdd(dwBytes, v424, &dwBytes);
                          if ( v421 < 0 )
                            goto LABEL_562;
                          v429 = (const void *)v1620;
                          if ( (unsigned __int64)v427 + v428 < v1620 + v424 || v428 + v427 - v424 - v1620 >= 8 )
                          {
LABEL_561:
                            v421 = -1073741762;
                            goto LABEL_562;
                          }
                          v430 = 0LL;
                          v1620 = 0LL;
                          v421 = 0;
                          LODWORD(v1614) = 0;
                          if ( v429 )
                          {
                            v421 = RtlULongLongAdd((unsigned __int64)v429, (unsigned int)v424, &pcchLength);
                            if ( v421 < 0 )
                              goto LABEL_562;
                            v432 = pcchLength;
                            if ( (unsigned __int64)v429 < pcchLength )
                            {
                              while ( 1 )
                              {
                                v421 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &pcchLength);
                                if ( v421 < 0 )
                                  break;
                                if ( pcchLength > v434 )
                                  goto LABEL_554;
                                v435 = RtlUIntAdd(4u, *v433, &dwBytes_4);
                                v421 = v435;
                                if ( v435 >= 0 )
                                  v437 = dwBytes_4;
                                v1758 = v437;
                                if ( v435 < 0 )
                                  break;
                                v421 = RtlULongLongAdd(v436, v437, (unsigned __int64 *)&v1652);
                                if ( v421 < 0 )
                                  break;
                                v431 = v1652;
                                if ( (unsigned __int64)v1652 > v432 )
                                  goto LABEL_554;
                                LODWORD(v1614) = v1614 + 1;
                                if ( (unsigned __int64)v1652 >= v432 )
                                  goto LABEL_549;
                              }
LABEL_562:
                              v16 = v421 | 0x10000000;
LABEL_361:
                              LODWORD(v1894) = v16;
                              goto LABEL_362;
                            }
LABEL_549:
                            if ( v431 != (void *)v432 )
                            {
LABEL_554:
                              v421 = -1073741811;
                              goto LABEL_562;
                            }
                            v430 = (void *)v1620;
                          }
                          if ( (_DWORD)v424 )
                          {
                            v438 = GetProcessHeap();
                            v430 = HeapAlloc(v438, 8u, v424);
                            v1620 = (size_t)v430;
                            if ( !v430 )
                            {
                              v421 = -1073741801;
                              goto LABEL_559;
                            }
                            v421 = 0;
                          }
                          if ( v429 )
                          {
                            memcpy_0(v430, v429, v424);
                            v430 = (void *)v1620;
                          }
                          v1674 = v430;
                          v1673 = __PAIR64__(v424, v1614);
LABEL_559:
                          if ( v421 < 0 || (_DWORD)v1653 == (_DWORD)v1673 )
                            goto LABEL_562;
                          goto LABEL_561;
                        }
LABEL_362:
                        v166 = (size_t *)v1613;
                        goto LABEL_363;
                      }
                      if ( v313 )
                      {
                        v331 = dwBytes_4;
                        *(_DWORD *)v330 = dwBytes_4;
                        v332 = v331;
                        v333 = GetProcessHeap();
                        v334 = HeapAlloc(v333, 8u, (unsigned int)v332);
                        if ( !v334 )
                        {
LABEL_459:
                          v311 = -1073741801;
                          goto LABEL_471;
                        }
                        v330[1] = v334;
                        memcpy_0(v334, (const void *)v313, v332);
                      }
                      else
                      {
                        *(_DWORD *)v330 = 0;
                        v330[1] = 0LL;
                      }
                      if ( v317 )
                      {
                        v335 = v1653;
                        *((_DWORD *)v330 + 4) = v1653;
                        v336 = v335;
                        v337 = GetProcessHeap();
                        v338 = HeapAlloc(v337, 8u, v336);
                        if ( !v338 )
                          goto LABEL_459;
                        v330[3] = v338;
                        memcpy_0(v338, (const void *)v317, v336);
                      }
                      else
                      {
                        *((_DWORD *)v330 + 4) = 0;
                        v330[3] = 0LL;
                      }
                      v339 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        v340 = v1614;
                        *((_DWORD *)v330 + 8) = v1614;
                        v341 = v340;
                        v342 = GetProcessHeap();
                        v343 = HeapAlloc(v342, 8u, v341);
                        if ( !v343 )
                          goto LABEL_459;
                        v330[5] = v343;
                        memcpy_0(v343, v339, v341);
                      }
                      else
                      {
                        *((_DWORD *)v330 + 8) = 0;
                        v330[5] = 0LL;
                      }
                      v1621 = (size_t)v330;
                      v330 = 0LL;
                      v311 = 0;
LABEL_471:
                      if ( v330 )
                      {
                        v344 = (void *)v330[1];
                        if ( v344 )
                        {
                          v345 = GetProcessHeap();
                          HeapFree(v345, 0, v344);
                          v330[1] = 0LL;
                        }
                        v346 = (void *)v330[3];
                        if ( v346 )
                        {
                          v347 = GetProcessHeap();
                          HeapFree(v347, 0, v346);
                          v330[3] = 0LL;
                        }
                        v348 = (void *)v330[5];
                        if ( v348 )
                        {
                          v349 = GetProcessHeap();
                          HeapFree(v349, 0, v348);
                          v330[5] = 0LL;
                        }
                        v350 = GetProcessHeap();
                        HeapFree(v350, 0, v330);
                      }
                      goto LABEL_479;
                    }
                  }
                }
              }
            }
          }
          v311 = -1073741762;
LABEL_418:
          v166 = (size_t *)v1613;
          goto LABEL_419;
        }
        v16 = -2147467259;
      }
      LODWORD(v1894) = v16;
      goto LABEL_407;
    }
    v116 = 0;
    v117 = (int *)lpMem;
    v1620 = (size_t)lpMem;
    if ( (_DWORD)v1624 )
    {
      do
      {
        v118 = RtlUIntAdd(4u, *v117, &dwBytes_4);
        LODWORD(v1894) = v118;
        v16 = v118;
        if ( v118 >= 0 )
          v120 = dwBytes_4;
        v1681 = v120;
        if ( v118 < 0 )
          goto LABEL_48;
        LODWORD(v1894) = RtlULongLongAdd(v119, v120, &v1620);
        v16 = v1894;
        if ( (v1894 & 0x80000000) != 0LL )
          goto LABEL_48;
        v117 = (int *)v1620;
      }
      while ( ++v116 < (unsigned int)v1624 );
    }
    LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&v1627);
    v16 = v1894;
    if ( (v1894 & 0x80000000) == 0LL )
    {
      if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v1624) )
      {
        v123 = v1627;
        *v121 = v122;
        memcpy_0(v123, L"feclient-EfsEnabled", (unsigned int)v122);
        LODWORD(v1624) = v1624 + 1;
        goto LABEL_171;
      }
      v16 = -1073741789;
      goto LABEL_170;
    }
LABEL_48:
    v17 = (void *)v1610;
LABEL_49:
    v14 = (void *)v1615;
LABEL_50:
    v38 = lpMem;
    v1624 = 0LL;
    if ( lpMem )
    {
      v39 = GetProcessHeap();
      HeapFree(v39, 0, v38);
      lpMem = 0LL;
    }
    v40 = v1674;
    v1673 = 0LL;
    if ( v1674 )
    {
      v41 = GetProcessHeap();
      HeapFree(v41, 0, v40);
      v1674 = 0LL;
    }
    if ( v14 )
    {
      v42 = GetProcessHeap();
      HeapFree(v42, 0, v14);
    }
    if ( v17 )
    {
      v43 = GetProcessHeap();
      HeapFree(v43, 0, v17);
    }
    if ( v16 < 0 )
    {
      LODWORD(v14) = 0;
      goto LABEL_1052;
    }
    if ( !v1687 )
    {
LABEL_693:
      LODWORD(v14) = 0;
      v495 = v1724;
      v1829 = v1725;
      v1772 = (int *)v1647;
      v1628 = 0LL;
LABEL_1053:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1628);
      if ( v16 >= 0 && v495 == 4 )
        v1723 = *v1772;
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1772);
      v1775 = 0LL;
      v1722 = 0;
      v1620 = 0LL;
      v1696 = 0;
      v1718 = 0;
      v803 = LocalAlloc(0x40u, 4uLL);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1620, (__int64)v803);
      v1652 = (void *)v1620;
      if ( !v1620 )
        goto LABEL_2089;
      v1617 = 0LL;
      v1622 = 0LL;
      v1623 = 0LL;
      v804 = 0LL;
      v1671 = 0LL;
      v805 = 0LL;
      v1672 = 0LL;
      v1839 = &unk_180678880;
      v1728 = 0;
      v1676 = 0;
      v1797 = 160LL;
      v806 = GetProcessHeap();
      v807 = HeapAlloc(v806, 8u, 0xA0uLL);
      v14 = v807;
      if ( !v807 )
      {
        v15 = -1073741801;
        LODWORD(v1894) = -1073741801;
        goto LABEL_1139;
      }
      memcpy_0(v807, v1839, v1797);
      v808 = (unsigned int)v1797;
      v804 = v14;
      v1612 = v14;
      v1798 = 8LL;
      v1840 = &unk_1806787D0;
      v809 = GetProcessHeap();
      v810 = HeapAlloc(v809, 8u, 8uLL);
      v1668 = v810;
      v811 = v810;
      if ( !v810 )
      {
        v15 = -1073741801;
        LODWORD(v1894) = -1073741801;
LABEL_1061:
        LODWORD(v14) = 0;
LABEL_1138:
        v805 = v1617;
LABEL_1139:
        v866 = v1623;
        v1622 = 0LL;
        if ( v1623 )
        {
          v867 = GetProcessHeap();
          HeapFree(v867, 0, v866);
          v1623 = 0LL;
        }
        v868 = v1672;
        v1671 = 0LL;
        if ( v1672 )
        {
          v869 = GetProcessHeap();
          HeapFree(v869, 0, v868);
          v1672 = 0LL;
        }
        if ( v804 )
        {
          v870 = GetProcessHeap();
          HeapFree(v870, 0, v804);
        }
        if ( v805 )
        {
          v871 = GetProcessHeap();
          HeapFree(v871, 0, v805);
        }
        if ( v15 >= 0 )
        {
          if ( !v1696 )
          {
LABEL_1704:
            v1283 = v1722;
            v1872 = v1718;
            v1775 = v1652;
            v1620 = 0LL;
            goto LABEL_2090;
          }
          v1612 = 0LL;
          v1650 = 0LL;
          v1651 = 0LL;
          v872 = 0LL;
          v1735 = 0LL;
          v873 = 0LL;
          v1736 = 0LL;
          v1857 = &unk_180678880;
          v1677 = 0;
          v1802 = 160LL;
          v874 = GetProcessHeap();
          v875 = HeapAlloc(v874, 8u, 0xA0uLL);
          v876 = v875;
          if ( !v875 )
            goto LABEL_1695;
          memcpy_0(v875, v1857, v1802);
          v877 = (unsigned int)v1802;
          v872 = v876;
          v1613 = v876;
          v1858 = &unk_1806787D0;
          v1803 = 8LL;
          v878 = GetProcessHeap();
          v879 = HeapAlloc(v878, 8u, 8uLL);
          v1626 = (SIZE_T)v879;
          v873 = v879;
          if ( !v879 )
            goto LABEL_1694;
          memcpy_0(v879, v1858, v1803);
          v880 = v1803;
          v1612 = v873;
          v1859 = __rdtsc();
          dwBytes = 0;
          if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1610) < 0
            || (v1694 = v1610, (int)RtlUIntAdd(0, v1610, &dwBytes) < 0)
            || (int)RtlUIntAdd(v881, v877, (unsigned int *)&v1610) < 0
            || (v1694 = v1610, v882 = RtlUIntAdd(dwBytes, v1610, &dwBytes), (v884 | v882) < 0)
            || (int)RtlUIntAdd(v883, v880, (unsigned int *)&v1610) < 0
            || (v1694 = v1610, v885 = RtlUIntAdd(dwBytes, v1610, &dwBytes), (v888 | v885) < 0)
            || (int)RtlUIntAdd(v887, v886 + 8, (unsigned int *)&v1610) < 0
            || (v1694 = v1610, v889 = RtlUIntAdd(dwBytes, v1610, &dwBytes), (v890 | v889) < 0) )
          {
            v872 = v876;
            goto LABEL_1695;
          }
          HIDWORD(v1650) = dwBytes;
          v891 = dwBytes;
          v892 = GetProcessHeap();
          v893 = HeapAlloc(v892, 8u, v891);
          if ( !v893 )
            goto LABEL_1693;
          v1651 = v893;
          LODWORD(v1650) = 0;
          v1745 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v893, 4LL, (unsigned __int64 *)&v1669) < 0
            || v894 + 2 > (unsigned int *)((char *)v894 + HIDWORD(v1650)) )
          {
            goto LABEL_1693;
          }
          v897 = v1669;
          *v894 = v895;
          *v897 = v1745;
          v898 = v1650 + 1;
          LODWORD(v1650) = v1650 + 1;
          if ( (_DWORD)v877 )
          {
            if ( v1651 == v896 )
            {
              if ( (int)RtlUIntAdd(v895, v877, (unsigned int *)&v1610) < 0 )
                goto LABEL_1693;
              v1746 = v1610;
              if ( (int)RtlUIntAdd(HIDWORD(v1650), v1610, (unsigned int *)&v1650 + 1) < 0 )
                goto LABEL_1693;
              v898 = v1650 + 1;
              LODWORD(v1650) = v1650 + 1;
              goto LABEL_1714;
            }
            v1284 = (int *)v1651;
            v1621 = (size_t)v1651;
            if ( v898 )
            {
              while ( (int)RtlUIntAdd(4u, *v1284, (unsigned int *)&v1610) >= 0 )
              {
                v1746 = v1610;
                if ( (int)RtlULongLongAdd(v1285, (unsigned int)v1610, &v1621) < 0 )
                  break;
                v1284 = (int *)v1621;
                if ( v1287 + 1 >= v1286 )
                  goto LABEL_1709;
              }
              goto LABEL_1693;
            }
LABEL_1709:
            v1288 = RtlULongLongAdd((unsigned __int64)v1284, 4LL, (unsigned __int64 *)&v1669);
            if ( v1288 < 0 || (char *)v1289 + v877 + 4 > (char *)v1651 + HIDWORD(v1650) )
              goto LABEL_1693;
            v1290 = v1669;
            *v1289 = v877;
            memcpy_0(v1290, v876, v877);
            v898 = v1650 + 1;
            v896 = 0LL;
            LODWORD(v1650) = v1650 + 1;
            v895 = 4;
          }
          else
          {
            v1288 = -1073741811;
          }
          if ( v1288 < 0 )
            goto LABEL_1693;
LABEL_1714:
          if ( v880 )
          {
            if ( v1651 == v896 )
            {
              if ( (int)RtlUIntAdd(v895, v880, (unsigned int *)&v1610) < 0 )
                goto LABEL_1693;
              v1747 = v1610;
              if ( (int)RtlUIntAdd(HIDWORD(v1650), v1610, (unsigned int *)&v1650 + 1) < 0 )
                goto LABEL_1693;
              v898 = v1650 + 1;
              LODWORD(v1650) = v1650 + 1;
              goto LABEL_1729;
            }
            v1292 = (int *)v1651;
            v1621 = (size_t)v1651;
            if ( v898 )
            {
              while ( (int)RtlUIntAdd(4u, *v1292, (unsigned int *)&v1610) >= 0 )
              {
                v1747 = v1610;
                if ( (int)RtlULongLongAdd(v1293, (unsigned int)v1610, &v1621) < 0 )
                  break;
                v1292 = (int *)v1621;
                if ( v1295 + 1 >= v1294 )
                  goto LABEL_1723;
              }
              goto LABEL_1693;
            }
LABEL_1723:
            v1296 = RtlULongLongAdd((unsigned __int64)v1292, 4LL, (unsigned __int64 *)&v1669);
            if ( v1296 < 0 || (char *)v1297 + v880 + 4 > (char *)v1651 + HIDWORD(v1650) )
              goto LABEL_1693;
            v1298 = (const void *)v1626;
            v1299 = v1669;
            *v1297 = v880;
            memcpy_0(v1299, v1298, v880);
            v898 = v1650 + 1;
            LODWORD(v1650) = v1650 + 1;
            v896 = 0LL;
          }
          else
          {
            v1296 = -1073741811;
          }
          if ( v1296 < 0 )
            goto LABEL_1693;
          v1291 = 4;
LABEL_1729:
          v1860 = v1859;
          if ( v1651 == v896 )
          {
            if ( (int)RtlUIntAdd(v1291, 8, (unsigned int *)&v1610) < 0 )
              goto LABEL_1693;
            v1748 = v1610;
            if ( (int)RtlUIntAdd(HIDWORD(v1650), v1610, (unsigned int *)&v1650 + 1) < 0 )
              goto LABEL_1693;
          }
          else
          {
            v1301 = (int *)v1651;
            v1621 = (size_t)v1651;
            if ( v898 )
            {
              while ( (int)RtlUIntAdd(4u, *v1301, (unsigned int *)&v1610) >= 0 )
              {
                v1748 = v1610;
                if ( (int)RtlULongLongAdd(v1302, (unsigned int)v1610, &v1621) < 0 )
                  break;
                v1301 = (int *)v1621;
                if ( v1304 + 1 >= v1303 )
                  goto LABEL_1737;
              }
              goto LABEL_1693;
            }
LABEL_1737:
            if ( (int)RtlULongLongAdd((unsigned __int64)v1301, 4LL, (unsigned __int64 *)&v1627) < 0
              || v1305 + 3 > (_DWORD *)((char *)v1651 + HIDWORD(v1650)) )
            {
              goto LABEL_1693;
            }
            v1306 = v1627;
            *v1305 = 8;
            v1300 = 4;
            *v1306 = v1860;
          }
          LODWORD(v1650) = v1650 + 1;
          if ( (int)RtlUIntAdd(v1300, v1300, (unsigned int *)&v1610) >= 0 )
          {
            v1749 = v1610;
            dwBytes_4 = v1610;
            if ( (int)RtlUIntAdd(v1307, 8, (unsigned int *)&v1610) >= 0 )
            {
              v1749 = v1610;
              if ( (int)RtlUIntAdd(v1308, v1610, &dwBytes_4) >= 0 )
              {
                LODWORD(v1617) = dwBytes_4;
                v1310 = v1309;
                dwBytes_4 = (unsigned int)v1309;
                v1609 = v1309;
                v1311 = (unsigned int)v1309;
                v1740 = v1309;
                v1621 = (size_t)v1309;
                pcchLength = (size_t)v1309;
                v1658 = (unsigned int)v1309;
                v1620 = (size_t)v1309;
                v1653 = (SIZE_T)v1309;
                v1690 = (unsigned int)v1309;
                v1804 = __rdtsc();
                v1667 = 8;
                v1312 = RtlUIntAdd(8u, SHIDWORD(v1650), &v1667);
                if ( v1312 >= 0 )
                {
                  v1315 = (v1667 + 7) & 0xFFFFFFF8;
                  if ( v1315 >= v1667 )
                  {
                    v1667 = (v1667 + 7) & 0xFFFFFFF8;
                    v1316 = v1315;
                    v1317 = GetProcessHeap();
                    v1318 = (char *)HeapAlloc(v1317, 8u, v1316);
                    v1314 = 0LL;
                    v1319 = v1318;
                    if ( v1318 )
                    {
                      v1628 = (SIZE_T)v1318;
                      *(_DWORD *)v1318 = v1650;
                      v1312 = RtlULongLongAdd((unsigned __int64)v1318, 4LL, &v1628);
                      if ( v1312 < 0
                        || (v1321 = v1628,
                            *(_DWORD *)v1628 = HIDWORD(v1650),
                            v1312 = RtlULongLongAdd(v1321, v1320, &v1628),
                            v1312 < 0) )
                      {
                        v1313 = v1310;
                      }
                      else
                      {
                        *(_QWORD *)&v1319[v1667 - 8] = v1804;
                        memcpy_0((void *)v1628, v1651, HIDWORD(v1650));
                        v1311 = v1667;
                        v1314 = 0LL;
                        v1313 = v1319;
                        v1609 = v1319;
                        v1319 = 0LL;
                      }
                      if ( v1319 )
                      {
                        v1322 = GetProcessHeap();
                        HeapFree(v1322, 0, v1319);
                        v1313 = v1609;
                        v1314 = 0LL;
                      }
                    }
                    else
                    {
                      v1312 = -1073741801;
                      v1313 = v1310;
                    }
                  }
                  else
                  {
                    v1312 = -1073741675;
                  }
                }
                v1323 = v1312 | 0x10000000;
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1862 = v1314;
                v1324 = v1314;
                v1863 = (__int64)v1314;
                v1864 = v1314;
                v1865 = (__int64)v1314;
                v1774 = v1314;
                v1861 = (SIZE_T)v1314;
                v1668 = v1314;
                if ( v1313 )
                {
                  v1670 = (DirectUI *)v1311;
                  if ( v1311
                    && (v1628 = v1311 + 8, v1327 = DirectUI::HAlloc((DirectUI *)(v1311 + 8)), (v1654 = v1327) != 0LL) )
                  {
                    v1328 = (unsigned __int8 *)v1609;
                    v1329 = 0;
                    LOBYTE(v1611) = 0;
                    for ( j = 0LL; j < v1311; ++j )
                      v1329 ^= *((_BYTE *)v1609 + j);
                    LOBYTE(v1611) = v1329;
                    v1331 = v1327;
                    v1895 = 0xC81ECB17B1B54A58uLL;
                    v1332 = -1;
                    v1644 = 0;
                    v1636 = -1;
                    LODWORD(v1614) = 0;
                    v1333 = 0;
                    v1618 = 0;
                    v1334 = v1311 & 7;
                    if ( (v1311 & 7) != 0 )
                    {
                      LODWORD(v1614) = 0;
                      v1618 = 0;
                      v1335 = 0;
                      v1336 = 56;
                      do
                      {
                        v1337 = v1328 + 1;
                        v1338 = *v1328;
                        v1647 = v1337;
                        if ( v1335 >= 4 )
                        {
                          v1339 = v1618;
                          v1333 |= v1338 << v1336;
                        }
                        else
                        {
                          v1339 = (v1338 << (v1336 - 32)) | v1618;
                          v1618 = v1339;
                        }
                        v1328 = (unsigned __int8 *)v1647;
                        ++v1335;
                        v1336 -= 8;
                      }
                      while ( v1335 < (int)v1334 );
                      LODWORD(v1614) = v1333;
                      v1333 = v1339 ^ 0xB17A307A;
                      v1340 = v1614 ^ 0x42F6B18D;
                      v1644 = v1339 ^ 0xB17A307A;
                      v1341 = 0;
                      v1636 = v1614 ^ 0x42F6B18D;
                      if ( (v1311 & 7) != 0 )
                      {
                        do
                        {
                          v1626 = (SIZE_T)(v1331 + 1);
                          if ( v1341 >= 4 )
                          {
                            v1340 = __ROL4__(v1340, 8);
                            v1342 = v1340;
                          }
                          else
                          {
                            v1333 = __ROL4__(v1333, 8);
                            v1342 = v1333;
                          }
                          *v1331 = v1342;
                          ++v1341;
                          v1331 = (_BYTE *)v1626;
                        }
                        while ( v1341 < (int)v1334 );
                        v1333 = v1644;
                        v1340 = v1636;
                      }
                      if ( v1334 <= 4 )
                      {
                        v1636 = 0;
                        v1332 = 0;
                        if ( v1334 < 4 )
                        {
                          v1333 = v1333 >> (8 * (4 - v1334)) << (8 * (4 - v1334));
                          v1644 = v1333;
                        }
                      }
                      else
                      {
                        v1332 = v1340 >> (8 * (8 - v1334)) << (8 * (8 - v1334));
                        v1636 = v1332;
                      }
                    }
                    v1626 = v1311 >> 3;
                    if ( v1311 >> 3 )
                    {
                      v1343 = v1328 + 2;
                      v1344 = v1626;
                      v1345 = v1614;
                      v1346 = v1618;
                      v1347 = WORD2(v1895);
                      LODWORD(v1610) = HIWORD(HIDWORD(v1895));
                      v1348 = HIWORD(HIDWORD(v1895));
                      v1619 = 19032;
                      dwBytes = 19032;
                      LODWORD(v1661) = WORD1(v1895);
                      v1349 = HIDWORD(v1895) ^ 0xB1B54A58;
                      v1647 = v1331 + 7;
                      do
                      {
                        v1350 = v1343[1] | ((*v1343 | ((*(v1343 - 1) | (*(v1343 - 2) << 8)) << 8)) << 8);
                        v1351 = v1343[5] | ((v1343[4] | ((v1343[3] | (v1343[2] << 8)) << 8)) << 8);
                        v1626 = (SIZE_T)(v1343 + 8);
                        v1352 = v1351 ^ v1332;
                        v1353 = HIDWORD(v1895) ^ v1333 ^ v1350 ^ (v1352 - dwBytes);
                        v1354 = (__ROR4__(v1353, 7) + WORD1(v1895) * __ROR4__(v1333 ^ v1350 ^ (v1352 - dwBytes), 15)) ^ v1352;
                        v1355 = (v1347 * __ROR4__(v1354 - 1313519016, 9) - __ROR4__(v1354, 10)) ^ v1353;
                        v1356 = (__ROL4__(v1355, 5) + v1348 * __ROL4__(v1355 ^ v1347, 4)) ^ v1354;
                        v1357 = (HIDWORD(v1895) - (v1356 ^ 0xB1B54A58)) ^ v1355;
                        v1358 = (WORD1(v1895) * (v1357 - v1619) - (v1357 >> 6)) ^ v1356;
                        v1359 = (v1619 * (v1347 ^ __ROR4__(v1358, 15))) ^ v1357;
                        v1360 = (v1347 * (v1348 + __ROR4__(~v1359, 3))) ^ v1358;
                        v1361 = (v1360 - dwBytes - HIDWORD(v1895)) ^ v1359;
                        v1362 = (v1661 * (v1361 ^ v1348)) ^ __ROR4__(v1361, 10) ^ v1360;
                        v1363 = __ROR4__(v1362, 3) ^ (v1347 * __ROL4__(v1619 ^ v1362, 6)) ^ v1361;
                        v1364 = (v1619 * (__ROR4__(v1363, 15) - v1348)) ^ v1362;
                        v1365 = (v1364 >> 15) ^ (dwBytes * __ROL4__(v1364 - v1347, 3)) ^ (v1364 >> 1) ^ (dwBytes * (v1364 ^ v1348)) ^ v1363;
                        v1366 = (WORD1(v1895) * (v1365 - v1347) - (v1365 >> 13)) ^ v1364;
                        v1367 = __ROR4__(v1366, 11) ^ (v1347 * __ROR4__(-1313519016 - v1366, 9)) ^ v1365;
                        v1368 = (v1367 - v1348 + 1313519016) ^ v1366;
                        v1369 = (dwBytes * (v1368 ^ WORD1(v1895)) - __ROR4__(v1368, 7)) ^ v1367;
                        v1370 = (WORD1(v1895) * __ROL4__(v1369 ^ v1348, 4) - __ROR4__(v1369, 16)) ^ v1368;
                        v1371 = (__ROR4__(v1370, 4) + v1347 * __ROR4__(-1313519016 - v1370, 10)) ^ v1369;
                        v1372 = __ROR4__(v1371, 9) ^ (v1348 * __ROR4__(v1371 + 1313519016, 4)) ^ v1370;
                        v1373 = (dwBytes * __ROL4__(HIDWORD(v1895) ^ v1372, 8) - __ROL4__(v1372, 2)) ^ v1371;
                        v1374 = (WORD1(v1895) * __ROR4__(HIDWORD(v1895) - v1373, 11) - __ROR4__(v1373, 12)) ^ v1372;
                        v1375 = (v1374 >> 8) ^ (v1347 * (WORD1(v1895) ^ v1374)) ^ v1373;
                        v1376 = v1647;
                        v1644 = v1346 ^ v1375;
                        v1636 = v1345 ^ v1375 ^ v1349 ^ v1374;
                        v1346 = v1350;
                        *((char *)v1647 - 4) = v1644;
                        v1345 = v1351;
                        v1644 = __ROR4__(v1644, 8);
                        *v1376 = v1636;
                        v1636 = __ROR4__(v1636, 8);
                        *(v1376 - 5) = v1644;
                        v1644 = __ROR4__(v1644, 8);
                        *(v1376 - 1) = v1636;
                        v1636 = __ROR4__(v1636, 8);
                        *(v1376 - 6) = v1644;
                        v1644 = __ROR4__(v1644, 8);
                        *(v1376 - 2) = v1636;
                        v1636 = __ROR4__(v1636, 8);
                        *(v1376 - 7) = v1644;
                        *(v1376 - 3) = v1636;
                        v1333 = __ROR4__(v1644, 8);
                        v1332 = __ROR4__(v1636, 8);
                        v1647 = v1376 + 8;
                        v1343 = (unsigned __int8 *)v1626;
                        v1644 = v1333;
                        v1636 = v1332;
                        --v1344;
                      }
                      while ( v1344 );
                      v1329 = v1611;
                      v15 = v1894;
                      v1310 = (_QWORD *)v1620;
                      v1324 = v1668;
                      v1311 = (unsigned __int64)v1670;
                    }
                    v1377 = v1654;
                    *(_QWORD *)((char *)v1654 + v1311) = v1329;
                    v1378 = v1628;
                    v1861 = v1628;
                    v1774 = v1377;
                    v1862 = &qword_180678920;
                    v1863 = 8LL;
                    v1865 = 160LL;
                    v1864 = (__int64 *)xmmword_1806787E0;
                    v1379 = GetProcessHeap();
                    v1380 = HeapAlloc(v1379, 8u, 0x30uLL);
                    v1381 = v1380;
                    if ( v1380 )
                    {
                      *v1380 = v1378;
                      v1382 = GetProcessHeap();
                      v1383 = HeapAlloc(v1382, 8u, v1378);
                      if ( v1383 )
                      {
                        *((_QWORD *)v1381 + 1) = v1383;
                        memcpy_0(v1383, v1377, v1378);
                        v1381[4] = 160;
                        v1384 = GetProcessHeap();
                        v1385 = HeapAlloc(v1384, 8u, 0xA0uLL);
                        v1326 = 0LL;
                        if ( !v1385 )
                          goto LABEL_1786;
                        *((_QWORD *)v1381 + 3) = v1385;
                        *v1385 = xmmword_1806787E0[0];
                        v1385[1] = xmmword_1806787E0[1];
                        v1385[2] = xmmword_1806787E0[2];
                        v1385[3] = xmmword_1806787E0[3];
                        v1385[4] = xmmword_1806787E0[4];
                        v1385[5] = xmmword_1806787E0[5];
                        v1385[6] = xmmword_1806787E0[6];
                        v1385[7] = xmmword_1806787E0[7];
                        v1385[8] = xmmword_1806787E0[8];
                        v1385[9] = xmmword_1806787E0[9];
                        v1381[8] = 8;
                        v1386 = GetProcessHeap();
                        v1387 = HeapAlloc(v1386, 8u, 8uLL);
                        if ( v1387 )
                        {
                          *((_QWORD *)v1381 + 5) = v1387;
                          v1324 = v1381;
                          *v1387 = qword_180678920;
                          v1325 = 0;
                          v1381 = 0LL;
                        }
                        else
                        {
LABEL_1786:
                          v1325 = -1073741801;
                        }
                      }
                      else
                      {
                        v1325 = -1073741801;
                        v1326 = 0LL;
                      }
                      if ( v1381 )
                      {
                        v1388 = (void *)*((_QWORD *)v1381 + 1);
                        if ( v1388 )
                        {
                          v1389 = GetProcessHeap();
                          HeapFree(v1389, 0, v1388);
                          *((_QWORD *)v1381 + 1) = 0LL;
                        }
                        v1390 = (void *)*((_QWORD *)v1381 + 3);
                        if ( v1390 )
                        {
                          v1391 = GetProcessHeap();
                          HeapFree(v1391, 0, v1390);
                          *((_QWORD *)v1381 + 3) = 0LL;
                        }
                        v1326 = *((_QWORD *)v1381 + 5);
                        if ( v1326 )
                        {
                          v1392 = GetProcessHeap();
                          HeapFree(v1392, 0, (LPVOID)v1326);
                          v1326 = 0LL;
                          *((_QWORD *)v1381 + 5) = 0LL;
                        }
                        v1393 = GetProcessHeap();
                        HeapFree(v1393, 0, v1381);
                      }
                    }
                    else
                    {
                      v1325 = -1073741801;
                      v1326 = 0LL;
                    }
                    if ( v1325 >= 0 )
                    {
                      v1740 = v1324;
                      v1324 = (_QWORD *)v1326;
                    }
                  }
                  else
                  {
                    v1325 = -1073741823;
                    v1326 = 0LL;
                  }
                  v1394 = v1774;
                  if ( v1774 )
                  {
                    v1395 = GetProcessHeap();
                    HeapFree(v1395, 0, v1394);
                    v1774 = (LPVOID)v1326;
                  }
                  if ( v1324 )
                  {
                    v1396 = (void *)v1324[1];
                    if ( v1396 )
                    {
                      v1397 = GetProcessHeap();
                      HeapFree(v1397, 0, v1396);
                      v1324[1] = v1326;
                    }
                    v1398 = (void *)v1324[3];
                    if ( v1398 )
                    {
                      v1399 = GetProcessHeap();
                      HeapFree(v1399, 0, v1398);
                      v1324[3] = v1326;
                    }
                    v1400 = (void *)v1324[5];
                    if ( v1400 )
                    {
                      v1401 = GetProcessHeap();
                      HeapFree(v1401, 0, v1400);
                      v1324[5] = v1326;
                    }
                    v1402 = GetProcessHeap();
                    HeapFree(v1402, 0, v1324);
                  }
                }
                else
                {
                  v1325 = -1073741811;
                  v1326 = 0LL;
                }
                v1323 = v1325 | 0x10000000;
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1403 = (const void **)v1740;
                dwBytes = 4;
                v1404 = RtlUIntAdd(4u, *(_DWORD *)v1740, &dwBytes);
                if ( v1404 < 0
                  || (v1404 = RtlUIntAdd(dwBytes, v1405, &dwBytes), v1404 < 0)
                  || (v1404 = RtlUIntAdd(dwBytes, *((_DWORD *)v1403 + 4), &dwBytes), v1404 < 0)
                  || (v1404 = RtlUIntAdd(dwBytes, v1406, &dwBytes), v1404 < 0) )
                {
                  v1407 = v1706;
                }
                else
                {
                  v1404 = RtlUIntAdd(dwBytes, *((_DWORD *)v1403 + 8), &dwBytes);
                  v1407 = v1706;
                  if ( v1404 >= 0 )
                    v1407 = dwBytes;
                  v1706 = v1407;
                }
                if ( v1404 >= 0 )
                {
                  v1408 = v1407;
                  v1409 = GetProcessHeap();
                  v1410 = HeapAlloc(v1409, 8u, v1408);
                  if ( v1410 )
                  {
                    *v1410 = *(_DWORD *)v1403;
                    v1616 = (SIZE_T)v1410;
                    v1404 = RtlULongLongAdd((unsigned __int64)v1410, 4LL, &v1616);
                    if ( v1404 >= 0 )
                    {
                      memcpy_0((void *)v1616, v1403[1], *(unsigned int *)v1403);
                      v1404 = RtlULongLongAdd(v1616, *(unsigned int *)v1403, &v1616);
                      if ( v1404 >= 0 )
                      {
                        v1411 = v1616;
                        *(_DWORD *)v1616 = *((_DWORD *)v1403 + 4);
                        v1404 = RtlULongLongAdd(v1411, 4LL, &v1616);
                        if ( v1404 >= 0 )
                        {
                          memcpy_0((void *)v1616, v1403[3], *((unsigned int *)v1403 + 4));
                          v1404 = RtlULongLongAdd(v1616, *((unsigned int *)v1403 + 4), &v1616);
                          if ( v1404 >= 0 )
                          {
                            v1412 = v1616;
                            *(_DWORD *)v1616 = *((_DWORD *)v1403 + 8);
                            v1404 = RtlULongLongAdd(v1412, 4LL, &v1616);
                            if ( v1404 >= 0 )
                            {
                              memcpy_0((void *)v1616, v1403[5], *((unsigned int *)v1403 + 8));
                              v1404 = RtlULongLongAdd(v1616, *((unsigned int *)v1403 + 8), &v1616);
                              if ( v1404 >= 0 )
                              {
                                v1621 = (size_t)v1410;
                                v1410 = (_DWORD *)v1326;
                                dwBytes_4 = v1706;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v1410 )
                    {
                      v1413 = GetProcessHeap();
                      HeapFree(v1413, 0, v1410);
                    }
                  }
                  else
                  {
                    v1404 = -1073741801;
                  }
                }
                v1323 = v1404 | 0x10000000;
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1866 = v1326;
                v1750 = v1326;
                v1867 = v1326;
                v1751 = v1326;
                v1707 = 8;
                v1414 = RtlUIntAdd(8u, (int)v1617, &v1707);
                v1323 = v1414 | 0x10000000;
                if ( v1414 >= 0 )
                {
                  v1416 = (v1707 + 7) & 0xFFFFFFF8;
                  if ( v1416 >= v1707 )
                  {
                    v1719 = (v1707 + 7) & 0xFFFFFFF8;
                    v1417 = RtlUIntAdd(v1416, v1415, &v1719);
                    v1418 = v1727;
                    v1323 = v1417;
                    if ( v1417 >= 0 )
                      v1418 = v1719;
                    v1727 = v1418;
                  }
                  else
                  {
                    v1323 = -1073741675;
                  }
                  if ( v1323 < 0 )
                    goto LABEL_2044;
                  if ( v1651 == (LPVOID)v1326 || (unsigned int)v1650 <= 1 )
                    goto LABEL_1840;
                  v1419 = (unsigned int *)v1651;
                  v1420 = v1326;
                  v1895 = (unsigned __int64)v1651;
                  while ( 1 )
                  {
                    v1421 = *v1419;
                    v1323 = RtlULongLongAdd((unsigned __int64)v1419, 4LL, &v1895);
                    if ( v1323 < 0 )
                      break;
                    v1323 = RtlULongLongAdd(v1895, v1421, &v1895);
                    if ( v1323 < 0 )
                      break;
                    v1419 = (unsigned int *)v1895;
                    if ( ++v1420 )
                    {
                      v1422 = *(_DWORD *)v1895;
                      v1323 = RtlULongLongAdd(v1895, 4LL, &v1895);
                      if ( v1323 >= 0 )
                      {
                        v1423 = v1895;
                        v1750 = v1422;
                        if ( !v1422 )
                          v1423 = v1326;
                        v1866 = v1423;
                      }
                      break;
                    }
                  }
                  if ( v1323 < 0 )
                    goto LABEL_2044;
                  if ( (unsigned int)v1650 <= 2 )
                  {
LABEL_1840:
                    v1323 = -1073741811;
                  }
                  else
                  {
                    v1424 = (unsigned int *)v1651;
                    v1425 = v1326;
                    v1895 = (unsigned __int64)v1651;
                    while ( 1 )
                    {
                      v1426 = *v1424;
                      v1323 = RtlULongLongAdd((unsigned __int64)v1424, 4LL, &v1895);
                      if ( v1323 < 0 )
                        break;
                      v1323 = RtlULongLongAdd(v1895, v1426, &v1895);
                      if ( v1323 < 0 )
                        break;
                      v1424 = (unsigned int *)v1895;
                      if ( (unsigned int)++v1425 >= 2 )
                      {
                        v1428 = *(_DWORD *)v1895;
                        v1323 = RtlULongLongAdd(v1895, 4LL, &v1895);
                        if ( v1323 >= 0 )
                        {
                          v1429 = v1895;
                          v1751 = v1428;
                          if ( !v1428 )
                            v1429 = v1326;
                          v1867 = v1429;
                        }
                        break;
                      }
                    }
                    if ( v1323 < 0 )
                      goto LABEL_2044;
                    dwBytes = 4;
                    v1323 = RtlUIntAdd(4u, v1427, &dwBytes);
                    if ( v1323 < 0
                      || (v1323 = RtlUIntAdd(dwBytes, v1430, &dwBytes), v1323 < 0)
                      || (v1323 = RtlUIntAdd(dwBytes, v1431, &dwBytes), v1323 < 0)
                      || (v1323 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1323 < 0) )
                    {
                      v1433 = v1716;
                    }
                    else
                    {
                      v1323 = RtlUIntAdd(dwBytes, v1432, &dwBytes);
                      v1433 = v1716;
                      if ( v1323 >= 0 )
                        v1433 = dwBytes;
                      v1716 = v1433;
                    }
                    if ( v1323 < 0 )
                      goto LABEL_2044;
                    if ( v1433 > 0x400000 )
                    {
                      v1323 = -2147418113;
LABEL_2044:
                      v1572 = v1609;
                      LODWORD(v14) = 0;
                      if ( v1609 )
                      {
                        v1573 = GetProcessHeap();
                        HeapFree(v1573, 0, v1572);
                      }
                      v1574 = v1740;
                      if ( v1740 )
                      {
                        v1575 = (void *)*((_QWORD *)v1740 + 1);
                        if ( v1575 )
                        {
                          v1576 = GetProcessHeap();
                          HeapFree(v1576, 0, v1575);
                          v1574[1] = 0LL;
                        }
                        v1577 = (void *)v1574[3];
                        if ( v1577 )
                        {
                          v1578 = GetProcessHeap();
                          HeapFree(v1578, 0, v1577);
                          v1574[3] = 0LL;
                        }
                        v1579 = (void *)v1574[5];
                        if ( v1579 )
                        {
                          v1580 = GetProcessHeap();
                          HeapFree(v1580, 0, v1579);
                          v1574[5] = 0LL;
                        }
                        v1581 = GetProcessHeap();
                        HeapFree(v1581, 0, v1574);
                        v1740 = 0LL;
                      }
                      v1582 = (void *)v1621;
                      if ( v1621 )
                      {
                        v1583 = GetProcessHeap();
                        HeapFree(v1583, 0, v1582);
                      }
                      v1584 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v1585 = GetProcessHeap();
                        HeapFree(v1585, 0, v1584);
                      }
                      if ( v1310 )
                      {
                        v1586 = (void *)v1310[1];
                        if ( v1586 )
                        {
                          v1587 = GetProcessHeap();
                          HeapFree(v1587, 0, v1586);
                          v1310[1] = 0LL;
                        }
                        v1588 = (void *)v1310[3];
                        if ( v1588 )
                        {
                          v1589 = GetProcessHeap();
                          HeapFree(v1589, 0, v1588);
                          v1310[3] = 0LL;
                        }
                        v1590 = (void *)v1310[5];
                        if ( v1590 )
                        {
                          v1591 = GetProcessHeap();
                          HeapFree(v1591, 0, v1590);
                          v1310[5] = 0LL;
                        }
                        v1592 = GetProcessHeap();
                        HeapFree(v1592, 0, v1310);
                      }
                      v1593 = (void *)v1653;
                      if ( v1653 )
                      {
                        v1594 = GetProcessHeap();
                        HeapFree(v1594, 0, v1593);
                      }
                      if ( v1323 >= 0 )
                      {
                        if ( (_DWORD)v1735 )
                        {
                          v1595 = (unsigned int *)v1736;
                          if ( v1736 )
                          {
                            v1647 = v1736;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1736, 4LL, (unsigned __int64 *)&v1647) >= 0 )
                            {
                              v1598 = (int *)v1647;
                              v1830 = v1597;
                              if ( !v1597 )
                                v1598 = 0LL;
                              v1891 = v1598;
                              if ( v1597 == 4 )
                              {
                                v1677 = *v1598;
                                if ( v1677 >= 0 && v1596 > 1 )
                                {
                                  v1609 = v1595;
                                  v1599 = 4LL;
                                  while ( (int)RtlULongLongAdd(
                                                 (unsigned __int64)v1595,
                                                 v1599,
                                                 (unsigned __int64 *)&v1609) >= 0
                                       && (int)RtlULongLongAdd(
                                                 (unsigned __int64)v1609,
                                                 *v1595,
                                                 (unsigned __int64 *)&v1609) >= 0 )
                                  {
                                    if ( v1600 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(
                                                  (unsigned __int64)v1609,
                                                  v1599,
                                                  (unsigned __int64 *)&v1609) >= 0 )
                                      {
                                        v1602 = v1609;
                                        v1869 = v1601;
                                        if ( !v1601 )
                                          v1602 = 0LL;
                                        v1892 = v1602;
                                        if ( v1601 == 8 )
                                          v1893 = *v1602;
                                      }
                                      break;
                                    }
                                    v1595 = (unsigned int *)v1609;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v872 = v1613;
                      v873 = v1612;
                      goto LABEL_1696;
                    }
                    v1658 = v1433;
                  }
                }
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1434 = v1658;
                v1435 = GetProcessHeap();
                v1436 = HeapAlloc(v1435, 8u, v1434);
                v1437 = v1436;
                if ( !v1436 )
                {
                  v1323 = -805306345;
                  goto LABEL_2044;
                }
                pcchLength = (size_t)v1436;
                if ( !v1621 )
                {
                  v1323 = -2147024809;
                  goto LABEL_2044;
                }
                v1884[0] = v1621;
                v1885 = dwBytes_4;
                v1886 = v1658;
                v1884[1] = v1436;
                v1887 = v1326;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1868)
                  && (v1440 = GetProcAddress(v1868, "NtQuerySystemInformation")) != 0LL )
                {
                  v1441 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1440)(134LL, v1884);
                  v1439 = v1658;
                  v1323 = v1441 | 0x10000000;
                  if ( v1441 >= 0 )
                    v1439 = v1886;
                  v1658 = v1439;
                }
                else
                {
                  LastError = GetLastError();
                  v1323 = LastError;
                  if ( LastError > 0 )
                    v1323 = (unsigned __int16)LastError | 0x80070000;
                  if ( v1323 >= 0 )
                    v1323 = -2147467259;
                  v1439 = v1658;
                }
                if ( v1323 == -805306333 )
                {
                  v1323 = -2147024774;
                  goto LABEL_2044;
                }
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1647 = (void *)v1326;
                if ( v1439 < 4 )
                  goto LABEL_1892;
                v1443 = (unsigned int)*v1437;
                LODWORD(v1610) = *v1437;
                v1444 = -1LL;
                if ( v1437 + 1 >= v1437 )
                  v1444 = (unsigned __int64)(v1437 + 1);
                v1442 = v1437 + 1 < v1437 ? 0xC0000095 : 0;
                if ( v1437 + 1 >= v1437 )
                {
                  if ( v1439 - 4 < (unsigned int)v1443 )
                    goto LABEL_1892;
                  v1445 = -1LL;
                  if ( v1444 + v1443 >= v1444 )
                    v1445 = v1444 + v1443;
                  v1442 = v1444 + v1443 < v1444 ? 0xC0000095 : 0;
                  if ( v1444 + v1443 >= v1444 )
                  {
                    v1446 = -1;
                    if ( (unsigned int)v1443 < 0xFFFFFFFC )
                      v1446 = v1443 + 4;
                    v1442 = (unsigned int)v1443 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v1443 + 4) >= 4 )
                    {
                      if ( v1439 - v1446 >= 4 )
                      {
                        v1447 = *(unsigned int *)v1445;
                        LODWORD(v1615) = *(_DWORD *)v1445;
                        v1326 = -1LL;
                        if ( v1445 + 4 >= v1445 )
                          v1326 = v1445 + 4;
                        v1442 = v1445 + 4 < v1445 ? 0xC0000095 : 0;
                        if ( v1445 + 4 < v1445 )
                          goto LABEL_1912;
                        v1448 = v1446 + 4;
                        v1449 = -1;
                        if ( v1446 + 4 >= v1446 )
                          v1449 = v1446 + 4;
                        v1442 = v1448 < v1446 ? 0xC0000095 : 0;
                        if ( v1448 < v1446 )
                          goto LABEL_1912;
                        if ( v1439 - v1449 >= (unsigned int)v1447 )
                        {
                          v1451 = -1LL;
                          if ( v1447 + v1326 >= v1326 )
                            v1451 = v1447 + v1326;
                          v1442 = v1447 + v1326 < v1326 ? 0xC0000095 : 0;
                          if ( v1447 + v1326 < v1326 )
                            goto LABEL_1912;
                          v1452 = v1449 + v1447;
                          v1453 = -1;
                          if ( v1449 + (unsigned int)v1447 >= v1449 )
                            v1453 = v1449 + v1447;
                          v1442 = v1452 < v1449 ? 0xC0000095 : 0;
                          if ( v1452 < v1449 )
                            goto LABEL_1912;
                          if ( v1439 - v1453 >= 4 )
                          {
                            v1454 = *(_DWORD *)v1451;
                            LODWORD(v1661) = *(_DWORD *)v1451;
                            v1455 = -1LL;
                            if ( v1451 + 4 >= v1451 )
                              v1455 = v1451 + 4;
                            v1442 = v1451 + 4 < v1451 ? 0xC0000095 : 0;
                            v1626 = v1455;
                            if ( v1451 + 4 < v1451 )
                              goto LABEL_1912;
                            v1456 = v1453 + 4;
                            v1457 = -1;
                            if ( v1453 + 4 >= v1453 )
                              v1457 = v1453 + 4;
                            v1442 = v1456 < v1453 ? 0xC0000095 : 0;
                            if ( v1456 < v1453 )
                              goto LABEL_1912;
                            if ( v1439 - v1457 >= v1454 )
                            {
                              v1458 = v1457 + v1454;
                              v1459 = -1;
                              if ( v1457 + v1454 >= v1457 )
                                v1459 = v1457 + v1454;
                              v1442 = v1458 < v1457 ? 0xC0000095 : 0;
                              if ( v1458 < v1457 )
                                goto LABEL_1912;
                              if ( v1439 == v1459 && v1454 + (_DWORD)v1447 + (_DWORD)v1443 + 12LL == v1439 )
                              {
                                v1460 = GetProcessHeap();
                                v1461 = HeapAlloc(v1460, 8u, 0x30uLL);
                                v1462 = v1461;
                                if ( !v1461 )
                                {
                                  v1442 = -1073741801;
                                  v1326 = 0LL;
LABEL_1960:
                                  v1310 = v1647;
                                  v1483 = 0LL;
                                  if ( v1442 < 0 )
                                  {
                                    v1483 = v1647;
                                    v1310 = 0LL;
                                  }
                                  v1620 = (size_t)v1310;
                                  if ( v1483 )
                                  {
                                    v1484 = (void *)v1483[1];
                                    if ( v1484 )
                                    {
                                      v1485 = GetProcessHeap();
                                      HeapFree(v1485, 0, v1484);
                                      v1483[1] = 0LL;
                                    }
                                    v1486 = (void *)v1483[3];
                                    if ( v1486 )
                                    {
                                      v1487 = GetProcessHeap();
                                      HeapFree(v1487, 0, v1486);
                                      v1483[3] = 0LL;
                                    }
                                    v1488 = (void *)v1483[5];
                                    if ( v1488 )
                                    {
                                      v1489 = GetProcessHeap();
                                      HeapFree(v1489, 0, v1488);
                                      v1483[5] = 0LL;
                                    }
                                    v1490 = GetProcessHeap();
                                    HeapFree(v1490, 0, v1483);
                                    v1620 = (size_t)v1310;
                                  }
                                  goto LABEL_1913;
                                }
                                if ( v1444 )
                                {
                                  v1463 = v1610;
                                  *(_DWORD *)v1462 = v1610;
                                  v1464 = v1463;
                                  v1465 = GetProcessHeap();
                                  v1466 = HeapAlloc(v1465, 8u, (unsigned int)v1464);
                                  if ( !v1466 )
                                  {
LABEL_1939:
                                    v1442 = -1073741801;
                                    v1326 = 0LL;
                                    goto LABEL_1952;
                                  }
                                  v1462[1] = v1466;
                                  memcpy_0(v1466, (const void *)v1444, v1464);
                                }
                                else
                                {
                                  *(_DWORD *)v1461 = 0;
                                  v1461[1] = 0LL;
                                }
                                if ( v1326 )
                                {
                                  v1467 = v1615;
                                  *((_DWORD *)v1462 + 4) = v1615;
                                  v1468 = v1467;
                                  v1469 = GetProcessHeap();
                                  v1470 = HeapAlloc(v1469, 8u, v1468);
                                  if ( !v1470 )
                                    goto LABEL_1939;
                                  v1462[3] = v1470;
                                  memcpy_0(v1470, (const void *)v1326, v1468);
                                  v1326 = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v1462 + 4) = 0;
                                  v1462[3] = 0LL;
                                }
                                v1471 = (const void *)v1626;
                                if ( v1626 )
                                {
                                  v1472 = v1661;
                                  *((_DWORD *)v1462 + 8) = v1661;
                                  v1473 = v1472;
                                  v1474 = GetProcessHeap();
                                  v1475 = HeapAlloc(v1474, 8u, (unsigned int)v1473);
                                  if ( !v1475 )
                                  {
                                    v1442 = -1073741801;
                                    goto LABEL_1952;
                                  }
                                  v1462[5] = v1475;
                                  memcpy_0(v1475, v1471, v1473);
                                }
                                else
                                {
                                  *((_DWORD *)v1462 + 8) = 0;
                                  v1462[5] = 0LL;
                                }
                                v1647 = v1462;
                                v1442 = 0;
                                v1462 = 0LL;
LABEL_1952:
                                if ( v1462 )
                                {
                                  v1476 = (void *)v1462[1];
                                  if ( v1476 )
                                  {
                                    v1477 = GetProcessHeap();
                                    HeapFree(v1477, 0, v1476);
                                    v1462[1] = 0LL;
                                  }
                                  v1478 = (void *)v1462[3];
                                  if ( v1478 )
                                  {
                                    v1479 = GetProcessHeap();
                                    HeapFree(v1479, 0, v1478);
                                    v1462[3] = 0LL;
                                  }
                                  v1480 = (void *)v1462[5];
                                  if ( v1480 )
                                  {
                                    v1481 = GetProcessHeap();
                                    HeapFree(v1481, 0, v1480);
                                    v1462[5] = 0LL;
                                  }
                                  v1482 = GetProcessHeap();
                                  HeapFree(v1482, 0, v1462);
                                }
                                goto LABEL_1960;
                              }
                            }
                          }
                        }
                        v1442 = -1073741762;
LABEL_1912:
                        v1326 = 0LL;
                        goto LABEL_1913;
                      }
LABEL_1892:
                      v1442 = -1073741762;
                    }
                  }
                }
LABEL_1913:
                v1323 = v1442 | 0x10000000;
                if ( v1323 < 0 )
                  goto LABEL_2044;
                v1795 = v1326;
                v1450 = (_DWORD *)v1326;
                v1712 = (_DWORD *)v1326;
                if ( !v1310 || (v1491 = (unsigned __int8 *)v1310[1], (v1647 = v1491) == 0LL) || !*(_DWORD *)v1310 )
                {
                  v1323 = -805306355;
                  goto LABEL_2044;
                }
                v1492 = *(unsigned int *)v1310;
                LODWORD(v1615) = 0;
                if ( !v1492 )
                  goto LABEL_2006;
                v1493 = v1492 - 8;
                v1668 = (void *)v1493;
                v1494 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1493);
                v1496 = 0;
                v1670 = v1494;
                v1497 = v1494;
                if ( !v1494 )
                {
                  v1450 = v1712;
                  goto LABEL_2006;
                }
                v1895 = 0x7F1137FAB69605ELL;
                LODWORD(v1614) = 0;
                LOBYTE(v1495) = 0;
                LOBYTE(v1611) = 0;
                v1498 = v1491;
                v1499 = v1497;
                v1500 = v1493 & 7;
                if ( (v1493 & 7) != 0 )
                {
                  v1640 = 0;
                  v1632 = -1;
                  v1501 = 0;
                  v1646 = 0;
                  v1502 = 56;
                  do
                  {
                    v1503 = v1498 + 1;
                    v1504 = *v1498;
                    if ( v1501 >= 4 )
                    {
                      v1505 = (v1504 << v1502) | v1646;
                      v1646 = v1505;
                    }
                    else
                    {
                      v1505 = v1646;
                      v1496 |= v1504 << (v1502 - 32);
                    }
                    ++v1501;
                    v1502 -= 8;
                    v1498 = v1503;
                  }
                  while ( v1501 < (int)v1500 );
                  LODWORD(v1614) = v1496;
                  v1506 = v1496 ^ 0x92F65A5;
                  v1507 = v1505 ^ 0x699A899C;
                  v1640 = v1496 ^ 0x92F65A5;
                  v1632 = v1505 ^ 0x699A899C;
                  v1508 = 0;
                  if ( (v1493 & 7) != 0 )
                  {
                    do
                    {
                      v1626 = (SIZE_T)(v1499 + 1);
                      if ( v1508 >= 4 )
                      {
                        v1507 = __ROL4__(v1507, 8);
                        v1509 = v1507;
                      }
                      else
                      {
                        v1506 = __ROL4__(v1506, 8);
                        v1509 = v1506;
                      }
                      *v1499 = v1509;
                      ++v1508;
                      v1499 = (_BYTE *)v1626;
                    }
                    while ( v1508 < (int)v1500 );
                    v1506 = v1640;
                    v1507 = v1632;
                  }
                  if ( v1500 > 4 )
                  {
                    v1510 = v1507 >> (8 * (8 - v1500)) << (8 * (8 - v1500));
                    v1632 = v1510;
                    goto LABEL_1992;
                  }
                  v1632 = 0;
                  v1510 = 0;
                  if ( v1500 >= 4 )
                  {
LABEL_1992:
                    v1626 = v1493 >> 3;
                    if ( v1493 >> 3 )
                    {
                      v1511 = HIDWORD(v1895);
                      v1512 = v1499 + 7;
                      LODWORD(v1495) = v1614;
                      v1513 = v1626;
                      dwBytes = 24670;
                      v1514 = HIWORD(HIDWORD(v1895));
                      v1515 = WORD2(v1895);
                      v1516 = HIDWORD(v1895) ^ 0xAB69605E;
                      LODWORD(v1610) = WORD1(v1895);
                      v1517 = v1498 + 2;
                      v1619 = WORD2(v1895);
                      do
                      {
                        v1518 = v1517[1] | ((*v1517 | ((*(v1517 - 1) | (*(v1517 - 2) << 8)) << 8)) << 8);
                        v1519 = v1518 ^ v1506;
                        v1520 = v1517[4] | ((v1517[3] | (v1517[2] << 8)) << 8);
                        v1521 = v1517[5];
                        v1626 = (SIZE_T)(v1517 + 8);
                        v1522 = v1521 | (v1520 << 8);
                        v1523 = v1516 ^ v1519 ^ v1522 ^ v1510;
                        v1524 = (__ROL4__(v1523, 10) + v1515 * __ROL4__(v1523 + 1419157410, 5)) ^ v1519;
                        v1525 = (WORD1(v1895) * __ROR4__(v1524 + v1511, 9) - __ROL4__(v1524, 2)) ^ v1523;
                        v1526 = (dwBytes * (v1525 - v1515) - (v1525 >> 13)) ^ v1524;
                        v1527 = (v1514 * __ROL4__(WORD1(v1895) ^ v1526, 6) - __ROL4__(v1526, 2)) ^ v1525;
                        v1528 = (v1511 - (v1527 ^ 0xAB69605E)) ^ v1526;
                        v1529 = (v1610 * (v1515 ^ v1528)) ^ __ROR4__(v1528, 6) ^ v1527;
                        v1530 = (__ROL4__(v1529, 2) + dwBytes * __ROR4__(v1529 + v1511, 15)) ^ v1528;
                        v1531 = (v1514 * __ROR4__(v1530 + 1419157410, 14) - __ROL4__(v1530, 8)) ^ v1529;
                        v1532 = __ROR4__(v1531, 10) ^ (v1515 * __ROR4__(v1531 ^ 0xAB69605E, 12)) ^ v1530;
                        v1533 = (v1532 >> 10) ^ (WORD1(v1895) * (v1532 ^ v1514)) ^ v1531;
                        v1534 = (v1514 * (dwBytes + __ROR4__(~v1533, 5))) ^ v1532;
                        v1535 = v1533 ^ (v1534 - v1514) ^ 0xAB69605E;
                        v1536 = ((v1535 >> 2) + v1619 * __ROL4__(v1535 ^ v1514, 2)) ^ v1534;
                        v1537 = (__ROL4__(v1536, 7) + WORD1(v1895) * __ROR4__(v1536 - v1511, 6)) ^ v1535;
                        v1538 = (dwBytes * (v1619 ^ v1537) + __ROR4__(v1537, 9)) ^ v1536;
                        v1539 = (__ROL4__(v1538, 7) + v1514 * __ROL4__(WORD1(v1895) ^ v1538, 5)) ^ v1537;
                        v1540 = v1516 ^ v1538 ^ v1539;
                        v1541 = (v1619 * (__ROR4__(v1540, 3) - WORD1(v1895))) ^ v1539;
                        v1542 = (dwBytes * __ROR4__(v1541 - v1511, 1) - __ROR4__(v1541, 6)) ^ v1540;
                        v1543 = (__ROL4__(v1542, 14) + v1514 * __ROL4__(v1542 - 1419157410, 3)) ^ v1541;
                        v1544 = (v1619 * __ROL4__(v1543 - 1419157410, 15) - __ROR4__(v1543, 14)) ^ v1542;
                        v1545 = (v1544 >> 3) ^ (WORD1(v1895) * (v1544 ^ dwBytes)) ^ v1543;
                        v1546 = v1545 ^ v1511;
                        v1547 = v1545;
                        v1632 = v1646 ^ v1545;
                        v1515 = v1619;
                        v1646 = v1522;
                        v1548 = (unsigned int)v1495 ^ __ROL4__(v1547, 2) ^ (dwBytes * __ROL4__(v1546, 4));
                        v1495 = (void *)v1518;
                        v1549 = v1548 ^ v1544;
                        v1517 = (unsigned __int8 *)v1626;
                        v1640 = v1549;
                        *(v1512 - 4) = v1549;
                        v1640 = __ROR4__(v1640, 8);
                        *v1512 = v1632;
                        v1512 += 8;
                        v1632 = __ROR4__(v1632, 8);
                        *(v1512 - 13) = v1640;
                        v1640 = __ROR4__(v1640, 8);
                        *(v1512 - 9) = v1632;
                        v1632 = __ROR4__(v1632, 8);
                        *(v1512 - 14) = v1640;
                        v1640 = __ROR4__(v1640, 8);
                        *(v1512 - 10) = v1632;
                        v1632 = __ROR4__(v1632, 8);
                        *(v1512 - 15) = v1640;
                        *(v1512 - 11) = v1632;
                        v1506 = __ROR4__(v1640, 8);
                        v1510 = __ROR4__(v1632, 8);
                        v1640 = v1506;
                        v1632 = v1510;
                        --v1513;
                      }
                      while ( v1513 );
                      LOBYTE(v1495) = v1611;
                      v15 = v1894;
                      v1310 = (_QWORD *)v1620;
                      v1493 = (unsigned __int64)v1668;
                      v1497 = v1670;
                      v1491 = (unsigned __int8 *)v1647;
                    }
                    for ( k = 0LL; k < v1493; ++k )
                      LOBYTE(v1495) = *((_BYTE *)v1497 + k) ^ (unsigned __int8)v1495;
                    if ( (unsigned __int8)v1495 == *(_QWORD *)&v1491[v1493] )
                    {
                      v1551 = v1615;
                      v1450 = v1497;
                      v1712 = v1497;
                      v1497 = 0LL;
                      v1795 = v1493;
                    }
                    else
                    {
                      v1450 = v1712;
                      v1551 = -1073425151;
                    }
                    if ( v1497 )
                    {
                      DirectUI::HFree(v1497, v1495);
                      v1450 = v1712;
                    }
                    if ( v1551 >= 0 )
                    {
                      v1552 = v1795;
                      v1553 = v1450;
                      v1653 = (SIZE_T)v1450;
                      v1323 = 0x10000000;
                      v1450 = 0LL;
                      v1690 = v1795;
                      v1712 = 0LL;
                      goto LABEL_2007;
                    }
LABEL_2006:
                    v1552 = v1690;
                    v1323 = -805306367;
                    v1553 = (_DWORD *)v1653;
LABEL_2007:
                    if ( v1450 )
                    {
                      v1554 = GetProcessHeap();
                      HeapFree(v1554, 0, v1450);
                      v1552 = v1690;
                      v1712 = 0LL;
                    }
                    if ( v1323 < 0 )
                      goto LABEL_2044;
                    v1646 = 0;
                    v1628 = (SIZE_T)v1553;
                    if ( v1552 >= 4 )
                    {
                      LODWORD(v1615) = *v1553;
                      v1555 = RtlULongLongAdd((unsigned __int64)v1553, 4LL, &v1628);
                      if ( v1555 < 0 )
                        goto LABEL_2043;
                      v1555 = RtlUIntAdd(0, 4, &v1646);
                      if ( v1555 < 0 )
                        goto LABEL_2043;
                      if ( v1556 - v1646 >= 4 )
                      {
                        v1557 = *(unsigned int *)v1628;
                        v1555 = RtlULongLongAdd(v1628, 4LL, &v1628);
                        if ( v1555 < 0 )
                          goto LABEL_2043;
                        v1555 = RtlUIntAdd(v1646, v1558, &v1646);
                        if ( v1555 < 0 )
                          goto LABEL_2043;
                        if ( v1559 - v1646 >= (unsigned int)v1557 )
                        {
                          v1555 = RtlUIntAdd(v1646, v1557, &v1646);
                          if ( v1555 < 0 )
                            goto LABEL_2043;
                          v1562 = (const void *)v1628;
                          if ( (unsigned __int64)v1553 + v1560 >= v1557 + v1628
                            && (unsigned __int64)v1553 + v1560 - v1557 - v1628 < 8 )
                          {
                            LODWORD(v1614) = (_DWORD)v1561;
                            v1563 = v1561;
                            v1555 = (int)v1561;
                            if ( !v1628 )
                              goto LABEL_2032;
                            v1555 = RtlULongLongAdd(v1628, (unsigned int)v1557, &v1626);
                            if ( v1555 < 0 )
                              goto LABEL_2040;
                            v1565 = v1626;
                            if ( (unsigned __int64)v1562 < v1626 )
                            {
                              do
                              {
                                v1555 = RtlULongLongAdd((unsigned __int64)v1564, 4LL, &v1626);
                                if ( v1555 < 0 )
                                  goto LABEL_2043;
                                if ( v1626 > v1567 )
                                  goto LABEL_2035;
                                v1568 = RtlUIntAdd(4u, *v1566, (unsigned int *)&v1610);
                                v1555 = v1568;
                                if ( v1568 >= 0 )
                                  v1570 = v1610;
                                v1752 = v1570;
                                if ( v1568 < 0 )
                                  goto LABEL_2043;
                                v1555 = RtlULongLongAdd(v1569, v1570, (unsigned __int64 *)&v1668);
                                if ( v1555 < 0 )
                                  goto LABEL_2043;
                                v1564 = v1668;
                                if ( (unsigned __int64)v1668 > v1565 )
                                  goto LABEL_2035;
                                LODWORD(v1614) = v1614 + 1;
                              }
                              while ( (unsigned __int64)v1668 < v1565 );
                            }
                            if ( v1564 == (void *)v1565 )
                            {
LABEL_2032:
                              if ( (_DWORD)v1557 )
                              {
                                v1571 = GetProcessHeap();
                                v1563 = HeapAlloc(v1571, 8u, v1557);
                                if ( !v1563 )
                                {
                                  v1555 = -1073741801;
                                  goto LABEL_2040;
                                }
                                v1555 = 0;
                              }
                              if ( v1562 )
                                memcpy_0(v1563, v1562, v1557);
                              v1735 = __PAIR64__(v1557, v1614);
                              v1736 = v1563;
LABEL_2040:
                              if ( v1555 < 0 || (_DWORD)v1615 == (_DWORD)v1735 )
                                goto LABEL_2043;
                              goto LABEL_2042;
                            }
LABEL_2035:
                            v1555 = -1073741811;
LABEL_2043:
                            v1323 = v1555 | 0x10000000;
                            goto LABEL_2044;
                          }
                        }
                      }
                    }
LABEL_2042:
                    v1555 = -1073741762;
                    goto LABEL_2043;
                  }
                  v1506 = v1506 >> (8 * (4 - v1500)) << (8 * (4 - v1500));
                }
                else
                {
                  v1510 = 0;
                  v1632 = 0;
                  v1506 = 0;
                }
                v1640 = v1506;
                goto LABEL_1992;
              }
            }
          }
LABEL_1693:
          v872 = v876;
LABEL_1694:
          v873 = v1612;
LABEL_1695:
          LODWORD(v14) = 0;
LABEL_1696:
          v1277 = v1651;
          v1650 = 0LL;
          if ( v1651 )
          {
            v1278 = GetProcessHeap();
            HeapFree(v1278, 0, v1277);
            v1651 = 0LL;
          }
          v1279 = v1736;
          v1735 = 0LL;
          if ( v1736 )
          {
            v1280 = GetProcessHeap();
            HeapFree(v1280, 0, v1279);
            v1736 = 0LL;
          }
          if ( v872 )
          {
            v1281 = GetProcessHeap();
            HeapFree(v1281, 0, v872);
          }
          if ( v873 )
          {
            v1282 = GetProcessHeap();
            HeapFree(v1282, 0, v873);
          }
          goto LABEL_1704;
        }
LABEL_2089:
        v1283 = v1677;
LABEL_2090:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1620);
        if ( v15 >= 0 && v1283 == 4 )
          v1726 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1775);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1775);
        v1603 = VolumeFlags;
        if ( (VolumeFlags & 0x20000) != 0 )
        {
          v1604 = SHRestricted(REST_NOENCRYPTION);
          v1605 = v1741;
          if ( !v1604 )
          {
            if ( v1723 != (_DWORD)v14 )
              *((_BYTE *)v1741 + 40) = 1;
            if ( v1726 != (_DWORD)v14 )
              *((_BYTE *)v1605 + 41) = 1;
          }
        }
        else
        {
          v1605 = v1741;
        }
        *((_BYTE *)v1605 + 42) = (_BYTE)v14;
        if ( *((_BYTE *)v1605 + 40) != (_BYTE)v14
          || *((_BYTE *)v1605 + 41) != (_BYTE)v14
          || *(_DWORD *)(*((_QWORD *)v1605 + 161) + 660LL) != (_DWORD)v14 )
        {
          *((_BYTE *)v1605 + 42) = 1;
        }
        if ( (v1603 & 0x40) != 0 )
          *((_DWORD *)v1605 + 11) = 1;
        return 0LL;
      }
      memcpy_0(v810, v1840, v1798);
      v812 = v1798;
      v1617 = v811;
      v1801 = __rdtsc();
      dwBytes = 0;
      v813 = RtlUIntAdd(4u, 4, (unsigned int *)&v1610);
      v814 = v1660;
      v15 = v813;
      LODWORD(v1894) = v813;
      if ( v813 >= 0 )
        v814 = v1610;
      v1660 = v814;
      if ( v813 < 0 )
        goto LABEL_1081;
      v815 = RtlUIntAdd(0, v814, &dwBytes);
      v15 = v815 | 0x10000000;
      LODWORD(v1894) = v815 | 0x10000000;
      if ( v815 < 0 )
        goto LABEL_1081;
      v816 = RtlUIntAdd(4u, v808, (unsigned int *)&v1610);
      LODWORD(v1894) = v816;
      v15 = v816;
      if ( v816 >= 0 )
        v817 = v1610;
      v1660 = v817;
      if ( v816 < 0 )
        goto LABEL_1081;
      v818 = RtlUIntAdd(dwBytes, v817, &dwBytes);
      v15 = v819 | v818;
      LODWORD(v1894) = v819 | v818;
      if ( (v819 | v818) < 0 )
        goto LABEL_1081;
      v820 = RtlUIntAdd(4u, v812, (unsigned int *)&v1610);
      LODWORD(v1894) = v820;
      v15 = v820;
      if ( v820 >= 0 )
        v821 = v1610;
      v1660 = v821;
      if ( v820 < 0 )
        goto LABEL_1081;
      v822 = RtlUIntAdd(dwBytes, v821, &dwBytes);
      v15 = v823 | v822;
      LODWORD(v1894) = v823 | v822;
      if ( (v823 | v822) < 0 )
        goto LABEL_1081;
      v824 = RtlUIntAdd(4u, 8, (unsigned int *)&v1610);
      LODWORD(v1894) = v824;
      v15 = v824;
      if ( v824 >= 0 )
        v825 = v1610;
      v1660 = v825;
      if ( v824 < 0
        || (v826 = RtlUIntAdd(dwBytes, v825, &dwBytes),
            v15 = v828 | v826,
            LODWORD(v1894) = v828 | v826,
            (v828 | v826) < 0) )
      {
LABEL_1081:
        v804 = v14;
        goto LABEL_1061;
      }
      if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v827, &v1626) < 0 )
      {
        v15 = -1073741762;
LABEL_1080:
        LODWORD(v1894) = v15;
        goto LABEL_1081;
      }
      v829 = RtlUIntAdd(4u, 2 * ((int)v1626 + 1), (unsigned int *)&v1610);
      LODWORD(v1894) = v829;
      v15 = v829;
      if ( v829 >= 0 )
        v830 = v1610;
      v1660 = v830;
      if ( v829 < 0 )
        goto LABEL_1081;
      v831 = RtlUIntAdd(dwBytes, v830, &dwBytes);
      v15 = v831 | 0x10000000;
      LODWORD(v1894) = v831 | 0x10000000;
      if ( v831 < 0 )
        goto LABEL_1081;
      v832 = RtlUIntAdd(4u, 4, (unsigned int *)&v1610);
      LODWORD(v1894) = v832;
      v15 = v832;
      if ( v832 >= 0 )
        v833 = v1610;
      v1660 = v833;
      if ( v832 < 0 )
        goto LABEL_1081;
      v834 = RtlUIntAdd(dwBytes, v833, &dwBytes);
      v15 = v835 | v834;
      LODWORD(v1894) = v835 | v834;
      if ( (v835 | v834) < 0 )
        goto LABEL_1081;
      v836 = RtlUIntAdd(4u, 4, (unsigned int *)&v1610);
      LODWORD(v1894) = v836;
      v15 = v836;
      if ( v836 >= 0 )
        v837 = v1610;
      v1660 = v837;
      if ( v836 < 0 )
        goto LABEL_1081;
      v838 = RtlUIntAdd(dwBytes, v837, &dwBytes);
      v15 = v839 | v838;
      LODWORD(v1894) = v839 | v838;
      if ( (v839 | v838) < 0 )
        goto LABEL_1081;
      HIDWORD(v1622) = dwBytes;
      v840 = dwBytes;
      v841 = GetProcessHeap();
      v842 = HeapAlloc(v841, 8u, v840);
      if ( !v842 )
      {
        v15 = -1073741801;
        goto LABEL_1080;
      }
      v1623 = v842;
      LODWORD(v1622) = 0;
      v1781 = 0;
      v15 = RtlULongLongAdd((unsigned __int64)v842, 4LL, (unsigned __int64 *)&v1627);
      LODWORD(v1894) = v15;
      if ( v15 < 0 )
        goto LABEL_1081;
      if ( v843 + 2 > (_DWORD *)((char *)v843 + HIDWORD(v1622)) )
      {
LABEL_1098:
        v15 = -1073741789;
        goto LABEL_1080;
      }
      v844 = v1627;
      *v843 = 4;
      *v844 = v1781;
      v845 = v1622 + 1;
      LODWORD(v1622) = v1622 + 1;
      if ( (_DWORD)v808 )
      {
        if ( !v1623 )
        {
          v846 = v808;
          v847 = 4LL;
          v848 = RtlUIntAdd(4u, v846, (unsigned int *)&v1610);
          v849 = v1691;
          LODWORD(v14) = 0;
          LODWORD(v1894) = v848;
          v15 = v848;
          if ( v848 >= 0 )
            v849 = v1610;
          v1691 = v849;
          if ( v848 >= 0 )
          {
            LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v849, (unsigned int *)&v1622 + 1);
            v15 = v1894;
            if ( (v1894 & 0x80000000) == 0LL )
            {
              LODWORD(v1622) = v1622 + 1;
              goto LABEL_1118;
            }
          }
LABEL_1117:
          if ( v15 < 0 )
          {
LABEL_1137:
            v804 = v1612;
            goto LABEL_1138;
          }
LABEL_1118:
          if ( v812 )
          {
            if ( v1623 )
            {
              v860 = (int *)v1623;
              v1621 = (size_t)v1623;
              if ( (_DWORD)v1622 )
              {
                while ( 1 )
                {
                  v861 = RtlUIntAdd(v847, *v860, (unsigned int *)&v1610);
                  LODWORD(v1894) = v861;
                  v15 = v861;
                  if ( v861 >= 0 )
                    v863 = v1610;
                  v1705 = v863;
                  if ( v861 < 0 )
                    break;
                  LODWORD(v1894) = RtlULongLongAdd(v862, v863, &v1621);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) != 0LL )
                    break;
                  v860 = (int *)v1621;
                  if ( v864 + 1 >= (unsigned int)v1622 )
                    goto LABEL_1133;
                }
              }
              else
              {
LABEL_1133:
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v860, v847, (unsigned __int64 *)&v1627);
                v15 = v1894;
                if ( (v1894 & 0x80000000) == 0LL )
                {
                  if ( (char *)v865 + v812 + 4 > (char *)v1623 + HIDWORD(v1622) )
                    goto LABEL_1135;
                  v899 = v1668;
                  v900 = v1627;
                  *v865 = v812;
                  memcpy_0(v900, v899, v812);
                  LODWORD(v1622) = v1622 + 1;
                }
              }
            }
            else
            {
              v858 = RtlUIntAdd(v847, v812, (unsigned int *)&v1610);
              v859 = v1705;
              v15 = v858;
              LODWORD(v1894) = v858;
              if ( v858 >= 0 )
                v859 = v1610;
              v1705 = v859;
              if ( v858 >= 0 )
              {
                LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v859, (unsigned int *)&v1622 + 1);
                v15 = v1894;
                if ( (v1894 & 0x80000000) == 0LL )
                {
                  LODWORD(v1622) = v1622 + 1;
                  goto LABEL_1170;
                }
              }
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(v1894) = -1073741811;
          }
          if ( v15 < 0 )
            goto LABEL_1137;
LABEL_1170:
          v1841 = v1801;
          if ( v1623 )
          {
            v903 = (int *)v1623;
            v1621 = (size_t)v1623;
            if ( (_DWORD)v1622 )
            {
              while ( 1 )
              {
                v904 = RtlUIntAdd(v847, *v903, (unsigned int *)&v1610);
                LODWORD(v1894) = v904;
                v15 = v904;
                if ( v904 >= 0 )
                  v906 = v1610;
                v1708 = v906;
                if ( v904 < 0 )
                  break;
                LODWORD(v1894) = RtlULongLongAdd(v905, v906, &v1621);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  break;
                v903 = (int *)v1621;
                if ( v907 + 1 >= (unsigned int)v1622 )
                  goto LABEL_1182;
              }
            }
            else
            {
LABEL_1182:
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v903, v847, (unsigned __int64 *)&v1627);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                if ( v908 + 3 > (_DWORD *)((char *)v1623 + HIDWORD(v1622)) )
                  goto LABEL_1135;
                v909 = v1627;
                *v908 = 8;
                *v909 = v1841;
                LODWORD(v1622) = v1622 + 1;
              }
            }
          }
          else
          {
            v901 = RtlUIntAdd(v847, 8, (unsigned int *)&v1610);
            v902 = v1708;
            v15 = v901;
            LODWORD(v1894) = v901;
            if ( v901 >= 0 )
              v902 = (unsigned int)v1610;
            v1708 = v902;
            if ( v901 >= 0 )
            {
              LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v902, (unsigned int *)&v1622 + 1);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                LODWORD(v1622) = v1622 + 1;
                goto LABEL_1186;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1137;
LABEL_1186:
          if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v902, &v1621) < 0 )
          {
            v15 = -1073741762;
            goto LABEL_1136;
          }
          LODWORD(v1894) = RtlULongLongAdd(v1621, 1LL, &v1621);
          v15 = v1894;
          if ( (v1894 & 0x80000000) == 0LL )
          {
            if ( 2 * (_DWORD)v1621 )
            {
              if ( !v1623 )
              {
                v910 = RtlUIntAdd(v847, 2 * (int)v1621, (unsigned int *)&v1610);
                v911 = v1704;
                v15 = v910;
                LODWORD(v1894) = v910;
                if ( v910 >= 0 )
                  v911 = v1610;
                v1704 = v911;
                if ( v910 >= 0 )
                {
                  LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v911, (unsigned int *)&v1622 + 1);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) == 0LL )
                  {
                    LODWORD(v1622) = v1622 + 1;
                    v15 = 0;
                    LODWORD(v1894) = 0;
                  }
                }
                goto LABEL_1208;
              }
              v912 = 0;
              v913 = (int *)v1623;
              v1621 = (size_t)v1623;
              if ( (_DWORD)v1622 )
              {
                do
                {
                  v914 = RtlUIntAdd(v847, *v913, (unsigned int *)&v1610);
                  LODWORD(v1894) = v914;
                  v15 = v914;
                  if ( v914 >= 0 )
                    v916 = v1610;
                  v1704 = v916;
                  if ( v914 < 0 )
                    goto LABEL_1208;
                  LODWORD(v1894) = RtlULongLongAdd(v915, v916, &v1621);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) != 0LL )
                    goto LABEL_1208;
                  v913 = (int *)v1621;
                }
                while ( ++v912 < (unsigned int)v1622 );
              }
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v913, v847, (unsigned __int64 *)&v1627);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1208;
              if ( (char *)v917 + v918 + 4 <= (char *)v1623 + HIDWORD(v1622) )
              {
                v919 = v1627;
                *v917 = v918;
                memcpy_0(v919, L"feclient-EfsEnabledBasic", (unsigned int)v918);
                LODWORD(v1622) = v1622 + 1;
                goto LABEL_1208;
              }
              v15 = -1073741789;
            }
            else
            {
              v15 = -1073741811;
            }
            LODWORD(v1894) = v15;
          }
LABEL_1208:
          if ( v15 < 0 )
            goto LABEL_1137;
          v1782 = v1696;
          if ( v1623 )
          {
            v922 = (int *)v1623;
            v1621 = (size_t)v1623;
            if ( (_DWORD)v1622 )
            {
              while ( 1 )
              {
                v923 = RtlUIntAdd(v847, *v922, (unsigned int *)&v1610);
                LODWORD(v1894) = v923;
                v15 = v923;
                if ( v923 >= 0 )
                  v925 = v1610;
                v1703 = v925;
                if ( v923 < 0 )
                  break;
                LODWORD(v1894) = RtlULongLongAdd(v924, v925, &v1621);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  break;
                v922 = (int *)v1621;
                if ( v926 + 1 >= (unsigned int)v1622 )
                  goto LABEL_1221;
              }
            }
            else
            {
LABEL_1221:
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v922, v847, (unsigned __int64 *)&v1627);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                if ( v927 + 2 > (_DWORD *)((char *)v1623 + HIDWORD(v1622)) )
                  goto LABEL_1135;
                v928 = v1627;
                *v927 = v847;
                *v928 = v1782;
                LODWORD(v1622) = v1622 + 1;
              }
            }
          }
          else
          {
            v920 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
            v921 = v1703;
            v15 = v920;
            LODWORD(v1894) = v920;
            if ( v920 >= 0 )
              v921 = v1610;
            v1703 = v921;
            if ( v920 >= 0 )
            {
              LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v921, (unsigned int *)&v1622 + 1);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                LODWORD(v1622) = v1622 + 1;
                goto LABEL_1225;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1137;
LABEL_1225:
          v1699 = v847;
          if ( v1623 )
          {
            v931 = (int *)v1623;
            v1621 = (size_t)v1623;
            if ( (_DWORD)v1622 )
            {
              while ( 1 )
              {
                v932 = RtlUIntAdd(v847, *v931, (unsigned int *)&v1610);
                LODWORD(v1894) = v932;
                v15 = v932;
                if ( v932 >= 0 )
                  v934 = v1610;
                v1702 = v934;
                if ( v932 < 0 )
                  break;
                LODWORD(v1894) = RtlULongLongAdd(v933, v934, &v1621);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  break;
                v931 = (int *)v1621;
                if ( v935 + 1 >= (unsigned int)v1622 )
                  goto LABEL_1237;
              }
            }
            else
            {
LABEL_1237:
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v931, v847, (unsigned __int64 *)&v1627);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                if ( v936 + 2 > (_DWORD *)((char *)v1623 + HIDWORD(v1622)) )
                  goto LABEL_1135;
                v937 = v1627;
                *v936 = v847;
                *v937 = v1699;
                LODWORD(v1622) = v1622 + 1;
              }
            }
          }
          else
          {
            v929 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
            v930 = v1702;
            v15 = v929;
            LODWORD(v1894) = v929;
            if ( v929 >= 0 )
              v930 = v1610;
            v1702 = v930;
            if ( v929 >= 0 )
            {
              LODWORD(v1894) = RtlUIntAdd(HIDWORD(v1622), v930, (unsigned int *)&v1622 + 1);
              v15 = v1894;
              if ( (v1894 & 0x80000000) == 0LL )
              {
                LODWORD(v1622) = v1622 + 1;
                goto LABEL_1241;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1137;
LABEL_1241:
          v938 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
          v940 = v1666;
          v15 = v938;
          LODWORD(v1894) = v938;
          if ( v938 >= 0 )
            v940 = v1610;
          v1666 = v940;
          if ( v938 < 0 )
            goto LABEL_1266;
          dwBytes = v940;
          v941 = RtlUIntAdd(v939, 8, (unsigned int *)&v1610);
          LODWORD(v1894) = v941;
          v943 = v942;
          v15 = v941;
          if ( v941 >= 0 )
            v943 = v1610;
          v1666 = v943;
          if ( v941 < 0 )
            goto LABEL_1266;
          LODWORD(v1894) = RtlUIntAdd(v942, v943, &dwBytes);
          v15 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_1266;
          v944 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
          LODWORD(v1894) = v944;
          v15 = v944;
          if ( v944 >= 0 )
            v945 = v1610;
          v1666 = v945;
          if ( v944 < 0 )
            goto LABEL_1266;
          LODWORD(v1894) = RtlUIntAdd(dwBytes, v945, &dwBytes);
          v15 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_1266;
          v946 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
          LODWORD(v1894) = v946;
          v15 = v946;
          if ( v946 >= 0 )
            v947 = v1610;
          v1666 = v947;
          if ( v946 < 0 )
            goto LABEL_1266;
          LODWORD(v1894) = RtlUIntAdd(dwBytes, v947, &dwBytes);
          v15 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_1266;
          v948 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
          LODWORD(v1894) = v948;
          v15 = v948;
          if ( v948 >= 0 )
            v949 = v1610;
          v1666 = v949;
          if ( v948 < 0 )
            goto LABEL_1266;
          LODWORD(v1894) = RtlUIntAdd(dwBytes, v949, &dwBytes);
          v15 = v1894;
          if ( (v1894 & 0x80000000) != 0LL )
            goto LABEL_1266;
          v950 = RtlUIntAdd(v847, v847, (unsigned int *)&v1610);
          LODWORD(v1894) = v950;
          v15 = v950;
          if ( v950 >= 0 )
            v951 = v1610;
          v1666 = v951;
          if ( v950 < 0 )
          {
LABEL_1266:
            v952 = v1699;
          }
          else
          {
            v15 = RtlUIntAdd(dwBytes, v951, &dwBytes);
            LODWORD(v1894) = v15;
            v952 = v1699;
            if ( v15 >= 0 )
              v952 = dwBytes;
          }
          LODWORD(v1653) = v952;
          if ( v15 < 0 )
            goto LABEL_1137;
          v1609 = 0LL;
          pcchLength = 0LL;
          v1657 = 0;
          v953 = 0;
          v1616 = 0LL;
          v1621 = 0LL;
          v1698 = 0;
          v1739 = 0LL;
          v1613 = 0LL;
          dwBytes_4 = 0;
          v1799 = __rdtsc();
          v1662 = 8;
          v956 = RtlUIntAdd(8u, SHIDWORD(v1622), &v1662);
          if ( v956 >= 0 )
          {
            v957 = (v1662 + 7) & 0xFFFFFFF8;
            if ( v957 >= v1662 )
            {
              v1662 = (v1662 + 7) & 0xFFFFFFF8;
              v958 = v957;
              v959 = GetProcessHeap();
              v960 = (char *)HeapAlloc(v959, 8u, v958);
              v955 = 0LL;
              v961 = v960;
              if ( v960 )
              {
                v1628 = (SIZE_T)v960;
                *(_DWORD *)v960 = v1622;
                v956 = RtlULongLongAdd((unsigned __int64)v960, 4LL, &v1628);
                if ( v956 < 0
                  || (v963 = v1628,
                      *(_DWORD *)v1628 = HIDWORD(v1622),
                      v956 = RtlULongLongAdd(v963, v962, &v1628),
                      v956 < 0) )
                {
                  v954 = 0LL;
                }
                else
                {
                  *(_QWORD *)&v961[v1662 - 8] = v1799;
                  memcpy_0((void *)v1628, v1623, HIDWORD(v1622));
                  v953 = v1662;
                  v955 = 0LL;
                  v954 = v961;
                  v1609 = v961;
                  v961 = 0LL;
                }
                if ( v961 )
                {
                  v964 = GetProcessHeap();
                  HeapFree(v964, 0, v961);
                  v954 = v1609;
                  v955 = 0LL;
                }
              }
              else
              {
                v956 = -1073741801;
                v954 = 0LL;
              }
            }
            else
            {
              v956 = -1073741675;
            }
          }
          v15 = v956 | 0x10000000;
          LODWORD(v1894) = v15;
          if ( v15 < 0 )
          {
            v1055 = 0LL;
            goto LABEL_1433;
          }
          v1843 = v955;
          v965 = v955;
          v1844 = (__int64)v955;
          v1845 = v955;
          v1846 = (__int64)v955;
          v1773 = v955;
          v1842 = v955;
          v1668 = v955;
          if ( v954 )
          {
            v967 = v953;
            v1670 = (DirectUI *)v953;
            if ( v953 && (v968 = DirectUI::HAlloc((DirectUI *)(v953 + 8LL)), v1647 = v968, (v969 = v968) != 0LL) )
            {
              v970 = (unsigned __int8 *)v1609;
              v971 = 0;
              LOBYTE(v1611) = 0;
              v972 = 0LL;
              if ( v967 )
              {
                do
                  v971 ^= *((_BYTE *)v1609 + v972++);
                while ( v972 < v967 );
                LOBYTE(v1611) = v971;
              }
              v1643 = 0;
              v973 = v968;
              v1894 = 0xC81ECB17B1B54A58uLL;
              v974 = 0;
              v1619 = 0;
              v975 = -1;
              v1618 = 0;
              v1635 = -1;
              v976 = v967 & 7;
              if ( (v967 & 7) != 0 )
              {
                v1619 = 0;
                v977 = 0;
                v1618 = 0;
                v978 = 0;
                v979 = 56;
                do
                {
                  v980 = (SIZE_T)(v970 + 1);
                  v981 = *v970;
                  v1626 = v980;
                  if ( v978 >= 4 )
                    v977 |= v981 << v979;
                  else
                    v974 |= v981 << (v979 - 32);
                  ++v978;
                  v979 -= 8;
                  v970 = (unsigned __int8 *)v1626;
                }
                while ( v978 < (int)v976 );
                v1618 = v974;
                v1619 = v977;
                v974 ^= 0xB17A307A;
                v982 = v977 ^ 0x42F6B18D;
                v1643 = v974;
                v1635 = v977 ^ 0x42F6B18D;
                v983 = 0;
                if ( (v967 & 7) != 0 )
                {
                  do
                  {
                    if ( v983 >= 4 )
                    {
                      v982 = __ROL4__(v982, 8);
                      v984 = v982;
                    }
                    else
                    {
                      v974 = __ROL4__(v974, 8);
                      v984 = v974;
                    }
                    ++v983;
                    *v973++ = v984;
                  }
                  while ( v983 < (int)v976 );
                  v974 = v1643;
                  v982 = v1635;
                }
                if ( v976 <= 4 )
                {
                  v1635 = 0;
                  v975 = 0;
                  if ( v976 < 4 )
                  {
                    v974 = v974 >> (8 * (4 - v976)) << (8 * (4 - v976));
                    v1643 = v974;
                  }
                }
                else
                {
                  v975 = v982 >> (8 * (8 - v976)) << (8 * (8 - v976));
                  v1635 = v975;
                }
              }
              v985 = v967 >> 3;
              if ( v967 >> 3 )
              {
                v986 = HIDWORD(v1894);
                v987 = v973 + 7;
                v988 = v1619;
                v989 = v970 + 2;
                v990 = v1618;
                LODWORD(v1610) = HIWORD(HIDWORD(v1894));
                v991 = HIWORD(HIDWORD(v1894));
                LODWORD(v1614) = 19032;
                dwBytes = 19032;
                LODWORD(v1661) = WORD1(v1894);
                v992 = WORD2(v1894);
                do
                {
                  v993 = v989[1] | ((*v989 | ((*(v989 - 1) | (*(v989 - 2) << 8)) << 8)) << 8);
                  v994 = v989[5];
                  v995 = (v989[4] | ((v989[3] | (v989[2] << 8)) << 8)) << 8;
                  v989 += 8;
                  v996 = v994 | v995;
                  v997 = v996 ^ v975;
                  v998 = v993 ^ v986 ^ (v997 - dwBytes) ^ v974;
                  v999 = (__ROR4__(v998, 7) + WORD1(v1894) * __ROR4__(v998 ^ v986, 15)) ^ v997;
                  v1000 = (v992 * __ROR4__(v999 - 1313519016, 9) - __ROR4__(v999, 10)) ^ v998;
                  v1001 = (__ROL4__(v1000, 5) + v991 * __ROL4__(v1000 ^ v992, 4)) ^ v999;
                  v1002 = (HIDWORD(v1894) - (v1001 ^ 0xB1B54A58)) ^ v1000;
                  v1003 = (WORD1(v1894) * (v1002 - v1614) - (v1002 >> 6)) ^ v1001;
                  v1004 = (v1614 * (v992 ^ __ROR4__(v1003, 15))) ^ v1002;
                  v1005 = (v992 * (v991 + __ROR4__(~v1004, 3))) ^ v1003;
                  v1006 = (v1005 - HIDWORD(v1894) - dwBytes) ^ v1004;
                  v1007 = (v1661 * (v1006 ^ v991)) ^ __ROR4__(v1006, 10) ^ v1005;
                  v1008 = __ROR4__(v1007, 3) ^ (v992 * __ROL4__(v1007 ^ v1614, 6)) ^ v1006;
                  v1009 = (v1614 * (__ROR4__(v1008, 15) - v991)) ^ v1007;
                  v1010 = (v1009 >> 15) ^ (dwBytes * __ROL4__(v1009 - v992, 3)) ^ (v1009 >> 1) ^ (dwBytes
                                                                                                * (v1009 ^ v991)) ^ v1008;
                  v1011 = (WORD1(v1894) * (v1010 - v992) - (v1010 >> 13)) ^ v1009;
                  v1012 = __ROR4__(v1011, 11) ^ (v992 * __ROR4__(-1313519016 - v1011, 9)) ^ v1010;
                  v1013 = (v1012 - v991 + 1313519016) ^ v1011;
                  v1014 = (dwBytes * (v1013 ^ WORD1(v1894)) - __ROR4__(v1013, 7)) ^ v1012;
                  v1015 = (WORD1(v1894) * __ROL4__(v1014 ^ v991, 4) - __ROR4__(v1014, 16)) ^ v1013;
                  v1016 = (__ROR4__(v1015, 4) + v992 * __ROR4__(-1313519016 - v1015, 10)) ^ v1014;
                  v1017 = __ROR4__(v1016, 9) ^ (v991 * __ROR4__(v1016 + 1313519016, 4)) ^ v1015;
                  v1018 = (dwBytes * __ROL4__(v1017 ^ HIDWORD(v1894), 8) - __ROL4__(v1017, 2)) ^ v1016;
                  v1019 = (WORD1(v1894) * __ROR4__(HIDWORD(v1894) - v1018, 11) - __ROR4__(v1018, 12)) ^ v1017;
                  v1020 = (v1019 >> 8) ^ (v992 * (WORD1(v1894) ^ v1019)) ^ v1018;
                  v986 = HIDWORD(v1894);
                  v1643 = v990 ^ v1020;
                  v1635 = v988 ^ v1020 ^ v1019 ^ HIDWORD(v1894) ^ 0xB1B54A58;
                  v990 = v993;
                  *(v987 - 4) = v1643;
                  v988 = v996;
                  v1643 = __ROR4__(v1643, 8);
                  *v987 = v1635;
                  v987 += 8;
                  v1635 = __ROR4__(v1635, 8);
                  *(v987 - 13) = v1643;
                  v1643 = __ROR4__(v1643, 8);
                  *(v987 - 9) = v1635;
                  v1635 = __ROR4__(v1635, 8);
                  *(v987 - 14) = v1643;
                  v1643 = __ROR4__(v1643, 8);
                  *(v987 - 10) = v1635;
                  v1635 = __ROR4__(v1635, 8);
                  *(v987 - 15) = v1643;
                  *(v987 - 11) = v1635;
                  v974 = __ROR4__(v1643, 8);
                  v975 = __ROR4__(v1635, 8);
                  v1643 = v974;
                  v1635 = v975;
                  --v985;
                }
                while ( v985 );
                v971 = v1611;
                v965 = v1668;
                v967 = (unsigned __int64)v1670;
                v969 = (char *)v1647;
              }
              v1021 = v967 + 8;
              *(_QWORD *)&v969[v967] = v971;
              v1773 = v969;
              v1842 = (__int64 *)(v967 + 8);
              v1843 = &qword_180678920;
              v1844 = 8LL;
              v1846 = 160LL;
              v1845 = (__int64 *)xmmword_1806787E0;
              v1022 = GetProcessHeap();
              v1023 = HeapAlloc(v1022, 8u, 0x30uLL);
              v1024 = v1023;
              if ( v1023 )
              {
                *v1023 = v1021;
                v1025 = GetProcessHeap();
                v1026 = HeapAlloc(v1025, 8u, v1021);
                if ( !v1026 )
                  goto LABEL_1310;
                *((_QWORD *)v1024 + 1) = v1026;
                memcpy_0(v1026, v969, v1021);
                v1024[4] = 160;
                v1027 = GetProcessHeap();
                v1028 = HeapAlloc(v1027, 8u, 0xA0uLL);
                if ( !v1028 )
                  goto LABEL_1310;
                *((_QWORD *)v1024 + 3) = v1028;
                *v1028 = xmmword_1806787E0[0];
                v1028[1] = xmmword_1806787E0[1];
                v1028[2] = xmmword_1806787E0[2];
                v1028[3] = xmmword_1806787E0[3];
                v1028[4] = xmmword_1806787E0[4];
                v1028[5] = xmmword_1806787E0[5];
                v1028[6] = xmmword_1806787E0[6];
                v1028[7] = xmmword_1806787E0[7];
                v1028[8] = xmmword_1806787E0[8];
                v1028[9] = xmmword_1806787E0[9];
                v1024[8] = 8;
                v1029 = GetProcessHeap();
                v1030 = HeapAlloc(v1029, 8u, 8uLL);
                if ( v1030 )
                {
                  *((_QWORD *)v1024 + 5) = v1030;
                  v965 = v1024;
                  *v1030 = qword_180678920;
                  v966 = 0;
                  v1024 = 0LL;
                }
                else
                {
LABEL_1310:
                  v966 = -1073741801;
                }
                if ( v1024 )
                {
                  v1031 = (void *)*((_QWORD *)v1024 + 1);
                  if ( v1031 )
                  {
                    v1032 = GetProcessHeap();
                    HeapFree(v1032, 0, v1031);
                    *((_QWORD *)v1024 + 1) = 0LL;
                  }
                  v1033 = (void *)*((_QWORD *)v1024 + 3);
                  if ( v1033 )
                  {
                    v1034 = GetProcessHeap();
                    HeapFree(v1034, 0, v1033);
                    *((_QWORD *)v1024 + 3) = 0LL;
                  }
                  v1035 = (void *)*((_QWORD *)v1024 + 5);
                  if ( v1035 )
                  {
                    v1036 = GetProcessHeap();
                    HeapFree(v1036, 0, v1035);
                    *((_QWORD *)v1024 + 5) = 0LL;
                  }
                  v1037 = GetProcessHeap();
                  HeapFree(v1037, 0, v1024);
                }
              }
              else
              {
                v966 = -1073741801;
              }
              LODWORD(v14) = dwBytes_4;
              if ( v966 >= 0 )
              {
                v1739 = v965;
                v965 = 0LL;
              }
            }
            else
            {
              v966 = -1073741823;
            }
            v1038 = v1773;
            if ( v1773 )
            {
              v1039 = GetProcessHeap();
              HeapFree(v1039, 0, v1038);
              v1773 = 0LL;
            }
            if ( v965 )
            {
              v1040 = (void *)v965[1];
              if ( v1040 )
              {
                v1041 = GetProcessHeap();
                HeapFree(v1041, 0, v1040);
                v965[1] = 0LL;
              }
              v1042 = (void *)v965[3];
              if ( v1042 )
              {
                v1043 = GetProcessHeap();
                HeapFree(v1043, 0, v1042);
                v965[3] = 0LL;
              }
              v1044 = (void *)v965[5];
              if ( v1044 )
              {
                v1045 = GetProcessHeap();
                HeapFree(v1045, 0, v1044);
                v965[5] = 0LL;
              }
              v1046 = GetProcessHeap();
              HeapFree(v1046, 0, v965);
            }
          }
          else
          {
            v966 = -1073741811;
          }
          v15 = v966 | 0x10000000;
          LODWORD(v1894) = v15;
          if ( v15 < 0 )
            goto LABEL_1432;
          v1047 = (const void **)v1739;
          dwBytes = 4;
          v1049 = RtlUIntAdd(4u, *(_DWORD *)v1739, &dwBytes);
          if ( v1049 < 0
            || (v1049 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1049 < 0)
            || (v1049 = RtlUIntAdd(dwBytes, *((_DWORD *)v1047 + 4), &dwBytes), v1049 < 0)
            || (v1049 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1049 < 0) )
          {
            v1050 = v1701;
          }
          else
          {
            v1049 = RtlUIntAdd(dwBytes, *((_DWORD *)v1047 + 8), &dwBytes);
            v1050 = v1701;
            if ( v1049 >= 0 )
              v1050 = dwBytes;
            v1701 = v1050;
          }
          if ( v1049 >= 0 )
          {
            v1051 = v1050;
            v1052 = GetProcessHeap();
            v1053 = HeapAlloc(v1052, 8u, v1051);
            v1048 = 0LL;
            v1054 = v1053;
            if ( v1053 )
            {
              *v1053 = *(_DWORD *)v1047;
              v1610 = (SIZE_T)v1053;
              v1049 = RtlULongLongAdd((unsigned __int64)v1053, 4LL, &v1610);
              if ( v1049 < 0 )
                goto LABEL_1359;
              memcpy_0((void *)v1610, v1047[1], *(unsigned int *)v1047);
              v1061 = RtlULongLongAdd(v1610, *(unsigned int *)v1047, &v1610);
              v1048 = 0LL;
              v1049 = v1061;
              if ( v1061 < 0 )
                goto LABEL_1359;
              v1062 = v1610;
              *(_DWORD *)v1610 = *((_DWORD *)v1047 + 4);
              v1049 = RtlULongLongAdd(v1062, 4LL, &v1610);
              if ( v1049 < 0 )
                goto LABEL_1359;
              memcpy_0((void *)v1610, v1047[3], *((unsigned int *)v1047 + 4));
              v1063 = RtlULongLongAdd(v1610, *((unsigned int *)v1047 + 4), &v1610);
              v1048 = 0LL;
              v1049 = v1063;
              if ( v1063 < 0
                || (v1064 = v1610,
                    *(_DWORD *)v1610 = *((_DWORD *)v1047 + 8),
                    v1049 = RtlULongLongAdd(v1064, 4LL, &v1610),
                    v1049 < 0)
                || (memcpy_0((void *)v1610, v1047[5], *((unsigned int *)v1047 + 8)),
                    v1065 = RtlULongLongAdd(v1610, *((unsigned int *)v1047 + 8), &v1610),
                    v1048 = 0LL,
                    v1049 = v1065,
                    v1065 < 0) )
              {
LABEL_1359:
                v1055 = v1613;
              }
              else
              {
                LODWORD(v14) = v1701;
                v1055 = v1054;
                v1613 = v1054;
                v1054 = 0LL;
              }
              if ( v1054 )
              {
                v1066 = GetProcessHeap();
                HeapFree(v1066, 0, v1054);
                v1048 = 0LL;
              }
              goto LABEL_1348;
            }
            v1049 = -1073741801;
          }
          v1055 = v1613;
LABEL_1348:
          v15 = v1049 | 0x10000000;
          LODWORD(v1894) = v15;
          if ( v15 < 0 )
            goto LABEL_1433;
          v1847 = v1048;
          v1783 = v1048;
          v1056 = v1048;
          v1848 = v1048;
          v1784 = v1048;
          v1695 = 8;
          v1057 = RtlUIntAdd(8u, v1653, &v1695);
          v15 = v1057 | 0x10000000;
          LODWORD(v1894) = v1057 | 0x10000000;
          if ( v1057 >= 0 )
          {
            v1060 = (v1695 + 7) & 0xFFFFFFF8;
            if ( v1060 >= v1695 )
            {
              v1721 = (v1695 + 7) & 0xFFFFFFF8;
              v1067 = RtlUIntAdd(v1060, v1058, &v1721);
              v1068 = v1720;
              v15 = v1067;
              LODWORD(v1894) = v1067;
              if ( v1067 >= 0 )
                v1068 = v1721;
              v1720 = v1068;
            }
            else
            {
              v15 = -1073741675;
              LODWORD(v1894) = -1073741675;
            }
            if ( v15 < 0 )
              goto LABEL_1433;
            if ( v1623 != v1059 && (unsigned int)v1622 > 1 )
            {
              v1069 = (unsigned int *)v1623;
              v1895 = (unsigned __int64)v1623;
              while ( 1 )
              {
                v1070 = *v1069;
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1069, 4LL, &v1895);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  break;
                LODWORD(v1894) = RtlULongLongAdd(v1895, v1070, &v1895);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  break;
                v1069 = (unsigned int *)v1895;
                if ( v1071 != -1 )
                {
                  LODWORD(v1894) = RtlULongLongAdd(v1895, 4LL, &v1895);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) == 0LL )
                  {
                    v1073 = v1895;
                    v1783 = v1072;
                    if ( !v1072 )
                      v1073 = 0LL;
                    v1847 = v1073;
                  }
                  break;
                }
              }
              if ( v15 < 0 )
                goto LABEL_1433;
              if ( (unsigned int)v1622 > 2 )
              {
                v1074 = (unsigned int *)v1623;
                v1895 = (unsigned __int64)v1623;
                while ( 1 )
                {
                  v1075 = *v1074;
                  LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1074, 4LL, &v1895);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) != 0LL )
                    goto LABEL_1433;
                  LODWORD(v1894) = RtlULongLongAdd(v1895, v1075, &v1895);
                  v15 = v1894;
                  if ( (v1894 & 0x80000000) != 0LL )
                    goto LABEL_1387;
                  v1074 = (unsigned int *)v1895;
                  if ( (unsigned int)(v1077 + 1) >= 2 )
                  {
                    LODWORD(v1894) = RtlULongLongAdd(v1895, 4LL, &v1895);
                    v15 = v1894;
                    if ( (v1894 & 0x80000000) == 0LL )
                    {
                      v1079 = v1895;
                      v1056 = v1078;
                      v1784 = v1078;
                      if ( !v1078 )
                        v1079 = 0LL;
                      v1848 = v1079;
                    }
LABEL_1387:
                    if ( v15 < 0 )
                      goto LABEL_1433;
                    dwBytes = 4;
                    LODWORD(v1894) = RtlUIntAdd(4u, v1076, &dwBytes);
                    v15 = v1894;
                    if ( (v1894 & 0x80000000) != 0LL
                      || (LODWORD(v1894) = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 = v1894, (v1894 & 0x80000000) != 0LL)
                      || (LODWORD(v1894) = RtlUIntAdd(dwBytes, v1080, &dwBytes), v15 = v1894,
                                                                                 (v1894 & 0x80000000) != 0LL)
                      || (LODWORD(v1894) = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 = v1894, (v1894 & 0x80000000) != 0LL) )
                    {
                      v1081 = v1717;
                    }
                    else
                    {
                      v15 = RtlUIntAdd(dwBytes, v1056, &dwBytes);
                      LODWORD(v1894) = v15;
                      v1081 = v1717;
                      if ( v15 >= 0 )
                        v1081 = dwBytes;
                      v1717 = v1081;
                    }
                    if ( v15 < 0 )
                      goto LABEL_1433;
                    if ( v1081 > 0x400000 )
                    {
                      v15 = -2147418113;
                      goto LABEL_1399;
                    }
                    v1657 = v1081;
                    goto LABEL_1401;
                  }
                }
              }
            }
            v15 = -1073741811;
            LODWORD(v1894) = -1073741811;
          }
LABEL_1401:
          if ( v15 < 0 )
          {
LABEL_1433:
            v1098 = v1609;
            LODWORD(v14) = 0;
            if ( v1609 )
            {
              v1099 = GetProcessHeap();
              HeapFree(v1099, 0, v1098);
            }
            v1100 = v1739;
            if ( v1739 )
            {
              v1101 = (void *)*((_QWORD *)v1739 + 1);
              if ( v1101 )
              {
                v1102 = GetProcessHeap();
                HeapFree(v1102, 0, v1101);
                v1100[1] = 0LL;
              }
              v1103 = (void *)v1100[3];
              if ( v1103 )
              {
                v1104 = GetProcessHeap();
                HeapFree(v1104, 0, v1103);
                v1100[3] = 0LL;
              }
              v1105 = (void *)v1100[5];
              if ( v1105 )
              {
                v1106 = GetProcessHeap();
                HeapFree(v1106, 0, v1105);
                v1100[5] = 0LL;
              }
              v1107 = GetProcessHeap();
              HeapFree(v1107, 0, v1100);
              v1739 = 0LL;
            }
            if ( v1055 )
            {
              v1108 = GetProcessHeap();
              HeapFree(v1108, 0, v1055);
            }
            v1109 = (void *)pcchLength;
            if ( pcchLength )
            {
              v1110 = GetProcessHeap();
              HeapFree(v1110, 0, v1109);
            }
            v1111 = (_QWORD *)v1616;
            if ( v1616 )
            {
              v1112 = *(void **)(v1616 + 8);
              if ( v1112 )
              {
                v1113 = GetProcessHeap();
                HeapFree(v1113, 0, v1112);
                v1111[1] = 0LL;
              }
              v1114 = (void *)v1111[3];
              if ( v1114 )
              {
                v1115 = GetProcessHeap();
                HeapFree(v1115, 0, v1114);
                v1111[3] = 0LL;
              }
              v1116 = (void *)v1111[5];
              if ( v1116 )
              {
                v1117 = GetProcessHeap();
                HeapFree(v1117, 0, v1116);
                v1111[5] = 0LL;
              }
              v1118 = GetProcessHeap();
              HeapFree(v1118, 0, v1111);
            }
            v1119 = (void *)v1621;
            if ( v1621 )
            {
              v1120 = GetProcessHeap();
              HeapFree(v1120, 0, v1119);
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            if ( !(_DWORD)v1671 )
            {
LABEL_1459:
              v15 = -1073425151;
              goto LABEL_1136;
            }
            if ( v1672 )
            {
              v1647 = v1672;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1672, 4LL, (unsigned __int64 *)&v1647);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
              {
                v1246 = v1786;
                v1247 = v1850;
              }
              else
              {
                v1247 = (int *)v1647;
                v1786 = v1246;
                if ( !v1246 )
                  v1247 = 0LL;
                v1850 = v1247;
              }
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1137;
              if ( v1246 != 4 )
                goto LABEL_1135;
              v1676 = *v1247;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1894) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            v15 = v1676;
            if ( v1676 == -805306333 )
              v15 = -2147024774;
            LODWORD(v1894) = v15;
            v1676 = v15;
            if ( v15 != -2147024774 && v15 < 0 )
              goto LABEL_1137;
            if ( (_DWORD)v1671 != 6 )
              goto LABEL_1459;
            if ( v1672 )
            {
              v1248 = v1672;
              v1609 = v1672;
              do
              {
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1248, 4LL, (unsigned __int64 *)&v1609);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_1627;
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v1249, (unsigned __int64 *)&v1609);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_1627;
                v1248 = v1609;
              }
              while ( v1250 == -1 );
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
              {
LABEL_1627:
                v1251 = v1787;
                v1252 = v1851;
                goto LABEL_1628;
              }
              v1252 = v1609;
              v1787 = v1251;
              if ( !v1251 )
                v1252 = 0LL;
              v1851 = v1252;
LABEL_1628:
              if ( v15 < 0 )
                goto LABEL_1137;
              if ( v1251 != 8 )
                goto LABEL_1135;
              v1856 = *v1252;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1894) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            if ( v1672 )
            {
              v1253 = v1672;
              v1609 = v1672;
              do
              {
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1253, 4LL, (unsigned __int64 *)&v1609);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_1642;
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v1254, (unsigned __int64 *)&v1609);
                v15 = v1894;
                if ( (v1894 & 0x80000000) != 0LL )
                  goto LABEL_1642;
                v1253 = v1609;
              }
              while ( (unsigned int)(v1255 + 1) < 2 );
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
              {
LABEL_1642:
                v1256 = v1788;
                v1257 = v1852;
                goto LABEL_1643;
              }
              v1257 = v1609;
              v1788 = v1256;
              if ( !v1256 )
                v1257 = 0LL;
              v1852 = v1257;
LABEL_1643:
              if ( v15 < 0 )
                goto LABEL_1137;
              if ( v1256 != 4 )
                goto LABEL_1135;
              v1744 = *v1257;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1894) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            if ( !v1672 )
            {
              v15 = -1073741811;
              goto LABEL_1136;
            }
            v1258 = v1672;
            v1609 = v1672;
            while ( 1 )
            {
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1258, 4LL, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                break;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v1259, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                break;
              v1258 = v1609;
              if ( (unsigned int)(v1260 + 1) >= 3 )
              {
                LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
                v15 = v1894;
                if ( (v1894 & 0x80000000) == 0LL )
                {
                  v1262 = v1609;
                  v1789 = v1261;
                  if ( !v1261 )
                    v1262 = 0LL;
                  v1853 = v1262;
                }
                break;
              }
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            v1263 = (unsigned int *)v1672;
            v1609 = v1672;
            do
            {
              v1264 = *v1263;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1263, 4LL, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1666;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v1264, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1666;
              v1263 = (unsigned int *)v1609;
            }
            while ( (unsigned int)(v1265 + 1) < 4 );
            LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
            v15 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
LABEL_1666:
              v1266 = v1790;
              v1267 = v1854;
              goto LABEL_1667;
            }
            v1267 = (unsigned int *)v1609;
            v1790 = v1266;
            if ( !v1266 )
              v1267 = 0LL;
            v1854 = v1267;
LABEL_1667:
            if ( v15 < 0 )
            {
              v1268 = v1742;
            }
            else
            {
              if ( v1266 != 4 )
                goto LABEL_1135;
              v1268 = *v1267;
              v1742 = *v1267;
            }
            if ( v15 < 0 )
              goto LABEL_1137;
            v1269 = (unsigned int *)v1672;
            v1609 = v1672;
            do
            {
              v1270 = *v1269;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1269, 4LL, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1680;
              LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, v1270, (unsigned __int64 *)&v1609);
              v15 = v1894;
              if ( (v1894 & 0x80000000) != 0LL )
                goto LABEL_1680;
              v1269 = (unsigned int *)v1609;
            }
            while ( (unsigned int)(v1273 + 1) < 5 );
            LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
            v15 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
            {
LABEL_1680:
              v1274 = v1743;
              v1275 = v1855;
              goto LABEL_1681;
            }
            v1275 = v1609;
            v1743 = v1274;
            if ( !v1274 )
              v1275 = 0LL;
            v1855 = v1275;
LABEL_1681:
            if ( v15 < 0 )
            {
              v1276 = v1728;
LABEL_1685:
              if ( v15 < 0 )
                goto LABEL_1137;
              if ( v1801 == v1856 )
              {
                v1722 = v1744;
                v1718 = v1268;
                v1696 = v1276;
                if ( v1268 > 4 || v1271 > 4 )
                {
                  v15 = -2147024774;
                  LODWORD(v1894) = -2147024774;
                  goto LABEL_1137;
                }
                memcpy_0(v1652, v1272, v1271);
                if ( v1676 )
                  v15 = v1676;
                goto LABEL_1136;
              }
              goto LABEL_1459;
            }
            if ( v1274 == 4 )
            {
              v1276 = *v1275;
              v1728 = *v1275;
              goto LABEL_1685;
            }
LABEL_1135:
            v15 = -1073741789;
LABEL_1136:
            LODWORD(v1894) = v15;
            goto LABEL_1137;
          }
          v1082 = v1657;
          v1083 = GetProcessHeap();
          v1084 = (unsigned int *)HeapAlloc(v1083, 8u, v1082);
          v1085 = v1084;
          if ( !v1084 )
          {
            v15 = -805306345;
LABEL_1399:
            LODWORD(v1894) = v15;
            goto LABEL_1433;
          }
          pcchLength = (size_t)v1084;
          v1086 = v1613;
          if ( !v1613 )
          {
            v15 = -2147024809;
            LODWORD(v1894) = -2147024809;
LABEL_1418:
            v1055 = v1086;
            goto LABEL_1433;
          }
          v1882 = (int)v14;
          v1087 = 0;
          v1881[0] = v1613;
          v1881[1] = v1084;
          v1883 = v1657;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1849)
            && (v1090 = GetProcAddress(v1849, "NtQuerySystemInformation")) != 0LL )
          {
            v1091 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1090)(134LL, v1881);
            v1089 = v1657;
            v15 = v1091 | 0x10000000;
            if ( v1091 >= 0 )
              v1089 = v1883;
            v1657 = v1089;
          }
          else
          {
            v1088 = GetLastError();
            LODWORD(v1894) = v1088;
            v15 = v1088;
            if ( v1088 > 0 )
            {
              v15 = (unsigned __int16)v1088 | 0x80070000;
              LODWORD(v1894) = v15;
            }
            v1089 = v1657;
            if ( v15 < 0 )
            {
LABEL_1416:
              if ( v15 == -805306333 )
              {
                v15 = -2147024774;
                LODWORD(v1894) = -2147024774;
                goto LABEL_1418;
              }
              if ( v15 < 0 )
                goto LABEL_1418;
              v1647 = 0LL;
              if ( v1089 < 4 )
              {
                v1092 = -1073741762;
                v1093 = 0LL;
                goto LABEL_1428;
              }
              v1094 = *v1085;
              v1095 = -1LL;
              v1096 = -1LL;
              if ( v1085 + 1 >= v1085 )
                v1096 = (unsigned __int64)(v1085 + 1);
              v1092 = v1085 + 1 < v1085 ? 0xC0000095 : 0;
              if ( v1085 + 1 < v1085 )
                goto LABEL_1427;
              if ( v1089 - 4 >= (unsigned int)v1094 )
              {
                v1121 = -1LL;
                if ( v1096 + v1094 >= v1096 )
                  v1121 = v1096 + v1094;
                v1092 = v1096 + v1094 < v1096 ? 0xC0000095 : 0;
                if ( v1096 + v1094 < v1096 )
                  goto LABEL_1427;
                v1122 = -1;
                if ( (unsigned int)v1094 < 0xFFFFFFFC )
                  v1122 = v1094 + 4;
                v1092 = (unsigned int)v1094 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v1094 + 4) < 4 )
                  goto LABEL_1427;
                if ( v1089 - v1122 >= 4 )
                {
                  v1123 = *(unsigned int *)v1121;
                  LODWORD(v1610) = *(_DWORD *)v1121;
                  v1124 = -1LL;
                  if ( v1121 + 4 >= v1121 )
                    v1124 = v1121 + 4;
                  v1092 = v1121 + 4 < v1121 ? 0xC0000095 : 0;
                  if ( v1121 + 4 < v1121 )
                    goto LABEL_1427;
                  v1125 = v1122 + 4;
                  v1126 = -1;
                  if ( v1122 + 4 >= v1122 )
                    v1126 = v1122 + 4;
                  v1092 = v1125 < v1122 ? 0xC0000095 : 0;
                  if ( v1125 < v1122 )
                    goto LABEL_1427;
                  if ( v1089 - v1126 >= (unsigned int)v1123 )
                  {
                    if ( v1124 + v1123 >= v1124 )
                      v1095 = v1124 + v1123;
                    v1092 = v1124 + v1123 < v1124 ? 0xC0000095 : 0;
                    if ( v1124 + v1123 < v1124 )
                      goto LABEL_1427;
                    v1127 = v1123 + v1126;
                    v1128 = -1;
                    if ( (unsigned int)v1123 + v1126 >= v1126 )
                      v1128 = v1123 + v1126;
                    v1092 = v1127 < v1126 ? 0xC0000095 : 0;
                    if ( v1127 < v1126 )
                      goto LABEL_1427;
                    if ( v1089 - v1128 >= 4 )
                    {
                      v1129 = *(_DWORD *)v1095;
                      v1130 = -1LL;
                      LODWORD(v1615) = *(_DWORD *)v1095;
                      if ( v1095 + 4 >= v1095 )
                        v1130 = v1095 + 4;
                      v1092 = v1095 + 4 < v1095 ? 0xC0000095 : 0;
                      v1626 = v1130;
                      if ( v1095 + 4 < v1095 )
                        goto LABEL_1427;
                      v1131 = v1128 + 4;
                      v1132 = -1;
                      if ( v1128 + 4 >= v1128 )
                        v1132 = v1128 + 4;
                      v1092 = v1131 < v1128 ? 0xC0000095 : 0;
                      if ( v1131 < v1128 )
                        goto LABEL_1427;
                      if ( v1089 - v1132 >= v1129 )
                      {
                        v1133 = v1129 + v1132;
                        v1134 = -1;
                        if ( v1129 + v1132 >= v1132 )
                          v1134 = v1129 + v1132;
                        v1092 = v1133 < v1132 ? 0xC0000095 : 0;
                        if ( v1133 < v1132 )
                          goto LABEL_1427;
                        if ( v1089 == v1134 && (unsigned int)v1094 + v1129 + (_DWORD)v1123 + 12LL == v1089 )
                        {
                          v1135 = GetProcessHeap();
                          v1136 = HeapAlloc(v1135, 8u, 0x30uLL);
                          v1137 = v1136;
                          if ( !v1136 )
                          {
                            v1092 = -1073741801;
                            v1087 = 0;
LABEL_1517:
                            v1093 = (unsigned int *)v1647;
                            v1157 = 0LL;
                            if ( v1092 < 0 )
                            {
                              v1157 = v1647;
                              v1093 = 0LL;
                            }
                            v1616 = (SIZE_T)v1093;
                            if ( v1157 )
                            {
                              v1158 = (void *)v1157[1];
                              if ( v1158 )
                              {
                                v1159 = GetProcessHeap();
                                HeapFree(v1159, 0, v1158);
                                v1157[1] = 0LL;
                              }
                              v1160 = (void *)v1157[3];
                              if ( v1160 )
                              {
                                v1161 = GetProcessHeap();
                                HeapFree(v1161, 0, v1160);
                                v1157[3] = 0LL;
                              }
                              v1162 = (void *)v1157[5];
                              if ( v1162 )
                              {
                                v1163 = GetProcessHeap();
                                HeapFree(v1163, 0, v1162);
                                v1157[5] = 0LL;
                              }
                              v1164 = GetProcessHeap();
                              HeapFree(v1164, 0, v1157);
                              v1093 = (unsigned int *)v1616;
                            }
LABEL_1428:
                            v15 = v1092 | 0x10000000;
                            LODWORD(v1894) = v15;
                            if ( v15 < 0 )
                            {
LABEL_1432:
                              v1055 = v1613;
                              goto LABEL_1433;
                            }
                            v1711 = 0LL;
                            v1097 = 0LL;
                            v1800 = 0LL;
                            if ( !v1093
                              || (v1165 = (unsigned __int8 *)*((_QWORD *)v1093 + 1), (v1647 = v1165) == 0LL)
                              || !*v1093 )
                            {
                              v15 = -805306355;
LABEL_1431:
                              LODWORD(v1894) = v15;
                              goto LABEL_1432;
                            }
                            v1166 = *v1093;
                            LODWORD(v1615) = 0;
                            if ( v1166 )
                            {
                              v1167 = v1166 - 8;
                              v1668 = (void *)v1167;
                              v1670 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1167);
                              v1169 = v1670;
                              if ( v1670 )
                              {
                                v1895 = 0x7F1137FAB69605ELL;
                                LOBYTE(v1168) = 0;
                                v1170 = v1165;
                                LOBYTE(v1611) = 0;
                                v1171 = v1670;
                                v1172 = v1167 & 7;
                                if ( (v1167 & 7) != 0 )
                                {
                                  v1631 = -1;
                                  v1639 = 0;
                                  v1173 = 0;
                                  LODWORD(v1614) = 0;
                                  v1174 = 0;
                                  v1175 = 56;
                                  do
                                  {
                                    v1176 = v1170 + 1;
                                    v1177 = *v1170;
                                    if ( v1174 >= 4 )
                                      v1087 |= v1177 << v1175;
                                    else
                                      v1173 |= v1177 << (v1175 - 32);
                                    ++v1174;
                                    v1175 -= 8;
                                    v1170 = v1176;
                                  }
                                  while ( v1174 < (int)v1172 );
                                  LODWORD(v1614) = v1173;
                                  v1178 = v1173 ^ 0x92F65A5;
                                  v1639 = v1178;
                                  v1179 = v1087 ^ 0x699A899C;
                                  v1180 = 0;
                                  v1631 = v1087 ^ 0x699A899C;
                                  if ( (v1167 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v1180 >= 4 )
                                      {
                                        v1179 = __ROL4__(v1179, 8);
                                        v1181 = v1179;
                                      }
                                      else
                                      {
                                        v1178 = __ROL4__(v1178, 8);
                                        v1181 = v1178;
                                      }
                                      ++v1180;
                                      *(_BYTE *)v1171 = v1181;
                                      v1171 = (DirectUI *)((char *)v1171 + 1);
                                    }
                                    while ( v1180 < (int)v1172 );
                                    v1178 = v1639;
                                    v1179 = v1631;
                                  }
                                  if ( v1172 <= 4 )
                                  {
                                    v1631 = 0;
                                    v1182 = 0;
                                    if ( v1172 < 4 )
                                    {
                                      v1178 = v1178 >> (8 * (4 - v1172)) << (8 * (4 - v1172));
                                      v1639 = v1178;
                                    }
                                  }
                                  else
                                  {
                                    v1182 = v1179 >> (8 * (8 - v1172)) << (8 * (8 - v1172));
                                    v1631 = v1182;
                                  }
                                }
                                else
                                {
                                  LODWORD(v1614) = 0;
                                  v1087 = -1;
                                  v1182 = 0;
                                  v1631 = 0;
                                  v1178 = 0;
                                  v1639 = 0;
                                }
                                v1183 = v1167 >> 3;
                                if ( v1167 >> 3 )
                                {
                                  v1168 = (void *)HIDWORD(v1895);
                                  v1184 = (char *)v1171 + 7;
                                  v1185 = v1614;
                                  dwBytes = 24670;
                                  v1186 = WORD2(v1895);
                                  LODWORD(v1610) = WORD1(v1895);
                                  v1187 = v1170 + 2;
                                  v1188 = HIWORD(HIDWORD(v1895));
                                  v1619 = WORD2(v1895);
                                  do
                                  {
                                    v1189 = v1187[1] | ((*v1187 | ((*(v1187 - 1) | (*(v1187 - 2) << 8)) << 8)) << 8);
                                    v1190 = v1189 ^ v1178;
                                    v1191 = v1187[4] | ((v1187[3] | (v1187[2] << 8)) << 8);
                                    v1192 = v1187[5];
                                    v1626 = (SIZE_T)(v1187 + 8);
                                    v1193 = v1192 | (v1191 << 8);
                                    v1194 = (unsigned int)v1168 ^ v1190 ^ v1193 ^ v1182 ^ 0xAB69605E;
                                    v1195 = (__ROL4__(v1194, 10) + v1186 * __ROL4__(v1194 + 1419157410, 5)) ^ v1190;
                                    v1196 = (WORD1(v1895) * __ROR4__(v1195 + (_DWORD)v1168, 9) - __ROL4__(v1195, 2)) ^ v1194;
                                    v1197 = (dwBytes * (v1196 - v1186) - (v1196 >> 13)) ^ v1195;
                                    v1198 = (v1188 * __ROL4__(WORD1(v1895) ^ v1197, 6) - __ROL4__(v1197, 2)) ^ v1196;
                                    v1199 = ((_DWORD)v1168 - (v1198 ^ 0xAB69605E)) ^ v1197;
                                    v1200 = (v1610 * (v1186 ^ v1199)) ^ __ROR4__(v1199, 6) ^ v1198;
                                    v1201 = (__ROL4__(v1200, 2) + dwBytes * __ROR4__(v1200 + (_DWORD)v1168, 15)) ^ v1199;
                                    v1202 = (v1188 * __ROR4__(v1201 + 1419157410, 14) - __ROL4__(v1201, 8)) ^ v1200;
                                    v1203 = __ROR4__(v1202, 10) ^ (v1186 * __ROR4__(v1202 ^ 0xAB69605E, 12)) ^ v1201;
                                    v1204 = (v1203 >> 10) ^ (WORD1(v1895) * (v1203 ^ v1188)) ^ v1202;
                                    v1205 = (v1188 * (dwBytes + __ROR4__(~v1204, 5))) ^ v1203;
                                    v1206 = v1204 ^ (v1205 - v1188) ^ 0xAB69605E;
                                    v1207 = ((v1206 >> 2) + v1619 * __ROL4__(v1206 ^ v1188, 2)) ^ v1205;
                                    v1208 = (__ROL4__(v1207, 7) + WORD1(v1895) * __ROR4__(v1207 - (_DWORD)v1168, 6)) ^ v1206;
                                    v1209 = (dwBytes * (v1619 ^ v1208) + __ROR4__(v1208, 9)) ^ v1207;
                                    v1210 = (__ROL4__(v1209, 7) + v1188 * __ROL4__(WORD1(v1895) ^ v1209, 5)) ^ v1208;
                                    v1211 = (unsigned int)v1168 ^ v1209 ^ v1210 ^ 0xAB69605E;
                                    v1212 = (v1619 * (__ROR4__(v1211, 3) - WORD1(v1895))) ^ v1210;
                                    v1213 = (dwBytes * __ROR4__(v1212 - (_DWORD)v1168, 1) - __ROR4__(v1212, 6)) ^ v1211;
                                    v1214 = (__ROL4__(v1213, 14) + v1188 * __ROL4__(v1213 - 1419157410, 3)) ^ v1212;
                                    v1215 = (v1619 * __ROL4__(v1214 - 1419157410, 15) - __ROR4__(v1214, 14)) ^ v1213;
                                    v1216 = (v1215 >> 3) ^ (WORD1(v1895) * (v1215 ^ dwBytes)) ^ v1214;
                                    v1217 = __ROL4__(v1216, 2);
                                    v1218 = __ROL4__((unsigned int)v1168 ^ v1216, 4);
                                    v1219 = v1087 ^ v1216;
                                    v1087 = v1193;
                                    v1631 = v1219;
                                    v1186 = v1619;
                                    v1220 = v1185 ^ v1217 ^ (dwBytes * v1218);
                                    v1185 = v1189;
                                    v1221 = v1220 ^ v1215;
                                    v1187 = (unsigned __int8 *)v1626;
                                    v1639 = v1221;
                                    *(v1184 - 4) = v1221;
                                    v1639 = __ROR4__(v1639, 8);
                                    *v1184 = v1631;
                                    v1184 += 8;
                                    v1631 = __ROR4__(v1631, 8);
                                    *(v1184 - 13) = v1639;
                                    v1639 = __ROR4__(v1639, 8);
                                    *(v1184 - 9) = v1631;
                                    v1631 = __ROR4__(v1631, 8);
                                    *(v1184 - 14) = v1639;
                                    v1639 = __ROR4__(v1639, 8);
                                    *(v1184 - 10) = v1631;
                                    v1631 = __ROR4__(v1631, 8);
                                    *(v1184 - 15) = v1639;
                                    *(v1184 - 11) = v1631;
                                    v1178 = __ROR4__(v1639, 8);
                                    v1182 = __ROR4__(v1631, 8);
                                    v1639 = v1178;
                                    v1631 = v1182;
                                    --v1183;
                                  }
                                  while ( v1183 );
                                  LOBYTE(v1168) = v1611;
                                  v1167 = (unsigned __int64)v1668;
                                  v1169 = v1670;
                                }
                                for ( m = 0LL; m < v1167; ++m )
                                  LOBYTE(v1168) = *((_BYTE *)v1169 + m) ^ (unsigned __int8)v1168;
                                if ( (unsigned __int8)v1168 == *(_QWORD *)((char *)v1647 + v1167) )
                                {
                                  v1097 = v1169;
                                  v1711 = v1169;
                                  v1800 = v1167;
                                  v1169 = 0LL;
                                  v1223 = v1615;
                                }
                                else
                                {
                                  v1097 = v1711;
                                  v1223 = -1073425151;
                                }
                                if ( v1169 )
                                {
                                  DirectUI::HFree(v1169, v1168);
                                  v1097 = v1711;
                                }
                                if ( v1223 >= 0 )
                                {
                                  v1224 = v1800;
                                  v1225 = v1097;
                                  v1621 = (size_t)v1097;
                                  v1097 = 0LL;
                                  v1711 = 0LL;
                                  v1698 = v1800;
                                  v15 = 0x10000000;
                                  goto LABEL_1563;
                                }
                              }
                              else
                              {
                                v1097 = v1711;
                              }
                            }
                            v1224 = v1698;
                            v15 = -805306367;
                            v1225 = (_DWORD *)v1621;
LABEL_1563:
                            LODWORD(v1894) = v15;
                            if ( v1097 )
                            {
                              v1226 = GetProcessHeap();
                              HeapFree(v1226, 0, v1097);
                              v1224 = v1698;
                              v1711 = 0LL;
                            }
                            if ( v15 < 0 )
                              goto LABEL_1432;
                            dwBytes = 0;
                            v1628 = (SIZE_T)v1225;
                            if ( v1224 >= 4 )
                            {
                              LODWORD(v1615) = *v1225;
                              v1228 = RtlULongLongAdd((unsigned __int64)v1225, 4LL, &v1628);
                              if ( v1228 < 0 )
                                goto LABEL_1599;
                              v1228 = RtlUIntAdd(0, v1227, &dwBytes);
                              if ( v1228 < 0 )
                                goto LABEL_1599;
                              if ( v1229 - dwBytes >= v1230 )
                              {
                                v1231 = *(unsigned int *)v1628;
                                v1228 = RtlULongLongAdd(v1628, v1230, &v1628);
                                if ( v1228 < 0 )
                                  goto LABEL_1599;
                                v1228 = RtlUIntAdd(dwBytes, v1232, &dwBytes);
                                if ( v1228 < 0 )
                                  goto LABEL_1599;
                                if ( v1233 - dwBytes >= (unsigned int)v1231 )
                                {
                                  v1228 = RtlUIntAdd(dwBytes, v1231, &dwBytes);
                                  if ( v1228 < 0 )
                                    goto LABEL_1599;
                                  v1236 = (const void *)v1628;
                                  if ( (unsigned __int64)v1225 + v1234 >= v1628 + v1231
                                    && (unsigned __int64)v1225 + v1234 - v1231 - v1628 < 8 )
                                  {
                                    LODWORD(v1614) = (_DWORD)v1235;
                                    v1237 = v1235;
                                    v1228 = (int)v1235;
                                    if ( !v1628 )
                                      goto LABEL_1588;
                                    v1228 = RtlULongLongAdd(v1628, (unsigned int)v1231, &v1626);
                                    if ( v1228 < 0 )
                                      goto LABEL_1596;
                                    v1239 = v1626;
                                    if ( (unsigned __int64)v1236 < v1626 )
                                    {
                                      do
                                      {
                                        v1228 = RtlULongLongAdd((unsigned __int64)v1238, 4LL, &v1626);
                                        if ( v1228 < 0 )
                                          goto LABEL_1599;
                                        if ( v1626 > v1241 )
                                          goto LABEL_1591;
                                        v1242 = RtlUIntAdd(4u, *v1240, (unsigned int *)&v1610);
                                        v1228 = v1242;
                                        if ( v1242 >= 0 )
                                          v1244 = v1610;
                                        v1785 = v1244;
                                        if ( v1242 < 0 )
                                          goto LABEL_1599;
                                        v1228 = RtlULongLongAdd(v1243, v1244, (unsigned __int64 *)&v1668);
                                        if ( v1228 < 0 )
                                          goto LABEL_1599;
                                        v1238 = v1668;
                                        if ( (unsigned __int64)v1668 > v1239 )
                                          goto LABEL_1591;
                                        LODWORD(v1614) = v1614 + 1;
                                      }
                                      while ( (unsigned __int64)v1668 < v1239 );
                                    }
                                    if ( v1238 == (void *)v1239 )
                                    {
LABEL_1588:
                                      if ( (_DWORD)v1231 )
                                      {
                                        v1245 = GetProcessHeap();
                                        v1237 = HeapAlloc(v1245, 8u, v1231);
                                        if ( !v1237 )
                                        {
                                          v1228 = -1073741801;
                                          goto LABEL_1596;
                                        }
                                        v1228 = 0;
                                      }
                                      if ( v1236 )
                                        memcpy_0(v1237, v1236, v1231);
                                      v1671 = __PAIR64__(v1231, v1614);
                                      v1672 = v1237;
LABEL_1596:
                                      if ( v1228 < 0 || (_DWORD)v1615 == (_DWORD)v1671 )
                                        goto LABEL_1599;
                                      goto LABEL_1598;
                                    }
LABEL_1591:
                                    v1228 = -1073741811;
LABEL_1599:
                                    v15 = v1228 | 0x10000000;
                                    goto LABEL_1431;
                                  }
                                }
                              }
                            }
LABEL_1598:
                            v1228 = -1073741762;
                            goto LABEL_1599;
                          }
                          if ( v1096 )
                          {
                            *(_DWORD *)v1136 = v1094;
                            v1138 = v1094;
                            v1139 = GetProcessHeap();
                            v1140 = HeapAlloc(v1139, 8u, v1094);
                            v1087 = 0;
                            if ( !v1140 )
                            {
LABEL_1497:
                              v1092 = -1073741801;
                              goto LABEL_1509;
                            }
                            v1137[1] = v1140;
                            memcpy_0(v1140, (const void *)v1096, v1138);
                          }
                          else
                          {
                            v1087 = 0;
                            *(_DWORD *)v1136 = 0;
                            v1136[1] = 0LL;
                          }
                          if ( v1124 )
                          {
                            v1141 = v1610;
                            *((_DWORD *)v1137 + 4) = v1610;
                            v1142 = v1141;
                            v1143 = GetProcessHeap();
                            v1144 = HeapAlloc(v1143, 8u, v1142);
                            if ( !v1144 )
                              goto LABEL_1497;
                            v1137[3] = v1144;
                            memcpy_0(v1144, (const void *)v1124, v1142);
                          }
                          else
                          {
                            *((_DWORD *)v1137 + 4) = 0;
                            v1137[3] = 0LL;
                          }
                          v1145 = (const void *)v1626;
                          if ( v1626 )
                          {
                            v1146 = v1615;
                            *((_DWORD *)v1137 + 8) = v1615;
                            v1147 = v1146;
                            v1148 = GetProcessHeap();
                            v1149 = HeapAlloc(v1148, 8u, v1147);
                            if ( !v1149 )
                              goto LABEL_1497;
                            v1137[5] = v1149;
                            memcpy_0(v1149, v1145, v1147);
                          }
                          else
                          {
                            *((_DWORD *)v1137 + 8) = 0;
                            v1137[5] = 0LL;
                          }
                          v1647 = v1137;
                          v1092 = 0;
                          v1137 = 0LL;
LABEL_1509:
                          if ( v1137 )
                          {
                            v1150 = (void *)v1137[1];
                            if ( v1150 )
                            {
                              v1151 = GetProcessHeap();
                              HeapFree(v1151, 0, v1150);
                              v1137[1] = 0LL;
                            }
                            v1152 = (void *)v1137[3];
                            if ( v1152 )
                            {
                              v1153 = GetProcessHeap();
                              HeapFree(v1153, 0, v1152);
                              v1137[3] = 0LL;
                            }
                            v1154 = (void *)v1137[5];
                            if ( v1154 )
                            {
                              v1155 = GetProcessHeap();
                              HeapFree(v1155, 0, v1154);
                              v1137[5] = 0LL;
                            }
                            v1156 = GetProcessHeap();
                            HeapFree(v1156, 0, v1137);
                          }
                          goto LABEL_1517;
                        }
                      }
                    }
                  }
                }
              }
              v1092 = -1073741762;
LABEL_1427:
              v1093 = (unsigned int *)v1616;
              v1087 = 0;
              goto LABEL_1428;
            }
            v15 = -2147467259;
          }
          LODWORD(v1894) = v15;
          goto LABEL_1416;
        }
        v850 = (int *)v1623;
        v1621 = (size_t)v1623;
        if ( v845 )
        {
          while ( 1 )
          {
            v851 = RtlUIntAdd(4u, *v850, (unsigned int *)&v1610);
            LODWORD(v1894) = v851;
            v15 = v851;
            if ( v851 >= 0 )
              v854 = v1610;
            v1691 = v854;
            if ( v851 < 0 )
              break;
            LODWORD(v1894) = RtlULongLongAdd(v853, v854, &v1621);
            v15 = v1894;
            if ( (v1894 & 0x80000000) != 0LL )
              goto LABEL_1115;
            v850 = (int *)v1621;
            if ( v855 + 1 >= (unsigned int)v1622 )
              goto LABEL_1112;
          }
          v847 = v852;
          goto LABEL_1116;
        }
LABEL_1112:
        LODWORD(v1894) = RtlULongLongAdd((unsigned __int64)v850, 4LL, (unsigned __int64 *)&v1627);
        v15 = v1894;
        if ( (v1894 & 0x80000000) == 0LL )
        {
          if ( (char *)v856 + v808 + 4 > (char *)v1623 + HIDWORD(v1622) )
            goto LABEL_1098;
          v857 = v1627;
          *v856 = v808;
          memcpy_0(v857, v14, v808);
          LODWORD(v1622) = v1622 + 1;
        }
      }
      else
      {
        v15 = -1073741811;
        LODWORD(v1894) = -1073741811;
      }
LABEL_1115:
      v847 = 4LL;
LABEL_1116:
      LODWORD(v14) = 0;
      goto LABEL_1117;
    }
    v44 = 0LL;
    v1612 = 0LL;
    v45 = 0LL;
    v1808 = 160LL;
    v1648 = 0LL;
    v1649 = 0LL;
    v1733 = 0LL;
    v1734 = 0LL;
    v1700 = 0;
    v1825 = &unk_180678880;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, 0xA0uLL);
    pcchLength = (size_t)v47;
    if ( !v47 )
    {
LABEL_685:
      v489 = v1649;
      v1648 = 0LL;
      if ( v1649 )
      {
        v490 = GetProcessHeap();
        HeapFree(v490, 0, v489);
        v1649 = 0LL;
      }
      v491 = v1734;
      v1733 = 0LL;
      if ( v1734 )
      {
        v492 = GetProcessHeap();
        HeapFree(v492, 0, v491);
        v1734 = 0LL;
      }
      if ( v44 )
      {
        v493 = GetProcessHeap();
        HeapFree(v493, 0, v44);
      }
      if ( v45 )
      {
        v494 = GetProcessHeap();
        HeapFree(v494, 0, v45);
      }
      goto LABEL_693;
    }
    memcpy_0(v47, v1825, v1808);
    v48 = (unsigned int)v1808;
    v44 = v47;
    v1613 = v47;
    v1826 = &unk_1806787D0;
    v1791 = 8LL;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, 8uLL);
    v1652 = v50;
    if ( !v50 )
    {
LABEL_684:
      v45 = v1612;
      goto LABEL_685;
    }
    memcpy_0(v50, v1826, v1791);
    v51 = v1791;
    v1612 = v50;
    v1827 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
      || (v1688 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v52, v48, &dwBytes_4) < 0
      || (v1688 = dwBytes_4, v53 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v55 | v53) < 0)
      || (int)RtlUIntAdd(v54, v51, &dwBytes_4) < 0
      || (v1688 = dwBytes_4, v56 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v58 | v56) < 0)
      || (int)RtlUIntAdd(v57, v57 + 4, &dwBytes_4) < 0
      || (v1688 = dwBytes_4, v59 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v60 | v59) < 0) )
    {
      v44 = v1613;
      v45 = v50;
      goto LABEL_685;
    }
    HIDWORD(v1648) = dwBytes;
    v61 = dwBytes;
    v62 = GetProcessHeap();
    v63 = HeapAlloc(v62, 8u, v61);
    if ( !v63 )
      goto LABEL_683;
    v1649 = v63;
    LODWORD(v1648) = 0;
    v1767 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v1627) < 0
      || v64 + 2 > (unsigned int *)((char *)v64 + HIDWORD(v1648)) )
    {
      goto LABEL_683;
    }
    v66 = v1627;
    *v64 = v65;
    *v66 = v1767;
    v67 = v1648 + 1;
    LODWORD(v1648) = v1648 + 1;
    if ( (_DWORD)v48 )
    {
      if ( !v1649 )
      {
        if ( (int)RtlUIntAdd(v65, v48, &dwBytes_4) < 0 )
          goto LABEL_683;
        v1768 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v1648), dwBytes_4, (unsigned int *)&v1648 + 1) < 0 )
          goto LABEL_683;
        v67 = v1648 + 1;
        LODWORD(v1648) = v1648 + 1;
        goto LABEL_665;
      }
      v471 = (int *)v1649;
      v1628 = (SIZE_T)v1649;
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v471, &dwBytes_4) >= 0 )
        {
          v1768 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v472, dwBytes_4, &v1628) < 0 )
            break;
          v471 = (int *)v1628;
          if ( v474 + 1 >= v473 )
            goto LABEL_660;
        }
        goto LABEL_683;
      }
LABEL_660:
      v475 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (unsigned __int64 *)&v1627);
      if ( v475 < 0 || (char *)v476 + v48 + 4 > (char *)v1649 + HIDWORD(v1648) )
        goto LABEL_683;
      v477 = (const void *)pcchLength;
      v478 = v1627;
      *v476 = v48;
      memcpy_0(v478, v477, v48);
      v67 = v1648 + 1;
      LODWORD(v1648) = v1648 + 1;
      v65 = 4;
    }
    else
    {
      v475 = -1073741811;
    }
    if ( v475 < 0 )
      goto LABEL_683;
LABEL_665:
    if ( v51 )
    {
      if ( !v1649 )
      {
        if ( (int)RtlUIntAdd(v65, v51, &dwBytes_4) < 0 )
          goto LABEL_683;
        v1771 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v1648), dwBytes_4, (unsigned int *)&v1648 + 1) < 0 )
          goto LABEL_683;
        v67 = v1648 + 1;
        LODWORD(v1648) = v1648 + 1;
        goto LABEL_680;
      }
      v480 = (int *)v1649;
      v1628 = (SIZE_T)v1649;
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v480, &dwBytes_4) >= 0 )
        {
          v1771 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v481, dwBytes_4, &v1628) < 0 )
            break;
          v480 = (int *)v1628;
          if ( v483 + 1 >= v482 )
            goto LABEL_674;
        }
        goto LABEL_683;
      }
LABEL_674:
      v484 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v1627);
      if ( v484 < 0 || (char *)v485 + v51 + 4 > (char *)v1649 + HIDWORD(v1648) )
        goto LABEL_683;
      v486 = v1652;
      v487 = v1627;
      *v485 = v51;
      memcpy_0(v487, v486, v51);
      v67 = v1648 + 1;
      LODWORD(v1648) = v1648 + 1;
    }
    else
    {
      v484 = -1073741811;
    }
    if ( v484 < 0 )
      goto LABEL_683;
    v479 = 4;
LABEL_680:
    v1828 = v1827;
    if ( v1649 )
    {
      v496 = (int *)v1649;
      v1628 = (SIZE_T)v1649;
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v496, &dwBytes_4) >= 0 )
        {
          v1776 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v497, dwBytes_4, &v1628) < 0 )
            break;
          v496 = (int *)v1628;
          if ( v499 + 1 >= v498 )
            goto LABEL_698;
        }
        goto LABEL_683;
      }
LABEL_698:
      if ( (int)RtlULongLongAdd((unsigned __int64)v496, 4LL, (unsigned __int64 *)&v1627) < 0
        || v500 + 3 > (_DWORD *)((char *)v1649 + HIDWORD(v1648)) )
      {
        goto LABEL_683;
      }
      v501 = v1627;
      *v500 = 8;
      v488 = 4;
      *v501 = v1828;
    }
    else
    {
      if ( (int)RtlUIntAdd(v479, 8, &dwBytes_4) < 0 )
        goto LABEL_683;
      v1776 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v1648), dwBytes_4, (unsigned int *)&v1648 + 1) < 0 )
        goto LABEL_683;
    }
    LODWORD(v1648) = v1648 + 1;
    if ( (int)RtlUIntAdd(v488, v488, &dwBytes_4) >= 0 )
    {
      v1777 = dwBytes_4;
      if ( (int)RtlUIntAdd(v502, 8, (unsigned int *)&v1653) >= 0 )
      {
        v1777 = v1653;
        if ( (int)RtlUIntAdd(v503, v1653, &dwBytes_4) >= 0 )
        {
          LODWORD(v1610) = dwBytes_4;
          v504 = 0LL;
          v1620 = 0LL;
          dwBytes = 0;
          v1738 = 0LL;
          v1621 = 0LL;
          LODWORD(v1653) = 0;
          pcchLength = 0LL;
          v1656 = 0;
          v1616 = 0LL;
          v1628 = 0LL;
          v1692 = 0;
          v1792 = __rdtsc();
          v1665 = 8;
          v505 = RtlUIntAdd(8u, SHIDWORD(v1648), &v1665);
          if ( v505 >= 0 )
          {
            v507 = (v1665 + 7) & 0xFFFFFFF8;
            if ( v507 >= v1665 )
            {
              v1665 = (v1665 + 7) & 0xFFFFFFF8;
              v508 = v507;
              v509 = GetProcessHeap();
              v510 = HeapAlloc(v509, 8u, v508);
              if ( v510 )
              {
                v1609 = v510;
                *v510 = v1648;
                v505 = RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v1609);
                if ( v505 < 0
                  || (v512 = v1609,
                      *(_DWORD *)v1609 = HIDWORD(v1648),
                      v505 = RtlULongLongAdd((unsigned __int64)v512, v511, (unsigned __int64 *)&v1609),
                      v505 < 0) )
                {
                  v506 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v510 + v1665 - 8) = v1792;
                  memcpy_0(v1609, v1649, HIDWORD(v1648));
                  v506 = v1665;
                  v1620 = (size_t)v510;
                  v510 = 0LL;
                  dwBytes = v1665;
                }
                if ( v510 )
                {
                  v513 = GetProcessHeap();
                  HeapFree(v513, 0, v510);
                  v506 = dwBytes;
                }
                v504 = v1620;
              }
              else
              {
                v505 = -1073741801;
                v506 = 0;
                v504 = 0LL;
              }
            }
            else
            {
              v505 = -1073741675;
            }
          }
          v514 = v505 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1007;
          v1832 = 0LL;
          v515 = 0LL;
          v1833 = 0LL;
          v1834 = 0LL;
          v1835 = 0LL;
          v1770 = 0LL;
          v1831 = 0LL;
          v1670 = 0LL;
          if ( v504 )
          {
            v517 = v506;
            v1668 = (void *)v506;
            if ( v506 && (v1626 = v506 + 8LL, v518 = DirectUI::HAlloc((DirectUI *)v1626), (v1652 = v518) != 0LL) )
            {
              v519 = 0;
              v520 = 0LL;
              LOBYTE(v1611) = 0;
              if ( v517 )
              {
                do
                {
                  v519 ^= *(_BYTE *)(v520 + v504);
                  ++v520;
                }
                while ( v520 < v517 );
                LOBYTE(v1611) = v519;
              }
              v521 = -1;
              v1895 = 0xC81ECB17B1B54A58uLL;
              v522 = (unsigned __int8 *)v504;
              v1634 = -1;
              v523 = v518;
              v524 = 0;
              v1641 = 0;
              v1619 = 0;
              v1618 = 0;
              v525 = v517 & 7;
              if ( (v517 & 7) != 0 )
              {
                v1619 = 0;
                v526 = 0;
                v1618 = 0;
                v527 = 56;
                do
                {
                  v528 = v522 + 1;
                  v529 = *v522;
                  v1654 = v528;
                  if ( v526 >= 4 )
                  {
                    v530 = v1618;
                    v524 |= v529 << v527;
                  }
                  else
                  {
                    v530 = (v529 << (v527 - 32)) | v1618;
                    v1618 = v530;
                  }
                  v522 = (unsigned __int8 *)v1654;
                  ++v526;
                  v527 -= 8;
                }
                while ( v526 < (int)v525 );
                v1619 = v524;
                v524 = v530 ^ 0xB17A307A;
                v531 = v1619 ^ 0x42F6B18D;
                v1641 = v530 ^ 0xB17A307A;
                v532 = 0;
                v1634 = v1619 ^ 0x42F6B18D;
                if ( (v517 & 7) != 0 )
                {
                  do
                  {
                    v1654 = v523 + 1;
                    if ( v532 >= 4 )
                    {
                      v531 = __ROL4__(v531, 8);
                      v533 = v531;
                    }
                    else
                    {
                      v524 = __ROL4__(v524, 8);
                      v533 = v524;
                    }
                    *v523 = v533;
                    ++v532;
                    v523 = v1654;
                  }
                  while ( v532 < (int)v525 );
                  v524 = v1641;
                  v531 = v1634;
                }
                if ( v525 <= 4 )
                {
                  v1634 = 0;
                  v521 = 0;
                  if ( v525 < 4 )
                  {
                    v524 = v524 >> (8 * (4 - v525)) << (8 * (4 - v525));
                    v1641 = v524;
                  }
                }
                else
                {
                  v521 = v531 >> (8 * (8 - v525)) << (8 * (8 - v525));
                  v1634 = v521;
                }
              }
              v1654 = (void *)(v517 >> 3);
              if ( v517 >> 3 )
              {
                v534 = HIDWORD(v1895);
                v535 = v523 + 7;
                v536 = (char *)v1654;
                v537 = v1619;
                v538 = v1618;
                LODWORD(v1617) = HIWORD(HIDWORD(v1895));
                v539 = HIWORD(HIDWORD(v1895));
                LODWORD(v1614) = 19032;
                dwBytes = 19032;
                dwBytes_4 = WORD1(v1895);
                LODWORD(v1615) = WORD2(v1895);
                v540 = WORD2(v1895);
                v541 = v522 + 2;
                v542 = HIDWORD(v1895) ^ 0xB1B54A58;
                v1609 = v541;
                do
                {
                  v543 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                  v544 = *((unsigned __int8 *)v1609 + 4) | ((*((unsigned __int8 *)v1609 + 3) | (v541[2] << 8)) << 8);
                  v545 = (unsigned __int8 *)v1609;
                  v1609 = (char *)v1609 + 8;
                  v546 = v545[5] | (v544 << 8);
                  v547 = v546 ^ v521;
                  v548 = v543 ^ v534 ^ (v547 - dwBytes) ^ v524;
                  v549 = (__ROR4__(v548, 7) + WORD1(v1895) * __ROR4__(v548 ^ v534, 15)) ^ v547;
                  v550 = (v540 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                  v551 = (__ROL4__(v550, 5) + v539 * __ROL4__(v550 ^ v540, 4)) ^ v549;
                  v552 = (HIDWORD(v1895) - (v551 ^ 0xB1B54A58)) ^ v550;
                  v553 = (WORD1(v1895) * (v552 - v1614) - (v552 >> 6)) ^ v551;
                  v554 = (v1614 * (v540 ^ __ROR4__(v553, 15))) ^ v552;
                  v555 = (v540 * (v539 + __ROR4__(~v554, 3))) ^ v553;
                  v556 = (v555 - HIDWORD(v1895) - dwBytes) ^ v554;
                  v557 = (dwBytes_4 * (v539 ^ v556)) ^ __ROR4__(v556, 10) ^ v555;
                  v558 = __ROR4__(v557, 3) ^ (v540 * __ROL4__(v1614 ^ v557, 6)) ^ v556;
                  v559 = (v1614 * (__ROR4__(v558, 15) - v539)) ^ v557;
                  v560 = (v559 >> 15) ^ (dwBytes * __ROL4__(v559 - v540, 3)) ^ (v559 >> 1) ^ (dwBytes * (v539 ^ v559)) ^ v558;
                  v561 = (WORD1(v1895) * (v560 - v540) - (v560 >> 13)) ^ v559;
                  v562 = __ROR4__(v561, 11) ^ (v540 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                  v563 = (v562 + 1313519016 - v539) ^ v561;
                  v564 = (dwBytes * (dwBytes_4 ^ v563) - __ROR4__(v563, 7)) ^ v562;
                  v565 = (WORD1(v1895) * __ROL4__(v539 ^ v564, 4) - __ROR4__(v564, 16)) ^ v563;
                  v566 = (__ROR4__(v565, 4) + v540 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                  v567 = __ROR4__(v566, 9) ^ (v539 * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                  v568 = (dwBytes * __ROL4__(v567 ^ HIDWORD(v1895), 8) - __ROL4__(v567, 2)) ^ v566;
                  v569 = (WORD1(v1895) * __ROR4__(HIDWORD(v1895) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                  v570 = (v569 >> 8) ^ (v540 * (WORD1(v1895) ^ v569)) ^ v568;
                  v534 = HIDWORD(v1895);
                  v1641 = v538 ^ v570;
                  v538 = v543;
                  v1634 = v537 ^ v542 ^ v570 ^ v569;
                  v537 = v546;
                  v541 = (unsigned __int8 *)v1609;
                  *(v535 - 4) = v1641;
                  v1641 = __ROR4__(v1641, 8);
                  *v535 = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v535 - 5) = v1641;
                  v1641 = __ROR4__(v1641, 8);
                  *(v535 - 1) = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v535 - 6) = v1641;
                  v1641 = __ROR4__(v1641, 8);
                  *(v535 - 2) = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v535 - 7) = v1641;
                  *(v535 - 3) = v1634;
                  v535 += 8;
                  v524 = __ROR4__(v1641, 8);
                  v521 = __ROR4__(v1634, 8);
                  v1641 = v524;
                  v1634 = v521;
                  --v536;
                }
                while ( v536 );
                v519 = v1611;
                v16 = v1894;
                v15 = -2147024882;
                v515 = v1670;
                v517 = (unsigned __int64)v1668;
              }
              v571 = v1652;
              *(_QWORD *)((char *)v1652 + v517) = v519;
              v572 = v1626;
              v1831 = v1626;
              v1770 = v571;
              v1833 = 8LL;
              v1832 = &qword_180678920;
              v1835 = 160LL;
              v1834 = xmmword_1806787E0;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 0x30uLL);
              if ( v574 )
              {
                *(_DWORD *)v574 = v572;
                v575 = GetProcessHeap();
                v576 = HeapAlloc(v575, 8u, v572);
                if ( !v576 )
                  goto LABEL_747;
                v574[1] = v576;
                memcpy_0(v576, v1652, v572);
                *((_DWORD *)v574 + 4) = 160;
                v577 = GetProcessHeap();
                v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                if ( !v578 )
                  goto LABEL_747;
                v574[3] = v578;
                *v578 = xmmword_1806787E0[0];
                v578[1] = xmmword_1806787E0[1];
                v578[2] = xmmword_1806787E0[2];
                v578[3] = xmmword_1806787E0[3];
                v578[4] = xmmword_1806787E0[4];
                v578[5] = xmmword_1806787E0[5];
                v578[6] = xmmword_1806787E0[6];
                v578[7] = xmmword_1806787E0[7];
                v578[8] = xmmword_1806787E0[8];
                v578[9] = xmmword_1806787E0[9];
                *((_DWORD *)v574 + 8) = 8;
                v579 = GetProcessHeap();
                v580 = HeapAlloc(v579, 8u, 8uLL);
                if ( v580 )
                {
                  v574[5] = v580;
                  v515 = (DirectUI *)v574;
                  *v580 = qword_180678920;
                  v516 = 0;
                  v574 = 0LL;
                }
                else
                {
LABEL_747:
                  v516 = -1073741801;
                }
                if ( v574 )
                {
                  v1626 = v574[1];
                  if ( v1626 )
                  {
                    v581 = GetProcessHeap();
                    HeapFree(v581, 0, (LPVOID)v1626);
                    v574[1] = 0LL;
                  }
                  v1626 = v574[3];
                  if ( v1626 )
                  {
                    v582 = GetProcessHeap();
                    HeapFree(v582, 0, (LPVOID)v1626);
                    v574[3] = 0LL;
                  }
                  v1626 = v574[5];
                  if ( v1626 )
                  {
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, (LPVOID)v1626);
                    v574[5] = 0LL;
                  }
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v574);
                }
              }
              else
              {
                v516 = -1073741801;
              }
              if ( v516 >= 0 )
              {
                v1738 = v515;
                v515 = 0LL;
              }
            }
            else
            {
              v516 = -1073741823;
            }
            v585 = v1770;
            if ( v1770 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v1770 = 0LL;
            }
            if ( v515 )
            {
              v587 = (void *)*((_QWORD *)v515 + 1);
              if ( v587 )
              {
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v587);
                *((_QWORD *)v515 + 1) = 0LL;
              }
              v589 = (void *)*((_QWORD *)v515 + 3);
              if ( v589 )
              {
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v589);
                *((_QWORD *)v515 + 3) = 0LL;
              }
              v591 = (void *)*((_QWORD *)v515 + 5);
              if ( v591 )
              {
                v592 = GetProcessHeap();
                HeapFree(v592, 0, v591);
                *((_QWORD *)v515 + 5) = 0LL;
              }
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v515);
            }
          }
          else
          {
            v516 = -1073741811;
          }
          v514 = v516 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1007;
          v594 = (const void **)v1738;
          dwBytes = 4;
          v595 = RtlUIntAdd(4u, *(_DWORD *)v1738, &dwBytes);
          if ( v595 < 0
            || (v595 = RtlUIntAdd(dwBytes, v596, &dwBytes), v595 < 0)
            || (v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 4), &dwBytes), v595 < 0)
            || (v595 = RtlUIntAdd(dwBytes, v597, &dwBytes), v595 < 0) )
          {
            v598 = v1689;
          }
          else
          {
            v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 8), &dwBytes);
            v598 = v1689;
            if ( v595 >= 0 )
              v598 = dwBytes;
            v1689 = v598;
          }
          if ( v595 >= 0 )
          {
            v599 = v598;
            v600 = GetProcessHeap();
            v601 = HeapAlloc(v600, 8u, v599);
            if ( v601 )
            {
              *v601 = *(_DWORD *)v594;
              v1615 = (SIZE_T)v601;
              v595 = RtlULongLongAdd((unsigned __int64)v601, 4LL, &v1615);
              if ( v595 >= 0 )
              {
                memcpy_0((void *)v1615, v594[1], *(unsigned int *)v594);
                v595 = RtlULongLongAdd(v1615, *(unsigned int *)v594, &v1615);
                if ( v595 >= 0 )
                {
                  v602 = v1615;
                  *(_DWORD *)v1615 = *((_DWORD *)v594 + 4);
                  v595 = RtlULongLongAdd(v602, 4LL, &v1615);
                  if ( v595 >= 0 )
                  {
                    memcpy_0((void *)v1615, v594[3], *((unsigned int *)v594 + 4));
                    v595 = RtlULongLongAdd(v1615, *((unsigned int *)v594 + 4), &v1615);
                    if ( v595 >= 0 )
                    {
                      v603 = v1615;
                      *(_DWORD *)v1615 = *((_DWORD *)v594 + 8);
                      v595 = RtlULongLongAdd(v603, 4LL, &v1615);
                      if ( v595 >= 0 )
                      {
                        memcpy_0((void *)v1615, v594[5], *((unsigned int *)v594 + 8));
                        v595 = RtlULongLongAdd(v1615, *((unsigned int *)v594 + 8), &v1615);
                        if ( v595 >= 0 )
                        {
                          v1621 = (size_t)v601;
                          v601 = 0LL;
                          LODWORD(v1653) = v1689;
                        }
                      }
                    }
                  }
                }
              }
              if ( v601 )
              {
                v604 = GetProcessHeap();
                HeapFree(v604, 0, v601);
              }
            }
            else
            {
              v595 = -1073741801;
            }
          }
          v514 = v595 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1007;
          v1836 = 0LL;
          v1778 = 0;
          v605 = 0;
          v1837 = 0LL;
          v1779 = 0;
          v1693 = 8;
          v606 = RtlUIntAdd(8u, v1610, &v1693);
          v514 = v608 | v606;
          if ( (v608 | v606) >= 0 )
          {
            v609 = (v1693 + 7) & 0xFFFFFFF8;
            if ( v609 >= v1693 )
            {
              v1731 = (v1693 + 7) & 0xFFFFFFF8;
              v610 = RtlUIntAdd(v609, v607, &v1731);
              v611 = v1730;
              v514 = v610;
              if ( v610 >= 0 )
                v611 = v1731;
              v1730 = v611;
            }
            else
            {
              v514 = -1073741675;
            }
            if ( v514 >= 0 )
            {
              if ( !v1649 || (unsigned int)v1648 <= 1 )
                goto LABEL_802;
              v616 = (unsigned int *)v1649;
              v1609 = v1649;
              while ( 1 )
              {
                v617 = *v616;
                v514 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (unsigned __int64 *)&v1609);
                if ( v514 < 0 )
                  break;
                v514 = RtlULongLongAdd((unsigned __int64)v1609, v617, (unsigned __int64 *)&v1609);
                if ( v514 < 0 )
                  break;
                v616 = (unsigned int *)v1609;
                if ( v618 != -1 )
                {
                  v514 = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
                  if ( v514 >= 0 )
                  {
                    v620 = v1609;
                    v1778 = v619;
                    if ( !v619 )
                      v620 = 0LL;
                    v1836 = v620;
                  }
                  break;
                }
              }
              if ( v514 >= 0 )
              {
                if ( (unsigned int)v1648 > 2 )
                {
                  v621 = (unsigned int *)v1649;
                  v1609 = v1649;
                  while ( 1 )
                  {
                    v622 = *v621;
                    v514 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (unsigned __int64 *)&v1609);
                    if ( v514 < 0 )
                      goto LABEL_803;
                    v514 = RtlULongLongAdd((unsigned __int64)v1609, v622, (unsigned __int64 *)&v1609);
                    if ( v514 < 0 )
                      goto LABEL_825;
                    v621 = (unsigned int *)v1609;
                    if ( (unsigned int)(v624 + 1) >= 2 )
                    {
                      v514 = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
                      if ( v514 >= 0 )
                      {
                        v626 = v1609;
                        v605 = v625;
                        v1779 = v625;
                        if ( !v625 )
                          v626 = 0LL;
                        v1837 = v626;
                      }
LABEL_825:
                      if ( v514 < 0 )
                        goto LABEL_803;
                      dwBytes = 4;
                      v514 = RtlUIntAdd(4u, v623, &dwBytes);
                      if ( v514 < 0
                        || (v514 = RtlUIntAdd(dwBytes, v627, &dwBytes), v514 < 0)
                        || (v514 = RtlUIntAdd(dwBytes, v628, &dwBytes), v514 < 0)
                        || (v514 = RtlUIntAdd(dwBytes, v629, &dwBytes), v514 < 0) )
                      {
                        v630 = v1729;
                      }
                      else
                      {
                        v514 = RtlUIntAdd(dwBytes, v605, &dwBytes);
                        v630 = v1729;
                        if ( v514 >= 0 )
                          v630 = dwBytes;
                        v1729 = v630;
                      }
                      if ( v514 < 0 )
                        goto LABEL_1007;
                      if ( v630 > 0x400000 )
                      {
                        v514 = -2147418113;
                        goto LABEL_1007;
                      }
                      v1656 = v630;
                      goto LABEL_803;
                    }
                  }
                }
LABEL_802:
                v514 = -1073741811;
              }
            }
          }
LABEL_803:
          if ( v514 < 0 )
            goto LABEL_1007;
          v612 = v1656;
          v613 = GetProcessHeap();
          v614 = HeapAlloc(v613, 8u, v612);
          v615 = v614;
          if ( !v614 )
          {
            v514 = -805306345;
            goto LABEL_1007;
          }
          pcchLength = (size_t)v614;
          if ( !v1621 )
          {
            v514 = -2147024809;
            goto LABEL_1007;
          }
          v1878[0] = v1621;
          v1879 = v1653;
          v1880 = v1656;
          v1878[1] = v614;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v633 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))v633)(134LL, v1878);
            v632 = v1656;
            v514 = v634 | 0x10000000;
            if ( v634 >= 0 )
              v632 = v1880;
            v1656 = v632;
          }
          else
          {
            v631 = GetLastError();
            v514 = v631;
            if ( v631 > 0 )
              v514 = (unsigned __int16)v631 | 0x80070000;
            if ( v514 >= 0 )
              v514 = -2147467259;
            v632 = v1656;
          }
          if ( v514 == -805306333 )
          {
            v514 = -2147024774;
            goto LABEL_1007;
          }
          if ( v514 < 0 )
            goto LABEL_1007;
          v1652 = 0LL;
          if ( v632 < 4 )
          {
            v635 = -1073741762;
            v636 = 0LL;
            goto LABEL_861;
          }
          v637 = (unsigned int)*v615;
          v638 = -1LL;
          LODWORD(v1610) = *v615;
          v639 = -1LL;
          if ( v615 + 1 >= v615 )
            v639 = (unsigned __int64)(v615 + 1);
          v635 = v615 + 1 < v615 ? 0xC0000095 : 0;
          if ( v615 + 1 < v615 )
            goto LABEL_860;
          if ( v632 - 4 >= (unsigned int)v637 )
          {
            v641 = -1LL;
            if ( v637 + v639 >= v639 )
              v641 = v637 + v639;
            v635 = v637 + v639 < v639 ? 0xC0000095 : 0;
            if ( v637 + v639 < v639 )
              goto LABEL_860;
            v642 = -1;
            if ( (unsigned int)v637 < 0xFFFFFFFC )
              v642 = v637 + 4;
            v635 = (unsigned int)v637 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v637 + 4) < 4 )
              goto LABEL_860;
            if ( v632 - v642 >= 4 )
            {
              v643 = *(unsigned int *)v641;
              LODWORD(v1615) = *(_DWORD *)v641;
              if ( v641 + 4 >= v641 )
                v638 = v641 + 4;
              v635 = v641 + 4 < v641 ? 0xC0000095 : 0;
              v1626 = v638;
              if ( v641 + 4 < v641 )
                goto LABEL_860;
              v644 = v642 + 4;
              v645 = -1;
              if ( v642 + 4 >= v642 )
                v645 = v642 + 4;
              v635 = v644 < v642 ? 0xC0000095 : 0;
              if ( v644 < v642 )
                goto LABEL_860;
              if ( v632 - v645 >= (unsigned int)v643 )
              {
                v646 = -1LL;
                if ( v638 + v643 >= v638 )
                  v646 = v638 + v643;
                v635 = v638 + v643 < v638 ? 0xC0000095 : 0;
                if ( v638 + v643 < v638 )
                  goto LABEL_860;
                v647 = v645 + v643;
                v648 = -1;
                if ( v645 + (unsigned int)v643 >= v645 )
                  v648 = v645 + v643;
                v635 = v647 < v645 ? 0xC0000095 : 0;
                if ( v647 < v645 )
                  goto LABEL_860;
                if ( v632 - v648 >= 4 )
                {
                  v649 = *(_DWORD *)v646;
                  v650 = -1LL;
                  LODWORD(v1661) = *(_DWORD *)v646;
                  if ( v646 + 4 >= v646 )
                    v650 = v646 + 4;
                  v635 = v646 + 4 < v646 ? 0xC0000095 : 0;
                  v1668 = (void *)v650;
                  if ( v646 + 4 < v646 )
                    goto LABEL_860;
                  v651 = v648 + 4;
                  v652 = -1;
                  if ( v648 + 4 >= v648 )
                    v652 = v648 + 4;
                  v635 = v651 < v648 ? 0xC0000095 : 0;
                  if ( v651 < v648 )
                    goto LABEL_860;
                  if ( v632 - v652 >= v649 )
                  {
                    v653 = v652 + v649;
                    v654 = -1;
                    if ( v652 + v649 >= v652 )
                      v654 = v652 + v649;
                    v635 = v653 < v652 ? 0xC0000095 : 0;
                    if ( v653 < v652 )
                      goto LABEL_860;
                    if ( v632 == v654 && v649 + (_DWORD)v643 + (_DWORD)v637 + 12LL == v632 )
                    {
                      v655 = GetProcessHeap();
                      v656 = HeapAlloc(v655, 8u, 0x30uLL);
                      v657 = v656;
                      if ( !v656 )
                      {
                        v635 = -1073741801;
LABEL_921:
                        v636 = (unsigned int *)v1652;
                        v679 = 0LL;
                        if ( v635 < 0 )
                        {
                          v679 = v1652;
                          v636 = 0LL;
                        }
                        v1616 = (SIZE_T)v636;
                        if ( v679 )
                        {
                          v680 = (void *)v679[1];
                          if ( v680 )
                          {
                            v681 = GetProcessHeap();
                            HeapFree(v681, 0, v680);
                            v679[1] = 0LL;
                          }
                          v682 = (void *)v679[3];
                          if ( v682 )
                          {
                            v683 = GetProcessHeap();
                            HeapFree(v683, 0, v682);
                            v679[3] = 0LL;
                          }
                          v684 = (void *)v679[5];
                          if ( v684 )
                          {
                            v685 = GetProcessHeap();
                            HeapFree(v685, 0, v684);
                            v679[5] = 0LL;
                          }
                          v686 = GetProcessHeap();
                          HeapFree(v686, 0, v679);
                          v636 = (unsigned int *)v1616;
                        }
LABEL_861:
                        v514 = v635 | 0x10000000;
                        if ( v514 < 0 )
                          goto LABEL_1007;
                        v1710 = 0LL;
                        v640 = 0LL;
                        v1794 = 0LL;
                        if ( !v636 || (v687 = (unsigned __int8 *)*((_QWORD *)v636 + 1), (v1654 = v687) == 0LL) || !*v636 )
                        {
                          v514 = -805306355;
                          goto LABEL_1007;
                        }
                        v688 = *v636;
                        LODWORD(v1661) = 0;
                        if ( v688 )
                        {
                          v689 = v688 - 8;
                          v1668 = (void *)v689;
                          v1670 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v689);
                          v691 = v1670;
                          if ( v1670 )
                          {
                            LOBYTE(v690) = 0;
                            v1895 = 0x7F1137FAB69605ELL;
                            LOBYTE(v1611) = 0;
                            v692 = v687;
                            v693 = v1670;
                            v694 = v689 & 7;
                            if ( (v689 & 7) != 0 )
                            {
                              v1630 = -1;
                              v1638 = 0;
                              v1618 = 0;
                              v695 = 0;
                              LODWORD(v1614) = 0;
                              v696 = 0;
                              v697 = 56;
                              do
                              {
                                v698 = v692 + 1;
                                v699 = *v692;
                                v1652 = v698;
                                if ( v696 >= 4 )
                                {
                                  v700 = v1618;
                                  v695 |= v699 << v697;
                                }
                                else
                                {
                                  v700 = (v699 << (v697 - 32)) | v1618;
                                  v1618 = v700;
                                }
                                v692 = (unsigned __int8 *)v1652;
                                ++v696;
                                v697 -= 8;
                              }
                              while ( v696 < (int)v694 );
                              LODWORD(v1614) = v695;
                              v701 = v700 ^ 0x92F65A5;
                              v702 = v695 ^ 0x699A899C;
                              v1638 = v700 ^ 0x92F65A5;
                              v1630 = v695 ^ 0x699A899C;
                              v703 = 0;
                              if ( (v689 & 7) != 0 )
                              {
                                do
                                {
                                  v1626 = (SIZE_T)(v693 + 1);
                                  if ( v703 >= 4 )
                                  {
                                    v702 = __ROL4__(v702, 8);
                                    v704 = v702;
                                  }
                                  else
                                  {
                                    v701 = __ROL4__(v701, 8);
                                    v704 = v701;
                                  }
                                  *v693 = v704;
                                  ++v703;
                                  v693 = (_BYTE *)v1626;
                                }
                                while ( v703 < (int)v694 );
                                v701 = v1638;
                                v702 = v1630;
                              }
                              if ( v694 <= 4 )
                              {
                                v1630 = 0;
                                v705 = 0;
                                if ( v694 < 4 )
                                {
                                  v701 = v701 >> (8 * (4 - v694)) << (8 * (4 - v694));
                                  v1638 = v701;
                                }
                              }
                              else
                              {
                                v705 = v702 >> (8 * (8 - v694)) << (8 * (8 - v694));
                                v1630 = v705;
                              }
                            }
                            else
                            {
                              LODWORD(v1614) = -1;
                              v705 = 0;
                              v1618 = 0;
                              v701 = 0;
                              v1630 = 0;
                              v1638 = 0;
                            }
                            v1626 = v689 >> 3;
                            if ( v689 >> 3 )
                            {
                              v706 = HIDWORD(v1895);
                              v707 = v1626;
                              v708 = v1614;
                              LODWORD(v690) = v1618;
                              dwBytes_4 = WORD2(v1895);
                              v709 = HIWORD(HIDWORD(v1895));
                              LODWORD(v1610) = HIDWORD(v1895) ^ 0xAB69605E;
                              v710 = HIDWORD(v1895) ^ 0xAB69605E;
                              dwBytes = 24670;
                              LODWORD(v1615) = WORD1(v1895);
                              v711 = v692 + 2;
                              v1652 = v693 + 7;
                              do
                              {
                                v712 = v711[1] | ((*v711 | ((*(v711 - 1) | (*(v711 - 2) << 8)) << 8)) << 8);
                                v713 = v712 ^ v701;
                                v714 = v711[4] | ((v711[3] | (v711[2] << 8)) << 8);
                                v715 = v711[5];
                                v1626 = (SIZE_T)(v711 + 8);
                                v716 = v715 | (v714 << 8);
                                v717 = v713 ^ v716 ^ v705 ^ v706 ^ 0xAB69605E;
                                v718 = (__ROL4__(v717, 10) + dwBytes_4 * __ROL4__(v717 + 1419157410, 5)) ^ v713;
                                v719 = (WORD1(v1895) * __ROR4__(v718 + v706, 9) - __ROL4__(v718, 2)) ^ v717;
                                v720 = (dwBytes * (v719 - dwBytes_4) - (v719 >> 13)) ^ v718;
                                v721 = (v709 * __ROL4__(WORD1(v1895) ^ v720, 6) - __ROL4__(v720, 2)) ^ v719;
                                v722 = (v706 - (v721 ^ 0xAB69605E)) ^ v720;
                                v723 = (v1615 * (v722 ^ dwBytes_4)) ^ __ROR4__(v722, 6) ^ v721;
                                v724 = (__ROL4__(v723, 2) + dwBytes * __ROR4__(v723 + v706, 15)) ^ v722;
                                v725 = (v709 * __ROR4__(v724 + 1419157410, 14) - __ROL4__(v724, 8)) ^ v723;
                                v726 = __ROR4__(v725, 10) ^ (dwBytes_4 * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                                v727 = (v726 >> 10) ^ (WORD1(v1895) * (v726 ^ v709)) ^ v725;
                                v728 = (v709 * (dwBytes + __ROR4__(~v727, 5))) ^ v726;
                                v729 = (v728 - v709) ^ 0xAB69605E ^ v727;
                                v730 = ((v729 >> 2) + dwBytes_4 * __ROL4__(v729 ^ v709, 2)) ^ v728;
                                v731 = (__ROL4__(v730, 7) + WORD1(v1895) * __ROR4__(v730 - v706, 6)) ^ v729;
                                v732 = (dwBytes * (v731 ^ dwBytes_4) + __ROR4__(v731, 9)) ^ v730;
                                v733 = (__ROL4__(v732, 7) + v709 * __ROL4__(WORD1(v1895) ^ v732, 5)) ^ v731;
                                v734 = v710 ^ v732 ^ v733;
                                v735 = (dwBytes_4 * (__ROR4__(v734, 3) - WORD1(v1895))) ^ v733;
                                v736 = (dwBytes * __ROR4__(v735 - v706, 1) - __ROR4__(v735, 6)) ^ v734;
                                v737 = (__ROL4__(v736, 14) + v709 * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                                v738 = (dwBytes_4 * __ROL4__(v737 - 1419157410, 15) - __ROR4__(v737, 14)) ^ v736;
                                v739 = (v738 >> 3) ^ (WORD1(v1895) * (dwBytes ^ v738)) ^ v737;
                                v740 = __ROL4__(v739, 2);
                                v741 = __ROL4__(v706 ^ v739, 4);
                                v742 = v708 ^ v739;
                                v708 = v716;
                                v1630 = v742;
                                v743 = (unsigned int)v690 ^ v740 ^ (dwBytes * v741);
                                v690 = (void *)v712;
                                v744 = v743 ^ v738;
                                v745 = v1652;
                                v1638 = v744;
                                *((char *)v1652 - 4) = v744;
                                v1638 = __ROR4__(v1638, 8);
                                *v745 = v1630;
                                v1630 = __ROR4__(v1630, 8);
                                *(v745 - 5) = v1638;
                                v1638 = __ROR4__(v1638, 8);
                                *(v745 - 1) = v1630;
                                v1630 = __ROR4__(v1630, 8);
                                *(v745 - 6) = v1638;
                                v1638 = __ROR4__(v1638, 8);
                                *(v745 - 2) = v1630;
                                v1630 = __ROR4__(v1630, 8);
                                *(v745 - 7) = v1638;
                                *(v745 - 3) = v1630;
                                v701 = __ROR4__(v1638, 8);
                                v705 = __ROR4__(v1630, 8);
                                v1652 = v745 + 8;
                                v711 = (unsigned __int8 *)v1626;
                                v1638 = v701;
                                v1630 = v705;
                                --v707;
                              }
                              while ( v707 );
                              LOBYTE(v690) = v1611;
                              v16 = v1894;
                              v15 = -2147024882;
                              v689 = (unsigned __int64)v1668;
                              v691 = v1670;
                            }
                            for ( n = 0LL; n < v689; ++n )
                              LOBYTE(v690) = *((_BYTE *)v691 + n) ^ (unsigned __int8)v690;
                            if ( (unsigned __int8)v690 == *(_QWORD *)((char *)v1654 + v689) )
                            {
                              v747 = v1661;
                              v640 = v691;
                              v1710 = v691;
                              v691 = 0LL;
                              v1794 = v689;
                            }
                            else
                            {
                              v640 = v1710;
                              v747 = -1073425151;
                            }
                            if ( v691 )
                            {
                              DirectUI::HFree(v691, v690);
                              v640 = v1710;
                            }
                            if ( v747 >= 0 )
                            {
                              v748 = v1794;
                              v749 = v640;
                              v1628 = (SIZE_T)v640;
                              v514 = 0x10000000;
                              v640 = 0LL;
                              v1692 = v1794;
                              v1710 = 0LL;
                              goto LABEL_967;
                            }
                          }
                          else
                          {
                            v640 = v1710;
                          }
                        }
                        v748 = v1692;
                        v514 = -805306367;
                        v749 = (_DWORD *)v1628;
LABEL_967:
                        if ( v640 )
                        {
                          v750 = GetProcessHeap();
                          HeapFree(v750, 0, v640);
                          v748 = v1692;
                          v1710 = 0LL;
                        }
                        if ( v514 >= 0 )
                        {
                          dwBytes = 0;
                          v1609 = v749;
                          if ( v748 >= 4 )
                          {
                            LODWORD(v1615) = *v749;
                            v751 = RtlULongLongAdd((unsigned __int64)v749, 4LL, (unsigned __int64 *)&v1609);
                            if ( v751 < 0 )
                              goto LABEL_1006;
                            v751 = RtlUIntAdd(0, 4, &dwBytes);
                            if ( v751 < 0 )
                              goto LABEL_1006;
                            if ( v752 - dwBytes >= 4 )
                            {
                              v751 = RtlULongLongAdd((unsigned __int64)v1609, 4LL, (unsigned __int64 *)&v1609);
                              if ( v751 < 0 )
                                goto LABEL_1006;
                              v751 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v751 < 0 )
                                goto LABEL_1006;
                              if ( v753 - dwBytes >= v754 )
                              {
                                v751 = RtlUIntAdd(dwBytes, v754, &dwBytes);
                                if ( v751 < 0 )
                                  goto LABEL_1006;
                                v758 = (unsigned int)v756;
                                v759 = v1609;
                                if ( v1628 + v755 >= (unsigned __int64)v1609 + v756
                                  && v755 + v1628 - v756 - (unsigned __int64)v1609 < 8 )
                                {
                                  LODWORD(v1614) = (_DWORD)v757;
                                  v760 = v757;
                                  v1609 = v757;
                                  v751 = (int)v757;
                                  if ( !v759 )
                                  {
LABEL_994:
                                    if ( (_DWORD)v756 )
                                    {
                                      v768 = GetProcessHeap();
                                      v760 = HeapAlloc(v768, 8u, v758);
                                      v1609 = v760;
                                      if ( !v760 )
                                      {
                                        v751 = -1073741801;
                                        goto LABEL_1003;
                                      }
                                      v751 = 0;
                                    }
                                    if ( v759 )
                                    {
                                      memcpy_0(v760, v759, v758);
                                      v760 = v1609;
                                    }
                                    v1734 = v760;
                                    v1733 = __PAIR64__(v758, v1614);
LABEL_1003:
                                    if ( v751 < 0 || (_DWORD)v1615 == (_DWORD)v1733 )
                                      goto LABEL_1006;
                                    goto LABEL_1005;
                                  }
                                  v751 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)v756, &v1626);
                                  if ( v751 < 0 )
                                    goto LABEL_1003;
                                  v762 = v1626;
                                  if ( (unsigned __int64)v759 < v1626 )
                                  {
                                    while ( 1 )
                                    {
                                      v751 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v1626);
                                      if ( v751 < 0 )
                                        goto LABEL_1003;
                                      if ( v1626 > v764 )
                                        goto LABEL_997;
                                      v765 = RtlUIntAdd(4u, *v763, (unsigned int *)&v1610);
                                      v751 = v765;
                                      if ( v765 >= 0 )
                                        v767 = v1610;
                                      v1780 = v767;
                                      if ( v765 < 0 )
                                        goto LABEL_1003;
                                      v751 = RtlULongLongAdd(v766, v767, (unsigned __int64 *)&v1668);
                                      if ( v751 < 0 )
                                        goto LABEL_1003;
                                      v761 = v1668;
                                      if ( (unsigned __int64)v1668 > v762 )
                                        goto LABEL_997;
                                      LODWORD(v1614) = v1614 + 1;
                                      if ( (unsigned __int64)v1668 >= v762 )
                                      {
                                        LODWORD(v756) = v758;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v761 == (void *)v762 )
                                  {
                                    v760 = v1609;
                                    goto LABEL_994;
                                  }
LABEL_997:
                                  v751 = -1073741811;
LABEL_1006:
                                  v514 = v751 | 0x10000000;
                                  goto LABEL_1007;
                                }
                              }
                            }
                          }
LABEL_1005:
                          v751 = -1073741762;
                          goto LABEL_1006;
                        }
LABEL_1007:
                        v769 = (void *)v1620;
                        if ( v1620 )
                        {
                          v770 = GetProcessHeap();
                          HeapFree(v770, 0, v769);
                        }
                        v771 = v1738;
                        if ( v1738 )
                        {
                          v772 = (void *)*((_QWORD *)v1738 + 1);
                          if ( v772 )
                          {
                            v773 = GetProcessHeap();
                            HeapFree(v773, 0, v772);
                            v771[1] = 0LL;
                          }
                          v774 = (void *)v771[3];
                          if ( v774 )
                          {
                            v775 = GetProcessHeap();
                            HeapFree(v775, 0, v774);
                            v771[3] = 0LL;
                          }
                          v776 = (void *)v771[5];
                          if ( v776 )
                          {
                            v777 = GetProcessHeap();
                            HeapFree(v777, 0, v776);
                            v771[5] = 0LL;
                          }
                          v778 = GetProcessHeap();
                          HeapFree(v778, 0, v771);
                          v1738 = 0LL;
                        }
                        v779 = (void *)v1621;
                        if ( v1621 )
                        {
                          v780 = GetProcessHeap();
                          HeapFree(v780, 0, v779);
                        }
                        v781 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v782 = GetProcessHeap();
                          HeapFree(v782, 0, v781);
                        }
                        v783 = (_QWORD *)v1616;
                        if ( v1616 )
                        {
                          v784 = *(void **)(v1616 + 8);
                          if ( v784 )
                          {
                            v785 = GetProcessHeap();
                            HeapFree(v785, 0, v784);
                            v783[1] = 0LL;
                          }
                          v786 = (void *)v783[3];
                          if ( v786 )
                          {
                            v787 = GetProcessHeap();
                            HeapFree(v787, 0, v786);
                            v783[3] = 0LL;
                          }
                          v788 = (void *)v783[5];
                          if ( v788 )
                          {
                            v789 = GetProcessHeap();
                            HeapFree(v789, 0, v788);
                            v783[5] = 0LL;
                          }
                          v790 = GetProcessHeap();
                          HeapFree(v790, 0, v783);
                        }
                        v791 = (void *)v1628;
                        if ( v1628 )
                        {
                          v792 = GetProcessHeap();
                          HeapFree(v792, 0, v791);
                        }
                        if ( v514 >= 0 )
                        {
                          if ( (_DWORD)v1733 )
                          {
                            v793 = (unsigned int *)v1734;
                            if ( v1734 )
                            {
                              pcchLength = (size_t)v1734;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1734, 4LL, &pcchLength) >= 0 )
                              {
                                v797 = (int *)pcchLength;
                                v1870 = v794;
                                if ( !v794 )
                                  v797 = v796;
                                v1888 = v797;
                                if ( v794 == 4 )
                                {
                                  v1700 = *v797;
                                  if ( v1700 >= 0 && v795 > 1 )
                                  {
                                    v1609 = v793;
                                    v798 = 4LL;
                                    while ( (int)RtlULongLongAdd(
                                                   (unsigned __int64)v793,
                                                   v798,
                                                   (unsigned __int64 *)&v1609) >= 0
                                         && (int)RtlULongLongAdd(
                                                   (unsigned __int64)v1609,
                                                   *v793,
                                                   (unsigned __int64 *)&v1609) >= 0 )
                                    {
                                      if ( v799 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v1609,
                                                    v798,
                                                    (unsigned __int64 *)&v1609) >= 0 )
                                        {
                                          v802 = v1609;
                                          v1871 = v800;
                                          if ( !v800 )
                                            v802 = v801;
                                          v1889 = v802;
                                          if ( v800 == 8 )
                                            v1890 = *v802;
                                        }
                                        goto LABEL_683;
                                      }
                                      v793 = (unsigned int *)v1609;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_683;
                      }
                      if ( v639 )
                      {
                        v658 = v1610;
                        *(_DWORD *)v657 = v1610;
                        v659 = v658;
                        v660 = GetProcessHeap();
                        v661 = HeapAlloc(v660, 8u, (unsigned int)v659);
                        if ( !v661 )
                        {
LABEL_901:
                          v635 = -1073741801;
                          goto LABEL_913;
                        }
                        v657[1] = v661;
                        memcpy_0(v661, (const void *)v639, v659);
                      }
                      else
                      {
                        *(_DWORD *)v656 = 0;
                        v656[1] = 0LL;
                      }
                      v662 = (const void *)v1626;
                      if ( v1626 )
                      {
                        v663 = v1615;
                        *((_DWORD *)v657 + 4) = v1615;
                        v664 = v663;
                        v665 = GetProcessHeap();
                        v666 = HeapAlloc(v665, 8u, v664);
                        if ( !v666 )
                          goto LABEL_901;
                        v657[3] = v666;
                        memcpy_0(v666, v662, v664);
                      }
                      else
                      {
                        *((_DWORD *)v657 + 4) = 0;
                        v657[3] = 0LL;
                      }
                      v667 = v1668;
                      if ( v1668 )
                      {
                        v668 = v1661;
                        *((_DWORD *)v657 + 8) = v1661;
                        v669 = v668;
                        v670 = GetProcessHeap();
                        v671 = HeapAlloc(v670, 8u, v669);
                        if ( !v671 )
                          goto LABEL_901;
                        v657[5] = v671;
                        memcpy_0(v671, v667, v669);
                      }
                      else
                      {
                        *((_DWORD *)v657 + 8) = 0;
                        v657[5] = 0LL;
                      }
                      v1652 = v657;
                      v635 = 0;
                      v657 = 0LL;
LABEL_913:
                      if ( v657 )
                      {
                        v672 = (void *)v657[1];
                        if ( v672 )
                        {
                          v673 = GetProcessHeap();
                          HeapFree(v673, 0, v672);
                          v657[1] = 0LL;
                        }
                        v674 = (void *)v657[3];
                        if ( v674 )
                        {
                          v675 = GetProcessHeap();
                          HeapFree(v675, 0, v674);
                          v657[3] = 0LL;
                        }
                        v676 = (void *)v657[5];
                        if ( v676 )
                        {
                          v677 = GetProcessHeap();
                          HeapFree(v677, 0, v676);
                          v657[5] = 0LL;
                        }
                        v678 = GetProcessHeap();
                        HeapFree(v678, 0, v657);
                      }
                      goto LABEL_921;
                    }
                  }
                }
              }
            }
          }
          v635 = -1073741762;
LABEL_860:
          v636 = (unsigned int *)v1616;
          goto LABEL_861;
        }
      }
    }
LABEL_683:
    v44 = v1613;
    goto LABEL_684;
  }
  return 0LL;
}
