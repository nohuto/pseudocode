/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033724C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030D048 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180343030 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803538D0 (FileSystem_AddPages.c)
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180030A54 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1801F77DC (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x18024D4F0 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x18024FAC8 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180344D4C (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x180353AC4 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804E6CA8 (HIDA_GetCount.c)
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
  LPVOID v63; // r9
  unsigned int *v64; // r9
  unsigned int v65; // r10d
  _DWORD *v66; // rcx
  unsigned int v67; // r9d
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
  LPVOID v78; // r9
  unsigned int *v79; // r9
  unsigned int v80; // r11d
  _DWORD *v81; // rcx
  unsigned int v82; // eax
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  unsigned int v86; // ecx
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  const void *v91; // rdx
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
  const void *v102; // rdx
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
  int v147; // r10d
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
  int v163; // eax
  unsigned int v164; // r12d
  _DWORD *v165; // r13
  SIZE_T v166; // r9
  int v167; // r14d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  _DWORD *v171; // rsi
  unsigned int v172; // r11d
  SIZE_T v173; // rcx
  HANDLE v174; // rax
  _QWORD *v175; // r13
  int v176; // r14d
  unsigned __int64 v177; // rsi
  _BYTE *v178; // r12
  unsigned __int8 *v179; // r9
  unsigned __int8 v180; // dl
  unsigned __int64 v181; // rcx
  unsigned int v182; // r10d
  int v183; // r11d
  _BYTE *v184; // r14
  unsigned int v185; // eax
  int v186; // r11d
  char v187; // r10
  int v188; // edi
  int v189; // r8d
  int v190; // ecx
  unsigned int v191; // r11d
  int v192; // ecx
  char v193; // r8
  _BYTE *v194; // rdx
  char *v195; // r14
  unsigned __int8 *v196; // rcx
  int v197; // edi
  int v198; // r15d
  int v199; // esi
  unsigned int v200; // r13d
  int v201; // r9d
  int v202; // r8d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  unsigned int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  unsigned int v215; // r11d
  unsigned int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  unsigned int v225; // r11d
  int v226; // r10d
  int v227; // eax
  int v228; // r10d
  unsigned int v229; // r14d
  HANDLE v230; // rax
  _QWORD *v231; // rsi
  HANDLE v232; // rax
  void *v233; // rax
  HANDLE v234; // rax
  _OWORD *v235; // rax
  HANDLE v236; // rax
  _QWORD *v237; // rax
  void *v238; // r12
  HANDLE v239; // rax
  void *v240; // r12
  HANDLE v241; // rax
  void *v242; // r12
  HANDLE v243; // rax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  HANDLE v253; // rax
  const void **v254; // r12
  int v255; // r14d
  unsigned int v256; // eax
  unsigned int v257; // esi
  HANDLE v258; // rax
  _DWORD *v259; // rsi
  void *v260; // rcx
  void *v261; // rcx
  HANDLE v262; // rax
  int v263; // eax
  int v264; // ecx
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r12d
  int v270; // r10d
  int v271; // r10d
  void *v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r12d
  int v275; // r10d
  int v276; // r9d
  int v277; // r10d
  void *v278; // rax
  int v279; // r11d
  int v280; // r10d
  unsigned int v281; // eax
  void *v282; // rsi
  HANDLE v283; // rax
  _QWORD *v284; // r12
  void *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  void *v289; // rsi
  HANDLE v290; // rax
  HANDLE v291; // rax
  void *v292; // rsi
  HANDLE v293; // rax
  void *v294; // rsi
  HANDLE v295; // rax
  void *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rsi
  HANDLE v299; // rax
  void *v300; // rsi
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rsi
  HANDLE v304; // rax
  unsigned int v305; // esi
  HANDLE v306; // rax
  unsigned int *v307; // rax
  unsigned int *v308; // rsi
  bool v309; // sf
  unsigned int v310; // edx
  FARPROC ProcAddress; // rax
  int v312; // eax
  int v313; // r14d
  SIZE_T v314; // r13
  unsigned int *v315; // rcx
  unsigned int *v316; // r9
  SIZE_T v317; // r14
  unsigned int *v318; // rcx
  unsigned int v319; // r9d
  unsigned int *v320; // r10
  unsigned int v321; // r8d
  SIZE_T v322; // r12
  unsigned int v323; // ecx
  HANDLE v324; // rax
  _QWORD *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rax
  char *v328; // r13
  HANDLE v329; // rax
  void *v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // rax
  void *v334; // r12
  HANDLE v335; // rax
  void *v336; // r12
  HANDLE v337; // rax
  void *v338; // r12
  HANDLE v339; // rax
  HANDLE v340; // rax
  _QWORD *v341; // rsi
  void *v342; // r12
  HANDLE v343; // rax
  void *v344; // r12
  HANDLE v345; // rax
  void *v346; // r12
  HANDLE v347; // rax
  HANDLE v348; // rax
  unsigned __int64 v349; // r14
  void *v350; // rdx
  void *v351; // r12
  unsigned __int8 *v352; // r9
  _BYTE *v353; // r13
  int v354; // esi
  int v355; // r11d
  unsigned int v356; // r8d
  char v357; // r10
  int v358; // eax
  int v359; // ecx
  int v360; // eax
  unsigned int v361; // esi
  char v362; // cl
  _BYTE *v363; // r14
  size_t v364; // r13
  unsigned __int8 *v365; // rcx
  int v366; // ebx
  int v367; // r15d
  unsigned int v368; // r12d
  int v369; // r10d
  int v370; // r11d
  int v371; // r9d
  int v372; // eax
  int v373; // r9d
  unsigned int v374; // r8d
  int v375; // r11d
  unsigned int v376; // r8d
  int v377; // r11d
  int v378; // r8d
  unsigned int v379; // r11d
  int v380; // r8d
  int v381; // r11d
  int v382; // r8d
  unsigned int v383; // r11d
  int v384; // r8d
  int v385; // r11d
  unsigned int v386; // r8d
  int v387; // r11d
  int v388; // r8d
  int v389; // r11d
  int v390; // r8d
  int v391; // r11d
  int v392; // r8d
  int v393; // r11d
  int v394; // r8d
  unsigned int v395; // r11d
  int v396; // r8d
  int v397; // ecx
  int v398; // r11d
  unsigned __int64 i; // rax
  void *v400; // rsi
  int v401; // r14d
  unsigned int v402; // r9d
  HANDLE v403; // rax
  int v404; // r11d
  int v405; // r14d
  int v406; // r9d
  unsigned int v407; // r11d
  SIZE_T v408; // r13
  int v409; // r11d
  int v410; // r9d
  unsigned int v411; // r9d
  __int64 v412; // r10
  void *v413; // rsi
  void *v414; // rax
  LPVOID v415; // r9
  void *v416; // r11
  int *v417; // r9
  unsigned __int64 v418; // r11
  int v419; // eax
  unsigned __int64 v420; // r9
  unsigned int v421; // r10d
  HANDLE v422; // rax
  __int64 v423; // r11
  int v424; // r9d
  int *v425; // rax
  LPVOID v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  _QWORD *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r10d
  void *v440; // r11
  unsigned int *v441; // rcx
  unsigned int v442; // esi
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  unsigned int v446; // esi
  unsigned int *v447; // rcx
  unsigned int v448; // r12d
  unsigned int v449; // r10d
  const void *v450; // r11
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  int v454; // ecx
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  int v458; // r11d
  int v459; // esi
  _DWORD *v460; // r10
  void *v461; // rdx
  void *v462; // rcx
  unsigned int v463; // r10d
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // esi
  unsigned int *v469; // r10
  void *v470; // rdx
  void *v471; // rcx
  unsigned int v472; // r10d
  void *v473; // rsi
  HANDLE v474; // rax
  void *v475; // rsi
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  int v479; // esi
  int *v480; // r10
  unsigned __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  _DWORD *v484; // r10
  _QWORD *v485; // rax
  unsigned int v486; // ecx
  unsigned int v487; // r9d
  unsigned __int8 *v488; // r12
  int v489; // esi
  unsigned int v490; // r9d
  unsigned int v491; // eax
  unsigned int v492; // esi
  HANDLE v493; // rax
  _DWORD *v494; // r12
  unsigned int v495; // r10d
  LPVOID v496; // rcx
  HANDLE v497; // rax
  int v498; // esi
  _QWORD *v499; // r13
  int v500; // esi
  SIZE_T v501; // rsi
  _BYTE *v502; // rax
  unsigned __int8 v503; // dl
  SIZE_T v504; // rcx
  int v505; // r11d
  unsigned __int8 *v506; // r9
  _BYTE *v507; // r12
  unsigned int v508; // r10d
  unsigned int v509; // eax
  int v510; // r11d
  char v511; // r10
  int v512; // edi
  int v513; // r8d
  int v514; // ecx
  unsigned int v515; // r11d
  int v516; // ecx
  char v517; // r8
  _BYTE *v518; // rdx
  SIZE_T v519; // r12
  unsigned __int8 *v520; // r14
  int v521; // edi
  int v522; // r15d
  int v523; // esi
  int v524; // r9d
  int v525; // r8d
  int v526; // eax
  int v527; // r9d
  int v528; // r8d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  unsigned int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  unsigned int v541; // r11d
  unsigned int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  unsigned int v551; // r11d
  int v552; // r10d
  void *v553; // rcx
  unsigned int v554; // esi
  HANDLE v555; // rax
  LPVOID v556; // r12
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  void *v569; // r12
  HANDLE v570; // rax
  void *v571; // r12
  HANDLE v572; // rax
  void *v573; // r12
  HANDLE v574; // rax
  HANDLE v575; // rax
  const void **v576; // r12
  int v577; // esi
  int v578; // r9d
  int v579; // r9d
  unsigned int v580; // eax
  unsigned int v581; // esi
  HANDLE v582; // rax
  _DWORD *v583; // r13
  LPVOID v584; // rcx
  LPVOID v585; // rcx
  HANDLE v586; // rax
  int v587; // r12d
  int v588; // eax
  int v589; // ecx
  int v590; // r9d
  unsigned int v591; // eax
  int v592; // eax
  unsigned int v593; // r9d
  unsigned int v594; // esi
  HANDLE v595; // rax
  _DWORD *v596; // rax
  _DWORD *v597; // r13
  unsigned int *v598; // rcx
  unsigned int v599; // r13d
  int v600; // r10d
  int v601; // r10d
  LPVOID v602; // rax
  unsigned int *v603; // rcx
  unsigned int v604; // r13d
  int v605; // r9d
  int v606; // r10d
  int v607; // r10d
  LPVOID v608; // rax
  int v609; // r10d
  int v610; // r11d
  int v611; // r10d
  unsigned int v612; // eax
  signed int v613; // eax
  unsigned int v614; // edx
  FARPROC v615; // rax
  int v616; // eax
  int v617; // esi
  SIZE_T v618; // rcx
  _DWORD *v619; // r8
  unsigned int *v620; // r10
  SIZE_T v621; // rsi
  unsigned int *v622; // r8
  unsigned int v623; // r10d
  unsigned int *v624; // r11
  unsigned int v625; // r9d
  SIZE_T v626; // r13
  unsigned int v627; // r8d
  HANDLE v628; // rax
  _QWORD *v629; // r12
  HANDLE v630; // rax
  void *v631; // rax
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // rsi
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r13
  HANDLE v638; // rax
  void *v639; // r13
  HANDLE v640; // rax
  void *v641; // r13
  HANDLE v642; // rax
  HANDLE v643; // rax
  unsigned int *v644; // rax
  _QWORD *v645; // r13
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  HANDLE v652; // rax
  DirectUI *v653; // r12
  unsigned __int8 *v654; // rsi
  __int64 v655; // r13
  SIZE_T v656; // r13
  DirectUI *v657; // rax
  void *v658; // rdx
  unsigned int v659; // r11d
  DirectUI *v660; // r9
  unsigned __int8 *v661; // r10
  _BYTE *v662; // r12
  int v663; // esi
  unsigned int v664; // r8d
  char v665; // r11
  int v666; // ebx
  int v667; // eax
  int v668; // ecx
  unsigned int v669; // esi
  int v670; // eax
  char v671; // cl
  _BYTE *v672; // r14
  SIZE_T v673; // r12
  unsigned __int8 *v674; // rcx
  int v675; // ebx
  int v676; // r15d
  unsigned int v677; // r13d
  int v678; // r10d
  int v679; // r11d
  int v680; // r9d
  int v681; // eax
  int v682; // r9d
  unsigned int v683; // r8d
  int v684; // r11d
  unsigned int v685; // r8d
  int v686; // r11d
  int v687; // r8d
  unsigned int v688; // r11d
  int v689; // r8d
  int v690; // r11d
  int v691; // r8d
  unsigned int v692; // r11d
  int v693; // r8d
  int v694; // r11d
  unsigned int v695; // r8d
  int v696; // r11d
  int v697; // r8d
  int v698; // r11d
  int v699; // r8d
  int v700; // r11d
  int v701; // r8d
  int v702; // r11d
  int v703; // r8d
  unsigned int v704; // r11d
  int v705; // r8d
  int v706; // ecx
  int v707; // r11d
  SIZE_T ii; // rax
  int v709; // esi
  unsigned int v710; // r9d
  _DWORD *v711; // r13
  HANDLE v712; // rax
  int v713; // esi
  int v714; // r9d
  int v715; // r9d
  unsigned int v716; // r10d
  unsigned int v717; // r9d
  __int64 v718; // r10
  void *v719; // r11
  const void *v720; // r12
  SIZE_T v721; // r13
  void *v722; // rax
  SIZE_T v723; // r9
  SIZE_T v724; // r11
  int *v725; // r9
  SIZE_T v726; // r11
  int v727; // eax
  unsigned __int64 v728; // r9
  unsigned int v729; // r10d
  HANDLE v730; // rax
  void *v731; // r13
  HANDLE v732; // rax
  _QWORD *v733; // r12
  void *v734; // r13
  HANDLE v735; // rax
  void *v736; // r13
  HANDLE v737; // rax
  void *v738; // r13
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // r12
  HANDLE v742; // rax
  void *v743; // r12
  HANDLE v744; // rax
  _QWORD *v745; // r13
  void *v746; // r12
  HANDLE v747; // rax
  void *v748; // r12
  HANDLE v749; // rax
  void *v750; // r12
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // r12
  HANDLE v754; // rax
  unsigned int *v755; // rsi
  int v756; // r9d
  unsigned int v757; // r10d
  int *v758; // r11
  int *v759; // rax
  __int64 v760; // r10
  int v761; // r9d
  int v762; // r9d
  _QWORD *v763; // r11
  _QWORD *v764; // rax
  HLOCAL v765; // rax
  void *v766; // r12
  void *v767; // r14
  HANDLE v768; // rax
  void *v769; // rax
  size_t v770; // r14
  HANDLE v771; // rax
  void *v772; // rax
  void *v773; // rsi
  unsigned int v774; // r12d
  int v775; // eax
  int v776; // r10d
  int v777; // eax
  int v778; // eax
  int v779; // r10d
  int v780; // eax
  int v781; // r9d
  int v782; // eax
  int v783; // r10d
  int v784; // eax
  int v785; // r9d
  int v786; // eax
  int v787; // r10d
  int v788; // eax
  size_t v789; // rdx
  int v790; // r9d
  int v791; // eax
  int v792; // r10d
  int v793; // eax
  int v794; // eax
  int v795; // r10d
  int v796; // eax
  int v797; // r9d
  int v798; // eax
  int v799; // r10d
  int v800; // eax
  int v801; // r9d
  unsigned int v802; // esi
  HANDLE v803; // rax
  LPVOID v804; // rax
  _DWORD *v805; // r9
  _DWORD *v806; // rcx
  unsigned int v807; // eax
  int v808; // edx
  __int64 v809; // r14
  int v810; // eax
  int v811; // edx
  int *v812; // r9
  int v813; // eax
  __int64 v814; // rcx
  unsigned __int64 v815; // r9
  unsigned int v816; // r10d
  int v817; // r11d
  _DWORD *v818; // r9
  void *v819; // rcx
  int v820; // eax
  int v821; // edx
  int *v822; // r9
  int v823; // eax
  unsigned __int64 v824; // r9
  unsigned int v825; // r10d
  int v826; // r11d
  unsigned int *v827; // r9
  void *v828; // rsi
  HANDLE v829; // rax
  void *v830; // rsi
  HANDLE v831; // rax
  HANDLE v832; // rax
  HANDLE v833; // rax
  unsigned __int8 *v834; // r12
  void *v835; // rsi
  HANDLE v836; // rax
  unsigned __int8 *v837; // rax
  unsigned __int8 *v838; // r13
  size_t v839; // r14
  HANDLE v840; // rax
  void *v841; // rax
  unsigned int v842; // r12d
  unsigned int v843; // r10d
  int v844; // eax
  unsigned int v845; // r10d
  int v846; // r11d
  int v847; // eax
  int v848; // r9d
  unsigned int v849; // r10d
  int v850; // r11d
  int v851; // eax
  int v852; // r11d
  unsigned int v853; // esi
  HANDLE v854; // rax
  LPVOID v855; // rax
  unsigned int *v856; // r9
  unsigned int v857; // r10d
  __int64 v858; // r11
  _DWORD *v859; // rcx
  unsigned int v860; // r9d
  const void *v861; // rdx
  void *v862; // rcx
  int v863; // eax
  size_t v864; // rdx
  int *v865; // r9
  int v866; // eax
  unsigned __int64 v867; // r9
  unsigned int v868; // r10d
  int v869; // r11d
  _DWORD *v870; // r9
  _QWORD *v871; // rax
  int v872; // eax
  int v873; // edx
  int v874; // esi
  int *v875; // r9
  int v876; // eax
  unsigned __int64 v877; // r9
  unsigned int v878; // r10d
  _DWORD *v879; // r9
  __int64 v880; // r11
  void *v881; // rcx
  int v882; // eax
  int v883; // edx
  int *v884; // r9
  int v885; // eax
  unsigned __int64 v886; // r9
  unsigned int v887; // r10d
  int v888; // r11d
  _DWORD *v889; // r9
  _DWORD *v890; // rcx
  int v891; // eax
  int v892; // edx
  int *v893; // r9
  int v894; // eax
  unsigned __int64 v895; // r9
  unsigned int v896; // r10d
  int v897; // r11d
  _DWORD *v898; // r9
  _DWORD *v899; // rcx
  int v900; // eax
  unsigned int v901; // ecx
  int v902; // r10d
  int v903; // eax
  unsigned int v904; // r10d
  int v905; // r9d
  int v906; // eax
  int v907; // r9d
  int v908; // eax
  int v909; // r9d
  int v910; // eax
  int v911; // r9d
  int v912; // eax
  int v913; // r9d
  int v914; // eax
  size_t v915; // rsi
  unsigned int v916; // r12d
  __int64 *v917; // r9
  int v918; // r15d
  unsigned int v919; // eax
  unsigned int v920; // esi
  HANDLE v921; // rax
  char *v922; // rax
  char *v923; // rsi
  SIZE_T v924; // rcx
  HANDLE v925; // rax
  _QWORD *v926; // r14
  int v927; // r15d
  void *v928; // r12
  unsigned __int64 v929; // r15
  _BYTE *v930; // rax
  char *v931; // r13
  unsigned __int8 v932; // dl
  unsigned __int64 m; // rcx
  _BYTE *v934; // r12
  int v935; // r11d
  unsigned __int8 *v936; // r9
  unsigned int v937; // esi
  unsigned int v938; // eax
  int v939; // r11d
  char v940; // r10
  int v941; // r8d
  int v942; // ecx
  unsigned int v943; // r11d
  int v944; // ecx
  char v945; // r8
  unsigned __int8 *v946; // rcx
  int v947; // edi
  int v948; // r14d
  int v949; // edx
  unsigned int v950; // r13d
  unsigned __int64 v951; // r12
  int v952; // r10d
  int v953; // r9d
  int v954; // r11d
  int v955; // r8d
  int v956; // r11d
  int v957; // r8d
  int v958; // r11d
  unsigned int v959; // r8d
  int v960; // r11d
  int v961; // r8d
  int v962; // r11d
  int v963; // r8d
  int v964; // r11d
  int v965; // r8d
  unsigned int v966; // r11d
  unsigned int v967; // r8d
  int v968; // r11d
  int v969; // r8d
  int v970; // r11d
  int v971; // r8d
  int v972; // r11d
  int v973; // r8d
  int v974; // r11d
  int v975; // r8d
  unsigned int v976; // r11d
  int v977; // r8d
  _BYTE *v978; // rcx
  int v979; // eax
  int v980; // r8d
  unsigned int v981; // r15d
  HANDLE v982; // rax
  _DWORD *v983; // rax
  _DWORD *v984; // rsi
  HANDLE v985; // rax
  void *v986; // rax
  HANDLE v987; // rax
  _OWORD *v988; // rax
  HANDLE v989; // rax
  _QWORD *v990; // rax
  void *v991; // r12
  HANDLE v992; // rax
  void *v993; // r12
  HANDLE v994; // rax
  HANDLE v995; // rax
  HANDLE v996; // rax
  void *v997; // rsi
  HANDLE v998; // rax
  void *v999; // rsi
  HANDLE v1000; // rax
  void *v1001; // rsi
  HANDLE v1002; // rax
  void *v1003; // rsi
  HANDLE v1004; // rax
  HANDLE v1005; // rax
  const void **v1006; // r14
  int v1007; // r9d
  int v1008; // r15d
  int v1009; // r9d
  unsigned int v1010; // eax
  unsigned int v1011; // esi
  HANDLE v1012; // rax
  _DWORD *v1013; // rsi
  void *v1014; // rcx
  void *v1015; // rcx
  HANDLE v1016; // rax
  int v1017; // esi
  int v1018; // eax
  int v1019; // ecx
  int v1020; // r9d
  unsigned int v1021; // eax
  int v1022; // eax
  unsigned int v1023; // r9d
  unsigned int *v1024; // rcx
  unsigned int v1025; // r14d
  int v1026; // r10d
  int v1027; // r10d
  void *v1028; // rax
  unsigned int *v1029; // rcx
  unsigned int v1030; // r14d
  int v1031; // r9d
  int v1032; // r10d
  int v1033; // r10d
  void *v1034; // rax
  int v1035; // ecx
  int v1036; // r11d
  unsigned int v1037; // eax
  unsigned int v1038; // esi
  HANDLE v1039; // rax
  unsigned int *v1040; // rax
  unsigned int *v1041; // r14
  signed int v1042; // eax
  unsigned int v1043; // edx
  FARPROC v1044; // rax
  int v1045; // eax
  int v1046; // r15d
  SIZE_T v1047; // r13
  char *v1048; // r12
  unsigned int *v1049; // r9
  SIZE_T v1050; // r14
  unsigned int *v1051; // rcx
  unsigned int v1052; // r9d
  unsigned int *v1053; // r10
  unsigned int v1054; // r8d
  SIZE_T v1055; // r15
  unsigned int v1056; // ecx
  HANDLE v1057; // rax
  _QWORD *v1058; // rsi
  HANDLE v1059; // rax
  void *v1060; // rax
  const void *v1061; // r12
  HANDLE v1062; // rax
  void *v1063; // rax
  void *v1064; // r14
  HANDLE v1065; // rax
  void *v1066; // rax
  void *v1067; // r14
  HANDLE v1068; // rax
  void *v1069; // r14
  HANDLE v1070; // rax
  void *v1071; // r14
  HANDLE v1072; // rax
  HANDLE v1073; // rax
  _DWORD *v1074; // r14
  _QWORD *v1075; // rsi
  void *v1076; // r14
  HANDLE v1077; // rax
  void *v1078; // r14
  HANDLE v1079; // rax
  void *v1080; // r14
  HANDLE v1081; // rax
  HANDLE v1082; // rax
  DirectUI *v1083; // rsi
  unsigned __int8 *v1084; // r12
  __int64 v1085; // r14
  unsigned __int64 v1086; // r14
  DirectUI *v1087; // rax
  void *v1088; // rdx
  int v1089; // r11d
  DirectUI *v1090; // r15
  unsigned __int8 *v1091; // r10
  DirectUI *v1092; // r12
  unsigned int v1093; // esi
  unsigned int v1094; // r9d
  int v1095; // r13d
  char v1096; // r8
  int v1097; // eax
  unsigned int v1098; // r8d
  int v1099; // eax
  char v1100; // cl
  int v1101; // r8d
  unsigned __int64 v1102; // r13
  _BYTE *v1103; // r14
  int v1104; // ebx
  unsigned __int8 *v1105; // rcx
  int v1106; // r12d
  unsigned int v1107; // r15d
  int v1108; // r9d
  unsigned int v1109; // r11d
  int v1110; // esi
  int v1111; // r10d
  int v1112; // eax
  int v1113; // r10d
  int v1114; // r8d
  int v1115; // esi
  unsigned int v1116; // r8d
  int v1117; // esi
  int v1118; // r8d
  unsigned int v1119; // esi
  int v1120; // r8d
  int v1121; // esi
  int v1122; // r8d
  unsigned int v1123; // esi
  int v1124; // r8d
  int v1125; // esi
  unsigned int v1126; // r9d
  int v1127; // esi
  int v1128; // r9d
  int v1129; // esi
  int v1130; // r9d
  unsigned int v1131; // r8d
  int v1132; // r9d
  int v1133; // r8d
  int v1134; // r9d
  unsigned int v1135; // r8d
  int v1136; // r9d
  int v1137; // eax
  int v1138; // ecx
  int v1139; // r9d
  int v1140; // ecx
  int v1141; // r8d
  unsigned __int64 n; // rax
  int v1143; // r14d
  unsigned int v1144; // r9d
  _DWORD *v1145; // r13
  HANDLE v1146; // rax
  int v1147; // r10d
  int v1148; // r15d
  int v1149; // r9d
  unsigned int v1150; // r10d
  SIZE_T v1151; // r12
  int v1152; // r10d
  int v1153; // r9d
  unsigned int v1154; // r9d
  void *v1155; // r11
  void *v1156; // rsi
  void *v1157; // r13
  unsigned __int64 v1158; // r9
  unsigned __int8 *v1159; // r11
  int *v1160; // r9
  unsigned __int64 v1161; // r11
  int v1162; // eax
  unsigned __int64 v1163; // r9
  unsigned int v1164; // r10d
  HANDLE v1165; // rax
  void *v1166; // r14
  HANDLE v1167; // rax
  _QWORD *v1168; // r14
  void *v1169; // rsi
  HANDLE v1170; // rax
  void *v1171; // rsi
  HANDLE v1172; // rax
  void *v1173; // rsi
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  void *v1176; // rsi
  HANDLE v1177; // rax
  void *v1178; // rsi
  HANDLE v1179; // rax
  _QWORD *v1180; // r14
  void *v1181; // rsi
  HANDLE v1182; // rax
  void *v1183; // rsi
  HANDLE v1184; // rax
  void *v1185; // rsi
  HANDLE v1186; // rax
  HANDLE v1187; // rax
  void *v1188; // rsi
  HANDLE v1189; // rax
  int v1190; // r9d
  int *v1191; // rax
  LPVOID v1192; // rcx
  unsigned int v1193; // r10d
  int v1194; // r9d
  int v1195; // r9d
  _QWORD *v1196; // rax
  LPVOID v1197; // rcx
  unsigned int v1198; // r10d
  int v1199; // r9d
  int v1200; // r9d
  _DWORD *v1201; // rax
  LPVOID v1202; // rcx
  unsigned int v1203; // r10d
  int v1204; // r9d
  int v1205; // r10d
  void *v1206; // r11
  unsigned int *v1207; // rcx
  unsigned int v1208; // esi
  int v1209; // r9d
  int v1210; // r9d
  unsigned int *v1211; // rax
  unsigned int v1212; // esi
  unsigned int *v1213; // rcx
  unsigned int v1214; // r14d
  unsigned int v1215; // r10d
  const void *v1216; // r11
  int v1217; // r9d
  int v1218; // r9d
  _DWORD *v1219; // rax
  int v1220; // ecx
  void *v1221; // rbx
  HANDLE v1222; // rax
  void *v1223; // rbx
  HANDLE v1224; // rax
  HANDLE v1225; // rax
  HANDLE v1226; // rax
  unsigned int v1227; // ebx
  int *v1228; // r10
  unsigned __int64 v1229; // r10
  unsigned int v1230; // r9d
  int v1231; // r11d
  int v1232; // esi
  _DWORD *v1233; // r10
  void *v1234; // rcx
  unsigned int v1235; // r10d
  int *v1236; // r10
  unsigned __int64 v1237; // r10
  unsigned int v1238; // r9d
  int v1239; // r11d
  int v1240; // esi
  unsigned int *v1241; // r10
  void *v1242; // rdx
  void *v1243; // rcx
  unsigned int v1244; // r10d
  int *v1245; // r10
  unsigned __int64 v1246; // r10
  unsigned int v1247; // r9d
  int v1248; // r11d
  _DWORD *v1249; // r10
  unsigned __int64 *v1250; // rax
  unsigned int v1251; // ecx
  unsigned int v1252; // r9d
  _QWORD *v1253; // r11
  _QWORD *v1254; // r12
  unsigned __int64 v1255; // r13
  int v1256; // esi
  void *v1257; // r9
  __int64 *v1258; // r11
  unsigned int v1259; // eax
  unsigned int v1260; // esi
  HANDLE v1261; // rax
  char *v1262; // rax
  char *v1263; // r14
  unsigned int v1264; // r10d
  LPVOID v1265; // rcx
  HANDLE v1266; // rax
  int v1267; // esi
  _QWORD *v1268; // r14
  int v1269; // esi
  void *v1270; // r13
  _BYTE *v1271; // rax
  unsigned __int8 *v1272; // r9
  unsigned __int8 v1273; // dl
  unsigned __int64 j; // rcx
  _BYTE *v1275; // r10
  int v1276; // r11d
  signed int v1277; // esi
  unsigned int v1278; // eax
  char v1279; // r11
  int v1280; // edi
  int v1281; // r8d
  int v1282; // ecx
  unsigned int v1283; // r11d
  int v1284; // ecx
  char v1285; // r8
  _BYTE *v1286; // rdx
  SIZE_T v1287; // rdi
  unsigned __int8 *v1288; // rcx
  int v1289; // r12d
  int v1290; // r14d
  int v1291; // r13d
  int v1292; // r10d
  int v1293; // r9d
  int v1294; // r11d
  int v1295; // r8d
  int v1296; // r11d
  int v1297; // r8d
  int v1298; // r11d
  unsigned int v1299; // r8d
  int v1300; // r11d
  int v1301; // r8d
  int v1302; // r11d
  int v1303; // r8d
  int v1304; // r11d
  int v1305; // r8d
  unsigned int v1306; // r11d
  unsigned int v1307; // r8d
  int v1308; // r11d
  int v1309; // r8d
  int v1310; // r11d
  int v1311; // r8d
  int v1312; // r11d
  int v1313; // r8d
  int v1314; // r11d
  int v1315; // r8d
  unsigned int v1316; // r11d
  int v1317; // r8d
  unsigned int v1318; // r11d
  void *v1319; // rsi
  unsigned int v1320; // r13d
  HANDLE v1321; // rax
  _DWORD *v1322; // rax
  _DWORD *v1323; // rbx
  HANDLE v1324; // rax
  void *v1325; // rax
  HANDLE v1326; // rax
  _OWORD *v1327; // rax
  HANDLE v1328; // rax
  _QWORD *v1329; // rax
  void *v1330; // r13
  HANDLE v1331; // rax
  void *v1332; // r13
  HANDLE v1333; // rax
  HANDLE v1334; // rax
  HANDLE v1335; // rax
  void *v1336; // rbx
  HANDLE v1337; // rax
  void *v1338; // rbx
  HANDLE v1339; // rax
  void *v1340; // rbx
  HANDLE v1341; // rax
  void *v1342; // rbx
  HANDLE v1343; // rax
  HANDLE v1344; // rax
  const void **v1345; // r14
  int v1346; // esi
  int v1347; // r9d
  int v1348; // r9d
  unsigned int v1349; // eax
  unsigned int v1350; // ebx
  HANDLE v1351; // rax
  _DWORD *v1352; // rbx
  LPVOID v1353; // rcx
  LPVOID v1354; // rcx
  HANDLE v1355; // rax
  int v1356; // eax
  int v1357; // ecx
  unsigned int v1358; // eax
  int v1359; // eax
  unsigned int v1360; // r9d
  unsigned int *v1361; // rcx
  int v1362; // ebx
  unsigned int v1363; // r14d
  int v1364; // ebx
  LPVOID v1365; // rax
  unsigned int *v1366; // rcx
  int v1367; // ebx
  unsigned int v1368; // r14d
  int v1369; // r9d
  int v1370; // ebx
  LPVOID v1371; // rax
  int v1372; // ecx
  int v1373; // r10d
  int v1374; // r11d
  unsigned int v1375; // eax
  unsigned int v1376; // ebx
  HANDLE v1377; // rax
  unsigned int *v1378; // rax
  unsigned int *v1379; // rbx
  signed int LastError; // eax
  unsigned int v1381; // edx
  FARPROC v1382; // rax
  int v1383; // eax
  int v1384; // esi
  SIZE_T v1385; // r13
  unsigned int *v1386; // rcx
  unsigned int *v1387; // r9
  SIZE_T v1388; // rsi
  unsigned int *v1389; // rcx
  unsigned int v1390; // r9d
  unsigned int *v1391; // r10
  unsigned int v1392; // r8d
  SIZE_T v1393; // r14
  unsigned int v1394; // ecx
  HANDLE v1395; // rax
  _QWORD *v1396; // rax
  _QWORD *v1397; // rbx
  char *v1398; // r12
  HANDLE v1399; // rax
  void *v1400; // rax
  const void *v1401; // r12
  HANDLE v1402; // rax
  void *v1403; // rax
  const void *v1404; // rsi
  HANDLE v1405; // rax
  void *v1406; // rax
  void *v1407; // r14
  HANDLE v1408; // rax
  void *v1409; // r14
  HANDLE v1410; // rax
  void *v1411; // r14
  HANDLE v1412; // rax
  HANDLE v1413; // rax
  _QWORD *v1414; // rbx
  void *v1415; // r14
  HANDLE v1416; // rax
  void *v1417; // r14
  HANDLE v1418; // rax
  void *v1419; // r14
  HANDLE v1420; // rax
  HANDLE v1421; // rax
  unsigned __int8 *v1422; // r13
  unsigned __int64 v1423; // rsi
  DirectUI *v1424; // rax
  void *v1425; // rdx
  DirectUI *v1426; // r14
  unsigned __int8 *v1427; // r10
  _BYTE *v1428; // r11
  unsigned int v1429; // r9d
  int v1430; // ebx
  int v1431; // r13d
  int v1432; // r8d
  char v1433; // di
  int v1434; // eax
  unsigned int v1435; // ebx
  unsigned int v1436; // r8d
  int v1437; // eax
  char v1438; // cl
  int v1439; // r8d
  _BYTE *v1440; // rsi
  int v1441; // r14d
  unsigned __int8 *v1442; // r12
  char *v1443; // rdx
  int v1444; // r15d
  int v1445; // r11d
  int v1446; // r10d
  int v1447; // eax
  int v1448; // r11d
  int v1449; // ebx
  int v1450; // r10d
  unsigned int v1451; // r9d
  int v1452; // ebx
  unsigned int v1453; // r9d
  int v1454; // ebx
  int v1455; // r9d
  unsigned int v1456; // ebx
  int v1457; // r9d
  int v1458; // ebx
  int v1459; // r9d
  unsigned int v1460; // ebx
  int v1461; // r9d
  int v1462; // ebx
  unsigned int v1463; // r9d
  int v1464; // ebx
  int v1465; // r9d
  int v1466; // ebx
  int v1467; // r9d
  unsigned int v1468; // r8d
  int v1469; // r9d
  int v1470; // r8d
  int v1471; // r9d
  unsigned int v1472; // r8d
  int v1473; // eax
  int v1474; // ecx
  unsigned __int64 k; // rax
  DirectUI *v1476; // rbx
  int v1477; // edi
  unsigned int v1478; // r9d
  _DWORD *v1479; // r13
  HANDLE v1480; // rax
  int v1481; // esi
  int v1482; // r9d
  SIZE_T v1483; // r14
  int v1484; // r11d
  int v1485; // r9d
  unsigned int v1486; // r9d
  void *v1487; // r10
  const void *v1488; // rbx
  void *v1489; // r13
  LPVOID v1490; // r9
  size_t v1491; // r11
  int *v1492; // r9
  size_t v1493; // r11
  int v1494; // eax
  unsigned __int64 v1495; // r9
  unsigned int v1496; // r10d
  HANDLE v1497; // rax
  void *v1498; // rbx
  HANDLE v1499; // rax
  _QWORD *v1500; // r14
  void *v1501; // rbx
  HANDLE v1502; // rax
  void *v1503; // rbx
  HANDLE v1504; // rax
  void *v1505; // rbx
  HANDLE v1506; // rax
  HANDLE v1507; // rax
  void *v1508; // rbx
  HANDLE v1509; // rax
  void *v1510; // rbx
  HANDLE v1511; // rax
  void *v1512; // rbx
  HANDLE v1513; // rax
  void *v1514; // rbx
  HANDLE v1515; // rax
  void *v1516; // rbx
  HANDLE v1517; // rax
  HANDLE v1518; // rax
  void *v1519; // rbx
  HANDLE v1520; // rax
  unsigned int *v1521; // rbx
  unsigned int v1522; // r9d
  int v1523; // r10d
  int *v1524; // rax
  __int64 v1525; // r10
  int v1526; // r9d
  int v1527; // r9d
  _QWORD *v1528; // rax
  char v1529; // bl
  DWORD v1530; // eax
  CFilePropSheetPage *v1531; // rcx
  unsigned __int8 v1533; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1534; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1535; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1536; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1538; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v1539; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v1540; // [rsp+58h] [rbp-B0h] BYREF
  void *v1541; // [rsp+60h] [rbp-A8h] BYREF
  void *v1542; // [rsp+68h] [rbp-A0h] BYREF
  size_t v1543; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v1544; // [rsp+78h] [rbp-90h] BYREF
  int v1545; // [rsp+80h] [rbp-88h]
  int v1546; // [rsp+84h] [rbp-84h] BYREF
  int v1547; // [rsp+88h] [rbp-80h] BYREF
  int v1548; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v1549; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1551; // [rsp+A0h] [rbp-68h] BYREF
  void *v1552; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 *v1553; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1554; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v1555; // [rsp+C0h] [rbp-48h] BYREF
  size_t v1556; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v1557; // [rsp+D0h] [rbp-38h] BYREF
  void *v1558; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int8 *v1559; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int VolumeFlags; // [rsp+E8h] [rbp-20h] BYREF
  int v1561; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1562; // [rsp+F0h] [rbp-18h]
  int v1563; // [rsp+F8h] [rbp-10h]
  int v1564; // [rsp+100h] [rbp-8h]
  int v1565; // [rsp+104h] [rbp-4h]
  int v1566; // [rsp+108h] [rbp+0h]
  int v1567; // [rsp+10Ch] [rbp+4h]
  int v1568; // [rsp+110h] [rbp+8h]
  int v1569; // [rsp+118h] [rbp+10h]
  unsigned int v1570; // [rsp+120h] [rbp+18h]
  int v1571; // [rsp+128h] [rbp+20h]
  SIZE_T v1572; // [rsp+12Ch] [rbp+24h]
  unsigned int v1573; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v1574; // [rsp+138h] [rbp+30h]
  int v1575; // [rsp+13Ch] [rbp+34h]
  unsigned int v1576; // [rsp+140h] [rbp+38h]
  int v1577; // [rsp+144h] [rbp+3Ch]
  int v1578; // [rsp+148h] [rbp+40h]
  unsigned int v1579; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1580; // [rsp+150h] [rbp+48h]
  unsigned int v1581; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v1582; // [rsp+158h] [rbp+50h]
  int v1583; // [rsp+15Ch] [rbp+54h]
  int v1584; // [rsp+160h] [rbp+58h]
  unsigned int v1585; // [rsp+164h] [rbp+5Ch]
  int v1586; // [rsp+168h] [rbp+60h]
  int v1587; // [rsp+16Ch] [rbp+64h]
  int v1588; // [rsp+170h] [rbp+68h]
  int v1589; // [rsp+174h] [rbp+6Ch]
  int v1590; // [rsp+178h] [rbp+70h]
  int v1591; // [rsp+17Ch] [rbp+74h]
  unsigned int v1592; // [rsp+180h] [rbp+78h]
  int v1593; // [rsp+184h] [rbp+7Ch]
  int v1594; // [rsp+188h] [rbp+80h]
  int v1595; // [rsp+18Ch] [rbp+84h]
  int v1596; // [rsp+190h] [rbp+88h]
  int v1597; // [rsp+198h] [rbp+90h]
  int v1598; // [rsp+19Ch] [rbp+94h]
  int v1599; // [rsp+1A0h] [rbp+98h]
  int v1600; // [rsp+1A4h] [rbp+9Ch]
  SIZE_T v1601; // [rsp+1A8h] [rbp+A0h]
  unsigned int v1602; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1603; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1604; // [rsp+1B8h] [rbp+B0h]
  unsigned int v1605; // [rsp+1BCh] [rbp+B4h]
  int v1606; // [rsp+1C0h] [rbp+B8h]
  int v1607; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1608; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v1609; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1610; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v1611; // [rsp+1D4h] [rbp+CCh]
  int v1612; // [rsp+1D8h] [rbp+D0h]
  int v1613; // [rsp+1DCh] [rbp+D4h]
  unsigned int v1614; // [rsp+1E0h] [rbp+D8h]
  int v1615; // [rsp+1E4h] [rbp+DCh]
  int v1616; // [rsp+1E8h] [rbp+E0h]
  unsigned int v1617; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1618; // [rsp+1F0h] [rbp+E8h]
  int v1619; // [rsp+1F4h] [rbp+ECh]
  int v1620; // [rsp+1F8h] [rbp+F0h]
  int v1621; // [rsp+1FCh] [rbp+F4h]
  int v1622; // [rsp+200h] [rbp+F8h]
  int v1623; // [rsp+208h] [rbp+100h]
  int v1624; // [rsp+20Ch] [rbp+104h]
  unsigned int v1625; // [rsp+210h] [rbp+108h]
  int v1626; // [rsp+214h] [rbp+10Ch]
  int v1627; // [rsp+218h] [rbp+110h]
  int v1628; // [rsp+220h] [rbp+118h]
  int v1629; // [rsp+228h] [rbp+120h]
  int v1630; // [rsp+230h] [rbp+128h]
  SIZE_T v1631; // [rsp+234h] [rbp+12Ch]
  unsigned int v1632; // [rsp+23Ch] [rbp+134h] BYREF
  unsigned int v1633; // [rsp+240h] [rbp+138h]
  int v1634; // [rsp+244h] [rbp+13Ch]
  unsigned int v1635; // [rsp+248h] [rbp+140h]
  int v1636; // [rsp+24Ch] [rbp+144h]
  int v1637; // [rsp+250h] [rbp+148h]
  unsigned int v1638; // [rsp+254h] [rbp+14Ch]
  unsigned int v1639; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v1640; // [rsp+25Ch] [rbp+154h]
  int v1641; // [rsp+260h] [rbp+158h]
  int v1642; // [rsp+264h] [rbp+15Ch]
  unsigned int v1643; // [rsp+268h] [rbp+160h]
  int v1644; // [rsp+26Ch] [rbp+164h]
  int v1645; // [rsp+270h] [rbp+168h]
  int v1646; // [rsp+274h] [rbp+16Ch]
  unsigned int v1647; // [rsp+278h] [rbp+170h]
  int v1648; // [rsp+27Ch] [rbp+174h]
  int v1649; // [rsp+280h] [rbp+178h]
  unsigned int v1650; // [rsp+284h] [rbp+17Ch]
  int v1651; // [rsp+288h] [rbp+180h]
  int v1652; // [rsp+28Ch] [rbp+184h]
  int v1653; // [rsp+290h] [rbp+188h]
  int v1654; // [rsp+298h] [rbp+190h]
  int v1655; // [rsp+2A0h] [rbp+198h]
  int v1656; // [rsp+2A4h] [rbp+19Ch]
  int v1657; // [rsp+2A8h] [rbp+1A0h]
  int v1658; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1659; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v1660; // [rsp+2B4h] [rbp+1ACh]
  unsigned int v1661; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned int v1662; // [rsp+2BCh] [rbp+1B4h]
  int v1663; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v1664; // [rsp+2C4h] [rbp+1BCh]
  int v1665; // [rsp+2C8h] [rbp+1C0h]
  int v1666; // [rsp+2CCh] [rbp+1C4h]
  unsigned int v1667; // [rsp+2D0h] [rbp+1C8h] BYREF
  unsigned int v1668; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1669; // [rsp+2D8h] [rbp+1D0h] BYREF
  unsigned int v1670; // [rsp+2DCh] [rbp+1D4h] BYREF
  int v1671; // [rsp+2E0h] [rbp+1D8h]
  int v1672; // [rsp+2E4h] [rbp+1DCh]
  unsigned int v1673; // [rsp+2E8h] [rbp+1E0h]
  int v1674; // [rsp+2ECh] [rbp+1E4h]
  int v1675; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v1676; // [rsp+2F4h] [rbp+1ECh]
  void *v1677; // [rsp+2F8h] [rbp+1F0h]
  int v1678; // [rsp+300h] [rbp+1F8h]
  int v1679; // [rsp+304h] [rbp+1FCh]
  int v1680; // [rsp+308h] [rbp+200h]
  int v1681; // [rsp+30Ch] [rbp+204h]
  unsigned int v1682; // [rsp+310h] [rbp+208h]
  unsigned int v1683; // [rsp+314h] [rbp+20Ch]
  int v1684; // [rsp+318h] [rbp+210h]
  int v1685; // [rsp+31Ch] [rbp+214h]
  unsigned __int64 v1686; // [rsp+320h] [rbp+218h]
  unsigned __int64 v1687; // [rsp+328h] [rbp+220h]
  HMODULE v1688; // [rsp+330h] [rbp+228h] BYREF
  LPVOID v1689; // [rsp+338h] [rbp+230h]
  DirectUI *v1690; // [rsp+340h] [rbp+238h]
  int *v1691; // [rsp+348h] [rbp+240h] BYREF
  CFilePropSheetPage *v1692; // [rsp+350h] [rbp+248h]
  unsigned __int64 v1693; // [rsp+358h] [rbp+250h]
  unsigned __int64 v1694; // [rsp+360h] [rbp+258h]
  __int64 *v1695; // [rsp+368h] [rbp+260h]
  __int64 v1696; // [rsp+370h] [rbp+268h]
  _OWORD *v1697; // [rsp+378h] [rbp+270h]
  __int64 v1698; // [rsp+380h] [rbp+278h]
  LPVOID lpMem; // [rsp+388h] [rbp+280h]
  char *v1700; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  int *v1702; // [rsp+3A0h] [rbp+298h]
  size_t Size; // [rsp+3A8h] [rbp+2A0h]
  _QWORD *v1704; // [rsp+3B0h] [rbp+2A8h]
  __int64 v1705; // [rsp+3B8h] [rbp+2B0h]
  void *v1706; // [rsp+3C0h] [rbp+2B8h]
  void *v1707; // [rsp+3C8h] [rbp+2C0h]
  HMODULE phModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *v1709; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v1710; // [rsp+3E0h] [rbp+2D8h]
  int *v1711; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v1712; // [rsp+3F0h] [rbp+2E8h]
  __int64 v1713; // [rsp+3F8h] [rbp+2F0h]
  _DWORD *v1714; // [rsp+400h] [rbp+2F8h]
  void *v1715; // [rsp+408h] [rbp+300h]
  unsigned int *v1716; // [rsp+410h] [rbp+308h]
  _DWORD *v1717; // [rsp+418h] [rbp+310h]
  void *v1718; // [rsp+420h] [rbp+318h]
  size_t v1719; // [rsp+428h] [rbp+320h]
  void *v1720; // [rsp+430h] [rbp+328h]
  size_t v1721; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1722; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1723; // [rsp+448h] [rbp+340h]
  LPVOID v1724; // [rsp+450h] [rbp+348h]
  unsigned __int64 v1725; // [rsp+458h] [rbp+350h]
  __int64 *v1726; // [rsp+460h] [rbp+358h]
  __int64 v1727; // [rsp+468h] [rbp+360h]
  _OWORD *v1728; // [rsp+470h] [rbp+368h]
  __int64 v1729; // [rsp+478h] [rbp+370h]
  LPVOID v1730; // [rsp+480h] [rbp+378h]
  SIZE_T v1731; // [rsp+488h] [rbp+380h]
  LPVOID v1732; // [rsp+490h] [rbp+388h]
  LPVOID v1733; // [rsp+498h] [rbp+390h]
  HMODULE hModule; // [rsp+4A0h] [rbp+398h] BYREF
  DirectUI *v1735; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1736; // [rsp+4B0h] [rbp+3A8h]
  int *v1737; // [rsp+4B8h] [rbp+3B0h]
  _QWORD *v1738; // [rsp+4C0h] [rbp+3B8h]
  __int64 v1739; // [rsp+4C8h] [rbp+3C0h]
  void *v1740; // [rsp+4D0h] [rbp+3C8h] BYREF
  void *v1741; // [rsp+4D8h] [rbp+3D0h]
  size_t v1742; // [rsp+4E0h] [rbp+3D8h]
  void *v1743; // [rsp+4E8h] [rbp+3E0h]
  size_t v1744; // [rsp+4F0h] [rbp+3E8h]
  unsigned __int64 v1745; // [rsp+4F8h] [rbp+3F0h]
  unsigned __int64 v1746; // [rsp+500h] [rbp+3F8h]
  LPVOID v1747; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1748; // [rsp+510h] [rbp+408h]
  __int64 *v1749; // [rsp+518h] [rbp+410h]
  __int64 v1750; // [rsp+520h] [rbp+418h]
  __int64 *v1751; // [rsp+528h] [rbp+420h]
  __int64 v1752; // [rsp+530h] [rbp+428h]
  LPVOID v1753; // [rsp+538h] [rbp+430h]
  SIZE_T v1754; // [rsp+540h] [rbp+438h]
  void *v1755; // [rsp+548h] [rbp+440h]
  size_t v1756; // [rsp+550h] [rbp+448h]
  void *v1757; // [rsp+558h] [rbp+450h]
  void *v1758; // [rsp+560h] [rbp+458h]
  HMODULE v1759; // [rsp+568h] [rbp+460h] BYREF
  DirectUI *v1760; // [rsp+570h] [rbp+468h]
  unsigned __int64 v1761; // [rsp+578h] [rbp+470h]
  int *v1762; // [rsp+580h] [rbp+478h]
  _QWORD *v1763; // [rsp+588h] [rbp+480h]
  __int64 v1764; // [rsp+590h] [rbp+488h]
  _DWORD *v1765; // [rsp+598h] [rbp+490h]
  void *v1766; // [rsp+5A0h] [rbp+498h]
  unsigned int *v1767; // [rsp+5A8h] [rbp+4A0h]
  _DWORD *v1768; // [rsp+5B0h] [rbp+4A8h]
  void *v1769; // [rsp+5B8h] [rbp+4B0h]
  size_t v1770; // [rsp+5C0h] [rbp+4B8h]
  void *v1771; // [rsp+5C8h] [rbp+4C0h]
  size_t v1772; // [rsp+5D0h] [rbp+4C8h]
  unsigned __int64 v1773; // [rsp+5D8h] [rbp+4D0h]
  unsigned __int64 v1774; // [rsp+5E0h] [rbp+4D8h]
  LPVOID v1775; // [rsp+5E8h] [rbp+4E0h]
  unsigned __int64 v1776; // [rsp+5F0h] [rbp+4E8h]
  __int64 *v1777; // [rsp+5F8h] [rbp+4F0h]
  __int64 v1778; // [rsp+600h] [rbp+4F8h]
  __int64 *v1779; // [rsp+608h] [rbp+500h]
  __int64 v1780; // [rsp+610h] [rbp+508h]
  LPVOID v1781; // [rsp+618h] [rbp+510h]
  SIZE_T v1782; // [rsp+620h] [rbp+518h]
  void *v1783; // [rsp+628h] [rbp+520h]
  void *v1784; // [rsp+630h] [rbp+528h]
  unsigned int v1785; // [rsp+638h] [rbp+530h]
  int v1786[3]; // [rsp+63Ch] [rbp+534h] BYREF
  unsigned __int64 v1787; // [rsp+648h] [rbp+540h]
  LPVOID v1788; // [rsp+650h] [rbp+548h]
  unsigned int v1789; // [rsp+658h] [rbp+550h]
  int v1790[3]; // [rsp+65Ch] [rbp+554h] BYREF
  unsigned __int64 v1791; // [rsp+668h] [rbp+560h]
  LPVOID v1792; // [rsp+670h] [rbp+568h]
  unsigned int v1793; // [rsp+678h] [rbp+570h]
  int v1794[3]; // [rsp+67Ch] [rbp+574h] BYREF
  unsigned __int64 v1795; // [rsp+688h] [rbp+580h]
  LPVOID v1796; // [rsp+690h] [rbp+588h]
  unsigned int v1797; // [rsp+698h] [rbp+590h]
  int v1798[3]; // [rsp+69Ch] [rbp+594h] BYREF
  unsigned __int64 v1799; // [rsp+6A8h] [rbp+5A0h]
  LPVOID v1800; // [rsp+6B0h] [rbp+5A8h]
  _QWORD v1801[2]; // [rsp+6B8h] [rbp+5B0h] BYREF
  int v1802; // [rsp+6C8h] [rbp+5C0h]
  unsigned __int64 v1803; // [rsp+6CCh] [rbp+5C4h]
  _QWORD v1804[2]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v1805; // [rsp+6E8h] [rbp+5E0h]
  unsigned __int64 v1806; // [rsp+6ECh] [rbp+5E4h]
  _QWORD v1807[2]; // [rsp+6F8h] [rbp+5F0h] BYREF
  int v1808; // [rsp+708h] [rbp+600h]
  unsigned int v1809; // [rsp+70Ch] [rbp+604h]
  int v1810; // [rsp+710h] [rbp+608h]
  _QWORD v1811[2]; // [rsp+718h] [rbp+610h] BYREF
  int v1812; // [rsp+728h] [rbp+620h]
  unsigned int v1813; // [rsp+72Ch] [rbp+624h]
  int v1814; // [rsp+730h] [rbp+628h]
  SIZE_T v1815; // [rsp+738h] [rbp+630h] BYREF
  void *v1816; // [rsp+740h] [rbp+638h] BYREF
  SIZE_T v1817; // [rsp+748h] [rbp+640h]
  void *v1818; // [rsp+750h] [rbp+648h]
  void *v1819; // [rsp+758h] [rbp+650h]
  unsigned __int64 v1820; // [rsp+760h] [rbp+658h]
  WCHAR szVolumeName[264]; // [rsp+768h] [rbp+660h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1692 = this;
  *(_DWORD *)(v1 + 8) = 1;
  if ( (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL)) != 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) = 1;
    return 0LL;
  }
  v3 = (const unsigned __int16 **)((char *)this + 24);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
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
      VolumeFlags = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v8, 0, 0LL, 0, &VolumeFlags) >= 0 && (VolumeFlags & 0x10) == 0 )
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
    v1678 = 0;
    v1679 = 0;
    v1691 = 0LL;
    v1680 = 0;
    v1544 = 0LL;
    v1681 = 0;
    v1683 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1544, (__int64)v13);
    v1561 = -1;
    v14 = 0LL;
    v1677 = (void *)v1544;
    v15 = -2147024882;
    if ( !v1544 )
    {
      v16 = -2147024882;
LABEL_1027:
      v479 = v1561;
      goto LABEL_1028;
    }
    Src = &unk_18067BBC0;
    v17 = 0LL;
    *(_QWORD *)&v1786[1] = 0LL;
    v1684 = 0;
    v1787 = 0LL;
    v1788 = 0LL;
    v1685 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    dwBytes = (SIZE_T)v19;
    if ( !v19 )
    {
      v16 = -1073741801;
      LODWORD(v1820) = -1073741801;
      goto LABEL_50;
    }
    memcpy_0(v19, Src, Size);
    v20 = (unsigned int)Size;
    v14 = v19;
    v1818 = v19;
    v1756 = 8LL;
    v1755 = &unk_18067BB00;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    v1539 = (SIZE_T)v22;
    if ( !v22 )
    {
      v16 = -1073741801;
      v17 = 0LL;
      LODWORD(v1820) = -1073741801;
      goto LABEL_50;
    }
    memcpy_0(v22, v1755, v1756);
    v23 = v1756;
    v1817 = (SIZE_T)v22;
    v1686 = __rdtsc();
    LODWORD(v1551) = 0;
    v24 = RtlUIntAdd(4u, 4, (int *)&v1538);
    v25 = v1547;
    v16 = v24;
    LODWORD(v1820) = v24;
    if ( v24 >= 0 )
      v25 = v1538;
    v1547 = v25;
    if ( v24 < 0 )
    {
      v17 = v22;
      goto LABEL_49;
    }
    v26 = RtlUIntAdd(0, v25, (int *)&v1551);
    v16 = v26 | 0x10000000;
    LODWORD(v1820) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v27, v20, &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v28 = v1547;
    v1547 = v28;
    if ( v16 < 0 )
      goto LABEL_48;
    v29 = RtlUIntAdd(v1551, v28, (int *)&v1551);
    v16 = v29 | 0x10000000;
    LODWORD(v1820) = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v30, v23, &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v31 = v1547;
    v1547 = v31;
    if ( v16 < 0 )
      goto LABEL_48;
    v32 = RtlUIntAdd(v1551, v31, (int *)&v1551);
    v16 = v32 | 0x10000000;
    LODWORD(v1820) = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v33, v33 + 4, &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v34 = v1547;
    v1547 = v34;
    if ( v16 < 0 )
      goto LABEL_48;
    v35 = RtlUIntAdd(v1551, v34, (int *)&v1551);
    v16 = v35 | 0x10000000;
    LODWORD(v1820) = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_48;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
    {
LABEL_46:
      v16 = -1073741762;
LABEL_47:
      LODWORD(v1820) = v16;
      goto LABEL_48;
    }
    v16 = RtlUIntAdd(v37, 2 * ((int)pcchLength + 1), &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v68 = v1547;
    v1547 = v68;
    if ( v16 < 0 )
      goto LABEL_48;
    v69 = RtlUIntAdd(v1551, v68, (int *)&v1551);
    v16 = v69 | 0x10000000;
    LODWORD(v1820) = v69 | 0x10000000;
    if ( v69 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v70, v70, &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v71 = v1547;
    v1547 = v71;
    if ( v16 < 0 )
      goto LABEL_48;
    v72 = RtlUIntAdd(v1551, v71, (int *)&v1551);
    v16 = v72 | 0x10000000;
    LODWORD(v1820) = v72 | 0x10000000;
    if ( v72 < 0 )
      goto LABEL_48;
    v16 = RtlUIntAdd(v73, v73, &v1547);
    LODWORD(v1820) = v16;
    if ( v16 >= 0 )
      v74 = v1547;
    v1547 = v74;
    if ( v16 < 0 )
      goto LABEL_48;
    v75 = RtlUIntAdd(v1551, v74, (int *)&v1551);
    v16 = v75 | 0x10000000;
    LODWORD(v1820) = v75 | 0x10000000;
    if ( v75 < 0 )
      goto LABEL_48;
    v1786[0] = v1551;
    v76 = v1551;
    v77 = GetProcessHeap();
    v78 = HeapAlloc(v77, 8u, v76);
    if ( !v78 )
    {
      v16 = -1073741801;
      LODWORD(v1820) = -1073741801;
      goto LABEL_48;
    }
    *(_QWORD *)&v1786[1] = v78;
    v1785 = 0;
    v1563 = 0;
    v16 = RtlULongLongAdd((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v1542);
    LODWORD(v1820) = v16;
    if ( v16 < 0 )
      goto LABEL_48;
    if ( v79 + 2 > (unsigned int *)((char *)v79 + (unsigned int)v1786[0]) )
    {
LABEL_94:
      v16 = -1073741789;
      goto LABEL_47;
    }
    v81 = v1542;
    *v79 = v80;
    *v81 = v1563;
    v82 = ++v1785;
    if ( (_DWORD)v20 )
    {
      if ( !*(_QWORD *)&v1786[1] )
      {
        v83 = RtlUIntAdd(v80, v20, (int *)&v1538);
        v84 = v1564;
        v16 = v83;
        LODWORD(v1820) = v83;
        if ( v83 >= 0 )
          v84 = v1538;
        v1564 = v84;
        if ( v83 < 0 )
          goto LABEL_48;
        v16 = RtlUIntAdd(v1786[0], v84, v1786);
        LODWORD(v1820) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        ++v1785;
        goto LABEL_115;
      }
      v85 = *(int **)&v1786[1];
      pcchLength = *(_QWORD *)&v1786[1];
      if ( v82 )
      {
        while ( 1 )
        {
          v16 = RtlUIntAdd(4u, *v85, (int *)&v1538);
          LODWORD(v1820) = v16;
          if ( v16 >= 0 )
            v88 = v1538;
          v1564 = v88;
          if ( v16 < 0 )
            break;
          v16 = RtlULongLongAdd(v87, v88, &pcchLength);
          LODWORD(v1820) = v16;
          if ( v16 < 0 )
            goto LABEL_111;
          v85 = (int *)pcchLength;
          if ( v89 + 1 >= v1785 )
            goto LABEL_108;
        }
        v80 = v86;
      }
      else
      {
LABEL_108:
        v16 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v1542);
        LODWORD(v1820) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        if ( (unsigned __int64)v90 + v20 + 4 > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
          goto LABEL_94;
        v91 = (const void *)dwBytes;
        v92 = v1542;
        *v90 = v20;
        memcpy_0(v92, v91, v20);
        ++v1785;
LABEL_111:
        v80 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LODWORD(v1820) = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_48;
LABEL_115:
    if ( v23 )
    {
      if ( !*(_QWORD *)&v1786[1] )
      {
        v93 = RtlUIntAdd(v80, v23, (int *)&v1538);
        v94 = v1565;
        v16 = v93;
        LODWORD(v1820) = v93;
        if ( v93 >= 0 )
          v94 = v1538;
        v1565 = v94;
        if ( v93 < 0 )
          goto LABEL_48;
        LODWORD(v1820) = RtlUIntAdd(v1786[0], v94, v1786);
        v16 = v1820;
        if ( (v1820 & 0x80000000) != 0LL )
          goto LABEL_48;
        ++v1785;
        goto LABEL_135;
      }
      v95 = *(int **)&v1786[1];
      dwBytes = *(_QWORD *)&v1786[1];
      if ( v1785 )
      {
        while ( 1 )
        {
          v96 = RtlUIntAdd(4u, *v95, (int *)&v1538);
          LODWORD(v1820) = v96;
          v16 = v96;
          if ( v96 >= 0 )
            v99 = v1538;
          v1565 = v99;
          if ( v96 < 0 )
            break;
          LODWORD(v1820) = RtlULongLongAdd(v98, v99, &dwBytes);
          v16 = v1820;
          if ( (v1820 & 0x80000000) != 0LL )
            goto LABEL_131;
          v95 = (int *)dwBytes;
          if ( v100 + 1 >= v1785 )
            goto LABEL_128;
        }
        v80 = v97;
      }
      else
      {
LABEL_128:
        LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v1542);
        v16 = v1820;
        if ( (v1820 & 0x80000000) != 0LL )
          goto LABEL_48;
        if ( (unsigned __int64)v101 + v23 + 4 > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
          goto LABEL_94;
        v102 = (const void *)v1539;
        v103 = v1542;
        *v101 = v23;
        memcpy_0(v103, v102, v23);
        ++v1785;
LABEL_131:
        v80 = 4;
      }
    }
    else
    {
      v16 = -1073741811;
      LODWORD(v1820) = -1073741811;
    }
    if ( v16 < 0 )
      goto LABEL_48;
LABEL_135:
    v1687 = v1686;
    if ( *(_QWORD *)&v1786[1] )
    {
      v107 = *(int **)&v1786[1];
      dwBytes = *(_QWORD *)&v1786[1];
      if ( v1785 )
      {
        do
        {
          v108 = RtlUIntAdd(4u, *v107, (int *)&v1538);
          LODWORD(v1820) = v108;
          v16 = v108;
          if ( v108 >= 0 )
            v110 = v1538;
          v1566 = v110;
          if ( v108 < 0 )
            goto LABEL_48;
          LODWORD(v1820) = RtlULongLongAdd(v109, v110, &dwBytes);
          v16 = v1820;
          if ( (v1820 & 0x80000000) != 0LL )
            goto LABEL_48;
          v107 = (int *)dwBytes;
        }
        while ( v111 + 1 < v1785 );
      }
      LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v107, 4LL, (unsigned __int64 *)&v1542);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_48;
      if ( (unsigned __int64)(v112 + 3) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
        goto LABEL_94;
      v113 = v1542;
      *v112 = 8;
      *v113 = v1687;
      ++v1785;
      if ( v16 < 0 )
        goto LABEL_48;
    }
    else
    {
      v104 = RtlUIntAdd(v80, 8, (int *)&v1538);
      v105 = v1566;
      v16 = v104;
      LODWORD(v1820) = v104;
      if ( v104 >= 0 )
        v105 = v1538;
      v1566 = v105;
      if ( v104 < 0 )
        goto LABEL_48;
      LODWORD(v1820) = RtlUIntAdd(v1786[0], v105, v1786);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_48;
      ++v1785;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v106, &dwBytes) < 0 )
      goto LABEL_46;
    LODWORD(v1820) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
    v16 = v1820;
    if ( (v1820 & 0x80000000) != 0LL )
      goto LABEL_48;
    if ( !(2 * (_DWORD)dwBytes) )
    {
      v16 = -1073741811;
LABEL_170:
      LODWORD(v1820) = v16;
      goto LABEL_171;
    }
    if ( !*(_QWORD *)&v1786[1] )
    {
      v114 = RtlUIntAdd(4u, 2 * (int)dwBytes, (int *)&v1538);
      v115 = v1567;
      v16 = v114;
      LODWORD(v1820) = v114;
      if ( v114 >= 0 )
        v115 = v1538;
      v1567 = v115;
      if ( v114 < 0 )
        goto LABEL_48;
      v16 = RtlUIntAdd(v1786[0], v115, v1786);
      LODWORD(v1820) = v16;
      if ( v16 < 0 )
        goto LABEL_48;
      ++v1785;
      v16 = 0;
      LODWORD(v1820) = 0;
LABEL_171:
      if ( v16 < 0 )
        goto LABEL_48;
      v1568 = v1681;
      if ( *(_QWORD *)&v1786[1] )
      {
        v127 = *(int **)&v1786[1];
        dwBytes = *(_QWORD *)&v1786[1];
        if ( v1785 )
        {
          while ( 1 )
          {
            v16 = RtlUIntAdd(4u, *v127, (int *)&v1538);
            LODWORD(v1820) = v16;
            if ( v16 >= 0 )
              v130 = v1538;
            v1569 = v130;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd(v129, v130, &dwBytes);
            LODWORD(v1820) = v16;
            if ( v16 < 0 )
            {
              v126 = 4;
              goto LABEL_189;
            }
            v127 = (int *)dwBytes;
            if ( v131 + 1 >= v1785 )
              goto LABEL_184;
          }
          v126 = v128;
        }
        else
        {
LABEL_184:
          v16 = RtlULongLongAdd((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v1542);
          LODWORD(v1820) = v16;
          if ( v16 < 0 )
            goto LABEL_48;
          if ( (unsigned __int64)(v132 + 2) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
            goto LABEL_94;
          v133 = v1542;
          *v132 = v126;
          *v133 = v1568;
          ++v1785;
        }
LABEL_189:
        if ( v16 < 0 )
          goto LABEL_48;
      }
      else
      {
        v124 = RtlUIntAdd(4u, 4, (int *)&v1538);
        v125 = v1569;
        v16 = v124;
        LODWORD(v1820) = v124;
        if ( v124 >= 0 )
          v125 = v1538;
        v1569 = v125;
        if ( v124 < 0 )
          goto LABEL_48;
        v16 = RtlUIntAdd(v1786[0], v125, v1786);
        LODWORD(v1820) = v16;
        if ( v16 < 0 )
          goto LABEL_48;
        ++v1785;
      }
      v1570 = v126;
      if ( *(_QWORD *)&v1786[1] )
      {
        v137 = *(int **)&v1786[1];
        dwBytes = *(_QWORD *)&v1786[1];
        if ( v1785 )
        {
          while ( 1 )
          {
            v138 = RtlUIntAdd(4u, *v137, (int *)&v1538);
            LODWORD(v1820) = v138;
            v16 = v138;
            if ( v138 >= 0 )
              v141 = v1538;
            v1571 = v141;
            if ( v138 < 0 )
              break;
            LODWORD(v1820) = RtlULongLongAdd(v140, v141, &dwBytes);
            v16 = v1820;
            if ( (v1820 & 0x80000000) != 0LL )
            {
              v136 = 4;
              goto LABEL_207;
            }
            v137 = (int *)dwBytes;
            if ( v142 + 1 >= v1785 )
              goto LABEL_202;
          }
          v136 = v139;
        }
        else
        {
LABEL_202:
          LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v137, 4LL, (unsigned __int64 *)&v1542);
          v16 = v1820;
          if ( (v1820 & 0x80000000) != 0LL )
            goto LABEL_48;
          if ( (unsigned __int64)(v143 + 2) > *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
            goto LABEL_94;
          v144 = v1542;
          *v143 = v136;
          *v144 = v1570;
          ++v1785;
        }
LABEL_207:
        if ( v16 < 0 )
          goto LABEL_48;
      }
      else
      {
        v134 = RtlUIntAdd(v126, v126, (int *)&v1538);
        v135 = v1571;
        v16 = v134;
        LODWORD(v1820) = v134;
        if ( v134 >= 0 )
          v135 = v1538;
        v1571 = v135;
        if ( v134 < 0 )
          goto LABEL_48;
        LODWORD(v1820) = RtlUIntAdd(v1786[0], v135, v1786);
        v16 = v1820;
        if ( (v1820 & 0x80000000) != 0LL )
          goto LABEL_48;
        ++v1785;
      }
      v145 = RtlUIntAdd(v136, v136, (int *)&v1538);
      v147 = v1546;
      v16 = v145;
      LODWORD(v1820) = v145;
      if ( v145 >= 0 )
        v147 = v1538;
      v1546 = v147;
      if ( v145 < 0 )
        goto LABEL_233;
      LODWORD(v1538) = v147;
      v148 = RtlUIntAdd(v146, 8, &v1546);
      LODWORD(v1820) = v148;
      v150 = v149;
      v16 = v148;
      if ( v148 >= 0 )
        v150 = v1546;
      v1546 = v150;
      if ( v148 < 0 )
        goto LABEL_233;
      LODWORD(v1820) = RtlUIntAdd(v149, v150, (int *)&v1538);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_233;
      v152 = RtlUIntAdd(v151, v151, &v1546);
      LODWORD(v1820) = v152;
      v16 = v152;
      if ( v152 >= 0 )
        v153 = v1546;
      v1546 = v153;
      if ( v152 < 0 )
        goto LABEL_233;
      LODWORD(v1820) = RtlUIntAdd(v1538, v153, (int *)&v1538);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_233;
      v155 = RtlUIntAdd(v154, v154, &v1546);
      LODWORD(v1820) = v155;
      v16 = v155;
      if ( v155 >= 0 )
        v156 = v1546;
      v1546 = v156;
      if ( v155 < 0 )
        goto LABEL_233;
      LODWORD(v1820) = RtlUIntAdd(v1538, v156, (int *)&v1538);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_233;
      v158 = RtlUIntAdd(v157, v157, &v1546);
      LODWORD(v1820) = v158;
      v16 = v158;
      if ( v158 >= 0 )
        v159 = v1546;
      v1546 = v159;
      if ( v158 < 0 )
        goto LABEL_233;
      LODWORD(v1820) = RtlUIntAdd(v1538, v159, (int *)&v1538);
      v16 = v1820;
      if ( (v1820 & 0x80000000) != 0LL )
        goto LABEL_233;
      v161 = RtlUIntAdd(v160, v160, &v1546);
      LODWORD(v1820) = v161;
      v16 = v161;
      if ( v161 >= 0 )
        v162 = v1546;
      v1546 = v162;
      if ( v161 < 0 )
      {
LABEL_233:
        v163 = v1546;
      }
      else
      {
        v16 = RtlUIntAdd(v1538, v162, (int *)&v1538);
        LODWORD(v1820) = v16;
        v163 = v1546;
        if ( v16 >= 0 )
          v163 = v1538;
      }
      LODWORD(v1538) = v163;
      if ( v16 < 0 )
        goto LABEL_48;
      v1815 = 0LL;
      v164 = 0;
      v1689 = 0LL;
      v1555 = 0LL;
      v165 = 0LL;
      LODWORD(v1551) = 0;
      v1540 = 0LL;
      v1572 = 0LL;
      v1554 = 0LL;
      v1556 = 0LL;
      v1694 = __rdtsc();
      v1573 = 8;
      v167 = RtlUIntAdd(8u, v1786[0], (int *)&v1573);
      if ( v167 >= 0 )
      {
        v168 = (v1573 + 7) & 0xFFFFFFF8;
        if ( v168 >= v1573 )
        {
          v1573 = (v1573 + 7) & 0xFFFFFFF8;
          v169 = v168;
          v170 = GetProcessHeap();
          v171 = HeapAlloc(v170, 8u, v169);
          if ( v171 )
          {
            dwBytes = (SIZE_T)v171;
            *v171 = v1785;
            v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &dwBytes);
            if ( v167 < 0
              || (v173 = dwBytes, *(_DWORD *)dwBytes = v1786[0], v167 = RtlULongLongAdd(v173, v172, &dwBytes), v167 < 0) )
            {
              v166 = 0LL;
            }
            else
            {
              *(_QWORD *)((char *)v171 + v1573 - 8) = v1694;
              memcpy_0((void *)dwBytes, *(const void **)&v1786[1], (unsigned int)v1786[0]);
              v164 = v1573;
              v166 = (SIZE_T)v171;
              v1815 = (SIZE_T)v171;
              v171 = 0LL;
            }
            if ( v171 )
            {
              v174 = GetProcessHeap();
              HeapFree(v174, 0, v171);
              v166 = v1815;
            }
          }
          else
          {
            v167 = -1073741801;
            v166 = 0LL;
          }
        }
        else
        {
          v167 = -1073741675;
        }
      }
      v16 = v167 | 0x10000000;
      LODWORD(v1820) = v16;
      if ( v16 < 0 )
      {
LABEL_363:
        v282 = (void *)v1815;
        if ( v1815 )
        {
          v283 = GetProcessHeap();
          HeapFree(v283, 0, v282);
        }
        v284 = v1689;
        if ( v1689 )
        {
          v285 = (void *)*((_QWORD *)v1689 + 1);
          if ( v285 )
          {
            v286 = GetProcessHeap();
            HeapFree(v286, 0, v285);
            v284[1] = 0LL;
          }
          v287 = (void *)v284[3];
          if ( v287 )
          {
            v288 = GetProcessHeap();
            HeapFree(v288, 0, v287);
            v284[3] = 0LL;
          }
          v289 = (void *)v284[5];
          if ( v289 )
          {
            v290 = GetProcessHeap();
            HeapFree(v290, 0, v289);
            v284[5] = 0LL;
          }
          v291 = GetProcessHeap();
          HeapFree(v291, 0, v284);
          v1689 = 0LL;
        }
        v292 = (void *)v1555;
        if ( v1555 )
        {
          v293 = GetProcessHeap();
          HeapFree(v293, 0, v292);
        }
        v294 = v1540;
        if ( v1540 )
        {
          v295 = GetProcessHeap();
          HeapFree(v295, 0, v294);
        }
        if ( v165 )
        {
          v296 = (void *)*((_QWORD *)v165 + 1);
          if ( v296 )
          {
            v297 = GetProcessHeap();
            HeapFree(v297, 0, v296);
            *((_QWORD *)v165 + 1) = 0LL;
          }
          v298 = (void *)*((_QWORD *)v165 + 3);
          if ( v298 )
          {
            v299 = GetProcessHeap();
            HeapFree(v299, 0, v298);
            *((_QWORD *)v165 + 3) = 0LL;
          }
          v300 = (void *)*((_QWORD *)v165 + 5);
          if ( v300 )
          {
            v301 = GetProcessHeap();
            HeapFree(v301, 0, v300);
            *((_QWORD *)v165 + 5) = 0LL;
          }
          v302 = GetProcessHeap();
          HeapFree(v302, 0, v165);
        }
        v303 = (void *)v1556;
        if ( v1556 )
        {
          v304 = GetProcessHeap();
          HeapFree(v304, 0, v303);
        }
        if ( v16 < 0 )
          goto LABEL_48;
        if ( (_DWORD)v1787 )
        {
          v423 = 4LL;
          if ( v1788 )
          {
            v1552 = v1788;
            LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1788, 4LL, (unsigned __int64 *)&v1552);
            v16 = v1820;
            if ( (v1820 & 0x80000000) != 0LL )
            {
              v424 = v1586;
              v425 = v1711;
            }
            else
            {
              v425 = (int *)v1552;
              v1586 = v424;
              if ( !v424 )
                v425 = 0LL;
              v1711 = v425;
            }
            if ( (v1820 & 0x80000000) == 0LL )
            {
              if ( v424 != (_DWORD)v423 )
                goto LABEL_94;
              v1685 = *v425;
            }
          }
          else
          {
            v16 = -1073741811;
            LODWORD(v1820) = -1073741811;
          }
          if ( v16 < 0 )
            goto LABEL_48;
          v16 = v1685;
          if ( v1685 == -805306333 )
            v16 = -2147024774;
          LODWORD(v1820) = v16;
          v1685 = v16;
          if ( v16 != -2147024774 && v16 < 0 )
            goto LABEL_48;
          if ( (_DWORD)v1787 == 6 )
          {
            if ( v1788 )
            {
              v426 = v1788;
              v1552 = v1788;
              do
              {
                LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v426, v423, (unsigned __int64 *)&v1552);
                v16 = v1820;
                if ( (v1820 & 0x80000000) != 0LL )
                  goto LABEL_575;
                LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v427, (unsigned __int64 *)&v1552);
                v16 = v1820;
                if ( (v1820 & 0x80000000) != 0LL )
                  goto LABEL_575;
                v426 = v1552;
              }
              while ( v428 == -1 );
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v423, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
              {
LABEL_575:
                v429 = v1587;
                v430 = v1712;
                goto LABEL_576;
              }
              v430 = v1552;
              v1587 = v429;
              if ( !v429 )
                v430 = 0LL;
              v1712 = v430;
LABEL_576:
              if ( v16 >= 0 )
              {
                if ( v429 != 8 )
                  goto LABEL_94;
                v1713 = *v430;
              }
            }
            else
            {
              v16 = -1073741811;
              LODWORD(v1820) = -1073741811;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( v1788 )
            {
              v431 = v1788;
              v1552 = v1788;
              do
              {
                LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v431, v423, (unsigned __int64 *)&v1552);
                v16 = v1820;
                if ( (v1820 & 0x80000000) != 0LL )
                  goto LABEL_590;
                LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v432, (unsigned __int64 *)&v1552);
                v16 = v1820;
                if ( (v1820 & 0x80000000) != 0LL )
                  goto LABEL_590;
                v431 = v1552;
              }
              while ( (unsigned int)(v433 + 1) < 2 );
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v423, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
              {
LABEL_590:
                v434 = v1588;
                v435 = v1714;
                goto LABEL_591;
              }
              v435 = v1552;
              v1588 = v434;
              if ( !v434 )
                v435 = 0LL;
              v1714 = v435;
LABEL_591:
              if ( v16 >= 0 )
              {
                if ( v434 != (_DWORD)v423 )
                  goto LABEL_94;
                v1589 = *v435;
              }
            }
            else
            {
              v16 = -1073741811;
              LODWORD(v1820) = -1073741811;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( !v1788 )
            {
              v16 = -1073741811;
              goto LABEL_47;
            }
            v436 = v1788;
            v1552 = v1788;
            while ( 1 )
            {
              v16 = RtlULongLongAdd((unsigned __int64)v436, v423, (unsigned __int64 *)&v1552);
              LODWORD(v1820) = v16;
              if ( v16 < 0 )
                break;
              v16 = RtlULongLongAdd((unsigned __int64)v1552, v437, (unsigned __int64 *)&v1552);
              LODWORD(v1820) = v16;
              if ( v16 < 0 )
                break;
              v436 = v1552;
              if ( (unsigned int)(v438 + 1) >= 3 )
              {
                v16 = RtlULongLongAdd((unsigned __int64)v1552, v423, (unsigned __int64 *)&v1552);
                LODWORD(v1820) = v16;
                if ( v16 >= 0 )
                {
                  v440 = v1552;
                  v1590 = v439;
                  if ( !v439 )
                    v440 = 0LL;
                  v1715 = v440;
                }
                break;
              }
            }
            if ( v16 < 0 )
              goto LABEL_48;
            v441 = (unsigned int *)v1788;
            v1552 = v1788;
            do
            {
              v442 = *v441;
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v441, 4LL, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
                goto LABEL_614;
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v442, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
                goto LABEL_614;
              v441 = (unsigned int *)v1552;
            }
            while ( (unsigned int)(v443 + 1) < 4 );
            LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, 4LL, (unsigned __int64 *)&v1552);
            v16 = v1820;
            if ( (v1820 & 0x80000000) != 0LL )
            {
LABEL_614:
              v444 = v1591;
              v445 = v1716;
              goto LABEL_615;
            }
            v445 = (unsigned int *)v1552;
            v1591 = v444;
            if ( !v444 )
              v445 = 0LL;
            v1716 = v445;
LABEL_615:
            if ( v16 < 0 )
            {
              v446 = v1592;
            }
            else
            {
              if ( v444 != 4 )
                goto LABEL_94;
              v446 = *v445;
              v1592 = *v445;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            v447 = (unsigned int *)v1788;
            v1552 = v1788;
            do
            {
              v448 = *v447;
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v447, 4LL, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
                goto LABEL_628;
              LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v448, (unsigned __int64 *)&v1552);
              v16 = v1820;
              if ( (v1820 & 0x80000000) != 0LL )
                goto LABEL_628;
              v447 = (unsigned int *)v1552;
            }
            while ( (unsigned int)(v451 + 1) < 5 );
            LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, 4LL, (unsigned __int64 *)&v1552);
            v16 = v1820;
            if ( (v1820 & 0x80000000) != 0LL )
            {
LABEL_628:
              v452 = v1593;
              v453 = v1717;
              goto LABEL_629;
            }
            v453 = v1552;
            v1593 = v452;
            if ( !v452 )
              v453 = 0LL;
            v1717 = v453;
LABEL_629:
            if ( v16 < 0 )
            {
              v454 = v1684;
            }
            else
            {
              if ( v452 != 4 )
                goto LABEL_94;
              v454 = *v453;
              v1684 = *v453;
            }
            if ( v16 < 0 )
              goto LABEL_48;
            if ( v1686 == v1713 )
            {
              v1680 = v1589;
              v1683 = v446;
              v1681 = v454;
              if ( v446 > 4 || v449 > 4 )
              {
                v16 = -2147024774;
              }
              else
              {
                memcpy_0(v1677, v450, v449);
                if ( v1685 )
                  v16 = v1685;
              }
              goto LABEL_47;
            }
          }
        }
        v16 = -1073425151;
        goto LABEL_47;
      }
      v1695 = 0LL;
      v175 = 0LL;
      v1696 = 0LL;
      v1697 = 0LL;
      v1698 = 0LL;
      lpMem = 0LL;
      v1700 = 0LL;
      v1543 = 0LL;
      if ( v166 )
      {
        v177 = v164;
        v1819 = (void *)v164;
        if ( v164 && (v178 = DirectUI::HAlloc((DirectUI *)(v164 + 8LL)), (v1557 = v178) != 0LL) )
        {
          v179 = (unsigned __int8 *)v1815;
          v180 = 0;
          v1533 = 0;
          v181 = 0LL;
          if ( v177 )
          {
            do
            {
              v180 ^= *(_BYTE *)(v181 + v1815);
              ++v181;
            }
            while ( v181 < v177 );
            v1533 = v180;
          }
          v182 = 0;
          v1574 = 0;
          LODWORD(v1820) = 0;
          v183 = -1;
          v1545 = 0;
          v184 = v178;
          v1816 = (void *)0xC81ECB17B1B54A58LL;
          v1575 = -1;
          v185 = v177 & 7;
          if ( (v177 & 7) != 0 )
          {
            v1545 = 0;
            LODWORD(v1820) = 0;
            v186 = 0;
            v187 = 56;
            v188 = 0;
            do
            {
              v189 = *v179++;
              if ( v186 >= 4 )
              {
                v190 = (v189 << v187) | v1820;
                LODWORD(v1820) = v190;
              }
              else
              {
                v190 = v1820;
                v188 |= v189 << (v187 - 32);
              }
              ++v186;
              v187 -= 8;
            }
            while ( v186 < (int)v185 );
            v1545 = v188;
            v182 = v188 ^ 0xB17A307A;
            v191 = v190 ^ 0x42F6B18D;
            v1574 = v188 ^ 0xB17A307A;
            v1575 = v190 ^ 0x42F6B18D;
            v192 = 0;
            if ( (v177 & 7) != 0 )
            {
              do
              {
                dwBytes = (SIZE_T)(v184 + 1);
                if ( v192 >= 4 )
                {
                  v191 = __ROL4__(v191, 8);
                  v193 = v191;
                }
                else
                {
                  v182 = __ROL4__(v182, 8);
                  v193 = v182;
                }
                *v184 = v193;
                ++v192;
                v184 = (_BYTE *)dwBytes;
              }
              while ( v192 < (int)v185 );
              v182 = v1574;
              v191 = v1575;
            }
            if ( v185 <= 4 )
            {
              v183 = 0;
              v1575 = 0;
              if ( v185 < 4 )
              {
                v182 = v182 >> (8 * (4 - v185)) << (8 * (4 - v185));
                v1574 = v182;
              }
            }
            else
            {
              v183 = v191 >> (8 * (8 - v185)) << (8 * (8 - v185));
              v1575 = v183;
            }
          }
          v1552 = (void *)(v177 >> 3);
          if ( v177 >> 3 )
          {
            v194 = v184 + 7;
            v195 = (char *)v1552;
            v196 = v179 + 2;
            v197 = v1820;
            v198 = v1545;
            v199 = WORD2(v1816);
            LODWORD(pcchLength) = HIWORD(v1816);
            LODWORD(v1539) = WORD1(v1816);
            v200 = HIDWORD(v1816) ^ 0xB1B54A58;
            do
            {
              v201 = v196[1] | ((*v196 | ((*(v196 - 1) | (*(v196 - 2) << 8)) << 8)) << 8);
              v202 = v196[5] | ((v196[4] | ((v196[3] | (v196[2] << 8)) << 8)) << 8);
              v1552 = v196 + 8;
              v203 = v202 ^ v183;
              v204 = v201 ^ HIDWORD(v1816) ^ (v203 - 19032) ^ v182;
              v205 = (__ROR4__(v204, 7) + WORD1(v1816) * __ROR4__(v204 ^ HIDWORD(v1816), 15)) ^ v203;
              v206 = (v199 * __ROR4__(v205 - 1313519016, 9) - __ROR4__(v205, 10)) ^ v204;
              v207 = (__ROL4__(v206, 5) + HIWORD(v1816) * __ROL4__(v199 ^ v206, 4)) ^ v205;
              v208 = (HIDWORD(v1816) - (v207 ^ 0xB1B54A58)) ^ v206;
              v209 = (WORD1(v1816) * (v208 - 19032) - (v208 >> 6)) ^ v207;
              v210 = (19032 * (v199 ^ __ROR4__(v209, 15))) ^ v208;
              v211 = (v199 * (HIWORD(v1816) + __ROR4__(~v210, 3))) ^ v209;
              v212 = (v211 - HIDWORD(v1816) - 19032) ^ v210;
              v213 = (v1539 * (pcchLength ^ v212)) ^ __ROR4__(v212, 10) ^ v211;
              v214 = __ROR4__(v213, 3) ^ (v199 * __ROL4__(v213 ^ 0x4A58, 6)) ^ v212;
              v215 = (19032 * (__ROR4__(v214, 15) - HIWORD(v1816))) ^ v213;
              v216 = (v215 >> 15) ^ (19032 * __ROL4__(v215 - v199, 3)) ^ (v215 >> 1) ^ (19032 * (HIWORD(v1816) ^ v215)) ^ v214;
              v217 = (WORD1(v1816) * (v216 - v199) - (v216 >> 13)) ^ v215;
              v218 = __ROR4__(v217, 11) ^ (v199 * __ROR4__(-1313519016 - v217, 9)) ^ v216;
              v219 = (v218 + 1313519016 - HIWORD(v1816)) ^ v217;
              v220 = (19032 * (v1539 ^ v219) - __ROR4__(v219, 7)) ^ v218;
              v221 = (WORD1(v1816) * __ROL4__(HIWORD(v1816) ^ v220, 4) - __ROR4__(v220, 16)) ^ v219;
              v222 = (__ROR4__(v221, 4) + v199 * __ROR4__(-1313519016 - v221, 10)) ^ v220;
              v223 = __ROR4__(v222, 9) ^ (HIWORD(v1816) * __ROR4__(v222 + 1313519016, 4)) ^ v221;
              v224 = (19032 * __ROL4__(v223 ^ HIDWORD(v1816), 8) - __ROL4__(v223, 2)) ^ v222;
              v225 = (WORD1(v1816) * __ROR4__(HIDWORD(v1816) - v224, 11) - __ROR4__(v224, 12)) ^ v223;
              v226 = (v225 >> 8) ^ (v199 * (v225 ^ WORD1(v1816))) ^ v224;
              v196 += 8;
              v227 = v197 ^ v226 ^ v225 ^ v200;
              v228 = v198 ^ v226;
              v1575 = v227;
              v198 = v201;
              v1574 = v228;
              v197 = v202;
              *(v194 - 4) = v228;
              v1574 = __ROR4__(v1574, 8);
              *v194 = v1575;
              v1575 = __ROR4__(v1575, 8);
              *(v194 - 5) = v1574;
              v1574 = __ROR4__(v1574, 8);
              *(v194 - 1) = v1575;
              v1575 = __ROR4__(v1575, 8);
              *(v194 - 6) = v1574;
              v1574 = __ROR4__(v1574, 8);
              *(v194 - 2) = v1575;
              v1575 = __ROR4__(v1575, 8);
              *(v194 - 7) = v1574;
              *(v194 - 3) = v1575;
              v194 += 8;
              v182 = __ROR4__(v1574, 8);
              v183 = __ROR4__(v1575, 8);
              v1574 = v182;
              v1575 = v183;
              --v195;
            }
            while ( v195 );
            v180 = v1533;
            v175 = (_QWORD *)v1543;
            v15 = -2147024882;
            v177 = (unsigned __int64)v1819;
            v178 = v1557;
          }
          v229 = v177 + 8;
          *(_QWORD *)&v178[v177] = v180;
          lpMem = v178;
          v1700 = (char *)(v177 + 8);
          v1696 = 8LL;
          v1695 = &qword_18067BBB0;
          v1698 = 160LL;
          v1697 = xmmword_18067BB10;
          v230 = GetProcessHeap();
          v231 = HeapAlloc(v230, 8u, 0x30uLL);
          if ( v231 )
          {
            *(_DWORD *)v231 = v229;
            v232 = GetProcessHeap();
            v233 = HeapAlloc(v232, 8u, v229);
            if ( !v233 )
              goto LABEL_277;
            v231[1] = v233;
            memcpy_0(v233, v178, v229);
            *((_DWORD *)v231 + 4) = 160;
            v234 = GetProcessHeap();
            v235 = HeapAlloc(v234, 8u, 0xA0uLL);
            if ( !v235 )
              goto LABEL_277;
            v231[3] = v235;
            *v235 = xmmword_18067BB10[0];
            v235[1] = xmmword_18067BB10[1];
            v235[2] = xmmword_18067BB10[2];
            v235[3] = xmmword_18067BB10[3];
            v235[4] = xmmword_18067BB10[4];
            v235[5] = xmmword_18067BB10[5];
            v235[6] = xmmword_18067BB10[6];
            v235[7] = xmmword_18067BB10[7];
            v235[8] = xmmword_18067BB10[8];
            v235[9] = xmmword_18067BB10[9];
            *((_DWORD *)v231 + 8) = 8;
            v236 = GetProcessHeap();
            v237 = HeapAlloc(v236, 8u, 8uLL);
            if ( v237 )
            {
              v231[5] = v237;
              v175 = v231;
              *v237 = qword_18067BBB0;
              v176 = 0;
              v231 = 0LL;
            }
            else
            {
LABEL_277:
              v176 = -1073741801;
            }
            if ( v231 )
            {
              v238 = (void *)v231[1];
              if ( v238 )
              {
                v239 = GetProcessHeap();
                HeapFree(v239, 0, v238);
                v231[1] = 0LL;
              }
              v240 = (void *)v231[3];
              if ( v240 )
              {
                v241 = GetProcessHeap();
                HeapFree(v241, 0, v240);
                v231[3] = 0LL;
              }
              v242 = (void *)v231[5];
              if ( v242 )
              {
                v243 = GetProcessHeap();
                HeapFree(v243, 0, v242);
                v231[5] = 0LL;
              }
              v244 = GetProcessHeap();
              HeapFree(v244, 0, v231);
            }
          }
          else
          {
            v176 = -1073741801;
          }
          if ( v176 >= 0 )
          {
            v1689 = v175;
            v175 = 0LL;
          }
        }
        else
        {
          v176 = -1073741823;
        }
        v245 = lpMem;
        if ( lpMem )
        {
          v246 = GetProcessHeap();
          HeapFree(v246, 0, v245);
          lpMem = 0LL;
        }
        if ( v175 )
        {
          v247 = (void *)v175[1];
          if ( v247 )
          {
            v248 = GetProcessHeap();
            HeapFree(v248, 0, v247);
            v175[1] = 0LL;
          }
          v249 = (void *)v175[3];
          if ( v249 )
          {
            v250 = GetProcessHeap();
            HeapFree(v250, 0, v249);
            v175[3] = 0LL;
          }
          v251 = (void *)v175[5];
          if ( v251 )
          {
            v252 = GetProcessHeap();
            HeapFree(v252, 0, v251);
            v175[5] = 0LL;
          }
          v253 = GetProcessHeap();
          HeapFree(v253, 0, v175);
        }
      }
      else
      {
        v176 = -1073741811;
      }
      v16 = v176 | 0x10000000;
      LODWORD(v1820) = v16;
      if ( v16 < 0 )
        goto LABEL_362;
      v254 = (const void **)v1689;
      LODWORD(dwBytes) = 4;
      v255 = RtlUIntAdd(4u, *(_DWORD *)v1689, (int *)&dwBytes);
      if ( v255 < 0
        || (v255 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v255 < 0)
        || (v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v254 + 4), (int *)&dwBytes), v255 < 0)
        || (v255 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v255 < 0) )
      {
        v256 = v1576;
      }
      else
      {
        v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v254 + 8), (int *)&dwBytes);
        v256 = v1576;
        if ( v255 >= 0 )
          v256 = dwBytes;
        v1576 = v256;
      }
      if ( v255 >= 0 )
      {
        v257 = v256;
        v258 = GetProcessHeap();
        v259 = HeapAlloc(v258, 8u, v257);
        if ( v259 )
        {
          *v259 = *(_DWORD *)v254;
          v1552 = v259;
          v255 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (unsigned __int64 *)&v1552);
          if ( v255 >= 0 )
          {
            memcpy_0(v1552, v254[1], *(unsigned int *)v254);
            v255 = RtlULongLongAdd((unsigned __int64)v1552, *(unsigned int *)v254, (unsigned __int64 *)&v1552);
            if ( v255 >= 0 )
            {
              v260 = v1552;
              *(_DWORD *)v1552 = *((_DWORD *)v254 + 4);
              v255 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (unsigned __int64 *)&v1552);
              if ( v255 >= 0 )
              {
                memcpy_0(v1552, v254[3], *((unsigned int *)v254 + 4));
                v255 = RtlULongLongAdd((unsigned __int64)v1552, *((unsigned int *)v254 + 4), (unsigned __int64 *)&v1552);
                if ( v255 >= 0 )
                {
                  v261 = v1552;
                  *(_DWORD *)v1552 = *((_DWORD *)v254 + 8);
                  v255 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (unsigned __int64 *)&v1552);
                  if ( v255 >= 0 )
                  {
                    memcpy_0(v1552, v254[5], *((unsigned int *)v254 + 8));
                    v255 = RtlULongLongAdd(
                             (unsigned __int64)v1552,
                             *((unsigned int *)v254 + 8),
                             (unsigned __int64 *)&v1552);
                    if ( v255 >= 0 )
                    {
                      v1555 = (SIZE_T)v259;
                      v259 = 0LL;
                      LODWORD(v1551) = v1576;
                    }
                  }
                }
              }
            }
          }
          if ( v259 )
          {
            v262 = GetProcessHeap();
            HeapFree(v262, 0, v259);
          }
        }
        else
        {
          v255 = -1073741801;
        }
      }
      v16 = v255 | 0x10000000;
      LODWORD(v1820) = v16;
      if ( v16 < 0 )
        goto LABEL_362;
      v1706 = 0LL;
      v1577 = 0;
      v1707 = 0LL;
      v1578 = 0;
      v1579 = 8;
      v263 = RtlUIntAdd(8u, v1538, (int *)&v1579);
      v16 = v263 | 0x10000000;
      LODWORD(v1820) = v263 | 0x10000000;
      if ( v263 >= 0 )
      {
        v265 = (v1579 + 7) & 0xFFFFFFF8;
        if ( v265 >= v1579 )
        {
          v1581 = (v1579 + 7) & 0xFFFFFFF8;
          v266 = RtlUIntAdd(v265, v264, (int *)&v1581);
          v267 = v1580;
          v16 = v266;
          if ( v266 >= 0 )
            v267 = v1581;
          v1580 = v267;
        }
        else
        {
          v16 = -1073741675;
        }
        LODWORD(v1820) = v16;
        if ( v16 < 0 )
          goto LABEL_411;
        if ( *(_QWORD *)&v1786[1] && v1785 > 1 )
        {
          v268 = *(unsigned int **)&v1786[1];
          v1552 = *(void **)&v1786[1];
          while ( 1 )
          {
            v269 = *v268;
            v16 = RtlULongLongAdd((unsigned __int64)v268, 4LL, (unsigned __int64 *)&v1552);
            LODWORD(v1820) = v16;
            if ( v16 < 0 )
              break;
            v16 = RtlULongLongAdd((unsigned __int64)v1552, v269, (unsigned __int64 *)&v1552);
            LODWORD(v1820) = v16;
            if ( v16 < 0 )
              break;
            v268 = (unsigned int *)v1552;
            if ( v270 != -1 )
            {
              v16 = RtlULongLongAdd((unsigned __int64)v1552, 4LL, (unsigned __int64 *)&v1552);
              LODWORD(v1820) = v16;
              if ( v16 >= 0 )
              {
                v272 = v1552;
                v1577 = v271;
                if ( !v271 )
                  v272 = 0LL;
                v1706 = v272;
                if ( v1785 > 2 )
                {
                  v273 = *(unsigned int **)&v1786[1];
                  v1552 = *(void **)&v1786[1];
                  while ( 1 )
                  {
                    v274 = *v273;
                    LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v273, 4LL, (unsigned __int64 *)&v1552);
                    v16 = v1820;
                    if ( (v1820 & 0x80000000) != 0LL )
                      break;
                    LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, v274, (unsigned __int64 *)&v1552);
                    v16 = v1820;
                    if ( (v1820 & 0x80000000) != 0LL )
                      break;
                    v273 = (unsigned int *)v1552;
                    if ( (unsigned int)(v275 + 1) >= 2 )
                    {
                      LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v1552, 4LL, (unsigned __int64 *)&v1552);
                      v16 = v1820;
                      if ( (v1820 & 0x80000000) == 0LL )
                      {
                        v278 = v1552;
                        v1578 = v277;
                        if ( !v277 )
                          v278 = 0LL;
                        v1707 = v278;
                        LODWORD(dwBytes) = 4;
                        LODWORD(v1820) = RtlUIntAdd(4u, v276, (int *)&dwBytes);
                        v16 = v1820;
                        if ( (v1820 & 0x80000000) != 0LL
                          || (LODWORD(v1820) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                              v16 = v1820,
                              (v1820 & 0x80000000) != 0LL)
                          || (LODWORD(v1820) = RtlUIntAdd(dwBytes, v279, (int *)&dwBytes),
                              v16 = v1820,
                              (v1820 & 0x80000000) != 0LL)
                          || (LODWORD(v1820) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                              v16 = v1820,
                              (v1820 & 0x80000000) != 0LL) )
                        {
                          v281 = v1582;
                        }
                        else
                        {
                          v16 = RtlUIntAdd(dwBytes, v280, (int *)&dwBytes);
                          LODWORD(v1820) = v16;
                          v281 = v1582;
                          if ( v16 >= 0 )
                            v281 = dwBytes;
                          v1582 = v281;
                        }
                        if ( v16 >= 0 )
                        {
                          if ( v281 > 0x400000 )
                          {
                            v16 = -2147418113;
                            goto LABEL_361;
                          }
                          LODWORD(v1572) = v281;
                        }
                      }
                      goto LABEL_391;
                    }
                  }
                }
                else
                {
                  v16 = -1073741811;
                  LODWORD(v1820) = -1073741811;
                }
              }
              break;
            }
          }
        }
        else
        {
          v16 = -1073741811;
          LODWORD(v1820) = -1073741811;
        }
      }
