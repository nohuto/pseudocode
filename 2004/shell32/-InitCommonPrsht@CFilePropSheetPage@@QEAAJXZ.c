/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18036A408
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18033F064 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180375DE4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803864D0 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x18021A1A0 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x1802737C8 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180275FA0 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180377B5C (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x1803866C8 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x18050E53C (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  const unsigned __int16 **v6; // rdi
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  unsigned int v12; // r8d
  char *v13; // rbx
  const unsigned __int16 *v14; // rcx
  const WCHAR *v15; // rcx
  void *v16; // rsi
  int v17; // r14d
  int v18; // r15d
  int v19; // esi
  void *v20; // r13
  HANDLE v21; // rax
  _OWORD *v22; // r12
  _OWORD *v23; // rax
  HANDLE v24; // rax
  _QWORD *v25; // r13
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // r9d
  int v38; // r10d
  int v39; // eax
  size_t v40; // rdx
  int v41; // r9d
  unsigned int v42; // r11d
  void *v43; // rsi
  HANDLE v44; // rax
  void *v45; // rsi
  HANDLE v46; // rax
  HANDLE v47; // rax
  void *v48; // rsi
  HANDLE v49; // rax
  void *v50; // r13
  HANDLE v51; // rax
  _OWORD *v52; // r12
  _OWORD *v53; // rcx
  HANDLE v54; // rax
  _QWORD *v55; // r13
  unsigned int v56; // r10d
  int v57; // eax
  unsigned int v58; // r10d
  int v59; // r11d
  int v60; // eax
  unsigned int v61; // r10d
  int v62; // r11d
  int v63; // eax
  int v64; // r11d
  unsigned int v65; // esi
  HANDLE v66; // rax
  LPVOID v67; // r9
  unsigned int *v68; // r9
  unsigned int v69; // r10d
  int *v70; // rax
  unsigned int v71; // r11d
  unsigned int v72; // r10d
  unsigned int v73; // r9d
  int v74; // r10d
  int v75; // eax
  unsigned int v76; // r11d
  int v77; // r10d
  int v78; // eax
  unsigned int v79; // r11d
  int v80; // r9d
  int v81; // r10d
  int v82; // eax
  int v83; // r9d
  unsigned int v84; // esi
  HANDLE v85; // rax
  LPVOID v86; // r9
  unsigned int *v87; // r9
  unsigned int v88; // r11d
  _DWORD *v89; // rax
  unsigned int v90; // eax
  int v91; // eax
  int v92; // edx
  unsigned int v93; // r11d
  int *v94; // r9
  unsigned int v95; // ecx
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  int v98; // r11d
  _DWORD *v99; // r9
  _OWORD *v100; // rax
  __int64 v101; // rcx
  int v102; // eax
  int v103; // edx
  unsigned int v104; // r11d
  int *v105; // r9
  int v106; // eax
  unsigned int v107; // ecx
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  int v113; // eax
  int v114; // edx
  size_t v115; // rdx
  int *v116; // r9
  int v117; // eax
  unsigned __int64 v118; // r9
  unsigned int v119; // r10d
  int v120; // r11d
  _DWORD *v121; // r9
  _QWORD *v122; // rax
  int v123; // eax
  int v124; // edx
  int v125; // esi
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  _DWORD *v130; // r9
  __int64 v131; // r11
  void *v132; // rcx
  int v133; // eax
  int v134; // edx
  unsigned int v135; // r11d
  int *v136; // r9
  unsigned int v137; // ecx
  unsigned __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  unsigned int *v141; // r9
  _DWORD *v142; // rax
  int v143; // eax
  int v144; // edx
  unsigned int v145; // r11d
  int *v146; // r9
  int v147; // eax
  unsigned int v148; // ecx
  unsigned __int64 v149; // r9
  unsigned int v150; // r10d
  int v151; // r11d
  unsigned int *v152; // r9
  _DWORD *v153; // rax
  int v154; // eax
  unsigned int v155; // ecx
  unsigned int v156; // r10d
  int v157; // eax
  unsigned int v158; // r10d
  int v159; // r9d
  unsigned int v160; // r11d
  int v161; // eax
  int v162; // r9d
  unsigned int v163; // r11d
  int v164; // eax
  int v165; // r9d
  unsigned int v166; // r11d
  int v167; // eax
  int v168; // r9d
  unsigned int v169; // r11d
  int v170; // eax
  int v171; // r9d
  unsigned int v172; // eax
  unsigned int v173; // r12d
  _DWORD *v174; // r13
  SIZE_T v175; // r9
  int v176; // r14d
  unsigned int v177; // eax
  unsigned int v178; // esi
  HANDLE v179; // rax
  _DWORD *v180; // rsi
  unsigned int v181; // r11d
  size_t v182; // rcx
  HANDLE v183; // rax
  _QWORD *v184; // r13
  int v185; // r14d
  unsigned __int64 v186; // rsi
  _BYTE *v187; // r12
  unsigned __int8 *v188; // r9
  unsigned __int8 v189; // dl
  unsigned __int64 v190; // rcx
  unsigned int v191; // r10d
  int v192; // r11d
  _BYTE *v193; // r14
  unsigned int v194; // eax
  int v195; // r12d
  int v196; // r11d
  char v197; // r10
  int v198; // r8d
  int v199; // ecx
  unsigned int v200; // r11d
  int v201; // r12d
  unsigned int v202; // ecx
  unsigned int v203; // r8d
  char v204; // di
  _BYTE *v205; // rdx
  char *v206; // r14
  unsigned __int8 *v207; // rcx
  int v208; // edi
  int v209; // r12d
  int v210; // esi
  unsigned int v211; // r15d
  int v212; // r9d
  int v213; // r8d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  unsigned int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  unsigned int v226; // r11d
  unsigned int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  int v235; // r10d
  unsigned int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r10d
  int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  int v243; // r10d
  int v244; // r11d
  int v245; // r10d
  int v246; // r11d
  unsigned int v247; // r14d
  HANDLE v248; // rax
  _QWORD *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rax
  HANDLE v252; // rax
  _OWORD *v253; // rax
  HANDLE v254; // rax
  _QWORD *v255; // rcx
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  const void **v272; // r12
  int v273; // r14d
  unsigned int v274; // eax
  unsigned int v275; // esi
  HANDLE v276; // rax
  _DWORD *v277; // rsi
  void *v278; // rcx
  void *v279; // rcx
  HANDLE v280; // rax
  int v281; // eax
  int v282; // ecx
  unsigned int v283; // eax
  int v284; // eax
  unsigned int v285; // r9d
  unsigned int *v286; // rcx
  unsigned int v287; // r12d
  int v288; // r10d
  int v289; // r10d
  void *v290; // rax
  unsigned int *v291; // rcx
  unsigned int v292; // r12d
  int v293; // r10d
  int v294; // r9d
  int v295; // r10d
  void *v296; // rax
  int v297; // r11d
  int v298; // r10d
  unsigned int v299; // eax
  void *v300; // rsi
  HANDLE v301; // rax
  _QWORD *v302; // r12
  void *v303; // rsi
  HANDLE v304; // rax
  void *v305; // rsi
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rsi
  HANDLE v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  __int64 v323; // r11
  unsigned int v324; // esi
  HANDLE v325; // rax
  unsigned int *v326; // rax
  unsigned int *v327; // rsi
  bool v328; // sf
  unsigned int v329; // edx
  FARPROC v330; // rax
  int v331; // eax
  int v332; // r14d
  SIZE_T v333; // r13
  unsigned int *v334; // rcx
  unsigned int *v335; // r9
  SIZE_T v336; // r14
  unsigned int *v337; // rcx
  unsigned int v338; // r9d
  unsigned int *v339; // r10
  unsigned int v340; // r8d
  SIZE_T v341; // r12
  unsigned int v342; // ecx
  HANDLE v343; // rax
  _QWORD *v344; // rsi
  HANDLE v345; // rax
  void *v346; // rax
  char *v347; // r13
  HANDLE v348; // rax
  void *v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  void *v355; // r12
  HANDLE v356; // rax
  void *v357; // r12
  HANDLE v358; // rax
  HANDLE v359; // rax
  _QWORD *v360; // rsi
  void *v361; // r12
  HANDLE v362; // rax
  void *v363; // r12
  HANDLE v364; // rax
  void *v365; // r12
  HANDLE v366; // rax
  HANDLE v367; // rax
  unsigned int v368; // r12d
  unsigned __int64 v369; // r14
  void *v370; // rdx
  void *v371; // r13
  unsigned __int8 *v372; // r9
  _BYTE *v373; // rsi
  unsigned int v374; // r8d
  int v375; // r11d
  char v376; // r10
  int v377; // ebx
  int v378; // eax
  int v379; // ecx
  unsigned int v380; // r10d
  unsigned int v381; // r11d
  int v382; // eax
  int v383; // ecx
  int v384; // ebx
  char v385; // di
  unsigned int v386; // r11d
  _BYTE *v387; // r13
  char *v388; // rsi
  unsigned __int8 *v389; // r14
  int v390; // ebx
  int v391; // r15d
  int v392; // r12d
  int v393; // r9d
  int v394; // r8d
  int v395; // eax
  int v396; // r9d
  int v397; // r10d
  int v398; // r8d
  unsigned int v399; // r11d
  int v400; // r10d
  unsigned int v401; // r11d
  unsigned int v402; // r10d
  int v403; // r11d
  unsigned int v404; // r10d
  int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  unsigned int v408; // r10d
  int v409; // r11d
  int v410; // r10d
  unsigned int v411; // r11d
  unsigned int v412; // r10d
  int v413; // r11d
  unsigned int v414; // r10d
  int v415; // r11d
  unsigned int v416; // r10d
  int v417; // r11d
  int v418; // r10d
  int v419; // r11d
  unsigned int v420; // r10d
  int v421; // ecx
  int v422; // r11d
  int v423; // ecx
  int v424; // r10d
  int v425; // r10d
  int v426; // r11d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  int v430; // r11d
  unsigned __int64 jj; // rax
  void *v432; // rsi
  int v433; // r14d
  HANDLE v434; // rax
  int v435; // r11d
  int v436; // r14d
  unsigned int v437; // r11d
  int v438; // r11d
  unsigned int v439; // r10d
  __int64 v440; // r9
  __int64 v441; // r10
  void *v442; // rsi
  SIZE_T v443; // r13
  void *v444; // r12
  void *v445; // r9
  void *v446; // r11
  int *v447; // r9
  unsigned __int64 v448; // r11
  int v449; // eax
  unsigned __int64 v450; // r9
  unsigned int v451; // r10d
  HANDLE v452; // rax
  int v453; // r9d
  int *v454; // rax
  void *v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r9d
  _QWORD *v459; // rax
  void *v460; // rcx
  unsigned int v461; // r10d
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  void *v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r10d
  void *v469; // r11
  unsigned int *v470; // rcx
  unsigned int v471; // esi
  int v472; // r9d
  int v473; // r9d
  unsigned int *v474; // rax
  unsigned int v475; // esi
  unsigned int *v476; // rcx
  unsigned int v477; // r12d
  unsigned int v478; // r10d
  const void *v479; // r11
  int v480; // r9d
  int v481; // r9d
  _DWORD *v482; // rax
  int v483; // ecx
  int *v484; // r9
  unsigned __int64 v485; // r9
  int v486; // r10d
  unsigned int v487; // r11d
  _DWORD *v488; // r9
  int *v489; // rcx
  __int64 v490; // rdx
  unsigned int v491; // r10d
  unsigned int v492; // r9d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  int *v498; // rcx
  unsigned int v499; // r10d
  void *v500; // rsi
  HANDLE v501; // rax
  void *v502; // rsi
  HANDLE v503; // rax
  HANDLE v504; // rax
  void *v505; // rsi
  HANDLE v506; // rax
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  _DWORD *v511; // r10
  unsigned __int64 *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  unsigned __int8 *v515; // r12
  int v516; // esi
  unsigned int v517; // r9d
  unsigned int v518; // eax
  unsigned int v519; // esi
  HANDLE v520; // rax
  _DWORD *v521; // r12
  unsigned int v522; // r10d
  void *v523; // rcx
  HANDLE v524; // rax
  int v525; // esi
  _QWORD *v526; // r13
  int v527; // esi
  SIZE_T v528; // rsi
  _BYTE *v529; // rax
  unsigned int v530; // r10d
  unsigned __int8 v531; // dl
  SIZE_T v532; // rcx
  unsigned __int8 *v533; // r9
  _BYTE *v534; // r12
  int v535; // r11d
  unsigned int v536; // eax
  int v537; // r11d
  char v538; // r10
  int v539; // edi
  int v540; // r8d
  int v541; // ecx
  unsigned int v542; // r11d
  unsigned int v543; // ecx
  unsigned int v544; // r8d
  int v545; // edi
  char v546; // bl
  _BYTE *v547; // rdx
  char *v548; // r12
  unsigned __int8 *v549; // r14
  int v550; // edi
  int v551; // r15d
  int v552; // esi
  int v553; // r9d
  int v554; // r8d
  int v555; // eax
  int v556; // r9d
  int v557; // r8d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  unsigned int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  int v581; // r10d
  unsigned int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  void *v591; // rcx
  unsigned int v592; // esi
  HANDLE v593; // rax
  _DWORD *v594; // rax
  _DWORD *v595; // r12
  HANDLE v596; // rax
  void *v597; // rax
  HANDLE v598; // rax
  _OWORD *v599; // rax
  HANDLE v600; // rax
  _QWORD *v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // r12
  HANDLE v607; // rax
  void *v608; // r12
  HANDLE v609; // rax
  void *v610; // r12
  HANDLE v611; // rax
  void *v612; // r12
  HANDLE v613; // rax
  HANDLE v614; // rax
  const void **v615; // r12
  int v616; // esi
  int v617; // r9d
  void *v618; // r10
  int v619; // r9d
  unsigned int v620; // eax
  unsigned int v621; // esi
  HANDLE v622; // rax
  _DWORD *v623; // rax
  void *v624; // r13
  int v625; // eax
  void *v626; // rcx
  int v627; // eax
  void *v628; // rcx
  int v629; // eax
  HANDLE v630; // rax
  int v631; // r12d
  int v632; // eax
  int v633; // ecx
  __int64 v634; // r10
  int v635; // r9d
  unsigned int v636; // eax
  int v637; // eax
  unsigned int v638; // r9d
  unsigned int v639; // esi
  HANDLE v640; // rax
  _DWORD *v641; // rax
  _DWORD *v642; // r13
  unsigned int *v643; // rcx
  unsigned int v644; // r13d
  int v645; // r10d
  int v646; // r10d
  void *v647; // rax
  unsigned int *v648; // rcx
  unsigned int v649; // r13d
  int v650; // r9d
  int v651; // r10d
  int v652; // r10d
  void *v653; // rax
  int v654; // r10d
  int v655; // r11d
  int v656; // r10d
  unsigned int v657; // eax
  signed int v658; // eax
  unsigned int v659; // edx
  FARPROC v660; // rax
  int v661; // eax
  int v662; // esi
  SIZE_T v663; // rcx
  _DWORD *v664; // r8
  unsigned int *v665; // r10
  SIZE_T v666; // rsi
  unsigned int *v667; // r8
  unsigned int v668; // r10d
  unsigned int *v669; // r11
  unsigned int v670; // r9d
  SIZE_T v671; // r13
  unsigned int v672; // r8d
  HANDLE v673; // rax
  _QWORD *v674; // r12
  HANDLE v675; // rax
  void *v676; // rax
  HANDLE v677; // rax
  void *v678; // rax
  const void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rax
  void *v682; // r13
  HANDLE v683; // rax
  void *v684; // r13
  HANDLE v685; // rax
  void *v686; // r13
  HANDLE v687; // rax
  HANDLE v688; // rax
  SIZE_T *v689; // rax
  _QWORD *v690; // r13
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  void *v695; // r12
  HANDLE v696; // rax
  HANDLE v697; // rax
  DirectUI *v698; // r12
  unsigned int v699; // r13d
  __int64 v700; // rsi
  SIZE_T v701; // rsi
  char *v702; // rax
  unsigned __int8 *v703; // rdx
  int v704; // r11d
  DirectUI *v705; // r9
  unsigned __int8 *v706; // r12
  unsigned int v707; // r8d
  char v708; // r10
  int v709; // ebx
  int v710; // eax
  int v711; // ecx
  unsigned int v712; // r10d
  unsigned int v713; // r11d
  int v714; // eax
  int v715; // ecx
  int v716; // edi
  _BYTE *v717; // rbx
  char v718; // r15
  int v719; // r13d
  char *v720; // r12
  _BYTE *v721; // r14
  int v722; // ebx
  int v723; // r15d
  int v724; // esi
  int v725; // r9d
  int v726; // r8d
  int v727; // eax
  int v728; // r9d
  int v729; // r10d
  int v730; // r8d
  unsigned int v731; // r11d
  int v732; // r10d
  unsigned int v733; // r11d
  int v734; // r10d
  int v735; // r11d
  unsigned int v736; // r10d
  unsigned int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  unsigned int v740; // r10d
  int v741; // r11d
  int v742; // r10d
  unsigned int v743; // r11d
  int v744; // r10d
  int v745; // r11d
  int v746; // r10d
  int v747; // r11d
  unsigned int v748; // r10d
  int v749; // r11d
  int v750; // r10d
  int v751; // r11d
  unsigned int v752; // r10d
  int v753; // ecx
  int v754; // r11d
  int v755; // ecx
  int v756; // r10d
  int v757; // r10d
  int v758; // r11d
  int v759; // r10d
  int v760; // r11d
  int v761; // r10d
  int v762; // r11d
  SIZE_T ii; // rax
  int v764; // esi
  HANDLE v765; // rax
  int v766; // esi
  unsigned int v767; // r10d
  __int64 v768; // r9
  __int64 v769; // r10
  void *v770; // r11
  void *v771; // r12
  __int64 v772; // rdx
  SIZE_T v773; // r13
  void *v774; // rax
  SIZE_T v775; // r9
  SIZE_T v776; // r11
  int *v777; // r9
  SIZE_T v778; // r11
  int v779; // eax
  unsigned __int64 v780; // r9
  unsigned int v781; // r10d
  HANDLE v782; // rax
  void *v783; // r13
  HANDLE v784; // rax
  _QWORD *v785; // r12
  void *v786; // r13
  HANDLE v787; // rax
  void *v788; // r13
  HANDLE v789; // rax
  void *v790; // r13
  HANDLE v791; // rax
  HANDLE v792; // rax
  void *v793; // r12
  HANDLE v794; // rax
  void *v795; // r12
  HANDLE v796; // rax
  _QWORD *v797; // r13
  void *v798; // r12
  HANDLE v799; // rax
  void *v800; // r12
  HANDLE v801; // rax
  void *v802; // r12
  HANDLE v803; // rax
  HANDLE v804; // rax
  void *v805; // r12
  HANDLE v806; // rax
  unsigned int *v807; // rsi
  int v808; // r9d
  unsigned int v809; // r10d
  int *v810; // r11
  int *v811; // rax
  __int64 v812; // r10
  int v813; // r9d
  int v814; // r9d
  _QWORD *v815; // r11
  _QWORD *v816; // rax
  _QWORD *v817; // r14
  void *v818; // rsi
  unsigned int v819; // ebx
  void *v820; // r13
  _QWORD *v821; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v823; // r14
  _OWORD *v824; // rax
  HANDLE v825; // rax
  _QWORD *v826; // rax
  int v827; // eax
  int v828; // r10d
  int v829; // eax
  unsigned int v830; // r11d
  int v831; // eax
  int v832; // r10d
  int v833; // eax
  unsigned int v834; // r11d
  int v835; // r9d
  int v836; // eax
  int v837; // r10d
  int v838; // eax
  unsigned int v839; // r11d
  int v840; // r9d
  int v841; // eax
  int v842; // r10d
  int v843; // eax
  size_t v844; // rdx
  int v845; // r9d
  unsigned int v846; // r11d
  void *v847; // rsi
  HANDLE v848; // rax
  void *v849; // rsi
  HANDLE v850; // rax
  HANDLE v851; // rax
  HANDLE v852; // rax
  void *v853; // r13
  void *v854; // rsi
  HANDLE v855; // rax
  _OWORD *v856; // rax
  _OWORD *v857; // r14
  _OWORD *v858; // rcx
  HANDLE v859; // rax
  _QWORD *v860; // rax
  _QWORD *v861; // r12
  unsigned int v862; // r11d
  int v863; // eax
  int v864; // r9d
  unsigned int v865; // r11d
  int v866; // r10d
  int v867; // eax
  int v868; // r9d
  unsigned int v869; // r11d
  int v870; // r10d
  int v871; // eax
  int v872; // r10d
  unsigned int v873; // esi
  HANDLE v874; // rax
  LPVOID v875; // rax
  _DWORD *v876; // r9
  int v877; // r11d
  int *v878; // rax
  unsigned int v879; // r11d
  unsigned int v880; // r11d
  unsigned int v881; // r9d
  int v882; // eax
  int v883; // r10d
  int v884; // eax
  unsigned int v885; // r11d
  int v886; // eax
  int v887; // r10d
  int v888; // eax
  unsigned int v889; // r11d
  int v890; // r9d
  int v891; // eax
  int v892; // r10d
  int v893; // eax
  int v894; // r9d
  unsigned int v895; // esi
  HANDLE v896; // rax
  LPVOID v897; // rax
  unsigned int *v898; // r9
  unsigned int v899; // r11d
  _DWORD *v900; // rax
  unsigned int v901; // eax
  int v902; // eax
  unsigned int v903; // r11d
  int v904; // edx
  int *v905; // r9
  int v906; // eax
  unsigned int v907; // ecx
  unsigned __int64 v908; // r9
  unsigned int v909; // r10d
  int v910; // r11d
  _DWORD *v911; // r9
  _OWORD *v912; // rax
  __int64 v913; // rcx
  int v914; // eax
  unsigned int v915; // r11d
  int v916; // edx
  int *v917; // r9
  int v918; // eax
  unsigned int v919; // ecx
  unsigned __int64 v920; // r9
  unsigned int v921; // r10d
  int v922; // r11d
  _DWORD *v923; // r9
  _QWORD *v924; // rax
  int v925; // eax
  size_t v926; // rdx
  int *v927; // r9
  int v928; // eax
  unsigned __int64 v929; // r9
  unsigned int v930; // r10d
  int v931; // r11d
  _DWORD *v932; // r9
  _QWORD *v933; // rax
  int v934; // eax
  int v935; // edx
  int v936; // esi
  int *v937; // r9
  int v938; // eax
  unsigned __int64 v939; // r9
  unsigned int v940; // r10d
  _DWORD *v941; // r9
  __int64 v942; // r11
  void *v943; // rcx
  int v944; // eax
  unsigned int v945; // r11d
  int v946; // edx
  int *v947; // r9
  int v948; // eax
  unsigned __int64 v949; // r9
  unsigned int v950; // r10d
  int v951; // r11d
  unsigned int *v952; // r9
  _DWORD *v953; // rax
  int v954; // eax
  unsigned int v955; // r11d
  int v956; // edx
  int *v957; // r9
  int v958; // eax
  unsigned int v959; // ecx
  unsigned __int64 v960; // r9
  unsigned int v961; // r10d
  int v962; // r11d
  unsigned int *v963; // r9
  _DWORD *v964; // rax
  int v965; // eax
  unsigned int v966; // ecx
  unsigned int v967; // r10d
  int v968; // eax
  unsigned int v969; // r10d
  int v970; // r9d
  unsigned int v971; // r11d
  int v972; // eax
  int v973; // r9d
  unsigned int v974; // r11d
  int v975; // eax
  int v976; // r9d
  unsigned int v977; // r11d
  int v978; // eax
  int v979; // r9d
  unsigned int v980; // r11d
  int v981; // eax
  int v982; // r9d
  unsigned int v983; // eax
  unsigned int v984; // r12d
  int v985; // r13d
  void *v986; // r9
  int v987; // r15d
  unsigned int v988; // eax
  unsigned int v989; // esi
  HANDLE v990; // rax
  _DWORD *v991; // rsi
  unsigned int v992; // r11d
  SIZE_T v993; // rcx
  HANDLE v994; // rax
  int v995; // r15d
  SIZE_T v996; // rsi
  void *v997; // r12
  _BYTE *v998; // rax
  char *v999; // r13
  unsigned __int8 *v1000; // r9
  unsigned __int8 v1001; // dl
  SIZE_T i; // rcx
  _BYTE *v1003; // r15
  int v1004; // r11d
  unsigned int v1005; // r10d
  unsigned int v1006; // eax
  int v1007; // r11d
  char v1008; // r10
  int v1009; // r8d
  int v1010; // ecx
  unsigned int v1011; // r11d
  int v1012; // r12d
  unsigned int v1013; // ecx
  unsigned int v1014; // r8d
  char v1015; // di
  SIZE_T v1016; // r12
  _BYTE *v1017; // rdx
  int v1018; // r15d
  unsigned __int8 *v1019; // rcx
  int v1020; // edi
  int v1021; // r14d
  int v1022; // esi
  int v1023; // r9d
  int v1024; // r8d
  int v1025; // r11d
  int v1026; // r10d
  int v1027; // r11d
  int v1028; // r10d
  int v1029; // r11d
  unsigned int v1030; // r10d
  int v1031; // r11d
  int v1032; // r10d
  int v1033; // r11d
  int v1034; // r10d
  int v1035; // r11d
  int v1036; // r10d
  unsigned int v1037; // r11d
  unsigned int v1038; // r10d
  int v1039; // r11d
  int v1040; // r10d
  int v1041; // r11d
  int v1042; // r10d
  int v1043; // r11d
  int v1044; // r10d
  int v1045; // r11d
  int v1046; // r10d
  unsigned int v1047; // r11d
  int v1048; // r10d
  unsigned int v1049; // r11d
  int v1050; // r10d
  int v1051; // r11d
  int v1052; // r10d
  int v1053; // r11d
  int v1054; // r10d
  int v1055; // r11d
  int v1056; // r10d
  int v1057; // r11d
  unsigned int v1058; // r15d
  HANDLE v1059; // rax
  _DWORD *v1060; // rax
  _DWORD *v1061; // rsi
  HANDLE v1062; // rax
  void *v1063; // rax
  HANDLE v1064; // rax
  _OWORD *v1065; // rax
  HANDLE v1066; // rax
  _QWORD *v1067; // rax
  void *v1068; // r12
  HANDLE v1069; // rax
  void *v1070; // r12
  HANDLE v1071; // rax
  HANDLE v1072; // rax
  HANDLE v1073; // rax
  void *v1074; // rsi
  HANDLE v1075; // rax
  void *v1076; // rsi
  HANDLE v1077; // rax
  void *v1078; // rsi
  HANDLE v1079; // rax
  void *v1080; // rsi
  HANDLE v1081; // rax
  HANDLE v1082; // rax
  const void **v1083; // r14
  int v1084; // r9d
  int v1085; // r15d
  int v1086; // r9d
  unsigned int v1087; // eax
  unsigned int v1088; // esi
  HANDLE v1089; // rax
  _DWORD *v1090; // rsi
  int v1091; // esi
  int v1092; // eax
  int v1093; // ecx
  unsigned int v1094; // eax
  SIZE_T v1095; // rcx
  SIZE_T v1096; // rcx
  HANDLE v1097; // rax
  int v1098; // eax
  unsigned int v1099; // r9d
  unsigned int *v1100; // rcx
  unsigned int v1101; // r14d
  int v1102; // r10d
  int v1103; // r10d
  SIZE_T v1104; // rax
  unsigned int *v1105; // rcx
  unsigned int v1106; // r14d
  int v1107; // r9d
  int v1108; // r10d
  int v1109; // r10d
  SIZE_T v1110; // rax
  int v1111; // r11d
  unsigned int v1112; // eax
  void *v1113; // r12
  void *v1114; // rsi
  HANDLE v1115; // rax
  _QWORD *v1116; // r14
  void *v1117; // rsi
  HANDLE v1118; // rax
  void *v1119; // rsi
  HANDLE v1120; // rax
  void *v1121; // rsi
  HANDLE v1122; // rax
  HANDLE v1123; // rax
  HANDLE v1124; // rax
  void *v1125; // rsi
  HANDLE v1126; // rax
  _QWORD *v1127; // r14
  void *v1128; // rsi
  HANDLE v1129; // rax
  void *v1130; // rsi
  HANDLE v1131; // rax
  void *v1132; // rsi
  HANDLE v1133; // rax
  HANDLE v1134; // rax
  void *v1135; // rsi
  HANDLE v1136; // rax
  __int64 v1137; // r11
  unsigned int v1138; // esi
  HANDLE v1139; // rax
  unsigned int *v1140; // rax
  unsigned int *v1141; // r14
  signed int v1142; // eax
  unsigned int v1143; // edx
  FARPROC v1144; // rax
  int v1145; // eax
  int v1146; // r15d
  SIZE_T v1147; // r13
  char *v1148; // r12
  unsigned int *v1149; // r9
  SIZE_T v1150; // r14
  unsigned int *v1151; // rcx
  unsigned int v1152; // r9d
  unsigned int *v1153; // r10
  unsigned int v1154; // r8d
  SIZE_T v1155; // r15
  unsigned int v1156; // ecx
  HANDLE v1157; // rax
  _QWORD *v1158; // rax
  SIZE_T v1159; // rsi
  _QWORD *v1160; // r14
  HANDLE v1161; // rax
  void *v1162; // rax
  char *v1163; // r12
  HANDLE v1164; // rax
  void *v1165; // rax
  HANDLE v1166; // rax
  void *v1167; // rax
  void *v1168; // r14
  HANDLE v1169; // rax
  void *v1170; // r14
  HANDLE v1171; // rax
  HANDLE v1172; // rax
  HANDLE v1173; // rax
  SIZE_T *v1174; // r12
  _QWORD *v1175; // rsi
  void *v1176; // r14
  HANDLE v1177; // rax
  void *v1178; // r14
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  SIZE_T v1182; // r13
  unsigned __int64 v1183; // r15
  void *v1184; // rax
  void *v1185; // rdx
  unsigned int v1186; // r10d
  DirectUI *v1187; // r12
  unsigned __int8 *v1188; // r9
  _BYTE *v1189; // r13
  int v1190; // r11d
  unsigned int v1191; // r8d
  int v1192; // esi
  char v1193; // r10
  int v1194; // eax
  int v1195; // ecx
  unsigned int v1196; // r11d
  int v1197; // esi
  int v1198; // eax
  unsigned int v1199; // ecx
  char v1200; // bl
  unsigned __int64 v1201; // rsi
  _BYTE *v1202; // r12
  int v1203; // ebx
  unsigned __int8 *v1204; // r15
  int v1205; // r14d
  int v1206; // r13d
  int v1207; // r9d
  int v1208; // r8d
  int v1209; // eax
  int v1210; // r9d
  int v1211; // r10d
  int v1212; // r8d
  unsigned int v1213; // r11d
  int v1214; // r10d
  unsigned int v1215; // r11d
  int v1216; // r10d
  int v1217; // r11d
  unsigned int v1218; // r10d
  int v1219; // r11d
  int v1220; // r10d
  int v1221; // r11d
  unsigned int v1222; // r10d
  int v1223; // r11d
  int v1224; // r10d
  unsigned int v1225; // r11d
  int v1226; // r10d
  int v1227; // r11d
  int v1228; // r10d
  int v1229; // r11d
  unsigned int v1230; // r10d
  int v1231; // r11d
  int v1232; // r10d
  int v1233; // r11d
  unsigned int v1234; // r10d
  int v1235; // r11d
  int v1236; // ecx
  int v1237; // eax
  int v1238; // r11d
  int v1239; // ecx
  int v1240; // r10d
  int v1241; // r10d
  int v1242; // r11d
  int v1243; // r10d
  int v1244; // r11d
  int v1245; // r10d
  int v1246; // r11d
  unsigned __int64 n; // rax
  DirectUI *v1248; // rsi
  int v1249; // r15d
  HANDLE v1250; // rax
  int v1251; // r11d
  int v1252; // r15d
  unsigned int v1253; // r11d
  SIZE_T v1254; // r13
  int v1255; // r11d
  __int64 v1256; // r9
  void *v1257; // r10
  const void *v1258; // rsi
  void *v1259; // r14
  SIZE_T v1260; // r9
  SIZE_T v1261; // r11
  int *v1262; // r9
  SIZE_T v1263; // r11
  int v1264; // eax
  unsigned __int64 v1265; // r9
  unsigned int v1266; // r10d
  HANDLE v1267; // rax
  int v1268; // r9d
  int *v1269; // rax
  void *v1270; // rcx
  unsigned int v1271; // r10d
  int v1272; // r9d
  int v1273; // r9d
  _QWORD *v1274; // rax
  void *v1275; // rcx
  unsigned int v1276; // r10d
  int v1277; // r9d
  int v1278; // r9d
  _DWORD *v1279; // rax
  void *v1280; // rcx
  unsigned int v1281; // r10d
  int v1282; // r9d
  int v1283; // r10d
  void *v1284; // r11
  unsigned int *v1285; // rcx
  unsigned int v1286; // esi
  int v1287; // r9d
  int v1288; // r9d
  unsigned int *v1289; // rax
  unsigned int v1290; // esi
  unsigned int *v1291; // rcx
  unsigned int v1292; // r14d
  unsigned int v1293; // r10d
  const void *v1294; // r11
  int v1295; // eax
  int v1296; // r9d
  int v1297; // r9d
  _DWORD *v1298; // rax
  int v1299; // ecx
  int *v1300; // r9
  unsigned __int64 v1301; // r9
  int v1302; // r10d
  unsigned int v1303; // r11d
  _DWORD *v1304; // r9
  int *v1305; // rcx
  __int64 v1306; // rdx
  unsigned int v1307; // r14d
  unsigned int v1308; // r11d
  unsigned int v1309; // r9d
  int *v1310; // r10
  unsigned __int64 v1311; // r10
  unsigned int v1312; // r9d
  int v1313; // r11d
  _DWORD *v1314; // r10
  int *v1315; // rcx
  unsigned int v1316; // r11d
  void *v1317; // rbx
  HANDLE v1318; // rax
  void *v1319; // rbx
  HANDLE v1320; // rax
  HANDLE v1321; // rax
  HANDLE v1322; // rax
  int *v1323; // r10
  unsigned __int64 v1324; // r10
  unsigned int v1325; // r9d
  int v1326; // r11d
  unsigned int *v1327; // r10
  unsigned __int64 *v1328; // rax
  unsigned int v1329; // ecx
  unsigned int v1330; // r9d
  unsigned int v1331; // r13d
  SIZE_T *v1332; // r12
  int v1333; // eax
  LPVOID v1334; // r9
  void *v1335; // r10
  int v1336; // esi
  unsigned int v1337; // eax
  unsigned int v1338; // esi
  HANDLE v1339; // rax
  char *v1340; // rax
  char *v1341; // r14
  unsigned int v1342; // r11d
  SIZE_T v1343; // rcx
  HANDLE v1344; // rax
  int v1345; // esi
  _QWORD *v1346; // r14
  int v1347; // esi
  void *v1348; // r13
  SIZE_T v1349; // rsi
  _BYTE *v1350; // rax
  unsigned __int8 *v1351; // r9
  unsigned __int8 v1352; // dl
  SIZE_T j; // rcx
  _BYTE *v1354; // r13
  int v1355; // r11d
  unsigned int v1356; // r10d
  unsigned int v1357; // eax
  int v1358; // r11d
  char v1359; // r10
  int v1360; // edi
  int v1361; // r8d
  int v1362; // ecx
  unsigned int v1363; // r11d
  unsigned int v1364; // ecx
  unsigned int v1365; // r8d
  int v1366; // edi
  char v1367; // bl
  _BYTE *v1368; // rdx
  char *v1369; // r13
  unsigned __int8 *v1370; // rcx
  int v1371; // edi
  int v1372; // r12d
  int v1373; // esi
  unsigned int v1374; // r15d
  int v1375; // r9d
  int v1376; // r8d
  int v1377; // r11d
  int v1378; // r10d
  int v1379; // r11d
  int v1380; // r10d
  int v1381; // r11d
  unsigned int v1382; // r10d
  int v1383; // r11d
  int v1384; // r10d
  int v1385; // r11d
  int v1386; // r10d
  int v1387; // r11d
  int v1388; // r10d
  unsigned int v1389; // r11d
  unsigned int v1390; // r10d
  int v1391; // r11d
  int v1392; // r10d
  int v1393; // r11d
  int v1394; // r10d
  int v1395; // r11d
  int v1396; // r10d
  int v1397; // r11d
  int v1398; // r10d
  unsigned int v1399; // r11d
  int v1400; // r10d
  int v1401; // r11d
  int v1402; // r10d
  int v1403; // r11d
  int v1404; // r10d
  int v1405; // r11d
  int v1406; // r10d
  int v1407; // r11d
  int v1408; // r10d
  int v1409; // r11d
  void *v1410; // r13
  unsigned int v1411; // esi
  HANDLE v1412; // rax
  _DWORD *v1413; // rax
  _DWORD *v1414; // rbx
  HANDLE v1415; // rax
  void *v1416; // rax
  HANDLE v1417; // rax
  _OWORD *v1418; // rax
  HANDLE v1419; // rax
  _QWORD *v1420; // rax
  void *v1421; // r13
  HANDLE v1422; // rax
  void *v1423; // r13
  HANDLE v1424; // rax
  HANDLE v1425; // rax
  HANDLE v1426; // rax
  void *v1427; // rbx
  HANDLE v1428; // rax
  void *v1429; // rbx
  HANDLE v1430; // rax
  void *v1431; // rbx
  HANDLE v1432; // rax
  void *v1433; // rbx
  HANDLE v1434; // rax
  HANDLE v1435; // rax
  const void **v1436; // r14
  int v1437; // esi
  int v1438; // r9d
  int v1439; // r9d
  unsigned int v1440; // eax
  unsigned int v1441; // ebx
  HANDLE v1442; // rax
  _DWORD *v1443; // rbx
  SIZE_T v1444; // rcx
  SIZE_T v1445; // rcx
  HANDLE v1446; // rax
  int v1447; // eax
  int v1448; // ecx
  unsigned int v1449; // eax
  int v1450; // eax
  unsigned int v1451; // r9d
  unsigned int *v1452; // rcx
  int v1453; // ebx
  unsigned int v1454; // r14d
  int v1455; // ebx
  SIZE_T v1456; // rax
  unsigned int *v1457; // rcx
  int v1458; // ebx
  unsigned int v1459; // r14d
  int v1460; // r9d
  int v1461; // ebx
  SIZE_T v1462; // rax
  int v1463; // ecx
  int v1464; // r10d
  int v1465; // r11d
  unsigned int v1466; // eax
  unsigned int v1467; // ebx
  HANDLE v1468; // rax
  unsigned int *v1469; // rax
  unsigned int *v1470; // rbx
  signed int LastError; // eax
  unsigned int v1472; // edx
  FARPROC ProcAddress; // rax
  int v1474; // eax
  int v1475; // esi
  SIZE_T v1476; // r13
  unsigned int *v1477; // rcx
  unsigned int *v1478; // r9
  SIZE_T v1479; // rsi
  unsigned int *v1480; // rcx
  unsigned int v1481; // r9d
  unsigned int *v1482; // r10
  unsigned int v1483; // r8d
  SIZE_T v1484; // r14
  unsigned int v1485; // ecx
  HANDLE v1486; // rax
  _QWORD *v1487; // rax
  SIZE_T v1488; // rbx
  char *v1489; // r12
  HANDLE v1490; // rax
  void *v1491; // rax
  const void *v1492; // r12
  HANDLE v1493; // rax
  void *v1494; // rax
  void *v1495; // rsi
  HANDLE v1496; // rax
  void *v1497; // rax
  void *v1498; // r14
  HANDLE v1499; // rax
  void *v1500; // r14
  HANDLE v1501; // rax
  void *v1502; // r14
  HANDLE v1503; // rax
  HANDLE v1504; // rax
  _QWORD *v1505; // rbx
  void *v1506; // r14
  HANDLE v1507; // rax
  void *v1508; // r14
  HANDLE v1509; // rax
  void *v1510; // r14
  HANDLE v1511; // rax
  HANDLE v1512; // rax
  void *v1513; // rbx
  unsigned int v1514; // r14d
  __int64 v1515; // rsi
  SIZE_T v1516; // rsi
  void *v1517; // rdx
  void *v1518; // r13
  unsigned __int8 *v1519; // r9
  _BYTE *v1520; // rbx
  unsigned int v1521; // r11d
  int v1522; // r10d
  unsigned int v1523; // r8d
  char v1524; // di
  int v1525; // eax
  int v1526; // ecx
  unsigned int v1527; // r11d
  int v1528; // eax
  int v1529; // ecx
  int v1530; // edi
  char v1531; // r14
  _BYTE *v1532; // rsi
  int v1533; // r14d
  unsigned __int8 *v1534; // r12
  char *v1535; // rbx
  unsigned int v1536; // r13d
  int v1537; // r15d
  int v1538; // r9d
  int v1539; // r8d
  int v1540; // eax
  int v1541; // r9d
  int v1542; // r10d
  int v1543; // r8d
  int v1544; // r11d
  int v1545; // r10d
  unsigned int v1546; // r11d
  int v1547; // r10d
  int v1548; // r11d
  unsigned int v1549; // r10d
  unsigned int v1550; // r11d
  int v1551; // r10d
  int v1552; // r11d
  unsigned int v1553; // r10d
  int v1554; // r11d
  int v1555; // r10d
  unsigned int v1556; // r11d
  int v1557; // r10d
  int v1558; // r11d
  int v1559; // r10d
  int v1560; // r11d
  unsigned int v1561; // r10d
  int v1562; // r11d
  int v1563; // r10d
  int v1564; // r11d
  unsigned int v1565; // r10d
  int v1566; // eax
  int v1567; // r11d
  int v1568; // ecx
  int v1569; // r10d
  int v1570; // r10d
  int v1571; // r11d
  int v1572; // r10d
  int v1573; // r11d
  int v1574; // r10d
  int v1575; // r11d
  SIZE_T m; // rax
  int v1577; // edi
  HANDLE v1578; // rax
  int v1579; // esi
  int v1580; // r11d
  unsigned int v1581; // r11d
  __int64 v1582; // r13
  int v1583; // r11d
  __int64 v1584; // r9
  unsigned int v1585; // r10d
  const void *v1586; // rbx
  unsigned __int64 v1587; // r14
  SIZE_T v1588; // r9
  LPVOID v1589; // r11
  int *v1590; // r9
  unsigned __int64 v1591; // r11
  int v1592; // eax
  unsigned __int64 v1593; // r9
  unsigned int v1594; // r10d
  HANDLE v1595; // rax
  void *v1596; // rbx
  HANDLE v1597; // rax
  void *v1598; // rbx
  HANDLE v1599; // rax
  void *v1600; // rbx
  HANDLE v1601; // rax
  void *v1602; // rbx
  HANDLE v1603; // rax
  HANDLE v1604; // rax
  void *v1605; // rbx
  HANDLE v1606; // rax
  void *v1607; // rbx
  HANDLE v1608; // rax
  void *v1609; // rbx
  HANDLE v1610; // rax
  void *v1611; // rbx
  HANDLE v1612; // rax
  void *v1613; // rbx
  HANDLE v1614; // rax
  HANDLE v1615; // rax
  void *v1616; // rbx
  HANDLE v1617; // rax
  unsigned int *v1618; // rbx
  unsigned int v1619; // r9d
  int v1620; // r10d
  __int64 v1621; // r11
  int *v1622; // rax
  int v1623; // r9d
  int v1624; // r9d
  _QWORD *v1625; // rax
  char v1626; // bl
  DWORD v1627; // eax
  CFilePropSheetPage *v1628; // rcx
  unsigned __int8 v1630; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1631; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1632; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1633; // [rsp+38h] [rbp-D0h]
  size_t pcchLength; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1635; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v1636; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1638; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1639; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1640; // [rsp+70h] [rbp-98h] BYREF
  void *v1641; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1642; // [rsp+80h] [rbp-88h] BYREF
  int v1643; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v1644; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1645; // [rsp+90h] [rbp-78h] BYREF
  int v1646; // [rsp+98h] [rbp-70h] BYREF
  void *Src; // [rsp+A0h] [rbp-68h] BYREF
  void *v1648; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v1649; // [rsp+B0h] [rbp-58h] BYREF
  void *v1650; // [rsp+B8h] [rbp-50h] BYREF
  void *v1651; // [rsp+C0h] [rbp-48h] BYREF
  void *v1652; // [rsp+C8h] [rbp-40h] BYREF
  int v1653; // [rsp+D0h] [rbp-38h]
  LPVOID k; // [rsp+D8h] [rbp-30h] BYREF
  int *v1655; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v1656; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int VolumeFlags; // [rsp+F0h] [rbp-18h] BYREF
  int v1658; // [rsp+F4h] [rbp-14h]
  unsigned int v1659; // [rsp+F8h] [rbp-10h]
  int v1660; // [rsp+FCh] [rbp-Ch]
  int v1661; // [rsp+100h] [rbp-8h]
  int v1662; // [rsp+104h] [rbp-4h]
  int v1663; // [rsp+108h] [rbp+0h]
  int v1664; // [rsp+110h] [rbp+8h]
  unsigned int v1665; // [rsp+118h] [rbp+10h]
  int v1666; // [rsp+120h] [rbp+18h]
  SIZE_T v1667; // [rsp+124h] [rbp+1Ch]
  unsigned int v1668; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v1669; // [rsp+130h] [rbp+28h]
  int v1670; // [rsp+134h] [rbp+2Ch]
  int v1671; // [rsp+138h] [rbp+30h]
  unsigned int v1672; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1673; // [rsp+140h] [rbp+38h]
  unsigned int v1674; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1675; // [rsp+148h] [rbp+40h]
  unsigned int v1676; // [rsp+14Ch] [rbp+44h]
  int v1677; // [rsp+150h] [rbp+48h]
  int v1678; // [rsp+154h] [rbp+4Ch]
  int v1679; // [rsp+158h] [rbp+50h]
  int v1680; // [rsp+15Ch] [rbp+54h]
  int v1681; // [rsp+160h] [rbp+58h]
  int v1682; // [rsp+164h] [rbp+5Ch]
  unsigned int v1683; // [rsp+168h] [rbp+60h]
  int v1684; // [rsp+16Ch] [rbp+64h]
  int v1685; // [rsp+170h] [rbp+68h]
  int v1686; // [rsp+178h] [rbp+70h]
  int v1687; // [rsp+180h] [rbp+78h]
  int v1688; // [rsp+184h] [rbp+7Ch]
  int v1689; // [rsp+188h] [rbp+80h]
  int v1690; // [rsp+18Ch] [rbp+84h]
  SIZE_T v1691; // [rsp+190h] [rbp+88h]
  unsigned int v1692; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v1693; // [rsp+19Ch] [rbp+94h]
  int v1694; // [rsp+1A0h] [rbp+98h]
  int v1695; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v1696; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1697; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1698; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1699; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1700; // [rsp+1B8h] [rbp+B0h]
  int v1701; // [rsp+1BCh] [rbp+B4h]
  int v1702; // [rsp+1C0h] [rbp+B8h]
  int v1703; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1704; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1705; // [rsp+1CCh] [rbp+C4h]
  int v1706; // [rsp+1D0h] [rbp+C8h]
  int v1707; // [rsp+1D4h] [rbp+CCh]
  int v1708; // [rsp+1D8h] [rbp+D0h]
  int v1709; // [rsp+1E0h] [rbp+D8h]
  int v1710; // [rsp+1E8h] [rbp+E0h]
  int v1711; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1712; // [rsp+1F0h] [rbp+E8h]
  int v1713; // [rsp+1F4h] [rbp+ECh]
  int v1714; // [rsp+1F8h] [rbp+F0h]
  int v1715; // [rsp+200h] [rbp+F8h]
  unsigned int v1716; // [rsp+208h] [rbp+100h]
  int v1717; // [rsp+210h] [rbp+108h]
  SIZE_T v1718; // [rsp+214h] [rbp+10Ch]
  unsigned int v1719; // [rsp+21Ch] [rbp+114h] BYREF
  int v1720; // [rsp+220h] [rbp+118h]
  int v1721; // [rsp+224h] [rbp+11Ch]
  int v1722; // [rsp+228h] [rbp+120h]
  unsigned int v1723; // [rsp+22Ch] [rbp+124h] BYREF
  unsigned int v1724; // [rsp+230h] [rbp+128h]
  unsigned int v1725; // [rsp+234h] [rbp+12Ch] BYREF
  unsigned int v1726; // [rsp+238h] [rbp+130h]
  unsigned int v1727; // [rsp+23Ch] [rbp+134h]
  int v1728; // [rsp+240h] [rbp+138h]
  int v1729; // [rsp+244h] [rbp+13Ch]
  int v1730; // [rsp+248h] [rbp+140h]
  unsigned int v1731; // [rsp+24Ch] [rbp+144h]
  int v1732; // [rsp+250h] [rbp+148h]
  int v1733; // [rsp+254h] [rbp+14Ch]
  unsigned int v1734; // [rsp+258h] [rbp+150h]
  int v1735; // [rsp+25Ch] [rbp+154h]
  int v1736; // [rsp+260h] [rbp+158h]
  int v1737; // [rsp+268h] [rbp+160h]
  int v1738; // [rsp+270h] [rbp+168h]
  int v1739; // [rsp+274h] [rbp+16Ch]
  int v1740; // [rsp+278h] [rbp+170h]
  int v1741; // [rsp+27Ch] [rbp+174h]
  SIZE_T v1742; // [rsp+280h] [rbp+178h]
  unsigned int v1743; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v1744; // [rsp+28Ch] [rbp+184h]
  int v1745; // [rsp+290h] [rbp+188h]
  int v1746; // [rsp+294h] [rbp+18Ch]
  unsigned int v1747; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v1748; // [rsp+29Ch] [rbp+194h]
  unsigned int v1749; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1750; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1751; // [rsp+2A8h] [rbp+1A0h]
  int v1752; // [rsp+2ACh] [rbp+1A4h]
  int v1753; // [rsp+2B0h] [rbp+1A8h]
  int v1754; // [rsp+2B4h] [rbp+1ACh]
  unsigned int v1755; // [rsp+2B8h] [rbp+1B0h]
  int v1756; // [rsp+2BCh] [rbp+1B4h]
  int v1757; // [rsp+2C0h] [rbp+1B8h]
  int v1758; // [rsp+2C4h] [rbp+1BCh]
  int v1759; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1760; // [rsp+2CCh] [rbp+1C4h]
  int v1761; // [rsp+2D0h] [rbp+1C8h]
  int v1762; // [rsp+2D4h] [rbp+1CCh]
  int v1763; // [rsp+2D8h] [rbp+1D0h]
  int v1764; // [rsp+2E0h] [rbp+1D8h]
  CFilePropSheetPage *v1765; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1766; // [rsp+2F0h] [rbp+1E8h]
  int *v1767; // [rsp+2F8h] [rbp+1F0h] BYREF
  HMODULE v1768; // [rsp+300h] [rbp+1F8h] BYREF
  void *v1769; // [rsp+308h] [rbp+200h]
  _OWORD *v1770; // [rsp+310h] [rbp+208h]
  unsigned __int64 v1771; // [rsp+318h] [rbp+210h]
  LPVOID lpMem; // [rsp+320h] [rbp+218h]
  int *v1773; // [rsp+328h] [rbp+220h]
  _QWORD *v1774; // [rsp+330h] [rbp+228h]
  _QWORD *v1775; // [rsp+338h] [rbp+230h]
  __int64 v1776; // [rsp+340h] [rbp+238h]
  unsigned __int64 v1777; // [rsp+348h] [rbp+240h]
  char *v1778; // [rsp+350h] [rbp+248h]
  __int64 *v1779; // [rsp+358h] [rbp+250h]
  __int64 v1780; // [rsp+360h] [rbp+258h]
  _OWORD *v1781; // [rsp+368h] [rbp+260h]
  __int64 v1782; // [rsp+370h] [rbp+268h]
  void *v1783; // [rsp+378h] [rbp+270h]
  void *v1784; // [rsp+380h] [rbp+278h]
  HMODULE phModule; // [rsp+388h] [rbp+280h] BYREF
  void *v1786; // [rsp+390h] [rbp+288h]
  unsigned __int64 v1787; // [rsp+398h] [rbp+290h]
  int *v1788; // [rsp+3A0h] [rbp+298h]
  _QWORD *v1789; // [rsp+3A8h] [rbp+2A0h]
  __int64 v1790; // [rsp+3B0h] [rbp+2A8h]
  _DWORD *v1791; // [rsp+3B8h] [rbp+2B0h]
  void *v1792; // [rsp+3C0h] [rbp+2B8h]
  unsigned int *v1793; // [rsp+3C8h] [rbp+2C0h]
  _DWORD *v1794; // [rsp+3D0h] [rbp+2C8h]
  _OWORD *v1795; // [rsp+3D8h] [rbp+2D0h]
  _QWORD *v1796; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1797; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v1798; // [rsp+3F0h] [rbp+2E8h]
  LPVOID v1799; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1800; // [rsp+400h] [rbp+2F8h]
  LPVOID v1801; // [rsp+408h] [rbp+300h]
  SIZE_T v1802; // [rsp+410h] [rbp+308h]
  __int64 *v1803; // [rsp+418h] [rbp+310h]
  __int64 v1804; // [rsp+420h] [rbp+318h]
  _OWORD *v1805; // [rsp+428h] [rbp+320h]
  __int64 v1806; // [rsp+430h] [rbp+328h]
  void *v1807; // [rsp+438h] [rbp+330h]
  void *v1808; // [rsp+440h] [rbp+338h]
  HMODULE hModule; // [rsp+448h] [rbp+340h] BYREF
  DirectUI *v1810; // [rsp+450h] [rbp+348h]
  int *v1811; // [rsp+458h] [rbp+350h]
  _QWORD *v1812; // [rsp+460h] [rbp+358h]
  __int64 v1813; // [rsp+468h] [rbp+360h]
  int *v1814; // [rsp+470h] [rbp+368h] BYREF
  _OWORD *v1815; // [rsp+478h] [rbp+370h]
  _QWORD *v1816; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1817; // [rsp+488h] [rbp+380h]
  unsigned __int64 v1818; // [rsp+490h] [rbp+388h]
  LPVOID v1819; // [rsp+498h] [rbp+390h]
  unsigned __int64 v1820; // [rsp+4A0h] [rbp+398h]
  LPVOID v1821; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1822; // [rsp+4B0h] [rbp+3A8h]
  __int64 *v1823; // [rsp+4B8h] [rbp+3B0h]
  __int64 v1824; // [rsp+4C0h] [rbp+3B8h]
  _OWORD *v1825; // [rsp+4C8h] [rbp+3C0h]
  __int64 v1826; // [rsp+4D0h] [rbp+3C8h]
  SIZE_T v1827; // [rsp+4D8h] [rbp+3D0h]
  SIZE_T v1828; // [rsp+4E0h] [rbp+3D8h]
  HMODULE v1829; // [rsp+4E8h] [rbp+3E0h] BYREF
  DirectUI *v1830; // [rsp+4F0h] [rbp+3E8h]
  int *v1831; // [rsp+4F8h] [rbp+3F0h]
  _QWORD *v1832; // [rsp+500h] [rbp+3F8h]
  __int64 v1833; // [rsp+508h] [rbp+400h]
  _DWORD *v1834; // [rsp+510h] [rbp+408h]
  void *v1835; // [rsp+518h] [rbp+410h]
  unsigned int *v1836; // [rsp+520h] [rbp+418h]
  _DWORD *v1837; // [rsp+528h] [rbp+420h]
  _OWORD *v1838; // [rsp+530h] [rbp+428h]
  _QWORD *v1839; // [rsp+538h] [rbp+430h]
  unsigned __int64 v1840; // [rsp+540h] [rbp+438h]
  unsigned __int64 v1841; // [rsp+548h] [rbp+440h]
  LPVOID v1842; // [rsp+550h] [rbp+448h]
  unsigned __int64 v1843; // [rsp+558h] [rbp+450h]
  LPVOID v1844; // [rsp+560h] [rbp+458h]
  SIZE_T v1845; // [rsp+568h] [rbp+460h]
  __int64 *v1846; // [rsp+570h] [rbp+468h]
  __int64 v1847; // [rsp+578h] [rbp+470h]
  _OWORD *v1848; // [rsp+580h] [rbp+478h]
  __int64 v1849; // [rsp+588h] [rbp+480h]
  SIZE_T v1850; // [rsp+590h] [rbp+488h]
  SIZE_T v1851; // [rsp+598h] [rbp+490h]
  unsigned int v1852; // [rsp+5A0h] [rbp+498h]
  unsigned int Size[3]; // [rsp+5A4h] [rbp+49Ch] BYREF
  LPVOID v1854[2]; // [rsp+5B0h] [rbp+4A8h]
  unsigned int v1855; // [rsp+5C0h] [rbp+4B8h]
  unsigned int v1856[3]; // [rsp+5C4h] [rbp+4BCh] BYREF
  LPVOID v1857[2]; // [rsp+5D0h] [rbp+4C8h]
  unsigned int v1858; // [rsp+5E0h] [rbp+4D8h]
  unsigned int v1859[3]; // [rsp+5E4h] [rbp+4DCh] BYREF
  LPVOID v1860[2]; // [rsp+5F0h] [rbp+4E8h]
  unsigned int v1861; // [rsp+600h] [rbp+4F8h]
  unsigned int v1862[3]; // [rsp+604h] [rbp+4FCh] BYREF
  LPVOID v1863[2]; // [rsp+610h] [rbp+508h]
  _QWORD v1864[2]; // [rsp+620h] [rbp+518h] BYREF
  int v1865; // [rsp+630h] [rbp+528h]
  unsigned __int64 v1866; // [rsp+634h] [rbp+52Ch]
  _QWORD v1867[2]; // [rsp+640h] [rbp+538h] BYREF
  int v1868; // [rsp+650h] [rbp+548h]
  unsigned __int64 v1869; // [rsp+654h] [rbp+54Ch]
  _QWORD v1870[2]; // [rsp+660h] [rbp+558h] BYREF
  int v1871; // [rsp+670h] [rbp+568h]
  unsigned __int64 v1872; // [rsp+674h] [rbp+56Ch]
  _QWORD v1873[2]; // [rsp+680h] [rbp+578h] BYREF
  int v1874; // [rsp+690h] [rbp+588h]
  unsigned int v1875; // [rsp+694h] [rbp+58Ch]
  int v1876; // [rsp+698h] [rbp+590h]
  LPVOID v1877; // [rsp+6A0h] [rbp+598h]
  void *v1878; // [rsp+6A8h] [rbp+5A0h]
  void *v1879; // [rsp+6B0h] [rbp+5A8h]
  LPVOID v1880; // [rsp+6B8h] [rbp+5B0h] BYREF
  int *v1881; // [rsp+6C0h] [rbp+5B8h] BYREF
  LPVOID v1882; // [rsp+6C8h] [rbp+5C0h]
  WCHAR szVolumeName[264]; // [rsp+6D8h] [rbp+5D0h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1765 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = v4 + 48;
  v6 = (const unsigned __int16 **)((char *)this + 24);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 3,
    0LL);
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), 0LL, (char *)this + 24, v5, 0) )
  {
    v7 = (_OWORD *)((char *)this + 64);
    v8 = (_OWORD *)(*((_QWORD *)this + 161) + 48LL);
    v9 = 4LL;
    do
    {
      *v7 = *v8;
      v7[1] = v8[1];
      v7[2] = v8[2];
      v7[3] = v8[3];
      v7[4] = v8[4];
      v7[5] = v8[5];
      v7[6] = v8[6];
      v7 += 8;
      v10 = v8[7];
      v8 += 8;
      *(v7 - 1) = v10;
      --v9;
    }
    while ( v9 );
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v11 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), 0);
    *((_QWORD *)this + 4) = v11;
    if ( v11 )
    {
      VolumeFlags = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v11, 0, 0LL, 0, &VolumeFlags) >= 0 && (VolumeFlags & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v13 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v14 = &pszStart;
      if ( *v6 )
        v14 = *v6;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v14, szVolumeName, v12) < 0 )
      {
        if ( !*((_DWORD *)this + 2) )
        {
          v15 = &pszStart;
          if ( *v6 )
            v15 = *v6;
          if ( (unsigned int)PathIsShortcut(v15, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
            *((_DWORD *)this + 296) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 1;
      }
    }
    if ( *v6 )
      v13 = (char *)*v6;
    VolumeFlags = GetVolumeFlags(v13, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v1756 = 0;
    v1757 = 0;
    v1767 = 0LL;
    v1758 = 0;
    v1639 = 0LL;
    v1759 = 0;
    v1760 = 0;
    v1878 = LocalAlloc(0x40u, 4uLL);
    v16 = v1878;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1639);
    v1658 = -1;
    v17 = -1073741801;
    v18 = -2147024882;
    if ( !v16 )
    {
      v1639 = 0LL;
      v17 = -2147024882;
LABEL_25:
      v19 = v1658;
LABEL_26:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1639);
      if ( v17 >= 0 && v19 == 4 )
        v1756 = *v1767;
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1767);
      LODWORD(v817) = 0;
      v1814 = 0LL;
      v1705 = 0;
      v1651 = 0LL;
      v1706 = 0;
      v1659 = 0;
      v1650 = LocalAlloc(0x40u, 4uLL);
      v818 = v1650;
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1651);
      if ( !v818 )
      {
        v1651 = 0LL;
        goto LABEL_1026;
      }
      v1651 = v818;
      *(_QWORD *)&v1859[1] = 0LL;
      *(_OWORD *)v1860 = 0LL;
      v1815 = &unk_1806D5960;
      v820 = 0LL;
      v821 = 0LL;
      v1707 = 0;
      v1708 = 0;
      ProcessHeap = GetProcessHeap();
      v823 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
      if ( !v823 )
      {
LABEL_1032:
        v18 = -1073741801;
        v817 = 0LL;
        LODWORD(v1639) = -1073741801;
        goto LABEL_1053;
      }
      v824 = v1815;
      v820 = v823;
      k = v823;
      *v823 = *v1815;
      v823[1] = v824[1];
      v823[2] = v824[2];
      v823[3] = v824[3];
      v823[4] = v824[4];
      v823[5] = v824[5];
      v823[6] = v824[6];
      v823[7] = v824[7];
      v823[8] = v824[8];
      v823[9] = v824[9];
      v1816 = &unk_1806D58B8;
      v825 = GetProcessHeap();
      v826 = HeapAlloc(v825, 8u, 8uLL);
      v821 = v826;
      if ( !v826 )
      {
        v821 = 0LL;
        goto LABEL_1032;
      }
      v1880 = v826;
      *v826 = *v1816;
      v1817 = __rdtsc();
      LODWORD(pcchLength) = 0;
      v827 = RtlUIntAdd(4u, 4, (unsigned int *)&v1635);
      v828 = v1643;
      v18 = v827;
      LODWORD(v1639) = v827;
      if ( v827 >= 0 )
        v828 = v1635;
      v1643 = v828;
      if ( v827 < 0 )
        goto LABEL_1052;
      v829 = RtlUIntAdd(0, v828, (unsigned int *)&pcchLength);
      v18 = v829 | 0x10000000;
      LODWORD(v1639) = v829 | 0x10000000;
      if ( v829 < 0 )
        goto LABEL_1052;
      v831 = RtlUIntAdd(v830, 160, (unsigned int *)&v1643);
      LODWORD(v1639) = v831;
      v18 = v831;
      if ( v831 >= 0 )
        v832 = v1643;
      v1643 = v832;
      if ( v831 < 0 )
        goto LABEL_1052;
      v833 = RtlUIntAdd(pcchLength, v832, (unsigned int *)&pcchLength);
      v18 = v835 | v833;
      LODWORD(v1639) = v835 | v833;
      if ( (v835 | v833) < 0 )
        goto LABEL_1052;
      v836 = RtlUIntAdd(v834, v834 + 4, (unsigned int *)&v1643);
      LODWORD(v1639) = v836;
      v18 = v836;
      if ( v836 >= 0 )
        v837 = v1643;
      v1643 = v837;
      if ( v836 < 0 )
        goto LABEL_1052;
      v838 = RtlUIntAdd(pcchLength, v837, (unsigned int *)&pcchLength);
      v18 = v840 | v838;
      LODWORD(v1639) = v840 | v838;
      if ( (v840 | v838) < 0 )
        goto LABEL_1052;
      v841 = RtlUIntAdd(v839, v839 + 4, (unsigned int *)&v1643);
      LODWORD(v1639) = v841;
      v18 = v841;
      if ( v841 >= 0 )
        v842 = v1643;
      v1643 = v842;
      if ( v841 < 0
        || (v843 = RtlUIntAdd(pcchLength, v842, (unsigned int *)&pcchLength),
            v18 = v845 | v843,
            LODWORD(v1639) = v845 | v843,
            (v845 | v843) < 0) )
      {
LABEL_1052:
        v817 = 0LL;
        goto LABEL_1053;
      }
      if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v844, (size_t *)&Src) < 0 )
      {
        v18 = -1073741762;
LABEL_1051:
        LODWORD(v1639) = v18;
        goto LABEL_1052;
      }
      v882 = RtlUIntAdd(v846, 2 * ((int)Src + 1), (unsigned int *)&v1643);
      LODWORD(v1639) = v882;
      v18 = v882;
      if ( v882 >= 0 )
        v883 = v1643;
      v1643 = v883;
      if ( v882 < 0 )
        goto LABEL_1052;
      v884 = RtlUIntAdd(pcchLength, v883, (unsigned int *)&pcchLength);
      v18 = v884 | 0x10000000;
      LODWORD(v1639) = v884 | 0x10000000;
      if ( v884 < 0 )
        goto LABEL_1052;
      v886 = RtlUIntAdd(v885, v885, (unsigned int *)&v1643);
      LODWORD(v1639) = v886;
      v18 = v886;
      if ( v886 >= 0 )
        v887 = v1643;
      v1643 = v887;
      if ( v886 < 0 )
        goto LABEL_1052;
      v888 = RtlUIntAdd(pcchLength, v887, (unsigned int *)&pcchLength);
      v18 = v890 | v888;
      LODWORD(v1639) = v890 | v888;
      if ( (v890 | v888) < 0 )
        goto LABEL_1052;
      v891 = RtlUIntAdd(v889, v889, (unsigned int *)&v1643);
      LODWORD(v1639) = v891;
      v18 = v891;
      if ( v891 >= 0 )
        v892 = v1643;
      v1643 = v892;
      if ( v891 < 0 )
        goto LABEL_1052;
      v893 = RtlUIntAdd(pcchLength, v892, (unsigned int *)&pcchLength);
      v18 = v894 | v893;
      LODWORD(v1639) = v894 | v893;
      if ( (v894 | v893) < 0 )
        goto LABEL_1052;
      v1859[0] = pcchLength;
      v895 = pcchLength;
      v896 = GetProcessHeap();
      v897 = HeapAlloc(v896, 8u, v895);
      if ( !v897 )
      {
        v18 = -1073741801;
        goto LABEL_1051;
      }
      *(_QWORD *)&v1859[1] = v897;
      v1858 = 0;
      v1709 = 0;
      v18 = RtlULongLongAdd((unsigned __int64)v897, 4LL, (unsigned __int64 *)&v1648);
      LODWORD(v1639) = v18;
      if ( v18 < 0 )
        goto LABEL_1052;
      if ( v898 + 2 > (unsigned int *)((char *)v898 + v1859[0]) )
      {
LABEL_1096:
        v18 = -1073741789;
        goto LABEL_1051;
      }
      v900 = v1648;
      *v898 = v899;
      *v900 = v1709;
      v901 = ++v1858;
      if ( *(_QWORD *)&v1859[1] )
      {
        v905 = *(int **)&v1859[1];
        Src = *(void **)&v1859[1];
        if ( !v901 )
        {
LABEL_1109:
          LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v905, 4LL, (unsigned __int64 *)&v1648);
          v18 = v1639;
          if ( (v1639 & 0x80000000) != 0LL )
            goto LABEL_1114;
          if ( (unsigned __int64)(v911 + 41) <= *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
          {
            v912 = v1648;
            v913 = v903 + 124;
            *v911 = 160;
            *v912 = *v823;
            v912[1] = v823[1];
            v912[2] = v823[2];
            v912[3] = v823[3];
            v912[4] = v823[4];
            v912[5] = v823[5];
            v912[6] = v823[6];
            *(_OWORD *)((char *)v912 + v913 - 16) = v823[7];
            *(_OWORD *)((char *)v912 + v913) = *(_OWORD *)((char *)v823 + v913);
            *(_OWORD *)((char *)v912 + v913 + 16) = *(_OWORD *)((char *)v823 + v913 + 16);
            ++v1858;
            goto LABEL_1114;
          }
          goto LABEL_1096;
        }
        while ( 1 )
        {
          v906 = RtlUIntAdd(4u, *v905, (unsigned int *)&pcchLength);
          LODWORD(v1639) = v906;
          v18 = v906;
          if ( v906 >= 0 )
            v909 = pcchLength;
          v1710 = v909;
          if ( v906 < 0 )
            break;
          LODWORD(v1639) = RtlULongLongAdd(v908, v909, (unsigned __int64 *)&Src);
          v18 = v1639;
          if ( (v1639 & 0x80000000) != 0LL )
          {
            v903 = 4;
            goto LABEL_1114;
          }
          v905 = (int *)Src;
          if ( v910 + 1 >= v1858 )
            goto LABEL_1109;
        }
        v903 = v907;
LABEL_1114:
        v817 = 0LL;
      }
      else
      {
        v902 = RtlUIntAdd(v899, 160, (unsigned int *)&pcchLength);
        v904 = v1710;
        v817 = 0LL;
        LODWORD(v1639) = v902;
        v18 = v902;
        if ( v902 >= 0 )
          v904 = pcchLength;
        v1710 = v904;
        if ( v902 >= 0 )
        {
          LODWORD(v1639) = RtlUIntAdd(v1859[0], v904, v1859);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            ++v1858;
            goto LABEL_1116;
          }
        }
      }
      if ( v18 < 0 )
        goto LABEL_1053;
LABEL_1116:
      if ( *(_QWORD *)&v1859[1] )
      {
        v917 = *(int **)&v1859[1];
        Src = *(void **)&v1859[1];
        if ( v1858 )
        {
          while ( 1 )
          {
            v918 = RtlUIntAdd(4u, *v917, (unsigned int *)&pcchLength);
            LODWORD(v1639) = v918;
            v18 = v918;
            if ( v918 >= 0 )
              v921 = pcchLength;
            v1711 = v921;
            if ( v918 < 0 )
            {
              v915 = v919;
              goto LABEL_1135;
            }
            LODWORD(v1639) = RtlULongLongAdd(v920, v921, (unsigned __int64 *)&Src);
            v18 = v1639;
            if ( (v1639 & 0x80000000) != 0LL )
              break;
            v917 = (int *)Src;
            if ( v922 + 1 >= v1858 )
              goto LABEL_1128;
          }
          v915 = 4;
        }
        else
        {
LABEL_1128:
          LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v917, 4LL, (unsigned __int64 *)&v1648);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v923 + 3) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
              goto LABEL_1130;
            v924 = v1648;
            *v923 = 8;
            *v924 = *v821;
            ++v1858;
          }
        }
LABEL_1135:
        if ( v18 < 0 )
          goto LABEL_1053;
      }
      else
      {
        v914 = RtlUIntAdd(v903, 8, (unsigned int *)&pcchLength);
        v916 = v1711;
        v18 = v914;
        LODWORD(v1639) = v914;
        if ( v914 >= 0 )
          v916 = pcchLength;
        v1711 = v916;
        if ( v914 < 0 )
          goto LABEL_1135;
        LODWORD(v1639) = RtlUIntAdd(v1859[0], v916, v1859);
        v18 = v1639;
        if ( (v1639 & 0x80000000) != 0LL )
          goto LABEL_1135;
        ++v1858;
      }
      v1818 = v1817;
      if ( *(_QWORD *)&v1859[1] )
      {
        v927 = *(int **)&v1859[1];
        Src = *(void **)&v1859[1];
        if ( v1858 )
        {
          while ( 1 )
          {
            v928 = RtlUIntAdd(4u, *v927, (unsigned int *)&pcchLength);
            LODWORD(v1639) = v928;
            v18 = v928;
            if ( v928 >= 0 )
              v930 = pcchLength;
            v1712 = v930;
            if ( v928 < 0 )
              break;
            LODWORD(v1639) = RtlULongLongAdd(v929, v930, (unsigned __int64 *)&Src);
            v18 = v1639;
            if ( (v1639 & 0x80000000) != 0LL )
              break;
            v927 = (int *)Src;
            if ( v931 + 1 >= v1858 )
              goto LABEL_1148;
          }
        }
        else
        {
LABEL_1148:
          LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v927, 4LL, (unsigned __int64 *)&v1648);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v932 + 3) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
              goto LABEL_1130;
            v933 = v1648;
            *v932 = 8;
            *v933 = v1818;
            ++v1858;
          }
        }
      }
      else
      {
        v925 = RtlUIntAdd(v915, 8, (unsigned int *)&pcchLength);
        v926 = v1712;
        v18 = v925;
        LODWORD(v1639) = v925;
        if ( v925 >= 0 )
          v926 = (unsigned int)pcchLength;
        v1712 = v926;
        if ( v925 >= 0 )
        {
          LODWORD(v1639) = RtlUIntAdd(v1859[0], v926, v1859);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            ++v1858;
            goto LABEL_1152;
          }
        }
      }
      if ( v18 < 0 )
        goto LABEL_1053;
LABEL_1152:
      if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v926, (size_t *)&Src) < 0 )
      {
        v18 = -1073741762;
        goto LABEL_1131;
      }
      LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
      v18 = v1639;
      if ( (v1639 & 0x80000000) == 0LL )
      {
        if ( 2 * (_DWORD)Src )
        {
          if ( !*(_QWORD *)&v1859[1] )
          {
            v934 = RtlUIntAdd(4u, 2 * (int)Src, (unsigned int *)&pcchLength);
            v935 = v1713;
            v18 = v934;
            LODWORD(v1639) = v934;
            if ( v934 >= 0 )
              v935 = pcchLength;
            v1713 = v935;
            if ( v934 >= 0 )
            {
              LODWORD(v1639) = RtlUIntAdd(v1859[0], v935, v1859);
              v18 = v1639;
              if ( (v1639 & 0x80000000) == 0LL )
              {
                ++v1858;
                v18 = 0;
                LODWORD(v1639) = 0;
              }
            }
            goto LABEL_1174;
          }
          v936 = 0;
          v937 = *(int **)&v1859[1];
          Src = *(void **)&v1859[1];
          if ( v1858 )
          {
            do
            {
              v938 = RtlUIntAdd(4u, *v937, (unsigned int *)&pcchLength);
              LODWORD(v1639) = v938;
              v18 = v938;
              if ( v938 >= 0 )
                v940 = pcchLength;
              v1713 = v940;
              if ( v938 < 0 )
                goto LABEL_1174;
              LODWORD(v1639) = RtlULongLongAdd(v939, v940, (unsigned __int64 *)&Src);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1174;
              v937 = (int *)Src;
            }
            while ( ++v936 < v1858 );
          }
          LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v937, 4LL, (unsigned __int64 *)&v1648);
          v18 = v1639;
          if ( (v1639 & 0x80000000) != 0LL )
            goto LABEL_1174;
          if ( (unsigned __int64)v941 + v942 + 4 <= *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
          {
            v943 = v1648;
            *v941 = v942;
            memcpy_0(v943, L"feclient-EfsEnabledBasic", (unsigned int)v942);
            ++v1858;
            goto LABEL_1174;
          }
          v18 = -1073741789;
        }
        else
        {
          v18 = -1073741811;
        }
        LODWORD(v1639) = v18;
      }
LABEL_1174:
      if ( v18 < 0 )
        goto LABEL_1053;
      v1714 = v1706;
      if ( *(_QWORD *)&v1859[1] )
      {
        v947 = *(int **)&v1859[1];
        Src = *(void **)&v1859[1];
        if ( v1858 )
        {
          while ( 1 )
          {
            v948 = RtlUIntAdd(4u, *v947, (unsigned int *)&pcchLength);
            LODWORD(v1639) = v948;
            v18 = v948;
            if ( v948 >= 0 )
              v950 = pcchLength;
            v1715 = v950;
            if ( v948 < 0 )
              break;
            LODWORD(v1639) = RtlULongLongAdd(v949, v950, (unsigned __int64 *)&Src);
            v18 = v1639;
            if ( (v1639 & 0x80000000) != 0LL )
              break;
            v947 = (int *)Src;
            if ( v951 + 1 >= v1858 )
              goto LABEL_1187;
          }
          v945 = 4;
        }
        else
        {
LABEL_1187:
          LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v947, 4LL, (unsigned __int64 *)&v1648);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v952 + 2) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
              goto LABEL_1130;
            v953 = v1648;
            *v952 = v945;
            *v953 = v1714;
            ++v1858;
          }
        }
      }
      else
      {
        v944 = RtlUIntAdd(4u, 4, (unsigned int *)&pcchLength);
        v946 = v1715;
        v18 = v944;
        LODWORD(v1639) = v944;
        if ( v944 >= 0 )
          v946 = pcchLength;
        v1715 = v946;
        if ( v944 >= 0 )
        {
          LODWORD(v1639) = RtlUIntAdd(v1859[0], v946, v1859);
          v18 = v1639;
          if ( (v1639 & 0x80000000) == 0LL )
          {
            ++v1858;
LABEL_1192:
            v1716 = v945;
            if ( !*(_QWORD *)&v1859[1] )
            {
              v954 = RtlUIntAdd(v945, v945, (unsigned int *)&pcchLength);
              v956 = v1717;
              v18 = v954;
              LODWORD(v1639) = v954;
              if ( v954 >= 0 )
                v956 = pcchLength;
              v1717 = v956;
              if ( v954 < 0 )
                goto LABEL_1209;
              LODWORD(v1639) = RtlUIntAdd(v1859[0], v956, v1859);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1209;
              ++v1858;
LABEL_1210:
              v965 = RtlUIntAdd(v955, v955, (unsigned int *)&pcchLength);
              v967 = v1644;
              v18 = v965;
              LODWORD(v1639) = v965;
              if ( v965 >= 0 )
                v967 = pcchLength;
              v1644 = v967;
              if ( v965 < 0 )
                goto LABEL_1235;
              LODWORD(pcchLength) = v967;
              v968 = RtlUIntAdd(v966, 8, &v1644);
              LODWORD(v1639) = v968;
              v970 = v969;
              v18 = v968;
              if ( v968 >= 0 )
                v970 = v1644;
              v1644 = v970;
              if ( v968 < 0 )
                goto LABEL_1235;
              LODWORD(v1639) = RtlUIntAdd(v969, v970, (unsigned int *)&pcchLength);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v972 = RtlUIntAdd(v971, v971, &v1644);
              LODWORD(v1639) = v972;
              v18 = v972;
              if ( v972 >= 0 )
                v973 = v1644;
              v1644 = v973;
              if ( v972 < 0 )
                goto LABEL_1235;
              LODWORD(v1639) = RtlUIntAdd(pcchLength, v973, (unsigned int *)&pcchLength);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v975 = RtlUIntAdd(v974, v974, &v1644);
              LODWORD(v1639) = v975;
              v18 = v975;
              if ( v975 >= 0 )
                v976 = v1644;
              v1644 = v976;
              if ( v975 < 0 )
                goto LABEL_1235;
              LODWORD(v1639) = RtlUIntAdd(pcchLength, v976, (unsigned int *)&pcchLength);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v978 = RtlUIntAdd(v977, v977, &v1644);
              LODWORD(v1639) = v978;
              v18 = v978;
              if ( v978 >= 0 )
                v979 = v1644;
              v1644 = v979;
              if ( v978 < 0 )
                goto LABEL_1235;
              LODWORD(v1639) = RtlUIntAdd(pcchLength, v979, (unsigned int *)&pcchLength);
              v18 = v1639;
              if ( (v1639 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v981 = RtlUIntAdd(v980, v980, &v1644);
              LODWORD(v1639) = v981;
              v18 = v981;
              if ( v981 >= 0 )
                v982 = v1644;
              v1644 = v982;
              if ( v981 < 0 )
              {
LABEL_1235:
                v983 = v1644;
              }
              else
              {
                v18 = RtlUIntAdd(pcchLength, v982, (unsigned int *)&pcchLength);
                LODWORD(v1639) = v18;
                v983 = v1644;
                if ( v18 >= 0 )
                  v983 = pcchLength;
              }
              LODWORD(pcchLength) = v983;
              if ( v18 < 0 )
                goto LABEL_1053;
              Src = 0LL;
              v984 = 0;
              v1819 = 0LL;
              v1882 = 0LL;
              v985 = 0;
              LODWORD(v1635) = 0;
              v1656 = 0LL;
              v1718 = 0LL;
              v1641 = 0LL;
              v1640 = 0LL;
              v1820 = __rdtsc();
              v1719 = 8;
              v987 = RtlUIntAdd(8u, v1859[0], &v1719);
              if ( v987 >= 0 )
              {
                v988 = (v1719 + 7) & 0xFFFFFFF8;
                if ( v988 >= v1719 )
                {
                  v1719 = (v1719 + 7) & 0xFFFFFFF8;
                  v989 = v988;
                  v990 = GetProcessHeap();
                  v991 = HeapAlloc(v990, 8u, v989);
                  if ( v991 )
                  {
                    v1638 = (SIZE_T)v991;
                    *v991 = v1858;
                    v987 = RtlULongLongAdd((unsigned __int64)v991, 4LL, &v1638);
                    if ( v987 < 0
                      || (v993 = v1638, *(_DWORD *)v1638 = v1859[0],
                                        v987 = RtlULongLongAdd(v993, v992, &v1638),
                                        v987 < 0) )
                    {
                      v986 = 0LL;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v991 + v1719 - 8) = v1820;
                      memcpy_0((void *)v1638, *(const void **)&v1859[1], v1859[0]);
                      v984 = v1719;
                      v986 = v991;
                      Src = v991;
                      v991 = 0LL;
                    }
                    if ( v991 )
                    {
                      v994 = GetProcessHeap();
                      HeapFree(v994, 0, v991);
                      v986 = Src;
                    }
                  }
                  else
                  {
                    v987 = -1073741801;
                    v986 = 0LL;
                  }
                }
                else
                {
                  v987 = -1073741675;
                }
              }
              v18 = v987 | 0x10000000;
              LODWORD(v1639) = v18;
              if ( v18 < 0 )
              {
                v1113 = 0LL;
                goto LABEL_1368;
              }
              v1821 = 0LL;
              v1638 = 0LL;
              if ( v986 )
              {
                v996 = v984;
                v997 = 0LL;
                v1649 = v996;
                if ( v996 && (v998 = DirectUI::HAlloc((DirectUI *)(v996 + 8)), v1879 = v998, (v999 = v998) != 0LL) )
                {
                  v1000 = (unsigned __int8 *)Src;
                  v1001 = 0;
                  for ( i = 0LL; i < v996; ++i )
                    v1001 ^= *((_BYTE *)Src + i);
                  v1632 = v1001;
                  v1003 = v998;
                  v1877 = (LPVOID)0xC81ECB17B1B54A58LL;
                  LODWORD(v1639) = 0;
                  v1004 = -1;
                  LODWORD(v1645) = 0;
                  v1005 = 0;
                  v1006 = v996 & 7;
                  if ( (v996 & 7) != 0 )
                  {
                    LODWORD(v1639) = 0;
                    v1007 = 0;
                    LODWORD(v1645) = 0;
                    v1008 = 56;
                    do
                    {
                      v1009 = *v1000++;
                      if ( v1007 >= 4 )
                      {
                        v1010 = v1645;
                        LODWORD(v997) = (v1009 << v1008) | (unsigned int)v997;
                      }
                      else
                      {
                        v1010 = (v1009 << (v1008 - 32)) | v1645;
                        LODWORD(v1645) = v1010;
                      }
                      ++v1007;
                      v1008 -= 8;
                    }
                    while ( v1007 < (int)v1006 );
                    LODWORD(v1639) = (_DWORD)v997;
                    v1005 = v1010 ^ 0xB17A307A;
                    v1011 = (unsigned int)v997 ^ 0x42F6B18D;
                    v1012 = 0;
                    v1013 = v1010 ^ 0xB17A307A;
                    v1014 = v1011;
                    if ( (v996 & 7) != 0 )
                    {
                      do
                      {
                        v1878 = v1003 + 1;
                        if ( v1012 >= 4 )
                        {
                          v1014 = __ROL4__(v1014, 8);
                          v1015 = v1014;
                        }
                        else
                        {
                          v1013 = __ROL4__(v1013, 8);
                          v1015 = v1013;
                        }
                        *v1003 = v1015;
                        ++v1012;
                        v1003 = v1878;
                      }
                      while ( v1012 < (int)v1006 );
                    }
                    if ( v1006 <= 4 )
                    {
                      v1004 = 0;
                      if ( v1006 < 4 )
                        v1005 = v1005 >> (8 * (4 - v1006)) << (8 * (4 - v1006));
                    }
                    else
                    {
                      v1004 = v1011 >> (8 * (8 - v1006)) << (8 * (8 - v1006));
                    }
                  }
                  v1016 = v996 >> 3;
                  if ( v996 >> 3 )
                  {
                    v1017 = v1003 + 7;
                    v1018 = HIDWORD(v1877);
                    v1019 = v1000 + 2;
                    v1020 = v1639;
                    v1021 = v1645;
                    LODWORD(v1636) = WORD1(v1877);
                    v1022 = WORD2(v1877);
                    do
                    {
                      v1023 = v1019[1] | ((*v1019 | ((*(v1019 - 1) | (*(v1019 - 2) << 8)) << 8)) << 8);
                      v1024 = v1019[5] | ((v1019[4] | ((v1019[3] | (v1019[2] << 8)) << 8)) << 8);
                      v1878 = v1019 + 8;
                      v1025 = v1024 ^ v1004;
                      v1026 = v1023 ^ v1018 ^ (v1025 - 19032) ^ v1005;
                      v1027 = (__ROR4__(v1026, 7) + WORD1(v1877) * __ROR4__(v1026 ^ v1018, 15)) ^ v1025;
                      v1028 = (v1022 * __ROR4__(v1027 - 1313519016, 9) - __ROR4__(v1027, 10)) ^ v1026;
                      v1029 = (__ROL4__(v1028, 5) + HIWORD(v1877) * __ROL4__(v1028 ^ v1022, 4)) ^ v1027;
                      v1030 = (v1018 - (v1029 ^ 0xB1B54A58)) ^ v1028;
                      v1031 = (WORD1(v1877) * (v1030 - 19032) - (v1030 >> 6)) ^ v1029;
                      v1032 = (19032 * (v1022 ^ __ROR4__(v1031, 15))) ^ v1030;
                      v1033 = (v1022 * (HIWORD(v1877) + __ROR4__(~v1032, 3))) ^ v1031;
                      v1034 = (v1033 - v1018 - 19032) ^ v1032;
                      v1035 = ((_DWORD)v1636 * (v1034 ^ HIWORD(v1877))) ^ __ROR4__(v1034, 10) ^ v1033;
                      v1036 = __ROR4__(v1035, 3) ^ (v1022 * __ROL4__(v1035 ^ 0x4A58, 6)) ^ v1034;
                      v1037 = (19032 * (__ROR4__(v1036, 15) - HIWORD(v1877))) ^ v1035;
                      v1038 = (v1037 >> 15) ^ (19032 * __ROL4__(v1037 - v1022, 3)) ^ (v1037 >> 1) ^ (19032 * (v1037 ^ HIWORD(v1877))) ^ v1036;
                      v1039 = (WORD1(v1877) * (v1038 - v1022) - (v1038 >> 13)) ^ v1037;
                      v1040 = __ROR4__(v1039, 11) ^ (v1022 * __ROR4__(-1313519016 - v1039, 9)) ^ v1038;
                      v1041 = (v1040 + 1313519016 - HIWORD(v1877)) ^ v1039;
                      v1042 = (19032 * (v1041 ^ WORD1(v1877)) - __ROR4__(v1041, 7)) ^ v1040;
                      v1043 = (WORD1(v1877) * __ROL4__(v1042 ^ HIWORD(v1877), 4) - __ROR4__(v1042, 16)) ^ v1041;
                      v1044 = (__ROR4__(v1043, 4) + v1022 * __ROR4__(-1313519016 - v1043, 10)) ^ v1042;
                      v1045 = __ROR4__(v1044, 9) ^ (HIWORD(v1877) * __ROR4__(v1044 + 1313519016, 4)) ^ v1043;
                      v1046 = (19032 * __ROL4__(v1045 ^ v1018, 8) - __ROL4__(v1045, 2)) ^ v1044;
                      v1047 = (WORD1(v1877) * __ROR4__(v1018 - v1046, 11) - __ROR4__(v1046, 12)) ^ v1045;
                      v1048 = (v1047 >> 8) ^ (v1022 * (v1047 ^ WORD1(v1877))) ^ v1046;
                      v1019 += 8;
                      v1049 = v1048 ^ v1018 ^ 0xB1B54A58 ^ v1047;
                      v1050 = v1021 ^ v1048;
                      *(v1017 - 4) = v1050;
                      v1051 = v1020 ^ v1049;
                      *v1017 = v1051;
                      v1021 = v1023;
                      v1052 = __ROR4__(v1050, 8);
                      v1020 = v1024;
                      *(v1017 - 5) = v1052;
                      v1017 += 8;
                      v1053 = __ROR4__(v1051, 8);
                      *(v1017 - 9) = v1053;
                      v1054 = __ROR4__(v1052, 8);
                      *(v1017 - 14) = v1054;
                      v1055 = __ROR4__(v1053, 8);
                      *(v1017 - 10) = v1055;
                      v1056 = __ROR4__(v1054, 8);
                      v1057 = __ROR4__(v1055, 8);
                      *(v1017 - 15) = v1056;
                      *(v1017 - 11) = v1057;
                      v1004 = __ROR4__(v1057, 8);
                      v1005 = __ROR4__(v1056, 8);
                      --v1016;
                    }
                    while ( v1016 );
                    v1001 = v1632;
                    v817 = (_QWORD *)v1638;
                    v996 = v1649;
                    v999 = (char *)v1879;
                  }
                  v1058 = v996 + 8;
                  *(_QWORD *)&v999[v996] = v1001;
                  v1821 = v999;
                  v1822 = v996 + 8;
                  v1824 = 8LL;
                  v1823 = &qword_1806D58B0;
                  v1826 = 160LL;
                  v1825 = xmmword_1806D58C0;
                  v1059 = GetProcessHeap();
                  v1060 = HeapAlloc(v1059, 8u, 0x30uLL);
                  v1061 = v1060;
                  if ( v1060 )
                  {
                    *v1060 = v1058;
                    v1062 = GetProcessHeap();
                    v1063 = HeapAlloc(v1062, 8u, v1058);
                    if ( v1063
                      && (*((_QWORD *)v1061 + 1) = v1063,
                          memcpy_0(v1063, v999, v1058),
                          v1061[4] = 160,
                          v1064 = GetProcessHeap(),
                          (v1065 = HeapAlloc(v1064, 8u, 0xA0uLL)) != 0LL) )
                    {
                      *((_QWORD *)v1061 + 3) = v1065;
                      *v1065 = xmmword_1806D58C0[0];
                      v1065[1] = xmmword_1806D58C0[1];
                      v1065[2] = xmmword_1806D58C0[2];
                      v1065[3] = xmmword_1806D58C0[3];
                      v1065[4] = xmmword_1806D58C0[4];
                      v1065[5] = xmmword_1806D58C0[5];
                      v1065[6] = xmmword_1806D58C0[6];
                      v1065[7] = xmmword_1806D58C0[7];
                      v1065[8] = xmmword_1806D58C0[8];
                      v1065[9] = xmmword_1806D58C0[9];
                      v1061[8] = 8;
                      v1066 = GetProcessHeap();
                      v1067 = HeapAlloc(v1066, 8u, 8uLL);
                      v997 = 0LL;
                      if ( v1067 )
                      {
                        *((_QWORD *)v1061 + 5) = v1067;
                        v817 = v1061;
                        *v1067 = qword_1806D58B0;
                        v995 = 0;
                        v1061 = 0LL;
                      }
                      else
                      {
                        v995 = -1073741801;
                      }
                    }
                    else
                    {
                      v995 = -1073741801;
                      v997 = 0LL;
                    }
                    if ( v1061 )
                    {
                      v1068 = (void *)*((_QWORD *)v1061 + 1);
                      if ( v1068 )
                      {
                        v1069 = GetProcessHeap();
                        HeapFree(v1069, 0, v1068);
                        *((_QWORD *)v1061 + 1) = 0LL;
                      }
                      v1070 = (void *)*((_QWORD *)v1061 + 3);
                      if ( v1070 )
                      {
                        v1071 = GetProcessHeap();
                        HeapFree(v1071, 0, v1070);
                        *((_QWORD *)v1061 + 3) = 0LL;
                      }
                      v997 = (void *)*((_QWORD *)v1061 + 5);
                      if ( v997 )
                      {
                        v1072 = GetProcessHeap();
                        HeapFree(v1072, 0, v997);
                        v997 = 0LL;
                        *((_QWORD *)v1061 + 5) = 0LL;
                      }
                      v1073 = GetProcessHeap();
                      HeapFree(v1073, 0, v1061);
                    }
                  }
                  else
                  {
                    v995 = -1073741801;
                    v997 = 0LL;
                  }
                  if ( v995 >= 0 )
                  {
                    v1819 = v817;
                    v817 = v997;
                  }
                }
                else
                {
                  v995 = -1073741823;
                }
                v1074 = v1821;
                if ( v1821 )
                {
                  v1075 = GetProcessHeap();
                  HeapFree(v1075, 0, v1074);
                  v1821 = v997;
                }
                if ( v817 )
                {
                  v1076 = (void *)v817[1];
                  if ( v1076 )
                  {
                    v1077 = GetProcessHeap();
                    HeapFree(v1077, 0, v1076);
                    v817[1] = v997;
                  }
                  v1078 = (void *)v817[3];
                  if ( v1078 )
                  {
                    v1079 = GetProcessHeap();
                    HeapFree(v1079, 0, v1078);
                    v817[3] = v997;
                  }
                  v1080 = (void *)v817[5];
                  if ( v1080 )
                  {
                    v1081 = GetProcessHeap();
                    HeapFree(v1081, 0, v1080);
                    v817[5] = v997;
                  }
                  v1082 = GetProcessHeap();
                  HeapFree(v1082, 0, v817);
                }
                v985 = v1635;
              }
              else
              {
                v995 = -1073741811;
              }
              v18 = v995 | 0x10000000;
              LODWORD(v1639) = v18;
              if ( v18 < 0 )
                goto LABEL_1367;
              v1083 = (const void **)v1819;
              LODWORD(v1639) = 4;
              v1085 = RtlUIntAdd(4u, *(_DWORD *)v1819, (unsigned int *)&v1639);
              if ( v1085 < 0
                || (v1085 = RtlUIntAdd(v1639, v1084, (unsigned int *)&v1639), v1085 < 0)
                || (v1085 = RtlUIntAdd(v1639, *((_DWORD *)v1083 + 4), (unsigned int *)&v1639), v1085 < 0)
                || (v1085 = RtlUIntAdd(v1639, v1086, (unsigned int *)&v1639), v1085 < 0) )
              {
                v1087 = v1720;
              }
              else
              {
                v1085 = RtlUIntAdd(v1639, *((_DWORD *)v1083 + 8), (unsigned int *)&v1639);
                v1087 = v1720;
                if ( v1085 >= 0 )
                  v1087 = v1639;
                v1720 = v1087;
              }
              if ( v1085 >= 0 )
              {
                v1088 = v1087;
                v1089 = GetProcessHeap();
                v1090 = HeapAlloc(v1089, 8u, v1088);
                if ( v1090 )
                {
                  *v1090 = *(_DWORD *)v1083;
                  v1638 = (SIZE_T)v1090;
                  v1085 = RtlULongLongAdd((unsigned __int64)v1090, 4LL, &v1638);
                  if ( v1085 >= 0 )
                  {
                    memcpy_0((void *)v1638, v1083[1], *(unsigned int *)v1083);
                    v1085 = RtlULongLongAdd(v1638, *(unsigned int *)v1083, &v1638);
                    if ( v1085 >= 0 )
                    {
                      v1095 = v1638;
                      *(_DWORD *)v1638 = *((_DWORD *)v1083 + 4);
                      v1085 = RtlULongLongAdd(v1095, 4LL, &v1638);
                      if ( v1085 >= 0 )
                      {
                        memcpy_0((void *)v1638, v1083[3], *((unsigned int *)v1083 + 4));
                        v1085 = RtlULongLongAdd(v1638, *((unsigned int *)v1083 + 4), &v1638);
                        if ( v1085 >= 0 )
                        {
                          v1096 = v1638;
                          *(_DWORD *)v1638 = *((_DWORD *)v1083 + 8);
                          v1085 = RtlULongLongAdd(v1096, 4LL, &v1638);
                          if ( v1085 >= 0 )
                          {
                            memcpy_0((void *)v1638, v1083[5], *((unsigned int *)v1083 + 8));
                            v1085 = RtlULongLongAdd(v1638, *((unsigned int *)v1083 + 8), &v1638);
                            if ( v1085 >= 0 )
                            {
                              v985 = v1720;
                              v1882 = v1090;
                              v1090 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v1090 )
                  {
                    v1097 = GetProcessHeap();
                    HeapFree(v1097, 0, v1090);
                  }
                }
                else
                {
                  v1085 = -1073741801;
                }
              }
              v18 = v1085 | 0x10000000;
              LODWORD(v1639) = v18;
              if ( v18 < 0 )
                goto LABEL_1367;
              v1827 = 0LL;
              v1721 = 0;
              v1091 = 0;
              v1828 = 0LL;
              v1722 = 0;
              v1723 = 8;
              v1092 = RtlUIntAdd(8u, pcchLength, &v1723);
              v18 = v1092 | 0x10000000;
              LODWORD(v1639) = v1092 | 0x10000000;
              if ( v1092 >= 0 )
              {
                v1094 = (v1723 + 7) & 0xFFFFFFF8;
                if ( v1094 >= v1723 )
                {
                  v1725 = (v1723 + 7) & 0xFFFFFFF8;
                  v1098 = RtlUIntAdd(v1094, v1093, &v1725);
                  v1099 = v1724;
                  v18 = v1098;
                  LODWORD(v1639) = v1098;
                  if ( v1098 >= 0 )
                    v1099 = v1725;
                  v1724 = v1099;
                }
                else
                {
                  v18 = -1073741675;
                  LODWORD(v1639) = -1073741675;
                }
                if ( v18 < 0 )
                  goto LABEL_1367;
                if ( !*(_QWORD *)&v1859[1] || v1858 <= 1 )
                  goto LABEL_1334;
                v1100 = *(unsigned int **)&v1859[1];
                v1638 = *(_QWORD *)&v1859[1];
                do
                {
                  v1101 = *v1100;
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1100, 4LL, &v1638);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1344;
                  LODWORD(v1639) = RtlULongLongAdd(v1638, v1101, &v1638);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1344;
                  v1100 = (unsigned int *)v1638;
                }
                while ( v1102 == -1 );
                LODWORD(v1639) = RtlULongLongAdd(v1638, 4LL, &v1638);
                v18 = v1639;
                if ( (v1639 & 0x80000000) == 0LL )
                {
                  v1104 = v1638;
                  v1721 = v1103;
                  if ( !v1103 )
                    v1104 = 0LL;
                  v1827 = v1104;
                }
LABEL_1344:
                if ( v18 < 0 )
                  goto LABEL_1367;
                if ( v1858 > 2 )
                {
                  v1105 = *(unsigned int **)&v1859[1];
                  v1638 = *(_QWORD *)&v1859[1];
                  do
                  {
                    v1106 = *v1105;
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1105, 4LL, &v1638);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1367;
                    LODWORD(v1639) = RtlULongLongAdd(v1638, v1106, &v1638);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1354;
                    v1105 = (unsigned int *)v1638;
                  }
                  while ( (unsigned int)(v1108 + 1) < 2 );
                  LODWORD(v1639) = RtlULongLongAdd(v1638, 4LL, &v1638);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) == 0LL )
                  {
                    v1110 = v1638;
                    v1091 = v1109;
                    v1722 = v1109;
                    if ( !v1109 )
                      v1110 = 0LL;
                    v1828 = v1110;
                  }
LABEL_1354:
                  if ( v18 < 0 )
                    goto LABEL_1367;
                  LODWORD(pcchLength) = 4;
                  LODWORD(v1639) = RtlUIntAdd(4u, v1107, (unsigned int *)&pcchLength);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL
                    || (LODWORD(v1639) = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength),
                        v18 = v1639,
                        (v1639 & 0x80000000) != 0LL)
                    || (LODWORD(v1639) = RtlUIntAdd(pcchLength, v1111, (unsigned int *)&pcchLength),
                        v18 = v1639,
                        (v1639 & 0x80000000) != 0LL)
                    || (LODWORD(v1639) = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength),
                        v18 = v1639,
                        (v1639 & 0x80000000) != 0LL) )
                  {
                    v1112 = v1726;
                  }
                  else
                  {
                    v18 = RtlUIntAdd(pcchLength, v1091, (unsigned int *)&pcchLength);
                    LODWORD(v1639) = v18;
                    v1112 = v1726;
                    if ( v18 >= 0 )
                      v1112 = pcchLength;
                    v1726 = v1112;
                  }
                  if ( v18 < 0 )
                    goto LABEL_1367;
                  if ( v1112 > 0x400000 )
                  {
                    v18 = -2147418113;
LABEL_1366:
                    LODWORD(v1639) = v18;
LABEL_1367:
                    v1113 = v1882;
                    goto LABEL_1368;
                  }
                  LODWORD(v1718) = v1112;
                }
                else
                {
LABEL_1334:
                  v18 = -1073741811;
                  LODWORD(v1639) = -1073741811;
                }
              }
              if ( v18 < 0 )
                goto LABEL_1367;
              v1138 = v1718;
              v1139 = GetProcessHeap();
              v1140 = (unsigned int *)HeapAlloc(v1139, 8u, v1138);
              if ( v1140 )
              {
                v1141 = v1140;
                v1656 = v1140;
                v18 = 0x10000000;
              }
              else
              {
                v1141 = (unsigned int *)v1656;
                v18 = -805306345;
              }
              v1113 = v1882;
              LODWORD(v1639) = v18;
              if ( v18 < 0 )
              {
LABEL_1368:
                v1114 = Src;
                if ( Src )
                {
                  v1115 = GetProcessHeap();
                  HeapFree(v1115, 0, v1114);
                }
                v1116 = v1819;
                if ( v1819 )
                {
                  v1117 = (void *)*((_QWORD *)v1819 + 1);
                  if ( v1117 )
                  {
                    v1118 = GetProcessHeap();
                    HeapFree(v1118, 0, v1117);
                    v1116[1] = 0LL;
                  }
                  v1119 = (void *)v1116[3];
                  if ( v1119 )
                  {
                    v1120 = GetProcessHeap();
                    HeapFree(v1120, 0, v1119);
                    v1116[3] = 0LL;
                  }
                  v1121 = (void *)v1116[5];
                  if ( v1121 )
                  {
                    v1122 = GetProcessHeap();
                    HeapFree(v1122, 0, v1121);
                    v1116[5] = 0LL;
                  }
                  v1123 = GetProcessHeap();
                  HeapFree(v1123, 0, v1116);
                  v1819 = 0LL;
                }
                if ( v1113 )
                {
                  v1124 = GetProcessHeap();
                  HeapFree(v1124, 0, v1113);
                }
                v1125 = v1656;
                if ( v1656 )
                {
                  v1126 = GetProcessHeap();
                  HeapFree(v1126, 0, v1125);
                }
                v1127 = v1641;
                if ( v1641 )
                {
                  v1128 = (void *)*((_QWORD *)v1641 + 1);
                  if ( v1128 )
                  {
                    v1129 = GetProcessHeap();
                    HeapFree(v1129, 0, v1128);
                    v1127[1] = 0LL;
                  }
                  v1130 = (void *)v1127[3];
                  if ( v1130 )
                  {
                    v1131 = GetProcessHeap();
                    HeapFree(v1131, 0, v1130);
                    v1127[3] = 0LL;
                  }
                  v1132 = (void *)v1127[5];
                  if ( v1132 )
                  {
                    v1133 = GetProcessHeap();
                    HeapFree(v1133, 0, v1132);
                    v1127[5] = 0LL;
                  }
                  v1134 = GetProcessHeap();
                  HeapFree(v1134, 0, v1127);
                }
                v1135 = (void *)v1640;
                v817 = 0LL;
                if ( v1640 )
                {
                  v1136 = GetProcessHeap();
                  HeapFree(v1136, 0, v1135);
                }
                if ( v18 < 0 )
                  goto LABEL_1631;
                if ( !LODWORD(v1860[0]) )
                  goto LABEL_1636;
                v1137 = 4LL;
                if ( v1860[1] )
                {
                  Src = v1860[1];
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1860[1], 4LL, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                  {
                    v1268 = v1728;
                    v1269 = v1831;
                  }
                  else
                  {
                    v1269 = (int *)Src;
                    v1728 = v1268;
                    if ( !v1268 )
                      v1269 = 0LL;
                    v1831 = v1269;
                  }
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1631;
                  if ( v1268 != (_DWORD)v1137 )
                    goto LABEL_1629;
                  v1708 = *v1269;
                }
                else
                {
                  v18 = -1073741811;
                  LODWORD(v1639) = -1073741811;
                }
                if ( v18 < 0 )
                  goto LABEL_1631;
                v18 = v1708;
                if ( v1708 == -805306333 )
                  v18 = -2147024774;
                LODWORD(v1639) = v18;
                v1708 = v18;
                if ( v18 != -2147024774 && v18 < 0 )
                  goto LABEL_1631;
                if ( LODWORD(v1860[0]) != 6 )
                  goto LABEL_1636;
                if ( v1860[1] )
                {
                  v1270 = v1860[1];
                  Src = v1860[1];
                  do
                  {
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1270, v1137, (unsigned __int64 *)&Src);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1572;
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1271, (unsigned __int64 *)&Src);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1572;
                    v1270 = Src;
                  }
                  while ( v1272 == -1 );
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1137, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                  {
LABEL_1572:
                    v1273 = v1729;
                    v1274 = v1832;
                  }
                  else
                  {
                    v1274 = Src;
                    v1729 = v1273;
                    if ( !v1273 )
                      v1274 = 0LL;
                    v1832 = v1274;
                  }
                  if ( v18 < 0 )
                    goto LABEL_1631;
                  if ( v1273 != 8 )
                    goto LABEL_1629;
                  v1833 = *v1274;
                }
                else
                {
                  v18 = -1073741811;
                  LODWORD(v1639) = -1073741811;
                }
                if ( v18 < 0 )
                  goto LABEL_1631;
                if ( v1860[1] )
                {
                  v1275 = v1860[1];
                  Src = v1860[1];
                  do
                  {
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1275, v1137, (unsigned __int64 *)&Src);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1587;
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1276, (unsigned __int64 *)&Src);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) != 0LL )
                      goto LABEL_1587;
                    v1275 = Src;
                  }
                  while ( (unsigned int)(v1277 + 1) < 2 );
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1137, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                  {
LABEL_1587:
                    v1278 = v1730;
                    v1279 = v1834;
                  }
                  else
                  {
                    v1279 = Src;
                    v1730 = v1278;
                    if ( !v1278 )
                      v1279 = 0LL;
                    v1834 = v1279;
                  }
                  if ( v18 < 0 )
                    goto LABEL_1631;
                  if ( v1278 != (_DWORD)v1137 )
                    goto LABEL_1629;
                  v1731 = *v1279;
                }
                else
                {
                  v18 = -1073741811;
                  LODWORD(v1639) = -1073741811;
                }
                if ( v18 < 0 )
                  goto LABEL_1631;
                if ( !v1860[1] )
                {
                  v18 = -1073741811;
                  goto LABEL_1630;
                }
                v1280 = v1860[1];
                Src = v1860[1];
                do
                {
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1280, v1137, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1602;
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1281, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1602;
                  v1280 = Src;
                }
                while ( (unsigned int)(v1282 + 1) < 3 );
                LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1137, (unsigned __int64 *)&Src);
                v18 = v1639;
                if ( (v1639 & 0x80000000) == 0LL )
                {
                  v1284 = Src;
                  v1732 = v1283;
                  if ( !v1283 )
                    v1284 = 0LL;
                  v1835 = v1284;
                }
LABEL_1602:
                if ( v18 < 0 )
                  goto LABEL_1631;
                v1285 = (unsigned int *)v1860[1];
                Src = v1860[1];
                do
                {
                  v1286 = *v1285;
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1285, 4LL, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1611;
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, v1286, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    goto LABEL_1611;
                  v1285 = (unsigned int *)Src;
                }
                while ( (unsigned int)(v1287 + 1) < 4 );
                LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                v18 = v1639;
                if ( (v1639 & 0x80000000) != 0LL )
                {
LABEL_1611:
                  v1288 = v1733;
                  v1289 = v1836;
                }
                else
                {
                  v1289 = (unsigned int *)Src;
                  v1733 = v1288;
                  if ( !v1288 )
                    v1289 = 0LL;
                  v1836 = v1289;
                }
                if ( v18 < 0 )
                {
                  v1290 = v1734;
                }
                else
                {
                  if ( v1288 != 4 )
                    goto LABEL_1629;
                  v1290 = *v1289;
                  v1734 = *v1289;
                }
                if ( v18 < 0 )
                  goto LABEL_1631;
                v1291 = (unsigned int *)v1860[1];
                Src = v1860[1];
                while ( 1 )
                {
                  v1292 = *v1291;
                  LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v1291, 4LL, (unsigned __int64 *)&Src);
                  v18 = v1639;
                  if ( (v1639 & 0x80000000) != 0LL )
                    break;
                  v1295 = RtlULongLongAdd((unsigned __int64)Src, v1292, (unsigned __int64 *)&Src);
                  v817 = 0LL;
                  LODWORD(v1639) = v1295;
                  v18 = v1295;
                  if ( v1295 < 0 )
                    goto LABEL_1626;
                  v1291 = (unsigned int *)Src;
                  if ( (unsigned int)(v1296 + 1) >= 5 )
                  {
                    LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                    v18 = v1639;
                    if ( (v1639 & 0x80000000) == 0LL )
                    {
                      v1298 = Src;
                      v1735 = v1297;
                      if ( !v1297 )
                        v1298 = 0LL;
                      v1837 = v1298;
LABEL_1627:
                      if ( v18 < 0 )
                      {
                        v1299 = v1707;
                      }
                      else
                      {
                        if ( v1297 != 4 )
                        {
LABEL_1629:
                          v18 = -1073741789;
                          goto LABEL_1630;
                        }
                        v1299 = *v1298;
                        v1707 = *v1298;
                      }
                      if ( v18 >= 0 )
                      {
                        if ( v1817 != v1833 )
                        {
LABEL_1636:
                          v18 = -1073425151;
                          goto LABEL_1630;
                        }
                        v1705 = v1731;
                        v1659 = v1290;
                        v1706 = v1299;
                        if ( v1290 <= 4 && v1293 <= 4 )
                        {
                          memcpy_0(v1650, v1294, v1293);
                          if ( v1708 )
                            v18 = v1708;
LABEL_1630:
                          LODWORD(v1639) = v18;
                        }
                        else
                        {
                          v18 = -2147024774;
                          LODWORD(v1639) = -2147024774;
                        }
                      }
LABEL_1631:
                      v820 = k;
                      v821 = v1880;
LABEL_1053:
                      v847 = *(void **)&v1859[1];
                      v1859[0] = 0;
                      v1858 = 0;
                      if ( *(_QWORD *)&v1859[1] )
                      {
                        v848 = GetProcessHeap();
                        HeapFree(v848, 0, v847);
                        *(_QWORD *)&v1859[1] = 0LL;
                      }
                      v849 = v1860[1];
                      v1860[0] = 0LL;
                      if ( v1860[1] )
                      {
                        v850 = GetProcessHeap();
                        HeapFree(v850, 0, v849);
                        v1860[1] = 0LL;
                      }
                      if ( v820 )
                      {
                        v851 = GetProcessHeap();
                        HeapFree(v851, 0, v820);
                      }
                      if ( v821 )
                      {
                        v852 = GetProcessHeap();
                        HeapFree(v852, 0, v821);
                      }
                      if ( v18 >= 0 )
                      {
                        if ( !v1706 )
                          goto LABEL_1674;
                        *(_QWORD *)&v1862[1] = 0LL;
                        v853 = 0LL;
                        *(_OWORD *)v1863 = 0LL;
                        v1838 = &unk_1806D5960;
                        v854 = 0LL;
                        v855 = GetProcessHeap();
                        v856 = HeapAlloc(v855, 8u, 0xA0uLL);
                        v857 = v856;
                        if ( !v856 )
                          goto LABEL_1665;
                        v858 = v1838;
                        v853 = v856;
                        v1651 = v856;
                        *v856 = *v1838;
                        v856[1] = v858[1];
                        v856[2] = v858[2];
                        v856[3] = v858[3];
                        v856[4] = v858[4];
                        v856[5] = v858[5];
                        v856[6] = v858[6];
                        v856[7] = v858[7];
                        v856[8] = v858[8];
                        v856[9] = v858[9];
                        v1839 = &unk_1806D58B8;
                        v859 = GetProcessHeap();
                        v860 = HeapAlloc(v859, 8u, 8uLL);
                        v861 = v860;
                        if ( !v860 )
                          goto LABEL_1665;
                        v854 = v860;
                        v1880 = v860;
                        *v860 = *v1839;
                        v1840 = __rdtsc();
                        LODWORD(pcchLength) = 0;
                        if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1635) < 0 )
                          goto LABEL_1665;
                        if ( (int)RtlUIntAdd(0, v1635, (unsigned int *)&pcchLength) < 0 )
                          goto LABEL_1665;
                        if ( (int)RtlUIntAdd(v862, 160, (unsigned int *)&v1635) < 0 )
                          goto LABEL_1665;
                        v863 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
                        if ( (v866 | v863) < 0 )
                          goto LABEL_1665;
                        if ( (int)RtlUIntAdd(v865, v864 + 8, (unsigned int *)&v1635) < 0 )
                          goto LABEL_1665;
                        v867 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
                        if ( (v870 | v867) < 0 )
                          goto LABEL_1665;
                        if ( (int)RtlUIntAdd(v869, v868 + 8, (unsigned int *)&v1635) < 0 )
                          goto LABEL_1665;
                        v1736 = v1635;
                        v871 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
                        if ( (v872 | v871) < 0 )
                          goto LABEL_1665;
                        v1862[0] = pcchLength;
                        v873 = pcchLength;
                        v874 = GetProcessHeap();
                        v875 = HeapAlloc(v874, 8u, v873);
                        if ( !v875 )
                          goto LABEL_1664;
                        *(_QWORD *)&v1862[1] = v875;
                        v1861 = 0;
                        v1737 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v875, 4LL, (unsigned __int64 *)&v1655) < 0
                          || v876 + 2 > (_DWORD *)((char *)v876 + v1862[0]) )
                        {
                          goto LABEL_1664;
                        }
                        v878 = v1655;
                        *v876 = v877;
                        *v878 = v1737;
                        v879 = ++v1861;
                        if ( !*(_QWORD *)&v1862[1] )
                        {
                          if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&pcchLength) >= 0 )
                          {
                            v1738 = pcchLength;
                            if ( (int)RtlUIntAdd(v1862[0], pcchLength, v1862) >= 0 )
                            {
                              v881 = ++v1861;
                              goto LABEL_1650;
                            }
                          }
LABEL_1664:
                          v854 = v861;
LABEL_1665:
                          v817 = 0LL;
LABEL_1666:
                          v1317 = *(void **)&v1862[1];
                          v1862[0] = (unsigned int)v817;
                          v1861 = (unsigned int)v817;
                          if ( *(_QWORD *)&v1862[1] )
                          {
                            v1318 = GetProcessHeap();
                            HeapFree(v1318, 0, v1317);
                            *(_QWORD *)&v1862[1] = v817;
                          }
                          v1319 = v1863[1];
                          HIDWORD(v1863[0]) = (_DWORD)v817;
                          LODWORD(v1863[0]) = (_DWORD)v817;
                          if ( v1863[1] )
                          {
                            v1320 = GetProcessHeap();
                            HeapFree(v1320, 0, v1319);
                            v1863[1] = v817;
                          }
                          if ( v853 )
                          {
                            v1321 = GetProcessHeap();
                            HeapFree(v1321, 0, v853);
                          }
                          if ( v854 )
                          {
                            v1322 = GetProcessHeap();
                            HeapFree(v1322, 0, v854);
                          }
LABEL_1674:
                          v819 = v1705;
                          v1755 = v1659;
                          v1814 = (int *)v1650;
                          v1651 = v817;
LABEL_1027:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1651);
                          if ( v18 >= 0 && v819 == 4 )
                            v1757 = *v1814;
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1814);
                          v1626 = VolumeFlags;
                          if ( (VolumeFlags & 0x20000) != 0 )
                          {
                            v1627 = SHRestricted(REST_NOENCRYPTION);
                            v1628 = v1765;
                            if ( !v1627 )
                            {
                              if ( v1756 != (_DWORD)v817 )
                                *((_BYTE *)v1765 + 40) = 1;
                              if ( v1757 != (_DWORD)v817 )
                                *((_BYTE *)v1628 + 41) = 1;
                            }
                          }
                          else
                          {
                            v1628 = v1765;
                          }
                          *((_BYTE *)v1628 + 42) = (_BYTE)v817;
                          if ( *((_BYTE *)v1628 + 40) != (_BYTE)v817
                            || *((_BYTE *)v1628 + 41) != (_BYTE)v817
                            || *(_DWORD *)(*((_QWORD *)v1628 + 161) + 660LL) != (_DWORD)v817 )
                          {
                            *((_BYTE *)v1628 + 42) = 1;
                          }
                          if ( (v1626 & 0x40) != 0 )
                            *((_DWORD *)v1628 + 11) = 1;
                          return 0LL;
                        }
                        v1300 = *(int **)&v1862[1];
                        k = *(LPVOID *)&v1862[1];
                        if ( v879 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v1300, (unsigned int *)&pcchLength) >= 0 )
                          {
                            v1738 = pcchLength;
                            if ( (int)RtlULongLongAdd(v1301, (unsigned int)pcchLength, (unsigned __int64 *)&k) < 0 )
                              break;
                            v1300 = (int *)k;
                            if ( v1302 + 1 >= v1303 )
                              goto LABEL_1647;
                          }
                          goto LABEL_1664;
                        }
LABEL_1647:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1300, 4LL, (unsigned __int64 *)&v1655) < 0
                          || (unsigned __int64)(v1304 + 41) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
                        {
                          goto LABEL_1664;
                        }
                        v1305 = v1655;
                        v1306 = v880 + 124;
                        *v1304 = 160;
                        *(_OWORD *)v1305 = *v857;
                        *((_OWORD *)v1305 + 1) = v857[1];
                        *((_OWORD *)v1305 + 2) = v857[2];
                        *((_OWORD *)v1305 + 3) = v857[3];
                        *((_OWORD *)v1305 + 4) = v857[4];
                        *((_OWORD *)v1305 + 5) = v857[5];
                        *((_OWORD *)v1305 + 6) = v857[6];
                        *(_OWORD *)((char *)v1305 + v1306 - 16) = v857[7];
                        *(_OWORD *)((char *)v1305 + v1306) = *(_OWORD *)((char *)v857 + v1306);
                        *(_OWORD *)((char *)v1305 + v1306 + 16) = *(_OWORD *)((char *)v857 + v1306 + 16);
                        v881 = ++v1861;
LABEL_1650:
                        if ( *(_QWORD *)&v1862[1] )
                        {
                          v1310 = *(int **)&v1862[1];
                          k = *(LPVOID *)&v1862[1];
                          if ( v881 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v1310, (unsigned int *)&pcchLength) >= 0 )
                            {
                              v1739 = pcchLength;
                              if ( (int)RtlULongLongAdd(v1311, (unsigned int)pcchLength, (unsigned __int64 *)&k) < 0 )
                                break;
                              v1310 = (int *)k;
                              if ( v1313 + 1 >= v1312 )
                                goto LABEL_1658;
                            }
                            goto LABEL_1664;
                          }
LABEL_1658:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1310, 4LL, (unsigned __int64 *)&v1655) < 0
                            || (unsigned __int64)(v1314 + 3) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
                          {
                            goto LABEL_1664;
                          }
                          v1315 = v1655;
                          v1307 = v1308 + 4;
                          *v1314 = v1308 + 4;
                          *(_QWORD *)v1315 = *v861;
                          v1309 = ++v1861;
                        }
                        else
                        {
                          v1307 = 8;
                          if ( (int)RtlUIntAdd(v880, 8, (unsigned int *)&pcchLength) < 0 )
                            goto LABEL_1664;
                          v1739 = pcchLength;
                          if ( (int)RtlUIntAdd(v1862[0], pcchLength, v1862) < 0 )
                            goto LABEL_1664;
                          v1309 = ++v1861;
                        }
                        v1841 = v1840;
                        if ( *(_QWORD *)&v1862[1] )
                        {
                          v1323 = *(int **)&v1862[1];
                          k = *(LPVOID *)&v1862[1];
                          if ( v1309 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v1323, (unsigned int *)&pcchLength) >= 0 )
                            {
                              v1740 = pcchLength;
                              if ( (int)RtlULongLongAdd(v1324, (unsigned int)pcchLength, (unsigned __int64 *)&k) < 0 )
                                break;
                              v1323 = (int *)k;
                              if ( v1326 + 1 >= v1325 )
                                goto LABEL_1679;
                            }
                            goto LABEL_1664;
                          }
LABEL_1679:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1323, 4LL, (unsigned __int64 *)&v1655) < 0
                            || (unsigned __int64)(v1327 + 3) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
                          {
                            goto LABEL_1664;
                          }
                          v1328 = (unsigned __int64 *)v1655;
                          *v1327 = v1307;
                          *v1328 = v1841;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v1308, v1307, (unsigned int *)&pcchLength) < 0 )
                            goto LABEL_1664;
                          v1740 = pcchLength;
                          if ( (int)RtlUIntAdd(v1862[0], pcchLength, v1862) < 0 )
                            goto LABEL_1664;
                        }
                        ++v1861;
                        if ( (int)RtlUIntAdd(v1316, v1316, (unsigned int *)&pcchLength) < 0 )
                          goto LABEL_1664;
                        if ( (int)RtlUIntAdd(v1329, v1307, (unsigned int *)&v1635) < 0 )
                          goto LABEL_1664;
                        v1741 = v1635;
                        if ( (int)RtlUIntAdd(v1330, v1635, (unsigned int *)&pcchLength) < 0 )
                          goto LABEL_1664;
                        v1331 = 0;
                        k = 0LL;
                        v1332 = 0LL;
                        v1842 = 0LL;
                        Src = 0LL;
                        LODWORD(v1635) = 0;
                        v1882 = 0LL;
                        v1742 = 0LL;
                        v1656 = 0LL;
                        v1641 = 0LL;
                        v1843 = __rdtsc();
                        v1743 = v1307;
                        v1333 = RtlUIntAdd(v1307, v1862[0], &v1743);
                        v1335 = 0LL;
                        v1336 = v1333;
                        if ( v1333 >= 0 )
                        {
                          v1337 = (v1743 + 7) & 0xFFFFFFF8;
                          if ( v1337 >= v1743 )
                          {
                            v1743 = (v1743 + 7) & 0xFFFFFFF8;
                            v1338 = v1337;
                            v1339 = GetProcessHeap();
                            v1340 = (char *)HeapAlloc(v1339, v1307, v1338);
                            v1335 = 0LL;
                            v1341 = v1340;
                            if ( v1340 )
                            {
                              v1640 = (SIZE_T)v1340;
                              *(_DWORD *)v1340 = v1861;
                              v1336 = RtlULongLongAdd((unsigned __int64)v1340, 4LL, &v1640);
                              if ( v1336 < 0
                                || (v1343 = v1640,
                                    *(_DWORD *)v1640 = v1862[0],
                                    v1336 = RtlULongLongAdd(v1343, v1342, &v1640),
                                    v1336 < 0) )
                              {
                                v1334 = v1335;
                              }
                              else
                              {
                                *(_QWORD *)&v1341[v1743 - 8] = v1843;
                                memcpy_0((void *)v1640, *(const void **)&v1862[1], v1862[0]);
                                v1331 = v1743;
                                v1335 = 0LL;
                                v1334 = v1341;
                                k = v1341;
                                v1341 = 0LL;
                              }
                              if ( v1341 )
                              {
                                v1344 = GetProcessHeap();
                                HeapFree(v1344, 0, v1341);
                                v1334 = k;
                                v1335 = 0LL;
                              }
                            }
                            else
                            {
                              v1336 = -1073741801;
                              v1334 = 0LL;
                            }
                          }
                          else
                          {
                            v1336 = -1073741675;
                          }
                        }
                        v1345 = v1336 | 0x10000000;
                        if ( v1345 < 0 )
                          goto LABEL_1970;
                        v1844 = v1335;
                        v1346 = v1335;
                        v1640 = (SIZE_T)v1335;
                        if ( v1334 )
                        {
                          v1349 = v1331;
                          v1348 = 0LL;
                          v1638 = v1349;
                          if ( v1349
                            && (v1649 = v1349 + 8,
                                v1350 = DirectUI::HAlloc((DirectUI *)(v1349 + 8)),
                                (v1879 = v1350) != 0LL) )
                          {
                            v1351 = (unsigned __int8 *)k;
                            v1352 = 0;
                            for ( j = 0LL; j < v1349; ++j )
                              v1352 ^= *((_BYTE *)k + j);
                            v1633 = v1352;
                            v1877 = (LPVOID)0xC81ECB17B1B54A58LL;
                            v1354 = v1350;
                            LODWORD(v1645) = 0;
                            LODWORD(v1636) = 0;
                            v1355 = -1;
                            v1356 = 0;
                            v1357 = v1349 & 7;
                            if ( (v1349 & 7) != 0 )
                            {
                              LODWORD(v1636) = 0;
                              LODWORD(v1645) = 0;
                              v1358 = 0;
                              v1359 = 56;
                              v1360 = 0;
                              do
                              {
                                v1361 = *v1351++;
                                if ( v1358 >= 4 )
                                {
                                  v1362 = (v1361 << v1359) | v1645;
                                  LODWORD(v1645) = v1362;
                                }
                                else
                                {
                                  v1362 = v1645;
                                  v1360 |= v1361 << (v1359 - 32);
                                }
                                ++v1358;
                                v1359 -= 8;
                              }
                              while ( v1358 < (int)v1357 );
                              LODWORD(v1636) = v1360;
                              LODWORD(dwBytes) = 0;
                              v1363 = v1362 ^ 0x42F6B18D;
                              v1356 = v1360 ^ 0xB17A307A;
                              v1364 = v1360 ^ 0xB17A307A;
                              v1365 = v1363;
                              if ( (v1349 & 7) != 0 )
                              {
                                v1366 = dwBytes;
                                do
                                {
                                  v1878 = v1354 + 1;
                                  if ( v1366 >= 4 )
                                  {
                                    v1365 = __ROL4__(v1365, 8);
                                    v1367 = v1365;
                                  }
                                  else
                                  {
                                    v1364 = __ROL4__(v1364, 8);
                                    v1367 = v1364;
                                  }
                                  *v1354 = v1367;
                                  ++v1366;
                                  v1354 = v1878;
                                }
                                while ( v1366 < (int)v1357 );
                              }
                              if ( v1357 <= 4 )
                              {
                                v1355 = 0;
                                if ( v1357 < 4 )
                                  v1356 = v1356 >> (8 * (4 - v1357)) << (8 * (4 - v1357));
                              }
                              else
                              {
                                v1355 = v1363 >> (8 * (8 - v1357)) << (8 * (8 - v1357));
                              }
                            }
                            v1878 = (void *)(v1349 >> 3);
                            if ( v1349 >> 3 )
                            {
                              v1368 = v1354 + 7;
                              v1369 = (char *)v1878;
                              v1370 = v1351 + 2;
                              v1371 = v1645;
                              v1372 = (int)v1636;
                              v1373 = WORD2(v1877);
                              LODWORD(dwBytes) = WORD1(v1877);
                              v1374 = HIDWORD(v1877) ^ 0xB1B54A58;
                              do
                              {
                                v1375 = v1370[1] | ((*v1370 | ((*(v1370 - 1) | (*(v1370 - 2) << 8)) << 8)) << 8);
                                v1376 = v1370[5] | ((v1370[4] | ((v1370[3] | (v1370[2] << 8)) << 8)) << 8);
                                v1878 = v1370 + 8;
                                v1377 = v1376 ^ v1355;
                                v1378 = v1375 ^ HIDWORD(v1877) ^ (v1377 - 19032) ^ v1356;
                                v1379 = (__ROR4__(v1378, 7) + WORD1(v1877) * __ROR4__(v1378 ^ HIDWORD(v1877), 15)) ^ v1377;
                                v1380 = (v1373 * __ROR4__(v1379 - 1313519016, 9) - __ROR4__(v1379, 10)) ^ v1378;
                                v1381 = (__ROL4__(v1380, 5) + HIWORD(v1877) * __ROL4__(v1380 ^ v1373, 4)) ^ v1379;
                                v1382 = (HIDWORD(v1877) - (v1381 ^ 0xB1B54A58)) ^ v1380;
                                v1383 = (WORD1(v1877) * (v1382 - 19032) - (v1382 >> 6)) ^ v1381;
                                v1384 = (19032 * (v1373 ^ __ROR4__(v1383, 15))) ^ v1382;
                                v1385 = (v1373 * (HIWORD(v1877) + __ROR4__(~v1384, 3))) ^ v1383;
                                v1386 = (v1385 - HIDWORD(v1877) - 19032) ^ v1384;
                                v1387 = (dwBytes * (v1386 ^ HIWORD(v1877))) ^ __ROR4__(v1386, 10) ^ v1385;
                                v1388 = __ROR4__(v1387, 3) ^ (v1373 * __ROL4__(v1387 ^ 0x4A58, 6)) ^ v1386;
                                v1389 = (19032 * (__ROR4__(v1388, 15) - HIWORD(v1877))) ^ v1387;
                                v1390 = (v1389 >> 15) ^ (19032 * __ROL4__(v1389 - v1373, 3)) ^ (v1389 >> 1) ^ (19032 * (v1389 ^ HIWORD(v1877))) ^ v1388;
                                v1391 = (WORD1(v1877) * (v1390 - v1373) - (v1390 >> 13)) ^ v1389;
                                v1392 = __ROR4__(v1391, 11) ^ (v1373 * __ROR4__(-1313519016 - v1391, 9)) ^ v1390;
                                v1393 = (v1392 + 1313519016 - HIWORD(v1877)) ^ v1391;
                                v1394 = (19032 * (v1393 ^ WORD1(v1877)) - __ROR4__(v1393, 7)) ^ v1392;
                                v1395 = (WORD1(v1877) * __ROL4__(v1394 ^ HIWORD(v1877), 4) - __ROR4__(v1394, 16)) ^ v1393;
                                v1396 = (__ROR4__(v1395, 4) + v1373 * __ROR4__(-1313519016 - v1395, 10)) ^ v1394;
                                v1397 = __ROR4__(v1396, 9) ^ (HIWORD(v1877) * __ROR4__(v1396 + 1313519016, 4)) ^ v1395;
                                v1398 = (19032 * __ROL4__(v1397 ^ HIDWORD(v1877), 8) - __ROL4__(v1397, 2)) ^ v1396;
                                v1399 = (WORD1(v1877) * __ROR4__(HIDWORD(v1877) - v1398, 11) - __ROR4__(v1398, 12)) ^ v1397;
                                v1400 = (v1399 >> 8) ^ (v1373 * (v1399 ^ WORD1(v1877))) ^ v1398;
                                v1370 += 8;
                                v1401 = v1400 ^ v1399;
                                v1402 = v1372 ^ v1400;
                                *(v1368 - 4) = v1402;
                                v1403 = v1371 ^ v1374 ^ v1401;
                                v1404 = __ROR4__(v1402, 8);
                                *v1368 = v1403;
                                v1372 = v1375;
                                *(v1368 - 5) = v1404;
                                v1368 += 8;
                                v1405 = __ROR4__(v1403, 8);
                                v1371 = v1376;
                                *(v1368 - 9) = v1405;
                                v1406 = __ROR4__(v1404, 8);
                                *(v1368 - 14) = v1406;
                                v1407 = __ROR4__(v1405, 8);
                                *(v1368 - 10) = v1407;
                                v1408 = __ROR4__(v1406, 8);
                                v1409 = __ROR4__(v1407, 8);
                                *(v1368 - 15) = v1408;
                                *(v1368 - 11) = v1409;
                                v1355 = __ROR4__(v1409, 8);
                                v1356 = __ROR4__(v1408, 8);
                                --v1369;
                              }
                              while ( v1369 );
                              v1352 = v1633;
                              v18 = v1639;
                              v1346 = (_QWORD *)v1640;
                              v1332 = (SIZE_T *)v1656;
                              v1349 = v1638;
                            }
                            v1410 = v1879;
                            *(_QWORD *)((char *)v1879 + v1349) = v1352;
                            v1411 = v1649;
                            v1845 = v1649;
                            v1844 = v1410;
                            v1846 = &qword_1806D58B0;
                            v1847 = 8LL;
                            v1849 = 160LL;
                            v1848 = xmmword_1806D58C0;
                            v1412 = GetProcessHeap();
                            v1413 = HeapAlloc(v1412, 8u, 0x30uLL);
                            v1414 = v1413;
                            if ( v1413 )
                            {
                              *v1413 = v1411;
                              v1415 = GetProcessHeap();
                              v1416 = HeapAlloc(v1415, 8u, v1411);
                              if ( v1416 )
                              {
                                *((_QWORD *)v1414 + 1) = v1416;
                                memcpy_0(v1416, v1410, v1411);
                                v1414[4] = 160;
                                v1417 = GetProcessHeap();
                                v1418 = HeapAlloc(v1417, 8u, 0xA0uLL);
                                v1348 = 0LL;
                                if ( !v1418 )
                                  goto LABEL_1728;
                                *((_QWORD *)v1414 + 3) = v1418;
                                *v1418 = xmmword_1806D58C0[0];
                                v1418[1] = xmmword_1806D58C0[1];
                                v1418[2] = xmmword_1806D58C0[2];
                                v1418[3] = xmmword_1806D58C0[3];
                                v1418[4] = xmmword_1806D58C0[4];
                                v1418[5] = xmmword_1806D58C0[5];
                                v1418[6] = xmmword_1806D58C0[6];
                                v1418[7] = xmmword_1806D58C0[7];
                                v1418[8] = xmmword_1806D58C0[8];
                                v1418[9] = xmmword_1806D58C0[9];
                                v1414[8] = 8;
                                v1419 = GetProcessHeap();
                                v1420 = HeapAlloc(v1419, 8u, 8uLL);
                                if ( v1420 )
                                {
                                  *((_QWORD *)v1414 + 5) = v1420;
                                  v1346 = v1414;
                                  *v1420 = qword_1806D58B0;
                                  v1347 = 0;
                                  v1414 = 0LL;
                                }
                                else
                                {
LABEL_1728:
                                  v1347 = -1073741801;
                                }
                              }
                              else
                              {
                                v1347 = -1073741801;
                                v1348 = 0LL;
                              }
                              if ( v1414 )
                              {
                                v1421 = (void *)*((_QWORD *)v1414 + 1);
                                if ( v1421 )
                                {
                                  v1422 = GetProcessHeap();
                                  HeapFree(v1422, 0, v1421);
                                  *((_QWORD *)v1414 + 1) = 0LL;
                                }
                                v1423 = (void *)*((_QWORD *)v1414 + 3);
                                if ( v1423 )
                                {
                                  v1424 = GetProcessHeap();
                                  HeapFree(v1424, 0, v1423);
                                  *((_QWORD *)v1414 + 3) = 0LL;
                                }
                                v1348 = (void *)*((_QWORD *)v1414 + 5);
                                if ( v1348 )
                                {
                                  v1425 = GetProcessHeap();
                                  HeapFree(v1425, 0, v1348);
                                  v1348 = 0LL;
                                  *((_QWORD *)v1414 + 5) = 0LL;
                                }
                                v1426 = GetProcessHeap();
                                HeapFree(v1426, 0, v1414);
                              }
                            }
                            else
                            {
                              v1347 = -1073741801;
                              v1348 = 0LL;
                            }
                            if ( v1347 >= 0 )
                            {
                              v1842 = v1346;
                              v1346 = v1348;
                            }
                          }
                          else
                          {
                            v1347 = -1073741823;
                          }
                          v1427 = v1844;
                          if ( v1844 )
                          {
                            v1428 = GetProcessHeap();
                            HeapFree(v1428, 0, v1427);
                            v1844 = v1348;
                          }
                          if ( v1346 )
                          {
                            v1429 = (void *)v1346[1];
                            if ( v1429 )
                            {
                              v1430 = GetProcessHeap();
                              HeapFree(v1430, 0, v1429);
                              v1346[1] = v1348;
                            }
                            v1431 = (void *)v1346[3];
                            if ( v1431 )
                            {
                              v1432 = GetProcessHeap();
                              HeapFree(v1432, 0, v1431);
                              v1346[3] = v1348;
                            }
                            v1433 = (void *)v1346[5];
                            if ( v1433 )
                            {
                              v1434 = GetProcessHeap();
                              HeapFree(v1434, 0, v1433);
                              v1346[5] = v1348;
                            }
                            v1435 = GetProcessHeap();
                            HeapFree(v1435, 0, v1346);
                          }
                        }
                        else
                        {
                          v1347 = -1073741811;
                          v1348 = 0LL;
                        }
                        v1345 = v1347 | 0x10000000;
                        if ( v1345 < 0 )
                          goto LABEL_1970;
                        v1436 = (const void **)v1842;
                        LODWORD(v1645) = 4;
                        v1437 = RtlUIntAdd(4u, *(_DWORD *)v1842, (unsigned int *)&v1645);
                        if ( v1437 < 0
                          || (v1437 = RtlUIntAdd(v1645, v1438, (unsigned int *)&v1645), v1437 < 0)
                          || (v1437 = RtlUIntAdd(v1645, *((_DWORD *)v1436 + 4), (unsigned int *)&v1645), v1437 < 0)
                          || (v1437 = RtlUIntAdd(v1645, v1439, (unsigned int *)&v1645), v1437 < 0) )
                        {
                          v1440 = v1744;
                        }
                        else
                        {
                          v1437 = RtlUIntAdd(v1645, *((_DWORD *)v1436 + 8), (unsigned int *)&v1645);
                          v1440 = v1744;
                          if ( v1437 >= 0 )
                            v1440 = v1645;
                          v1744 = v1440;
                        }
                        if ( v1437 >= 0 )
                        {
                          v1441 = v1440;
                          v1442 = GetProcessHeap();
                          v1443 = HeapAlloc(v1442, 8u, v1441);
                          if ( v1443 )
                          {
                            *v1443 = *(_DWORD *)v1436;
                            v1640 = (SIZE_T)v1443;
                            v1437 = RtlULongLongAdd((unsigned __int64)v1443, 4LL, &v1640);
                            if ( v1437 >= 0 )
                            {
                              memcpy_0((void *)v1640, v1436[1], *(unsigned int *)v1436);
                              v1437 = RtlULongLongAdd(v1640, *(unsigned int *)v1436, &v1640);
                              if ( v1437 >= 0 )
                              {
                                v1444 = v1640;
                                *(_DWORD *)v1640 = *((_DWORD *)v1436 + 4);
                                v1437 = RtlULongLongAdd(v1444, 4LL, &v1640);
                                if ( v1437 >= 0 )
                                {
                                  memcpy_0((void *)v1640, v1436[3], *((unsigned int *)v1436 + 4));
                                  v1437 = RtlULongLongAdd(v1640, *((unsigned int *)v1436 + 4), &v1640);
                                  if ( v1437 >= 0 )
                                  {
                                    v1445 = v1640;
                                    *(_DWORD *)v1640 = *((_DWORD *)v1436 + 8);
                                    v1437 = RtlULongLongAdd(v1445, 4LL, &v1640);
                                    if ( v1437 >= 0 )
                                    {
                                      memcpy_0((void *)v1640, v1436[5], *((unsigned int *)v1436 + 8));
                                      v1437 = RtlULongLongAdd(v1640, *((unsigned int *)v1436 + 8), &v1640);
                                      if ( v1437 >= 0 )
                                      {
                                        Src = v1443;
                                        v1443 = v1348;
                                        LODWORD(v1635) = v1744;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v1443 )
                            {
                              v1446 = GetProcessHeap();
                              HeapFree(v1446, 0, v1443);
                            }
                          }
                          else
                          {
                            v1437 = -1073741801;
                          }
                        }
                        v1345 = v1437 | 0x10000000;
                        if ( v1345 < 0 )
                        {
LABEL_1970:
                          v1596 = k;
                          if ( k )
                          {
                            v1597 = GetProcessHeap();
                            HeapFree(v1597, 0, v1596);
                          }
                          v817 = v1842;
                          if ( v1842 )
                          {
                            v1598 = (void *)*((_QWORD *)v1842 + 1);
                            if ( v1598 )
                            {
                              v1599 = GetProcessHeap();
                              HeapFree(v1599, 0, v1598);
                              v817[1] = 0LL;
                            }
                            v1600 = (void *)v817[3];
                            if ( v1600 )
                            {
                              v1601 = GetProcessHeap();
                              HeapFree(v1601, 0, v1600);
                              v817[3] = 0LL;
                            }
                            v1602 = (void *)v817[5];
                            if ( v1602 )
                            {
                              v1603 = GetProcessHeap();
                              HeapFree(v1603, 0, v1602);
                              v817[5] = 0LL;
                            }
                            v1604 = GetProcessHeap();
                            HeapFree(v1604, 0, v817);
                            v817 = 0LL;
                            v1842 = 0LL;
                          }
                          v1605 = Src;
                          if ( Src )
                          {
                            v1606 = GetProcessHeap();
                            HeapFree(v1606, 0, v1605);
                          }
                          v1607 = v1882;
                          if ( v1882 )
                          {
                            v1608 = GetProcessHeap();
                            HeapFree(v1608, 0, v1607);
                          }
                          if ( v1332 )
                          {
                            v1609 = (void *)v1332[1];
                            if ( v1609 )
                            {
                              v1610 = GetProcessHeap();
                              HeapFree(v1610, 0, v1609);
                              v1332[1] = (SIZE_T)v817;
                            }
                            v1611 = (void *)v1332[3];
                            if ( v1611 )
                            {
                              v1612 = GetProcessHeap();
                              HeapFree(v1612, 0, v1611);
                              v1332[3] = (SIZE_T)v817;
                            }
                            v1613 = (void *)v1332[5];
                            if ( v1613 )
                            {
                              v1614 = GetProcessHeap();
                              HeapFree(v1614, 0, v1613);
                              v1332[5] = (SIZE_T)v817;
                            }
                            v1615 = GetProcessHeap();
                            HeapFree(v1615, 0, v1332);
                          }
                          v1616 = v1641;
                          if ( v1641 )
                          {
                            v1617 = GetProcessHeap();
                            HeapFree(v1617, 0, v1616);
                          }
                          if ( v1345 >= 0 )
                          {
                            if ( LODWORD(v1863[0]) )
                            {
                              v1618 = (unsigned int *)v1863[1];
                              if ( v1863[1] )
                              {
                                k = v1863[1];
                                if ( (int)RtlULongLongAdd((unsigned __int64)v1863[1], 4LL, (unsigned __int64 *)&k) >= 0 )
                                {
                                  v1622 = (int *)k;
                                  v1752 = v1620;
                                  if ( !v1620 )
                                    v1622 = (int *)v817;
                                  v1773 = v1622;
                                  if ( v1620 == (_DWORD)v1621 )
                                  {
                                    v1753 = *v1622;
                                    if ( v1753 >= 0 && v1619 > 1 )
                                    {
                                      for ( k = v1618;
                                            (int)RtlULongLongAdd((unsigned __int64)v1618, v1621, (unsigned __int64 *)&k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v1618, (unsigned __int64 *)&k) >= 0;
                                            v1618 = (unsigned int *)k )
                                      {
                                        if ( v1623 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, v1621, (unsigned __int64 *)&k) >= 0 )
                                          {
                                            v1625 = k;
                                            v1754 = v1624;
                                            if ( !v1624 )
                                              v1625 = v817;
                                            v1774 = v1625;
                                            if ( v1624 == 8 )
                                              v1776 = *v1625;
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
                          v854 = v1880;
                          v853 = v1651;
                          goto LABEL_1666;
                        }
                        v1850 = (SIZE_T)v1348;
                        v1745 = (int)v1348;
                        v1851 = (SIZE_T)v1348;
                        v1746 = (int)v1348;
                        v1747 = 8;
                        v1447 = RtlUIntAdd(8u, pcchLength, &v1747);
                        v1345 = v1447 | 0x10000000;
                        if ( v1447 >= 0 )
                        {
                          v1449 = (v1747 + 7) & 0xFFFFFFF8;
                          if ( v1449 >= v1747 )
                          {
                            v1749 = (v1747 + 7) & 0xFFFFFFF8;
                            v1450 = RtlUIntAdd(v1449, v1448, &v1749);
                            v1451 = v1748;
                            v1345 = v1450;
                            if ( v1450 >= 0 )
                              v1451 = v1749;
                            v1748 = v1451;
                          }
                          else
                          {
                            v1345 = -1073741675;
                          }
                          if ( v1345 < 0 )
                            goto LABEL_1970;
                          if ( *(void **)&v1862[1] == v1348 || v1861 <= 1 )
                            goto LABEL_1782;
                          v1452 = *(unsigned int **)&v1862[1];
                          v1453 = (int)v1348;
                          v1640 = *(_QWORD *)&v1862[1];
                          while ( 1 )
                          {
                            v1454 = *v1452;
                            v1345 = RtlULongLongAdd((unsigned __int64)v1452, 4LL, &v1640);
                            if ( v1345 < 0 )
                              break;
                            v1345 = RtlULongLongAdd(v1640, v1454, &v1640);
                            if ( v1345 < 0 )
                              break;
                            v1452 = (unsigned int *)v1640;
                            if ( ++v1453 )
                            {
                              v1455 = *(_DWORD *)v1640;
                              v1345 = RtlULongLongAdd(v1640, 4LL, &v1640);
                              if ( v1345 >= 0 )
                              {
                                v1456 = v1640;
                                v1745 = v1455;
                                if ( !v1455 )
                                  v1456 = (SIZE_T)v1348;
                                v1850 = v1456;
                              }
                              break;
                            }
                          }
                          if ( v1345 < 0 )
                            goto LABEL_1970;
                          if ( v1861 <= 2 )
                          {
LABEL_1782:
                            v1345 = -1073741811;
                          }
                          else
                          {
                            v1457 = *(unsigned int **)&v1862[1];
                            v1458 = (int)v1348;
                            v1640 = *(_QWORD *)&v1862[1];
                            while ( 1 )
                            {
                              v1459 = *v1457;
                              v1345 = RtlULongLongAdd((unsigned __int64)v1457, 4LL, &v1640);
                              if ( v1345 < 0 )
                                break;
                              v1345 = RtlULongLongAdd(v1640, v1459, &v1640);
                              if ( v1345 < 0 )
                                break;
                              v1457 = (unsigned int *)v1640;
                              if ( (unsigned int)++v1458 >= 2 )
                              {
                                v1461 = *(_DWORD *)v1640;
                                v1345 = RtlULongLongAdd(v1640, 4LL, &v1640);
                                if ( v1345 >= 0 )
                                {
                                  v1462 = v1640;
                                  v1746 = v1461;
                                  if ( !v1461 )
                                    v1462 = (SIZE_T)v1348;
                                  v1851 = v1462;
                                }
                                break;
                              }
                            }
                            if ( v1345 < 0 )
                              goto LABEL_1970;
                            LODWORD(pcchLength) = 4;
                            v1345 = RtlUIntAdd(4u, v1460, (unsigned int *)&pcchLength);
                            if ( v1345 < 0
                              || (v1345 = RtlUIntAdd(pcchLength, v1463, (unsigned int *)&pcchLength), v1345 < 0)
                              || (v1345 = RtlUIntAdd(pcchLength, v1464, (unsigned int *)&pcchLength), v1345 < 0)
                              || (v1345 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength), v1345 < 0) )
                            {
                              v1466 = v1750;
                            }
                            else
                            {
                              v1345 = RtlUIntAdd(pcchLength, v1465, (unsigned int *)&pcchLength);
                              v1466 = v1750;
                              if ( v1345 >= 0 )
                                v1466 = pcchLength;
                              v1750 = v1466;
                            }
                            if ( v1345 < 0 )
                              goto LABEL_1970;
                            if ( v1466 > 0x400000 )
                            {
                              v1345 = -2147418113;
                              goto LABEL_1970;
                            }
                            LODWORD(v1742) = v1466;
                          }
                        }
                        if ( v1345 < 0 )
                          goto LABEL_1970;
                        v1467 = v1742;
                        v1468 = GetProcessHeap();
                        v1469 = (unsigned int *)HeapAlloc(v1468, 8u, v1467);
                        if ( v1469 )
                        {
                          v1470 = v1469;
                          v1882 = v1469;
                          v1345 = 0x10000000;
                        }
                        else
                        {
                          v1470 = (unsigned int *)v1882;
                          v1345 = -805306345;
                        }
                        if ( v1345 < 0 )
                          goto LABEL_1970;
                        if ( !Src || !v1470 )
                        {
                          v1345 = -2147024809;
                          goto LABEL_1970;
                        }
                        v1873[0] = Src;
                        v1874 = v1635;
                        v1875 = v1742;
                        v1873[1] = v1470;
                        v1876 = (int)v1348;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1768)
                          && (ProcAddress = GetProcAddress(v1768, "NtQuerySystemInformation")) != 0LL )
                        {
                          v1474 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1873);
                          v1472 = v1742;
                          v1345 = v1474 | 0x10000000;
                          if ( v1474 >= 0 )
                            v1472 = v1875;
                          LODWORD(v1742) = v1472;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v1345 = LastError;
                          if ( LastError > 0 )
                            v1345 = (unsigned __int16)LastError | 0x80070000;
                          if ( v1345 >= 0 )
                            v1345 = -2147467259;
                          v1472 = v1742;
                        }
                        if ( v1345 == -805306333 )
                        {
                          v1345 = -2147024774;
                          goto LABEL_1970;
                        }
                        if ( v1345 < 0 )
                          goto LABEL_1970;
                        v1640 = (SIZE_T)v1348;
                        if ( v1472 < 4 )
                        {
                          v1475 = -1073741762;
                          goto LABEL_1893;
                        }
                        v1476 = *v1470;
                        v1477 = v1470 + 1;
                        if ( v1470 + 1 < v1470 )
                          goto LABEL_1891;
                        if ( v1472 - 4 < (unsigned int)v1476 )
                          goto LABEL_1840;
                        v1478 = (unsigned int *)((char *)v1477 + v1476);
                        v1649 = (SIZE_T)v1477 + v1476;
                        if ( (unsigned int *)((char *)v1477 + v1476) < v1477 || (unsigned int)v1476 >= 0xFFFFFFFC )
                          goto LABEL_1891;
                        if ( v1472 - ((_DWORD)v1476 + 4) < 4 )
                          goto LABEL_1840;
                        v1479 = *v1478;
                        v1480 = v1478 + 1;
                        if ( v1478 + 1 < v1478 )
                          goto LABEL_1891;
                        v1481 = v1476 + 8;
                        if ( (int)v1476 + 8 < (unsigned int)(v1476 + 4) )
                          goto LABEL_1891;
                        if ( v1472 - v1481 < (unsigned int)v1479 )
                          goto LABEL_1840;
                        v1482 = (unsigned int *)((char *)v1480 + v1479);
                        if ( (unsigned int *)((char *)v1480 + v1479) < v1480 )
                          goto LABEL_1891;
                        v1483 = v1479 + v1481;
                        if ( (unsigned int)v1479 + v1481 < v1481 )
                          goto LABEL_1891;
                        if ( v1472 - v1483 < 4 )
                          goto LABEL_1840;
                        v1484 = *v1482;
                        v1879 = v1482 + 1;
                        if ( v1482 + 1 < v1482 )
                          goto LABEL_1891;
                        v1485 = v1483 + 4;
                        if ( v1483 + 4 < v1483 )
                          goto LABEL_1891;
                        if ( v1472 - v1485 < (unsigned int)v1484 )
                          goto LABEL_1840;
                        if ( (unsigned int)v1484 + v1485 < v1485 )
                        {
LABEL_1891:
                          v1475 = -1073741675;
                        }
                        else
                        {
                          if ( v1472 == (_DWORD)v1484 + v1485 && (unsigned int)(v1476 + v1484 + v1479) + 12LL == v1472 )
                          {
                            v1486 = GetProcessHeap();
                            v1487 = HeapAlloc(v1486, 8u, 0x30uLL);
                            v1488 = (SIZE_T)v1487;
                            if ( !v1487 )
                            {
                              v1475 = -1073741801;
                              v1348 = 0LL;
                              goto LABEL_1881;
                            }
                            v1489 = (char *)v1882 + 4;
                            if ( v1882 == (LPVOID)-4LL )
                            {
                              v1348 = 0LL;
                              *(_DWORD *)v1487 = 0;
                              v1487[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1487 = v1476;
                              v1490 = GetProcessHeap();
                              v1491 = HeapAlloc(v1490, 8u, v1476);
                              if ( !v1491 )
                              {
                                v1475 = -1073741801;
                                v1348 = 0LL;
                                goto LABEL_1873;
                              }
                              *(_QWORD *)(v1488 + 8) = v1491;
                              memcpy_0(v1491, v1489, v1476);
                              v1348 = 0LL;
                            }
                            v1492 = (const void *)(v1649 + 4);
                            if ( v1649 == -4LL )
                            {
                              *(_DWORD *)(v1488 + 16) = 0;
                              *(_QWORD *)(v1488 + 24) = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)(v1488 + 16) = v1479;
                              v1493 = GetProcessHeap();
                              v1494 = HeapAlloc(v1493, 8u, v1479);
                              if ( !v1494 )
                                goto LABEL_1865;
                              *(_QWORD *)(v1488 + 24) = v1494;
                              memcpy_0(v1494, v1492, v1479);
                            }
                            v1495 = v1879;
                            if ( v1879 )
                            {
                              *(_DWORD *)(v1488 + 32) = v1484;
                              v1496 = GetProcessHeap();
                              v1497 = HeapAlloc(v1496, 8u, v1484);
                              if ( v1497 )
                              {
                                *(_QWORD *)(v1488 + 40) = v1497;
                                memcpy_0(v1497, v1495, v1484);
                                goto LABEL_1872;
                              }
LABEL_1865:
                              v1475 = -1073741801;
                            }
                            else
                            {
                              *(_DWORD *)(v1488 + 32) = 0;
                              *(_QWORD *)(v1488 + 40) = 0LL;
LABEL_1872:
                              v1640 = v1488;
                              v1475 = 0;
                              v1488 = 0LL;
                            }
LABEL_1873:
                            if ( v1488 )
                            {
                              v1498 = *(void **)(v1488 + 8);
                              if ( v1498 )
                              {
                                v1499 = GetProcessHeap();
                                HeapFree(v1499, 0, v1498);
                                *(_QWORD *)(v1488 + 8) = 0LL;
                              }
                              v1500 = *(void **)(v1488 + 24);
                              if ( v1500 )
                              {
                                v1501 = GetProcessHeap();
                                HeapFree(v1501, 0, v1500);
                                *(_QWORD *)(v1488 + 24) = 0LL;
                              }
                              v1502 = *(void **)(v1488 + 40);
                              if ( v1502 )
                              {
                                v1503 = GetProcessHeap();
                                HeapFree(v1503, 0, v1502);
                                *(_QWORD *)(v1488 + 40) = 0LL;
                              }
                              v1504 = GetProcessHeap();
                              HeapFree(v1504, 0, (LPVOID)v1488);
                            }
LABEL_1881:
                            v1332 = (SIZE_T *)v1640;
                            v1505 = 0LL;
                            if ( v1475 < 0 )
                            {
                              v1505 = (_QWORD *)v1640;
                              v1332 = 0LL;
                            }
                            v1656 = v1332;
                            if ( v1505 )
                            {
                              v1506 = (void *)v1505[1];
                              if ( v1506 )
                              {
                                v1507 = GetProcessHeap();
                                HeapFree(v1507, 0, v1506);
                                v1505[1] = 0LL;
                              }
                              v1508 = (void *)v1505[3];
                              if ( v1508 )
                              {
                                v1509 = GetProcessHeap();
                                HeapFree(v1509, 0, v1508);
                                v1505[3] = 0LL;
                              }
                              v1510 = (void *)v1505[5];
                              if ( v1510 )
                              {
                                v1511 = GetProcessHeap();
                                HeapFree(v1511, 0, v1510);
                                v1505[5] = 0LL;
                              }
                              v1512 = GetProcessHeap();
                              HeapFree(v1512, 0, v1505);
                              v1656 = v1332;
                            }
LABEL_1893:
                            v1345 = v1475 | 0x10000000;
                            if ( v1345 < 0 )
                              goto LABEL_1970;
                            v1640 = (SIZE_T)v1348;
                            v1513 = v1348;
                            v1769 = v1348;
                            v1514 = (unsigned int)v1348;
                            if ( !v1332 || (v1638 = v1332[1]) == 0 || *(_DWORD *)v1332 == (_DWORD)v1348 )
                            {
                              v1345 = -805306355;
                              goto LABEL_1970;
                            }
                            v1515 = *(unsigned int *)v1332;
                            LODWORD(pcchLength) = (_DWORD)v1348;
                            if ( v1515 )
                            {
                              v1516 = v1515 - 8;
                              v1649 = v1516;
                              v1518 = DirectUI::HAlloc((DirectUI *)v1516);
                              v1879 = v1518;
                              if ( v1518 )
                              {
                                v1519 = (unsigned __int8 *)v1638;
                                LOBYTE(v1517) = 0;
                                v1877 = (LPVOID)0x7F1137FAB69605ELL;
                                v1520 = v1518;
                                v1521 = 0;
                                v1522 = 0;
                                v1523 = v1516 & 7;
                                if ( (v1516 & 7) != 0 )
                                {
                                  v1658 = 0;
                                  LODWORD(v1635) = 0;
                                  v1524 = 56;
                                  do
                                  {
                                    v1525 = *v1519++;
                                    if ( v1522 >= 4 )
                                    {
                                      v1526 = (v1525 << v1524) | v1658;
                                      v1658 = v1526;
                                    }
                                    else
                                    {
                                      v1526 = v1658;
                                      v1521 |= v1525 << (v1524 - 32);
                                    }
                                    ++v1522;
                                    v1524 -= 8;
                                  }
                                  while ( v1522 < (int)v1523 );
                                  LODWORD(v1635) = v1521;
                                  LODWORD(v1645) = 0;
                                  v1522 = v1521 ^ 0x92F65A5;
                                  v1527 = v1526 ^ 0x699A899C;
                                  v1528 = v1522;
                                  v1529 = v1526 ^ 0x699A899C;
                                  if ( (v1516 & 7) != 0 )
                                  {
                                    v1530 = v1645;
                                    do
                                    {
                                      v1878 = v1520 + 1;
                                      if ( v1530 >= 4 )
                                      {
                                        v1529 = __ROL4__(v1529, 8);
                                        v1531 = v1529;
                                      }
                                      else
                                      {
                                        v1528 = __ROL4__(v1528, 8);
                                        v1531 = v1528;
                                      }
                                      *v1520 = v1531;
                                      ++v1530;
                                      v1520 = v1878;
                                    }
                                    while ( v1530 < (int)v1523 );
                                    v1514 = v1640;
                                  }
                                  if ( v1523 <= 4 )
                                  {
                                    v1521 = 0;
                                    if ( v1523 < 4 )
                                      v1522 = (unsigned int)v1522 >> (8 * (4 - v1523)) << (8 * (4 - v1523));
                                  }
                                  else
                                  {
                                    v1521 = v1527 >> (8 * (8 - v1523)) << (8 * (8 - v1523));
                                  }
                                }
                                else
                                {
                                  LODWORD(v1635) = 0;
                                }
                                v1878 = (void *)(v1516 >> 3);
                                if ( v1516 >> 3 )
                                {
                                  v1532 = v1520 + 7;
                                  v1533 = v1635;
                                  v1534 = v1519 + 2;
                                  v1535 = (char *)v1878;
                                  v1517 = (void *)HIDWORD(v1877);
                                  v1536 = HIDWORD(v1877) ^ 0xAB69605E;
                                  v1537 = WORD2(v1877);
                                  LODWORD(v1636) = WORD1(v1877);
                                  LODWORD(dwBytes) = 24670;
                                  do
                                  {
                                    v1538 = *(v1534 - 1) | (*(v1534 - 2) << 8);
                                    v1539 = v1534[2] << 8;
                                    v1540 = *v1534;
                                    v1534 += 8;
                                    v1541 = *(v1534 - 7) | ((v1540 | (v1538 << 8)) << 8);
                                    v1542 = v1541 ^ v1522;
                                    v1543 = *(v1534 - 3) | ((*(v1534 - 4) | ((*(v1534 - 5) | v1539) << 8)) << 8);
                                    v1544 = v1536 ^ v1542 ^ v1543 ^ v1521;
                                    v1545 = (__ROL4__(v1544, 10) + v1537 * __ROL4__(v1544 + 1419157410, 5)) ^ v1542;
                                    v1546 = (WORD1(v1877) * __ROR4__(v1545 + (_DWORD)v1517, 9) - __ROL4__(v1545, 2)) ^ v1544;
                                    v1547 = (dwBytes * (v1546 - v1537) - (v1546 >> 13)) ^ v1545;
                                    v1548 = (HIWORD(v1877) * __ROL4__(WORD1(v1877) ^ v1547, 6) - __ROL4__(v1547, 2)) ^ v1546;
                                    v1549 = ((_DWORD)v1517 - (v1548 ^ 0xAB69605E)) ^ v1547;
                                    v1550 = ((_DWORD)v1636 * (v1537 ^ v1549)) ^ __ROR4__(v1549, 6) ^ v1548;
                                    v1551 = (__ROL4__(v1550, 2) + dwBytes * __ROR4__(v1550 + (_DWORD)v1517, 15)) ^ v1549;
                                    v1552 = (HIWORD(v1877) * __ROR4__(v1551 + 1419157410, 14) - __ROL4__(v1551, 8)) ^ v1550;
                                    v1553 = __ROR4__(v1552, 10) ^ (v1537 * __ROR4__(v1552 ^ 0xAB69605E, 12)) ^ v1551;
                                    v1554 = (v1553 >> 10) ^ (WORD1(v1877) * (v1553 ^ HIWORD(v1877))) ^ v1552;
                                    v1555 = (HIWORD(v1877) * (dwBytes + __ROR4__(~v1554, 5))) ^ v1553;
                                    v1556 = (v1555 - HIWORD(v1877)) ^ 0xAB69605E ^ v1554;
                                    v1557 = ((v1556 >> 2) + v1537 * __ROL4__(HIWORD(v1877) ^ v1556, 2)) ^ v1555;
                                    v1558 = (__ROL4__(v1557, 7) + WORD1(v1877) * __ROR4__(v1557 - (_DWORD)v1517, 6)) ^ v1556;
                                    v1559 = (dwBytes * (v1537 ^ v1558) + __ROR4__(v1558, 9)) ^ v1557;
                                    v1560 = (__ROL4__(v1559, 7) + HIWORD(v1877) * __ROL4__(WORD1(v1877) ^ v1559, 5)) ^ v1558;
                                    v1561 = (unsigned int)v1517 ^ v1560 ^ 0xAB69605E ^ v1559;
                                    v1562 = (v1537 * (__ROR4__(v1561, 3) - WORD1(v1877))) ^ v1560;
                                    v1563 = (dwBytes * __ROR4__(v1562 - (_DWORD)v1517, 1) - __ROR4__(v1562, 6)) ^ v1561;
                                    v1564 = (__ROL4__(v1563, 14) + HIWORD(v1877) * __ROL4__(v1563 - 1419157410, 3)) ^ v1562;
                                    v1565 = (v1537 * __ROL4__(v1564 - 1419157410, 15) - __ROR4__(v1564, 14)) ^ v1563;
                                    v1566 = (v1565 >> 3) ^ (WORD1(v1877) * (dwBytes ^ v1565)) ^ v1564;
                                    v1567 = v1658 ^ v1566;
                                    v1658 = v1543;
                                    v1568 = v1533 ^ __ROL4__(v1566, 2) ^ (dwBytes
                                                                        * __ROL4__((unsigned int)v1517 ^ v1566, 4));
                                    v1533 = v1541;
                                    v1569 = v1568 ^ v1565;
                                    *(v1532 - 4) = v1569;
                                    *v1532 = v1567;
                                    v1532 += 8;
                                    v1570 = __ROR4__(v1569, 8);
                                    *(v1532 - 13) = v1570;
                                    v1571 = __ROR4__(v1567, 8);
                                    *(v1532 - 9) = v1571;
                                    v1572 = __ROR4__(v1570, 8);
                                    *(v1532 - 14) = v1572;
                                    v1573 = __ROR4__(v1571, 8);
                                    *(v1532 - 10) = v1573;
                                    v1574 = __ROR4__(v1572, 8);
                                    v1575 = __ROR4__(v1573, 8);
                                    *(v1532 - 15) = v1574;
                                    *(v1532 - 11) = v1575;
                                    v1521 = __ROR4__(v1575, 8);
                                    v1522 = __ROR4__(v1574, 8);
                                    --v1535;
                                  }
                                  while ( v1535 );
                                  LOBYTE(v1517) = 0;
                                  v18 = v1639;
                                  v1332 = (SIZE_T *)v1656;
                                  v1514 = v1640;
                                  v1516 = v1649;
                                  v1518 = v1879;
                                }
                                for ( m = 0LL; m < v1516; ++m )
                                  LOBYTE(v1517) = *((_BYTE *)v1518 + m) ^ (unsigned __int8)v1517;
                                if ( (unsigned __int8)v1517 == *(_QWORD *)(v1516 + v1638) )
                                {
                                  v1577 = pcchLength;
                                  v1513 = v1518;
                                  v1769 = v1518;
                                  v1518 = 0LL;
                                  v1514 = v1516;
                                }
                                else
                                {
                                  v1513 = v1769;
                                  v1577 = -1073425151;
                                }
                                if ( v1518 )
                                {
                                  DirectUI::HFree((DirectUI *)v1518, v1517);
                                  v1513 = v1769;
                                }
                                v1348 = 0LL;
                                if ( v1577 >= 0 )
                                {
                                  v1641 = v1513;
                                  v1345 = 0x10000000;
                                  v1513 = 0LL;
                                  HIDWORD(v1742) = v1514;
                                  v1769 = 0LL;
                                  goto LABEL_1933;
                                }
                              }
                              else
                              {
                                v1513 = v1769;
                                v1348 = 0LL;
                              }
                            }
                            v1514 = HIDWORD(v1742);
                            v1345 = -805306367;
LABEL_1933:
                            if ( v1513 )
                            {
                              v1578 = GetProcessHeap();
                              HeapFree(v1578, 0, v1513);
                              v1514 = HIDWORD(v1742);
                              v1769 = v1348;
                            }
                            if ( v1345 < 0 )
                              goto LABEL_1970;
                            LODWORD(v1639) = (_DWORD)v1348;
                            v1656 = v1641;
                            if ( v1514 < 4 )
                              goto LABEL_1968;
                            LODWORD(pcchLength) = *(_DWORD *)v1641;
                            v1579 = RtlULongLongAdd((unsigned __int64)v1641, 4LL, (unsigned __int64 *)&v1656);
                            if ( v1579 >= 0 )
                            {
                              v1579 = RtlUIntAdd(0, v1580, (unsigned int *)&v1639);
                              if ( v1579 >= 0 )
                              {
                                if ( v1514 - (unsigned int)v1639 < v1581 )
                                  goto LABEL_1968;
                                v1582 = *(unsigned int *)v1656;
                                v1579 = RtlULongLongAdd((unsigned __int64)v1656, v1581, (unsigned __int64 *)&v1656);
                                if ( v1579 >= 0 )
                                {
                                  v1579 = RtlUIntAdd(v1639, v1583, (unsigned int *)&v1639);
                                  if ( v1579 >= 0 )
                                  {
                                    if ( v1514 - (unsigned int)v1639 < (unsigned int)v1582 )
                                      goto LABEL_1968;
                                    v1579 = RtlUIntAdd(v1639, v1582, (unsigned int *)&v1639);
                                    if ( v1579 >= 0 )
                                    {
                                      v1586 = v1656;
                                      if ( v1584 + (unsigned __int64)v1514 < (unsigned __int64)v1656 + v1582
                                        || (unsigned __int64)v1514 + v1584 - v1582 - (_QWORD)v1656 >= 8 )
                                      {
                                        goto LABEL_1968;
                                      }
                                      LODWORD(v1639) = v1585;
                                      v1587 = v1585;
                                      v1579 = v1585;
                                      if ( !v1656 )
                                        goto LABEL_1958;
                                      v1579 = RtlULongLongAdd(
                                                (unsigned __int64)v1656,
                                                (unsigned int)v1582,
                                                (unsigned __int64 *)&v1656);
                                      if ( v1579 < 0 )
                                        goto LABEL_1966;
                                      v1589 = v1656;
                                      if ( v1586 < v1656 )
                                      {
                                        do
                                        {
                                          v1579 = RtlULongLongAdd(v1588, 4LL, (unsigned __int64 *)&v1656);
                                          if ( v1579 < 0 )
                                            goto LABEL_1969;
                                          if ( (unsigned __int64)v1656 > v1591 )
                                            goto LABEL_1961;
                                          v1592 = RtlUIntAdd(4u, *v1590, (unsigned int *)&v1635);
                                          v1579 = v1592;
                                          if ( v1592 >= 0 )
                                            v1594 = v1635;
                                          v1751 = v1594;
                                          if ( v1592 < 0 )
                                            goto LABEL_1969;
                                          v1579 = RtlULongLongAdd(v1593, v1594, &v1640);
                                          if ( v1579 < 0 )
                                            goto LABEL_1969;
                                          v1588 = v1640;
                                          if ( v1640 > (unsigned __int64)v1589 )
                                            goto LABEL_1961;
                                          LODWORD(v1639) = v1639 + 1;
                                        }
                                        while ( v1640 < (unsigned __int64)v1589 );
                                      }
                                      if ( (LPVOID)v1588 == v1589 )
                                      {
LABEL_1958:
                                        if ( (_DWORD)v1582 )
                                        {
                                          v1595 = GetProcessHeap();
                                          v1587 = (unsigned __int64)HeapAlloc(v1595, 8u, (unsigned int)v1582);
                                          if ( !v1587 )
                                          {
                                            v1579 = -1073741801;
                                            goto LABEL_1966;
                                          }
                                          v1579 = 0;
                                        }
                                        if ( v1586 )
                                          memcpy_0((void *)v1587, v1586, (unsigned int)v1582);
                                        LODWORD(v1863[0]) = v1639;
                                        v1863[1] = (LPVOID)v1587;
LABEL_1966:
                                        if ( v1579 >= 0 && (_DWORD)pcchLength != LODWORD(v1863[0]) )
LABEL_1968:
                                          v1579 = -1073741762;
                                      }
                                      else
                                      {
LABEL_1961:
                                        v1579 = -1073741811;
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_1969:
                            v1345 = v1579 | 0x10000000;
                            goto LABEL_1970;
                          }
LABEL_1840:
                          v1475 = -1073741762;
                        }
                        v1348 = 0LL;
                        goto LABEL_1893;
                      }
LABEL_1026:
                      v819 = v1659;
                      goto LABEL_1027;
                    }
LABEL_1626:
                    v1297 = v1735;
                    v1298 = v1837;
                    goto LABEL_1627;
                  }
                }
                v817 = 0LL;
                goto LABEL_1626;
              }
              if ( !v1882 || !v1141 )
              {
                v18 = -2147024809;
                LODWORD(v1639) = -2147024809;
                goto LABEL_1368;
              }
              v1872 = (unsigned int)v1718;
              v1870[0] = v1882;
              v1871 = v985;
              v1870[1] = v1141;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1829)
                && (v1144 = GetProcAddress(v1829, "NtQuerySystemInformation")) != 0LL )
              {
                v1145 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1144)(134LL, v1870);
                v1143 = v1718;
                v18 = v1145 | 0x10000000;
                if ( v1145 >= 0 )
                  v1143 = v1872;
                LODWORD(v1718) = v1143;
              }
              else
              {
                v1142 = GetLastError();
                LODWORD(v1639) = v1142;
                v18 = v1142;
                if ( v1142 > 0 )
                {
                  v18 = (unsigned __int16)v1142 | 0x80070000;
                  LODWORD(v1639) = v18;
                }
                v1143 = v1718;
                if ( v18 < 0 )
                {
LABEL_1415:
                  if ( v18 == -805306333 )
                  {
                    v18 = -2147024774;
                    LODWORD(v1639) = -2147024774;
                    goto LABEL_1368;
                  }
                  if ( v18 >= 0 )
                  {
                    v1638 = 0LL;
                    if ( v1143 < 4 )
                    {
LABEL_1419:
                      v1146 = -1073741762;
LABEL_1472:
                      v1174 = (SIZE_T *)v1641;
                      v1160 = 0LL;
                      goto LABEL_1473;
                    }
                    v1147 = *v1141;
                    v1148 = (char *)(v1141 + 1);
                    if ( v1141 + 1 < v1141 )
                      goto LABEL_1471;
                    if ( v1143 - 4 < (unsigned int)v1147 )
                      goto LABEL_1419;
                    v1149 = (unsigned int *)&v1148[v1147];
                    v1879 = &v1148[v1147];
                    if ( &v1148[v1147] < v1148 || (unsigned int)v1147 >= 0xFFFFFFFC )
                      goto LABEL_1471;
                    if ( v1143 - ((_DWORD)v1147 + 4) < 4 )
                      goto LABEL_1419;
                    v1150 = *v1149;
                    v1151 = v1149 + 1;
                    if ( v1149 + 1 < v1149 )
                      goto LABEL_1471;
                    v1152 = v1147 + 8;
                    if ( (int)v1147 + 8 < (unsigned int)(v1147 + 4) )
                      goto LABEL_1471;
                    if ( v1143 - v1152 < (unsigned int)v1150 )
                      goto LABEL_1419;
                    v1153 = (unsigned int *)((char *)v1151 + v1150);
                    if ( (unsigned int *)((char *)v1151 + v1150) < v1151 )
                      goto LABEL_1471;
                    v1154 = v1152 + v1150;
                    if ( v1152 + (unsigned int)v1150 < v1152 )
                      goto LABEL_1471;
                    if ( v1143 - v1154 < 4 )
                      goto LABEL_1419;
                    v1155 = *v1153;
                    v1877 = v1153 + 1;
                    if ( v1153 + 1 < v1153 )
                      goto LABEL_1471;
                    v1156 = v1154 + 4;
                    if ( v1154 + 4 < v1154 )
                      goto LABEL_1471;
                    if ( v1143 - v1156 < (unsigned int)v1155 )
                      goto LABEL_1419;
                    if ( v1156 + (unsigned int)v1155 < v1156 )
                    {
LABEL_1471:
                      v1146 = -1073741675;
                      goto LABEL_1472;
                    }
                    if ( v1143 != v1156 + (_DWORD)v1155 || (unsigned int)(v1155 + v1150 + v1147) + 12LL != v1143 )
                      goto LABEL_1419;
                    v1157 = GetProcessHeap();
                    v1158 = HeapAlloc(v1157, 8u, 0x30uLL);
                    v1159 = (SIZE_T)v1158;
                    if ( !v1158 )
                    {
                      v1146 = -1073741801;
                      v1160 = 0LL;
LABEL_1461:
                      v1174 = (SIZE_T *)v1638;
                      v1175 = v1160;
                      if ( v1146 < 0 )
                      {
                        v1175 = (_QWORD *)v1638;
                        v1174 = v1160;
                      }
                      v1641 = v1174;
                      if ( v1175 )
                      {
                        v1176 = (void *)v1175[1];
                        if ( v1176 )
                        {
                          v1177 = GetProcessHeap();
                          HeapFree(v1177, 0, v1176);
                          v1175[1] = 0LL;
                        }
                        v1178 = (void *)v1175[3];
                        if ( v1178 )
                        {
                          v1179 = GetProcessHeap();
                          HeapFree(v1179, 0, v1178);
                          v1175[3] = 0LL;
                        }
                        v1160 = (_QWORD *)v1175[5];
                        if ( v1160 )
                        {
                          v1180 = GetProcessHeap();
                          HeapFree(v1180, 0, v1160);
                          v1160 = 0LL;
                          v1175[5] = 0LL;
                        }
                        v1181 = GetProcessHeap();
                        HeapFree(v1181, 0, v1175);
                        v1641 = v1174;
                      }
LABEL_1473:
                      v18 = v1146 | 0x10000000;
                      LODWORD(v1639) = v18;
                      if ( v18 < 0 )
                        goto LABEL_1367;
                      v1830 = (DirectUI *)v1160;
                      v1638 = (SIZE_T)v1160;
                      if ( !v1174 || (v1182 = v1174[1], (v1649 = v1182) == 0) || !*(_DWORD *)v1174 )
                      {
                        v18 = -805306355;
                        goto LABEL_1366;
                      }
                      v1183 = *(unsigned int *)v1174 - 8LL;
                      v1879 = (void *)v1183;
                      v1184 = DirectUI::HAlloc((DirectUI *)v1183);
                      v1186 = 0;
                      v1877 = v1184;
                      v1187 = (DirectUI *)v1184;
                      if ( v1184 )
                      {
                        v1878 = (void *)0x7F1137FAB69605ELL;
                        LOBYTE(v1185) = 0;
                        v1188 = (unsigned __int8 *)v1182;
                        v1189 = v1184;
                        v1190 = 0;
                        v1191 = v1183 & 7;
                        if ( (v1183 & 7) != 0 )
                        {
                          LODWORD(pcchLength) = 0;
                          LODWORD(v1635) = 0;
                          v1192 = 0;
                          v1193 = 56;
                          do
                          {
                            v1194 = *v1188++;
                            if ( v1190 >= 4 )
                            {
                              v1195 = v1635;
                              v1192 |= v1194 << v1193;
                            }
                            else
                            {
                              v1195 = (v1194 << (v1193 - 32)) | v1635;
                              LODWORD(v1635) = v1195;
                            }
                            ++v1190;
                            v1193 -= 8;
                          }
                          while ( v1190 < (int)v1191 );
                          LODWORD(pcchLength) = v1192;
                          v1186 = v1195 ^ 0x92F65A5;
                          v1196 = v1192 ^ 0x699A899C;
                          v1197 = 0;
                          v1198 = v1195 ^ 0x92F65A5;
                          v1199 = v1196;
                          if ( (v1183 & 7) != 0 )
                          {
                            do
                            {
                              v1645 = (SIZE_T)(v1189 + 1);
                              if ( v1197 >= 4 )
                              {
                                v1199 = __ROL4__(v1199, 8);
                                v1200 = v1199;
                              }
                              else
                              {
                                v1198 = __ROL4__(v1198, 8);
                                v1200 = v1198;
                              }
                              *v1189 = v1200;
                              ++v1197;
                              v1189 = (_BYTE *)v1645;
                            }
                            while ( v1197 < (int)v1191 );
                          }
                          if ( v1191 <= 4 )
                          {
                            v1190 = 0;
                            if ( v1191 < 4 )
                              v1186 = v1186 >> (8 * (4 - v1191)) << (8 * (4 - v1191));
                          }
                          else
                          {
                            v1190 = v1196 >> (8 * (8 - v1191)) << (8 * (8 - v1191));
                          }
                        }
                        else
                        {
                          LODWORD(pcchLength) = -1;
                          LODWORD(v1635) = 0;
                        }
                        v1201 = v1183 >> 3;
                        if ( v1183 >> 3 )
                        {
                          v1202 = v1189 + 7;
                          v1203 = pcchLength;
                          v1204 = v1188 + 2;
                          v1205 = v1635;
                          v1206 = HIDWORD(v1878);
                          v1185 = (void *)(HIDWORD(v1878) ^ 0xAB69605E);
                          LODWORD(v1636) = WORD1(v1878);
                          LODWORD(dwBytes) = 24670;
                          LODWORD(v1645) = WORD2(v1878);
                          do
                          {
                            v1207 = *(v1204 - 1) | (*(v1204 - 2) << 8);
                            v1208 = v1204[2] << 8;
                            v1209 = *v1204;
                            v1204 += 8;
                            v1210 = *(v1204 - 7) | ((v1209 | (v1207 << 8)) << 8);
                            v1211 = v1210 ^ v1186;
                            v1212 = *(v1204 - 3) | ((*(v1204 - 4) | ((*(v1204 - 5) | v1208) << 8)) << 8);
                            v1213 = v1211 ^ (unsigned int)v1185 ^ v1212 ^ v1190;
                            v1214 = (__ROL4__(v1213, 10) + v1645 * __ROL4__(v1213 + 1419157410, 5)) ^ v1211;
                            v1215 = (WORD1(v1878) * __ROR4__(v1214 + v1206, 9) - __ROL4__(v1214, 2)) ^ v1213;
                            v1216 = (dwBytes * (v1215 - v1645) - (v1215 >> 13)) ^ v1214;
                            v1217 = (HIWORD(v1878) * __ROL4__(WORD1(v1878) ^ v1216, 6) - __ROL4__(v1216, 2)) ^ v1215;
                            v1218 = (v1206 - (v1217 ^ 0xAB69605E)) ^ v1216;
                            v1219 = ((_DWORD)v1636 * (v1218 ^ v1645)) ^ __ROR4__(v1218, 6) ^ v1217;
                            v1220 = (__ROL4__(v1219, 2) + dwBytes * __ROR4__(v1219 + v1206, 15)) ^ v1218;
                            v1221 = (HIWORD(v1878) * __ROR4__(v1220 + 1419157410, 14) - __ROL4__(v1220, 8)) ^ v1219;
                            v1222 = __ROR4__(v1221, 10) ^ (v1645 * __ROR4__(v1221 ^ 0xAB69605E, 12)) ^ v1220;
                            v1223 = (v1222 >> 10) ^ (WORD1(v1878) * (HIWORD(v1878) ^ v1222)) ^ v1221;
                            v1224 = (HIWORD(v1878) * (dwBytes + __ROR4__(~v1223, 5))) ^ v1222;
                            v1225 = (v1224 - HIWORD(v1878)) ^ 0xAB69605E ^ v1223;
                            v1226 = ((v1225 >> 2) + v1645 * __ROL4__(HIWORD(v1878) ^ v1225, 2)) ^ v1224;
                            v1227 = (__ROL4__(v1226, 7) + WORD1(v1878) * __ROR4__(v1226 - v1206, 6)) ^ v1225;
                            v1228 = (dwBytes * (v1227 ^ v1645) + __ROR4__(v1227, 9)) ^ v1226;
                            v1229 = (__ROL4__(v1228, 7) + HIWORD(v1878) * __ROL4__(WORD1(v1878) ^ v1228, 5)) ^ v1227;
                            v1230 = (unsigned int)v1185 ^ v1229 ^ v1228;
                            v1231 = (v1645 * (__ROR4__(v1230, 3) - WORD1(v1878))) ^ v1229;
                            v1232 = (dwBytes * __ROR4__(v1231 - v1206, 1) - __ROR4__(v1231, 6)) ^ v1230;
                            v1233 = (__ROL4__(v1232, 14) + HIWORD(v1878) * __ROL4__(v1232 - 1419157410, 3)) ^ v1231;
                            v1234 = (v1645 * __ROL4__(v1233 - 1419157410, 15) - __ROR4__(v1233, 14)) ^ v1232;
                            v1235 = (v1234 >> 3) ^ (WORD1(v1878) * (dwBytes ^ v1234)) ^ v1233;
                            v1236 = v1235 ^ v1206;
                            v1237 = v1235;
                            v1238 = v1203 ^ v1235;
                            v1203 = v1212;
                            v1239 = v1205 ^ __ROL4__(v1237, 2) ^ (dwBytes * __ROL4__(v1236, 4));
                            v1205 = v1210;
                            v1240 = v1239 ^ v1234;
                            *(v1202 - 4) = v1240;
                            *v1202 = v1238;
                            v1202 += 8;
                            v1241 = __ROR4__(v1240, 8);
                            *(v1202 - 13) = v1241;
                            v1242 = __ROR4__(v1238, 8);
                            *(v1202 - 9) = v1242;
                            v1243 = __ROR4__(v1241, 8);
                            *(v1202 - 14) = v1243;
                            v1244 = __ROR4__(v1242, 8);
                            *(v1202 - 10) = v1244;
                            v1245 = __ROR4__(v1243, 8);
                            v1246 = __ROR4__(v1244, 8);
                            *(v1202 - 15) = v1245;
                            *(v1202 - 11) = v1246;
                            v1190 = __ROR4__(v1246, 8);
                            v1186 = __ROR4__(v1245, 8);
                            --v1201;
                          }
                          while ( v1201 );
                          LOBYTE(v1185) = 0;
                          LODWORD(v1160) = v1638;
                          v1183 = (unsigned __int64)v1879;
                          v1187 = (DirectUI *)v1877;
                        }
                        for ( n = 0LL; n < v1183; ++n )
                          LOBYTE(v1185) = *((_BYTE *)v1187 + n) ^ (unsigned __int8)v1185;
                        if ( (unsigned __int8)v1185 == *(_QWORD *)(v1183 + v1649) )
                        {
                          v1248 = v1187;
                          v1830 = v1187;
                          LODWORD(v1160) = v1183;
                          v1187 = 0LL;
                          v1249 = 0;
                        }
                        else
                        {
                          v1248 = v1830;
                          v1249 = -1073425151;
                        }
                        if ( v1187 )
                        {
                          DirectUI::HFree(v1187, v1185);
                          v1248 = v1830;
                        }
                        if ( v1249 >= 0 )
                        {
                          v1640 = (SIZE_T)v1248;
                          v18 = 0x10000000;
                          v1248 = 0LL;
                          v1830 = 0LL;
                          HIDWORD(v1718) = (_DWORD)v1160;
                          goto LABEL_1510;
                        }
                      }
                      else
                      {
                        v1248 = v1830;
                      }
                      LODWORD(v1160) = HIDWORD(v1718);
                      v18 = -805306367;
LABEL_1510:
                      LODWORD(v1639) = v18;
                      if ( v1248 )
                      {
                        v1250 = GetProcessHeap();
                        HeapFree(v1250, 0, v1248);
                        LODWORD(v1160) = HIDWORD(v1718);
                        v1830 = 0LL;
                      }
                      if ( v18 < 0 )
                        goto LABEL_1367;
                      LODWORD(v1639) = 0;
                      v1638 = v1640;
                      if ( (unsigned int)v1160 >= 4 )
                      {
                        LODWORD(pcchLength) = *(_DWORD *)v1640;
                        v1252 = RtlULongLongAdd(v1640, 4LL, &v1638);
                        if ( v1252 < 0 )
                          goto LABEL_1546;
                        v1252 = RtlUIntAdd(0, v1251, (unsigned int *)&v1639);
                        if ( v1252 < 0 )
                          goto LABEL_1546;
                        if ( (int)v1160 - (int)v1639 >= v1253 )
                        {
                          v1254 = *(unsigned int *)v1638;
                          v1252 = RtlULongLongAdd(v1638, v1253, &v1638);
                          if ( v1252 < 0 )
                            goto LABEL_1546;
                          v1252 = RtlUIntAdd(v1639, v1255, (unsigned int *)&v1639);
                          if ( v1252 < 0 )
                            goto LABEL_1546;
                          if ( (int)v1160 - (int)v1639 >= (unsigned int)v1254 )
                          {
                            v1252 = RtlUIntAdd(v1639, v1254, (unsigned int *)&v1639);
                            if ( v1252 < 0 )
                              goto LABEL_1546;
                            v1258 = (const void *)v1638;
                            if ( (unsigned __int64)(unsigned int)v1160 + v1256 >= v1638 + v1254
                              && v1256 + (unsigned int)v1160 - v1638 - v1254 < 8 )
                            {
                              LODWORD(v1639) = (_DWORD)v1257;
                              v1259 = v1257;
                              v1252 = (int)v1257;
                              if ( !v1638 )
                                goto LABEL_1535;
                              v1252 = RtlULongLongAdd(v1638, (unsigned int)v1254, &v1638);
                              if ( v1252 < 0 )
                                goto LABEL_1543;
                              v1261 = v1638;
                              if ( (unsigned __int64)v1258 < v1638 )
                              {
                                do
                                {
                                  v1252 = RtlULongLongAdd(v1260, 4LL, &v1638);
                                  if ( v1252 < 0 )
                                    goto LABEL_1546;
                                  if ( v1638 > v1263 )
                                    goto LABEL_1538;
                                  v1264 = RtlUIntAdd(4u, *v1262, (unsigned int *)&v1635);
                                  v1252 = v1264;
                                  if ( v1264 >= 0 )
                                    v1266 = v1635;
                                  v1727 = v1266;
                                  if ( v1264 < 0 )
                                    goto LABEL_1546;
                                  v1252 = RtlULongLongAdd(v1265, v1266, &v1649);
                                  if ( v1252 < 0 )
                                    goto LABEL_1546;
                                  v1260 = v1649;
                                  if ( v1649 > v1261 )
                                    goto LABEL_1538;
                                  LODWORD(v1639) = v1639 + 1;
                                }
                                while ( v1649 < v1261 );
                              }
                              if ( v1260 == v1261 )
                              {
LABEL_1535:
                                if ( (_DWORD)v1254 )
                                {
                                  v1267 = GetProcessHeap();
                                  v1259 = HeapAlloc(v1267, 8u, v1254);
                                  if ( !v1259 )
                                  {
                                    v1252 = -1073741801;
                                    goto LABEL_1543;
                                  }
                                  v1252 = 0;
                                }
                                if ( v1258 )
                                  memcpy_0(v1259, v1258, v1254);
                                LODWORD(v1860[0]) = v1639;
                                v1860[1] = v1259;
LABEL_1543:
                                if ( v1252 < 0 || (_DWORD)pcchLength == LODWORD(v1860[0]) )
                                  goto LABEL_1546;
                                goto LABEL_1545;
                              }
LABEL_1538:
                              v1252 = -1073741811;
LABEL_1546:
                              v18 = v1252 | 0x10000000;
                              goto LABEL_1366;
                            }
                          }
                        }
                      }
LABEL_1545:
                      v1252 = -1073741762;
                      goto LABEL_1546;
                    }
                    if ( v1148 )
                    {
                      *(_DWORD *)v1158 = v1147;
                      v1161 = GetProcessHeap();
                      v1162 = HeapAlloc(v1161, 8u, v1147);
                      if ( !v1162 )
                      {
LABEL_1441:
                        v1146 = -1073741801;
                        v1160 = 0LL;
                        goto LABEL_1453;
                      }
                      *(_QWORD *)(v1159 + 8) = v1162;
                      memcpy_0(v1162, v1148, v1147);
                    }
                    else
                    {
                      *(_DWORD *)v1158 = 0;
                      v1158[1] = 0LL;
                    }
                    v1163 = (char *)v1879 + 4;
                    if ( v1879 == (void *)-4LL )
                    {
                      *(_DWORD *)(v1159 + 16) = 0;
                      *(_QWORD *)(v1159 + 24) = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v1159 + 16) = v1150;
                      v1164 = GetProcessHeap();
                      v1165 = HeapAlloc(v1164, 8u, v1150);
                      if ( !v1165 )
                        goto LABEL_1441;
                      *(_QWORD *)(v1159 + 24) = v1165;
                      memcpy_0(v1165, v1163, v1150);
                    }
                    v1160 = v1877;
                    if ( v1877 )
                    {
                      *(_DWORD *)(v1159 + 32) = v1155;
                      v1166 = GetProcessHeap();
                      v1167 = HeapAlloc(v1166, 8u, v1155);
                      if ( !v1167 )
                        goto LABEL_1441;
                      *(_QWORD *)(v1159 + 40) = v1167;
                      memcpy_0(v1167, v1160, v1155);
                      v1160 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v1159 + 32) = 0;
                      *(_QWORD *)(v1159 + 40) = 0LL;
                    }
                    v1638 = v1159;
                    v1146 = 0;
                    v1159 = 0LL;
LABEL_1453:
                    if ( v1159 )
                    {
                      v1168 = *(void **)(v1159 + 8);
                      if ( v1168 )
                      {
                        v1169 = GetProcessHeap();
                        HeapFree(v1169, 0, v1168);
                        *(_QWORD *)(v1159 + 8) = 0LL;
                      }
                      v1170 = *(void **)(v1159 + 24);
                      if ( v1170 )
                      {
                        v1171 = GetProcessHeap();
                        HeapFree(v1171, 0, v1170);
                        *(_QWORD *)(v1159 + 24) = 0LL;
                      }
                      v1160 = *(_QWORD **)(v1159 + 40);
                      if ( v1160 )
                      {
                        v1172 = GetProcessHeap();
                        HeapFree(v1172, 0, v1160);
                        v1160 = 0LL;
                        *(_QWORD *)(v1159 + 40) = 0LL;
                      }
                      v1173 = GetProcessHeap();
                      HeapFree(v1173, 0, (LPVOID)v1159);
                    }
                    goto LABEL_1461;
                  }
                  goto LABEL_1368;
                }
                v18 = -2147467259;
              }
              LODWORD(v1639) = v18;
              goto LABEL_1415;
            }
            v957 = *(int **)&v1859[1];
            Src = *(void **)&v1859[1];
            if ( v1858 )
            {
              while ( 1 )
              {
                v958 = RtlUIntAdd(4u, *v957, (unsigned int *)&pcchLength);
                LODWORD(v1639) = v958;
                v18 = v958;
                if ( v958 >= 0 )
                  v961 = pcchLength;
                v1717 = v961;
                if ( v958 < 0 )
                {
                  v955 = v959;
                  goto LABEL_1209;
                }
                LODWORD(v1639) = RtlULongLongAdd(v960, v961, (unsigned __int64 *)&Src);
                v18 = v1639;
                if ( (v1639 & 0x80000000) != 0LL )
                  break;
                v957 = (int *)Src;
                if ( v962 + 1 >= v1858 )
                  goto LABEL_1204;
              }
              v955 = 4;
              goto LABEL_1209;
            }
LABEL_1204:
            LODWORD(v1639) = RtlULongLongAdd((unsigned __int64)v957, 4LL, (unsigned __int64 *)&v1648);
            v18 = v1639;
            if ( (v1639 & 0x80000000) != 0LL )
            {
LABEL_1209:
              if ( v18 < 0 )
                goto LABEL_1053;
              goto LABEL_1210;
            }
            if ( (unsigned __int64)(v963 + 2) <= *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
            {
              v964 = v1648;
              *v963 = v955;
              *v964 = v1716;
              ++v1858;
              goto LABEL_1209;
            }
LABEL_1130:
            v18 = -1073741789;
LABEL_1131:
            LODWORD(v1639) = v18;
            goto LABEL_1053;
          }
        }
      }
      if ( v18 < 0 )
        goto LABEL_1053;
      goto LABEL_1192;
    }
    v1639 = (SIZE_T)v16;
    *(_OWORD *)v1854 = 0LL;
    v20 = 0LL;
    v1877 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    v1761 = 0;
    v1762 = 0;
    v1770 = &unk_1806D5960;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 0xA0uLL);
    if ( !v22 )
    {
      v1653 = -1073741801;
LABEL_52:
      v43 = *(void **)&Size[1];
      Size[0] = 0;
      v1852 = 0;
      if ( *(_QWORD *)&Size[1] )
      {
        v44 = GetProcessHeap();
        HeapFree(v44, 0, v43);
        *(_QWORD *)&Size[1] = 0LL;
      }
      v45 = v1854[1];
      v1854[0] = 0LL;
      if ( v1854[1] )
      {
        v46 = GetProcessHeap();
        HeapFree(v46, 0, v45);
        v1854[1] = 0LL;
      }
      if ( v20 )
      {
        v47 = GetProcessHeap();
        HeapFree(v47, 0, v20);
      }
      v48 = v1877;
      if ( v1877 )
      {
        v49 = GetProcessHeap();
        HeapFree(v49, 0, v48);
      }
      if ( v17 < 0 )
        goto LABEL_25;
      if ( !v1759 )
      {
LABEL_672:
        v19 = v1758;
        v1704 = v1760;
        v1639 = 0LL;
        v1767 = (int *)v1878;
        goto LABEL_26;
      }
      v50 = 0LL;
      v1651 = 0LL;
      *(_QWORD *)&v1856[1] = 0LL;
      v1795 = &unk_1806D5960;
      *(_OWORD *)v1857 = 0LL;
      v51 = GetProcessHeap();
      v52 = HeapAlloc(v51, 8u, 0xA0uLL);
      if ( !v52 )
      {
LABEL_664:
        v500 = *(void **)&v1856[1];
        v1856[0] = 0;
        v1855 = 0;
        if ( *(_QWORD *)&v1856[1] )
        {
          v501 = GetProcessHeap();
          HeapFree(v501, 0, v500);
          *(_QWORD *)&v1856[1] = 0LL;
        }
        v502 = v1857[1];
        v1857[0] = 0LL;
        if ( v1857[1] )
        {
          v503 = GetProcessHeap();
          HeapFree(v503, 0, v502);
          v1857[1] = 0LL;
        }
        if ( v50 )
        {
          v504 = GetProcessHeap();
          HeapFree(v504, 0, v50);
        }
        v505 = v1651;
        if ( v1651 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v505);
        }
        goto LABEL_672;
      }
      v53 = v1795;
      v1650 = v52;
      *v52 = *v1795;
      v52[1] = v53[1];
      v52[2] = v53[2];
      v52[3] = v53[3];
      v52[4] = v53[4];
      v52[5] = v53[5];
      v52[6] = v53[6];
      v52[7] = v53[7];
      v52[8] = v53[8];
      v52[9] = v53[9];
      v1796 = &unk_1806D58B8;
      v54 = GetProcessHeap();
      v55 = HeapAlloc(v54, 8u, 8uLL);
      if ( v55 )
      {
        v1651 = v55;
        *v55 = *v1796;
        v1797 = __rdtsc();
        LODWORD(pcchLength) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1635) < 0 )
          goto LABEL_663;
        if ( (int)RtlUIntAdd(0, v1635, (unsigned int *)&pcchLength) < 0 )
          goto LABEL_663;
        if ( (int)RtlUIntAdd(v56, 160, (unsigned int *)&v1635) < 0 )
          goto LABEL_663;
        v57 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
        if ( (v59 | v57) < 0 )
          goto LABEL_663;
        if ( (int)RtlUIntAdd(v58, 8, (unsigned int *)&v1635) < 0 )
          goto LABEL_663;
        v60 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
        if ( (v62 | v60) < 0 )
          goto LABEL_663;
        if ( (int)RtlUIntAdd(v61, 8, (unsigned int *)&v1635) < 0 )
          goto LABEL_663;
        v1685 = v1635;
        v63 = RtlUIntAdd(pcchLength, v1635, (unsigned int *)&pcchLength);
        if ( (v64 | v63) < 0 )
          goto LABEL_663;
        v1856[0] = pcchLength;
        v65 = pcchLength;
        v66 = GetProcessHeap();
        v67 = HeapAlloc(v66, 8u, v65);
        if ( v67 )
        {
          *(_QWORD *)&v1856[1] = v67;
          v1855 = 0;
          v1686 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v1881) < 0
            || v68 + 2 > (unsigned int *)((char *)v68 + v1856[0]) )
          {
            goto LABEL_663;
          }
          v70 = v1881;
          *v68 = v69;
          *v70 = v1686;
          v71 = ++v1855;
          if ( *(_QWORD *)&v1856[1] )
          {
            v484 = *(int **)&v1856[1];
            v1880 = *(LPVOID *)&v1856[1];
            if ( v71 )
            {
              while ( (int)RtlUIntAdd(4u, *v484, (unsigned int *)&pcchLength) >= 0 )
              {
                v1687 = pcchLength;
                if ( (int)RtlULongLongAdd(v485, (unsigned int)pcchLength, (unsigned __int64 *)&v1880) < 0 )
                  break;
                v484 = (int *)v1880;
                if ( v486 + 1 >= v487 )
                  goto LABEL_646;
              }
              goto LABEL_663;
            }
LABEL_646:
            if ( (int)RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v1881) < 0
              || (unsigned __int64)(v488 + 41) > *(_QWORD *)&v1856[1] + (unsigned __int64)v1856[0] )
            {
              goto LABEL_663;
            }
            v489 = v1881;
            v490 = v72 + 124;
            *v488 = 160;
            *(_OWORD *)v489 = *v52;
            *((_OWORD *)v489 + 1) = v52[1];
            *((_OWORD *)v489 + 2) = v52[2];
            *((_OWORD *)v489 + 3) = v52[3];
            *((_OWORD *)v489 + 4) = v52[4];
            *((_OWORD *)v489 + 5) = v52[5];
            *((_OWORD *)v489 + 6) = v52[6];
            *(_OWORD *)((char *)v489 + v490 - 16) = v52[7];
            *(_OWORD *)((char *)v489 + v490) = *(_OWORD *)((char *)v52 + v490);
            *(_OWORD *)((char *)v489 + v490 + 16) = *(_OWORD *)((char *)v52 + v490 + 16);
            v73 = ++v1855;
          }
          else
          {
            if ( (int)RtlUIntAdd(v69, 160, (unsigned int *)&pcchLength) < 0 )
              goto LABEL_663;
            v1687 = pcchLength;
            if ( (int)RtlUIntAdd(v1856[0], pcchLength, v1856) < 0 )
              goto LABEL_663;
            v73 = ++v1855;
          }
          if ( *(_QWORD *)&v1856[1] )
          {
            v493 = *(int **)&v1856[1];
            v1880 = *(LPVOID *)&v1856[1];
            if ( v73 )
            {
              while ( (int)RtlUIntAdd(4u, *v493, (unsigned int *)&pcchLength) >= 0 )
              {
                v1688 = pcchLength;
                if ( (int)RtlULongLongAdd(v494, (unsigned int)pcchLength, (unsigned __int64 *)&v1880) < 0 )
                  break;
                v493 = (int *)v1880;
                if ( v496 + 1 >= v495 )
                  goto LABEL_657;
              }
              goto LABEL_663;
            }
LABEL_657:
            if ( (int)RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v1881) < 0
              || (unsigned __int64)(v497 + 3) > *(_QWORD *)&v1856[1] + (unsigned __int64)v1856[0] )
            {
              goto LABEL_663;
            }
            v498 = v1881;
            *v497 = 8;
            *(_QWORD *)v498 = *v55;
            v492 = ++v1855;
            v491 = 4;
          }
          else
          {
            if ( (int)RtlUIntAdd(v72, 8, (unsigned int *)&pcchLength) < 0 )
              goto LABEL_663;
            v1688 = pcchLength;
            if ( (int)RtlUIntAdd(v1856[0], pcchLength, v1856) < 0 )
              goto LABEL_663;
            v492 = ++v1855;
          }
          v1798 = v1797;
          if ( !*(_QWORD *)&v1856[1] )
          {
            if ( (int)RtlUIntAdd(v491, 8, (unsigned int *)&pcchLength) < 0 )
              goto LABEL_663;
            v1689 = pcchLength;
            if ( (int)RtlUIntAdd(v1856[0], pcchLength, v1856) < 0 )
              goto LABEL_663;
LABEL_680:
            ++v1855;
            if ( (int)RtlUIntAdd(v499, v499, (unsigned int *)&pcchLength) >= 0
              && (int)RtlUIntAdd(v513, 8, (unsigned int *)&v1635) >= 0 )
            {
              v1690 = v1635;
              if ( (int)RtlUIntAdd(v514, v1635, (unsigned int *)&pcchLength) >= 0 )
              {
                v515 = 0LL;
                v1880 = 0LL;
                LODWORD(v1635) = 0;
                v1799 = 0LL;
                k = 0LL;
                LODWORD(v1645) = 0;
                Src = 0LL;
                v1691 = 0LL;
                v1882 = 0LL;
                v1656 = 0LL;
                v1800 = __rdtsc();
                v1692 = 8;
                v516 = RtlUIntAdd(8u, v1856[0], &v1692);
                if ( v516 >= 0 )
                {
                  v518 = (v1692 + 7) & 0xFFFFFFF8;
                  if ( v518 >= v1692 )
                  {
                    v1692 = (v1692 + 7) & 0xFFFFFFF8;
                    v519 = v518;
                    v520 = GetProcessHeap();
                    v521 = HeapAlloc(v520, 8u, v519);
                    if ( v521 )
                    {
                      v1641 = v521;
                      *v521 = v1855;
                      v516 = RtlULongLongAdd((unsigned __int64)v521, 4LL, (unsigned __int64 *)&v1641);
                      if ( v516 < 0
                        || (v523 = v1641,
                            *(_DWORD *)v1641 = v1856[0],
                            v516 = RtlULongLongAdd((unsigned __int64)v523, v522, (unsigned __int64 *)&v1641),
                            v516 < 0) )
                      {
                        v517 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v521 + v1692 - 8) = v1800;
                        memcpy_0(v1641, *(const void **)&v1856[1], v1856[0]);
                        v517 = v1692;
                        v1880 = v521;
                        v521 = 0LL;
                        LODWORD(v1635) = v1692;
                      }
                      if ( v521 )
                      {
                        v524 = GetProcessHeap();
                        HeapFree(v524, 0, v521);
                        v517 = v1635;
                      }
                      v515 = (unsigned __int8 *)v1880;
                    }
                    else
                    {
                      v516 = -1073741801;
                      v517 = 0;
                      v515 = 0LL;
                    }
                  }
                  else
                  {
                    v516 = -1073741675;
                  }
                }
                v525 = v516 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v1801 = 0LL;
                v526 = 0LL;
                v1641 = 0LL;
                if ( v515 )
                {
                  v528 = v517;
                  v1640 = v517;
                  if ( v517
                    && (v1638 = v517 + 8LL,
                        v529 = DirectUI::HAlloc((DirectUI *)v1638),
                        v530 = 0,
                        (v1649 = (SIZE_T)v529) != 0) )
                  {
                    v531 = 0;
                    v532 = 0LL;
                    v1631 = 0;
                    if ( v528 )
                    {
                      do
                        v531 ^= v515[v532++];
                      while ( v532 < v528 );
                      v1631 = v531;
                    }
                    v1879 = (void *)0xC81ECB17B1B54A58LL;
                    v533 = v515;
                    LODWORD(v1635) = 0;
                    v534 = v529;
                    LODWORD(v1636) = 0;
                    v535 = -1;
                    v536 = v528 & 7;
                    if ( (v528 & 7) != 0 )
                    {
                      LODWORD(v1636) = 0;
                      LODWORD(v1635) = 0;
                      v537 = 0;
                      v538 = 56;
                      v539 = 0;
                      do
                      {
                        v540 = *v533++;
                        if ( v537 >= 4 )
                        {
                          v541 = (v540 << v538) | v1635;
                          LODWORD(v1635) = v541;
                        }
                        else
                        {
                          v541 = v1635;
                          v539 |= v540 << (v538 - 32);
                        }
                        ++v537;
                        v538 -= 8;
                      }
                      while ( v537 < (int)v536 );
                      LODWORD(v1636) = v539;
                      LODWORD(dwBytes) = 0;
                      v542 = v541 ^ 0x42F6B18D;
                      v530 = v539 ^ 0xB17A307A;
                      v543 = v539 ^ 0xB17A307A;
                      v544 = v542;
                      if ( (v528 & 7) != 0 )
                      {
                        v545 = dwBytes;
                        do
                        {
                          v1877 = v534 + 1;
                          if ( v545 >= 4 )
                          {
                            v544 = __ROL4__(v544, 8);
                            v546 = v544;
                          }
                          else
                          {
                            v543 = __ROL4__(v543, 8);
                            v546 = v543;
                          }
                          *v534 = v546;
                          ++v545;
                          v534 = v1877;
                        }
                        while ( v545 < (int)v536 );
                      }
                      if ( v536 <= 4 )
                      {
                        v535 = 0;
                        if ( v536 < 4 )
                          v530 = v530 >> (8 * (4 - v536)) << (8 * (4 - v536));
                      }
                      else
                      {
                        v535 = v542 >> (8 * (8 - v536)) << (8 * (8 - v536));
                      }
                    }
                    v1877 = (LPVOID)(v528 >> 3);
                    if ( v528 >> 3 )
                    {
                      v547 = v534 + 7;
                      v548 = (char *)v1877;
                      v549 = v533 + 2;
                      v550 = v1635;
                      v551 = (int)v1636;
                      v552 = WORD2(v1879);
                      LODWORD(dwBytes) = HIWORD(v1879);
                      LODWORD(v1639) = WORD1(v1879);
                      do
                      {
                        v553 = *(v549 - 1) | (*(v549 - 2) << 8);
                        v554 = v549[2] << 8;
                        v555 = *v549;
                        v549 += 8;
                        v556 = *(v549 - 7) | ((v555 | (v553 << 8)) << 8);
                        v557 = *(v549 - 3) | ((*(v549 - 4) | ((*(v549 - 5) | v554) << 8)) << 8);
                        v558 = v557 ^ v535;
                        v559 = v556 ^ HIDWORD(v1879) ^ (v558 - 19032) ^ v530;
                        v560 = (__ROR4__(v559, 7) + WORD1(v1879) * __ROR4__(v559 ^ HIDWORD(v1879), 15)) ^ v558;
                        v561 = (v552 * __ROR4__(v560 - 1313519016, 9) - __ROR4__(v560, 10)) ^ v559;
                        v562 = (__ROL4__(v561, 5) + HIWORD(v1879) * __ROL4__(v552 ^ v561, 4)) ^ v560;
                        v563 = (HIDWORD(v1879) - (v562 ^ 0xB1B54A58)) ^ v561;
                        v564 = (WORD1(v1879) * (v563 - 19032) - (v563 >> 6)) ^ v562;
                        v565 = (19032 * (v552 ^ __ROR4__(v564, 15))) ^ v563;
                        v566 = (v552 * (HIWORD(v1879) + __ROR4__(~v565, 3))) ^ v564;
                        v567 = (v566 - 19032 - HIDWORD(v1879)) ^ v565;
                        v568 = (v1639 * (dwBytes ^ v567)) ^ __ROR4__(v567, 10) ^ v566;
                        v569 = __ROR4__(v568, 3) ^ (v552 * __ROL4__(v568 ^ 0x4A58, 6)) ^ v567;
                        v570 = (19032 * (__ROR4__(v569, 15) - HIWORD(v1879))) ^ v568;
                        v571 = (v570 >> 15) ^ (19032 * __ROL4__(v570 - v552, 3)) ^ (v570 >> 1) ^ (19032
                                                                                                * (HIWORD(v1879) ^ v570)) ^ v569;
                        v572 = (WORD1(v1879) * (v571 - v552) - (v571 >> 13)) ^ v570;
                        v573 = __ROR4__(v572, 11) ^ (v552 * __ROR4__(-1313519016 - v572, 9)) ^ v571;
                        v574 = (v573 + 1313519016 - HIWORD(v1879)) ^ v572;
                        v575 = (19032 * (v1639 ^ v574) - __ROR4__(v574, 7)) ^ v573;
                        v576 = (WORD1(v1879) * __ROL4__(HIWORD(v1879) ^ v575, 4) - __ROR4__(v575, 16)) ^ v574;
                        v577 = (__ROR4__(v576, 4) + v552 * __ROR4__(-1313519016 - v576, 10)) ^ v575;
                        v578 = __ROR4__(v577, 9) ^ (HIWORD(v1879) * __ROR4__(v577 + 1313519016, 4)) ^ v576;
                        v579 = (19032 * __ROL4__(v578 ^ HIDWORD(v1879), 8) - __ROL4__(v578, 2)) ^ v577;
                        v580 = (WORD1(v1879) * __ROR4__(HIDWORD(v1879) - v579, 11) - __ROR4__(v579, 12)) ^ v578;
                        v581 = (v580 >> 8) ^ (v552 * (v580 ^ WORD1(v1879))) ^ v579;
                        v582 = v581 ^ HIDWORD(v1879) ^ 0xB1B54A58 ^ v580;
                        v583 = v551 ^ v581;
                        *(v547 - 4) = v583;
                        v584 = v550 ^ v582;
                        *v547 = v584;
                        v551 = v556;
                        v585 = __ROR4__(v583, 8);
                        v550 = v557;
                        *(v547 - 5) = v585;
                        v547 += 8;
                        v586 = __ROR4__(v584, 8);
                        *(v547 - 9) = v586;
                        v587 = __ROR4__(v585, 8);
                        *(v547 - 14) = v587;
                        v588 = __ROR4__(v586, 8);
                        *(v547 - 10) = v588;
                        v589 = __ROR4__(v587, 8);
                        v590 = __ROR4__(v588, 8);
                        *(v547 - 15) = v589;
                        *(v547 - 11) = v590;
                        v535 = __ROR4__(v590, 8);
                        v530 = __ROR4__(v589, 8);
                        --v548;
                      }
                      while ( v548 );
                      v531 = v1631;
                      v17 = v1653;
                      v18 = -2147024882;
                      v526 = v1641;
                      v528 = v1640;
                    }
                    v591 = (void *)v1649;
                    *(_QWORD *)(v1649 + v528) = v531;
                    v592 = v1638;
                    v1802 = v1638;
                    v1801 = v591;
                    v1803 = &qword_1806D58B0;
                    v1804 = 8LL;
                    v1806 = 160LL;
                    v1805 = xmmword_1806D58C0;
                    v593 = GetProcessHeap();
                    v594 = HeapAlloc(v593, 8u, 0x30uLL);
                    v595 = v594;
                    if ( v594 )
                    {
                      *v594 = v592;
                      v596 = GetProcessHeap();
                      v597 = HeapAlloc(v596, 8u, v592);
                      if ( !v597 )
                        goto LABEL_726;
                      *((_QWORD *)v595 + 1) = v597;
                      memcpy_0(v597, (const void *)v1649, v592);
                      v595[4] = 160;
                      v598 = GetProcessHeap();
                      v599 = HeapAlloc(v598, 8u, 0xA0uLL);
                      if ( !v599 )
                        goto LABEL_726;
                      *((_QWORD *)v595 + 3) = v599;
                      *v599 = xmmword_1806D58C0[0];
                      v599[1] = xmmword_1806D58C0[1];
                      v599[2] = xmmword_1806D58C0[2];
                      v599[3] = xmmword_1806D58C0[3];
                      v599[4] = xmmword_1806D58C0[4];
                      v599[5] = xmmword_1806D58C0[5];
                      v599[6] = xmmword_1806D58C0[6];
                      v599[7] = xmmword_1806D58C0[7];
                      v599[8] = xmmword_1806D58C0[8];
                      v599[9] = xmmword_1806D58C0[9];
                      v595[8] = 8;
                      v600 = GetProcessHeap();
                      v601 = HeapAlloc(v600, 8u, 8uLL);
                      if ( v601 )
                      {
                        *((_QWORD *)v595 + 5) = v601;
                        v526 = v595;
                        *v601 = qword_1806D58B0;
                        v527 = 0;
                        v595 = 0LL;
                      }
                      else
                      {
LABEL_726:
                        v527 = -1073741801;
                      }
                      if ( v595 )
                      {
                        v1641 = (void *)*((_QWORD *)v595 + 1);
                        if ( v1641 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v1641);
                          *((_QWORD *)v595 + 1) = 0LL;
                        }
                        v1641 = (void *)*((_QWORD *)v595 + 3);
                        if ( v1641 )
                        {
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v1641);
                          *((_QWORD *)v595 + 3) = 0LL;
                        }
                        v1641 = (void *)*((_QWORD *)v595 + 5);
                        if ( v1641 )
                        {
                          v604 = GetProcessHeap();
                          HeapFree(v604, 0, v1641);
                          *((_QWORD *)v595 + 5) = 0LL;
                        }
                        v605 = GetProcessHeap();
                        HeapFree(v605, 0, v595);
                      }
                    }
                    else
                    {
                      v527 = -1073741801;
                    }
                    if ( v527 >= 0 )
                    {
                      v1799 = v526;
                      v526 = 0LL;
                    }
                  }
                  else
                  {
                    v527 = -1073741823;
                  }
                  v606 = v1801;
                  if ( v1801 )
                  {
                    v607 = GetProcessHeap();
                    HeapFree(v607, 0, v606);
                    v1801 = 0LL;
                  }
                  if ( v526 )
                  {
                    v608 = (void *)v526[1];
                    if ( v608 )
                    {
                      v609 = GetProcessHeap();
                      HeapFree(v609, 0, v608);
                      v526[1] = 0LL;
                    }
                    v610 = (void *)v526[3];
                    if ( v610 )
                    {
                      v611 = GetProcessHeap();
                      HeapFree(v611, 0, v610);
                      v526[3] = 0LL;
                    }
                    v612 = (void *)v526[5];
                    if ( v612 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v612);
                      v526[5] = 0LL;
                    }
                    v614 = GetProcessHeap();
                    HeapFree(v614, 0, v526);
                  }
                }
                else
                {
                  v527 = -1073741811;
                }
                v525 = v527 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v615 = (const void **)v1799;
                LODWORD(v1639) = 4;
                v616 = RtlUIntAdd(4u, *(_DWORD *)v1799, (unsigned int *)&v1639);
                if ( v616 < 0
                  || (v616 = RtlUIntAdd(v1639, v617, (unsigned int *)&v1639), v616 < 0)
                  || (v616 = RtlUIntAdd(v1639, *((_DWORD *)v615 + 4), (unsigned int *)&v1639), v616 < 0)
                  || (v616 = RtlUIntAdd(v1639, v619, (unsigned int *)&v1639), v616 < 0) )
                {
                  v620 = v1693;
                }
                else
                {
                  v616 = RtlUIntAdd(v1639, *((_DWORD *)v615 + 8), (unsigned int *)&v1639);
                  v620 = v1693;
                  if ( v616 >= 0 )
                    v620 = v1639;
                  v1693 = v620;
                }
                if ( v616 >= 0 )
                {
                  v621 = v620;
                  v622 = GetProcessHeap();
                  v623 = HeapAlloc(v622, 8u, v621);
                  v618 = 0LL;
                  v624 = v623;
                  if ( v623 )
                  {
                    *v623 = *(_DWORD *)v615;
                    v1641 = v623;
                    v616 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (unsigned __int64 *)&v1641);
                    if ( v616 >= 0 )
                    {
                      memcpy_0(v1641, v615[1], *(unsigned int *)v615);
                      v625 = RtlULongLongAdd((unsigned __int64)v1641, *(unsigned int *)v615, (unsigned __int64 *)&v1641);
                      v618 = 0LL;
                      v616 = v625;
                      if ( v625 >= 0 )
                      {
                        v626 = v1641;
                        *(_DWORD *)v1641 = *((_DWORD *)v615 + 4);
                        v616 = RtlULongLongAdd((unsigned __int64)v626, 4LL, (unsigned __int64 *)&v1641);
                        if ( v616 >= 0 )
                        {
                          memcpy_0(v1641, v615[3], *((unsigned int *)v615 + 4));
                          v627 = RtlULongLongAdd(
                                   (unsigned __int64)v1641,
                                   *((unsigned int *)v615 + 4),
                                   (unsigned __int64 *)&v1641);
                          v618 = 0LL;
                          v616 = v627;
                          if ( v627 >= 0 )
                          {
                            v628 = v1641;
                            *(_DWORD *)v1641 = *((_DWORD *)v615 + 8);
                            v616 = RtlULongLongAdd((unsigned __int64)v628, 4LL, (unsigned __int64 *)&v1641);
                            if ( v616 >= 0 )
                            {
                              memcpy_0(v1641, v615[5], *((unsigned int *)v615 + 8));
                              v629 = RtlULongLongAdd(
                                       (unsigned __int64)v1641,
                                       *((unsigned int *)v615 + 8),
                                       (unsigned __int64 *)&v1641);
                              v618 = 0LL;
                              v616 = v629;
                              if ( v629 >= 0 )
                              {
                                k = v624;
                                v624 = 0LL;
                                LODWORD(v1645) = v1693;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v624 )
                    {
                      v630 = GetProcessHeap();
                      HeapFree(v630, 0, v624);
                      v618 = 0LL;
                    }
                  }
                  else
                  {
                    v616 = -1073741801;
                  }
                }
                v525 = v616 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v1807 = v618;
                v1694 = (int)v618;
                v631 = (int)v618;
                v1808 = v618;
                v1695 = (int)v618;
                v1696 = 8;
                v632 = RtlUIntAdd(8u, pcchLength, &v1696);
                v525 = v635 | v632;
                if ( (v635 | v632) >= 0 )
                {
                  v636 = (v1696 + 7) & 0xFFFFFFF8;
                  if ( v636 >= v1696 )
                  {
                    v1698 = (v1696 + 7) & 0xFFFFFFF8;
                    v637 = RtlUIntAdd(v636, v633, &v1698);
                    v638 = v1697;
                    v525 = v637;
                    if ( v637 >= 0 )
                      v638 = v1698;
                    v1697 = v638;
                  }
                  else
                  {
                    v525 = -1073741675;
                  }
                  if ( v525 >= 0 )
                  {
                    if ( *(_QWORD *)&v1856[1] == v634 || v1855 <= 1 )
                      goto LABEL_781;
                    v643 = *(unsigned int **)&v1856[1];
                    v1641 = *(void **)&v1856[1];
                    do
                    {
                      v644 = *v643;
                      v525 = RtlULongLongAdd((unsigned __int64)v643, 4LL, (unsigned __int64 *)&v1641);
                      if ( v525 < 0 )
                        goto LABEL_794;
                      v525 = RtlULongLongAdd((unsigned __int64)v1641, v644, (unsigned __int64 *)&v1641);
                      if ( v525 < 0 )
                        goto LABEL_794;
                      v643 = (unsigned int *)v1641;
                    }
                    while ( v645 == -1 );
                    v525 = RtlULongLongAdd((unsigned __int64)v1641, 4LL, (unsigned __int64 *)&v1641);
                    if ( v525 >= 0 )
                    {
                      v647 = v1641;
                      v1694 = v646;
                      if ( !v646 )
                        v647 = 0LL;
                      v1807 = v647;
                    }
LABEL_794:
                    if ( v525 < 0 )
                      goto LABEL_782;
                    if ( v1855 <= 2 )
                    {
LABEL_781:
                      v525 = -1073741811;
                      goto LABEL_782;
                    }
                    v648 = *(unsigned int **)&v1856[1];
                    v1641 = *(void **)&v1856[1];
                    do
                    {
                      v649 = *v648;
                      v525 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (unsigned __int64 *)&v1641);
                      if ( v525 < 0 )
                        goto LABEL_782;
                      v525 = RtlULongLongAdd((unsigned __int64)v1641, v649, (unsigned __int64 *)&v1641);
                      if ( v525 < 0 )
                        goto LABEL_804;
                      v648 = (unsigned int *)v1641;
                    }
                    while ( (unsigned int)(v651 + 1) < 2 );
                    v525 = RtlULongLongAdd((unsigned __int64)v1641, 4LL, (unsigned __int64 *)&v1641);
                    if ( v525 >= 0 )
                    {
                      v653 = v1641;
                      v631 = v652;
                      v1695 = v652;
                      if ( !v652 )
                        v653 = 0LL;
                      v1808 = v653;
                    }
LABEL_804:
                    if ( v525 >= 0 )
                    {
                      LODWORD(v1639) = 4;
                      v525 = RtlUIntAdd(4u, v650, (unsigned int *)&v1639);
                      if ( v525 < 0
                        || (v525 = RtlUIntAdd(v1639, v654, (unsigned int *)&v1639), v525 < 0)
                        || (v525 = RtlUIntAdd(v1639, v655, (unsigned int *)&v1639), v525 < 0)
                        || (v525 = RtlUIntAdd(v1639, v656, (unsigned int *)&v1639), v525 < 0) )
                      {
                        v657 = v1699;
                      }
                      else
                      {
                        v525 = RtlUIntAdd(v1639, v631, (unsigned int *)&v1639);
                        v657 = v1699;
                        if ( v525 >= 0 )
                          v657 = v1639;
                        v1699 = v657;
                      }
                      if ( v525 < 0 )
                        goto LABEL_977;
                      if ( v657 > 0x400000 )
                      {
                        v525 = -2147418113;
LABEL_977:
                        v783 = v1880;
                        if ( v1880 )
                        {
                          v784 = GetProcessHeap();
                          HeapFree(v784, 0, v783);
                        }
                        v785 = v1799;
                        if ( v1799 )
                        {
                          v786 = (void *)*((_QWORD *)v1799 + 1);
                          if ( v786 )
                          {
                            v787 = GetProcessHeap();
                            HeapFree(v787, 0, v786);
                            v785[1] = 0LL;
                          }
                          v788 = (void *)v785[3];
                          if ( v788 )
                          {
                            v789 = GetProcessHeap();
                            HeapFree(v789, 0, v788);
                            v785[3] = 0LL;
                          }
                          v790 = (void *)v785[5];
                          if ( v790 )
                          {
                            v791 = GetProcessHeap();
                            HeapFree(v791, 0, v790);
                            v785[5] = 0LL;
                          }
                          v792 = GetProcessHeap();
                          HeapFree(v792, 0, v785);
                          v1799 = 0LL;
                        }
                        v793 = k;
                        if ( k )
                        {
                          v794 = GetProcessHeap();
                          HeapFree(v794, 0, v793);
                        }
                        v795 = Src;
                        if ( Src )
                        {
                          v796 = GetProcessHeap();
                          HeapFree(v796, 0, v795);
                        }
                        v797 = v1882;
                        if ( v1882 )
                        {
                          v798 = (void *)*((_QWORD *)v1882 + 1);
                          if ( v798 )
                          {
                            v799 = GetProcessHeap();
                            HeapFree(v799, 0, v798);
                            v797[1] = 0LL;
                          }
                          v800 = (void *)v797[3];
                          if ( v800 )
                          {
                            v801 = GetProcessHeap();
                            HeapFree(v801, 0, v800);
                            v797[3] = 0LL;
                          }
                          v802 = (void *)v797[5];
                          if ( v802 )
                          {
                            v803 = GetProcessHeap();
                            HeapFree(v803, 0, v802);
                            v797[5] = 0LL;
                          }
                          v804 = GetProcessHeap();
                          HeapFree(v804, 0, v797);
                        }
                        v805 = v1656;
                        if ( v1656 )
                        {
                          v806 = GetProcessHeap();
                          HeapFree(v806, 0, v805);
                        }
                        if ( v525 >= 0 )
                        {
                          if ( LODWORD(v1857[0]) )
                          {
                            v807 = (unsigned int *)v1857[1];
                            if ( v1857[1] )
                            {
                              v1880 = v1857[1];
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1857[1], 4LL, (unsigned __int64 *)&v1880) >= 0 )
                              {
                                v811 = (int *)v1880;
                                v1701 = v808;
                                if ( !v808 )
                                  v811 = v810;
                                v1811 = v811;
                                if ( v808 == 4 )
                                {
                                  v1702 = *v811;
                                  if ( v1702 >= 0 && v809 > 1 )
                                  {
                                    v1880 = v807;
                                    v812 = 4LL;
                                    while ( 1 )
                                    {
                                      if ( (int)RtlULongLongAdd(
                                                  (unsigned __int64)v807,
                                                  v812,
                                                  (unsigned __int64 *)&v1880) < 0
                                        || (int)RtlULongLongAdd(
                                                  (unsigned __int64)v1880,
                                                  *v807,
                                                  (unsigned __int64 *)&v1880) < 0 )
                                      {
                                        goto LABEL_1020;
                                      }
                                      if ( v813 != -1 )
                                        break;
                                      v807 = (unsigned int *)v1880;
                                    }
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v1880, v812, (unsigned __int64 *)&v1880) >= 0 )
                                    {
                                      v816 = v1880;
                                      v1703 = v814;
                                      if ( !v814 )
                                        v816 = v815;
                                      v1812 = v816;
                                      if ( v814 == 8 )
                                        v1813 = *v816;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_1020:
                        v50 = v1650;
                        goto LABEL_664;
                      }
                      LODWORD(v1691) = v657;
                    }
                  }
                }
LABEL_782:
                if ( v525 < 0 )
                  goto LABEL_977;
                v639 = v1691;
                v640 = GetProcessHeap();
                v641 = HeapAlloc(v640, 8u, v639);
                if ( v641 )
                {
                  v642 = v641;
                  Src = v641;
                  v525 = 0x10000000;
                }
                else
                {
                  v525 = -805306345;
                  v642 = 0LL;
                }
                if ( v525 < 0 )
                  goto LABEL_977;
                if ( !k || !v642 )
                {
                  v525 = -2147024809;
                  goto LABEL_977;
                }
                v1867[0] = k;
                v1868 = v1645;
                v1869 = (unsigned int)v1691;
                v1867[1] = v642;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v660 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v661 = ((__int64 (__fastcall *)(__int64, _QWORD *))v660)(134LL, v1867);
                  v659 = v1691;
                  v525 = v661 | 0x10000000;
                  if ( v661 >= 0 )
                    v659 = v1869;
                  LODWORD(v1691) = v659;
                }
                else
                {
                  v658 = GetLastError();
                  v525 = v658;
                  if ( v658 > 0 )
                    v525 = (unsigned __int16)v658 | 0x80070000;
                  if ( v525 >= 0 )
                    v525 = -2147467259;
                  v659 = v1691;
                }
                if ( v525 == -805306333 )
                {
                  v525 = -2147024774;
                  goto LABEL_977;
                }
                if ( v525 < 0 )
                  goto LABEL_977;
                v1641 = 0LL;
                if ( v659 < 4 )
                  goto LABEL_836;
                v663 = (unsigned int)*v642;
                v664 = v642 + 1;
                LODWORD(v1639) = *v642;
                if ( v642 + 1 >= v642 )
                {
                  if ( v659 - 4 < (unsigned int)v663 )
                    goto LABEL_836;
                  v665 = (_DWORD *)((char *)v664 + v663);
                  v1640 = v663;
                  v1638 = (SIZE_T)v664 + v663;
                  if ( (_DWORD *)((char *)v664 + v663) < v664 )
                  {
                    v689 = 0LL;
                    goto LABEL_893;
                  }
                  if ( (unsigned int)v663 < 0xFFFFFFFC )
                  {
                    if ( v659 - ((_DWORD)v663 + 4) < 4 )
                      goto LABEL_836;
                    v666 = *v665;
                    v667 = v665 + 1;
                    if ( v665 + 1 >= v665 )
                    {
                      v668 = v663 + 8;
                      if ( (int)v663 + 8 >= (unsigned int)(v663 + 4) )
                      {
                        if ( v659 - v668 >= (unsigned int)v666 )
                        {
                          v669 = (unsigned int *)((char *)v667 + v666);
                          if ( (unsigned int *)((char *)v667 + v666) >= v667 )
                          {
                            v670 = v668 + v666;
                            if ( v668 + (unsigned int)v666 < v668 )
                              goto LABEL_889;
                            if ( v659 - v670 < 4 )
                            {
LABEL_848:
                              v662 = -1073741762;
LABEL_890:
                              v689 = 0LL;
                              goto LABEL_896;
                            }
                            v671 = *v669;
                            v1649 = (SIZE_T)(v669 + 1);
                            if ( v669 + 1 < v669 )
                              goto LABEL_889;
                            v672 = v670 + 4;
                            if ( v670 + 4 < v670 )
                              goto LABEL_889;
                            if ( v659 - v672 < (unsigned int)v671 )
                              goto LABEL_848;
                            if ( v672 + (unsigned int)v671 < v672 )
                            {
LABEL_889:
                              v662 = -1073741675;
                              goto LABEL_890;
                            }
                            if ( v659 != v672 + (_DWORD)v671 || (unsigned int)(v671 + v666 + v663) + 12LL != v659 )
                              goto LABEL_848;
                            v673 = GetProcessHeap();
                            v674 = HeapAlloc(v673, 8u, 0x30uLL);
                            if ( !v674 )
                            {
                              v662 = -1073741801;
LABEL_879:
                              v689 = (SIZE_T *)v1641;
                              v690 = 0LL;
                              if ( v662 < 0 )
                              {
                                v690 = v1641;
                                v689 = 0LL;
                              }
                              v1882 = v689;
                              if ( v690 )
                              {
                                v691 = (void *)v690[1];
                                if ( v691 )
                                {
                                  v692 = GetProcessHeap();
                                  HeapFree(v692, 0, v691);
                                  v690[1] = 0LL;
                                }
                                v693 = (void *)v690[3];
                                if ( v693 )
                                {
                                  v694 = GetProcessHeap();
                                  HeapFree(v694, 0, v693);
                                  v690[3] = 0LL;
                                }
                                v695 = (void *)v690[5];
                                if ( v695 )
                                {
                                  v696 = GetProcessHeap();
                                  HeapFree(v696, 0, v695);
                                  v690[5] = 0LL;
                                }
                                v697 = GetProcessHeap();
                                HeapFree(v697, 0, v690);
                                v689 = (SIZE_T *)v1882;
                              }
LABEL_896:
                              v525 = v662 | 0x10000000;
                              if ( v525 < 0 )
                                goto LABEL_977;
                              v1810 = 0LL;
                              v698 = 0LL;
                              v1641 = 0LL;
                              v699 = 0;
                              if ( !v689 || (v1640 = v689[1]) == 0 || !*(_DWORD *)v689 )
                              {
                                v525 = -805306355;
                                goto LABEL_977;
                              }
                              v700 = *(unsigned int *)v689;
                              LODWORD(v1639) = 0;
                              if ( v700 )
                              {
                                v701 = v700 - 8;
                                v1638 = v701;
                                v702 = (char *)DirectUI::HAlloc((DirectUI *)v701);
                                v704 = 0;
                                v1649 = (SIZE_T)v702;
                                v705 = (DirectUI *)v702;
                                if ( v702 )
                                {
                                  v706 = (unsigned __int8 *)v1640;
                                  v1879 = (void *)0x7F1137FAB69605ELL;
                                  LOBYTE(v703) = 0;
                                  v707 = v701 & 7;
                                  if ( (v701 & 7) != 0 )
                                  {
                                    LODWORD(pcchLength) = 0;
                                    LODWORD(v1635) = 0;
                                    v708 = 56;
                                    v709 = 0;
                                    do
                                    {
                                      v710 = *v706++;
                                      if ( v704 >= 4 )
                                      {
                                        v711 = (v710 << v708) | pcchLength;
                                        LODWORD(pcchLength) = v711;
                                      }
                                      else
                                      {
                                        v711 = pcchLength;
                                        v709 |= v710 << (v708 - 32);
                                      }
                                      ++v704;
                                      v708 -= 8;
                                    }
                                    while ( v704 < (int)v707 );
                                    LODWORD(v1635) = v709;
                                    LODWORD(v1645) = 0;
                                    v712 = v709 ^ 0x92F65A5;
                                    v713 = v711 ^ 0x699A899C;
                                    v714 = v709 ^ 0x92F65A5;
                                    v715 = v711 ^ 0x699A899C;
                                    if ( (v701 & 7) != 0 )
                                    {
                                      v716 = v1645;
                                      v717 = v705;
                                      do
                                      {
                                        v1877 = v717 + 1;
                                        if ( v716 >= 4 )
                                        {
                                          v715 = __ROL4__(v715, 8);
                                          v718 = v715;
                                        }
                                        else
                                        {
                                          v714 = __ROL4__(v714, 8);
                                          v718 = v714;
                                        }
                                        *v717 = v718;
                                        ++v716;
                                        v717 = v1877;
                                      }
                                      while ( v716 < (int)v707 );
                                      v702 = (char *)v1877;
                                      v18 = -2147024882;
                                    }
                                    else
                                    {
                                      v702 = (char *)v705;
                                    }
                                    if ( v707 <= 4 )
                                    {
                                      v704 = 0;
                                      if ( v707 < 4 )
                                        v712 = v712 >> (8 * (4 - v707)) << (8 * (4 - v707));
                                    }
                                    else
                                    {
                                      v704 = v713 >> (8 * (8 - v707)) << (8 * (8 - v707));
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(pcchLength) = -1;
                                    LODWORD(v1635) = 0;
                                    v712 = 0;
                                  }
                                  v1877 = (LPVOID)(v701 >> 3);
                                  if ( v701 >> 3 )
                                  {
                                    v719 = HIDWORD(v1879);
                                    v703 = v706 + 2;
                                    v720 = (char *)v1877;
                                    v721 = v702 + 7;
                                    v722 = pcchLength;
                                    v723 = v1635;
                                    LODWORD(v1645) = WORD2(v1879);
                                    v724 = WORD2(v1879);
                                    LODWORD(v1636) = WORD1(v1879);
                                    LODWORD(dwBytes) = 24670;
                                    do
                                    {
                                      v725 = *(v703 - 1) | (*(v703 - 2) << 8);
                                      v726 = v703[2] << 8;
                                      v727 = *v703;
                                      v703 += 8;
                                      v728 = *(v703 - 7) | ((v727 | (v725 << 8)) << 8);
                                      v729 = v728 ^ v712;
                                      v730 = *(v703 - 3) | ((*(v703 - 4) | ((*(v703 - 5) | v726) << 8)) << 8);
                                      v731 = v729 ^ v719 ^ 0xAB69605E ^ v730 ^ v704;
                                      v732 = (__ROL4__(v731, 10) + v724 * __ROL4__(v731 + 1419157410, 5)) ^ v729;
                                      v733 = (WORD1(v1879) * __ROR4__(v732 + v719, 9) - __ROL4__(v732, 2)) ^ v731;
                                      v734 = (dwBytes * (v733 - v724) - (v733 >> 13)) ^ v732;
                                      v735 = (HIWORD(v1879) * __ROL4__(v734 ^ WORD1(v1879), 6) - __ROL4__(v734, 2)) ^ v733;
                                      v736 = (v719 - (v735 ^ 0xAB69605E)) ^ v734;
                                      v737 = ((_DWORD)v1636 * (v736 ^ v724)) ^ __ROR4__(v736, 6) ^ v735;
                                      v738 = (__ROL4__(v737, 2) + dwBytes * __ROR4__(v737 + v719, 15)) ^ v736;
                                      v739 = (HIWORD(v1879) * __ROR4__(v738 + 1419157410, 14) - __ROL4__(v738, 8)) ^ v737;
                                      v740 = __ROR4__(v739, 10) ^ (v724 * __ROR4__(v739 ^ 0xAB69605E, 12)) ^ v738;
                                      v741 = (v740 >> 10) ^ (WORD1(v1879) * (v740 ^ HIWORD(v1879))) ^ v739;
                                      v742 = (HIWORD(v1879) * (dwBytes + __ROR4__(~v741, 5))) ^ v740;
                                      v743 = (v742 - HIWORD(v1879)) ^ 0xAB69605E ^ v741;
                                      v744 = ((v743 >> 2) + v724 * __ROL4__(v743 ^ HIWORD(v1879), 2)) ^ v742;
                                      v745 = (__ROL4__(v744, 7) + WORD1(v1879) * __ROR4__(v744 - v719, 6)) ^ v743;
                                      v746 = (dwBytes * (v745 ^ v724) + __ROR4__(v745, 9)) ^ v744;
                                      v747 = (__ROL4__(v746, 7) + HIWORD(v1879) * __ROL4__(v746 ^ WORD1(v1879), 5)) ^ v745;
                                      v748 = v719 ^ v747 ^ 0xAB69605E ^ v746;
                                      v749 = (v724 * (__ROR4__(v748, 3) - WORD1(v1879))) ^ v747;
                                      v750 = (dwBytes * __ROR4__(v749 - v719, 1) - __ROR4__(v749, 6)) ^ v748;
                                      v751 = (__ROL4__(v750, 14) + HIWORD(v1879) * __ROL4__(v750 - 1419157410, 3)) ^ v749;
                                      v752 = (v724 * __ROL4__(v751 - 1419157410, 15) - __ROR4__(v751, 14)) ^ v750;
                                      v753 = (v752 >> 3) ^ (WORD1(v1879) * (v752 ^ dwBytes)) ^ v751;
                                      v754 = v722 ^ v753;
                                      v722 = v730;
                                      v755 = v723 ^ __ROL4__(v753, 2) ^ (dwBytes * __ROL4__(v719 ^ v753, 4));
                                      v723 = v728;
                                      v756 = v755 ^ v752;
                                      *(v721 - 4) = v756;
                                      *v721 = v754;
                                      v721 += 8;
                                      v757 = __ROR4__(v756, 8);
                                      *(v721 - 13) = v757;
                                      v758 = __ROR4__(v754, 8);
                                      *(v721 - 9) = v758;
                                      v759 = __ROR4__(v757, 8);
                                      *(v721 - 14) = v759;
                                      v760 = __ROR4__(v758, 8);
                                      *(v721 - 10) = v760;
                                      v761 = __ROR4__(v759, 8);
                                      v762 = __ROR4__(v760, 8);
                                      *(v721 - 15) = v761;
                                      *(v721 - 11) = v762;
                                      v704 = __ROR4__(v762, 8);
                                      v712 = __ROR4__(v761, 8);
                                      --v720;
                                    }
                                    while ( v720 );
                                    LOBYTE(v703) = 0;
                                    v17 = v1653;
                                    v18 = -2147024882;
                                    v699 = (unsigned int)v1641;
                                    v701 = v1638;
                                    v705 = (DirectUI *)v1649;
                                  }
                                  for ( ii = 0LL; ii < v701; ++ii )
                                    LOBYTE(v703) = *((_BYTE *)v705 + ii) ^ (unsigned __int8)v703;
                                  if ( (unsigned __int8)v703 == *(_QWORD *)(v701 + v1640) )
                                  {
                                    v698 = v705;
                                    v1810 = v705;
                                    v699 = v701;
                                    v705 = 0LL;
                                    v764 = v1639;
                                  }
                                  else
                                  {
                                    v698 = v1810;
                                    v764 = -1073425151;
                                  }
                                  if ( v705 )
                                  {
                                    DirectUI::HFree(v705, v703);
                                    v698 = v1810;
                                  }
                                  if ( v764 >= 0 )
                                  {
                                    v1656 = v698;
                                    v525 = 0x10000000;
                                    v698 = 0LL;
                                    v1810 = 0LL;
                                    HIDWORD(v1691) = v699;
                                    goto LABEL_937;
                                  }
                                }
                                else
                                {
                                  v698 = v1810;
                                }
                              }
                              v699 = HIDWORD(v1691);
                              v525 = -805306367;
LABEL_937:
                              if ( v698 )
                              {
                                v765 = GetProcessHeap();
                                HeapFree(v765, 0, v698);
                                v699 = HIDWORD(v1691);
                                v1810 = 0LL;
                              }
                              if ( v525 < 0 )
                                goto LABEL_977;
                              LODWORD(v1639) = 0;
                              v1641 = v1656;
                              if ( v699 >= 4 )
                              {
                                LODWORD(pcchLength) = *(_DWORD *)v1656;
                                v766 = RtlULongLongAdd((unsigned __int64)v1656, 4LL, (unsigned __int64 *)&v1641);
                                if ( v766 < 0 )
                                  goto LABEL_976;
                                v766 = RtlUIntAdd(0, 4, (unsigned int *)&v1639);
                                if ( v766 < 0 )
                                  goto LABEL_976;
                                if ( v699 - (unsigned int)v1639 >= 4 )
                                {
                                  v766 = RtlULongLongAdd((unsigned __int64)v1641, 4LL, (unsigned __int64 *)&v1641);
                                  if ( v766 < 0 )
                                    goto LABEL_976;
                                  v766 = RtlUIntAdd(v1639, 4, (unsigned int *)&v1639);
                                  if ( v766 < 0 )
                                    goto LABEL_976;
                                  if ( v699 - (unsigned int)v1639 >= v767 )
                                  {
                                    v766 = RtlUIntAdd(v1639, v767, (unsigned int *)&v1639);
                                    if ( v766 < 0 )
                                      goto LABEL_976;
                                    v771 = v1641;
                                    v772 = v699;
                                    v773 = (unsigned int)v769;
                                    if ( v768 + v772 >= (unsigned __int64)v1641 + v769
                                      && (unsigned __int64)(v772 + v768 - v769 - (_QWORD)v1641) < 8 )
                                    {
                                      LODWORD(v1639) = (_DWORD)v770;
                                      v774 = v770;
                                      v1641 = v770;
                                      v766 = (int)v770;
                                      if ( !v771 )
                                      {
LABEL_964:
                                        if ( (_DWORD)v769 )
                                        {
                                          v782 = GetProcessHeap();
                                          v774 = HeapAlloc(v782, 8u, v773);
                                          v1641 = v774;
                                          if ( !v774 )
                                          {
                                            v766 = -1073741801;
                                            goto LABEL_973;
                                          }
                                          v766 = 0;
                                        }
                                        if ( v771 )
                                        {
                                          memcpy_0(v774, v771, v773);
                                          v774 = v1641;
                                        }
                                        v1857[1] = v774;
                                        LODWORD(v1857[0]) = v1639;
LABEL_973:
                                        if ( v766 < 0 || (_DWORD)pcchLength == LODWORD(v1857[0]) )
                                          goto LABEL_976;
                                        goto LABEL_975;
                                      }
                                      v766 = RtlULongLongAdd((unsigned __int64)v771, (unsigned int)v769, &v1640);
                                      if ( v766 < 0 )
                                        goto LABEL_973;
                                      v776 = v1640;
                                      if ( (unsigned __int64)v771 < v1640 )
                                      {
                                        do
                                        {
                                          v766 = RtlULongLongAdd(v775, 4LL, &v1640);
                                          if ( v766 < 0 )
                                            goto LABEL_973;
                                          if ( v1640 > v778 )
                                            goto LABEL_967;
                                          v779 = RtlUIntAdd(4u, *v777, (unsigned int *)&v1645);
                                          v766 = v779;
                                          if ( v779 >= 0 )
                                            v781 = v1645;
                                          v1700 = v781;
                                          if ( v779 < 0 )
                                            goto LABEL_973;
                                          v766 = RtlULongLongAdd(v780, v781, &v1638);
                                          if ( v766 < 0 )
                                            goto LABEL_973;
                                          v775 = v1638;
                                          if ( v1638 > v776 )
                                            goto LABEL_967;
                                          LODWORD(v1639) = v1639 + 1;
                                        }
                                        while ( v1638 < v776 );
                                        LODWORD(v769) = v773;
                                      }
                                      if ( v775 == v776 )
                                      {
                                        v774 = v1641;
                                        goto LABEL_964;
                                      }
LABEL_967:
                                      v766 = -1073741811;
LABEL_976:
                                      v525 = v766 | 0x10000000;
                                      goto LABEL_977;
                                    }
                                  }
                                }
                              }
LABEL_975:
                              v766 = -1073741762;
                              goto LABEL_976;
                            }
                            if ( Src == (void *)-4LL )
                            {
                              *(_DWORD *)v674 = 0;
                              v674[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v674 = v1639;
                              v675 = GetProcessHeap();
                              v676 = HeapAlloc(v675, 8u, v1640);
                              if ( !v676 )
                              {
LABEL_859:
                                v662 = -1073741801;
                                goto LABEL_871;
                              }
                              v674[1] = v676;
                              memcpy_0(v676, (char *)Src + 4, v1640);
                            }
                            if ( v1638 == -4LL )
                            {
                              *((_DWORD *)v674 + 4) = 0;
                              v674[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v674 + 4) = v666;
                              v677 = GetProcessHeap();
                              v678 = HeapAlloc(v677, 8u, v666);
                              if ( !v678 )
                                goto LABEL_859;
                              v674[3] = v678;
                              memcpy_0(v678, (const void *)(v1638 + 4), v666);
                            }
                            v679 = (const void *)v1649;
                            if ( v1649 )
                            {
                              *((_DWORD *)v674 + 8) = v671;
                              v680 = GetProcessHeap();
                              v681 = HeapAlloc(v680, 8u, v671);
                              if ( !v681 )
                                goto LABEL_859;
                              v674[5] = v681;
                              memcpy_0(v681, v679, v671);
                            }
                            else
                            {
                              *((_DWORD *)v674 + 8) = 0;
                              v674[5] = 0LL;
                            }
                            v1641 = v674;
                            v662 = 0;
                            v674 = 0LL;
LABEL_871:
                            if ( v674 )
                            {
                              v682 = (void *)v674[1];
                              if ( v682 )
                              {
                                v683 = GetProcessHeap();
                                HeapFree(v683, 0, v682);
                                v674[1] = 0LL;
                              }
                              v684 = (void *)v674[3];
                              if ( v684 )
                              {
                                v685 = GetProcessHeap();
                                HeapFree(v685, 0, v684);
                                v674[3] = 0LL;
                              }
                              v686 = (void *)v674[5];
                              if ( v686 )
                              {
                                v687 = GetProcessHeap();
                                HeapFree(v687, 0, v686);
                                v674[5] = 0LL;
                              }
                              v688 = GetProcessHeap();
                              HeapFree(v688, 0, v674);
                            }
                            goto LABEL_879;
                          }
                          v689 = 0LL;
LABEL_893:
                          v662 = -1073741675;
                          goto LABEL_896;
                        }
LABEL_836:
                        v662 = -1073741762;
LABEL_895:
                        v689 = 0LL;
                        goto LABEL_896;
                      }
                    }
                  }
                }
                v662 = -1073741675;
                goto LABEL_895;
              }
            }
LABEL_663:
            v50 = v52;
            goto LABEL_664;
          }
          v507 = *(int **)&v1856[1];
          v1880 = *(LPVOID *)&v1856[1];
          if ( v492 )
          {
            while ( (int)RtlUIntAdd(4u, *v507, (unsigned int *)&pcchLength) >= 0 )
            {
              v1689 = pcchLength;
              if ( (int)RtlULongLongAdd(v508, (unsigned int)pcchLength, (unsigned __int64 *)&v1880) < 0 )
                break;
              v507 = (int *)v1880;
              if ( v510 + 1 >= v509 )
                goto LABEL_677;
            }
            goto LABEL_663;
          }
LABEL_677:
          if ( (int)RtlULongLongAdd((unsigned __int64)v507, 4LL, (unsigned __int64 *)&v1881) >= 0 )
          {
            if ( (unsigned __int64)(v511 + 3) > *(_QWORD *)&v1856[1] + (unsigned __int64)v1856[0] )
              goto LABEL_663;
            v512 = (unsigned __int64 *)v1881;
            *v511 = 8;
            v499 = 4;
            *v512 = v1798;
            goto LABEL_680;
          }
        }
      }
      v50 = v52;
      goto LABEL_664;
    }
    v23 = v1770;
    v1879 = v22;
    *v22 = *v1770;
    v22[1] = v23[1];
    v22[2] = v23[2];
    v22[3] = v23[3];
    v22[4] = v23[4];
    v22[5] = v23[5];
    v22[6] = v23[6];
    v22[7] = v23[7];
    v22[8] = v23[8];
    v22[9] = v23[9];
    v1775 = &unk_1806D58B8;
    v24 = GetProcessHeap();
    v25 = HeapAlloc(v24, 8u, 8uLL);
    if ( !v25 )
      goto LABEL_31;
    v1877 = v25;
    *v25 = *v1775;
    v1777 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v26 = RtlUIntAdd(4u, 4, (unsigned int *)&v1636);
    v27 = v1646;
    v17 = v26;
    v1653 = v26;
    if ( v26 >= 0 )
      v27 = (int)v1636;
    v1646 = v27;
    if ( v26 < 0 )
      goto LABEL_51;
    v28 = RtlUIntAdd(0, v27, (unsigned int *)&dwBytes);
    v17 = v28 | 0x10000000;
    v1653 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_51;
    v17 = RtlUIntAdd(v29, 160, (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v30 = v1646;
    v1646 = v30;
    if ( v17 < 0 )
      goto LABEL_51;
    v31 = RtlUIntAdd(dwBytes, v30, (unsigned int *)&dwBytes);
    v17 = v33 | v31;
    v1653 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_51;
    v17 = RtlUIntAdd(v32, 8, (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v34 = v1646;
    v1646 = v34;
    if ( v17 < 0 )
      goto LABEL_51;
    v35 = RtlUIntAdd(dwBytes, v34, (unsigned int *)&dwBytes);
    v17 = v37 | v35;
    v1653 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_51;
    v17 = RtlUIntAdd(v36, 8, (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v38 = v1646;
    v1646 = v38;
    if ( v17 < 0 )
      goto LABEL_51;
    v39 = RtlUIntAdd(dwBytes, v38, (unsigned int *)&dwBytes);
    v17 = v41 | v39;
    v1653 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_51;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v40, &pcchLength) < 0 )
      goto LABEL_49;
    v17 = RtlUIntAdd(v42, 2 * ((int)pcchLength + 1), (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v74 = v1646;
    v1646 = v74;
    if ( v17 < 0 )
      goto LABEL_51;
    v75 = RtlUIntAdd(dwBytes, v74, (unsigned int *)&dwBytes);
    v17 = v75 | 0x10000000;
    v1653 = v75 | 0x10000000;
    if ( v75 < 0 )
      goto LABEL_51;
    v17 = RtlUIntAdd(v76, v76, (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v77 = v1646;
    v1646 = v77;
    if ( v17 < 0 )
      goto LABEL_51;
    v78 = RtlUIntAdd(dwBytes, v77, (unsigned int *)&dwBytes);
    v17 = v80 | v78;
    v1653 = v80 | v78;
    if ( (v80 | v78) < 0 )
      goto LABEL_51;
    v17 = RtlUIntAdd(v79, v79, (unsigned int *)&v1646);
    v1653 = v17;
    if ( v17 >= 0 )
      v81 = v1646;
    v1646 = v81;
    if ( v17 < 0 )
      goto LABEL_51;
    v82 = RtlUIntAdd(dwBytes, v81, (unsigned int *)&dwBytes);
    v17 = v83 | v82;
    v1653 = v83 | v82;
    if ( (v83 | v82) < 0 )
      goto LABEL_51;
    Size[0] = dwBytes;
    v84 = dwBytes;
    v85 = GetProcessHeap();
    v86 = HeapAlloc(v85, 8u, v84);
    if ( !v86 )
    {
      v17 = -1073741801;
LABEL_31:
      v1653 = -1073741801;
      goto LABEL_51;
    }
    *(_QWORD *)&Size[1] = v86;
    v1852 = 0;
    v1763 = 0;
    v17 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v1652);
    v1653 = v17;
    if ( v17 < 0 )
      goto LABEL_51;
    if ( v87 + 2 > (unsigned int *)((char *)v87 + Size[0]) )
    {
LABEL_95:
      v17 = -1073741789;
      goto LABEL_50;
    }
    v89 = v1652;
    *v87 = v88;
    *v89 = v1763;
    v90 = ++v1852;
    if ( *(_QWORD *)&Size[1] )
    {
      v94 = *(int **)&Size[1];
      pcchLength = *(_QWORD *)&Size[1];
      if ( !v90 )
      {
LABEL_108:
        v17 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (unsigned __int64 *)&v1652);
        v1653 = v17;
        if ( v17 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)(v99 + 41) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        {
          v100 = v1652;
          v101 = v93 + 124;
          *v99 = 160;
          *v100 = *v22;
          v100[1] = v22[1];
          v100[2] = v22[2];
          v100[3] = v22[3];
          v100[4] = v22[4];
          v100[5] = v22[5];
          v100[6] = v22[6];
          *(_OWORD *)((char *)v100 + v101 - 16) = v22[7];
          *(_OWORD *)((char *)v100 + v101) = *(_OWORD *)((char *)v22 + v101);
          *(_OWORD *)((char *)v100 + v101 + 16) = *(_OWORD *)((char *)v22 + v101 + 16);
          ++v1852;
          goto LABEL_113;
        }
        goto LABEL_95;
      }
      while ( 1 )
      {
        v17 = RtlUIntAdd(4u, *v94, (unsigned int *)&v1636);
        v1653 = v17;
        if ( v17 >= 0 )
          v97 = (unsigned int)v1636;
        v1764 = v97;
        if ( v17 < 0 )
          break;
        v17 = RtlULongLongAdd(v96, v97, &pcchLength);
        v1653 = v17;
        if ( v17 < 0 )
        {
          v93 = 4;
          goto LABEL_113;
        }
        v94 = (int *)pcchLength;
        if ( v98 + 1 >= v1852 )
          goto LABEL_108;
      }
      v93 = v95;
LABEL_113:
      if ( v17 < 0 )
        goto LABEL_51;
    }
    else
    {
      v91 = RtlUIntAdd(v88, 160, (unsigned int *)&v1636);
      v92 = v1764;
      v17 = v91;
      v1653 = v91;
      if ( v91 >= 0 )
        v92 = (int)v1636;
      v1764 = v92;
      if ( v91 < 0 )
        goto LABEL_51;
      v17 = RtlUIntAdd(Size[0], v92, Size);
      v1653 = v17;
      if ( v17 < 0 )
        goto LABEL_51;
      ++v1852;
    }
    if ( *(_QWORD *)&Size[1] )
    {
      v105 = *(int **)&Size[1];
      pcchLength = *(_QWORD *)&Size[1];
      if ( !v1852 )
      {
LABEL_126:
        v1653 = RtlULongLongAdd((unsigned __int64)v105, 4LL, (unsigned __int64 *)&v1652);
        v17 = v1653;
        if ( v1653 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)(v111 + 3) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        {
          v112 = v1652;
          *v111 = 8;
          *v112 = *v25;
          ++v1852;
          goto LABEL_131;
        }
        goto LABEL_95;
      }
      while ( 1 )
      {
        v106 = RtlUIntAdd(4u, *v105, (unsigned int *)&v1636);
        v1653 = v106;
        v17 = v106;
        if ( v106 >= 0 )
          v109 = (unsigned int)v1636;
        v1660 = v109;
        if ( v106 < 0 )
          break;
        v1653 = RtlULongLongAdd(v108, v109, &pcchLength);
        v17 = v1653;
        if ( v1653 < 0 )
        {
          v104 = 4;
          goto LABEL_131;
        }
        v105 = (int *)pcchLength;
        if ( v110 + 1 >= v1852 )
          goto LABEL_126;
      }
      v104 = v107;
LABEL_131:
      if ( v17 < 0 )
        goto LABEL_51;
    }
    else
    {
      v102 = RtlUIntAdd(v93, 8, (unsigned int *)&v1636);
      v103 = v1660;
      v17 = v102;
      v1653 = v102;
      if ( v102 >= 0 )
        v103 = (int)v1636;
      v1660 = v103;
      if ( v102 < 0 )
        goto LABEL_51;
      v1653 = RtlUIntAdd(Size[0], v103, Size);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_51;
      ++v1852;
    }
    v1787 = v1777;
    if ( *(_QWORD *)&Size[1] )
    {
      v116 = *(int **)&Size[1];
      pcchLength = *(_QWORD *)&Size[1];
      if ( v1852 )
      {
        do
        {
          v117 = RtlUIntAdd(4u, *v116, (unsigned int *)&v1636);
          v1653 = v117;
          v17 = v117;
          if ( v117 >= 0 )
            v119 = (unsigned int)v1636;
          v1661 = v119;
          if ( v117 < 0 )
            goto LABEL_51;
          v1653 = RtlULongLongAdd(v118, v119, &pcchLength);
          v17 = v1653;
          if ( v1653 < 0 )
            goto LABEL_51;
          v116 = (int *)pcchLength;
        }
        while ( v120 + 1 < v1852 );
      }
      v1653 = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v1652);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_51;
      if ( (unsigned __int64)(v121 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_95;
      v122 = v1652;
      *v121 = 8;
      *v122 = v1787;
      ++v1852;
      if ( v17 < 0 )
        goto LABEL_51;
    }
    else
    {
      v113 = RtlUIntAdd(v104, 8, (unsigned int *)&v1636);
      v114 = v1661;
      v17 = v113;
      v1653 = v113;
      if ( v113 >= 0 )
        v114 = (int)v1636;
      v1661 = v114;
      if ( v113 < 0 )
        goto LABEL_51;
      v1653 = RtlUIntAdd(Size[0], v114, Size);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_51;
      ++v1852;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v115, &pcchLength) < 0 )
    {
LABEL_49:
      v17 = -1073741762;
LABEL_50:
      v1653 = v17;
      goto LABEL_51;
    }
    v1653 = RtlULongLongAdd(pcchLength, 1LL, &pcchLength);
    v17 = v1653;
    if ( v1653 < 0 )
      goto LABEL_51;
    if ( !(2 * (_DWORD)pcchLength) )
    {
      v17 = -1073741811;
LABEL_167:
      v1653 = v17;
      goto LABEL_168;
    }
    if ( !*(_QWORD *)&Size[1] )
    {
      v123 = RtlUIntAdd(4u, 2 * (int)pcchLength, (unsigned int *)&v1636);
      v124 = v1662;
      v17 = v123;
      v1653 = v123;
      if ( v123 >= 0 )
        v124 = (int)v1636;
      v1662 = v124;
      if ( v123 < 0 )
        goto LABEL_51;
      v17 = RtlUIntAdd(Size[0], v124, Size);
      v1653 = v17;
      if ( v17 < 0 )
        goto LABEL_51;
      ++v1852;
      v17 = 0;
      v1653 = 0;
LABEL_168:
      if ( v17 < 0 )
        goto LABEL_51;
      v1663 = v1759;
      if ( *(_QWORD *)&Size[1] )
      {
        v136 = *(int **)&Size[1];
        pcchLength = *(_QWORD *)&Size[1];
        if ( !v1852 )
        {
LABEL_181:
          v17 = RtlULongLongAdd((unsigned __int64)v136, 4LL, (unsigned __int64 *)&v1652);
          v1653 = v17;
          if ( v17 < 0 )
            goto LABEL_51;
          if ( (unsigned __int64)(v141 + 2) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          {
            v142 = v1652;
            *v141 = v135;
            *v142 = v1663;
            ++v1852;
            goto LABEL_186;
          }
          goto LABEL_95;
        }
        while ( 1 )
        {
          v17 = RtlUIntAdd(4u, *v136, (unsigned int *)&v1636);
          v1653 = v17;
          if ( v17 >= 0 )
            v139 = (unsigned int)v1636;
          v1664 = v139;
          if ( v17 < 0 )
            break;
          v17 = RtlULongLongAdd(v138, v139, &pcchLength);
          v1653 = v17;
          if ( v17 < 0 )
          {
            v135 = 4;
            goto LABEL_186;
          }
          v136 = (int *)pcchLength;
          if ( v140 + 1 >= v1852 )
            goto LABEL_181;
        }
        v135 = v137;
LABEL_186:
        if ( v17 < 0 )
          goto LABEL_51;
      }
      else
      {
        v133 = RtlUIntAdd(4u, 4, (unsigned int *)&v1636);
        v134 = v1664;
        v17 = v133;
        v1653 = v133;
        if ( v133 >= 0 )
          v134 = (int)v1636;
        v1664 = v134;
        if ( v133 < 0 )
          goto LABEL_51;
        v17 = RtlUIntAdd(Size[0], v134, Size);
        v1653 = v17;
        if ( v17 < 0 )
          goto LABEL_51;
        ++v1852;
      }
      v1665 = v135;
      if ( *(_QWORD *)&Size[1] )
      {
        v146 = *(int **)&Size[1];
        pcchLength = *(_QWORD *)&Size[1];
        if ( !v1852 )
        {
LABEL_199:
          v1653 = RtlULongLongAdd((unsigned __int64)v146, 4LL, (unsigned __int64 *)&v1652);
          v17 = v1653;
          if ( v1653 < 0 )
            goto LABEL_51;
          if ( (unsigned __int64)(v152 + 2) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          {
            v153 = v1652;
            *v152 = v145;
            *v153 = v1665;
            ++v1852;
            goto LABEL_204;
          }
          goto LABEL_95;
        }
        while ( 1 )
        {
          v147 = RtlUIntAdd(4u, *v146, (unsigned int *)&v1636);
          v1653 = v147;
          v17 = v147;
          if ( v147 >= 0 )
            v150 = (unsigned int)v1636;
          v1666 = v150;
          if ( v147 < 0 )
            break;
          v1653 = RtlULongLongAdd(v149, v150, &pcchLength);
          v17 = v1653;
          if ( v1653 < 0 )
          {
            v145 = 4;
            goto LABEL_204;
          }
          v146 = (int *)pcchLength;
          if ( v151 + 1 >= v1852 )
            goto LABEL_199;
        }
        v145 = v148;
LABEL_204:
        if ( v17 < 0 )
          goto LABEL_51;
      }
      else
      {
        v143 = RtlUIntAdd(v135, v135, (unsigned int *)&v1636);
        v144 = v1666;
        v17 = v143;
        v1653 = v143;
        if ( v143 >= 0 )
          v144 = (int)v1636;
        v1666 = v144;
        if ( v143 < 0 )
          goto LABEL_51;
        v1653 = RtlUIntAdd(Size[0], v144, Size);
        v17 = v1653;
        if ( v1653 < 0 )
          goto LABEL_51;
        ++v1852;
      }
      v154 = RtlUIntAdd(v145, v145, (unsigned int *)&v1636);
      v156 = v1642;
      v17 = v154;
      v1653 = v154;
      if ( v154 >= 0 )
        v156 = (unsigned int)v1636;
      v1642 = v156;
      if ( v154 < 0 )
        goto LABEL_230;
      LODWORD(v1636) = v156;
      v157 = RtlUIntAdd(v155, 8, &v1642);
      v1653 = v157;
      v159 = v158;
      v17 = v157;
      if ( v157 >= 0 )
        v159 = v1642;
      v1642 = v159;
      if ( v157 < 0 )
        goto LABEL_230;
      v1653 = RtlUIntAdd(v158, v159, (unsigned int *)&v1636);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_230;
      v161 = RtlUIntAdd(v160, v160, &v1642);
      v1653 = v161;
      v17 = v161;
      if ( v161 >= 0 )
        v162 = v1642;
      v1642 = v162;
      if ( v161 < 0 )
        goto LABEL_230;
      v1653 = RtlUIntAdd((unsigned int)v1636, v162, (unsigned int *)&v1636);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_230;
      v164 = RtlUIntAdd(v163, v163, &v1642);
      v1653 = v164;
      v17 = v164;
      if ( v164 >= 0 )
        v165 = v1642;
      v1642 = v165;
      if ( v164 < 0 )
        goto LABEL_230;
      v1653 = RtlUIntAdd((unsigned int)v1636, v165, (unsigned int *)&v1636);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_230;
      v167 = RtlUIntAdd(v166, v166, &v1642);
      v1653 = v167;
      v17 = v167;
      if ( v167 >= 0 )
        v168 = v1642;
      v1642 = v168;
      if ( v167 < 0 )
        goto LABEL_230;
      v1653 = RtlUIntAdd((unsigned int)v1636, v168, (unsigned int *)&v1636);
      v17 = v1653;
      if ( v1653 < 0 )
        goto LABEL_230;
      v170 = RtlUIntAdd(v169, v169, &v1642);
      v1653 = v170;
      v17 = v170;
      if ( v170 >= 0 )
        v171 = v1642;
      v1642 = v171;
      if ( v170 < 0 )
      {
LABEL_230:
        v172 = v1642;
      }
      else
      {
        v17 = RtlUIntAdd((unsigned int)v1636, v171, (unsigned int *)&v1636);
        v1653 = v17;
        v172 = v1642;
        if ( v17 >= 0 )
          v172 = (unsigned int)v1636;
      }
      LODWORD(v1636) = v172;
      if ( v17 < 0 )
        goto LABEL_51;
      v1649 = 0LL;
      v173 = 0;
      v1766 = 0LL;
      v1638 = 0LL;
      v174 = 0LL;
      LODWORD(dwBytes) = 0;
      v1640 = 0LL;
      v1667 = 0LL;
      v1641 = 0LL;
      v1656 = 0LL;
      v1771 = __rdtsc();
      v1668 = 8;
      v176 = RtlUIntAdd(8u, Size[0], &v1668);
      if ( v176 >= 0 )
      {
        v177 = (v1668 + 7) & 0xFFFFFFF8;
        if ( v177 >= v1668 )
        {
          v1668 = (v1668 + 7) & 0xFFFFFFF8;
          v178 = v177;
          v179 = GetProcessHeap();
          v180 = HeapAlloc(v179, 8u, v178);
          if ( v180 )
          {
            pcchLength = (size_t)v180;
            *v180 = v1852;
            v176 = RtlULongLongAdd((unsigned __int64)v180, 4LL, &pcchLength);
            if ( v176 < 0
              || (v182 = pcchLength,
                  *(_DWORD *)pcchLength = Size[0],
                  v176 = RtlULongLongAdd(v182, v181, &pcchLength),
                  v176 < 0) )
            {
              v175 = 0LL;
            }
            else
            {
              *(_QWORD *)((char *)v180 + v1668 - 8) = v1771;
              memcpy_0((void *)pcchLength, *(const void **)&Size[1], Size[0]);
              v173 = v1668;
              v175 = (SIZE_T)v180;
              v1649 = (SIZE_T)v180;
              v180 = 0LL;
            }
            if ( v180 )
            {
              v183 = GetProcessHeap();
              HeapFree(v183, 0, v180);
              v175 = v1649;
            }
          }
          else
          {
            v176 = -1073741801;
            v175 = 0LL;
          }
        }
        else
        {
          v176 = -1073741675;
        }
      }
      v17 = v176 | 0x10000000;
      v1653 = v17;
      if ( v17 < 0 )
      {
LABEL_360:
        v300 = (void *)v1649;
        if ( v1649 )
        {
          v301 = GetProcessHeap();
          HeapFree(v301, 0, v300);
        }
        v302 = v1766;
        if ( v1766 )
        {
          v303 = (void *)*((_QWORD *)v1766 + 1);
          if ( v303 )
          {
            v304 = GetProcessHeap();
            HeapFree(v304, 0, v303);
            v302[1] = 0LL;
          }
          v305 = (void *)v302[3];
          if ( v305 )
          {
            v306 = GetProcessHeap();
            HeapFree(v306, 0, v305);
            v302[3] = 0LL;
          }
          v307 = (void *)v302[5];
          if ( v307 )
          {
            v308 = GetProcessHeap();
            HeapFree(v308, 0, v307);
            v302[5] = 0LL;
          }
          v309 = GetProcessHeap();
          HeapFree(v309, 0, v302);
          v1766 = 0LL;
        }
        v310 = (void *)v1638;
        if ( v1638 )
        {
          v311 = GetProcessHeap();
          HeapFree(v311, 0, v310);
        }
        v312 = (void *)v1640;
        if ( v1640 )
        {
          v313 = GetProcessHeap();
          HeapFree(v313, 0, v312);
        }
        if ( v174 )
        {
          v314 = (void *)*((_QWORD *)v174 + 1);
          if ( v314 )
          {
            v315 = GetProcessHeap();
            HeapFree(v315, 0, v314);
            *((_QWORD *)v174 + 1) = 0LL;
          }
          v316 = (void *)*((_QWORD *)v174 + 3);
          if ( v316 )
          {
            v317 = GetProcessHeap();
            HeapFree(v317, 0, v316);
            *((_QWORD *)v174 + 3) = 0LL;
          }
          v318 = (void *)*((_QWORD *)v174 + 5);
          if ( v318 )
          {
            v319 = GetProcessHeap();
            HeapFree(v319, 0, v318);
            *((_QWORD *)v174 + 5) = 0LL;
          }
          v320 = GetProcessHeap();
          HeapFree(v320, 0, v174);
        }
        v321 = v1656;
        if ( v1656 )
        {
          v322 = GetProcessHeap();
          HeapFree(v322, 0, v321);
        }
        if ( v17 < 0 )
          goto LABEL_629;
        if ( !LODWORD(v1854[0]) )
          goto LABEL_634;
        v323 = 4LL;
        if ( v1854[1] )
        {
          v1651 = v1854[1];
          v1653 = RtlULongLongAdd((unsigned __int64)v1854[1], 4LL, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
          {
            v453 = v1677;
            v454 = v1788;
          }
          else
          {
            v454 = (int *)v1651;
            v1677 = v453;
            if ( !v453 )
              v454 = 0LL;
            v1788 = v454;
          }
          if ( v1653 >= 0 )
          {
            if ( v453 != (_DWORD)v323 )
              goto LABEL_627;
            v1762 = *v454;
          }
        }
        else
        {
          v17 = -1073741811;
          v1653 = -1073741811;
        }
        if ( v17 < 0 )
          goto LABEL_629;
        v17 = v1762;
        if ( v1762 == -805306333 )
          v17 = -2147024774;
        v1653 = v17;
        v1762 = v17;
        if ( v17 != -2147024774 && v17 < 0 )
          goto LABEL_629;
        if ( LODWORD(v1854[0]) != 6 )
          goto LABEL_634;
        if ( v1854[1] )
        {
          v455 = v1854[1];
          v1651 = v1854[1];
          do
          {
            v1653 = RtlULongLongAdd((unsigned __int64)v455, v323, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_571;
            v1653 = RtlULongLongAdd((unsigned __int64)v1651, v456, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_571;
            v455 = v1651;
          }
          while ( v457 == -1 );
          v1653 = RtlULongLongAdd((unsigned __int64)v1651, v323, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
          {
LABEL_571:
            v458 = v1678;
            v459 = v1789;
          }
          else
          {
            v459 = v1651;
            v1678 = v458;
            if ( !v458 )
              v459 = 0LL;
            v1789 = v459;
          }
          if ( v17 >= 0 )
          {
            if ( v458 != 8 )
              goto LABEL_627;
            v1790 = *v459;
          }
        }
        else
        {
          v17 = -1073741811;
          v1653 = -1073741811;
        }
        if ( v17 < 0 )
          goto LABEL_629;
        if ( v1854[1] )
        {
          v460 = v1854[1];
          v1651 = v1854[1];
          do
          {
            v1653 = RtlULongLongAdd((unsigned __int64)v460, v323, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_586;
            v1653 = RtlULongLongAdd((unsigned __int64)v1651, v461, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_586;
            v460 = v1651;
          }
          while ( (unsigned int)(v462 + 1) < 2 );
          v1653 = RtlULongLongAdd((unsigned __int64)v1651, v323, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
          {
LABEL_586:
            v463 = v1679;
            v464 = v1791;
          }
          else
          {
            v464 = v1651;
            v1679 = v463;
            if ( !v463 )
              v464 = 0LL;
            v1791 = v464;
          }
          if ( v17 >= 0 )
          {
            if ( v463 != (_DWORD)v323 )
              goto LABEL_627;
            v1680 = *v464;
          }
        }
        else
        {
          v17 = -1073741811;
          v1653 = -1073741811;
        }
        if ( v17 < 0 )
        {
LABEL_629:
          v20 = v1879;
          goto LABEL_52;
        }
        if ( !v1854[1] )
        {
          v17 = -1073741811;
LABEL_628:
          v1653 = v17;
          goto LABEL_629;
        }
        v465 = v1854[1];
        v1651 = v1854[1];
        do
        {
          v17 = RtlULongLongAdd((unsigned __int64)v465, v323, (unsigned __int64 *)&v1651);
          v1653 = v17;
          if ( v17 < 0 )
            goto LABEL_601;
          v17 = RtlULongLongAdd((unsigned __int64)v1651, v466, (unsigned __int64 *)&v1651);
          v1653 = v17;
          if ( v17 < 0 )
            goto LABEL_601;
          v465 = v1651;
        }
        while ( (unsigned int)(v467 + 1) < 3 );
        v17 = RtlULongLongAdd((unsigned __int64)v1651, v323, (unsigned __int64 *)&v1651);
        v1653 = v17;
        if ( v17 >= 0 )
        {
          v469 = v1651;
          v1681 = v468;
          if ( !v468 )
            v469 = 0LL;
          v1792 = v469;
        }
LABEL_601:
        if ( v17 < 0 )
          goto LABEL_629;
        v470 = (unsigned int *)v1854[1];
        v1651 = v1854[1];
        do
        {
          v471 = *v470;
          v1653 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
            goto LABEL_610;
          v1653 = RtlULongLongAdd((unsigned __int64)v1651, v471, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
            goto LABEL_610;
          v470 = (unsigned int *)v1651;
        }
        while ( (unsigned int)(v472 + 1) < 4 );
        v1653 = RtlULongLongAdd((unsigned __int64)v1651, 4LL, (unsigned __int64 *)&v1651);
        v17 = v1653;
        if ( v1653 < 0 )
        {
LABEL_610:
          v473 = v1682;
          v474 = v1793;
        }
        else
        {
          v474 = (unsigned int *)v1651;
          v1682 = v473;
          if ( !v473 )
            v474 = 0LL;
          v1793 = v474;
        }
        if ( v17 < 0 )
        {
          v475 = v1683;
LABEL_615:
          if ( v17 < 0 )
            goto LABEL_641;
          v476 = (unsigned int *)v1854[1];
          v1651 = v1854[1];
          do
          {
            v477 = *v476;
            v1653 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_624;
            v1653 = RtlULongLongAdd((unsigned __int64)v1651, v477, (unsigned __int64 *)&v1651);
            v17 = v1653;
            if ( v1653 < 0 )
              goto LABEL_624;
            v476 = (unsigned int *)v1651;
          }
          while ( (unsigned int)(v480 + 1) < 5 );
          v1653 = RtlULongLongAdd((unsigned __int64)v1651, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1653;
          if ( v1653 < 0 )
          {
LABEL_624:
            v481 = v1684;
            v482 = v1794;
          }
          else
          {
            v482 = v1651;
            v1684 = v481;
            if ( !v481 )
              v482 = 0LL;
            v1794 = v482;
          }
          if ( v17 < 0 )
          {
            v483 = v1761;
          }
          else
          {
            if ( v481 != 4 )
              goto LABEL_627;
            v483 = *v482;
            v1761 = *v482;
          }
          if ( v17 < 0 )
          {
LABEL_641:
            v20 = v1879;
            goto LABEL_52;
          }
          if ( v1777 == v1790 )
          {
            v1758 = v1680;
            v1760 = v475;
            v1759 = v483;
            if ( v475 > 4 || v478 > 4 )
            {
              v17 = -2147024774;
              v1653 = -2147024774;
              goto LABEL_629;
            }
            memcpy_0(v1878, v479, v478);
            if ( v1762 )
              v17 = v1762;
            goto LABEL_628;
          }
LABEL_634:
          v17 = -1073425151;
          goto LABEL_628;
        }
        if ( v473 == 4 )
        {
          v475 = *v474;
          v1683 = *v474;
          goto LABEL_615;
        }
LABEL_627:
        v17 = -1073741789;
        goto LABEL_628;
      }
      lpMem = 0LL;
      v184 = 0LL;
      v1882 = 0LL;
      if ( v175 )
      {
        v186 = v173;
        Src = (void *)v173;
        if ( v173 && (v187 = DirectUI::HAlloc((DirectUI *)(v173 + 8LL)), (k = v187) != 0LL) )
        {
          v188 = (unsigned __int8 *)v1649;
          v189 = 0;
          v1630 = 0;
          v190 = 0LL;
          if ( v186 )
          {
            do
            {
              v189 ^= *(_BYTE *)(v190 + v1649);
              ++v190;
            }
            while ( v190 < v186 );
            v1630 = v189;
          }
          v191 = 0;
          v1653 = 0;
          LODWORD(v1645) = 0;
          v192 = -1;
          v1880 = (LPVOID)0xC81ECB17B1B54A58LL;
          v193 = v187;
          v194 = v186 & 7;
          if ( (v186 & 7) != 0 )
          {
            v1653 = 0;
            LODWORD(v1645) = 0;
            v195 = 0;
            v196 = 0;
            v197 = 56;
            do
            {
              v198 = *v188++;
              if ( v196 >= 4 )
              {
                v199 = v1645;
                v195 |= v198 << v197;
              }
              else
              {
                v199 = (v198 << (v197 - 32)) | v1645;
                LODWORD(v1645) = v199;
              }
              ++v196;
              v197 -= 8;
            }
            while ( v196 < (int)v194 );
            v1653 = v195;
            v191 = v199 ^ 0xB17A307A;
            v200 = v195 ^ 0x42F6B18D;
            v201 = 0;
            v202 = v199 ^ 0xB17A307A;
            v203 = v200;
            if ( (v186 & 7) != 0 )
            {
              do
              {
                pcchLength = (size_t)(v193 + 1);
                if ( v201 >= 4 )
                {
                  v203 = __ROL4__(v203, 8);
                  v204 = v203;
                }
                else
                {
                  v202 = __ROL4__(v202, 8);
                  v204 = v202;
                }
                *v193 = v204;
                ++v201;
                v193 = (_BYTE *)pcchLength;
              }
              while ( v201 < (int)v194 );
            }
            if ( v194 <= 4 )
            {
              v192 = 0;
              if ( v194 < 4 )
                v191 = v191 >> (8 * (4 - v194)) << (8 * (4 - v194));
            }
            else
            {
              v192 = v200 >> (8 * (8 - v194)) << (8 * (8 - v194));
            }
            v187 = k;
          }
          v1650 = (void *)(v186 >> 3);
          if ( v186 >> 3 )
          {
            v205 = v193 + 7;
            v206 = (char *)v1650;
            v207 = v188 + 2;
            v208 = v1653;
            v209 = v1645;
            v210 = WORD2(v1880);
            LODWORD(v1635) = WORD1(v1880);
            v211 = HIDWORD(v1880) ^ 0xB1B54A58;
            do
            {
              v212 = v207[1] | ((*v207 | ((*(v207 - 1) | (*(v207 - 2) << 8)) << 8)) << 8);
              v213 = v207[5] | ((v207[4] | ((v207[3] | (v207[2] << 8)) << 8)) << 8);
              v1650 = v207 + 8;
              v214 = v213 ^ v192;
              v215 = HIDWORD(v1880) ^ v212 ^ (v214 - 19032) ^ v191;
              v216 = (__ROR4__(v215, 7) + WORD1(v1880) * __ROR4__(HIDWORD(v1880) ^ v215, 15)) ^ v214;
              v217 = (v210 * __ROR4__(v216 - 1313519016, 9) - __ROR4__(v216, 10)) ^ v215;
              v218 = (__ROL4__(v217, 5) + HIWORD(v1880) * __ROL4__(v217 ^ v210, 4)) ^ v216;
              v219 = (HIDWORD(v1880) - (v218 ^ 0xB1B54A58)) ^ v217;
              v220 = (WORD1(v1880) * (v219 - 19032) - (v219 >> 6)) ^ v218;
              v221 = (19032 * (v210 ^ __ROR4__(v220, 15))) ^ v219;
              v222 = (v210 * (HIWORD(v1880) + __ROR4__(~v221, 3))) ^ v220;
              v223 = (v222 - 19032 - HIDWORD(v1880)) ^ v221;
              v224 = (v1635 * (v223 ^ HIWORD(v1880))) ^ __ROR4__(v223, 10) ^ v222;
              v225 = __ROR4__(v224, 3) ^ (v210 * __ROL4__(v224 ^ 0x4A58, 6)) ^ v223;
              v226 = (19032 * (__ROR4__(v225, 15) - HIWORD(v1880))) ^ v224;
              v227 = (v226 >> 15) ^ (19032 * __ROL4__(v226 - v210, 3)) ^ (v226 >> 1) ^ (19032 * (v226 ^ HIWORD(v1880))) ^ v225;
              v228 = (WORD1(v1880) * (v227 - v210) - (v227 >> 13)) ^ v226;
              v229 = __ROR4__(v228, 11) ^ (v210 * __ROR4__(-1313519016 - v228, 9)) ^ v227;
              v230 = (v229 + 1313519016 - HIWORD(v1880)) ^ v228;
              v231 = (19032 * (v230 ^ WORD1(v1880)) - __ROR4__(v230, 7)) ^ v229;
              v232 = (WORD1(v1880) * __ROL4__(v231 ^ HIWORD(v1880), 4) - __ROR4__(v231, 16)) ^ v230;
              v233 = (__ROR4__(v232, 4) + v210 * __ROR4__(-1313519016 - v232, 10)) ^ v231;
              v234 = __ROR4__(v233, 9) ^ (HIWORD(v1880) * __ROR4__(v233 + 1313519016, 4)) ^ v232;
              v235 = (19032 * __ROL4__(HIDWORD(v1880) ^ v234, 8) - __ROL4__(v234, 2)) ^ v233;
              v236 = (WORD1(v1880) * __ROR4__(HIDWORD(v1880) - v235, 11) - __ROR4__(v235, 12)) ^ v234;
              v237 = (v236 >> 8) ^ (v210 * (WORD1(v1880) ^ v236)) ^ v235;
              v207 += 8;
              v238 = v237 ^ v236;
              v239 = v209 ^ v237;
              *(v205 - 4) = v239;
              v240 = v208 ^ v211 ^ v238;
              v241 = __ROR4__(v239, 8);
              *v205 = v240;
              v209 = v212;
              *(v205 - 5) = v241;
              v205 += 8;
              v242 = __ROR4__(v240, 8);
              v208 = v213;
              *(v205 - 9) = v242;
              v243 = __ROR4__(v241, 8);
              *(v205 - 14) = v243;
              v244 = __ROR4__(v242, 8);
              *(v205 - 10) = v244;
              v245 = __ROR4__(v243, 8);
              v246 = __ROR4__(v244, 8);
              *(v205 - 15) = v245;
              *(v205 - 11) = v246;
              v192 = __ROR4__(v246, 8);
              v191 = __ROR4__(v245, 8);
              --v206;
            }
            while ( v206 );
            v189 = v1630;
            v184 = v1882;
            v18 = -2147024882;
            v186 = (unsigned __int64)Src;
            v187 = k;
          }
          v247 = v186 + 8;
          *(_QWORD *)&v187[v186] = v189;
          lpMem = v187;
          v1778 = (char *)(v186 + 8);
          v1780 = 8LL;
          v1779 = &qword_1806D58B0;
          v1782 = 160LL;
          v1781 = xmmword_1806D58C0;
          v248 = GetProcessHeap();
          v249 = HeapAlloc(v248, 8u, 0x30uLL);
          if ( v249 )
          {
            *(_DWORD *)v249 = v247;
            v250 = GetProcessHeap();
            v251 = HeapAlloc(v250, 8u, v247);
            if ( !v251 )
              goto LABEL_274;
            v249[1] = v251;
            memcpy_0(v251, v187, v247);
            *((_DWORD *)v249 + 4) = 160;
            v252 = GetProcessHeap();
            v253 = HeapAlloc(v252, 8u, 0xA0uLL);
            if ( !v253 )
              goto LABEL_274;
            v249[3] = v253;
            *v253 = xmmword_1806D58C0[0];
            v253[1] = xmmword_1806D58C0[1];
            v253[2] = xmmword_1806D58C0[2];
            v253[3] = xmmword_1806D58C0[3];
            v253[4] = xmmword_1806D58C0[4];
            v253[5] = xmmword_1806D58C0[5];
            v253[6] = xmmword_1806D58C0[6];
            v253[7] = xmmword_1806D58C0[7];
            v253[8] = xmmword_1806D58C0[8];
            v253[9] = xmmword_1806D58C0[9];
            *((_DWORD *)v249 + 8) = 8;
            v254 = GetProcessHeap();
            v255 = HeapAlloc(v254, 8u, 8uLL);
            if ( v255 )
            {
              v249[5] = v255;
              v185 = 0;
              v184 = v249;
              *v255 = qword_1806D58B0;
              v249 = 0LL;
            }
            else
            {
LABEL_274:
              v185 = -1073741801;
            }
            if ( v249 )
            {
              v256 = (void *)v249[1];
              if ( v256 )
              {
                v257 = GetProcessHeap();
                HeapFree(v257, 0, v256);
                v249[1] = 0LL;
              }
              v258 = (void *)v249[3];
              if ( v258 )
              {
                v259 = GetProcessHeap();
                HeapFree(v259, 0, v258);
                v249[3] = 0LL;
              }
              v260 = (void *)v249[5];
              if ( v260 )
              {
                v261 = GetProcessHeap();
                HeapFree(v261, 0, v260);
                v249[5] = 0LL;
              }
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v249);
            }
          }
          else
          {
            v185 = -1073741801;
          }
          if ( v185 >= 0 )
          {
            v1766 = v184;
            v184 = 0LL;
          }
        }
        else
        {
          v185 = -1073741823;
        }
        v263 = lpMem;
        if ( lpMem )
        {
          v264 = GetProcessHeap();
          HeapFree(v264, 0, v263);
          lpMem = 0LL;
        }
        if ( v184 )
        {
          v265 = (void *)v184[1];
          if ( v265 )
          {
            v266 = GetProcessHeap();
            HeapFree(v266, 0, v265);
            v184[1] = 0LL;
          }
          v267 = (void *)v184[3];
          if ( v267 )
          {
            v268 = GetProcessHeap();
            HeapFree(v268, 0, v267);
            v184[3] = 0LL;
          }
          v269 = (void *)v184[5];
          if ( v269 )
          {
            v270 = GetProcessHeap();
            HeapFree(v270, 0, v269);
            v184[5] = 0LL;
          }
          v271 = GetProcessHeap();
          HeapFree(v271, 0, v184);
        }
      }
      else
      {
        v185 = -1073741811;
      }
      v17 = v185 | 0x10000000;
      v1653 = v17;
      if ( v17 < 0 )
        goto LABEL_359;
      v272 = (const void **)v1766;
      LODWORD(pcchLength) = 4;
      v273 = RtlUIntAdd(4u, *(_DWORD *)v1766, (unsigned int *)&pcchLength);
      if ( v273 < 0
        || (v273 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength), v273 < 0)
        || (v273 = RtlUIntAdd(pcchLength, *((_DWORD *)v272 + 4), (unsigned int *)&pcchLength), v273 < 0)
        || (v273 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength), v273 < 0) )
      {
        v274 = v1669;
      }
      else
      {
        v273 = RtlUIntAdd(pcchLength, *((_DWORD *)v272 + 8), (unsigned int *)&pcchLength);
        v274 = v1669;
        if ( v273 >= 0 )
          v274 = pcchLength;
        v1669 = v274;
      }
      if ( v273 >= 0 )
      {
        v275 = v274;
        v276 = GetProcessHeap();
        v277 = HeapAlloc(v276, 8u, v275);
        if ( v277 )
        {
          *v277 = *(_DWORD *)v272;
          v1650 = v277;
          v273 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (unsigned __int64 *)&v1650);
          if ( v273 >= 0 )
          {
            memcpy_0(v1650, v272[1], *(unsigned int *)v272);
            v273 = RtlULongLongAdd((unsigned __int64)v1650, *(unsigned int *)v272, (unsigned __int64 *)&v1650);
            if ( v273 >= 0 )
            {
              v278 = v1650;
              *(_DWORD *)v1650 = *((_DWORD *)v272 + 4);
              v273 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (unsigned __int64 *)&v1650);
              if ( v273 >= 0 )
              {
                memcpy_0(v1650, v272[3], *((unsigned int *)v272 + 4));
                v273 = RtlULongLongAdd((unsigned __int64)v1650, *((unsigned int *)v272 + 4), (unsigned __int64 *)&v1650);
                if ( v273 >= 0 )
                {
                  v279 = v1650;
                  *(_DWORD *)v1650 = *((_DWORD *)v272 + 8);
                  v273 = RtlULongLongAdd((unsigned __int64)v279, 4LL, (unsigned __int64 *)&v1650);
                  if ( v273 >= 0 )
                  {
                    memcpy_0(v1650, v272[5], *((unsigned int *)v272 + 8));
                    v273 = RtlULongLongAdd(
                             (unsigned __int64)v1650,
                             *((unsigned int *)v272 + 8),
                             (unsigned __int64 *)&v1650);
                    if ( v273 >= 0 )
                    {
                      v1638 = (SIZE_T)v277;
                      v277 = 0LL;
                      LODWORD(dwBytes) = v1669;
                    }
                  }
                }
              }
            }
          }
          if ( v277 )
          {
            v280 = GetProcessHeap();
            HeapFree(v280, 0, v277);
          }
        }
        else
        {
          v273 = -1073741801;
        }
      }
      v17 = v273 | 0x10000000;
      v1653 = v17;
      if ( v17 < 0 )
        goto LABEL_359;
      v1783 = 0LL;
      v1670 = 0;
      v1784 = 0LL;
      v1671 = 0;
      v1672 = 8;
      v281 = RtlUIntAdd(8u, (int)v1636, &v1672);
      v17 = v281 | 0x10000000;
      v1653 = v281 | 0x10000000;
      if ( v281 >= 0 )
      {
        v283 = (v1672 + 7) & 0xFFFFFFF8;
        if ( v283 >= v1672 )
        {
          v1674 = (v1672 + 7) & 0xFFFFFFF8;
          v284 = RtlUIntAdd(v283, v282, &v1674);
          v285 = v1673;
          v17 = v284;
          if ( v284 >= 0 )
            v285 = v1674;
          v1673 = v285;
        }
        else
        {
          v17 = -1073741675;
        }
        v1653 = v17;
        if ( v17 < 0 )
          goto LABEL_409;
        if ( *(_QWORD *)&Size[1] && v1852 > 1 )
        {
          v286 = *(unsigned int **)&Size[1];
          v1650 = *(void **)&Size[1];
          do
          {
            v287 = *v286;
            v17 = RtlULongLongAdd((unsigned __int64)v286, 4LL, (unsigned __int64 *)&v1650);
            v1653 = v17;
            if ( v17 < 0 )
              goto LABEL_389;
            v17 = RtlULongLongAdd((unsigned __int64)v1650, v287, (unsigned __int64 *)&v1650);
            v1653 = v17;
            if ( v17 < 0 )
              goto LABEL_389;
            v286 = (unsigned int *)v1650;
          }
          while ( v288 == -1 );
          v17 = RtlULongLongAdd((unsigned __int64)v1650, 4LL, (unsigned __int64 *)&v1650);
          v1653 = v17;
          if ( v17 >= 0 )
          {
            v290 = v1650;
            v1670 = v289;
            if ( !v289 )
              v290 = 0LL;
            v1783 = v290;
            if ( v1852 > 2 )
            {
              v291 = *(unsigned int **)&Size[1];
              v1650 = *(void **)&Size[1];
              do
              {
                v292 = *v291;
                v1653 = RtlULongLongAdd((unsigned __int64)v291, 4LL, (unsigned __int64 *)&v1650);
                v17 = v1653;
                if ( v1653 < 0 )
                  goto LABEL_389;
                v1653 = RtlULongLongAdd((unsigned __int64)v1650, v292, (unsigned __int64 *)&v1650);
                v17 = v1653;
                if ( v1653 < 0 )
                  goto LABEL_389;
                v291 = (unsigned int *)v1650;
              }
              while ( (unsigned int)(v293 + 1) < 2 );
              v1653 = RtlULongLongAdd((unsigned __int64)v1650, 4LL, (unsigned __int64 *)&v1650);
              v17 = v1653;
              if ( v1653 >= 0 )
              {
                v296 = v1650;
                v1671 = v295;
                if ( !v295 )
                  v296 = 0LL;
                v1784 = v296;
                LODWORD(pcchLength) = 4;
                v1653 = RtlUIntAdd(4u, v294, (unsigned int *)&pcchLength);
                v17 = v1653;
                if ( v1653 < 0
                  || (v1653 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength), v17 = v1653, v1653 < 0)
                  || (v1653 = RtlUIntAdd(pcchLength, v297, (unsigned int *)&pcchLength), v17 = v1653, v1653 < 0)
                  || (v1653 = RtlUIntAdd(pcchLength, 4, (unsigned int *)&pcchLength), v17 = v1653, v1653 < 0) )
                {
                  v299 = v1675;
                }
                else
                {
                  v17 = RtlUIntAdd(pcchLength, v298, (unsigned int *)&pcchLength);
                  v1653 = v17;
                  v299 = v1675;
                  if ( v17 >= 0 )
                    v299 = pcchLength;
                  v1675 = v299;
                }
                if ( v17 >= 0 )
                {
                  if ( v299 > 0x400000 )
                  {
                    v17 = -2147418113;
LABEL_358:
                    v1653 = v17;
LABEL_359:
                    v174 = v1641;
                    goto LABEL_360;
                  }
                  LODWORD(v1667) = v299;
                }
              }
            }
            else
            {
              v17 = -1073741811;
              v1653 = -1073741811;
            }
          }
        }
        else
        {
          v17 = -1073741811;
          v1653 = -1073741811;
        }
      }
LABEL_389:
      if ( v17 < 0 )
      {
LABEL_409:
        v174 = v1641;
        goto LABEL_360;
      }
      v324 = v1667;
      v325 = GetProcessHeap();
      v326 = (unsigned int *)HeapAlloc(v325, 8u, v324);
      if ( v326 )
      {
        v327 = v326;
        v1640 = (SIZE_T)v326;
        v17 = 0x10000000;
      }
      else
      {
        v17 = -805306345;
        v327 = 0LL;
      }
      v1653 = v17;
      if ( v17 < 0 )
      {
LABEL_546:
        v174 = 0LL;
        goto LABEL_360;
      }
      if ( !v1638 || !v327 )
      {
        v17 = -2147024809;
        v174 = 0LL;
        v1653 = -2147024809;
        goto LABEL_360;
      }
      v1864[0] = v1638;
      v1865 = dwBytes;
      v1866 = (unsigned int)v1667;
      v1864[1] = v327;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (v330 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v331 = ((__int64 (__fastcall *)(__int64, _QWORD *))v330)(134LL, v1864);
        v329 = v1667;
        v17 = v331 | 0x10000000;
        if ( v331 >= 0 )
          v329 = v1866;
        LODWORD(v1667) = v329;
      }
      else
      {
        v1653 = GetLastError();
        v17 = v1653;
        v328 = v1653 < 0;
        if ( v1653 > 0 )
        {
          v17 = (unsigned __int16)v1653 | 0x80070000;
          v1653 = v17;
          v328 = v17 < 0;
        }
        v329 = v1667;
        if ( v328 )
        {
LABEL_407:
          if ( v17 == -805306333 )
          {
            v17 = -2147024774;
            v1653 = -2147024774;
            goto LABEL_409;
          }
          if ( v17 >= 0 )
          {
            v1650 = 0LL;
            if ( v329 < 4 )
            {
              v332 = -1073741762;
LABEL_468:
              v174 = 0LL;
              goto LABEL_469;
            }
            v333 = *v327;
            v334 = v327 + 1;
            if ( v327 + 1 < v327 )
            {
              v332 = -1073741675;
              goto LABEL_468;
            }
            if ( v329 - 4 < (unsigned int)v333 )
              goto LABEL_415;
            v335 = (unsigned int *)((char *)v334 + v333);
            k = (char *)v334 + v333;
            if ( (unsigned int *)((char *)v334 + v333) >= v334 && (unsigned int)v333 < 0xFFFFFFFC )
            {
              if ( v329 - ((_DWORD)v333 + 4) < 4 )
                goto LABEL_415;
              v336 = *v335;
              v337 = v335 + 1;
              if ( v335 + 1 >= v335 )
              {
                v338 = v333 + 8;
                if ( (int)v333 + 8 >= (unsigned int)(v333 + 4) )
                {
                  if ( v329 - v338 < (unsigned int)v336 )
                    goto LABEL_415;
                  v339 = (unsigned int *)((char *)v337 + v336);
                  if ( (unsigned int *)((char *)v337 + v336) >= v337 )
                  {
                    v340 = v338 + v336;
                    if ( v338 + (unsigned int)v336 >= v338 )
                    {
                      if ( v329 - v340 < 4 )
                        goto LABEL_415;
                      v341 = *v339;
                      Src = v339 + 1;
                      if ( v339 + 1 >= v339 )
                      {
                        v342 = v340 + 4;
                        if ( v340 + 4 >= v340 )
                        {
                          if ( v329 - v342 < (unsigned int)v341 )
                            goto LABEL_415;
                          if ( v342 + (unsigned int)v341 >= v342 )
                          {
                            if ( v329 == v342 + (_DWORD)v341 && (unsigned int)(v341 + v336 + v333) + 12LL == v329 )
                            {
                              v343 = GetProcessHeap();
                              v344 = HeapAlloc(v343, 8u, 0x30uLL);
                              if ( !v344 )
                              {
                                v332 = -1073741801;
LABEL_456:
                                v174 = v1650;
                                v360 = 0LL;
                                if ( v332 < 0 )
                                {
                                  v360 = v1650;
                                  v174 = 0LL;
                                }
                                v1641 = v174;
                                if ( v360 )
                                {
                                  v361 = (void *)v360[1];
                                  if ( v361 )
                                  {
                                    v362 = GetProcessHeap();
                                    HeapFree(v362, 0, v361);
                                    v360[1] = 0LL;
                                  }
                                  v363 = (void *)v360[3];
                                  if ( v363 )
                                  {
                                    v364 = GetProcessHeap();
                                    HeapFree(v364, 0, v363);
                                    v360[3] = 0LL;
                                  }
                                  v365 = (void *)v360[5];
                                  if ( v365 )
                                  {
                                    v366 = GetProcessHeap();
                                    HeapFree(v366, 0, v365);
                                    v360[5] = 0LL;
                                  }
                                  v367 = GetProcessHeap();
                                  HeapFree(v367, 0, v360);
                                  v1641 = v174;
                                }
LABEL_469:
                                v17 = v332 | 0x10000000;
                                v1653 = v17;
                                if ( v17 < 0 )
                                  goto LABEL_360;
                                v1786 = 0LL;
                                v1650 = 0LL;
                                v368 = 0;
                                if ( !v174 || (v1880 = (LPVOID)*((_QWORD *)v174 + 1)) == 0LL )
                                {
                                  v17 = -805306355;
                                  v1653 = -805306355;
                                  goto LABEL_360;
                                }
                                if ( !*v174 )
                                {
                                  v17 = -805306355;
                                  v1653 = -805306355;
                                  goto LABEL_360;
                                }
                                v369 = (unsigned int)*v174 - 8LL;
                                k = (LPVOID)v369;
                                v371 = DirectUI::HAlloc((DirectUI *)v369);
                                Src = v371;
                                if ( v371 )
                                {
                                  v372 = (unsigned __int8 *)v1880;
                                  LOBYTE(v370) = 0;
                                  v1882 = (LPVOID)0x7F1137FAB69605ELL;
                                  v373 = v371;
                                  LODWORD(v1645) = 0;
                                  v374 = v369 & 7;
                                  if ( (v369 & 7) != 0 )
                                  {
                                    LODWORD(v1635) = 0;
                                    v375 = 0;
                                    v376 = 56;
                                    v377 = 0;
                                    do
                                    {
                                      v378 = *v372++;
                                      if ( v375 >= 4 )
                                      {
                                        v379 = (v378 << v376) | v1635;
                                        LODWORD(v1635) = v379;
                                      }
                                      else
                                      {
                                        v379 = v1635;
                                        v377 |= v378 << (v376 - 32);
                                      }
                                      ++v375;
                                      v376 -= 8;
                                    }
                                    while ( v375 < (int)v374 );
                                    LODWORD(v1645) = v377;
                                    LODWORD(v1636) = 0;
                                    v380 = v377 ^ 0x92F65A5;
                                    v381 = v379 ^ 0x699A899C;
                                    v382 = v377 ^ 0x92F65A5;
                                    v383 = v379 ^ 0x699A899C;
                                    if ( (v369 & 7) != 0 )
                                    {
                                      v384 = (int)v1636;
                                      do
                                      {
                                        v1636 = v373 + 1;
                                        if ( v384 >= 4 )
                                        {
                                          v383 = __ROL4__(v383, 8);
                                          v385 = v383;
                                        }
                                        else
                                        {
                                          v382 = __ROL4__(v382, 8);
                                          v385 = v382;
                                        }
                                        *v373 = v385;
                                        ++v384;
                                        v373 = v1636;
                                      }
                                      while ( v384 < (int)v374 );
                                    }
                                    if ( v374 <= 4 )
                                    {
                                      v386 = 0;
                                      if ( v374 < 4 )
                                        v380 = v380 >> (8 * (4 - v374)) << (8 * (4 - v374));
                                    }
                                    else
                                    {
                                      v386 = v381 >> (8 * (8 - v374)) << (8 * (8 - v374));
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v1635) = -1;
                                    v386 = 0;
                                    v380 = 0;
                                  }
                                  v1651 = (void *)(v369 >> 3);
                                  if ( v369 >> 3 )
                                  {
                                    v387 = v373 + 7;
                                    v388 = (char *)v1651;
                                    v389 = v372 + 2;
                                    v390 = v1635;
                                    v391 = v1645;
                                    v370 = (void *)(HIDWORD(v1882) ^ 0xAB69605E);
                                    v392 = HIDWORD(v1882);
                                    LODWORD(dwBytes) = WORD1(v1882);
                                    v1653 = 24670;
                                    LODWORD(v1636) = WORD2(v1882);
                                    do
                                    {
                                      v393 = *(v389 - 1) | (*(v389 - 2) << 8);
                                      v394 = v389[2] << 8;
                                      v395 = *v389;
                                      v389 += 8;
                                      v396 = *(v389 - 7) | ((v395 | (v393 << 8)) << 8);
                                      v397 = v396 ^ v380;
                                      v398 = *(v389 - 3) | ((*(v389 - 4) | ((*(v389 - 5) | v394) << 8)) << 8);
                                      v399 = (unsigned int)v370 ^ v397 ^ v398 ^ v386;
                                      v400 = (__ROL4__(v399, 10) + (_DWORD)v1636 * __ROL4__(v399 + 1419157410, 5)) ^ v397;
                                      v401 = (WORD1(v1882) * __ROR4__(v400 + v392, 9) - __ROL4__(v400, 2)) ^ v399;
                                      v402 = (v1653 * (v401 - (_DWORD)v1636) - (v401 >> 13)) ^ v400;
                                      v403 = (HIWORD(v1882) * __ROL4__(WORD1(v1882) ^ v402, 6) - __ROL4__(v402, 2)) ^ v401;
                                      v404 = (v392 - (v403 ^ 0xAB69605E)) ^ v402;
                                      v405 = (dwBytes * ((unsigned int)v1636 ^ v404)) ^ __ROR4__(v404, 6) ^ v403;
                                      v406 = (__ROL4__(v405, 2) + v1653 * __ROR4__(v405 + v392, 15)) ^ v404;
                                      v407 = (HIWORD(v1882) * __ROR4__(v406 + 1419157410, 14) - __ROL4__(v406, 8)) ^ v405;
                                      v408 = __ROR4__(v407, 10) ^ ((_DWORD)v1636 * __ROR4__(v407 ^ 0xAB69605E, 12)) ^ v406;
                                      v409 = (v408 >> 10) ^ (WORD1(v1882) * (HIWORD(v1882) ^ v408)) ^ v407;
                                      v410 = (HIWORD(v1882) * (v1653 + __ROR4__(~v409, 5))) ^ v408;
                                      v411 = (v410 - HIWORD(v1882)) ^ 0xAB69605E ^ v409;
                                      v412 = ((v411 >> 2) + (_DWORD)v1636 * __ROL4__(HIWORD(v1882) ^ v411, 2)) ^ v410;
                                      v413 = (__ROL4__(v412, 7) + WORD1(v1882) * __ROR4__(v412 - v392, 6)) ^ v411;
                                      v414 = (v1653 * ((unsigned int)v1636 ^ v413) + __ROR4__(v413, 9)) ^ v412;
                                      v415 = (__ROL4__(v414, 7) + HIWORD(v1882) * __ROL4__(WORD1(v1882) ^ v414, 5)) ^ v413;
                                      v416 = v392 ^ v415 ^ 0xAB69605E ^ v414;
                                      v417 = ((_DWORD)v1636 * (__ROR4__(v416, 3) - WORD1(v1882))) ^ v415;
                                      v418 = (v1653 * __ROR4__(v417 - v392, 1) - __ROR4__(v417, 6)) ^ v416;
                                      v419 = (__ROL4__(v418, 14) + HIWORD(v1882) * __ROL4__(v418 - 1419157410, 3)) ^ v417;
                                      v420 = ((_DWORD)v1636 * __ROL4__(v419 - 1419157410, 15) - __ROR4__(v419, 14)) ^ v418;
                                      v421 = (v420 >> 3) ^ (WORD1(v1882) * (v1653 ^ v420)) ^ v419;
                                      v422 = v390 ^ v421;
                                      v390 = v398;
                                      v423 = v391 ^ __ROL4__(v421, 2) ^ (v1653 * __ROL4__(v392 ^ v421, 4));
                                      v391 = v396;
                                      v424 = v423 ^ v420;
                                      *(v387 - 4) = v424;
                                      *v387 = v422;
                                      v387 += 8;
                                      v425 = __ROR4__(v424, 8);
                                      *(v387 - 13) = v425;
                                      v426 = __ROR4__(v422, 8);
                                      *(v387 - 9) = v426;
                                      v427 = __ROR4__(v425, 8);
                                      *(v387 - 14) = v427;
                                      v428 = __ROR4__(v426, 8);
                                      *(v387 - 10) = v428;
                                      v429 = __ROR4__(v427, 8);
                                      v430 = __ROR4__(v428, 8);
                                      *(v387 - 15) = v429;
                                      *(v387 - 11) = v430;
                                      v386 = __ROR4__(v430, 8);
                                      v380 = __ROR4__(v429, 8);
                                      --v388;
                                    }
                                    while ( v388 );
                                    LOBYTE(v370) = 0;
                                    v368 = (unsigned int)v1650;
                                    v18 = -2147024882;
                                    v369 = (unsigned __int64)k;
                                    v371 = Src;
                                  }
                                  for ( jj = 0LL; jj < v369; ++jj )
                                    LOBYTE(v370) = *((_BYTE *)v371 + jj) ^ (unsigned __int8)v370;
                                  if ( (unsigned __int8)v370 == *(_QWORD *)((char *)v1880 + v369) )
                                  {
                                    v1786 = v371;
                                    v432 = v371;
                                    v368 = v369;
                                    v371 = 0LL;
                                    v433 = 0;
                                  }
                                  else
                                  {
                                    v432 = v1786;
                                    v433 = -1073425151;
                                  }
                                  if ( v371 )
                                  {
                                    DirectUI::HFree((DirectUI *)v371, v370);
                                    v432 = v1786;
                                  }
                                  if ( v433 >= 0 )
                                  {
                                    v1656 = v432;
                                    v17 = 0x10000000;
                                    v432 = 0LL;
                                    v1786 = 0LL;
                                    HIDWORD(v1667) = v368;
                                    goto LABEL_508;
                                  }
                                }
                                else
                                {
                                  v432 = v1786;
                                }
                                v368 = HIDWORD(v1667);
                                v17 = -805306367;
LABEL_508:
                                v1653 = v17;
                                if ( v432 )
                                {
                                  v434 = GetProcessHeap();
                                  HeapFree(v434, 0, v432);
                                  v368 = HIDWORD(v1667);
                                  v1786 = 0LL;
                                }
                                if ( v17 < 0 )
                                  goto LABEL_359;
                                LODWORD(pcchLength) = 0;
                                v1651 = v1656;
                                if ( v368 >= 4 )
                                {
                                  LODWORD(v1635) = *(_DWORD *)v1656;
                                  v436 = RtlULongLongAdd((unsigned __int64)v1656, 4LL, (unsigned __int64 *)&v1651);
                                  if ( v436 < 0 )
                                    goto LABEL_545;
                                  v436 = RtlUIntAdd(0, v435, (unsigned int *)&pcchLength);
                                  if ( v436 < 0 )
                                    goto LABEL_545;
                                  if ( v368 - (unsigned int)pcchLength >= v437 )
                                  {
                                    v436 = RtlULongLongAdd((unsigned __int64)v1651, v437, (unsigned __int64 *)&v1651);
                                    if ( v436 < 0 )
                                      goto LABEL_545;
                                    v436 = RtlUIntAdd(pcchLength, v438, (unsigned int *)&pcchLength);
                                    if ( v436 < 0 )
                                      goto LABEL_545;
                                    if ( v368 - (unsigned int)pcchLength >= v439 )
                                    {
                                      v436 = RtlUIntAdd(pcchLength, v439, (unsigned int *)&pcchLength);
                                      if ( v436 < 0 )
                                        goto LABEL_545;
                                      v442 = v1651;
                                      v443 = (unsigned int)v441;
                                      if ( v440 + (unsigned __int64)v368 >= (unsigned __int64)v1651 + v441
                                        && (unsigned __int64)v368 + v440 - (_QWORD)v1651 - v441 < 8 )
                                      {
                                        LODWORD(pcchLength) = 0;
                                        v444 = 0LL;
                                        v436 = 0;
                                        if ( !v1651 )
                                          goto LABEL_534;
                                        v436 = RtlULongLongAdd(
                                                 (unsigned __int64)v1651,
                                                 (unsigned int)v441,
                                                 (unsigned __int64 *)&v1651);
                                        if ( v436 >= 0 )
                                        {
                                          v446 = v1651;
                                          if ( v442 < v1651 )
                                          {
                                            do
                                            {
                                              v436 = RtlULongLongAdd(
                                                       (unsigned __int64)v445,
                                                       4LL,
                                                       (unsigned __int64 *)&v1651);
                                              if ( v436 < 0 )
                                                goto LABEL_545;
                                              if ( (unsigned __int64)v1651 > v448 )
                                                goto LABEL_537;
                                              v449 = RtlUIntAdd(4u, *v447, (unsigned int *)&v1636);
                                              v436 = v449;
                                              if ( v449 >= 0 )
                                                v451 = (unsigned int)v1636;
                                              v1676 = v451;
                                              if ( v449 < 0 )
                                                goto LABEL_545;
                                              v436 = RtlULongLongAdd(v450, v451, (unsigned __int64 *)&v1650);
                                              if ( v436 < 0 )
                                                goto LABEL_545;
                                              v445 = v1650;
                                              if ( v1650 > v446 )
                                                goto LABEL_537;
                                              LODWORD(pcchLength) = pcchLength + 1;
                                            }
                                            while ( v1650 < v446 );
                                            LODWORD(v441) = v443;
                                          }
                                          if ( v445 == v446 )
                                          {
LABEL_534:
                                            if ( (_DWORD)v441 )
                                            {
                                              v452 = GetProcessHeap();
                                              v444 = HeapAlloc(v452, 8u, v443);
                                              if ( !v444 )
                                              {
                                                v436 = -1073741801;
                                                goto LABEL_542;
                                              }
                                              v436 = 0;
                                            }
                                            if ( v442 )
                                              memcpy_0(v444, v442, v443);
                                            LODWORD(v1854[0]) = pcchLength;
                                            v1854[1] = v444;
LABEL_542:
                                            if ( v436 < 0 || (_DWORD)v1635 == LODWORD(v1854[0]) )
                                              goto LABEL_545;
                                            goto LABEL_544;
                                          }
LABEL_537:
                                          v436 = -1073741811;
                                        }
LABEL_545:
                                        v17 = v436 | 0x10000000;
                                        goto LABEL_358;
                                      }
                                    }
                                  }
                                }
LABEL_544:
                                v436 = -1073741762;
                                goto LABEL_545;
                              }
                              if ( v1640 == -4LL )
                              {
                                *(_DWORD *)v344 = 0;
                                v344[1] = 0LL;
                              }
                              else
                              {
                                *(_DWORD *)v344 = v333;
                                v345 = GetProcessHeap();
                                v346 = HeapAlloc(v345, 8u, v333);
                                if ( !v346 )
                                {
LABEL_436:
                                  v332 = -1073741801;
                                  goto LABEL_448;
                                }
                                v344[1] = v346;
                                memcpy_0(v346, (const void *)(v1640 + 4), v333);
                              }
                              v347 = (char *)k + 4;
                              if ( k == (LPVOID)-4LL )
                              {
                                *((_DWORD *)v344 + 4) = 0;
                                v344[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v344 + 4) = v336;
                                v348 = GetProcessHeap();
                                v349 = HeapAlloc(v348, 8u, v336);
                                if ( !v349 )
                                  goto LABEL_436;
                                v344[3] = v349;
                                memcpy_0(v349, v347, v336);
                              }
                              v350 = Src;
                              if ( Src )
                              {
                                *((_DWORD *)v344 + 8) = v341;
                                v351 = GetProcessHeap();
                                v352 = HeapAlloc(v351, 8u, v341);
                                if ( !v352 )
                                  goto LABEL_436;
                                v344[5] = v352;
                                memcpy_0(v352, v350, v341);
                              }
                              else
                              {
                                *((_DWORD *)v344 + 8) = 0;
                                v344[5] = 0LL;
                              }
                              v1650 = v344;
                              v344 = 0LL;
                              v332 = 0;
LABEL_448:
                              if ( v344 )
                              {
                                v353 = (void *)v344[1];
                                if ( v353 )
                                {
                                  v354 = GetProcessHeap();
                                  HeapFree(v354, 0, v353);
                                  v344[1] = 0LL;
                                }
                                v355 = (void *)v344[3];
                                if ( v355 )
                                {
                                  v356 = GetProcessHeap();
                                  HeapFree(v356, 0, v355);
                                  v344[3] = 0LL;
                                }
                                v357 = (void *)v344[5];
                                if ( v357 )
                                {
                                  v358 = GetProcessHeap();
                                  HeapFree(v358, 0, v357);
                                  v344[5] = 0LL;
                                }
                                v359 = GetProcessHeap();
                                HeapFree(v359, 0, v344);
                              }
                              goto LABEL_456;
                            }
LABEL_415:
                            v332 = -1073741762;
LABEL_416:
                            v174 = v1641;
                            goto LABEL_469;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v332 = -1073741675;
            goto LABEL_416;
          }
          goto LABEL_546;
        }
        v17 = -2147467259;
      }
      v1653 = v17;
      goto LABEL_407;
    }
    v125 = 0;
    v126 = *(int **)&Size[1];
    pcchLength = *(_QWORD *)&Size[1];
    if ( v1852 )
    {
      do
      {
        v127 = RtlUIntAdd(4u, *v126, (unsigned int *)&v1636);
        v1653 = v127;
        v17 = v127;
        if ( v127 >= 0 )
          v129 = (unsigned int)v1636;
        v1662 = v129;
        if ( v127 < 0 )
          goto LABEL_51;
        v1653 = RtlULongLongAdd(v128, v129, &pcchLength);
        v17 = v1653;
        if ( v1653 < 0 )
          goto LABEL_51;
        v126 = (int *)pcchLength;
      }
      while ( ++v125 < v1852 );
    }
    v1653 = RtlULongLongAdd((unsigned __int64)v126, 4LL, (unsigned __int64 *)&v1652);
    v17 = v1653;
    if ( v1653 >= 0 )
    {
      if ( (unsigned __int64)v130 + v131 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      {
        v132 = v1652;
        *v130 = v131;
        memcpy_0(v132, L"feclient-EfsEnabled", (unsigned int)v131);
        ++v1852;
        goto LABEL_168;
      }
      v17 = -1073741789;
      goto LABEL_167;
    }
LABEL_51:
    v20 = v22;
    goto LABEL_52;
  }
  return 0LL;
}