LABEL_391:
      if ( v16 < 0 )
      {
LABEL_411:
        v165 = v1554;
        goto LABEL_363;
      }
      v305 = v1572;
      v306 = GetProcessHeap();
      v307 = (unsigned int *)HeapAlloc(v306, 8u, v305);
      if ( v307 )
      {
        v308 = v307;
        v1540 = v307;
        v16 = 0x10000000;
      }
      else
      {
        v16 = -805306345;
        v308 = 0LL;
      }
      LODWORD(v1820) = v16;
      if ( v16 < 0 )
      {
LABEL_548:
        v165 = 0LL;
        goto LABEL_363;
      }
      if ( !v1555 || !v308 )
      {
        v16 = -2147024809;
        v165 = 0LL;
        LODWORD(v1820) = -2147024809;
        goto LABEL_363;
      }
      v1801[0] = v1555;
      v1802 = v1551;
      v1803 = (unsigned int)v1572;
      v1801[1] = v308;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v312 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1801);
        v310 = v1572;
        v16 = v312 | 0x10000000;
        if ( v312 >= 0 )
          v310 = v1803;
        LODWORD(v1572) = v310;
      }
      else
      {
        LODWORD(v1820) = GetLastError();
        v16 = v1820;
        v309 = (v1820 & 0x80000000) != 0LL;
        if ( (int)v1820 > 0 )
        {
          v16 = (unsigned __int16)v1820 | 0x80070000;
          LODWORD(v1820) = v16;
          v309 = v16 < 0;
        }
        v310 = v1572;
        if ( v309 )
        {
LABEL_409:
          if ( v16 == -805306333 )
          {
            v16 = -2147024774;
            LODWORD(v1820) = -2147024774;
            goto LABEL_411;
          }
          if ( v16 >= 0 )
          {
            v1552 = 0LL;
            if ( v310 < 4 )
            {
              v313 = -1073741762;
LABEL_470:
              v165 = 0LL;
              goto LABEL_471;
            }
            v314 = *v308;
            v315 = v308 + 1;
            if ( v308 + 1 < v308 )
            {
              v313 = -1073741675;
              goto LABEL_470;
            }
            if ( v310 - 4 < (unsigned int)v314 )
              goto LABEL_417;
            v316 = (unsigned int *)((char *)v315 + v314);
            v1557 = (char *)v315 + v314;
            if ( (unsigned int *)((char *)v315 + v314) >= v315 && (unsigned int)v314 < 0xFFFFFFFC )
            {
              if ( v310 - ((_DWORD)v314 + 4) < 4 )
                goto LABEL_417;
              v317 = *v316;
              v318 = v316 + 1;
              if ( v316 + 1 >= v316 )
              {
                v319 = v314 + 8;
                if ( (int)v314 + 8 >= (unsigned int)(v314 + 4) )
                {
                  if ( v310 - v319 < (unsigned int)v317 )
                    goto LABEL_417;
                  v320 = (unsigned int *)((char *)v318 + v317);
                  if ( (unsigned int *)((char *)v318 + v317) >= v318 )
                  {
                    v321 = v317 + v319;
                    if ( (unsigned int)v317 + v319 >= v319 )
                    {
                      if ( v310 - v321 < 4 )
                        goto LABEL_417;
                      v322 = *v320;
                      v1819 = v320 + 1;
                      if ( v320 + 1 >= v320 )
                      {
                        v323 = v321 + 4;
                        if ( v321 + 4 >= v321 )
                        {
                          if ( v310 - v323 < (unsigned int)v322 )
                            goto LABEL_417;
                          if ( (unsigned int)v322 + v323 >= v323 )
                          {
                            if ( v310 == (_DWORD)v322 + v323 && (unsigned int)(v314 + v322 + v317) + 12LL == v310 )
                            {
                              v324 = GetProcessHeap();
                              v325 = HeapAlloc(v324, 8u, 0x30uLL);
                              if ( !v325 )
                              {
                                v313 = -1073741801;
LABEL_458:
                                v165 = v1552;
                                v341 = 0LL;
                                if ( v313 < 0 )
                                {
                                  v341 = v1552;
                                  v165 = 0LL;
                                }
                                v1554 = v165;
                                if ( v341 )
                                {
                                  v342 = (void *)v341[1];
                                  if ( v342 )
                                  {
                                    v343 = GetProcessHeap();
                                    HeapFree(v343, 0, v342);
                                    v341[1] = 0LL;
                                  }
                                  v344 = (void *)v341[3];
                                  if ( v344 )
                                  {
                                    v345 = GetProcessHeap();
                                    HeapFree(v345, 0, v344);
                                    v341[3] = 0LL;
                                  }
                                  v346 = (void *)v341[5];
                                  if ( v346 )
                                  {
                                    v347 = GetProcessHeap();
                                    HeapFree(v347, 0, v346);
                                    v341[5] = 0LL;
                                  }
                                  v348 = GetProcessHeap();
                                  HeapFree(v348, 0, v341);
                                  v1554 = v165;
                                }
LABEL_471:
                                v16 = v313 | 0x10000000;
                                LODWORD(v1820) = v16;
                                if ( v16 < 0 )
                                  goto LABEL_363;
                                v1709 = 0LL;
                                v1710 = 0LL;
                                if ( !v165 || (v1552 = (void *)*((_QWORD *)v165 + 1)) == 0LL )
                                {
                                  v16 = -805306355;
                                  LODWORD(v1820) = -805306355;
                                  goto LABEL_363;
                                }
                                if ( !*v165 )
                                {
                                  v16 = -805306355;
                                  LODWORD(v1820) = -805306355;
                                  goto LABEL_363;
                                }
                                v349 = (unsigned int)*v165 - 8LL;
                                v1816 = (void *)v349;
                                v351 = DirectUI::HAlloc((DirectUI *)v349);
                                v1557 = v351;
                                if ( v351 )
                                {
                                  v352 = (unsigned __int8 *)v1552;
                                  LOBYTE(v350) = 0;
                                  v1819 = (void *)0x7F1137FAB69605ELL;
                                  v353 = v351;
                                  v1583 = 0;
                                  v354 = 0;
                                  LODWORD(pcchLength) = 0;
                                  v355 = 0;
                                  v356 = v349 & 7;
                                  if ( (v349 & 7) != 0 )
                                  {
                                    v1584 = -1;
                                    LODWORD(v1539) = 0;
                                    v357 = 56;
                                    do
                                    {
                                      v358 = *v352++;
                                      if ( v355 >= 4 )
                                      {
                                        v359 = pcchLength;
                                        v354 |= v358 << v357;
                                      }
                                      else
                                      {
                                        v359 = (v358 << (v357 - 32)) | pcchLength;
                                        LODWORD(pcchLength) = v359;
                                      }
                                      ++v355;
                                      v357 -= 8;
                                    }
                                    while ( v355 < (int)v356 );
                                    LODWORD(v1539) = v354;
                                    v360 = 0;
                                    v361 = v354 ^ 0x699A899C;
                                    v355 = v359 ^ 0x92F65A5;
                                    v1584 = v361;
                                    v1583 = v359 ^ 0x92F65A5;
                                    if ( (v349 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v360 >= 4 )
                                        {
                                          v361 = __ROL4__(v361, 8);
                                          v362 = v361;
                                        }
                                        else
                                        {
                                          v355 = __ROL4__(v355, 8);
                                          v362 = v355;
                                        }
                                        ++v360;
                                        *v353++ = v362;
                                      }
                                      while ( v360 < (int)v356 );
                                      v355 = v1583;
                                      v361 = v1584;
                                    }
                                    if ( v356 <= 4 )
                                    {
                                      v1584 = 0;
                                      v354 = 0;
                                      if ( v356 < 4 )
                                      {
                                        v355 = (unsigned int)v355 >> (8 * (4 - v356)) << (8 * (4 - v356));
                                        v1583 = v355;
                                      }
                                    }
                                    else
                                    {
                                      v354 = v361 >> (8 * (8 - v356)) << (8 * (8 - v356));
                                      v1584 = v354;
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v1539) = -1;
                                    v1584 = 0;
                                  }
                                  v1543 = v349 >> 3;
                                  if ( v349 >> 3 )
                                  {
                                    v350 = (void *)HIDWORD(v1819);
                                    v363 = v353 + 7;
                                    v364 = v1543;
                                    v365 = v352 + 2;
                                    v366 = v1539;
                                    v367 = pcchLength;
                                    v1545 = WORD2(v1819);
                                    LODWORD(v1538) = HIDWORD(v1819) ^ 0xAB69605E;
                                    v368 = HIDWORD(v1819) ^ 0xAB69605E;
                                    LODWORD(v1551) = WORD1(v1819);
                                    LODWORD(v1820) = 24670;
                                    do
                                    {
                                      v369 = v365[1] | ((*v365 | ((*(v365 - 1) | (*(v365 - 2) << 8)) << 8)) << 8);
                                      v370 = v369 ^ v355;
                                      v371 = v365[4] | ((v365[3] | (v365[2] << 8)) << 8);
                                      v372 = v365[5];
                                      v1543 = (size_t)(v365 + 8);
                                      v373 = v372 | (v371 << 8);
                                      v374 = (unsigned int)v350 ^ v370 ^ v373 ^ v354 ^ 0xAB69605E;
                                      v375 = (__ROL4__(v374, 10) + v1545 * __ROL4__(v374 + 1419157410, 5)) ^ v370;
                                      v376 = (WORD1(v1819) * __ROR4__((_DWORD)v350 + v375, 9) - __ROL4__(v375, 2)) ^ v374;
                                      v377 = (v1820 * (v376 - v1545) - (v376 >> 13)) ^ v375;
                                      v378 = (HIWORD(v1819) * __ROL4__(v377 ^ WORD1(v1819), 6) - __ROL4__(v377, 2)) ^ v376;
                                      v379 = ((_DWORD)v350 - (v378 ^ 0xAB69605E)) ^ v377;
                                      v380 = (v1551 * (v379 ^ v1545)) ^ __ROR4__(v379, 6) ^ v378;
                                      v381 = (__ROL4__(v380, 2) + v1820 * __ROR4__((_DWORD)v350 + v380, 15)) ^ v379;
                                      v382 = (HIWORD(v1819) * __ROR4__(v381 + 1419157410, 14) - __ROL4__(v381, 8)) ^ v380;
                                      v383 = __ROR4__(v382, 10) ^ (v1545 * __ROR4__(v382 ^ 0xAB69605E, 12)) ^ v381;
                                      v384 = (v383 >> 10) ^ (WORD1(v1819) * (v383 ^ HIWORD(v1819))) ^ v382;
                                      v385 = (HIWORD(v1819) * (v1820 + __ROR4__(~v384, 5))) ^ v383;
                                      v386 = (v385 - HIWORD(v1819)) ^ 0xAB69605E ^ v384;
                                      v387 = ((v386 >> 2) + v1545 * __ROL4__(v386 ^ HIWORD(v1819), 2)) ^ v385;
                                      v388 = (__ROL4__(v387, 7) + WORD1(v1819) * __ROR4__(v387 - (_DWORD)v350, 6)) ^ v386;
                                      v389 = (v1820 * (v388 ^ v1545) + __ROR4__(v388, 9)) ^ v387;
                                      v390 = (__ROL4__(v389, 7) + HIWORD(v1819) * __ROL4__(v389 ^ WORD1(v1819), 5)) ^ v388;
                                      v391 = v390 ^ v368 ^ v389;
                                      v392 = (v1545 * (__ROR4__(v391, 3) - WORD1(v1819))) ^ v390;
                                      v393 = (v1820 * __ROR4__(v392 - (_DWORD)v350, 1) - __ROR4__(v392, 6)) ^ v391;
                                      v394 = (__ROL4__(v393, 14) + HIWORD(v1819) * __ROL4__(v393 - 1419157410, 3)) ^ v392;
                                      v395 = (v1545 * __ROL4__(v394 - 1419157410, 15) - __ROR4__(v394, 14)) ^ v393;
                                      v396 = (v395 >> 3) ^ (WORD1(v1819) * (v395 ^ v1820)) ^ v394;
                                      v1584 = v366 ^ v396;
                                      v366 = v373;
                                      v397 = v367 ^ __ROL4__(v396, 2) ^ (v1820 * __ROL4__(v396 ^ (unsigned int)v350, 4));
                                      v367 = v369;
                                      v398 = v397 ^ v395;
                                      v365 = (unsigned __int8 *)v1543;
                                      v1583 = v398;
                                      *(v363 - 4) = v398;
                                      v1583 = __ROR4__(v1583, 8);
                                      *v363 = v1584;
                                      v363 += 8;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v363 - 13) = v1583;
                                      v1583 = __ROR4__(v1583, 8);
                                      *(v363 - 9) = v1584;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v363 - 14) = v1583;
                                      v1583 = __ROR4__(v1583, 8);
                                      *(v363 - 10) = v1584;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v363 - 15) = v1583;
                                      *(v363 - 11) = v1584;
                                      v355 = __ROR4__(v1583, 8);
                                      v354 = __ROR4__(v1584, 8);
                                      v1583 = v355;
                                      v1584 = v354;
                                      --v364;
                                    }
                                    while ( v364 );
                                    LOBYTE(v350) = 0;
                                    v349 = (unsigned __int64)v1816;
                                    v15 = -2147024882;
                                    v351 = v1557;
                                  }
                                  for ( i = 0LL; i < v349; ++i )
                                    LOBYTE(v350) = *((_BYTE *)v351 + i) ^ (unsigned __int8)v350;
                                  if ( (unsigned __int8)v350 == *(_QWORD *)((char *)v1552 + v349) )
                                  {
                                    v1709 = v351;
                                    v400 = v351;
                                    v1710 = v349;
                                    v351 = 0LL;
                                    v401 = 0;
                                  }
                                  else
                                  {
                                    v400 = v1709;
                                    v401 = -1073425151;
                                  }
                                  if ( v351 )
                                  {
                                    DirectUI::HFree((DirectUI *)v351, v350);
                                    v400 = v1709;
                                  }
                                  if ( v401 >= 0 )
                                  {
                                    v402 = v1710;
                                    v16 = 0x10000000;
                                    v1556 = (size_t)v400;
                                    v400 = 0LL;
                                    HIDWORD(v1572) = v1710;
                                    v1709 = 0LL;
                                    goto LABEL_510;
                                  }
                                }
                                else
                                {
                                  v400 = v1709;
                                }
                                v402 = HIDWORD(v1572);
                                v16 = -805306367;
LABEL_510:
                                LODWORD(v1820) = v16;
                                if ( v400 )
                                {
                                  v403 = GetProcessHeap();
                                  HeapFree(v403, 0, v400);
                                  v402 = HIDWORD(v1572);
                                  v1709 = 0LL;
                                }
                                if ( v16 >= 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v1552 = (void *)v1556;
                                  if ( v402 < 4 )
                                    goto LABEL_546;
                                  LODWORD(v1539) = *(_DWORD *)v1556;
                                  v405 = RtlULongLongAdd(v1556, 4LL, (unsigned __int64 *)&v1552);
                                  if ( v405 < 0 )
                                    goto LABEL_547;
                                  v405 = RtlUIntAdd(0, v404, (int *)&dwBytes);
                                  if ( v405 < 0 )
                                    goto LABEL_547;
                                  if ( v406 - (int)dwBytes < v407 )
                                    goto LABEL_546;
                                  v408 = *(unsigned int *)v1552;
                                  v405 = RtlULongLongAdd((unsigned __int64)v1552, v407, (unsigned __int64 *)&v1552);
                                  if ( v405 < 0 )
                                    goto LABEL_547;
                                  v405 = RtlUIntAdd(dwBytes, v409, (int *)&dwBytes);
                                  if ( v405 < 0 )
                                    goto LABEL_547;
                                  if ( v410 - (int)dwBytes < (unsigned int)v408 )
                                    goto LABEL_546;
                                  v405 = RtlUIntAdd(dwBytes, v408, (int *)&dwBytes);
                                  if ( v405 < 0 )
                                    goto LABEL_547;
                                  v413 = v1552;
                                  if ( (unsigned __int64)v411 + v412 < (unsigned __int64)v1552 + v408
                                    || v412 + v411 - v408 - (unsigned __int64)v1552 >= 8 )
                                  {
LABEL_546:
                                    v405 = -1073741762;
                                    goto LABEL_547;
                                  }
                                  v414 = 0LL;
                                  v1552 = 0LL;
                                  v405 = 0;
                                  LODWORD(dwBytes) = 0;
                                  if ( v413 )
                                  {
                                    v405 = RtlULongLongAdd(
                                             (unsigned __int64)v413,
                                             (unsigned int)v408,
                                             (unsigned __int64 *)&v1816);
                                    if ( v405 < 0 )
                                      goto LABEL_547;
                                    v416 = v1816;
                                    if ( v413 < v1816 )
                                    {
                                      while ( 1 )
                                      {
                                        v405 = RtlULongLongAdd((unsigned __int64)v415, 4LL, (unsigned __int64 *)&v1816);
                                        if ( v405 < 0 )
                                          break;
                                        if ( (unsigned __int64)v1816 > v418 )
                                          goto LABEL_539;
                                        v419 = RtlUIntAdd(4u, *v417, (int *)&pcchLength);
                                        v405 = v419;
                                        if ( v419 >= 0 )
                                          v421 = pcchLength;
                                        v1585 = v421;
                                        if ( v419 < 0 )
                                          break;
                                        v405 = RtlULongLongAdd(v420, v421, (unsigned __int64 *)&v1557);
                                        if ( v405 < 0 )
                                          break;
                                        v415 = v1557;
                                        if ( v1557 > v416 )
                                          goto LABEL_539;
                                        LODWORD(dwBytes) = dwBytes + 1;
                                        if ( v1557 >= v416 )
                                          goto LABEL_534;
                                      }
LABEL_547:
                                      v16 = v405 | 0x10000000;
LABEL_361:
                                      LODWORD(v1820) = v16;
                                      goto LABEL_362;
                                    }
LABEL_534:
                                    if ( v415 != v416 )
                                    {
LABEL_539:
                                      v405 = -1073741811;
                                      goto LABEL_547;
                                    }
                                    v414 = v1552;
                                  }
                                  if ( (_DWORD)v408 )
                                  {
                                    v422 = GetProcessHeap();
                                    v414 = HeapAlloc(v422, 8u, v408);
                                    v1552 = v414;
                                    if ( !v414 )
                                    {
                                      v405 = -1073741801;
                                      goto LABEL_544;
                                    }
                                    v405 = 0;
                                  }
                                  if ( v413 )
                                  {
                                    memcpy_0(v414, v413, v408);
                                    v414 = v1552;
                                  }
                                  v1788 = v414;
                                  v1787 = __PAIR64__(v408, dwBytes);
LABEL_544:
                                  if ( v405 < 0 || (_DWORD)v1539 == (_DWORD)v1787 )
                                    goto LABEL_547;
                                  goto LABEL_546;
                                }
LABEL_362:
                                v165 = v1554;
                                goto LABEL_363;
                              }
                              if ( v1540 == (LPVOID)-4LL )
                              {
                                *(_DWORD *)v325 = 0;
                                v325[1] = 0LL;
                              }
                              else
                              {
                                *(_DWORD *)v325 = v314;
                                v326 = GetProcessHeap();
                                v327 = HeapAlloc(v326, 8u, v314);
                                if ( !v327 )
                                {
LABEL_438:
                                  v313 = -1073741801;
                                  goto LABEL_450;
                                }
                                v325[1] = v327;
                                memcpy_0(v327, (char *)v1540 + 4, v314);
                              }
                              v328 = (char *)v1557 + 4;
                              if ( v1557 == (LPVOID)-4LL )
                              {
                                *((_DWORD *)v325 + 4) = 0;
                                v325[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v325 + 4) = v317;
                                v329 = GetProcessHeap();
                                v330 = HeapAlloc(v329, 8u, v317);
                                if ( !v330 )
                                  goto LABEL_438;
                                v325[3] = v330;
                                memcpy_0(v330, v328, v317);
                              }
                              v331 = v1819;
                              if ( v1819 )
                              {
                                *((_DWORD *)v325 + 8) = v322;
                                v332 = GetProcessHeap();
                                v333 = HeapAlloc(v332, 8u, v322);
                                if ( !v333 )
                                  goto LABEL_438;
                                v325[5] = v333;
                                memcpy_0(v333, v331, v322);
                              }
                              else
                              {
                                *((_DWORD *)v325 + 8) = 0;
                                v325[5] = 0LL;
                              }
                              v1552 = v325;
                              v325 = 0LL;
                              v313 = 0;
LABEL_450:
                              if ( v325 )
                              {
                                v334 = (void *)v325[1];
                                if ( v334 )
                                {
                                  v335 = GetProcessHeap();
                                  HeapFree(v335, 0, v334);
                                  v325[1] = 0LL;
                                }
                                v336 = (void *)v325[3];
                                if ( v336 )
                                {
                                  v337 = GetProcessHeap();
                                  HeapFree(v337, 0, v336);
                                  v325[3] = 0LL;
                                }
                                v338 = (void *)v325[5];
                                if ( v338 )
                                {
                                  v339 = GetProcessHeap();
                                  HeapFree(v339, 0, v338);
                                  v325[5] = 0LL;
                                }
                                v340 = GetProcessHeap();
                                HeapFree(v340, 0, v325);
                              }
                              goto LABEL_458;
                            }
LABEL_417:
                            v313 = -1073741762;
LABEL_418:
                            v165 = v1554;
                            goto LABEL_471;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v313 = -1073741675;
            goto LABEL_418;
          }
          goto LABEL_548;
        }
        v16 = -2147467259;
      }
      LODWORD(v1820) = v16;
      goto LABEL_409;
    }
    v116 = 0;
    v117 = *(int **)&v1786[1];
    dwBytes = *(_QWORD *)&v1786[1];
    if ( v1785 )
    {
      do
      {
        v118 = RtlUIntAdd(4u, *v117, (int *)&v1538);
        LODWORD(v1820) = v118;
        v16 = v118;
        if ( v118 >= 0 )
          v120 = v1538;
        v1567 = v120;
        if ( v118 < 0 )
          goto LABEL_48;
        LODWORD(v1820) = RtlULongLongAdd(v119, v120, &dwBytes);
        v16 = v1820;
        if ( (v1820 & 0x80000000) != 0LL )
          goto LABEL_48;
        v117 = (int *)dwBytes;
      }
      while ( ++v116 < v1785 );
    }
    LODWORD(v1820) = RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&v1542);
    v16 = v1820;
    if ( (v1820 & 0x80000000) == 0LL )
    {
      if ( (unsigned __int64)v121 + v122 + 4 <= *(_QWORD *)&v1786[1] + (unsigned __int64)(unsigned int)v1786[0] )
      {
        v123 = v1542;
        *v121 = v122;
        memcpy_0(v123, L"feclient-EfsEnabled", (unsigned int)v122);
        ++v1785;
        goto LABEL_171;
      }
      v16 = -1073741789;
      goto LABEL_170;
    }
LABEL_48:
    v17 = (void *)v1817;
LABEL_49:
    v14 = v1818;
LABEL_50:
    v38 = *(void **)&v1786[1];
    v1786[0] = 0;
    v1785 = 0;
    if ( *(_QWORD *)&v1786[1] )
    {
      v39 = GetProcessHeap();
      HeapFree(v39, 0, v38);
      *(_QWORD *)&v1786[1] = 0LL;
    }
    v40 = v1788;
    v1787 = 0LL;
    if ( v1788 )
    {
      v41 = GetProcessHeap();
      HeapFree(v41, 0, v40);
      v1788 = 0LL;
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
      goto LABEL_1027;
    }
    if ( !v1681 )
    {
LABEL_679:
      LODWORD(v14) = 0;
      v479 = v1680;
      v1617 = v1683;
      v1691 = (int *)v1677;
      v1544 = 0LL;
LABEL_1028:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1544);
      if ( v16 >= 0 && v479 == 4 )
        v1678 = *v1691;
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1691);
      v1740 = 0LL;
      v1618 = 0;
      v1552 = 0LL;
      v1619 = 0;
      v1562 = 0;
      v765 = LocalAlloc(0x40u, 4uLL);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1552, (__int64)v765);
      v1816 = v1552;
      if ( !v1552 )
        goto LABEL_2027;
      v1557 = 0LL;
      v1795 = 0LL;
      v1796 = 0LL;
      v766 = 0LL;
      *(_QWORD *)&v1794[1] = 0LL;
      v1741 = &unk_18067BBC0;
      v767 = 0LL;
      v1620 = 0;
      v1621 = 0;
      v1742 = 160LL;
      v768 = GetProcessHeap();
      v769 = HeapAlloc(v768, 8u, 0xA0uLL);
      v14 = v769;
      if ( !v769 )
      {
        v15 = -1073741801;
        LODWORD(v1544) = -1073741801;
        goto LABEL_1114;
      }
      memcpy_0(v769, v1741, v1742);
      v770 = (unsigned int)v1742;
      v766 = v14;
      v1819 = v14;
      v1744 = 8LL;
      v1743 = &unk_18067BB00;
      v771 = GetProcessHeap();
      v772 = HeapAlloc(v771, 8u, 8uLL);
      v1543 = (size_t)v772;
      v773 = v772;
      if ( !v772 )
      {
        v15 = -1073741801;
        LODWORD(v1544) = -1073741801;
LABEL_1036:
        LODWORD(v14) = 0;
LABEL_1113:
        v767 = v1557;
LABEL_1114:
        v828 = *(void **)&v1794[1];
        v1794[0] = 0;
        v1793 = 0;
        if ( *(_QWORD *)&v1794[1] )
        {
          v829 = GetProcessHeap();
          HeapFree(v829, 0, v828);
          *(_QWORD *)&v1794[1] = 0LL;
        }
        v830 = v1796;
        v1795 = 0LL;
        if ( v1796 )
        {
          v831 = GetProcessHeap();
          HeapFree(v831, 0, v830);
          v1796 = 0LL;
        }
        if ( v766 )
        {
          v832 = GetProcessHeap();
          HeapFree(v832, 0, v766);
        }
        if ( v767 )
        {
          v833 = GetProcessHeap();
          HeapFree(v833, 0, v767);
        }
        if ( v15 >= 0 )
        {
          if ( !v1619 )
          {
LABEL_1660:
            v1227 = v1618;
            v1676 = v1562;
            v1740 = v1816;
            v1552 = 0LL;
            goto LABEL_2028;
          }
          v1541 = 0LL;
          v1799 = 0LL;
          v1800 = 0LL;
          v834 = 0LL;
          *(_QWORD *)&v1798[1] = 0LL;
          v1769 = &unk_18067BBC0;
          v835 = 0LL;
          v1652 = 0;
          v1770 = 160LL;
          v836 = GetProcessHeap();
          v837 = (unsigned __int8 *)HeapAlloc(v836, 8u, 0xA0uLL);
          v838 = v837;
          if ( !v837 )
            goto LABEL_1651;
          memcpy_0(v837, v1769, v1770);
          v839 = (unsigned int)v1770;
          v834 = v838;
          v1559 = v838;
          v1771 = &unk_18067BB00;
          v1772 = 8LL;
          v840 = GetProcessHeap();
          v841 = HeapAlloc(v840, 8u, 8uLL);
          v1552 = v841;
          v835 = v841;
          if ( !v841 )
            goto LABEL_1650;
          memcpy_0(v841, v1771, v1772);
          v842 = v1772;
          v1541 = v835;
          v1773 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, (int *)&v1539) < 0
            || (v1653 = v1539, (int)RtlUIntAdd(0, v1539, (int *)&dwBytes) < 0)
            || (int)RtlUIntAdd(v843, v839, (int *)&v1539) < 0
            || (v1653 = v1539, v844 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v846 | v844) < 0)
            || (int)RtlUIntAdd(v845, v842, (int *)&v1539) < 0
            || (v1653 = v1539, v847 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v850 | v847) < 0)
            || (int)RtlUIntAdd(v849, v848 + 8, (int *)&v1539) < 0
            || (v1653 = v1539, v851 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v852 | v851) < 0) )
          {
            v834 = v838;
            goto LABEL_1651;
          }
          v1798[0] = dwBytes;
          v853 = dwBytes;
          v854 = GetProcessHeap();
          v855 = HeapAlloc(v854, 8u, v853);
          if ( !v855 )
            goto LABEL_1649;
          *(_QWORD *)&v1798[1] = v855;
          v1797 = 0;
          v1654 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v855, 4LL, (unsigned __int64 *)&v1558) < 0
            || v856 + 2 > (unsigned int *)((char *)v856 + (unsigned int)v1798[0]) )
          {
            goto LABEL_1649;
          }
          v859 = v1558;
          *v856 = v857;
          *v859 = v1654;
          v860 = ++v1797;
          if ( (_DWORD)v839 )
          {
            if ( *(_QWORD *)&v1798[1] == v858 )
            {
              if ( (int)RtlUIntAdd(v857, v839, (int *)&dwBytes) < 0 )
                goto LABEL_1649;
              v1655 = dwBytes;
              if ( (int)RtlUIntAdd(v1798[0], dwBytes, v1798) < 0 )
                goto LABEL_1649;
              v860 = ++v1797;
              goto LABEL_1670;
            }
            v1228 = *(int **)&v1798[1];
            v1557 = *(LPVOID *)&v1798[1];
            if ( v860 )
            {
              while ( (int)RtlUIntAdd(4u, *v1228, (int *)&dwBytes) >= 0 )
              {
                v1655 = dwBytes;
                if ( (int)RtlULongLongAdd(v1229, (unsigned int)dwBytes, (unsigned __int64 *)&v1557) < 0 )
                  break;
                v1228 = (int *)v1557;
                if ( v1231 + 1 >= v1230 )
                  goto LABEL_1665;
              }
              goto LABEL_1649;
            }
LABEL_1665:
            v1232 = RtlULongLongAdd((unsigned __int64)v1228, 4LL, (unsigned __int64 *)&v1558);
            if ( v1232 < 0
              || (unsigned __int64)v1233 + v839 + 4 > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
            {
              goto LABEL_1649;
            }
            v1234 = v1558;
            *v1233 = v839;
            memcpy_0(v1234, v838, v839);
            v860 = v1797 + 1;
            v858 = 0LL;
            ++v1797;
            v857 = 4;
          }
          else
          {
            v1232 = -1073741811;
          }
          if ( v1232 < 0 )
            goto LABEL_1649;
LABEL_1670:
          if ( v842 )
          {
            if ( *(_QWORD *)&v1798[1] == v858 )
            {
              if ( (int)RtlUIntAdd(v857, v842, (int *)&dwBytes) < 0 )
                goto LABEL_1649;
              v1656 = dwBytes;
              if ( (int)RtlUIntAdd(v1798[0], dwBytes, v1798) < 0 )
                goto LABEL_1649;
              v860 = ++v1797;
              goto LABEL_1685;
            }
            v1236 = *(int **)&v1798[1];
            v1557 = *(LPVOID *)&v1798[1];
            if ( v860 )
            {
              while ( (int)RtlUIntAdd(4u, *v1236, (int *)&dwBytes) >= 0 )
              {
                v1656 = dwBytes;
                if ( (int)RtlULongLongAdd(v1237, (unsigned int)dwBytes, (unsigned __int64 *)&v1557) < 0 )
                  break;
                v1236 = (int *)v1557;
                if ( v1239 + 1 >= v1238 )
                  goto LABEL_1679;
              }
              goto LABEL_1649;
            }
LABEL_1679:
            v1240 = RtlULongLongAdd((unsigned __int64)v1236, 4LL, (unsigned __int64 *)&v1558);
            if ( v1240 < 0
              || (unsigned __int64)v1241 + v842 + 4 > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
            {
              goto LABEL_1649;
            }
            v1242 = v1552;
            v1243 = v1558;
            *v1241 = v842;
            memcpy_0(v1243, v1242, v842);
            v860 = ++v1797;
            v858 = 0LL;
          }
          else
          {
            v1240 = -1073741811;
          }
          if ( v1240 < 0 )
            goto LABEL_1649;
          v1235 = 4;
LABEL_1685:
          v1774 = v1773;
          if ( *(_QWORD *)&v1798[1] == v858 )
          {
            if ( (int)RtlUIntAdd(v1235, 8, (int *)&dwBytes) < 0 )
              goto LABEL_1649;
            v1657 = dwBytes;
            if ( (int)RtlUIntAdd(v1798[0], dwBytes, v1798) < 0 )
              goto LABEL_1649;
          }
          else
          {
            v1245 = *(int **)&v1798[1];
            v1552 = *(void **)&v1798[1];
            if ( v860 )
            {
              while ( (int)RtlUIntAdd(4u, *v1245, (int *)&dwBytes) >= 0 )
              {
                v1657 = dwBytes;
                if ( (int)RtlULongLongAdd(v1246, (unsigned int)dwBytes, (unsigned __int64 *)&v1552) < 0 )
                  break;
                v1245 = (int *)v1552;
                if ( v1248 + 1 >= v1247 )
                  goto LABEL_1693;
              }
              goto LABEL_1649;
            }
LABEL_1693:
            if ( (int)RtlULongLongAdd((unsigned __int64)v1245, 4LL, (unsigned __int64 *)&v1553) < 0
              || (unsigned __int64)(v1249 + 3) > *(_QWORD *)&v1798[1] + (unsigned __int64)(unsigned int)v1798[0] )
            {
              goto LABEL_1649;
            }
            v1250 = v1553;
            *v1249 = 8;
            v1244 = 4;
            *v1250 = v1774;
          }
          ++v1797;
          if ( (int)RtlUIntAdd(v1244, v1244, (int *)&dwBytes) >= 0 )
          {
            v1658 = dwBytes;
            if ( (int)RtlUIntAdd(v1251, 8, (int *)&v1539) >= 0 )
            {
              v1658 = v1539;
              if ( (int)RtlUIntAdd(v1252, v1539, (int *)&dwBytes) >= 0 )
              {
                v1254 = v1253;
                v1552 = v1253;
                v1255 = (unsigned int)v1253;
                v1775 = v1253;
                v1557 = v1253;
                LODWORD(v1539) = (_DWORD)v1253;
                v1819 = v1253;
                v1659 = (unsigned int)v1253;
                v1543 = (size_t)v1253;
                v1556 = (size_t)v1253;
                v1660 = (unsigned int)v1253;
                v1776 = __rdtsc();
                v1661 = 8;
                v1256 = RtlUIntAdd(8u, v1798[0], (int *)&v1661);
                if ( v1256 >= 0 )
                {
                  v1259 = (v1661 + 7) & 0xFFFFFFF8;
                  if ( v1259 >= v1661 )
                  {
                    v1661 = (v1661 + 7) & 0xFFFFFFF8;
                    v1260 = v1259;
                    v1261 = GetProcessHeap();
                    v1262 = (char *)HeapAlloc(v1261, 8u, v1260);
                    v1258 = 0LL;
                    v1263 = v1262;
                    if ( v1262 )
                    {
                      v1554 = v1262;
                      *(_DWORD *)v1262 = v1797;
                      v1256 = RtlULongLongAdd((unsigned __int64)v1262, 4LL, (unsigned __int64 *)&v1554);
                      if ( v1256 < 0
                        || (v1265 = v1554,
                            *(_DWORD *)v1554 = v1798[0],
                            v1256 = RtlULongLongAdd((unsigned __int64)v1265, v1264, (unsigned __int64 *)&v1554),
                            v1256 < 0) )
                      {
                        v1257 = v1254;
                      }
                      else
                      {
                        *(_QWORD *)&v1263[v1661 - 8] = v1776;
                        memcpy_0(v1554, *(const void **)&v1798[1], (unsigned int)v1798[0]);
                        v1255 = v1661;
                        v1258 = 0LL;
                        v1257 = v1263;
                        v1552 = v1263;
                        v1263 = 0LL;
                      }
                      if ( v1263 )
                      {
                        v1266 = GetProcessHeap();
                        HeapFree(v1266, 0, v1263);
                        v1257 = v1552;
                        v1258 = 0LL;
                      }
                    }
                    else
                    {
                      v1256 = -1073741801;
                      v1257 = v1254;
                    }
                  }
                  else
                  {
                    v1256 = -1073741675;
                  }
                }
                v1267 = v1256 | 0x10000000;
                if ( v1267 < 0 )
                  goto LABEL_1982;
                v1777 = v1258;
                v1268 = v1258;
                v1778 = (__int64)v1258;
                v1779 = v1258;
                v1780 = (__int64)v1258;
                v1781 = v1258;
                v1782 = (SIZE_T)v1258;
                v1554 = v1258;
                if ( v1257 )
                {
                  v1540 = (LPVOID)v1255;
                  if ( v1255
                    && (v1555 = v1255 + 8,
                        v1271 = DirectUI::HAlloc((DirectUI *)(v1255 + 8)),
                        (v1815 = (SIZE_T)v1271) != 0) )
                  {
                    v1272 = (unsigned __int8 *)v1552;
                    v1273 = 0;
                    for ( j = 0LL; j < v1255; ++j )
                      v1273 ^= *((_BYTE *)v1552 + j);
                    v1536 = v1273;
                    v1275 = v1271;
                    v1818 = (void *)0xC81ECB17B1B54A58LL;
                    v1276 = -1;
                    v1662 = 0;
                    v1663 = -1;
                    LODWORD(pcchLength) = 0;
                    v1277 = 0;
                    v1545 = 0;
                    v1278 = v1255 & 7;
                    if ( (v1255 & 7) != 0 )
                    {
                      v1545 = 0;
                      LODWORD(pcchLength) = 0;
                      v1279 = 56;
                      v1280 = 0;
                      do
                      {
                        v1281 = *v1272++;
                        if ( v1277 >= 4 )
                        {
                          v1282 = (v1281 << v1279) | pcchLength;
                          LODWORD(pcchLength) = v1282;
                        }
                        else
                        {
                          v1282 = pcchLength;
                          v1280 |= v1281 << (v1279 - 32);
                        }
                        ++v1277;
                        v1279 -= 8;
                      }
                      while ( v1277 < (int)v1278 );
                      v1545 = v1280;
                      v1277 = v1280 ^ 0xB17A307A;
                      v1283 = v1282 ^ 0x42F6B18D;
                      v1662 = v1280 ^ 0xB17A307A;
                      v1663 = v1282 ^ 0x42F6B18D;
                      v1284 = 0;
                      if ( (v1255 & 7) != 0 )
                      {
                        do
                        {
                          v1817 = (SIZE_T)(v1275 + 1);
                          if ( v1284 >= 4 )
                          {
                            v1283 = __ROL4__(v1283, 8);
                            v1285 = v1283;
                          }
                          else
                          {
                            v1277 = __ROL4__(v1277, 8);
                            v1285 = v1277;
                          }
                          *v1275 = v1285;
                          ++v1284;
                          v1275 = (_BYTE *)v1817;
                        }
                        while ( v1284 < (int)v1278 );
                        v1277 = v1662;
                        v1283 = v1663;
                      }
                      if ( v1278 <= 4 )
                      {
                        v1276 = 0;
                        v1663 = 0;
                        if ( v1278 < 4 )
                        {
                          v1277 = (unsigned int)v1277 >> (8 * (4 - v1278)) << (8 * (4 - v1278));
                          v1662 = v1277;
                        }
                      }
                      else
                      {
                        v1276 = v1283 >> (8 * (8 - v1278)) << (8 * (8 - v1278));
                        v1663 = v1276;
                      }
                    }
                    v1817 = v1255 >> 3;
                    if ( v1255 >> 3 )
                    {
                      v1286 = v1275 + 7;
                      v1287 = v1817;
                      v1288 = v1272 + 2;
                      v1289 = pcchLength;
                      v1290 = v1545;
                      v1291 = WORD2(v1818);
                      LODWORD(v1538) = HIWORD(v1818);
                      LODWORD(v1551) = WORD1(v1818);
                      do
                      {
                        v1292 = v1288[1] | ((*v1288 | ((*(v1288 - 1) | (*(v1288 - 2) << 8)) << 8)) << 8);
                        v1293 = v1288[5] | ((v1288[4] | ((v1288[3] | (v1288[2] << 8)) << 8)) << 8);
                        v1817 = (SIZE_T)(v1288 + 8);
                        v1294 = v1293 ^ v1276;
                        v1295 = HIDWORD(v1818) ^ v1277 ^ v1292 ^ (v1294 - 19032);
                        v1296 = (__ROR4__(v1295, 7) + WORD1(v1818) * __ROR4__(v1277 ^ v1292 ^ (v1294 - 19032), 15)) ^ v1294;
                        v1297 = (v1291 * __ROR4__(v1296 - 1313519016, 9) - __ROR4__(v1296, 10)) ^ v1295;
                        v1298 = (__ROL4__(v1297, 5) + HIWORD(v1818) * __ROL4__(v1291 ^ v1297, 4)) ^ v1296;
                        v1299 = (HIDWORD(v1818) - (v1298 ^ 0xB1B54A58)) ^ v1297;
                        v1300 = (WORD1(v1818) * (v1299 - 19032) - (v1299 >> 6)) ^ v1298;
                        v1301 = (19032 * (v1291 ^ __ROR4__(v1300, 15))) ^ v1299;
                        v1302 = (v1291 * (HIWORD(v1818) + __ROR4__(~v1301, 3))) ^ v1300;
                        v1303 = (v1302 - HIDWORD(v1818) - 19032) ^ v1301;
                        v1304 = (v1551 * (v1538 ^ v1303)) ^ __ROR4__(v1303, 10) ^ v1302;
                        v1305 = __ROR4__(v1304, 3) ^ (v1291 * __ROL4__(v1304 ^ 0x4A58, 6)) ^ v1303;
                        v1306 = (19032 * (__ROR4__(v1305, 15) - HIWORD(v1818))) ^ v1304;
                        v1307 = (v1306 >> 15) ^ (19032 * __ROL4__(v1306 - v1291, 3)) ^ (v1306 >> 1) ^ (19032 * (HIWORD(v1818) ^ v1306)) ^ v1305;
                        v1308 = (WORD1(v1818) * (v1307 - v1291) - (v1307 >> 13)) ^ v1306;
                        v1309 = __ROR4__(v1308, 11) ^ (v1291 * __ROR4__(-1313519016 - v1308, 9)) ^ v1307;
                        v1310 = (v1309 + 1313519016 - HIWORD(v1818)) ^ v1308;
                        v1311 = (19032 * (v1551 ^ v1310) - __ROR4__(v1310, 7)) ^ v1309;
                        v1312 = (WORD1(v1818) * __ROL4__(HIWORD(v1818) ^ v1311, 4) - __ROR4__(v1311, 16)) ^ v1310;
                        v1313 = (__ROR4__(v1312, 4) + v1291 * __ROR4__(-1313519016 - v1312, 10)) ^ v1311;
                        v1314 = __ROR4__(v1313, 9) ^ (HIWORD(v1818) * __ROR4__(v1313 + 1313519016, 4)) ^ v1312;
                        v1315 = (19032 * __ROL4__(HIDWORD(v1818) ^ v1314, 8) - __ROL4__(v1314, 2)) ^ v1313;
                        v1316 = (WORD1(v1818) * __ROR4__(HIDWORD(v1818) - v1315, 11) - __ROR4__(v1315, 12)) ^ v1314;
                        v1317 = (v1316 >> 8) ^ (v1291 * (WORD1(v1818) ^ v1316)) ^ v1315;
                        v1288 += 8;
                        v1662 = v1290 ^ v1317;
                        v1290 = v1292;
                        v1318 = v1289 ^ HIDWORD(v1818) ^ v1317 ^ v1316 ^ 0xB1B54A58;
                        v1289 = v1293;
                        v1663 = v1318;
                        *(v1286 - 4) = v1662;
                        v1662 = __ROR4__(v1662, 8);
                        *v1286 = v1663;
                        v1663 = __ROR4__(v1663, 8);
                        *(v1286 - 5) = v1662;
                        v1662 = __ROR4__(v1662, 8);
                        *(v1286 - 1) = v1663;
                        v1663 = __ROR4__(v1663, 8);
                        *(v1286 - 6) = v1662;
                        v1662 = __ROR4__(v1662, 8);
                        *(v1286 - 2) = v1663;
                        v1663 = __ROR4__(v1663, 8);
                        *(v1286 - 7) = v1662;
                        *(v1286 - 3) = v1663;
                        v1286 += 8;
                        v1277 = __ROR4__(v1662, 8);
                        v1276 = __ROR4__(v1663, 8);
                        v1662 = v1277;
                        v1663 = v1276;
                        --v1287;
                      }
                      while ( v1287 );
                      v1273 = v1536;
                      v15 = v1544;
                      v1268 = v1554;
                      v1254 = (_QWORD *)v1543;
                      v1255 = (unsigned __int64)v1540;
                    }
                    v1319 = (void *)v1815;
                    *(_QWORD *)(v1815 + v1255) = v1273;
                    v1320 = v1555;
                    v1782 = v1555;
                    v1781 = v1319;
                    v1778 = 8LL;
                    v1777 = &qword_18067BBB0;
                    v1780 = 160LL;
                    v1779 = (__int64 *)xmmword_18067BB10;
                    v1321 = GetProcessHeap();
                    v1322 = HeapAlloc(v1321, 8u, 0x30uLL);
                    v1323 = v1322;
                    if ( v1322 )
                    {
                      *v1322 = v1320;
                      v1324 = GetProcessHeap();
                      v1325 = HeapAlloc(v1324, 8u, v1320);
                      if ( v1325 )
                      {
                        *((_QWORD *)v1323 + 1) = v1325;
                        memcpy_0(v1325, v1319, v1320);
                        v1323[4] = 160;
                        v1326 = GetProcessHeap();
                        v1327 = HeapAlloc(v1326, 8u, 0xA0uLL);
                        v1270 = 0LL;
                        if ( !v1327 )
                          goto LABEL_1742;
                        *((_QWORD *)v1323 + 3) = v1327;
                        *v1327 = xmmword_18067BB10[0];
                        v1327[1] = xmmword_18067BB10[1];
                        v1327[2] = xmmword_18067BB10[2];
                        v1327[3] = xmmword_18067BB10[3];
                        v1327[4] = xmmword_18067BB10[4];
                        v1327[5] = xmmword_18067BB10[5];
                        v1327[6] = xmmword_18067BB10[6];
                        v1327[7] = xmmword_18067BB10[7];
                        v1327[8] = xmmword_18067BB10[8];
                        v1327[9] = xmmword_18067BB10[9];
                        v1323[8] = 8;
                        v1328 = GetProcessHeap();
                        v1329 = HeapAlloc(v1328, 8u, 8uLL);
                        if ( v1329 )
                        {
                          *((_QWORD *)v1323 + 5) = v1329;
                          v1268 = v1323;
                          *v1329 = qword_18067BBB0;
                          v1269 = 0;
                          v1323 = 0LL;
                        }
                        else
                        {
LABEL_1742:
                          v1269 = -1073741801;
                        }
                      }
                      else
                      {
                        v1269 = -1073741801;
                        v1270 = 0LL;
                      }
                      if ( v1323 )
                      {
                        v1330 = (void *)*((_QWORD *)v1323 + 1);
                        if ( v1330 )
                        {
                          v1331 = GetProcessHeap();
                          HeapFree(v1331, 0, v1330);
                          *((_QWORD *)v1323 + 1) = 0LL;
                        }
                        v1332 = (void *)*((_QWORD *)v1323 + 3);
                        if ( v1332 )
                        {
                          v1333 = GetProcessHeap();
                          HeapFree(v1333, 0, v1332);
                          *((_QWORD *)v1323 + 3) = 0LL;
                        }
                        v1270 = (void *)*((_QWORD *)v1323 + 5);
                        if ( v1270 )
                        {
                          v1334 = GetProcessHeap();
                          HeapFree(v1334, 0, v1270);
                          v1270 = 0LL;
                          *((_QWORD *)v1323 + 5) = 0LL;
                        }
                        v1335 = GetProcessHeap();
                        HeapFree(v1335, 0, v1323);
                      }
                    }
                    else
                    {
                      v1269 = -1073741801;
                      v1270 = 0LL;
                    }
                    if ( v1269 >= 0 )
                    {
                      v1775 = v1268;
                      v1268 = v1270;
                    }
                  }
                  else
                  {
                    v1269 = -1073741823;
                    v1270 = 0LL;
                  }
                  v1336 = v1781;
                  if ( v1781 )
                  {
                    v1337 = GetProcessHeap();
                    HeapFree(v1337, 0, v1336);
                    v1781 = v1270;
                  }
                  if ( v1268 )
                  {
                    v1338 = (void *)v1268[1];
                    if ( v1338 )
                    {
                      v1339 = GetProcessHeap();
                      HeapFree(v1339, 0, v1338);
                      v1268[1] = v1270;
                    }
                    v1340 = (void *)v1268[3];
                    if ( v1340 )
                    {
                      v1341 = GetProcessHeap();
                      HeapFree(v1341, 0, v1340);
                      v1268[3] = v1270;
                    }
                    v1342 = (void *)v1268[5];
                    if ( v1342 )
                    {
                      v1343 = GetProcessHeap();
                      HeapFree(v1343, 0, v1342);
                      v1268[5] = v1270;
                    }
                    v1344 = GetProcessHeap();
                    HeapFree(v1344, 0, v1268);
                  }
                }
                else
                {
                  v1269 = -1073741811;
                  v1270 = 0LL;
                }
                v1267 = v1269 | 0x10000000;
                if ( v1267 < 0 )
                  goto LABEL_1982;
                v1345 = (const void **)v1775;
                LODWORD(pcchLength) = 4;
                v1346 = RtlUIntAdd(4u, *(_DWORD *)v1775, (int *)&pcchLength);
                if ( v1346 < 0
                  || (v1346 = RtlUIntAdd(pcchLength, v1347, (int *)&pcchLength), v1346 < 0)
                  || (v1346 = RtlUIntAdd(pcchLength, *((_DWORD *)v1345 + 4), (int *)&pcchLength), v1346 < 0)
                  || (v1346 = RtlUIntAdd(pcchLength, v1348, (int *)&pcchLength), v1346 < 0) )
                {
                  v1349 = v1664;
                }
                else
                {
                  v1346 = RtlUIntAdd(pcchLength, *((_DWORD *)v1345 + 8), (int *)&pcchLength);
                  v1349 = v1664;
                  if ( v1346 >= 0 )
                    v1349 = pcchLength;
                  v1664 = v1349;
                }
                if ( v1346 >= 0 )
                {
                  v1350 = v1349;
                  v1351 = GetProcessHeap();
                  v1352 = HeapAlloc(v1351, 8u, v1350);
                  if ( v1352 )
                  {
                    *v1352 = *(_DWORD *)v1345;
                    v1554 = v1352;
                    v1346 = RtlULongLongAdd((unsigned __int64)v1352, 4LL, (unsigned __int64 *)&v1554);
                    if ( v1346 >= 0 )
                    {
                      memcpy_0(v1554, v1345[1], *(unsigned int *)v1345);
                      v1346 = RtlULongLongAdd(
                                (unsigned __int64)v1554,
                                *(unsigned int *)v1345,
                                (unsigned __int64 *)&v1554);
                      if ( v1346 >= 0 )
                      {
                        v1353 = v1554;
                        *(_DWORD *)v1554 = *((_DWORD *)v1345 + 4);
                        v1346 = RtlULongLongAdd((unsigned __int64)v1353, 4LL, (unsigned __int64 *)&v1554);
                        if ( v1346 >= 0 )
                        {
                          memcpy_0(v1554, v1345[3], *((unsigned int *)v1345 + 4));
                          v1346 = RtlULongLongAdd(
                                    (unsigned __int64)v1554,
                                    *((unsigned int *)v1345 + 4),
                                    (unsigned __int64 *)&v1554);
                          if ( v1346 >= 0 )
                          {
                            v1354 = v1554;
                            *(_DWORD *)v1554 = *((_DWORD *)v1345 + 8);
                            v1346 = RtlULongLongAdd((unsigned __int64)v1354, 4LL, (unsigned __int64 *)&v1554);
                            if ( v1346 >= 0 )
                            {
                              memcpy_0(v1554, v1345[5], *((unsigned int *)v1345 + 8));
                              v1346 = RtlULongLongAdd(
                                        (unsigned __int64)v1554,
                                        *((unsigned int *)v1345 + 8),
                                        (unsigned __int64 *)&v1554);
                              if ( v1346 >= 0 )
                              {
                                v1557 = v1352;
                                v1352 = v1270;
                                LODWORD(v1539) = v1664;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v1352 )
                    {
                      v1355 = GetProcessHeap();
                      HeapFree(v1355, 0, v1352);
                    }
                  }
                  else
                  {
                    v1346 = -1073741801;
                  }
                }
                v1267 = v1346 | 0x10000000;
                if ( v1267 < 0 )
                  goto LABEL_1982;
                v1783 = v1270;
                v1665 = (int)v1270;
                v1784 = v1270;
                v1666 = (int)v1270;
                v1667 = 8;
                v1356 = RtlUIntAdd(8u, dwBytes, (int *)&v1667);
                v1267 = v1356 | 0x10000000;
                if ( v1356 >= 0 )
                {
                  v1358 = (v1667 + 7) & 0xFFFFFFF8;
                  if ( v1358 >= v1667 )
                  {
                    v1669 = (v1667 + 7) & 0xFFFFFFF8;
                    v1359 = RtlUIntAdd(v1358, v1357, (int *)&v1669);
                    v1360 = v1668;
                    v1267 = v1359;
                    if ( v1359 >= 0 )
                      v1360 = v1669;
                    v1668 = v1360;
                  }
                  else
                  {
                    v1267 = -1073741675;
                  }
                  if ( v1267 < 0 )
                    goto LABEL_1982;
                  if ( *(void **)&v1798[1] == v1270 || v1797 <= 1 )
                    goto LABEL_1796;
                  v1361 = *(unsigned int **)&v1798[1];
                  v1362 = (int)v1270;
                  v1554 = *(LPVOID *)&v1798[1];
                  while ( 1 )
                  {
                    v1363 = *v1361;
                    v1267 = RtlULongLongAdd((unsigned __int64)v1361, 4LL, (unsigned __int64 *)&v1554);
                    if ( v1267 < 0 )
                      break;
                    v1267 = RtlULongLongAdd((unsigned __int64)v1554, v1363, (unsigned __int64 *)&v1554);
                    if ( v1267 < 0 )
                      break;
                    v1361 = (unsigned int *)v1554;
                    if ( ++v1362 )
                    {
                      v1364 = *(_DWORD *)v1554;
                      v1267 = RtlULongLongAdd((unsigned __int64)v1554, 4LL, (unsigned __int64 *)&v1554);
                      if ( v1267 >= 0 )
                      {
                        v1365 = v1554;
                        v1665 = v1364;
                        if ( !v1364 )
                          v1365 = v1270;
                        v1783 = v1365;
                      }
                      break;
                    }
                  }
                  if ( v1267 < 0 )
                    goto LABEL_1982;
                  if ( v1797 <= 2 )
                  {
LABEL_1796:
                    v1267 = -1073741811;
                  }
                  else
                  {
                    v1366 = *(unsigned int **)&v1798[1];
                    v1367 = (int)v1270;
                    v1554 = *(LPVOID *)&v1798[1];
                    while ( 1 )
                    {
                      v1368 = *v1366;
                      v1267 = RtlULongLongAdd((unsigned __int64)v1366, 4LL, (unsigned __int64 *)&v1554);
                      if ( v1267 < 0 )
                        break;
                      v1267 = RtlULongLongAdd((unsigned __int64)v1554, v1368, (unsigned __int64 *)&v1554);
                      if ( v1267 < 0 )
                        break;
                      v1366 = (unsigned int *)v1554;
                      if ( (unsigned int)++v1367 >= 2 )
                      {
                        v1370 = *(_DWORD *)v1554;
                        v1267 = RtlULongLongAdd((unsigned __int64)v1554, 4LL, (unsigned __int64 *)&v1554);
                        if ( v1267 >= 0 )
                        {
                          v1371 = v1554;
                          v1666 = v1370;
                          if ( !v1370 )
                            v1371 = v1270;
                          v1784 = v1371;
                        }
                        break;
                      }
                    }
                    if ( v1267 < 0 )
                      goto LABEL_1982;
                    LODWORD(dwBytes) = 4;
                    v1267 = RtlUIntAdd(4u, v1369, (int *)&dwBytes);
                    if ( v1267 < 0
                      || (v1267 = RtlUIntAdd(dwBytes, v1372, (int *)&dwBytes), v1267 < 0)
                      || (v1267 = RtlUIntAdd(dwBytes, v1373, (int *)&dwBytes), v1267 < 0)
                      || (v1267 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1267 < 0) )
                    {
                      v1375 = v1682;
                    }
                    else
                    {
                      v1267 = RtlUIntAdd(dwBytes, v1374, (int *)&dwBytes);
                      v1375 = v1682;
                      if ( v1267 >= 0 )
                        v1375 = dwBytes;
                      v1682 = v1375;
                    }
                    if ( v1267 < 0 )
                      goto LABEL_1982;
                    if ( v1375 > 0x400000 )
                    {
                      v1267 = -2147418113;
LABEL_1982:
                      v1498 = v1552;
                      LODWORD(v14) = 0;
                      if ( v1552 )
                      {
                        v1499 = GetProcessHeap();
                        HeapFree(v1499, 0, v1498);
                      }
                      v1500 = v1775;
                      if ( v1775 )
                      {
                        v1501 = (void *)*((_QWORD *)v1775 + 1);
                        if ( v1501 )
                        {
                          v1502 = GetProcessHeap();
                          HeapFree(v1502, 0, v1501);
                          v1500[1] = 0LL;
                        }
                        v1503 = (void *)v1500[3];
                        if ( v1503 )
                        {
                          v1504 = GetProcessHeap();
                          HeapFree(v1504, 0, v1503);
                          v1500[3] = 0LL;
                        }
                        v1505 = (void *)v1500[5];
                        if ( v1505 )
                        {
                          v1506 = GetProcessHeap();
                          HeapFree(v1506, 0, v1505);
                          v1500[5] = 0LL;
                        }
                        v1507 = GetProcessHeap();
                        HeapFree(v1507, 0, v1500);
                        v1775 = 0LL;
                      }
                      v1508 = v1557;
                      if ( v1557 )
                      {
                        v1509 = GetProcessHeap();
                        HeapFree(v1509, 0, v1508);
                      }
                      v1510 = v1819;
                      if ( v1819 )
                      {
                        v1511 = GetProcessHeap();
                        HeapFree(v1511, 0, v1510);
                      }
                      if ( v1254 )
                      {
                        v1512 = (void *)v1254[1];
                        if ( v1512 )
                        {
                          v1513 = GetProcessHeap();
                          HeapFree(v1513, 0, v1512);
                          v1254[1] = 0LL;
                        }
                        v1514 = (void *)v1254[3];
                        if ( v1514 )
                        {
                          v1515 = GetProcessHeap();
                          HeapFree(v1515, 0, v1514);
                          v1254[3] = 0LL;
                        }
                        v1516 = (void *)v1254[5];
                        if ( v1516 )
                        {
                          v1517 = GetProcessHeap();
                          HeapFree(v1517, 0, v1516);
                          v1254[5] = 0LL;
                        }
                        v1518 = GetProcessHeap();
                        HeapFree(v1518, 0, v1254);
                      }
                      v1519 = (void *)v1556;
                      if ( v1556 )
                      {
                        v1520 = GetProcessHeap();
                        HeapFree(v1520, 0, v1519);
                      }
                      if ( v1267 >= 0 )
                      {
                        if ( (_DWORD)v1799 )
                        {
                          v1521 = (unsigned int *)v1800;
                          if ( v1800 )
                          {
                            v1552 = v1800;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1800, 4LL, (unsigned __int64 *)&v1552) >= 0 )
                            {
                              v1524 = (int *)v1552;
                              v1674 = v1523;
                              if ( !v1523 )
                                v1524 = 0LL;
                              v1702 = v1524;
                              if ( v1523 == 4 )
                              {
                                v1652 = *v1524;
                                if ( v1652 >= 0 && v1522 > 1 )
                                {
                                  v1552 = v1521;
                                  v1525 = 4LL;
                                  while ( (int)RtlULongLongAdd(
                                                 (unsigned __int64)v1521,
                                                 v1525,
                                                 (unsigned __int64 *)&v1552) >= 0
                                       && (int)RtlULongLongAdd(
                                                 (unsigned __int64)v1552,
                                                 *v1521,
                                                 (unsigned __int64 *)&v1552) >= 0 )
                                  {
                                    if ( v1526 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(
                                                  (unsigned __int64)v1552,
                                                  v1525,
                                                  (unsigned __int64 *)&v1552) >= 0 )
                                      {
                                        v1528 = v1552;
                                        v1675 = v1527;
                                        if ( !v1527 )
                                          v1528 = 0LL;
                                        v1704 = v1528;
                                        if ( v1527 == 8 )
                                          v1705 = *v1528;
                                      }
                                      break;
                                    }
                                    v1521 = (unsigned int *)v1552;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v834 = v1559;
                      v835 = v1541;
                      goto LABEL_1652;
                    }
                    v1659 = v1375;
                  }
                }
                if ( v1267 < 0 )
                  goto LABEL_1982;
                v1376 = v1659;
                v1377 = GetProcessHeap();
                v1378 = (unsigned int *)HeapAlloc(v1377, 8u, v1376);
                if ( v1378 )
                {
                  v1379 = v1378;
                  v1819 = v1378;
                  v1267 = 0x10000000;
                }
                else
                {
                  v1379 = (unsigned int *)v1819;
                  v1267 = -805306345;
                }
                if ( v1267 < 0 )
                  goto LABEL_1982;
                if ( !v1557 || !v1379 )
                {
                  v1267 = -2147024809;
                  goto LABEL_1982;
                }
                v1811[0] = v1557;
                v1812 = v1539;
                v1813 = v1659;
                v1811[1] = v1379;
                v1814 = (int)v1270;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1688)
                  && (v1382 = GetProcAddress(v1688, "NtQuerySystemInformation")) != 0LL )
                {
                  v1383 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1382)(134LL, v1811);
                  v1381 = v1659;
                  v1267 = v1383 | 0x10000000;
                  if ( v1383 >= 0 )
                    v1381 = v1813;
                  v1659 = v1381;
                }
                else
                {
                  LastError = GetLastError();
                  v1267 = LastError;
                  if ( LastError > 0 )
                    v1267 = (unsigned __int16)LastError | 0x80070000;
                  if ( v1267 >= 0 )
                    v1267 = -2147467259;
                  v1381 = v1659;
                }
                if ( v1267 == -805306333 )
                {
                  v1267 = -2147024774;
                  goto LABEL_1982;
                }
                if ( v1267 < 0 )
                  goto LABEL_1982;
                v1554 = v1270;
                if ( v1381 < 4 )
                {
                  v1384 = -1073741762;
                  goto LABEL_1907;
                }
                v1385 = *v1379;
                v1386 = v1379 + 1;
                if ( v1379 + 1 < v1379 )
                  goto LABEL_1905;
                if ( v1381 - 4 < (unsigned int)v1385 )
                {
LABEL_1854:
                  v1384 = -1073741762;
LABEL_1906:
                  v1270 = 0LL;
                  goto LABEL_1907;
                }
                v1387 = (unsigned int *)((char *)v1386 + v1385);
                v1555 = (SIZE_T)v1386 + v1385;
                if ( (unsigned int *)((char *)v1386 + v1385) < v1386 || (unsigned int)v1385 >= 0xFFFFFFFC )
                  goto LABEL_1905;
                if ( v1381 - ((_DWORD)v1385 + 4) < 4 )
                  goto LABEL_1854;
                v1388 = *v1387;
                v1389 = v1387 + 1;
                if ( v1387 + 1 < v1387 )
                  goto LABEL_1905;
                v1390 = v1385 + 8;
                if ( (int)v1385 + 8 < (unsigned int)(v1385 + 4) )
                  goto LABEL_1905;
                if ( v1381 - v1390 < (unsigned int)v1388 )
                  goto LABEL_1854;
                v1391 = (unsigned int *)((char *)v1389 + v1388);
                if ( (unsigned int *)((char *)v1389 + v1388) < v1389 )
                  goto LABEL_1905;
                v1392 = v1388 + v1390;
                if ( (unsigned int)v1388 + v1390 < v1390 )
                  goto LABEL_1905;
                if ( v1381 - v1392 < 4 )
                  goto LABEL_1854;
                v1393 = *v1391;
                v1815 = (SIZE_T)(v1391 + 1);
                if ( v1391 + 1 < v1391 )
                  goto LABEL_1905;
                v1394 = v1392 + 4;
                if ( v1392 + 4 < v1392 )
                  goto LABEL_1905;
                if ( v1381 - v1394 < (unsigned int)v1393 )
                  goto LABEL_1854;
                if ( (unsigned int)v1393 + v1394 < v1394 )
                {
LABEL_1905:
                  v1384 = -1073741675;
                  goto LABEL_1906;
                }
                if ( v1381 != (_DWORD)v1393 + v1394 || (unsigned int)(v1385 + v1393 + v1388) + 12LL != v1381 )
                  goto LABEL_1854;
                v1395 = GetProcessHeap();
                v1396 = HeapAlloc(v1395, 8u, 0x30uLL);
                v1397 = v1396;
                if ( !v1396 )
                {
                  v1384 = -1073741801;
                  v1270 = 0LL;
LABEL_1895:
                  v1254 = v1554;
                  v1414 = 0LL;
                  if ( v1384 < 0 )
                  {
                    v1414 = v1554;
                    v1254 = 0LL;
                  }
                  v1543 = (size_t)v1254;
                  if ( v1414 )
                  {
                    v1415 = (void *)v1414[1];
                    if ( v1415 )
                    {
                      v1416 = GetProcessHeap();
                      HeapFree(v1416, 0, v1415);
                      v1414[1] = 0LL;
                    }
                    v1417 = (void *)v1414[3];
                    if ( v1417 )
                    {
                      v1418 = GetProcessHeap();
                      HeapFree(v1418, 0, v1417);
                      v1414[3] = 0LL;
                    }
                    v1419 = (void *)v1414[5];
                    if ( v1419 )
                    {
                      v1420 = GetProcessHeap();
                      HeapFree(v1420, 0, v1419);
                      v1414[5] = 0LL;
                    }
                    v1421 = GetProcessHeap();
                    HeapFree(v1421, 0, v1414);
                    v1543 = (size_t)v1254;
                  }
LABEL_1907:
                  v1267 = v1384 | 0x10000000;
                  if ( v1267 < 0 )
                    goto LABEL_1982;
                  v1693 = (unsigned __int64)v1270;
                  v1690 = (DirectUI *)v1270;
                  if ( !v1254 || (v1422 = (unsigned __int8 *)v1254[1], (v1554 = v1422) == 0LL) || !*(_DWORD *)v1254 )
                  {
                    v1267 = -805306355;
                    goto LABEL_1982;
                  }
                  v1423 = *(unsigned int *)v1254 - 8LL;
                  v1540 = (LPVOID)v1423;
                  v1424 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1423);
                  v1555 = (SIZE_T)v1424;
                  v1426 = v1424;
                  if ( v1424 )
                  {
                    LOBYTE(v1425) = 0;
                    v1815 = 0x7F1137FAB69605ELL;
                    v1427 = v1422;
                    v1428 = v1424;
                    v1429 = v1423 & 7;
                    if ( (v1423 & 7) != 0 )
                    {
                      v1672 = -1;
                      v1430 = 0;
                      v1671 = 0;
                      v1431 = 0;
                      v1561 = 0;
                      v1432 = 0;
                      v1433 = 56;
                      do
                      {
                        v1434 = *v1427++;
                        if ( v1432 >= 4 )
                          v1430 |= v1434 << v1433;
                        else
                          v1431 |= v1434 << (v1433 - 32);
                        ++v1432;
                        v1433 -= 8;
                      }
                      while ( v1432 < (int)v1429 );
                      v1561 = v1430;
                      v1435 = v1431 ^ 0x92F65A5;
                      v1436 = v1561 ^ 0x699A899C;
                      v1671 = v1431 ^ 0x92F65A5;
                      v1437 = 0;
                      v1672 = v1561 ^ 0x699A899C;
                      if ( (v1423 & 7) != 0 )
                      {
                        do
                        {
                          v1818 = v1428 + 1;
                          if ( v1437 >= 4 )
                          {
                            v1436 = __ROL4__(v1436, 8);
                            v1438 = v1436;
                          }
                          else
                          {
                            v1435 = __ROL4__(v1435, 8);
                            v1438 = v1435;
                          }
                          *v1428 = v1438;
                          ++v1437;
                          v1428 = v1818;
                        }
                        while ( v1437 < (int)v1429 );
                        v1435 = v1671;
                        v1436 = v1672;
                      }
                      if ( v1429 <= 4 )
                      {
                        v1439 = 0;
                        v1672 = 0;
                        if ( v1429 < 4 )
                        {
                          v1435 = v1435 >> (8 * (4 - v1429)) << (8 * (4 - v1429));
                          v1671 = v1435;
                        }
                      }
                      else
                      {
                        v1439 = v1436 >> (8 * (8 - v1429)) << (8 * (8 - v1429));
                        v1672 = v1439;
                      }
                    }
                    else
                    {
                      v1431 = 0;
                      v1672 = 0;
                      v1439 = 0;
                      v1671 = 0;
                      v1435 = 0;
                    }
                    v1818 = (void *)(v1423 >> 3);
                    if ( v1423 >> 3 )
                    {
                      v1440 = v1428 + 7;
                      v1441 = HIDWORD(v1815);
                      v1442 = v1427 + 2;
                      v1443 = (char *)v1818;
                      LODWORD(v1539) = WORD1(v1815);
                      LODWORD(pcchLength) = 24670;
                      v1444 = WORD2(v1815);
                      do
                      {
                        v1445 = *(v1442 - 1) | (*(v1442 - 2) << 8);
                        v1446 = v1442[2] << 8;
                        v1447 = *v1442;
                        v1442 += 8;
                        v1448 = *(v1442 - 7) | ((v1447 | (v1445 << 8)) << 8);
                        v1449 = v1448 ^ v1435;
                        v1450 = *(v1442 - 3) | ((*(v1442 - 4) | ((*(v1442 - 5) | v1446) << 8)) << 8);
                        v1451 = v1449 ^ v1450 ^ v1439 ^ v1441 ^ 0xAB69605E;
                        v1452 = (__ROL4__(v1451, 10) + v1444 * __ROL4__(v1451 + 1419157410, 5)) ^ v1449;
                        v1453 = (WORD1(v1815) * __ROR4__(v1452 + v1441, 9) - __ROL4__(v1452, 2)) ^ v1451;
                        v1454 = (pcchLength * (v1453 - v1444) - (v1453 >> 13)) ^ v1452;
                        v1455 = (HIWORD(v1815) * __ROL4__(v1454 ^ WORD1(v1815), 6) - __ROL4__(v1454, 2)) ^ v1453;
                        v1456 = (v1441 - (v1455 ^ 0xAB69605E)) ^ v1454;
                        v1457 = (v1539 * (v1444 ^ v1456)) ^ __ROR4__(v1456, 6) ^ v1455;
                        v1458 = (__ROL4__(v1457, 2) + pcchLength * __ROR4__(v1457 + v1441, 15)) ^ v1456;
                        v1459 = (HIWORD(v1815) * __ROR4__(v1458 + 1419157410, 14) - __ROL4__(v1458, 8)) ^ v1457;
                        v1460 = __ROR4__(v1459, 10) ^ (v1444 * __ROR4__(v1459 ^ 0xAB69605E, 12)) ^ v1458;
                        v1461 = (v1460 >> 10) ^ (WORD1(v1815) * (v1460 ^ HIWORD(v1815))) ^ v1459;
                        v1462 = (HIWORD(v1815) * (pcchLength + __ROR4__(~v1461, 5))) ^ v1460;
                        v1463 = (v1462 - HIWORD(v1815)) ^ 0xAB69605E ^ v1461;
                        v1464 = ((v1463 >> 2) + v1444 * __ROL4__(v1463 ^ HIWORD(v1815), 2)) ^ v1462;
                        v1465 = (__ROL4__(v1464, 7) + WORD1(v1815) * __ROR4__(v1464 - v1441, 6)) ^ v1463;
                        v1466 = (pcchLength * (v1444 ^ v1465) + __ROR4__(v1465, 9)) ^ v1464;
                        v1467 = (__ROL4__(v1466, 7) + HIWORD(v1815) * __ROL4__(v1466 ^ WORD1(v1815), 5)) ^ v1465;
                        v1468 = v1441 ^ v1466 ^ v1467 ^ 0xAB69605E;
                        v1469 = (v1444 * (__ROR4__(v1468, 3) - WORD1(v1815))) ^ v1467;
                        v1470 = (pcchLength * __ROR4__(v1469 - v1441, 1) - __ROR4__(v1469, 6)) ^ v1468;
                        v1471 = (__ROL4__(v1470, 14) + HIWORD(v1815) * __ROL4__(v1470 - 1419157410, 3)) ^ v1469;
                        v1472 = (v1444 * __ROL4__(v1471 - 1419157410, 15) - __ROR4__(v1471, 14)) ^ v1470;
                        v1473 = (v1472 >> 3) ^ (WORD1(v1815) * (v1472 ^ pcchLength)) ^ v1471;
                        v1672 = v1561 ^ v1473;
                        v1561 = v1450;
                        v1474 = v1431 ^ __ROL4__(v1473, 2) ^ (pcchLength * __ROL4__(v1441 ^ v1473, 4));
                        v1431 = v1448;
                        v1671 = v1474 ^ v1472;
                        *(v1440 - 4) = v1474 ^ v1472;
                        v1671 = __ROR4__(v1671, 8);
                        *v1440 = v1672;
                        v1440 += 8;
                        v1672 = __ROR4__(v1672, 8);
                        *(v1440 - 13) = v1671;
                        v1671 = __ROR4__(v1671, 8);
                        *(v1440 - 9) = v1672;
                        v1672 = __ROR4__(v1672, 8);
                        *(v1440 - 14) = v1671;
                        v1671 = __ROR4__(v1671, 8);
                        *(v1440 - 10) = v1672;
                        v1672 = __ROR4__(v1672, 8);
                        *(v1440 - 15) = v1671;
                        *(v1440 - 11) = v1672;
                        v1435 = __ROR4__(v1671, 8);
                        v1439 = __ROR4__(v1672, 8);
                        v1671 = v1435;
                        v1672 = v1439;
                        --v1443;
                      }
                      while ( v1443 );
                      v1425 = 0LL;
                      v15 = v1544;
                      v1254 = (_QWORD *)v1543;
                      v1423 = (unsigned __int64)v1540;
                      v1426 = (DirectUI *)v1555;
                    }
                    for ( k = 0LL; k < v1423; ++k )
                      LOBYTE(v1425) = *((_BYTE *)v1426 + k) ^ (unsigned __int8)v1425;
                    if ( (unsigned __int8)v1425 == *(_QWORD *)((char *)v1554 + v1423) )
                    {
                      v1476 = v1426;
                      v1693 = v1423;
                      v1690 = v1426;
                      v1426 = 0LL;
                      v1477 = 0;
                    }
                    else
                    {
                      v1476 = v1690;
                      v1477 = -1073425151;
                    }
                    if ( v1426 )
                    {
                      DirectUI::HFree(v1426, v1425);
                      v1476 = v1690;
                    }
                    if ( v1477 >= 0 )
                    {
                      v1478 = v1693;
                      v1479 = v1476;
                      v1556 = (size_t)v1476;
                      v1267 = 0x10000000;
                      v1476 = 0LL;
                      v1660 = v1693;
                      v1690 = 0LL;
                      goto LABEL_1945;
                    }
                  }
                  else
                  {
                    v1476 = v1690;
                  }
                  v1478 = v1660;
                  v1267 = -805306367;
                  v1479 = (_DWORD *)v1556;
LABEL_1945:
                  if ( v1476 )
                  {
                    v1480 = GetProcessHeap();
                    HeapFree(v1480, 0, v1476);
                    v1478 = v1660;
                    v1690 = 0LL;
                  }
                  if ( v1267 < 0 )
                    goto LABEL_1982;
                  LODWORD(v1544) = 0;
                  v1543 = (size_t)v1479;
                  if ( v1478 >= 4 )
                  {
                    LODWORD(dwBytes) = *v1479;
                    v1481 = RtlULongLongAdd((unsigned __int64)v1479, 4LL, &v1543);
                    if ( v1481 < 0 )
                      goto LABEL_1981;
                    v1481 = RtlUIntAdd(0, 4, (int *)&v1544);
                    if ( v1481 < 0 )
                      goto LABEL_1981;
                    if ( (unsigned int)(v1482 - v1544) >= 4 )
                    {
                      v1483 = *(unsigned int *)v1543;
                      v1481 = RtlULongLongAdd(v1543, 4LL, &v1543);
                      if ( v1481 < 0 )
                        goto LABEL_1981;
                      v1481 = RtlUIntAdd(v1544, v1484, (int *)&v1544);
                      if ( v1481 < 0 )
                        goto LABEL_1981;
                      if ( v1485 - (int)v1544 >= (unsigned int)v1483 )
                      {
                        v1481 = RtlUIntAdd(v1544, v1483, (int *)&v1544);
                        if ( v1481 < 0 )
                          goto LABEL_1981;
                        v1488 = (const void *)v1543;
                        if ( (unsigned __int64)v1479 + v1486 >= v1483 + v1543
                          && (unsigned __int64)v1479 + v1486 - v1483 - v1543 < 8 )
                        {
                          LODWORD(v1544) = (_DWORD)v1487;
                          v1489 = v1487;
                          v1481 = (int)v1487;
                          if ( !v1543 )
                            goto LABEL_1970;
                          v1481 = RtlULongLongAdd(v1543, (unsigned int)v1483, &v1543);
                          if ( v1481 < 0 )
                            goto LABEL_1978;
                          v1491 = v1543;
                          if ( (unsigned __int64)v1488 < v1543 )
                          {
                            do
                            {
                              v1481 = RtlULongLongAdd((unsigned __int64)v1490, 4LL, &v1543);
                              if ( v1481 < 0 )
                                goto LABEL_1981;
                              if ( v1543 > v1493 )
                                goto LABEL_1973;
                              v1494 = RtlUIntAdd(4u, *v1492, (int *)&v1539);
                              v1481 = v1494;
                              if ( v1494 >= 0 )
                                v1496 = v1539;
                              v1673 = v1496;
                              if ( v1494 < 0 )
                                goto LABEL_1981;
                              v1481 = RtlULongLongAdd(v1495, v1496, (unsigned __int64 *)&v1554);
                              if ( v1481 < 0 )
                                goto LABEL_1981;
                              v1490 = v1554;
                              if ( (unsigned __int64)v1554 > v1491 )
                                goto LABEL_1973;
                              LODWORD(v1544) = v1544 + 1;
                            }
                            while ( (unsigned __int64)v1554 < v1491 );
                          }
                          if ( v1490 == (LPVOID)v1491 )
                          {
LABEL_1970:
                            if ( (_DWORD)v1483 )
                            {
                              v1497 = GetProcessHeap();
                              v1489 = HeapAlloc(v1497, 8u, v1483);
                              if ( !v1489 )
                              {
                                v1481 = -1073741801;
                                goto LABEL_1978;
                              }
                              v1481 = 0;
                            }
                            if ( v1488 )
                              memcpy_0(v1489, v1488, v1483);
                            v1799 = __PAIR64__(v1483, v1544);
                            v1800 = v1489;
LABEL_1978:
                            if ( v1481 < 0 || (_DWORD)dwBytes == (_DWORD)v1799 )
                              goto LABEL_1981;
                            goto LABEL_1980;
                          }
LABEL_1973:
                          v1481 = -1073741811;
LABEL_1981:
                          v1267 = v1481 | 0x10000000;
                          goto LABEL_1982;
                        }
                      }
                    }
                  }
LABEL_1980:
                  v1481 = -1073741762;
                  goto LABEL_1981;
                }
                v1398 = (char *)v1819 + 4;
                if ( v1819 == (void *)-4LL )
                {
                  v1270 = 0LL;
                  *(_DWORD *)v1396 = 0;
                  v1396[1] = 0LL;
                }
                else
                {
                  *(_DWORD *)v1396 = v1385;
                  v1399 = GetProcessHeap();
                  v1400 = HeapAlloc(v1399, 8u, v1385);
                  if ( !v1400 )
                  {
                    v1384 = -1073741801;
                    v1270 = 0LL;
                    goto LABEL_1887;
                  }
                  v1397[1] = v1400;
                  memcpy_0(v1400, v1398, v1385);
                  v1270 = 0LL;
                }
                v1401 = (const void *)(v1555 + 4);
                if ( v1555 == -4LL )
                {
                  *((_DWORD *)v1397 + 4) = 0;
                  v1397[3] = 0LL;
                }
                else
                {
                  *((_DWORD *)v1397 + 4) = v1388;
                  v1402 = GetProcessHeap();
                  v1403 = HeapAlloc(v1402, 8u, v1388);
                  if ( !v1403 )
                  {
LABEL_1879:
                    v1384 = -1073741801;
                    goto LABEL_1887;
                  }
                  v1397[3] = v1403;
                  memcpy_0(v1403, v1401, v1388);
                }
                v1404 = (const void *)v1815;
                if ( v1815 )
                {
                  *((_DWORD *)v1397 + 8) = v1393;
                  v1405 = GetProcessHeap();
                  v1406 = HeapAlloc(v1405, 8u, v1393);
                  if ( !v1406 )
                    goto LABEL_1879;
                  v1397[5] = v1406;
                  memcpy_0(v1406, v1404, v1393);
                }
                else
                {
                  *((_DWORD *)v1397 + 8) = 0;
                  v1397[5] = 0LL;
                }
                v1554 = v1397;
                v1384 = 0;
                v1397 = 0LL;
LABEL_1887:
                if ( v1397 )
                {
                  v1407 = (void *)v1397[1];
                  if ( v1407 )
                  {
                    v1408 = GetProcessHeap();
                    HeapFree(v1408, 0, v1407);
                    v1397[1] = 0LL;
                  }
                  v1409 = (void *)v1397[3];
                  if ( v1409 )
                  {
                    v1410 = GetProcessHeap();
                    HeapFree(v1410, 0, v1409);
                    v1397[3] = 0LL;
                  }
                  v1411 = (void *)v1397[5];
                  if ( v1411 )
                  {
                    v1412 = GetProcessHeap();
                    HeapFree(v1412, 0, v1411);
                    v1397[5] = 0LL;
                  }
                  v1413 = GetProcessHeap();
                  HeapFree(v1413, 0, v1397);
                }
                goto LABEL_1895;
              }
            }
          }
LABEL_1649:
          v834 = v838;
LABEL_1650:
          v835 = v1541;
LABEL_1651:
          LODWORD(v14) = 0;
LABEL_1652:
          v1221 = *(void **)&v1798[1];
          v1798[0] = 0;
          v1797 = 0;
          if ( *(_QWORD *)&v1798[1] )
          {
            v1222 = GetProcessHeap();
            HeapFree(v1222, 0, v1221);
            *(_QWORD *)&v1798[1] = 0LL;
          }
          v1223 = v1800;
          v1799 = 0LL;
          if ( v1800 )
          {
            v1224 = GetProcessHeap();
            HeapFree(v1224, 0, v1223);
            v1800 = 0LL;
          }
          if ( v834 )
          {
            v1225 = GetProcessHeap();
            HeapFree(v1225, 0, v834);
          }
          if ( v835 )
          {
            v1226 = GetProcessHeap();
            HeapFree(v1226, 0, v835);
          }
          goto LABEL_1660;
        }
LABEL_2027:
        v1227 = v1562;
LABEL_2028:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1552);
        if ( v15 >= 0 && v1227 == 4 )
          v1679 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1740);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1740);
        v1529 = VolumeFlags;
        if ( (VolumeFlags & 0x20000) != 0 )
        {
          v1530 = SHRestricted(REST_NOENCRYPTION);
          v1531 = v1692;
          if ( !v1530 )
          {
            if ( v1678 != (_DWORD)v14 )
              *((_BYTE *)v1692 + 40) = 1;
            if ( v1679 != (_DWORD)v14 )
              *((_BYTE *)v1531 + 41) = 1;
          }
        }
        else
        {
          v1531 = v1692;
        }
        *((_BYTE *)v1531 + 42) = (_BYTE)v14;
        if ( *((_BYTE *)v1531 + 40) != (_BYTE)v14
          || *((_BYTE *)v1531 + 41) != (_BYTE)v14
          || *(_DWORD *)(*((_QWORD *)v1531 + 161) + 660LL) != (_DWORD)v14 )
        {
          *((_BYTE *)v1531 + 42) = 1;
        }
        if ( (v1529 & 0x40) != 0 )
          *((_DWORD *)v1531 + 11) = 1;
        return 0LL;
      }
      memcpy_0(v772, v1743, v1744);
      v774 = v1744;
      v1557 = v773;
      v1745 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v775 = RtlUIntAdd(4u, 4, (int *)&v1539);
      v776 = v1549;
      v15 = v775;
      LODWORD(v1544) = v775;
      if ( v775 >= 0 )
        v776 = v1539;
      v1549 = v776;
      if ( v775 < 0 )
        goto LABEL_1056;
      v777 = RtlUIntAdd(0, v776, (int *)&dwBytes);
      v15 = v777 | 0x10000000;
      LODWORD(v1544) = v777 | 0x10000000;
      if ( v777 < 0 )
        goto LABEL_1056;
      v778 = RtlUIntAdd(4u, v770, &v1549);
      LODWORD(v1544) = v778;
      v15 = v778;
      if ( v778 >= 0 )
        v779 = v1549;
      v1549 = v779;
      if ( v778 < 0 )
        goto LABEL_1056;
      v780 = RtlUIntAdd(dwBytes, v779, (int *)&dwBytes);
      v15 = v781 | v780;
      LODWORD(v1544) = v781 | v780;
      if ( (v781 | v780) < 0 )
        goto LABEL_1056;
      v782 = RtlUIntAdd(4u, v774, &v1549);
      LODWORD(v1544) = v782;
      v15 = v782;
      if ( v782 >= 0 )
        v783 = v1549;
      v1549 = v783;
      if ( v782 < 0 )
        goto LABEL_1056;
      v784 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
      v15 = v785 | v784;
      LODWORD(v1544) = v785 | v784;
      if ( (v785 | v784) < 0 )
        goto LABEL_1056;
      v786 = RtlUIntAdd(4u, 8, &v1549);
      LODWORD(v1544) = v786;
      v15 = v786;
      if ( v786 >= 0 )
        v787 = v1549;
      v1549 = v787;
      if ( v786 < 0
        || (v788 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes),
            v15 = v790 | v788,
            LODWORD(v1544) = v790 | v788,
            (v790 | v788) < 0) )
      {
LABEL_1056:
        v766 = v14;
        goto LABEL_1036;
      }
      if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v789, &v1556) < 0 )
      {
        v15 = -1073741762;
LABEL_1055:
        LODWORD(v1544) = v15;
        goto LABEL_1056;
      }
      v791 = RtlUIntAdd(4u, 2 * ((int)v1556 + 1), &v1549);
      LODWORD(v1544) = v791;
      v15 = v791;
      if ( v791 >= 0 )
        v792 = v1549;
      v1549 = v792;
      if ( v791 < 0 )
        goto LABEL_1056;
      v793 = RtlUIntAdd(dwBytes, v792, (int *)&dwBytes);
      v15 = v793 | 0x10000000;
      LODWORD(v1544) = v793 | 0x10000000;
      if ( v793 < 0 )
        goto LABEL_1056;
      v794 = RtlUIntAdd(4u, 4, &v1549);
      LODWORD(v1544) = v794;
      v15 = v794;
      if ( v794 >= 0 )
        v795 = v1549;
      v1549 = v795;
      if ( v794 < 0 )
        goto LABEL_1056;
      v796 = RtlUIntAdd(dwBytes, v795, (int *)&dwBytes);
      v15 = v797 | v796;
      LODWORD(v1544) = v797 | v796;
      if ( (v797 | v796) < 0 )
        goto LABEL_1056;
      v798 = RtlUIntAdd(4u, 4, &v1549);
      LODWORD(v1544) = v798;
      v15 = v798;
      if ( v798 >= 0 )
        v799 = v1549;
      v1549 = v799;
      if ( v798 < 0 )
        goto LABEL_1056;
      v800 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
      v15 = v801 | v800;
      LODWORD(v1544) = v801 | v800;
      if ( (v801 | v800) < 0 )
        goto LABEL_1056;
      v1794[0] = dwBytes;
      v802 = dwBytes;
      v803 = GetProcessHeap();
      v804 = HeapAlloc(v803, 8u, v802);
      if ( !v804 )
      {
        v15 = -1073741801;
        goto LABEL_1055;
      }
      *(_QWORD *)&v1794[1] = v804;
      v1793 = 0;
      v1622 = 0;
      v15 = RtlULongLongAdd((unsigned __int64)v804, 4LL, (unsigned __int64 *)&v1542);
      LODWORD(v1544) = v15;
      if ( v15 < 0 )
        goto LABEL_1056;
      if ( v805 + 2 > (_DWORD *)((char *)v805 + (unsigned int)v1794[0]) )
      {
LABEL_1073:
        v15 = -1073741789;
        goto LABEL_1055;
      }
      v806 = v1542;
      *v805 = 4;
      *v806 = v1622;
      v807 = ++v1793;
      if ( (_DWORD)v770 )
      {
        if ( !*(_QWORD *)&v1794[1] )
        {
          v808 = v770;
          v809 = 4LL;
          v810 = RtlUIntAdd(4u, v808, (int *)&dwBytes);
          v811 = v1623;
          LODWORD(v14) = 0;
          LODWORD(v1544) = v810;
          v15 = v810;
          if ( v810 >= 0 )
            v811 = dwBytes;
          v1623 = v811;
          if ( v810 >= 0 )
          {
            LODWORD(v1544) = RtlUIntAdd(v1794[0], v811, v1794);
            v15 = v1544;
            if ( (v1544 & 0x80000000) == 0LL )
            {
              ++v1793;
              goto LABEL_1093;
            }
          }
LABEL_1092:
          if ( v15 < 0 )
          {
LABEL_1112:
            v766 = v1819;
            goto LABEL_1113;
          }
LABEL_1093:
          if ( v774 )
          {
            if ( *(_QWORD *)&v1794[1] )
            {
              v822 = *(int **)&v1794[1];
              v1556 = *(_QWORD *)&v1794[1];
              if ( v1793 )
              {
                while ( 1 )
                {
                  v823 = RtlUIntAdd(v809, *v822, (int *)&dwBytes);
                  LODWORD(v1544) = v823;
                  v15 = v823;
                  if ( v823 >= 0 )
                    v825 = dwBytes;
                  v1624 = v825;
                  if ( v823 < 0 )
                    break;
                  LODWORD(v1544) = RtlULongLongAdd(v824, v825, &v1556);
                  v15 = v1544;
                  if ( (v1544 & 0x80000000) != 0LL )
                    break;
                  v822 = (int *)v1556;
                  if ( v826 + 1 >= v1793 )
                    goto LABEL_1108;
                }
              }
              else
              {
LABEL_1108:
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v822, v809, (unsigned __int64 *)&v1542);
                v15 = v1544;
                if ( (v1544 & 0x80000000) == 0LL )
                {
                  if ( (unsigned __int64)v827 + v774 + 4 > *(_QWORD *)&v1794[1]
                                                         + (unsigned __int64)(unsigned int)v1794[0] )
                    goto LABEL_1110;
                  v861 = (const void *)v1543;
                  v862 = v1542;
                  *v827 = v774;
                  memcpy_0(v862, v861, v774);
                  ++v1793;
                }
              }
            }
            else
            {
              v820 = RtlUIntAdd(v809, v774, (int *)&dwBytes);
              v821 = v1624;
              v15 = v820;
              LODWORD(v1544) = v820;
              if ( v820 >= 0 )
                v821 = dwBytes;
              v1624 = v821;
              if ( v820 >= 0 )
              {
                LODWORD(v1544) = RtlUIntAdd(v1794[0], v821, v1794);
                v15 = v1544;
                if ( (v1544 & 0x80000000) == 0LL )
                {
                  ++v1793;
                  goto LABEL_1145;
                }
              }
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(v1544) = -1073741811;
          }
          if ( v15 < 0 )
            goto LABEL_1112;
LABEL_1145:
          v1746 = v1745;
          if ( *(_QWORD *)&v1794[1] )
          {
            v865 = *(int **)&v1794[1];
            v1543 = *(_QWORD *)&v1794[1];
            if ( v1793 )
            {
              while ( 1 )
              {
                v866 = RtlUIntAdd(v809, *v865, (int *)&dwBytes);
                LODWORD(v1544) = v866;
                v15 = v866;
                if ( v866 >= 0 )
                  v868 = dwBytes;
                v1625 = v868;
                if ( v866 < 0 )
                  break;
                LODWORD(v1544) = RtlULongLongAdd(v867, v868, &v1543);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  break;
                v865 = (int *)v1543;
                if ( v869 + 1 >= v1793 )
                  goto LABEL_1157;
              }
            }
            else
            {
LABEL_1157:
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v865, v809, (unsigned __int64 *)&v1542);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v870 + 3) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
                  goto LABEL_1110;
                v871 = v1542;
                *v870 = 8;
                *v871 = v1746;
                ++v1793;
              }
            }
          }
          else
          {
            v863 = RtlUIntAdd(v809, 8, (int *)&dwBytes);
            v864 = v1625;
            v15 = v863;
            LODWORD(v1544) = v863;
            if ( v863 >= 0 )
              v864 = (unsigned int)dwBytes;
            v1625 = v864;
            if ( v863 >= 0 )
            {
              LODWORD(v1544) = RtlUIntAdd(v1794[0], v864, v1794);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                ++v1793;
                goto LABEL_1161;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1112;
LABEL_1161:
          if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v864, &v1543) < 0 )
          {
            v15 = -1073741762;
            goto LABEL_1111;
          }
          LODWORD(v1544) = RtlULongLongAdd(v1543, 1LL, &v1543);
          v15 = v1544;
          if ( (v1544 & 0x80000000) == 0LL )
          {
            if ( 2 * (_DWORD)v1543 )
            {
              if ( !*(_QWORD *)&v1794[1] )
              {
                v872 = RtlUIntAdd(v809, 2 * (int)v1543, (int *)&dwBytes);
                v873 = v1626;
                v15 = v872;
                LODWORD(v1544) = v872;
                if ( v872 >= 0 )
                  v873 = dwBytes;
                v1626 = v873;
                if ( v872 >= 0 )
                {
                  LODWORD(v1544) = RtlUIntAdd(v1794[0], v873, v1794);
                  v15 = v1544;
                  if ( (v1544 & 0x80000000) == 0LL )
                  {
                    ++v1793;
                    v15 = 0;
                    LODWORD(v1544) = 0;
                  }
                }
                goto LABEL_1183;
              }
              v874 = 0;
              v875 = *(int **)&v1794[1];
              v1543 = *(_QWORD *)&v1794[1];
              if ( v1793 )
              {
                do
                {
                  v876 = RtlUIntAdd(v809, *v875, (int *)&dwBytes);
                  LODWORD(v1544) = v876;
                  v15 = v876;
                  if ( v876 >= 0 )
                    v878 = dwBytes;
                  v1626 = v878;
                  if ( v876 < 0 )
                    goto LABEL_1183;
                  LODWORD(v1544) = RtlULongLongAdd(v877, v878, &v1543);
                  v15 = v1544;
                  if ( (v1544 & 0x80000000) != 0LL )
                    goto LABEL_1183;
                  v875 = (int *)v1543;
                }
                while ( ++v874 < v1793 );
              }
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v875, v809, (unsigned __int64 *)&v1542);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1183;
              if ( (unsigned __int64)v879 + v880 + 4 <= *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
              {
                v881 = v1542;
                *v879 = v880;
                memcpy_0(v881, L"feclient-EfsEnabledBasic", (unsigned int)v880);
                ++v1793;
                goto LABEL_1183;
              }
              v15 = -1073741789;
            }
            else
            {
              v15 = -1073741811;
            }
            LODWORD(v1544) = v15;
          }
LABEL_1183:
          if ( v15 < 0 )
            goto LABEL_1112;
          v1627 = v1619;
          if ( *(_QWORD *)&v1794[1] )
          {
            v884 = *(int **)&v1794[1];
            v1543 = *(_QWORD *)&v1794[1];
            if ( v1793 )
            {
              while ( 1 )
              {
                v885 = RtlUIntAdd(v809, *v884, (int *)&dwBytes);
                LODWORD(v1544) = v885;
                v15 = v885;
                if ( v885 >= 0 )
                  v887 = dwBytes;
                v1628 = v887;
                if ( v885 < 0 )
                  break;
                LODWORD(v1544) = RtlULongLongAdd(v886, v887, &v1543);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  break;
                v884 = (int *)v1543;
                if ( v888 + 1 >= v1793 )
                  goto LABEL_1196;
              }
            }
            else
            {
LABEL_1196:
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v884, v809, (unsigned __int64 *)&v1542);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v889 + 2) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
                  goto LABEL_1110;
                v890 = v1542;
                *v889 = v809;
                *v890 = v1627;
                ++v1793;
              }
            }
          }
          else
          {
            v882 = RtlUIntAdd(v809, v809, (int *)&dwBytes);
            v883 = v1628;
            v15 = v882;
            LODWORD(v1544) = v882;
            if ( v882 >= 0 )
              v883 = dwBytes;
            v1628 = v883;
            if ( v882 >= 0 )
            {
              LODWORD(v1544) = RtlUIntAdd(v1794[0], v883, v1794);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                ++v1793;
                goto LABEL_1200;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1112;
LABEL_1200:
          v1629 = v809;
          if ( *(_QWORD *)&v1794[1] )
          {
            v893 = *(int **)&v1794[1];
            v1543 = *(_QWORD *)&v1794[1];
            if ( v1793 )
            {
              while ( 1 )
              {
                v894 = RtlUIntAdd(v809, *v893, (int *)&dwBytes);
                LODWORD(v1544) = v894;
                v15 = v894;
                if ( v894 >= 0 )
                  v896 = dwBytes;
                v1630 = v896;
                if ( v894 < 0 )
                  break;
                LODWORD(v1544) = RtlULongLongAdd(v895, v896, &v1543);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  break;
                v893 = (int *)v1543;
                if ( v897 + 1 >= v1793 )
                  goto LABEL_1212;
              }
            }
            else
            {
LABEL_1212:
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v893, v809, (unsigned __int64 *)&v1542);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)(v898 + 2) > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
                  goto LABEL_1110;
                v899 = v1542;
                *v898 = v809;
                *v899 = v1629;
                ++v1793;
              }
            }
          }
          else
          {
            v891 = RtlUIntAdd(v809, v809, (int *)&dwBytes);
            v892 = v1630;
            v15 = v891;
            LODWORD(v1544) = v891;
            if ( v891 >= 0 )
              v892 = dwBytes;
            v1630 = v892;
            if ( v891 >= 0 )
            {
              LODWORD(v1544) = RtlUIntAdd(v1794[0], v892, v1794);
              v15 = v1544;
              if ( (v1544 & 0x80000000) == 0LL )
              {
                ++v1793;
                goto LABEL_1216;
              }
            }
          }
          if ( v15 < 0 )
            goto LABEL_1112;
LABEL_1216:
          v900 = RtlUIntAdd(v809, v809, (int *)&dwBytes);
          v902 = v1548;
          v15 = v900;
          LODWORD(v1544) = v900;
          if ( v900 >= 0 )
            v902 = dwBytes;
          v1548 = v902;
          if ( v900 < 0 )
            goto LABEL_1241;
          LODWORD(dwBytes) = v902;
          v903 = RtlUIntAdd(v901, 8, &v1548);
          LODWORD(v1544) = v903;
          v905 = v904;
          v15 = v903;
          if ( v903 >= 0 )
            v905 = v1548;
          v1548 = v905;
          if ( v903 < 0 )
            goto LABEL_1241;
          LODWORD(v1544) = RtlUIntAdd(v904, v905, (int *)&dwBytes);
          v15 = v1544;
          if ( (v1544 & 0x80000000) != 0LL )
            goto LABEL_1241;
          v906 = RtlUIntAdd(v809, v809, &v1548);
          LODWORD(v1544) = v906;
          v15 = v906;
          if ( v906 >= 0 )
            v907 = v1548;
          v1548 = v907;
          if ( v906 < 0 )
            goto LABEL_1241;
          LODWORD(v1544) = RtlUIntAdd(dwBytes, v907, (int *)&dwBytes);
          v15 = v1544;
          if ( (v1544 & 0x80000000) != 0LL )
            goto LABEL_1241;
          v908 = RtlUIntAdd(v809, v809, &v1548);
          LODWORD(v1544) = v908;
          v15 = v908;
          if ( v908 >= 0 )
            v909 = v1548;
          v1548 = v909;
          if ( v908 < 0 )
            goto LABEL_1241;
          LODWORD(v1544) = RtlUIntAdd(dwBytes, v909, (int *)&dwBytes);
          v15 = v1544;
          if ( (v1544 & 0x80000000) != 0LL )
            goto LABEL_1241;
          v910 = RtlUIntAdd(v809, v809, &v1548);
          LODWORD(v1544) = v910;
          v15 = v910;
          if ( v910 >= 0 )
            v911 = v1548;
          v1548 = v911;
          if ( v910 < 0 )
            goto LABEL_1241;
          LODWORD(v1544) = RtlUIntAdd(dwBytes, v911, (int *)&dwBytes);
          v15 = v1544;
          if ( (v1544 & 0x80000000) != 0LL )
            goto LABEL_1241;
          v912 = RtlUIntAdd(v809, v809, &v1548);
          LODWORD(v1544) = v912;
          v15 = v912;
          if ( v912 >= 0 )
            v913 = v1548;
          v1548 = v913;
          if ( v912 < 0 )
          {
LABEL_1241:
            v914 = v1548;
          }
          else
          {
            v15 = RtlUIntAdd(dwBytes, v913, (int *)&dwBytes);
            LODWORD(v1544) = v15;
            v914 = v1548;
            if ( v15 >= 0 )
              v914 = dwBytes;
          }
          LODWORD(dwBytes) = v914;
          if ( v15 < 0 )
            goto LABEL_1112;
          v1543 = 0LL;
          v1554 = 0LL;
          v915 = 0LL;
          v1631 = 0LL;
          v916 = 0;
          v1540 = 0LL;
          v1555 = 0LL;
          v1747 = 0LL;
          v1556 = 0LL;
          LODWORD(v1539) = 0;
          v1748 = __rdtsc();
          v1632 = 8;
          v918 = RtlUIntAdd(8u, v1794[0], (int *)&v1632);
          if ( v918 >= 0 )
          {
            v919 = (v1632 + 7) & 0xFFFFFFF8;
            if ( v919 >= v1632 )
            {
              v1632 = (v1632 + 7) & 0xFFFFFFF8;
              v920 = v919;
              v921 = GetProcessHeap();
              v922 = (char *)HeapAlloc(v921, 8u, v920);
              v917 = 0LL;
              v923 = v922;
              if ( v922 )
              {
                *(_DWORD *)v922 = v1793;
                v1815 = (SIZE_T)v922;
                v918 = RtlULongLongAdd((unsigned __int64)v922, v809, &v1815);
                if ( v918 >= 0 )
                {
                  v924 = v1815;
                  *(_DWORD *)v1815 = v1794[0];
                  v918 = RtlULongLongAdd(v924, v809, &v1815);
                  if ( v918 >= 0 )
                  {
                    *(_QWORD *)&v923[v1632 - 8] = v1748;
                    memcpy_0((void *)v1815, *(const void **)&v1794[1], (unsigned int)v1794[0]);
                    v916 = v1632;
                    v917 = 0LL;
                    v1543 = (size_t)v923;
                    v923 = 0LL;
                  }
                }
                if ( v923 )
                {
                  v925 = GetProcessHeap();
                  HeapFree(v925, 0, v923);
                  v917 = 0LL;
                }
                v915 = v1543;
              }
              else
              {
                v918 = -1073741801;
                v915 = 0LL;
              }
            }
            else
            {
              v918 = -1073741675;
            }
          }
          v15 = v918 | 0x10000000;
          LODWORD(v1544) = v15;
          if ( v15 < 0 )
            goto LABEL_1530;
          v1749 = v917;
          v926 = v917;
          v1750 = (__int64)v917;
          v1751 = v917;
          v1752 = (__int64)v917;
          v1753 = v917;
          v1754 = (SIZE_T)v917;
          v1815 = (SIZE_T)v917;
          if ( v915 )
          {
            v929 = v916;
            v928 = 0LL;
            v1818 = (void *)v929;
            if ( v929
              && (v1817 = v929 + 8, v930 = DirectUI::HAlloc((DirectUI *)(v929 + 8)), v1677 = v930, (v931 = v930) != 0LL) )
            {
              v932 = 0;
              for ( m = 0LL; m < v929; ++m )
                v932 ^= *(_BYTE *)(v915 + m);
              v1535 = v932;
              v1820 = 0xC81ECB17B1B54A58uLL;
              v934 = v930;
              v1633 = 0;
              v935 = -1;
              LODWORD(v1544) = 0;
              v1634 = -1;
              LODWORD(pcchLength) = 0;
              v936 = (unsigned __int8 *)v915;
              v937 = 0;
              v938 = v929 & 7;
              if ( (v929 & 7) != 0 )
              {
                LODWORD(v1544) = 0;
                LODWORD(pcchLength) = 0;
                v939 = 0;
                v940 = 56;
                do
                {
                  v941 = *v936++;
                  if ( v939 >= 4 )
                  {
                    v942 = pcchLength;
                    v937 |= v941 << v940;
                  }
                  else
                  {
                    v942 = (v941 << (v940 - 32)) | pcchLength;
                    LODWORD(pcchLength) = v942;
                  }
                  ++v939;
                  v940 -= 8;
                }
                while ( v939 < (int)v938 );
                LODWORD(v1544) = v937;
                v937 = v942 ^ 0xB17A307A;
                v943 = v1544 ^ 0x42F6B18D;
                v1633 = v942 ^ 0xB17A307A;
                v944 = 0;
                v1634 = v1544 ^ 0x42F6B18D;
                if ( (v929 & 7) != 0 )
                {
                  do
                  {
                    if ( v944 >= 4 )
                    {
                      v943 = __ROL4__(v943, 8);
                      v945 = v943;
                    }
                    else
                    {
                      v937 = __ROL4__(v937, 8);
                      v945 = v937;
                    }
                    ++v944;
                    *v934++ = v945;
                  }
                  while ( v944 < (int)v938 );
                  v937 = v1633;
                  v943 = v1634;
                }
                if ( v938 <= 4 )
                {
                  v935 = 0;
                  v1634 = 0;
                  if ( v938 < 4 )
                  {
                    v937 = v937 >> (8 * (4 - v938)) << (8 * (4 - v938));
                    v1633 = v937;
                  }
                }
                else
                {
                  v935 = v943 >> (8 * (8 - v938)) << (8 * (8 - v938));
                  v1634 = v935;
                }
              }
              v1559 = (unsigned __int8 *)(v929 >> 3);
              if ( v929 >> 3 )
              {
                v946 = v936 + 2;
                v947 = v1544;
                v948 = pcchLength;
                v949 = WORD2(v1820);
                v1545 = HIWORD(v1820);
                LODWORD(v1538) = WORD1(v1820);
                v950 = HIDWORD(v1820) ^ 0xB1B54A58;
                v1541 = v934 + 7;
                v951 = (unsigned __int64)v1559;
                do
                {
                  v952 = v946[1] | ((*v946 | ((*(v946 - 1) | (*(v946 - 2) << 8)) << 8)) << 8);
                  v953 = v946[5] | ((v946[4] | ((v946[3] | (v946[2] << 8)) << 8)) << 8);
                  v1559 = v946 + 8;
                  v954 = v953 ^ v935;
                  v955 = HIDWORD(v1820) ^ v937 ^ v952 ^ (v954 - 19032);
                  v956 = (__ROR4__(v955, 7) + WORD1(v1820) * __ROR4__(v937 ^ v952 ^ (v954 - 19032), 15)) ^ v954;
                  v957 = (v949 * __ROR4__(v956 - 1313519016, 9) - __ROR4__(v956, 10)) ^ v955;
                  v958 = (__ROL4__(v957, 5) + HIWORD(v1820) * __ROL4__(v949 ^ v957, 4)) ^ v956;
                  v959 = (HIDWORD(v1820) - (v958 ^ 0xB1B54A58)) ^ v957;
                  v960 = (WORD1(v1820) * (v959 - 19032) - (v959 >> 6)) ^ v958;
                  v961 = (19032 * (v949 ^ __ROR4__(v960, 15))) ^ v959;
                  v962 = (v949 * (HIWORD(v1820) + __ROR4__(~v961, 3))) ^ v960;
                  v963 = (v962 - 19032 - HIDWORD(v1820)) ^ v961;
                  v964 = (v1538 * (v1545 ^ v963)) ^ __ROR4__(v963, 10) ^ v962;
                  v965 = __ROR4__(v964, 3) ^ (v949 * __ROL4__(v964 ^ 0x4A58, 6)) ^ v963;
                  v966 = (19032 * (__ROR4__(v965, 15) - HIWORD(v1820))) ^ v964;
                  v967 = (v966 >> 15) ^ (19032 * __ROL4__(v966 - v949, 3)) ^ (v966 >> 1) ^ (19032
                                                                                          * (HIWORD(v1820) ^ v966)) ^ v965;
                  v968 = (WORD1(v1820) * (v967 - v949) - (v967 >> 13)) ^ v966;
                  v969 = __ROR4__(v968, 11) ^ (v949 * __ROR4__(-1313519016 - v968, 9)) ^ v967;
                  v970 = (v969 + 1313519016 - HIWORD(v1820)) ^ v968;
                  v971 = (19032 * (v1538 ^ v970) - __ROR4__(v970, 7)) ^ v969;
                  v972 = (WORD1(v1820) * __ROL4__(HIWORD(v1820) ^ v971, 4) - __ROR4__(v971, 16)) ^ v970;
                  v973 = (__ROR4__(v972, 4) + v949 * __ROR4__(-1313519016 - v972, 10)) ^ v971;
                  v974 = __ROR4__(v973, 9) ^ (HIWORD(v1820) * __ROR4__(v973 + 1313519016, 4)) ^ v972;
                  v975 = (19032 * __ROL4__(HIDWORD(v1820) ^ v974, 8) - __ROL4__(v974, 2)) ^ v973;
                  v976 = (WORD1(v1820) * __ROR4__(HIDWORD(v1820) - v975, 11) - __ROR4__(v975, 12)) ^ v974;
                  v977 = (v976 >> 8) ^ (v949 * (WORD1(v1820) ^ v976)) ^ v975;
                  v978 = v1541;
                  v979 = v947 ^ v977 ^ v976 ^ v950;
                  v980 = v948 ^ v977;
                  v1634 = v979;
                  v948 = v952;
                  v1633 = v980;
                  v947 = v953;
                  *((char *)v1541 - 4) = v980;
                  v1633 = __ROR4__(v1633, 8);
                  *v978 = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v978 - 5) = v1633;
                  v1633 = __ROR4__(v1633, 8);
                  *(v978 - 1) = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v978 - 6) = v1633;
                  v1633 = __ROR4__(v1633, 8);
                  *(v978 - 2) = v1634;
                  v1634 = __ROR4__(v1634, 8);
                  *(v978 - 7) = v1633;
                  *(v978 - 3) = v1634;
                  v937 = __ROR4__(v1633, 8);
                  v935 = __ROR4__(v1634, 8);
                  v1541 = v978 + 8;
                  v946 = v1559;
                  v1633 = v937;
                  v1634 = v935;
                  --v951;
                }
                while ( v951 );
                v932 = v1535;
                v926 = (_QWORD *)v1815;
                v929 = (unsigned __int64)v1818;
                v931 = (char *)v1677;
              }
              *(_QWORD *)&v931[v929] = v932;
              v981 = v1817;
              v1754 = v1817;
              v1753 = v931;
              v1750 = 8LL;
              v1749 = &qword_18067BBB0;
              v1752 = 160LL;
              v1751 = (__int64 *)xmmword_18067BB10;
              v982 = GetProcessHeap();
              v983 = HeapAlloc(v982, 8u, 0x30uLL);
              v984 = v983;
              if ( v983 )
              {
                *v983 = v981;
                v985 = GetProcessHeap();
                v986 = HeapAlloc(v985, 8u, v981);
                if ( v986
                  && (*((_QWORD *)v984 + 1) = v986,
                      memcpy_0(v986, v931, v981),
                      v984[4] = 160,
                      v987 = GetProcessHeap(),
                      (v988 = HeapAlloc(v987, 8u, 0xA0uLL)) != 0LL) )
                {
                  *((_QWORD *)v984 + 3) = v988;
                  *v988 = xmmword_18067BB10[0];
                  v988[1] = xmmword_18067BB10[1];
                  v988[2] = xmmword_18067BB10[2];
                  v988[3] = xmmword_18067BB10[3];
                  v988[4] = xmmword_18067BB10[4];
                  v988[5] = xmmword_18067BB10[5];
                  v988[6] = xmmword_18067BB10[6];
                  v988[7] = xmmword_18067BB10[7];
                  v988[8] = xmmword_18067BB10[8];
                  v988[9] = xmmword_18067BB10[9];
                  v984[8] = 8;
                  v989 = GetProcessHeap();
                  v990 = HeapAlloc(v989, 8u, 8uLL);
                  v928 = 0LL;
                  if ( v990 )
                  {
                    *((_QWORD *)v984 + 5) = v990;
                    v926 = v984;
                    *v990 = qword_18067BBB0;
                    v927 = 0;
                    v984 = 0LL;
                  }
                  else
                  {
                    v927 = -1073741801;
                  }
                }
                else
                {
                  v927 = -1073741801;
                  v928 = 0LL;
                }
                if ( v984 )
                {
                  v991 = (void *)*((_QWORD *)v984 + 1);
                  if ( v991 )
                  {
                    v992 = GetProcessHeap();
                    HeapFree(v992, 0, v991);
                    *((_QWORD *)v984 + 1) = 0LL;
                  }
                  v993 = (void *)*((_QWORD *)v984 + 3);
                  if ( v993 )
                  {
                    v994 = GetProcessHeap();
                    HeapFree(v994, 0, v993);
                    *((_QWORD *)v984 + 3) = 0LL;
                  }
                  v928 = (void *)*((_QWORD *)v984 + 5);
                  if ( v928 )
                  {
                    v995 = GetProcessHeap();
                    HeapFree(v995, 0, v928);
                    v928 = 0LL;
                    *((_QWORD *)v984 + 5) = 0LL;
                  }
                  v996 = GetProcessHeap();
                  HeapFree(v996, 0, v984);
                }
              }
              else
              {
                v927 = -1073741801;
                v928 = 0LL;
              }
              if ( v927 >= 0 )
              {
                v1747 = v926;
                v926 = v928;
              }
            }
            else
            {
              v927 = -1073741823;
            }
            v997 = v1753;
            if ( v1753 )
            {
              v998 = GetProcessHeap();
              HeapFree(v998, 0, v997);
              v1753 = v928;
            }
            if ( v926 )
            {
              v999 = (void *)v926[1];
              if ( v999 )
              {
                v1000 = GetProcessHeap();
                HeapFree(v1000, 0, v999);
                v926[1] = v928;
              }
              v1001 = (void *)v926[3];
              if ( v1001 )
              {
                v1002 = GetProcessHeap();
                HeapFree(v1002, 0, v1001);
                v926[3] = v928;
              }
              v1003 = (void *)v926[5];
              if ( v1003 )
              {
                v1004 = GetProcessHeap();
                HeapFree(v1004, 0, v1003);
                v926[5] = v928;
              }
              v1005 = GetProcessHeap();
              HeapFree(v1005, 0, v926);
            }
            LODWORD(v14) = v1539;
          }
          else
          {
            v927 = -1073741811;
            v928 = 0LL;
          }
          v15 = v927 | 0x10000000;
          LODWORD(v1544) = v15;
          if ( v15 < 0 )
            goto LABEL_1530;
          v1006 = (const void **)v1747;
          LODWORD(v1544) = 4;
          v1008 = RtlUIntAdd(4u, *(_DWORD *)v1747, (int *)&v1544);
          if ( v1008 < 0
            || (v1008 = RtlUIntAdd(v1544, v1007, (int *)&v1544), v1008 < 0)
            || (v1008 = RtlUIntAdd(v1544, *((_DWORD *)v1006 + 4), (int *)&v1544), v1008 < 0)
            || (v1008 = RtlUIntAdd(v1544, v1009, (int *)&v1544), v1008 < 0) )
          {
            v1010 = v1635;
          }
          else
          {
            v1008 = RtlUIntAdd(v1544, *((_DWORD *)v1006 + 8), (int *)&v1544);
            v1010 = v1635;
            if ( v1008 >= 0 )
              v1010 = v1544;
            v1635 = v1010;
          }
          if ( v1008 >= 0 )
          {
            v1011 = v1010;
            v1012 = GetProcessHeap();
            v1013 = HeapAlloc(v1012, 8u, v1011);
            if ( v1013 )
            {
              *v1013 = *(_DWORD *)v1006;
              v1541 = v1013;
              v1008 = RtlULongLongAdd((unsigned __int64)v1013, 4LL, (unsigned __int64 *)&v1541);
              if ( v1008 >= 0 )
              {
                memcpy_0(v1541, v1006[1], *(unsigned int *)v1006);
                v1008 = RtlULongLongAdd((unsigned __int64)v1541, *(unsigned int *)v1006, (unsigned __int64 *)&v1541);
                if ( v1008 >= 0 )
                {
                  v1014 = v1541;
                  *(_DWORD *)v1541 = *((_DWORD *)v1006 + 4);
                  v1008 = RtlULongLongAdd((unsigned __int64)v1014, 4LL, (unsigned __int64 *)&v1541);
                  if ( v1008 >= 0 )
                  {
                    memcpy_0(v1541, v1006[3], *((unsigned int *)v1006 + 4));
                    v1008 = RtlULongLongAdd(
                              (unsigned __int64)v1541,
                              *((unsigned int *)v1006 + 4),
                              (unsigned __int64 *)&v1541);
                    if ( v1008 >= 0 )
                    {
                      v1015 = v1541;
                      *(_DWORD *)v1541 = *((_DWORD *)v1006 + 8);
                      v1008 = RtlULongLongAdd((unsigned __int64)v1015, 4LL, (unsigned __int64 *)&v1541);
                      if ( v1008 >= 0 )
                      {
                        memcpy_0(v1541, v1006[5], *((unsigned int *)v1006 + 8));
                        v1008 = RtlULongLongAdd(
                                  (unsigned __int64)v1541,
                                  *((unsigned int *)v1006 + 8),
                                  (unsigned __int64 *)&v1541);
                        if ( v1008 >= 0 )
                        {
                          LODWORD(v14) = v1635;
                          v1556 = (size_t)v1013;
                          v1013 = v928;
                        }
                      }
                    }
                  }
                }
              }
              if ( v1013 )
              {
                v1016 = GetProcessHeap();
                HeapFree(v1016, 0, v1013);
              }
            }
            else
            {
              v1008 = -1073741801;
            }
          }
          v15 = v1008 | 0x10000000;
          LODWORD(v1544) = v15;
          if ( v15 < 0 )
            goto LABEL_1530;
          v1757 = v928;
          v1636 = (int)v928;
          v1017 = (int)v928;
          v1758 = v928;
          v1637 = (int)v928;
          v1670 = 8;
          v1018 = RtlUIntAdd(8u, dwBytes, (int *)&v1670);
          v15 = v1020 | v1018;
          LODWORD(v1544) = v1020 | v1018;
          if ( (v1020 | v1018) >= 0 )
          {
            v1021 = (v1670 + 7) & 0xFFFFFFF8;
            if ( v1021 >= v1670 )
            {
              v1639 = (v1670 + 7) & 0xFFFFFFF8;
              v1022 = RtlUIntAdd(v1021, v1019, (int *)&v1639);
              v1023 = v1638;
              v15 = v1022;
              LODWORD(v1544) = v1022;
              if ( v1022 >= 0 )
                v1023 = v1639;
              v1638 = v1023;
            }
            else
            {
              v15 = -1073741675;
              LODWORD(v1544) = -1073741675;
            }
            if ( v15 < 0 )
              goto LABEL_1530;
            if ( *(void **)&v1794[1] == v928 || v1793 <= 1 )
              goto LABEL_1341;
            v1024 = *(unsigned int **)&v1794[1];
            v1541 = *(void **)&v1794[1];
            while ( 1 )
            {
              v1025 = *v1024;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1024, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                break;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1025, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                break;
              v1024 = (unsigned int *)v1541;
              if ( v1026 != -1 )
              {
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) == 0LL )
                {
                  v1028 = v1541;
                  v1636 = v1027;
                  if ( !v1027 )
                    v1028 = v928;
                  v1757 = v1028;
                }
                break;
              }
            }
            if ( v15 < 0 )
              goto LABEL_1530;
            if ( v1793 <= 2 )
            {
LABEL_1341:
              v15 = -1073741811;
              LODWORD(v1544) = -1073741811;
            }
            else
            {
              v1029 = *(unsigned int **)&v1794[1];
              v1541 = *(void **)&v1794[1];
              while ( 1 )
              {
                v1030 = *v1029;
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1029, 4LL, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  break;
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1030, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  break;
                v1029 = (unsigned int *)v1541;
                if ( (unsigned int)(v1032 + 1) >= 2 )
                {
                  LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
                  v15 = v1544;
                  if ( (v1544 & 0x80000000) == 0LL )
                  {
                    v1034 = v1541;
                    v1017 = v1033;
                    v1637 = v1033;
                    if ( !v1033 )
                      v1034 = v928;
                    v1758 = v1034;
                  }
                  break;
                }
              }
              if ( v15 < 0 )
                goto LABEL_1530;
              LODWORD(dwBytes) = 4;
              LODWORD(v1544) = RtlUIntAdd(4u, v1031, (int *)&dwBytes);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL
                || (LODWORD(v1544) = RtlUIntAdd(dwBytes, v1035, (int *)&dwBytes),
                    v15 = v1544,
                    (v1544 & 0x80000000) != 0LL)
                || (LODWORD(v1544) = RtlUIntAdd(dwBytes, v1036, (int *)&dwBytes),
                    v15 = v1544,
                    (v1544 & 0x80000000) != 0LL)
                || (LODWORD(v1544) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v15 = v1544, (v1544 & 0x80000000) != 0LL) )
              {
                v1037 = v1640;
              }
              else
              {
                v15 = RtlUIntAdd(dwBytes, v1017, (int *)&dwBytes);
                LODWORD(v1544) = v15;
                v1037 = v1640;
                if ( v15 >= 0 )
                  v1037 = dwBytes;
                v1640 = v1037;
              }
              if ( v15 < 0 )
                goto LABEL_1530;
              if ( v1037 > 0x400000 )
              {
                v15 = -2147418113;
LABEL_1529:
                LODWORD(v1544) = v15;
                goto LABEL_1530;
              }
              LODWORD(v1631) = v1037;
            }
          }
          if ( v15 < 0 )
            goto LABEL_1530;
          v1038 = v1631;
          v1039 = GetProcessHeap();
          v1040 = (unsigned int *)HeapAlloc(v1039, 8u, v1038);
          if ( v1040 )
          {
            v1041 = v1040;
            v1554 = v1040;
            v15 = 0x10000000;
          }
          else
          {
            v1041 = (unsigned int *)v1554;
            v15 = -805306345;
          }
          LODWORD(v1544) = v15;
          if ( v15 < 0 )
            goto LABEL_1530;
          if ( !v1556 || !v1041 )
          {
            v15 = -2147024809;
            goto LABEL_1529;
          }
          v1807[0] = v1556;
          v1809 = v1631;
          v1808 = (int)v14;
          v1807[1] = v1041;
          v1810 = (int)v928;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1759)
            && (v1044 = GetProcAddress(v1759, "NtQuerySystemInformation")) != 0LL )
          {
            v1045 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1044)(134LL, v1807);
            v1043 = v1631;
            v15 = v1045 | 0x10000000;
            if ( v1045 >= 0 )
              v1043 = v1809;
            LODWORD(v1631) = v1043;
          }
          else
          {
            v1042 = GetLastError();
            LODWORD(v1544) = v1042;
            v15 = v1042;
            if ( v1042 > 0 )
            {
              v15 = (unsigned __int16)v1042 | 0x80070000;
              LODWORD(v1544) = v15;
            }
            v1043 = v1631;
            if ( v15 < 0 )
              goto LABEL_1392;
            v15 = -2147467259;
          }
          LODWORD(v1544) = v15;
LABEL_1392:
          if ( v15 == -805306333 )
          {
            v15 = -2147024774;
            LODWORD(v1544) = -2147024774;
LABEL_1530:
            v1166 = (void *)v1543;
            LODWORD(v14) = 0;
            if ( v1543 )
            {
              v1167 = GetProcessHeap();
              HeapFree(v1167, 0, v1166);
            }
            v1168 = v1747;
            if ( v1747 )
            {
              v1169 = (void *)*((_QWORD *)v1747 + 1);
              if ( v1169 )
              {
                v1170 = GetProcessHeap();
                HeapFree(v1170, 0, v1169);
                v1168[1] = 0LL;
              }
              v1171 = (void *)v1168[3];
              if ( v1171 )
              {
                v1172 = GetProcessHeap();
                HeapFree(v1172, 0, v1171);
                v1168[3] = 0LL;
              }
              v1173 = (void *)v1168[5];
              if ( v1173 )
              {
                v1174 = GetProcessHeap();
                HeapFree(v1174, 0, v1173);
                v1168[5] = 0LL;
              }
              v1175 = GetProcessHeap();
              HeapFree(v1175, 0, v1168);
              v1747 = 0LL;
            }
            v1176 = (void *)v1556;
            if ( v1556 )
            {
              v1177 = GetProcessHeap();
              HeapFree(v1177, 0, v1176);
            }
            v1178 = v1554;
            if ( v1554 )
            {
              v1179 = GetProcessHeap();
              HeapFree(v1179, 0, v1178);
            }
            v1180 = v1540;
            if ( v1540 )
            {
              v1181 = (void *)*((_QWORD *)v1540 + 1);
              if ( v1181 )
              {
                v1182 = GetProcessHeap();
                HeapFree(v1182, 0, v1181);
                v1180[1] = 0LL;
              }
              v1183 = (void *)v1180[3];
              if ( v1183 )
              {
                v1184 = GetProcessHeap();
                HeapFree(v1184, 0, v1183);
                v1180[3] = 0LL;
              }
              v1185 = (void *)v1180[5];
              if ( v1185 )
              {
                v1186 = GetProcessHeap();
                HeapFree(v1186, 0, v1185);
                v1180[5] = 0LL;
              }
              v1187 = GetProcessHeap();
              HeapFree(v1187, 0, v1180);
            }
            v1188 = (void *)v1555;
            if ( v1555 )
            {
              v1189 = GetProcessHeap();
              HeapFree(v1189, 0, v1188);
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            if ( !(_DWORD)v1795 )
            {
LABEL_1556:
              v15 = -1073425151;
              goto LABEL_1111;
            }
            if ( v1796 )
            {
              v1541 = v1796;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1796, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
              {
                v1190 = v1644;
                v1191 = v1762;
              }
              else
              {
                v1191 = (int *)v1541;
                v1644 = v1190;
                if ( !v1190 )
                  v1191 = 0LL;
                v1762 = v1191;
              }
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1112;
              if ( v1190 != 4 )
                goto LABEL_1110;
              v1621 = *v1191;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1544) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            v15 = v1621;
            if ( v1621 == -805306333 )
              v15 = -2147024774;
            LODWORD(v1544) = v15;
            v1621 = v15;
            if ( v15 != -2147024774 && v15 < 0 )
              goto LABEL_1112;
            if ( (_DWORD)v1795 != 6 )
              goto LABEL_1556;
            if ( v1796 )
            {
              v1192 = v1796;
              v1541 = v1796;
              do
              {
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1192, 4LL, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  goto LABEL_1583;
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1193, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  goto LABEL_1583;
                v1192 = v1541;
              }
              while ( v1194 == -1 );
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
              {
LABEL_1583:
                v1195 = v1645;
                v1196 = v1763;
                goto LABEL_1584;
              }
              v1196 = v1541;
              v1645 = v1195;
              if ( !v1195 )
                v1196 = 0LL;
              v1763 = v1196;
LABEL_1584:
              if ( v15 < 0 )
                goto LABEL_1112;
              if ( v1195 != 8 )
                goto LABEL_1110;
              v1764 = *v1196;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1544) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            if ( v1796 )
            {
              v1197 = v1796;
              v1541 = v1796;
              do
              {
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1197, 4LL, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  goto LABEL_1598;
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1198, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) != 0LL )
                  goto LABEL_1598;
                v1197 = v1541;
              }
              while ( (unsigned int)(v1199 + 1) < 2 );
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
              {
LABEL_1598:
                v1200 = v1646;
                v1201 = v1765;
                goto LABEL_1599;
              }
              v1201 = v1541;
              v1646 = v1200;
              if ( !v1200 )
                v1201 = 0LL;
              v1765 = v1201;
LABEL_1599:
              if ( v15 < 0 )
                goto LABEL_1112;
              if ( v1200 != 4 )
                goto LABEL_1110;
              v1647 = *v1201;
            }
            else
            {
              v15 = -1073741811;
              LODWORD(v1544) = -1073741811;
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            if ( !v1796 )
            {
              v15 = -1073741811;
              goto LABEL_1111;
            }
            v1202 = v1796;
            v1541 = v1796;
            while ( 1 )
            {
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1202, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                break;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1203, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                break;
              v1202 = v1541;
              if ( (unsigned int)(v1204 + 1) >= 3 )
              {
                LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
                v15 = v1544;
                if ( (v1544 & 0x80000000) == 0LL )
                {
                  v1206 = v1541;
                  v1648 = v1205;
                  if ( !v1205 )
                    v1206 = 0LL;
                  v1766 = v1206;
                }
                break;
              }
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            v1207 = (unsigned int *)v1796;
            v1541 = v1796;
            do
            {
              v1208 = *v1207;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1207, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1622;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1208, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1622;
              v1207 = (unsigned int *)v1541;
            }
            while ( (unsigned int)(v1209 + 1) < 4 );
            LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
            v15 = v1544;
            if ( (v1544 & 0x80000000) != 0LL )
            {
LABEL_1622:
              v1210 = v1649;
              v1211 = v1767;
              goto LABEL_1623;
            }
            v1211 = (unsigned int *)v1541;
            v1649 = v1210;
            if ( !v1210 )
              v1211 = 0LL;
            v1767 = v1211;
LABEL_1623:
            if ( v15 < 0 )
            {
              v1212 = v1650;
            }
            else
            {
              if ( v1210 != 4 )
                goto LABEL_1110;
              v1212 = *v1211;
              v1650 = *v1211;
            }
            if ( v15 < 0 )
              goto LABEL_1112;
            v1213 = (unsigned int *)v1796;
            v1541 = v1796;
            do
            {
              v1214 = *v1213;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1213, 4LL, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1636;
              LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, v1214, (unsigned __int64 *)&v1541);
              v15 = v1544;
              if ( (v1544 & 0x80000000) != 0LL )
                goto LABEL_1636;
              v1213 = (unsigned int *)v1541;
            }
            while ( (unsigned int)(v1217 + 1) < 5 );
            LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v1541, 4LL, (unsigned __int64 *)&v1541);
            v15 = v1544;
            if ( (v1544 & 0x80000000) != 0LL )
            {
LABEL_1636:
              v1218 = v1651;
              v1219 = v1768;
              goto LABEL_1637;
            }
            v1219 = v1541;
            v1651 = v1218;
            if ( !v1218 )
              v1219 = 0LL;
            v1768 = v1219;
LABEL_1637:
            if ( v15 < 0 )
            {
              v1220 = v1620;
LABEL_1641:
              if ( v15 < 0 )
                goto LABEL_1112;
              if ( v1745 == v1764 )
              {
                v1618 = v1647;
                v1562 = v1212;
                v1619 = v1220;
                if ( v1212 > 4 || v1215 > 4 )
                {
                  v15 = -2147024774;
                  LODWORD(v1544) = -2147024774;
                  goto LABEL_1112;
                }
                memcpy_0(v1816, v1216, v1215);
                if ( v1621 )
                  v15 = v1621;
                goto LABEL_1111;
              }
              goto LABEL_1556;
            }
            if ( v1218 == 4 )
            {
              v1220 = *v1219;
              v1620 = *v1219;
              goto LABEL_1641;
            }
LABEL_1110:
            v15 = -1073741789;
LABEL_1111:
            LODWORD(v1544) = v15;
            goto LABEL_1112;
          }
          if ( v15 < 0 )
            goto LABEL_1530;
          v1541 = v928;
          if ( v1043 < 4 )
          {
            v1046 = -1073741762;
LABEL_1452:
            v1074 = v1540;
            goto LABEL_1453;
          }
          v1047 = *v1041;
          v1048 = (char *)(v1041 + 1);
          if ( v1041 + 1 < v1041 )
            goto LABEL_1450;
          if ( v1043 - 4 < (unsigned int)v1047 )
          {
LABEL_1399:
            v1046 = -1073741762;
LABEL_1451:
            v928 = 0LL;
            goto LABEL_1452;
          }
          v1049 = (unsigned int *)&v1048[v1047];
          v1815 = (SIZE_T)&v1048[v1047];
          if ( &v1048[v1047] < v1048 || (unsigned int)v1047 >= 0xFFFFFFFC )
            goto LABEL_1450;
          if ( v1043 - ((_DWORD)v1047 + 4) < 4 )
            goto LABEL_1399;
          v1050 = *v1049;
          v1051 = v1049 + 1;
          if ( v1049 + 1 < v1049 )
            goto LABEL_1450;
          v1052 = v1047 + 8;
          if ( (int)v1047 + 8 < (unsigned int)(v1047 + 4) )
            goto LABEL_1450;
          if ( v1043 - v1052 < (unsigned int)v1050 )
            goto LABEL_1399;
          v1053 = (unsigned int *)((char *)v1051 + v1050);
          if ( (unsigned int *)((char *)v1051 + v1050) < v1051 )
            goto LABEL_1450;
          v1054 = v1052 + v1050;
          if ( v1052 + (unsigned int)v1050 < v1052 )
            goto LABEL_1450;
          if ( v1043 - v1054 < 4 )
            goto LABEL_1399;
          v1055 = *v1053;
          v1818 = v1053 + 1;
          if ( v1053 + 1 < v1053 )
            goto LABEL_1450;
          v1056 = v1054 + 4;
          if ( v1054 + 4 < v1054 )
            goto LABEL_1450;
          if ( v1043 - v1056 < (unsigned int)v1055 )
            goto LABEL_1399;
          if ( v1056 + (unsigned int)v1055 < v1056 )
          {
LABEL_1450:
            v1046 = -1073741675;
            goto LABEL_1451;
          }
          if ( v1043 != v1056 + (_DWORD)v1055 || (unsigned int)(v1055 + v1050 + v1047) + 12LL != v1043 )
            goto LABEL_1399;
          v1057 = GetProcessHeap();
          v1058 = HeapAlloc(v1057, 8u, 0x30uLL);
          if ( !v1058 )
          {
            v1046 = -1073741801;
            v928 = 0LL;
LABEL_1440:
            v1074 = v1541;
            v1075 = 0LL;
            if ( v1046 < 0 )
            {
              v1075 = v1541;
              v1074 = 0LL;
            }
            v1540 = v1074;
            if ( v1075 )
            {
              v1076 = (void *)v1075[1];
              if ( v1076 )
              {
                v1077 = GetProcessHeap();
                HeapFree(v1077, 0, v1076);
                v1075[1] = 0LL;
              }
              v1078 = (void *)v1075[3];
              if ( v1078 )
              {
                v1079 = GetProcessHeap();
                HeapFree(v1079, 0, v1078);
                v1075[3] = 0LL;
              }
              v1080 = (void *)v1075[5];
              if ( v1080 )
              {
                v1081 = GetProcessHeap();
                HeapFree(v1081, 0, v1080);
                v1075[5] = 0LL;
              }
              v1082 = GetProcessHeap();
              HeapFree(v1082, 0, v1075);
              v1074 = v1540;
            }
LABEL_1453:
            v15 = v1046 | 0x10000000;
            LODWORD(v1544) = v15;
            if ( v15 < 0 )
              goto LABEL_1530;
            v1760 = (DirectUI *)v928;
            v1083 = (DirectUI *)v928;
            v1761 = (unsigned __int64)v928;
            if ( !v1074 || (v1084 = (unsigned __int8 *)*((_QWORD *)v1074 + 1), (v1541 = v1084) == 0LL) || !*v1074 )
            {
              v15 = -805306355;
              goto LABEL_1529;
            }
            v1085 = (unsigned int)*v1074;
            LODWORD(v1544) = 0;
            if ( v1085 )
            {
              v1086 = v1085 - 8;
              v1559 = (unsigned __int8 *)v1086;
              v1087 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1086);
              v1089 = 0;
              v1815 = (SIZE_T)v1087;
              v1090 = v1087;
              if ( v1087 )
              {
                v1818 = (void *)0x7F1137FAB69605ELL;
                v1641 = 0;
                LOBYTE(v1088) = 0;
                v1091 = v1084;
                LODWORD(v1539) = 0;
                v1092 = v1087;
                v1093 = 0;
                v1094 = v1086 & 7;
                if ( (v1086 & 7) != 0 )
                {
                  v1642 = -1;
                  v1095 = 0;
                  LODWORD(dwBytes) = 0;
                  v1096 = 56;
                  do
                  {
                    v1097 = *v1091++;
                    if ( v1089 >= 4 )
                      v1095 |= v1097 << v1096;
                    else
                      v1093 |= v1097 << (v1096 - 32);
                    ++v1089;
                    v1096 -= 8;
                  }
                  while ( v1089 < (int)v1094 );
                  LODWORD(v1539) = v1093;
                  LODWORD(dwBytes) = v1095;
                  v1093 ^= 0x92F65A5u;
                  v1641 = v1093;
                  v1098 = v1095 ^ 0x699A899C;
                  v1099 = 0;
                  v1642 = v1095 ^ 0x699A899C;
                  if ( (v1086 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1099 >= 4 )
                      {
                        v1098 = __ROL4__(v1098, 8);
                        v1100 = v1098;
                      }
                      else
                      {
                        v1093 = __ROL4__(v1093, 8);
                        v1100 = v1093;
                      }
                      ++v1099;
                      *(_BYTE *)v1092 = v1100;
                      v1092 = (DirectUI *)((char *)v1092 + 1);
                    }
                    while ( v1099 < (int)v1094 );
                    v1093 = v1641;
                    v1098 = v1642;
                  }
                  if ( v1094 <= 4 )
                  {
                    v1101 = 0;
                    v1642 = 0;
                    if ( v1094 < 4 )
                    {
                      v1093 = v1093 >> (8 * (4 - v1094)) << (8 * (4 - v1094));
                      v1641 = v1093;
                    }
                  }
                  else
                  {
                    v1101 = v1098 >> (8 * (8 - v1094)) << (8 * (8 - v1094));
                    v1642 = v1101;
                  }
                }
                else
                {
                  LODWORD(dwBytes) = -1;
                  v1101 = 0;
                  v1642 = 0;
                }
                v1102 = v1086 >> 3;
                if ( v1086 >> 3 )
                {
                  v1103 = (char *)v1092 + 7;
                  v1104 = dwBytes;
                  v1105 = v1091 + 2;
                  LODWORD(v1088) = v1539;
                  v1106 = HIDWORD(v1818);
                  v1107 = HIDWORD(v1818) ^ 0xAB69605E;
                  v1108 = WORD2(v1818);
                  v1545 = WORD1(v1818);
                  LODWORD(v1538) = 24670;
                  LODWORD(pcchLength) = WORD2(v1818);
                  do
                  {
                    v1109 = v1105[1] | ((*v1105 | ((*(v1105 - 1) | (*(v1105 - 2) << 8)) << 8)) << 8);
                    v1110 = v1109 ^ v1093;
                    v1111 = v1105[4] | ((v1105[3] | (v1105[2] << 8)) << 8);
                    v1112 = v1105[5];
                    v1817 = (SIZE_T)(v1105 + 8);
                    v1113 = v1112 | (v1111 << 8);
                    v1114 = v1107 ^ v1110 ^ v1113 ^ v1101;
                    v1115 = (__ROL4__(v1114, 10) + v1108 * __ROL4__(v1114 + 1419157410, 5)) ^ v1110;
                    v1116 = (WORD1(v1818) * __ROR4__(v1115 + v1106, 9) - __ROL4__(v1115, 2)) ^ v1114;
                    v1117 = (v1538 * (v1116 - v1108) - (v1116 >> 13)) ^ v1115;
                    v1118 = (HIWORD(v1818) * __ROL4__(WORD1(v1818) ^ v1117, 6) - __ROL4__(v1117, 2)) ^ v1116;
                    v1119 = (v1106 - (v1118 ^ 0xAB69605E)) ^ v1117;
                    v1120 = (v1545 * (v1119 ^ v1108)) ^ __ROR4__(v1119, 6) ^ v1118;
                    v1121 = (__ROL4__(v1120, 2) + v1538 * __ROR4__(v1120 + v1106, 15)) ^ v1119;
                    v1122 = (HIWORD(v1818) * __ROR4__(v1121 + 1419157410, 14) - __ROL4__(v1121, 8)) ^ v1120;
                    v1123 = __ROR4__(v1122, 10) ^ (v1108 * __ROR4__(v1122 ^ 0xAB69605E, 12)) ^ v1121;
                    v1124 = (v1123 >> 10) ^ (WORD1(v1818) * (HIWORD(v1818) ^ v1123)) ^ v1122;
                    v1125 = (HIWORD(v1818) * (v1538 + __ROR4__(~v1124, 5))) ^ v1123;
                    v1126 = v1124 ^ (v1125 - HIWORD(v1818)) ^ 0xAB69605E;
                    v1127 = ((v1126 >> 2) + pcchLength * __ROL4__(HIWORD(v1818) ^ v1126, 2)) ^ v1125;
                    v1128 = (__ROL4__(v1127, 7) + WORD1(v1818) * __ROR4__(v1127 - v1106, 6)) ^ v1126;
                    v1129 = (v1538 * (v1128 ^ pcchLength) + __ROR4__(v1128, 9)) ^ v1127;
                    v1130 = (__ROL4__(v1129, 7) + HIWORD(v1818) * __ROL4__(WORD1(v1818) ^ v1129, 5)) ^ v1128;
                    v1131 = v1106 ^ v1129 ^ v1130 ^ 0xAB69605E;
                    v1132 = (pcchLength * (__ROR4__(v1131, 3) - WORD1(v1818))) ^ v1130;
                    v1133 = (v1538 * __ROR4__(v1132 - v1106, 1) - __ROR4__(v1132, 6)) ^ v1131;
                    v1134 = (__ROL4__(v1133, 14) + HIWORD(v1818) * __ROL4__(v1133 - 1419157410, 3)) ^ v1132;
                    v1135 = (pcchLength * __ROL4__(v1134 - 1419157410, 15) - __ROR4__(v1134, 14)) ^ v1133;
                    v1136 = (v1135 >> 3) ^ (WORD1(v1818) * (v1538 ^ v1135)) ^ v1134;
                    v1137 = __ROL4__(v1136, 2);
                    v1138 = __ROL4__(v1106 ^ v1136, 4);
                    v1139 = v1104 ^ v1136;
                    v1104 = v1113;
                    v1642 = v1139;
                    v1108 = pcchLength;
                    v1140 = (unsigned int)v1088 ^ v1137 ^ (v1538 * v1138);
                    v1088 = (void *)v1109;
                    v1141 = v1140 ^ v1135;
                    v1105 = (unsigned __int8 *)v1817;
                    v1641 = v1141;
                    *(v1103 - 4) = v1141;
                    v1641 = __ROR4__(v1641, 8);
                    *v1103 = v1642;
                    v1103 += 8;
                    v1642 = __ROR4__(v1642, 8);
                    *(v1103 - 13) = v1641;
                    v1641 = __ROR4__(v1641, 8);
                    *(v1103 - 9) = v1642;
                    v1642 = __ROR4__(v1642, 8);
                    *(v1103 - 14) = v1641;
                    v1641 = __ROR4__(v1641, 8);
                    *(v1103 - 10) = v1642;
                    v1642 = __ROR4__(v1642, 8);
                    *(v1103 - 15) = v1641;
                    *(v1103 - 11) = v1642;
                    v1093 = __ROR4__(v1641, 8);
                    v1101 = __ROR4__(v1642, 8);
                    v1641 = v1093;
                    v1642 = v1101;
                    --v1102;
                  }
                  while ( v1102 );
                  LOBYTE(v1088) = 0;
                  v1086 = (unsigned __int64)v1559;
                  v1090 = (DirectUI *)v1815;
                }
                for ( n = 0LL; n < v1086; ++n )
                  LOBYTE(v1088) = *((_BYTE *)v1090 + n) ^ (unsigned __int8)v1088;
                if ( (unsigned __int8)v1088 == *(_QWORD *)((char *)v1541 + v1086) )
                {
                  v1083 = v1090;
                  v1760 = v1090;
                  v1761 = v1086;
                  v1090 = 0LL;
                  v1143 = v1544;
                }
                else
                {
                  v1083 = v1760;
                  v1143 = -1073425151;
                }
                if ( v1090 )
                {
                  DirectUI::HFree(v1090, v1088);
                  v1083 = v1760;
                }
                if ( v1143 >= 0 )
                {
                  v1144 = v1761;
                  v1145 = v1083;
                  v1555 = (SIZE_T)v1083;
                  v15 = 0x10000000;
                  v1083 = 0LL;
                  HIDWORD(v1631) = v1761;
                  v1760 = 0LL;
                  goto LABEL_1492;
                }
              }
              else
              {
                v1083 = v1760;
              }
            }
            v1144 = HIDWORD(v1631);
            v15 = -805306367;
            v1145 = (_DWORD *)v1555;
LABEL_1492:
            LODWORD(v1544) = v15;
            if ( v1083 )
            {
              v1146 = GetProcessHeap();
              HeapFree(v1146, 0, v1083);
              v1144 = HIDWORD(v1631);
              v1760 = 0LL;
            }
            if ( v15 < 0 )
              goto LABEL_1530;
            LODWORD(v1544) = 0;
            v1541 = v1145;
            if ( v1144 >= 4 )
            {
              LODWORD(dwBytes) = *v1145;
              v1148 = RtlULongLongAdd((unsigned __int64)v1145, 4LL, (unsigned __int64 *)&v1541);
              if ( v1148 < 0 )
                goto LABEL_1528;
              v1148 = RtlUIntAdd(0, v1147, (int *)&v1544);
              if ( v1148 < 0 )
                goto LABEL_1528;
              if ( v1149 - (int)v1544 >= v1150 )
              {
                v1151 = *(unsigned int *)v1541;
                v1148 = RtlULongLongAdd((unsigned __int64)v1541, v1150, (unsigned __int64 *)&v1541);
                if ( v1148 < 0 )
                  goto LABEL_1528;
                v1148 = RtlUIntAdd(v1544, v1152, (int *)&v1544);
                if ( v1148 < 0 )
                  goto LABEL_1528;
                if ( v1153 - (int)v1544 >= (unsigned int)v1151 )
                {
                  v1148 = RtlUIntAdd(v1544, v1151, (int *)&v1544);
                  if ( v1148 < 0 )
                    goto LABEL_1528;
                  v1156 = v1541;
                  if ( (char *)v1145 + v1154 >= (char *)v1541 + v1151
                    && (unsigned __int64)v1154 + (char *)v1145 - v1151 - (_BYTE *)v1541 < 8 )
                  {
                    LODWORD(v1544) = (_DWORD)v1155;
                    v1157 = v1155;
                    v1148 = (int)v1155;
                    if ( !v1541 )
                      goto LABEL_1517;
                    v1148 = RtlULongLongAdd((unsigned __int64)v1541, (unsigned int)v1151, (unsigned __int64 *)&v1541);
                    if ( v1148 < 0 )
                      goto LABEL_1525;
                    v1159 = (unsigned __int8 *)v1541;
                    if ( v1156 < v1541 )
                    {
                      do
                      {
                        v1148 = RtlULongLongAdd(v1158, 4LL, (unsigned __int64 *)&v1541);
                        if ( v1148 < 0 )
                          goto LABEL_1528;
                        if ( (unsigned __int64)v1541 > v1161 )
                          goto LABEL_1520;
                        v1162 = RtlUIntAdd(4u, *v1160, (int *)&v1539);
                        v1148 = v1162;
                        if ( v1162 >= 0 )
                          v1164 = v1539;
                        v1643 = v1164;
                        if ( v1162 < 0 )
                          goto LABEL_1528;
                        v1148 = RtlULongLongAdd(v1163, v1164, (unsigned __int64 *)&v1559);
                        if ( v1148 < 0 )
                          goto LABEL_1528;
                        v1158 = (unsigned __int64)v1559;
                        if ( v1559 > v1159 )
                          goto LABEL_1520;
                        LODWORD(v1544) = v1544 + 1;
                      }
                      while ( v1559 < v1159 );
                    }
                    if ( (unsigned __int8 *)v1158 == v1159 )
                    {
LABEL_1517:
                      if ( (_DWORD)v1151 )
                      {
                        v1165 = GetProcessHeap();
                        v1157 = HeapAlloc(v1165, 8u, v1151);
                        if ( !v1157 )
                        {
                          v1148 = -1073741801;
                          goto LABEL_1525;
                        }
                        v1148 = 0;
                      }
                      if ( v1156 )
                        memcpy_0(v1157, v1156, v1151);
                      v1795 = __PAIR64__(v1151, v1544);
                      v1796 = v1157;
LABEL_1525:
                      if ( v1148 < 0 || (_DWORD)dwBytes == (_DWORD)v1795 )
                        goto LABEL_1528;
                      goto LABEL_1527;
                    }
LABEL_1520:
                    v1148 = -1073741811;
LABEL_1528:
                    v15 = v1148 | 0x10000000;
                    goto LABEL_1529;
                  }
                }
              }
            }
LABEL_1527:
            v1148 = -1073741762;
            goto LABEL_1528;
          }
          if ( v1048 )
          {
            *(_DWORD *)v1058 = v1047;
            v1059 = GetProcessHeap();
            v1060 = HeapAlloc(v1059, 8u, v1047);
            if ( !v1060 )
            {
LABEL_1419:
              v1046 = -1073741801;
              v928 = 0LL;
              goto LABEL_1432;
            }
            v1058[1] = v1060;
            memcpy_0(v1060, v1048, v1047);
          }
          else
          {
            *(_DWORD *)v1058 = 0;
            v1058[1] = 0LL;
          }
          v1061 = (const void *)(v1815 + 4);
          if ( v1815 == -4LL )
          {
            v928 = 0LL;
            *((_DWORD *)v1058 + 4) = 0;
            v1058[3] = 0LL;
          }
          else
          {
            *((_DWORD *)v1058 + 4) = v1050;
            v1062 = GetProcessHeap();
            v1063 = HeapAlloc(v1062, 8u, v1050);
            if ( !v1063 )
              goto LABEL_1419;
            v1058[3] = v1063;
            memcpy_0(v1063, v1061, v1050);
            v928 = 0LL;
          }
          v1064 = v1818;
          if ( v1818 )
          {
            *((_DWORD *)v1058 + 8) = v1055;
            v1065 = GetProcessHeap();
            v1066 = HeapAlloc(v1065, 8u, v1055);
            if ( !v1066 )
            {
              v1046 = -1073741801;
              goto LABEL_1432;
            }
            v1058[5] = v1066;
            memcpy_0(v1066, v1064, v1055);
          }
          else
          {
            *((_DWORD *)v1058 + 8) = 0;
            v1058[5] = 0LL;
          }
          v1541 = v1058;
          v1046 = 0;
          v1058 = 0LL;
LABEL_1432:
          if ( v1058 )
          {
            v1067 = (void *)v1058[1];
            if ( v1067 )
            {
              v1068 = GetProcessHeap();
              HeapFree(v1068, 0, v1067);
              v1058[1] = 0LL;
            }
            v1069 = (void *)v1058[3];
            if ( v1069 )
            {
              v1070 = GetProcessHeap();
              HeapFree(v1070, 0, v1069);
              v1058[3] = 0LL;
            }
            v1071 = (void *)v1058[5];
            if ( v1071 )
            {
              v1072 = GetProcessHeap();
              HeapFree(v1072, 0, v1071);
              v1058[5] = 0LL;
            }
            v1073 = GetProcessHeap();
            HeapFree(v1073, 0, v1058);
          }
          goto LABEL_1440;
        }
        v812 = *(int **)&v1794[1];
        v1556 = *(_QWORD *)&v1794[1];
        if ( v807 )
        {
          while ( 1 )
          {
            v813 = RtlUIntAdd(4u, *v812, (int *)&dwBytes);
            LODWORD(v1544) = v813;
            v15 = v813;
            if ( v813 >= 0 )
              v816 = dwBytes;
            v1623 = v816;
            if ( v813 < 0 )
              break;
            LODWORD(v1544) = RtlULongLongAdd(v815, v816, &v1556);
            v15 = v1544;
            if ( (v1544 & 0x80000000) != 0LL )
              goto LABEL_1090;
            v812 = (int *)v1556;
            if ( v817 + 1 >= v1793 )
              goto LABEL_1087;
          }
          v809 = v814;
          goto LABEL_1091;
        }
LABEL_1087:
        LODWORD(v1544) = RtlULongLongAdd((unsigned __int64)v812, 4LL, (unsigned __int64 *)&v1542);
        v15 = v1544;
        if ( (v1544 & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v818 + v770 + 4 > *(_QWORD *)&v1794[1] + (unsigned __int64)(unsigned int)v1794[0] )
            goto LABEL_1073;
          v819 = v1542;
          *v818 = v770;
          memcpy_0(v819, v14, v770);
          ++v1793;
        }
      }
      else
      {
        v15 = -1073741811;
        LODWORD(v1544) = -1073741811;
      }
LABEL_1090:
      v809 = 4LL;
LABEL_1091:
      LODWORD(v14) = 0;
      goto LABEL_1092;
    }
    v44 = 0LL;
    v1552 = 0LL;
    v45 = 0LL;
    *(_QWORD *)&v1790[1] = 0LL;
    v1791 = 0LL;
    v1792 = 0LL;
    v1594 = 0;
    v1718 = &unk_18067BBC0;
    v1719 = 160LL;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, 0xA0uLL);
    v1816 = v47;
    if ( !v47 )
    {
LABEL_671:
      v473 = *(void **)&v1790[1];
      v1790[0] = 0;
      v1789 = 0;
      if ( *(_QWORD *)&v1790[1] )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, v473);
        *(_QWORD *)&v1790[1] = 0LL;
      }
      v475 = v1792;
      v1791 = 0LL;
      if ( v1792 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, v475);
        v1792 = 0LL;
      }
      if ( v44 )
      {
        v477 = GetProcessHeap();
        HeapFree(v477, 0, v44);
      }
      if ( v45 )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v45);
      }
      goto LABEL_679;
    }
    memcpy_0(v47, v1718, v1719);
    v48 = (unsigned int)v1719;
    v44 = v47;
    v1557 = v47;
    v1720 = &unk_18067BB00;
    v1721 = 8LL;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, 8uLL);
    v1819 = v50;
    if ( !v50 )
    {
LABEL_670:
      v45 = v1552;
      goto LABEL_671;
    }
    memcpy_0(v50, v1720, v1721);
    v51 = v1721;
    v1552 = v50;
    v1722 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v1539) < 0
      || (v1595 = v1539, (int)RtlUIntAdd(0, v1539, (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v52, v48, (int *)&v1539) < 0
      || (v1595 = v1539, v53 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v55 | v53) < 0)
      || (int)RtlUIntAdd(v54, v51, (int *)&v1539) < 0
      || (v1595 = v1539, v56 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v58 | v56) < 0)
      || (int)RtlUIntAdd(v57, v57 + 4, (int *)&v1539) < 0
      || (v1595 = v1539, v59 = RtlUIntAdd(dwBytes, v1539, (int *)&dwBytes), (v60 | v59) < 0) )
    {
      v44 = v1557;
      v45 = v50;
      goto LABEL_671;
    }
    v1790[0] = dwBytes;
    v61 = dwBytes;
    v62 = GetProcessHeap();
    v63 = HeapAlloc(v62, 8u, v61);
    if ( !v63 )
      goto LABEL_669;
    *(_QWORD *)&v1790[1] = v63;
    v1789 = 0;
    v1596 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v1542) < 0
      || v64 + 2 > (unsigned int *)((char *)v64 + (unsigned int)v1790[0]) )
    {
      goto LABEL_669;
    }
    v66 = v1542;
    *v64 = v65;
    *v66 = v1596;
    v67 = ++v1789;
    if ( (_DWORD)v48 )
    {
      if ( !*(_QWORD *)&v1790[1] )
      {
        if ( (int)RtlUIntAdd(v65, v48, (int *)&dwBytes) < 0 )
          goto LABEL_669;
        v1597 = dwBytes;
        if ( (int)RtlUIntAdd(v1790[0], dwBytes, v1790) < 0 )
          goto LABEL_669;
        v67 = ++v1789;
        goto LABEL_651;
      }
      v455 = *(int **)&v1790[1];
      v1543 = *(_QWORD *)&v1790[1];
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v455, (int *)&dwBytes) >= 0 )
        {
          v1597 = dwBytes;
          if ( (int)RtlULongLongAdd(v456, (unsigned int)dwBytes, &v1543) < 0 )
            break;
          v455 = (int *)v1543;
          if ( v458 + 1 >= v457 )
            goto LABEL_646;
        }
        goto LABEL_669;
      }
LABEL_646:
      v459 = RtlULongLongAdd((unsigned __int64)v455, 4LL, (unsigned __int64 *)&v1542);
      if ( v459 < 0
        || (unsigned __int64)v460 + v48 + 4 > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
      {
        goto LABEL_669;
      }
      v461 = v1816;
      v462 = v1542;
      *v460 = v48;
      memcpy_0(v462, v461, v48);
      v67 = ++v1789;
      v65 = 4;
    }
    else
    {
      v459 = -1073741811;
    }
    if ( v459 < 0 )
      goto LABEL_669;
LABEL_651:
    if ( v51 )
    {
      if ( !*(_QWORD *)&v1790[1] )
      {
        if ( (int)RtlUIntAdd(v65, v51, (int *)&dwBytes) < 0 )
          goto LABEL_669;
        v1598 = dwBytes;
        if ( (int)RtlUIntAdd(v1790[0], dwBytes, v1790) < 0 )
          goto LABEL_669;
        v67 = ++v1789;
        goto LABEL_666;
      }
      v464 = *(int **)&v1790[1];
      v1816 = *(void **)&v1790[1];
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v464, (int *)&dwBytes) >= 0 )
        {
          v1598 = dwBytes;
          if ( (int)RtlULongLongAdd(v465, (unsigned int)dwBytes, (unsigned __int64 *)&v1816) < 0 )
            break;
          v464 = (int *)v1816;
          if ( v467 + 1 >= v466 )
            goto LABEL_660;
        }
        goto LABEL_669;
      }
LABEL_660:
      v468 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v1542);
      if ( v468 < 0
        || (unsigned __int64)v469 + v51 + 4 > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
      {
        goto LABEL_669;
      }
      v470 = v1819;
      v471 = v1542;
      *v469 = v51;
      memcpy_0(v471, v470, v51);
      v67 = ++v1789;
    }
    else
    {
      v468 = -1073741811;
    }
    if ( v468 < 0 )
      goto LABEL_669;
    v463 = 4;
LABEL_666:
    v1723 = v1722;
    if ( *(_QWORD *)&v1790[1] )
    {
      v480 = *(int **)&v1790[1];
      v1816 = *(void **)&v1790[1];
      if ( v67 )
      {
        while ( (int)RtlUIntAdd(4u, *v480, (int *)&dwBytes) >= 0 )
        {
          v1599 = dwBytes;
          if ( (int)RtlULongLongAdd(v481, (unsigned int)dwBytes, (unsigned __int64 *)&v1816) < 0 )
            break;
          v480 = (int *)v1816;
          if ( v483 + 1 >= v482 )
            goto LABEL_684;
        }
        goto LABEL_669;
      }
LABEL_684:
      if ( (int)RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v1542) < 0
        || (unsigned __int64)(v484 + 3) > *(_QWORD *)&v1790[1] + (unsigned __int64)(unsigned int)v1790[0] )
      {
        goto LABEL_669;
      }
      v485 = v1542;
      *v484 = 8;
      v472 = 4;
      *v485 = v1723;
    }
    else
    {
      if ( (int)RtlUIntAdd(v463, 8, (int *)&dwBytes) < 0 )
        goto LABEL_669;
      v1599 = dwBytes;
      if ( (int)RtlUIntAdd(v1790[0], dwBytes, v1790) < 0 )
        goto LABEL_669;
    }
    ++v1789;
    if ( (int)RtlUIntAdd(v472, v472, (int *)&dwBytes) >= 0 )
    {
      v1600 = dwBytes;
      if ( (int)RtlUIntAdd(v486, 8, (int *)&v1539) >= 0 )
      {
        v1600 = v1539;
        if ( (int)RtlUIntAdd(v487, v1539, (int *)&dwBytes) >= 0 )
        {
          v488 = 0LL;
          v1816 = 0LL;
          LODWORD(v1539) = 0;
          v1724 = 0LL;
          v1819 = 0LL;
          LODWORD(pcchLength) = 0;
          v1543 = 0LL;
          v1601 = 0LL;
          v1556 = 0LL;
          v1554 = 0LL;
          v1725 = __rdtsc();
          v1602 = 8;
          v489 = RtlUIntAdd(8u, v1790[0], (int *)&v1602);
          if ( v489 >= 0 )
          {
            v491 = (v1602 + 7) & 0xFFFFFFF8;
            if ( v491 >= v1602 )
            {
              v1602 = (v1602 + 7) & 0xFFFFFFF8;
              v492 = v491;
              v493 = GetProcessHeap();
              v494 = HeapAlloc(v493, 8u, v492);
              if ( v494 )
              {
                v1540 = v494;
                *v494 = v1789;
                v489 = RtlULongLongAdd((unsigned __int64)v494, 4LL, (unsigned __int64 *)&v1540);
                if ( v489 < 0
                  || (v496 = v1540,
                      *(_DWORD *)v1540 = v1790[0],
                      v489 = RtlULongLongAdd((unsigned __int64)v496, v495, (unsigned __int64 *)&v1540),
                      v489 < 0) )
                {
                  v490 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v494 + v1602 - 8) = v1725;
                  memcpy_0(v1540, *(const void **)&v1790[1], (unsigned int)v1790[0]);
                  v490 = v1602;
                  v1816 = v494;
                  v494 = 0LL;
                  LODWORD(v1539) = v1602;
                }
                if ( v494 )
                {
                  v497 = GetProcessHeap();
                  HeapFree(v497, 0, v494);
                  v490 = v1539;
                }
                v488 = (unsigned __int8 *)v1816;
              }
              else
              {
                v489 = -1073741801;
                v490 = 0;
                v488 = 0LL;
              }
            }
            else
            {
              v489 = -1073741675;
            }
          }
          v498 = v489 | 0x10000000;
          if ( v498 < 0 )
            goto LABEL_982;
          v1726 = 0LL;
          v499 = 0LL;
          v1727 = 0LL;
          v1728 = 0LL;
          v1729 = 0LL;
          v1730 = 0LL;
          v1731 = 0LL;
          v1540 = 0LL;
          if ( v488 )
          {
            v501 = v490;
            v1555 = v490;
            if ( v490 && (v1815 = v490 + 8LL, v502 = DirectUI::HAlloc((DirectUI *)v1815), (v1818 = v502) != 0LL) )
            {
              v503 = 0;
              v504 = 0LL;
              v1534 = 0;
              if ( v501 )
              {
                do
                  v503 ^= v488[v504++];
                while ( v504 < v501 );
                v1534 = v503;
              }
              v505 = -1;
              v1817 = 0xC81ECB17B1B54A58uLL;
              v506 = v488;
              v1604 = -1;
              v507 = v502;
              v508 = 0;
              v1603 = 0;
              LODWORD(v1539) = 0;
              v1545 = 0;
              v509 = v501 & 7;
              if ( (v501 & 7) != 0 )
              {
                v1545 = 0;
                LODWORD(v1539) = 0;
                v510 = 0;
                v511 = 56;
                v512 = 0;
                do
                {
                  v513 = *v506++;
                  if ( v510 >= 4 )
                  {
                    v514 = (v513 << v511) | v1539;
                    LODWORD(v1539) = v514;
                  }
                  else
                  {
                    v514 = v1539;
                    v512 |= v513 << (v511 - 32);
                  }
                  ++v510;
                  v511 -= 8;
                }
                while ( v510 < (int)v509 );
                v1545 = v512;
                v508 = v512 ^ 0xB17A307A;
                v515 = v514 ^ 0x42F6B18D;
                v1603 = v512 ^ 0xB17A307A;
                v1604 = v514 ^ 0x42F6B18D;
                v516 = 0;
                if ( (v501 & 7) != 0 )
                {
                  do
                  {
                    v1544 = (SIZE_T)(v507 + 1);
                    if ( v516 >= 4 )
                    {
                      v515 = __ROL4__(v515, 8);
                      v517 = v515;
                    }
                    else
                    {
                      v508 = __ROL4__(v508, 8);
                      v517 = v508;
                    }
                    *v507 = v517;
                    ++v516;
                    v507 = (_BYTE *)v1544;
                  }
                  while ( v516 < (int)v509 );
                  v508 = v1603;
                  v515 = v1604;
                }
                if ( v509 <= 4 )
                {
                  v505 = 0;
                  v1604 = 0;
                  if ( v509 < 4 )
                  {
                    v508 = v508 >> (8 * (4 - v509)) << (8 * (4 - v509));
                    v1603 = v508;
                  }
                }
                else
                {
                  v505 = v515 >> (8 * (8 - v509)) << (8 * (8 - v509));
                  v1604 = v505;
                }
              }
              v1544 = v501 >> 3;
              if ( v501 >> 3 )
              {
                v518 = v507 + 7;
                v519 = v1544;
                v520 = v506 + 2;
                v521 = v1539;
                v522 = v1545;
                v523 = WORD2(v1817);
                LODWORD(v1538) = WORD1(v1817);
                do
                {
                  v524 = *(v520 - 1) | (*(v520 - 2) << 8);
                  v525 = v520[2] << 8;
                  v526 = *v520;
                  v520 += 8;
                  v527 = *(v520 - 7) | ((v526 | (v524 << 8)) << 8);
                  v528 = *(v520 - 3) | ((*(v520 - 4) | ((*(v520 - 5) | v525) << 8)) << 8);
                  v529 = v528 ^ v505;
                  v530 = v527 ^ HIDWORD(v1817) ^ (v529 - 19032) ^ v508;
                  v531 = (__ROR4__(v530, 7) + WORD1(v1817) * __ROR4__(v530 ^ HIDWORD(v1817), 15)) ^ v529;
                  v532 = (v523 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
                  v533 = (__ROL4__(v532, 5) + HIWORD(v1817) * __ROL4__(v532 ^ v523, 4)) ^ v531;
                  v534 = (HIDWORD(v1817) - (v533 ^ 0xB1B54A58)) ^ v532;
                  v535 = (WORD1(v1817) * (v534 - 19032) - (v534 >> 6)) ^ v533;
                  v536 = (19032 * (v523 ^ __ROR4__(v535, 15))) ^ v534;
                  v537 = (v523 * (HIWORD(v1817) + __ROR4__(~v536, 3))) ^ v535;
                  v538 = (v537 - HIDWORD(v1817) - 19032) ^ v536;
                  v539 = (v1538 * (v538 ^ HIWORD(v1817))) ^ __ROR4__(v538, 10) ^ v537;
                  v540 = __ROR4__(v539, 3) ^ (v523 * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
                  v541 = (19032 * (__ROR4__(v540, 15) - HIWORD(v1817))) ^ v539;
                  v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - v523, 3)) ^ (v541 >> 1) ^ (19032
                                                                                          * (v541 ^ HIWORD(v1817))) ^ v540;
                  v543 = (WORD1(v1817) * (v542 - v523) - (v542 >> 13)) ^ v541;
                  v544 = __ROR4__(v543, 11) ^ (v523 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                  v545 = (v544 + 1313519016 - HIWORD(v1817)) ^ v543;
                  v546 = (19032 * (v1538 ^ v545) - __ROR4__(v545, 7)) ^ v544;
                  v547 = (WORD1(v1817) * __ROL4__(HIWORD(v1817) ^ v546, 4) - __ROR4__(v546, 16)) ^ v545;
                  v548 = (__ROR4__(v547, 4) + v523 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                  v549 = __ROR4__(v548, 9) ^ (HIWORD(v1817) * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                  v550 = (19032 * __ROL4__(v549 ^ HIDWORD(v1817), 8) - __ROL4__(v549, 2)) ^ v548;
                  v551 = (WORD1(v1817) * __ROR4__(HIDWORD(v1817) - v550, 11) - __ROR4__(v550, 12)) ^ v549;
                  v552 = (v551 >> 8) ^ (v523 * (WORD1(v1817) ^ v551)) ^ v550;
                  v1603 = v522 ^ v552;
                  v1604 = v521 ^ v552 ^ v551 ^ HIDWORD(v1817) ^ 0xB1B54A58;
                  v522 = v527;
                  *(v518 - 4) = v1603;
                  v521 = v528;
                  v1603 = __ROR4__(v1603, 8);
                  *v518 = v1604;
                  v1604 = __ROR4__(v1604, 8);
                  *(v518 - 5) = v1603;
                  v1603 = __ROR4__(v1603, 8);
                  *(v518 - 1) = v1604;
                  v1604 = __ROR4__(v1604, 8);
                  *(v518 - 6) = v1603;
                  v1603 = __ROR4__(v1603, 8);
                  *(v518 - 2) = v1604;
                  v1604 = __ROR4__(v1604, 8);
                  *(v518 - 7) = v1603;
                  *(v518 - 3) = v1604;
                  v518 += 8;
                  v508 = __ROR4__(v1603, 8);
                  v505 = __ROR4__(v1604, 8);
                  v1603 = v508;
                  v1604 = v505;
                  --v519;
                }
                while ( v519 );
                v503 = v1534;
                v16 = v1820;
                v15 = -2147024882;
                v499 = v1540;
                v501 = v1555;
              }
              v553 = v1818;
              *(_QWORD *)((char *)v1818 + v501) = v503;
              v554 = v1815;
              v1731 = v1815;
              v1730 = v553;
              v1727 = 8LL;
              v1726 = &qword_18067BBB0;
              v1729 = 160LL;
              v1728 = xmmword_18067BB10;
              v555 = GetProcessHeap();
              v556 = HeapAlloc(v555, 8u, 0x30uLL);
              if ( v556 )
              {
                *(_DWORD *)v556 = v554;
                v557 = GetProcessHeap();
                v558 = HeapAlloc(v557, 8u, v554);
                if ( !v558 )
                  goto LABEL_733;
                *((_QWORD *)v556 + 1) = v558;
                memcpy_0(v558, v1818, v554);
                *((_DWORD *)v556 + 4) = 160;
                v559 = GetProcessHeap();
                v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                if ( !v560 )
                  goto LABEL_733;
                *((_QWORD *)v556 + 3) = v560;
                *v560 = xmmword_18067BB10[0];
                v560[1] = xmmword_18067BB10[1];
                v560[2] = xmmword_18067BB10[2];
                v560[3] = xmmword_18067BB10[3];
                v560[4] = xmmword_18067BB10[4];
                v560[5] = xmmword_18067BB10[5];
                v560[6] = xmmword_18067BB10[6];
                v560[7] = xmmword_18067BB10[7];
                v560[8] = xmmword_18067BB10[8];
                v560[9] = xmmword_18067BB10[9];
                *((_DWORD *)v556 + 8) = 8;
                v561 = GetProcessHeap();
                v562 = HeapAlloc(v561, 8u, 8uLL);
                if ( v562 )
                {
                  *((_QWORD *)v556 + 5) = v562;
                  v499 = v556;
                  *v562 = qword_18067BBB0;
                  v500 = 0;
                  v556 = 0LL;
                }
                else
                {
LABEL_733:
                  v500 = -1073741801;
                }
                if ( v556 )
                {
                  v1540 = (LPVOID)*((_QWORD *)v556 + 1);
                  if ( v1540 )
                  {
                    v563 = GetProcessHeap();
                    HeapFree(v563, 0, v1540);
                    *((_QWORD *)v556 + 1) = 0LL;
                  }
                  v1540 = (LPVOID)*((_QWORD *)v556 + 3);
                  if ( v1540 )
                  {
                    v564 = GetProcessHeap();
                    HeapFree(v564, 0, v1540);
                    *((_QWORD *)v556 + 3) = 0LL;
                  }
                  v1540 = (LPVOID)*((_QWORD *)v556 + 5);
                  if ( v1540 )
                  {
                    v565 = GetProcessHeap();
                    HeapFree(v565, 0, v1540);
                    *((_QWORD *)v556 + 5) = 0LL;
                  }
                  v566 = GetProcessHeap();
                  HeapFree(v566, 0, v556);
                }
              }
              else
              {
                v500 = -1073741801;
              }
              if ( v500 >= 0 )
              {
                v1724 = v499;
                v499 = 0LL;
              }
            }
            else
            {
              v500 = -1073741823;
            }
            v567 = v1730;
            if ( v1730 )
            {
              v568 = GetProcessHeap();
              HeapFree(v568, 0, v567);
              v1730 = 0LL;
            }
            if ( v499 )
            {
              v569 = (void *)v499[1];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v499[1] = 0LL;
              }
              v571 = (void *)v499[3];
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                v499[3] = 0LL;
              }
              v573 = (void *)v499[5];
              if ( v573 )
              {
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v573);
                v499[5] = 0LL;
              }
              v575 = GetProcessHeap();
              HeapFree(v575, 0, v499);
            }
          }
          else
          {
            v500 = -1073741811;
          }
          v498 = v500 | 0x10000000;
          if ( v498 < 0 )
            goto LABEL_982;
          v576 = (const void **)v1724;
          LODWORD(v1539) = 4;
          v577 = RtlUIntAdd(4u, *(_DWORD *)v1724, (int *)&v1539);
          if ( v577 < 0
            || (v577 = RtlUIntAdd(v1539, v578, (int *)&v1539), v577 < 0)
            || (v577 = RtlUIntAdd(v1539, *((_DWORD *)v576 + 4), (int *)&v1539), v577 < 0)
            || (v577 = RtlUIntAdd(v1539, v579, (int *)&v1539), v577 < 0) )
          {
            v580 = v1605;
          }
          else
          {
            v577 = RtlUIntAdd(v1539, *((_DWORD *)v576 + 8), (int *)&v1539);
            v580 = v1605;
            if ( v577 >= 0 )
              v580 = v1539;
            v1605 = v580;
          }
          if ( v577 >= 0 )
          {
            v581 = v580;
            v582 = GetProcessHeap();
            v583 = HeapAlloc(v582, 8u, v581);
            if ( v583 )
            {
              *v583 = *(_DWORD *)v576;
              v1540 = v583;
              v577 = RtlULongLongAdd((unsigned __int64)v583, 4LL, (unsigned __int64 *)&v1540);
              if ( v577 >= 0 )
              {
                memcpy_0(v1540, v576[1], *(unsigned int *)v576);
                v577 = RtlULongLongAdd((unsigned __int64)v1540, *(unsigned int *)v576, (unsigned __int64 *)&v1540);
                if ( v577 >= 0 )
                {
                  v584 = v1540;
                  *(_DWORD *)v1540 = *((_DWORD *)v576 + 4);
                  v577 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (unsigned __int64 *)&v1540);
                  if ( v577 >= 0 )
                  {
                    memcpy_0(v1540, v576[3], *((unsigned int *)v576 + 4));
                    v577 = RtlULongLongAdd(
                             (unsigned __int64)v1540,
                             *((unsigned int *)v576 + 4),
                             (unsigned __int64 *)&v1540);
                    if ( v577 >= 0 )
                    {
                      v585 = v1540;
                      *(_DWORD *)v1540 = *((_DWORD *)v576 + 8);
                      v577 = RtlULongLongAdd((unsigned __int64)v585, 4LL, (unsigned __int64 *)&v1540);
                      if ( v577 >= 0 )
                      {
                        memcpy_0(v1540, v576[5], *((unsigned int *)v576 + 8));
                        v577 = RtlULongLongAdd(
                                 (unsigned __int64)v1540,
                                 *((unsigned int *)v576 + 8),
                                 (unsigned __int64 *)&v1540);
                        if ( v577 >= 0 )
                        {
                          v1819 = v583;
                          v583 = 0LL;
                          LODWORD(pcchLength) = v1605;
                        }
                      }
                    }
                  }
                }
              }
              if ( v583 )
              {
                v586 = GetProcessHeap();
                HeapFree(v586, 0, v583);
              }
            }
            else
            {
              v577 = -1073741801;
            }
          }
          v498 = v577 | 0x10000000;
          if ( v498 < 0 )
            goto LABEL_982;
          v1732 = 0LL;
          v1606 = 0;
          v587 = 0;
          v1733 = 0LL;
          v1607 = 0;
          v1608 = 8;
          v588 = RtlUIntAdd(8u, dwBytes, (int *)&v1608);
          v498 = v590 | v588;
          if ( (v590 | v588) >= 0 )
          {
            v591 = (v1608 + 7) & 0xFFFFFFF8;
            if ( v591 >= v1608 )
            {
              v1610 = (v1608 + 7) & 0xFFFFFFF8;
              v592 = RtlUIntAdd(v591, v589, (int *)&v1610);
              v593 = v1609;
              v498 = v592;
              if ( v592 >= 0 )
                v593 = v1610;
              v1609 = v593;
            }
            else
            {
              v498 = -1073741675;
            }
            if ( v498 >= 0 )
            {
              if ( !*(_QWORD *)&v1790[1] || v1789 <= 1 )
                goto LABEL_788;
              v598 = *(unsigned int **)&v1790[1];
              v1540 = *(LPVOID *)&v1790[1];
              while ( 1 )
              {
                v599 = *v598;
                v498 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (unsigned __int64 *)&v1540);
                if ( v498 < 0 )
                  break;
                v498 = RtlULongLongAdd((unsigned __int64)v1540, v599, (unsigned __int64 *)&v1540);
                if ( v498 < 0 )
                  break;
                v598 = (unsigned int *)v1540;
                if ( v600 != -1 )
                {
                  v498 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, (unsigned __int64 *)&v1540);
                  if ( v498 >= 0 )
                  {
                    v602 = v1540;
                    v1606 = v601;
                    if ( !v601 )
                      v602 = 0LL;
                    v1732 = v602;
                  }
                  break;
                }
              }
              if ( v498 < 0 )
                goto LABEL_789;
              if ( v1789 > 2 )
              {
                v603 = *(unsigned int **)&v1790[1];
                v1540 = *(LPVOID *)&v1790[1];
                while ( 1 )
                {
                  v604 = *v603;
                  v498 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v1540);
                  if ( v498 < 0 )
                    break;
                  v498 = RtlULongLongAdd((unsigned __int64)v1540, v604, (unsigned __int64 *)&v1540);
                  if ( v498 < 0 )
                    goto LABEL_811;
                  v603 = (unsigned int *)v1540;
                  if ( (unsigned int)(v606 + 1) >= 2 )
                  {
                    v498 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, (unsigned __int64 *)&v1540);
                    if ( v498 >= 0 )
                    {
                      v608 = v1540;
                      v587 = v607;
                      v1607 = v607;
                      if ( !v607 )
                        v608 = 0LL;
                      v1733 = v608;
                    }
LABEL_811:
                    if ( v498 < 0 )
                      break;
                    LODWORD(dwBytes) = 4;
                    v498 = RtlUIntAdd(4u, v605, (int *)&dwBytes);
                    if ( v498 < 0
                      || (v498 = RtlUIntAdd(dwBytes, v609, (int *)&dwBytes), v498 < 0)
                      || (v498 = RtlUIntAdd(dwBytes, v610, (int *)&dwBytes), v498 < 0)
                      || (v498 = RtlUIntAdd(dwBytes, v611, (int *)&dwBytes), v498 < 0) )
                    {
                      v612 = v1611;
                    }
                    else
                    {
                      v498 = RtlUIntAdd(dwBytes, v587, (int *)&dwBytes);
                      v612 = v1611;
                      if ( v498 >= 0 )
                        v612 = dwBytes;
                      v1611 = v612;
                    }
                    if ( v498 < 0 )
                      goto LABEL_982;
                    if ( v612 > 0x400000 )
                    {
                      v498 = -2147418113;
                      goto LABEL_982;
                    }
                    LODWORD(v1601) = v612;
                    break;
                  }
                }
              }
              else
              {
LABEL_788:
                v498 = -1073741811;
              }
            }
          }
LABEL_789:
          if ( v498 < 0 )
            goto LABEL_982;
          v594 = v1601;
          v595 = GetProcessHeap();
          v596 = HeapAlloc(v595, 8u, v594);
          if ( v596 )
          {
            v597 = v596;
            v1543 = (size_t)v596;
            v498 = 0x10000000;
          }
          else
          {
            v498 = -805306345;
            v597 = 0LL;
          }
          if ( v498 < 0 )
            goto LABEL_982;
          if ( !v1819 || !v597 )
          {
            v498 = -2147024809;
            goto LABEL_982;
          }
          v1804[0] = v1819;
          v1805 = pcchLength;
          v1806 = (unsigned int)v1601;
          v1804[1] = v597;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v615 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v616 = ((__int64 (__fastcall *)(__int64, _QWORD *))v615)(134LL, v1804);
            v614 = v1601;
            v498 = v616 | 0x10000000;
            if ( v616 >= 0 )
              v614 = v1806;
            LODWORD(v1601) = v614;
          }
          else
          {
            v613 = GetLastError();
            v498 = v613;
            if ( v613 > 0 )
              v498 = (unsigned __int16)v613 | 0x80070000;
            if ( v498 >= 0 )
              v498 = -2147467259;
            v614 = v1601;
          }
          if ( v498 == -805306333 )
          {
            v498 = -2147024774;
            goto LABEL_982;
          }
          if ( v498 < 0 )
            goto LABEL_982;
          v1540 = 0LL;
          if ( v614 < 4 )
            goto LABEL_843;
          v618 = (unsigned int)*v597;
          v619 = v597 + 1;
          LODWORD(dwBytes) = *v597;
          if ( v597 + 1 >= v597 )
          {
            if ( v614 - 4 < (unsigned int)v618 )
              goto LABEL_843;
            v620 = (_DWORD *)((char *)v619 + v618);
            v1555 = v618;
            v1815 = (SIZE_T)v619 + v618;
            if ( (_DWORD *)((char *)v619 + v618) < v619 )
            {
              v644 = 0LL;
              goto LABEL_900;
            }
            if ( (unsigned int)v618 < 0xFFFFFFFC )
            {
              if ( v614 - ((_DWORD)v618 + 4) < 4 )
                goto LABEL_843;
              v621 = *v620;
              v622 = v620 + 1;
              if ( v620 + 1 >= v620 )
              {
                v623 = v618 + 8;
                if ( (int)v618 + 8 >= (unsigned int)(v618 + 4) )
                {
                  if ( v614 - v623 >= (unsigned int)v621 )
                  {
                    v624 = (unsigned int *)((char *)v622 + v621);
                    if ( (unsigned int *)((char *)v622 + v621) >= v622 )
                    {
                      v625 = v623 + v621;
                      if ( v623 + (unsigned int)v621 < v623 )
                        goto LABEL_896;
                      if ( v614 - v625 < 4 )
                      {
LABEL_855:
                        v617 = -1073741762;
LABEL_897:
                        v644 = 0LL;
                        goto LABEL_903;
                      }
                      v626 = *v624;
                      v1818 = v624 + 1;
                      if ( v624 + 1 < v624 )
                        goto LABEL_896;
                      v627 = v625 + 4;
                      if ( v625 + 4 < v625 )
                        goto LABEL_896;
                      if ( v614 - v627 < (unsigned int)v626 )
                        goto LABEL_855;
                      if ( v627 + (unsigned int)v626 < v627 )
                      {
LABEL_896:
                        v617 = -1073741675;
                        goto LABEL_897;
                      }
                      if ( v614 != v627 + (_DWORD)v626 || (unsigned int)(v626 + v621 + v618) + 12LL != v614 )
                        goto LABEL_855;
                      v628 = GetProcessHeap();
                      v629 = HeapAlloc(v628, 8u, 0x30uLL);
                      if ( !v629 )
                      {
                        v617 = -1073741801;
LABEL_886:
                        v644 = (unsigned int *)v1540;
                        v645 = 0LL;
                        if ( v617 < 0 )
                        {
                          v645 = v1540;
                          v644 = 0LL;
                        }
                        v1556 = (size_t)v644;
                        if ( v645 )
                        {
                          v646 = (void *)v645[1];
                          if ( v646 )
                          {
                            v647 = GetProcessHeap();
                            HeapFree(v647, 0, v646);
                            v645[1] = 0LL;
                          }
                          v648 = (void *)v645[3];
                          if ( v648 )
                          {
                            v649 = GetProcessHeap();
                            HeapFree(v649, 0, v648);
                            v645[3] = 0LL;
                          }
                          v650 = (void *)v645[5];
                          if ( v650 )
                          {
                            v651 = GetProcessHeap();
                            HeapFree(v651, 0, v650);
                            v645[5] = 0LL;
                          }
                          v652 = GetProcessHeap();
                          HeapFree(v652, 0, v645);
                          v644 = (unsigned int *)v1556;
                        }
LABEL_903:
                        v498 = v617 | 0x10000000;
                        if ( v498 < 0 )
                          goto LABEL_982;
                        v1735 = 0LL;
                        v653 = 0LL;
                        v1736 = 0LL;
                        if ( !v644 || (v654 = (unsigned __int8 *)*((_QWORD *)v644 + 1), (v1540 = v654) == 0LL) || !*v644 )
                        {
                          v498 = -805306355;
                          goto LABEL_982;
                        }
                        v655 = *v644;
                        LODWORD(dwBytes) = 0;
                        if ( v655 )
                        {
                          v656 = v655 - 8;
                          v1555 = v656;
                          v657 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v656);
                          v659 = 0;
                          v1815 = (SIZE_T)v657;
                          v660 = v657;
                          if ( v657 )
                          {
                            v1818 = (void *)0x7F1137FAB69605ELL;
                            v1612 = 0;
                            LOBYTE(v658) = 0;
                            v661 = v654;
                            v662 = v657;
                            v663 = 0;
                            v664 = v656 & 7;
                            if ( (v656 & 7) != 0 )
                            {
                              v1613 = -1;
                              LODWORD(v1539) = 0;
                              LODWORD(pcchLength) = 0;
                              v665 = 56;
                              v666 = 0;
                              do
                              {
                                v667 = *v661++;
                                if ( v663 >= 4 )
                                {
                                  v668 = (v667 << v665) | v1539;
                                  LODWORD(v1539) = v668;
                                }
                                else
                                {
                                  v668 = v1539;
                                  v666 |= v667 << (v665 - 32);
                                }
                                ++v663;
                                v665 -= 8;
                              }
                              while ( v663 < (int)v664 );
                              LODWORD(pcchLength) = v666;
                              v659 = v666 ^ 0x92F65A5;
                              v669 = v668 ^ 0x699A899C;
                              v1612 = v666 ^ 0x92F65A5;
                              v1613 = v668 ^ 0x699A899C;
                              v670 = 0;
                              if ( (v656 & 7) != 0 )
                              {
                                do
                                {
                                  v1817 = (SIZE_T)(v662 + 1);
                                  if ( v670 >= 4 )
                                  {
                                    v669 = __ROL4__(v669, 8);
                                    v671 = v669;
                                  }
                                  else
                                  {
                                    v659 = __ROL4__(v659, 8);
                                    v671 = v659;
                                  }
                                  *v662 = v671;
                                  ++v670;
                                  v662 = (_BYTE *)v1817;
                                }
                                while ( v670 < (int)v664 );
                                v659 = v1612;
                                v669 = v1613;
                              }
                              if ( v664 <= 4 )
                              {
                                v1613 = 0;
                                v663 = 0;
                                if ( v664 < 4 )
                                {
                                  v659 = v659 >> (8 * (4 - v664)) << (8 * (4 - v664));
                                  v1612 = v659;
                                }
                              }
                              else
                              {
                                v663 = v669 >> (8 * (8 - v664)) << (8 * (8 - v664));
                                v1613 = v663;
                              }
                            }
                            else
                            {
                              LODWORD(v1539) = -1;
                              LODWORD(pcchLength) = 0;
                              v1613 = 0;
                            }
                            v1817 = v656 >> 3;
                            if ( v656 >> 3 )
                            {
                              v658 = (void *)HIDWORD(v1818);
                              v672 = v662 + 7;
                              v673 = v1817;
                              v674 = v661 + 2;
                              v675 = v1539;
                              v676 = pcchLength;
                              v1545 = WORD2(v1818);
                              LODWORD(v1538) = HIDWORD(v1818) ^ 0xAB69605E;
                              v677 = HIDWORD(v1818) ^ 0xAB69605E;
                              LODWORD(v1551) = WORD1(v1818);
                              LODWORD(v1544) = 24670;
                              do
                              {
                                v678 = v674[1] | ((*v674 | ((*(v674 - 1) | (*(v674 - 2) << 8)) << 8)) << 8);
                                v679 = v678 ^ v659;
                                v680 = v674[4] | ((v674[3] | (v674[2] << 8)) << 8);
                                v681 = v674[5];
                                v1817 = (SIZE_T)(v674 + 8);
                                v682 = v681 | (v680 << 8);
                                v683 = v679 ^ v682 ^ v663 ^ (unsigned int)v658 ^ 0xAB69605E;
                                v684 = (__ROL4__(v683, 10) + v1545 * __ROL4__(v683 + 1419157410, 5)) ^ v679;
                                v685 = (WORD1(v1818) * __ROR4__((_DWORD)v658 + v684, 9) - __ROL4__(v684, 2)) ^ v683;
                                v686 = (v1544 * (v685 - v1545) - (v685 >> 13)) ^ v684;
                                v687 = (HIWORD(v1818) * __ROL4__(WORD1(v1818) ^ v686, 6) - __ROL4__(v686, 2)) ^ v685;
                                v688 = ((_DWORD)v658 - (v687 ^ 0xAB69605E)) ^ v686;
                                v689 = (v1551 * (v1545 ^ v688)) ^ __ROR4__(v688, 6) ^ v687;
                                v690 = (__ROL4__(v689, 2) + v1544 * __ROR4__((_DWORD)v658 + v689, 15)) ^ v688;
                                v691 = (HIWORD(v1818) * __ROR4__(v690 + 1419157410, 14) - __ROL4__(v690, 8)) ^ v689;
                                v692 = __ROR4__(v691, 10) ^ (v1545 * __ROR4__(v691 ^ 0xAB69605E, 12)) ^ v690;
                                v693 = (v692 >> 10) ^ (WORD1(v1818) * (HIWORD(v1818) ^ v692)) ^ v691;
                                v694 = (HIWORD(v1818) * (v1544 + __ROR4__(~v693, 5))) ^ v692;
                                v695 = (v694 - HIWORD(v1818)) ^ 0xAB69605E ^ v693;
                                v696 = ((v695 >> 2) + v1545 * __ROL4__(HIWORD(v1818) ^ v695, 2)) ^ v694;
                                v697 = (__ROL4__(v696, 7) + WORD1(v1818) * __ROR4__(v696 - (_DWORD)v658, 6)) ^ v695;
                                v698 = (v1544 * (v1545 ^ v697) + __ROR4__(v697, 9)) ^ v696;
                                v699 = (__ROL4__(v698, 7) + HIWORD(v1818) * __ROL4__(WORD1(v1818) ^ v698, 5)) ^ v697;
                                v700 = v699 ^ v677 ^ v698;
                                v701 = (v1545 * (__ROR4__(v700, 3) - WORD1(v1818))) ^ v699;
                                v702 = (v1544 * __ROR4__(v701 - (_DWORD)v658, 1) - __ROR4__(v701, 6)) ^ v700;
                                v703 = (__ROL4__(v702, 14) + HIWORD(v1818) * __ROL4__(v702 - 1419157410, 3)) ^ v701;
                                v704 = (v1545 * __ROL4__(v703 - 1419157410, 15) - __ROR4__(v703, 14)) ^ v702;
                                v705 = (v704 >> 3) ^ (WORD1(v1818) * (v704 ^ v1544)) ^ v703;
                                v1613 = v675 ^ v705;
                                v675 = v682;
                                v706 = v676 ^ __ROL4__(v705, 2) ^ (v1544 * __ROL4__(v705 ^ (unsigned int)v658, 4));
                                v676 = v678;
                                v707 = v706 ^ v704;
                                v674 = (unsigned __int8 *)v1817;
                                v1612 = v707;
                                *(v672 - 4) = v707;
                                v1612 = __ROR4__(v1612, 8);
                                *v672 = v1613;
                                v672 += 8;
                                v1613 = __ROR4__(v1613, 8);
                                *(v672 - 13) = v1612;
                                v1612 = __ROR4__(v1612, 8);
                                *(v672 - 9) = v1613;
                                v1613 = __ROR4__(v1613, 8);
                                *(v672 - 14) = v1612;
                                v1612 = __ROR4__(v1612, 8);
                                *(v672 - 10) = v1613;
                                v1613 = __ROR4__(v1613, 8);
                                *(v672 - 15) = v1612;
                                *(v672 - 11) = v1613;
                                v659 = __ROR4__(v1612, 8);
                                v663 = __ROR4__(v1613, 8);
                                v1612 = v659;
                                v1613 = v663;
                                --v673;
                              }
                              while ( v673 );
                              LOBYTE(v658) = 0;
                              v16 = v1820;
                              v15 = -2147024882;
                              v656 = v1555;
                              v660 = (DirectUI *)v1815;
                            }
                            for ( ii = 0LL; ii < v656; ++ii )
                              LOBYTE(v658) = *((_BYTE *)v660 + ii) ^ (unsigned __int8)v658;
                            if ( (unsigned __int8)v658 == *(_QWORD *)((char *)v1540 + v656) )
                            {
                              v709 = dwBytes;
                              v653 = v660;
                              v1735 = v660;
                              v660 = 0LL;
                              v1736 = v656;
                            }
                            else
                            {
                              v653 = v1735;
                              v709 = -1073425151;
                            }
                            if ( v660 )
                            {
                              DirectUI::HFree(v660, v658);
                              v653 = v1735;
                            }
                            if ( v709 >= 0 )
                            {
                              v710 = v1736;
                              v711 = v653;
                              v1554 = v653;
                              v498 = 0x10000000;
                              v653 = 0LL;
                              HIDWORD(v1601) = v1736;
                              v1735 = 0LL;
                              goto LABEL_942;
                            }
                          }
                          else
                          {
                            v653 = v1735;
                          }
                        }
                        v710 = HIDWORD(v1601);
                        v498 = -805306367;
                        v711 = v1554;
LABEL_942:
                        if ( v653 )
                        {
                          v712 = GetProcessHeap();
                          HeapFree(v712, 0, v653);
                          v710 = HIDWORD(v1601);
                          v1735 = 0LL;
                        }
                        if ( v498 >= 0 )
                        {
                          LODWORD(v1544) = 0;
                          v1540 = v711;
                          if ( v710 >= 4 )
                          {
                            LODWORD(dwBytes) = *v711;
                            v713 = RtlULongLongAdd((unsigned __int64)v711, 4LL, (unsigned __int64 *)&v1540);
                            if ( v713 < 0 )
                              goto LABEL_981;
                            v713 = RtlUIntAdd(0, 4, (int *)&v1544);
                            if ( v713 < 0 )
                              goto LABEL_981;
                            if ( (unsigned int)(v714 - v1544) >= 4 )
                            {
                              v713 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, (unsigned __int64 *)&v1540);
                              if ( v713 < 0 )
                                goto LABEL_981;
                              v713 = RtlUIntAdd(v1544, 4, (int *)&v1544);
                              if ( v713 < 0 )
                                goto LABEL_981;
                              if ( v715 - (int)v1544 >= v716 )
                              {
                                v713 = RtlUIntAdd(v1544, v716, (int *)&v1544);
                                if ( v713 < 0 )
                                  goto LABEL_981;
                                v720 = v1540;
                                v721 = (unsigned int)v718;
                                if ( (char *)v1554 + v717 >= (char *)v1540 + v718
                                  && (unsigned __int64)v1554 + v717 - v718 - (_QWORD)v1540 < 8 )
                                {
                                  LODWORD(v1544) = (_DWORD)v719;
                                  v722 = v719;
                                  v1540 = v719;
                                  v713 = (int)v719;
                                  if ( !v720 )
                                  {
LABEL_969:
                                    if ( (_DWORD)v718 )
                                    {
                                      v730 = GetProcessHeap();
                                      v722 = HeapAlloc(v730, 8u, v721);
                                      v1540 = v722;
                                      if ( !v722 )
                                      {
                                        v713 = -1073741801;
                                        goto LABEL_978;
                                      }
                                      v713 = 0;
                                    }
                                    if ( v720 )
                                    {
                                      memcpy_0(v722, v720, v721);
                                      v722 = v1540;
                                    }
                                    v1792 = v722;
                                    v1791 = __PAIR64__(v721, v1544);
LABEL_978:
                                    if ( v713 < 0 || (_DWORD)dwBytes == (_DWORD)v1791 )
                                      goto LABEL_981;
                                    goto LABEL_980;
                                  }
                                  v713 = RtlULongLongAdd((unsigned __int64)v720, (unsigned int)v718, &v1555);
                                  if ( v713 < 0 )
                                    goto LABEL_978;
                                  v724 = v1555;
                                  if ( (unsigned __int64)v720 < v1555 )
                                  {
                                    while ( 1 )
                                    {
                                      v713 = RtlULongLongAdd(v723, 4LL, &v1555);
                                      if ( v713 < 0 )
                                        goto LABEL_978;
                                      if ( v1555 > v726 )
                                        goto LABEL_972;
                                      v727 = RtlUIntAdd(4u, *v725, (int *)&pcchLength);
                                      v713 = v727;
                                      if ( v727 >= 0 )
                                        v729 = pcchLength;
                                      v1614 = v729;
                                      if ( v727 < 0 )
                                        goto LABEL_978;
                                      v713 = RtlULongLongAdd(v728, v729, &v1815);
                                      if ( v713 < 0 )
                                        goto LABEL_978;
                                      v723 = v1815;
                                      if ( v1815 > v724 )
                                        goto LABEL_972;
                                      LODWORD(v1544) = v1544 + 1;
                                      if ( v1815 >= v724 )
                                      {
                                        LODWORD(v718) = v721;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v723 == v724 )
                                  {
                                    v722 = v1540;
                                    goto LABEL_969;
                                  }
LABEL_972:
                                  v713 = -1073741811;
LABEL_981:
                                  v498 = v713 | 0x10000000;
                                  goto LABEL_982;
                                }
                              }
                            }
                          }
LABEL_980:
                          v713 = -1073741762;
                          goto LABEL_981;
                        }
LABEL_982:
                        v731 = v1816;
                        if ( v1816 )
                        {
                          v732 = GetProcessHeap();
                          HeapFree(v732, 0, v731);
                        }
                        v733 = v1724;
                        if ( v1724 )
                        {
                          v734 = (void *)*((_QWORD *)v1724 + 1);
                          if ( v734 )
                          {
                            v735 = GetProcessHeap();
                            HeapFree(v735, 0, v734);
                            v733[1] = 0LL;
                          }
                          v736 = (void *)v733[3];
                          if ( v736 )
                          {
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v736);
                            v733[3] = 0LL;
                          }
                          v738 = (void *)v733[5];
                          if ( v738 )
                          {
                            v739 = GetProcessHeap();
                            HeapFree(v739, 0, v738);
                            v733[5] = 0LL;
                          }
                          v740 = GetProcessHeap();
                          HeapFree(v740, 0, v733);
                          v1724 = 0LL;
                        }
                        v741 = v1819;
                        if ( v1819 )
                        {
                          v742 = GetProcessHeap();
                          HeapFree(v742, 0, v741);
                        }
                        v743 = (void *)v1543;
                        if ( v1543 )
                        {
                          v744 = GetProcessHeap();
                          HeapFree(v744, 0, v743);
                        }
                        v745 = (_QWORD *)v1556;
                        if ( v1556 )
                        {
                          v746 = *(void **)(v1556 + 8);
                          if ( v746 )
                          {
                            v747 = GetProcessHeap();
                            HeapFree(v747, 0, v746);
                            v745[1] = 0LL;
                          }
                          v748 = (void *)v745[3];
                          if ( v748 )
                          {
                            v749 = GetProcessHeap();
                            HeapFree(v749, 0, v748);
                            v745[3] = 0LL;
                          }
                          v750 = (void *)v745[5];
                          if ( v750 )
                          {
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, v750);
                            v745[5] = 0LL;
                          }
                          v752 = GetProcessHeap();
                          HeapFree(v752, 0, v745);
                        }
                        v753 = v1554;
                        if ( v1554 )
                        {
                          v754 = GetProcessHeap();
                          HeapFree(v754, 0, v753);
                        }
                        if ( v498 >= 0 )
                        {
                          if ( (_DWORD)v1791 )
                          {
                            v755 = (unsigned int *)v1792;
                            if ( v1792 )
                            {
                              v1816 = v1792;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1792, 4LL, (unsigned __int64 *)&v1816) >= 0 )
                              {
                                v759 = (int *)v1816;
                                v1615 = v756;
                                if ( !v756 )
                                  v759 = v758;
                                v1737 = v759;
                                if ( v756 == 4 )
                                {
                                  v1594 = *v759;
                                  if ( v1594 >= 0 && v757 > 1 )
                                  {
                                    v1816 = v755;
                                    v760 = 4LL;
                                    while ( (int)RtlULongLongAdd(
                                                   (unsigned __int64)v755,
                                                   v760,
                                                   (unsigned __int64 *)&v1816) >= 0
                                         && (int)RtlULongLongAdd(
                                                   (unsigned __int64)v1816,
                                                   *v755,
                                                   (unsigned __int64 *)&v1816) >= 0 )
                                    {
                                      if ( v761 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v1816,
                                                    v760,
                                                    (unsigned __int64 *)&v1816) >= 0 )
                                        {
                                          v764 = v1816;
                                          v1616 = v762;
                                          if ( !v762 )
                                            v764 = v763;
                                          v1738 = v764;
                                          if ( v762 == 8 )
                                            v1739 = *v764;
                                        }
                                        goto LABEL_669;
                                      }
                                      v755 = (unsigned int *)v1816;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_669;
                      }
                      if ( v1543 == -4LL )
                      {
                        *(_DWORD *)v629 = 0;
                        v629[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v629 = dwBytes;
                        v630 = GetProcessHeap();
                        v631 = HeapAlloc(v630, 8u, v1555);
                        if ( !v631 )
                        {
LABEL_866:
                          v617 = -1073741801;
                          goto LABEL_878;
                        }
                        v629[1] = v631;
                        memcpy_0(v631, (const void *)(v1543 + 4), v1555);
                      }
                      if ( v1815 == -4LL )
                      {
                        *((_DWORD *)v629 + 4) = 0;
                        v629[3] = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v629 + 4) = v621;
                        v632 = GetProcessHeap();
                        v633 = HeapAlloc(v632, 8u, v621);
                        if ( !v633 )
                          goto LABEL_866;
                        v629[3] = v633;
                        memcpy_0(v633, (const void *)(v1815 + 4), v621);
                      }
                      v634 = v1818;
                      if ( v1818 )
                      {
                        *((_DWORD *)v629 + 8) = v626;
                        v635 = GetProcessHeap();
                        v636 = HeapAlloc(v635, 8u, v626);
                        if ( !v636 )
                          goto LABEL_866;
                        v629[5] = v636;
                        memcpy_0(v636, v634, v626);
                      }
                      else
                      {
                        *((_DWORD *)v629 + 8) = 0;
                        v629[5] = 0LL;
                      }
                      v1540 = v629;
                      v617 = 0;
                      v629 = 0LL;
LABEL_878:
                      if ( v629 )
                      {
                        v637 = (void *)v629[1];
                        if ( v637 )
                        {
                          v638 = GetProcessHeap();
                          HeapFree(v638, 0, v637);
                          v629[1] = 0LL;
                        }
                        v639 = (void *)v629[3];
                        if ( v639 )
                        {
                          v640 = GetProcessHeap();
                          HeapFree(v640, 0, v639);
                          v629[3] = 0LL;
                        }
                        v641 = (void *)v629[5];
                        if ( v641 )
                        {
                          v642 = GetProcessHeap();
                          HeapFree(v642, 0, v641);
                          v629[5] = 0LL;
                        }
                        v643 = GetProcessHeap();
                        HeapFree(v643, 0, v629);
                      }
                      goto LABEL_886;
                    }
                    v644 = 0LL;
LABEL_900:
                    v617 = -1073741675;
                    goto LABEL_903;
                  }
LABEL_843:
                  v617 = -1073741762;
LABEL_902:
                  v644 = 0LL;
                  goto LABEL_903;
                }
              }
            }
          }
          v617 = -1073741675;
          goto LABEL_902;
        }
      }
    }
LABEL_669:
    v44 = v1557;
    goto LABEL_670;
  }
  return 0LL;
}
