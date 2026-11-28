/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006A7B0
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180069E0C (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180069ED4 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18006A5F8 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18006A6A4 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006AFE0 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHExtTextOutW @ 0x1800D5314 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  const struct tagRECT *v4; // rsi
  HDC v5; // r14
  unsigned int v6; // edx
  DWORD SysColor; // eax
  COLORREF v8; // edx
  __int64 v9; // r12
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  LSTATUS ValueW; // eax
  signed int v16; // ecx
  int v17; // eax
  int v18; // r15d
  LONG cy; // ecx
  int v20; // r13d
  LSTATUS v21; // eax
  signed int v22; // ecx
  int v23; // eax
  LONG v24; // edi
  LONG v25; // esi
  char Layout; // al
  __int64 v27; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v30; // eax
  LONG v31; // esi
  __int64 v32; // rbx
  LONG v33; // edi
  DWORD v34; // eax
  LONG v35; // esi
  __int64 v36; // rbx
  LONG v37; // edi
  LONG v38; // esi
  __int64 v39; // rbx
  LONG v40; // edi
  LONG v41; // esi
  __int64 v42; // rbx
  LONG v43; // edi
  DWORD v44; // eax
  LSTATUS v45; // eax
  signed int v46; // ecx
  int v47; // eax
  const WCHAR *NtSystemRoot; // rax
  __int64 v49; // r8
  tagSIZE cx; // rbx
  int v51; // r13d
  HLOCAL v52; // rax
  void *v53; // r13
  void *v54; // r12
  HANDLE ProcessHeap; // rax
  void *v56; // rax
  void *v57; // r14
  size_t v58; // r12
  HANDLE v59; // rax
  _DWORD *v60; // rax
  _DWORD *v61; // r14
  unsigned int v62; // r13d
  int v63; // eax
  unsigned int v64; // r10d
  int v65; // eax
  unsigned int v66; // r9d
  int v67; // eax
  unsigned int v68; // r10d
  int v69; // eax
  unsigned int v70; // r9d
  int v71; // r11d
  int v72; // eax
  unsigned int v73; // r10d
  int v74; // eax
  unsigned int v75; // r9d
  int v76; // r11d
  int v77; // eax
  unsigned int v78; // r10d
  int v79; // eax
  size_t v80; // rdx
  int v81; // r11d
  int v82; // eax
  unsigned int v83; // r10d
  int v84; // eax
  unsigned int v85; // r9d
  int v86; // r11d
  int v87; // eax
  unsigned int v88; // r10d
  int v89; // eax
  unsigned int v90; // r9d
  int v91; // r11d
  int v92; // eax
  unsigned int v93; // r10d
  int v94; // eax
  int v95; // r11d
  unsigned int v96; // r14d
  HANDLE v97; // rax
  void *v98; // rax
  _DWORD *v99; // r14
  _DWORD *v100; // r9
  __int64 v101; // r10
  _DWORD *v102; // rcx
  int v103; // eax
  int v104; // eax
  __int64 v105; // rdx
  unsigned int *v106; // r9
  int v107; // eax
  __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  void *v112; // rdx
  void *v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r13
  int v116; // eax
  __int64 v117; // rdx
  unsigned int *v118; // r9
  int v119; // eax
  __int64 v120; // rcx
  __int64 v121; // r9
  unsigned int v122; // r10d
  int v123; // r11d
  unsigned int *v124; // r9
  _DWORD *v125; // rdx
  void *v126; // rcx
  int v127; // eax
  size_t v128; // rdx
  unsigned int *v129; // r9
  int v130; // eax
  __int64 v131; // r9
  unsigned int v132; // r10d
  int v133; // r11d
  _DWORD *v134; // r9
  _QWORD *v135; // rax
  int v136; // eax
  __int64 v137; // rdx
  unsigned int *v138; // r9
  int v139; // eax
  __int64 v140; // rcx
  __int64 v141; // r9
  unsigned int v142; // r10d
  _DWORD *v143; // r9
  __int64 v144; // r11
  void *v145; // rcx
  int v146; // eax
  __int64 v147; // rdx
  unsigned int *v148; // r9
  int v149; // eax
  __int64 v150; // r9
  unsigned int v151; // r10d
  int v152; // r11d
  _DWORD *v153; // r9
  _DWORD *v154; // rcx
  int v155; // eax
  __int64 v156; // rdx
  unsigned int *v157; // r9
  int v158; // eax
  __int64 v159; // r9
  unsigned int v160; // r10d
  int v161; // r11d
  _DWORD *v162; // r9
  _DWORD *v163; // rcx
  int v164; // eax
  __int64 v165; // rcx
  unsigned int v166; // r10d
  int v167; // eax
  unsigned int v168; // r10d
  unsigned int v169; // r9d
  int v170; // eax
  unsigned int v171; // r9d
  int v172; // eax
  unsigned int v173; // r9d
  int v174; // eax
  unsigned int v175; // r9d
  int v176; // eax
  unsigned int v177; // r9d
  unsigned int v178; // eax
  unsigned int v179; // r12d
  size_t *v180; // r13
  unsigned __int64 v181; // rdx
  __int64 *v182; // r10
  int v183; // r15d
  unsigned int v184; // eax
  unsigned int v185; // r14d
  HANDLE v186; // rax
  _DWORD *v187; // rax
  _DWORD *v188; // r14
  unsigned int v189; // r9d
  void *v190; // rcx
  HANDLE v191; // rax
  _QWORD *v192; // r13
  int v193; // r15d
  unsigned __int64 v194; // r15
  _BYTE *v195; // rax
  unsigned __int8 v196; // dl
  unsigned __int64 v197; // rcx
  _BYTE *v198; // r12
  int v199; // r11d
  unsigned __int8 *v200; // r9
  unsigned int v201; // r14d
  unsigned int v202; // eax
  int v203; // r11d
  char v204; // r10
  int v205; // r8d
  int v206; // ecx
  unsigned int v207; // r11d
  int v208; // ecx
  char v209; // r8
  unsigned __int8 *v210; // rcx
  int v211; // esi
  unsigned int v212; // ebx
  int v213; // edx
  unsigned int v214; // r13d
  char *v215; // r12
  int v216; // r10d
  int v217; // r9d
  int v218; // r11d
  int v219; // r8d
  int v220; // r11d
  int v221; // r8d
  int v222; // r11d
  unsigned int v223; // r8d
  int v224; // r11d
  int v225; // r8d
  int v226; // r11d
  int v227; // r8d
  int v228; // r11d
  int v229; // r8d
  unsigned int v230; // r11d
  unsigned int v231; // r8d
  int v232; // r11d
  int v233; // r8d
  int v234; // r11d
  int v235; // r8d
  int v236; // r11d
  int v237; // r8d
  int v238; // r11d
  int v239; // r8d
  unsigned int v240; // r11d
  int v241; // r8d
  _BYTE *v242; // rcx
  void *v243; // r12
  unsigned int v244; // r15d
  HANDLE v245; // rax
  _DWORD *v246; // rax
  _DWORD *v247; // r14
  HANDLE v248; // rax
  void *v249; // rax
  HANDLE v250; // rax
  _OWORD *v251; // rax
  HANDLE v252; // rax
  _QWORD *v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  HANDLE v260; // rax
  void *v261; // r14
  HANDLE v262; // rax
  void *v263; // r14
  HANDLE v264; // rax
  void *v265; // r14
  HANDLE v266; // rax
  void *v267; // r14
  HANDLE v268; // rax
  HANDLE v269; // rax
  const void **v270; // r12
  unsigned int v271; // r9d
  int v272; // r15d
  unsigned int v273; // r9d
  unsigned int v274; // eax
  unsigned int v275; // r14d
  HANDLE v276; // rax
  _DWORD *v277; // r14
  void *v278; // rcx
  void *v279; // rcx
  HANDLE v280; // rax
  unsigned int v281; // r14d
  int v282; // eax
  unsigned int v283; // ecx
  unsigned int v284; // eax
  int v285; // eax
  unsigned int v286; // r9d
  unsigned int *v287; // rcx
  unsigned int v288; // r12d
  int v289; // r10d
  int v290; // r10d
  void *v291; // rax
  unsigned int *v292; // rcx
  unsigned int v293; // r12d
  unsigned int v294; // r9d
  int v295; // r10d
  unsigned int v296; // r10d
  void *v297; // rax
  unsigned int v298; // ecx
  unsigned int v299; // r11d
  unsigned int v300; // eax
  unsigned int v301; // r14d
  HANDLE v302; // rax
  unsigned int *v303; // rax
  unsigned int *v304; // r14
  FARPROC v305; // rax
  int v306; // eax
  unsigned __int64 v307; // rdx
  signed int v308; // eax
  int v309; // r15d
  SIZE_T v310; // r13
  unsigned int *v311; // rcx
  unsigned int *v312; // r9
  SIZE_T v313; // r15
  unsigned int *v314; // rcx
  unsigned int v315; // r9d
  unsigned int *v316; // r10
  unsigned int v317; // r8d
  SIZE_T v318; // r12
  unsigned int v319; // ecx
  HANDLE v320; // rax
  _QWORD *v321; // r14
  HANDLE v322; // rax
  void *v323; // rax
  char *v324; // r13
  HANDLE v325; // rax
  void *v326; // rax
  void *v327; // r15
  HANDLE v328; // rax
  void *v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  void *v332; // r12
  HANDLE v333; // rax
  void *v334; // r12
  HANDLE v335; // rax
  HANDLE v336; // rax
  _QWORD *v337; // r14
  void *v338; // r12
  HANDLE v339; // rax
  void *v340; // r12
  HANDLE v341; // rax
  void *v342; // r12
  HANDLE v343; // rax
  HANDLE v344; // rax
  DirectUI *v345; // r14
  unsigned __int8 *v346; // r13
  __int64 v347; // r15
  unsigned __int64 v348; // r15
  void *v349; // rax
  void *v350; // rdx
  int v351; // r11d
  DirectUI *v352; // r12
  unsigned __int8 *v353; // r10
  _BYTE *v354; // r13
  unsigned int v355; // r14d
  unsigned int v356; // r8d
  char v357; // r9
  int v358; // eax
  int v359; // ecx
  unsigned int v360; // r9d
  int v361; // eax
  char v362; // cl
  int v363; // r9d
  _BYTE *v364; // r15
  SIZE_T v365; // r13
  unsigned __int8 *v366; // rcx
  int v367; // edi
  int v368; // ebx
  unsigned int v369; // r12d
  int v370; // r11d
  int v371; // r14d
  int v372; // r10d
  int v373; // eax
  int v374; // r10d
  int v375; // r8d
  int v376; // r14d
  unsigned int v377; // r8d
  int v378; // r14d
  int v379; // r8d
  unsigned int v380; // r14d
  int v381; // r8d
  int v382; // r14d
  int v383; // r8d
  unsigned int v384; // r14d
  int v385; // r8d
  int v386; // r14d
  unsigned int v387; // r9d
  int v388; // r14d
  int v389; // r9d
  int v390; // r14d
  int v391; // r9d
  int v392; // r8d
  int v393; // r9d
  int v394; // r8d
  int v395; // r9d
  unsigned int v396; // r8d
  int v397; // r9d
  int v398; // ecx
  int v399; // r8d
  unsigned __int64 j; // rax
  int v401; // r15d
  unsigned int v402; // r9d
  HANDLE v403; // rax
  int v404; // r15d
  int v405; // r9d
  SIZE_T v406; // r13
  int v407; // r9d
  unsigned int v408; // r9d
  __int64 v409; // r10
  void *v410; // r11
  void *v411; // r14
  void *v412; // rax
  void *v413; // r9
  SIZE_T v414; // r11
  unsigned int *v415; // r9
  SIZE_T v416; // r11
  int v417; // eax
  __int64 v418; // r9
  unsigned int v419; // r10d
  HANDLE v420; // rax
  void *v421; // r12
  HANDLE v422; // rax
  _QWORD *v423; // r12
  void *v424; // r14
  HANDLE v425; // rax
  void *v426; // r14
  HANDLE v427; // rax
  void *v428; // r14
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // r14
  HANDLE v432; // rax
  void *v433; // r14
  HANDLE v434; // rax
  void *v435; // r14
  HANDLE v436; // rax
  void *v437; // r14
  HANDLE v438; // rax
  void *v439; // r14
  HANDLE v440; // rax
  HANDLE v441; // rax
  void *v442; // r14
  HANDLE v443; // rax
  int v444; // r9d
  int *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // r9d
  int v449; // r9d
  _QWORD *v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  LPVOID v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r10d
  void *v460; // r11
  unsigned int *v461; // rcx
  unsigned int v462; // r14d
  int v463; // r9d
  int v464; // r9d
  unsigned int *v465; // rax
  unsigned int v466; // r14d
  unsigned int *v467; // rcx
  unsigned int v468; // r12d
  unsigned int v469; // r10d
  const void *v470; // r11
  int v471; // r9d
  int v472; // r9d
  _DWORD *v473; // rax
  int v474; // ecx
  unsigned int *v475; // r11
  void *v476; // r14
  HANDLE v477; // rax
  void *v478; // r14
  HANDLE v479; // rax
  HANDLE v480; // rax
  HANDLE v481; // rax
  void *v482; // r13
  HANDLE v483; // rax
  void *v484; // rax
  void *v485; // r14
  size_t v486; // r12
  HANDLE v487; // rax
  void *v488; // rax
  void *v489; // r14
  unsigned int v490; // r13d
  unsigned int v491; // r10d
  int v492; // eax
  unsigned int v493; // r10d
  int v494; // r9d
  int v495; // eax
  unsigned int v496; // r10d
  int v497; // r9d
  int v498; // eax
  int v499; // r9d
  unsigned int v500; // r14d
  HANDLE v501; // rax
  void *v502; // rax
  unsigned int *v503; // r9
  unsigned int v504; // r10d
  _DWORD *v505; // rcx
  int v506; // r9d
  void *v507; // rdi
  HANDLE v508; // rax
  void *v509; // rdi
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  int v513; // edi
  unsigned int *v514; // r10
  __int64 v515; // r10
  unsigned int v516; // r9d
  int v517; // r11d
  int v518; // eax
  _DWORD *v519; // r10
  int v520; // r14d
  const void *v521; // rdx
  void *v522; // rcx
  unsigned int v523; // r10d
  unsigned int *v524; // r10
  __int64 v525; // r10
  unsigned int v526; // r9d
  int v527; // r11d
  int v528; // eax
  unsigned int *v529; // r10
  int v530; // r14d
  void *v531; // rdx
  void *v532; // rcx
  unsigned int v533; // r10d
  unsigned int *v534; // r10
  __int64 v535; // r10
  unsigned int v536; // r9d
  int v537; // r11d
  int v538; // eax
  _DWORD *v539; // r10
  _QWORD *v540; // rax
  __int64 v541; // rcx
  unsigned int v542; // r9d
  size_t *v543; // r13
  unsigned __int64 v544; // rdx
  unsigned int v545; // r9d
  void *v546; // r10
  int v547; // r14d
  unsigned int v548; // eax
  unsigned int v549; // r14d
  HANDLE v550; // rax
  char *v551; // rax
  char *v552; // r12
  unsigned int v553; // r9d
  _DWORD *v554; // rcx
  HANDLE v555; // rax
  int v556; // r14d
  _QWORD *v557; // r13
  int v558; // r14d
  unsigned __int64 v559; // r12
  void *v560; // rax
  unsigned __int8 *v561; // r9
  unsigned __int8 v562; // dl
  unsigned __int64 v563; // rcx
  _BYTE *v564; // rcx
  unsigned int v565; // r14d
  int v566; // r11d
  unsigned int v567; // eax
  int v568; // r11d
  char v569; // r10
  unsigned int v570; // esi
  int v571; // r8d
  unsigned int v572; // r11d
  int v573; // r8d
  char v574; // r10
  _BYTE *v575; // rdx
  SIZE_T v576; // rsi
  unsigned __int8 *v577; // rcx
  int v578; // ebx
  unsigned int v579; // r13d
  int v580; // r12d
  int v581; // r10d
  int v582; // r9d
  int v583; // r11d
  int v584; // r8d
  int v585; // r11d
  int v586; // r8d
  int v587; // r11d
  unsigned int v588; // r8d
  int v589; // r11d
  int v590; // r8d
  int v591; // r11d
  int v592; // r8d
  int v593; // r11d
  int v594; // r8d
  unsigned int v595; // r11d
  unsigned int v596; // r8d
  int v597; // r11d
  int v598; // r8d
  int v599; // r11d
  int v600; // r8d
  int v601; // r11d
  int v602; // r8d
  int v603; // r11d
  int v604; // r8d
  unsigned int v605; // r11d
  int v606; // r8d
  void *v607; // r14
  unsigned int v608; // r12d
  HANDLE v609; // rax
  _DWORD *v610; // rax
  _DWORD *v611; // rdi
  HANDLE v612; // rax
  void *v613; // rax
  HANDLE v614; // rax
  _OWORD *v615; // rax
  HANDLE v616; // rax
  _QWORD *v617; // rax
  void *v618; // r12
  HANDLE v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  HANDLE v624; // rax
  void *v625; // rdi
  HANDLE v626; // rax
  void *v627; // rdi
  HANDLE v628; // rax
  void *v629; // rdi
  HANDLE v630; // rax
  void *v631; // rdi
  HANDLE v632; // rax
  HANDLE v633; // rax
  const void **v634; // r12
  int v635; // r14d
  unsigned int v636; // eax
  unsigned int v637; // edi
  HANDLE v638; // rax
  _DWORD *v639; // rax
  void *v640; // rdi
  int v641; // eax
  void *v642; // rcx
  int v643; // eax
  void *v644; // rcx
  int v645; // eax
  HANDLE v646; // rax
  unsigned int v647; // edi
  int v648; // eax
  unsigned int v649; // ecx
  unsigned int v650; // eax
  int v651; // eax
  unsigned int v652; // r9d
  unsigned int *v653; // rcx
  unsigned int v654; // r12d
  int v655; // r10d
  int v656; // r10d
  unsigned int *v657; // rax
  unsigned int *v658; // rcx
  unsigned int v659; // r12d
  unsigned int v660; // r9d
  int v661; // r10d
  unsigned int v662; // r10d
  void *v663; // rax
  unsigned int v664; // ecx
  unsigned int v665; // r11d
  int v666; // eax
  unsigned int v667; // eax
  unsigned int v668; // edi
  HANDLE v669; // rax
  unsigned int *v670; // rax
  unsigned int *v671; // rdi
  void *v672; // rdi
  HANDLE v673; // rax
  _QWORD *v674; // r12
  void *v675; // rdi
  HANDLE v676; // rax
  void *v677; // rdi
  HANDLE v678; // rax
  void *v679; // rdi
  HANDLE v680; // rax
  HANDLE v681; // rax
  void *v682; // rdi
  HANDLE v683; // rax
  void *v684; // rdi
  HANDLE v685; // rax
  void *v686; // rdi
  HANDLE v687; // rax
  void *v688; // rdi
  HANDLE v689; // rax
  void *v690; // rdi
  HANDLE v691; // rax
  HANDLE v692; // rax
  void *v693; // rdi
  HANDLE v694; // rax
  unsigned int *v695; // rdi
  unsigned int v696; // r9d
  int v697; // r10d
  int *v698; // rax
  __int64 v699; // r10
  int v700; // r9d
  FARPROC ProcAddress; // rax
  int v702; // eax
  unsigned __int64 v703; // rdx
  signed int LastError; // eax
  SIZE_T v705; // r13
  unsigned int *v706; // rcx
  unsigned int *v707; // r9
  SIZE_T v708; // r14
  unsigned int *v709; // rcx
  unsigned int v710; // r9d
  unsigned int *v711; // r10
  unsigned int v712; // r8d
  SIZE_T v713; // r12
  unsigned int v714; // ecx
  HANDLE v715; // rax
  _QWORD *v716; // rax
  size_t v717; // rdi
  int v718; // r14d
  HANDLE v719; // rax
  void *v720; // rax
  char *v721; // r13
  HANDLE v722; // rax
  void *v723; // rax
  void *v724; // r14
  HANDLE v725; // rax
  void *v726; // rax
  void *v727; // r12
  HANDLE v728; // rax
  void *v729; // r12
  HANDLE v730; // rax
  void *v731; // r12
  HANDLE v732; // rax
  HANDLE v733; // rax
  _QWORD *v734; // rdi
  void *v735; // r12
  HANDLE v736; // rax
  void *v737; // r12
  HANDLE v738; // rax
  void *v739; // r12
  HANDLE v740; // rax
  HANDLE v741; // rax
  DirectUI *v742; // rdi
  __int64 v743; // r14
  unsigned __int64 v744; // r14
  void *v745; // rax
  void *v746; // rdx
  DirectUI *v747; // r12
  unsigned __int8 *v748; // r10
  _BYTE *v749; // r11
  unsigned int v750; // r8d
  unsigned int v751; // edi
  int v752; // r9d
  char v753; // si
  int v754; // eax
  int v755; // ecx
  int v756; // eax
  unsigned int v757; // edi
  unsigned int v758; // r9d
  char v759; // cl
  int v760; // r9d
  int v761; // r14d
  _BYTE *v762; // r13
  int v763; // ebx
  unsigned __int8 *v764; // r15
  SIZE_T v765; // r12
  int v766; // r11d
  int v767; // r10d
  int v768; // eax
  unsigned int v769; // r11d
  int v770; // edi
  int v771; // r10d
  unsigned int v772; // r8d
  int v773; // edi
  unsigned int v774; // r8d
  int v775; // edi
  int v776; // r8d
  unsigned int v777; // edi
  unsigned int v778; // r8d
  int v779; // edi
  int v780; // r8d
  unsigned int v781; // edi
  int v782; // r8d
  int v783; // edi
  unsigned int v784; // r9d
  int v785; // edi
  int v786; // r9d
  int v787; // edi
  int v788; // r9d
  unsigned int v789; // r8d
  int v790; // r9d
  int v791; // r8d
  int v792; // r9d
  unsigned int v793; // r8d
  int v794; // r9d
  int v795; // eax
  int v796; // ecx
  int v797; // r9d
  unsigned int v798; // ecx
  unsigned __int64 i; // rax
  int v800; // esi
  unsigned int v801; // r9d
  HANDLE v802; // rax
  int v803; // r14d
  int v804; // r9d
  SIZE_T v805; // r12
  int v806; // r9d
  unsigned int v807; // r9d
  __int64 v808; // r10
  void *v809; // rdi
  void *v810; // rax
  void *v811; // r9
  SIZE_T v812; // r11
  unsigned int *v813; // r9
  SIZE_T v814; // r11
  int v815; // eax
  __int64 v816; // r9
  unsigned int v817; // r10d
  HANDLE v818; // rax
  int v819; // r9d
  _QWORD *v820; // rax
  DWORD v821; // eax
  DWORD v822; // eax
  const WCHAR *v823; // rax
  int v824; // [rsp+40h] [rbp-C0h]
  int v825; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  void *v828; // [rsp+50h] [rbp-B0h] BYREF
  void *v829; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v830; // [rsp+60h] [rbp-A0h]
  unsigned int v831; // [rsp+64h] [rbp-9Ch] BYREF
  size_t *v832; // [rsp+68h] [rbp-98h]
  void *v833; // [rsp+70h] [rbp-90h] BYREF
  size_t v834; // [rsp+78h] [rbp-88h] BYREF
  void *v835; // [rsp+80h] [rbp-80h]
  size_t v836; // [rsp+88h] [rbp-78h] BYREF
  int v837; // [rsp+90h] [rbp-70h]
  int v838; // [rsp+94h] [rbp-6Ch]
  int v839; // [rsp+98h] [rbp-68h]
  int v840; // [rsp+9Ch] [rbp-64h]
  unsigned int v841; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  int v843; // [rsp+B0h] [rbp-50h]
  int v844; // [rsp+B4h] [rbp-4Ch]
  unsigned int v845; // [rsp+B8h] [rbp-48h]
  unsigned int v846; // [rsp+BCh] [rbp-44h]
  unsigned int v847; // [rsp+C0h] [rbp-40h]
  unsigned int v848; // [rsp+C4h] [rbp-3Ch]
  size_t v849; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v850; // [rsp+D0h] [rbp-30h]
  SIZE_T v851; // [rsp+D8h] [rbp-28h] BYREF
  void *v852; // [rsp+E0h] [rbp-20h] BYREF
  void *v853; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v854; // [rsp+F0h] [rbp-10h]
  unsigned int v855; // [rsp+F4h] [rbp-Ch]
  _DWORD *v856; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v857; // [rsp+100h] [rbp+0h]
  unsigned int v858; // [rsp+104h] [rbp+4h] BYREF
  unsigned int v859; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v860; // [rsp+10Ch] [rbp+Ch]
  unsigned __int64 v861; // [rsp+110h] [rbp+10h]
  LPVOID v862; // [rsp+118h] [rbp+18h]
  int v863; // [rsp+120h] [rbp+20h]
  int v864; // [rsp+124h] [rbp+24h]
  void *v865; // [rsp+128h] [rbp+28h]
  void *v866; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v867; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v868; // [rsp+140h] [rbp+40h]
  int v869; // [rsp+148h] [rbp+48h]
  unsigned int v870; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v871; // [rsp+150h] [rbp+50h]
  unsigned int v872; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v873; // [rsp+158h] [rbp+58h]
  unsigned int v874; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v875; // [rsp+160h] [rbp+60h]
  int v876; // [rsp+164h] [rbp+64h]
  unsigned int v877; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v878; // [rsp+16Ch] [rbp+6Ch]
  void *v879; // [rsp+170h] [rbp+70h]
  void *v880; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v881; // [rsp+180h] [rbp+80h]
  unsigned int v882; // [rsp+184h] [rbp+84h]
  unsigned int v883; // [rsp+188h] [rbp+88h]
  unsigned int v884; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v885; // [rsp+190h] [rbp+90h]
  DirectUI *v886; // [rsp+198h] [rbp+98h]
  DirectUI *v887; // [rsp+1A0h] [rbp+A0h]
  unsigned int v888; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v889; // [rsp+1ACh] [rbp+ACh]
  unsigned int v890; // [rsp+1B0h] [rbp+B0h]
  unsigned int v891; // [rsp+1B4h] [rbp+B4h]
  int v892; // [rsp+1B8h] [rbp+B8h]
  void *v893; // [rsp+1C0h] [rbp+C0h]
  int v894; // [rsp+1C8h] [rbp+C8h]
  unsigned int v895; // [rsp+1CCh] [rbp+CCh] BYREF
  COLORREF color; // [rsp+1D0h] [rbp+D0h]
  unsigned int v897; // [rsp+1D4h] [rbp+D4h]
  unsigned int v898; // [rsp+1D8h] [rbp+D8h]
  int v899; // [rsp+1DCh] [rbp+DCh]
  unsigned __int64 v900; // [rsp+1E0h] [rbp+E0h]
  LPVOID v901; // [rsp+1E8h] [rbp+E8h]
  LPVOID v902; // [rsp+1F0h] [rbp+F0h]
  LPVOID v903; // [rsp+1F8h] [rbp+F8h]
  int v904; // [rsp+200h] [rbp+100h]
  int v905; // [rsp+204h] [rbp+104h]
  int v906; // [rsp+208h] [rbp+108h]
  unsigned int v907; // [rsp+210h] [rbp+110h]
  unsigned int v908; // [rsp+214h] [rbp+114h]
  unsigned int v909; // [rsp+218h] [rbp+118h]
  unsigned int v910; // [rsp+21Ch] [rbp+11Ch]
  int v911; // [rsp+220h] [rbp+120h]
  unsigned int v912; // [rsp+224h] [rbp+124h]
  unsigned int v913; // [rsp+228h] [rbp+128h]
  int mode; // [rsp+22Ch] [rbp+12Ch]
  UINT align; // [rsp+230h] [rbp+130h]
  int v916; // [rsp+234h] [rbp+134h]
  LPVOID lpMem; // [rsp+238h] [rbp+138h]
  int v918; // [rsp+240h] [rbp+140h]
  int v919; // [rsp+248h] [rbp+148h]
  LPVOID v920; // [rsp+250h] [rbp+150h]
  int *v921; // [rsp+258h] [rbp+158h] BYREF
  int v922; // [rsp+260h] [rbp+160h]
  unsigned int v923; // [rsp+264h] [rbp+164h]
  unsigned int v924; // [rsp+268h] [rbp+168h]
  int v925; // [rsp+26Ch] [rbp+16Ch]
  int v926; // [rsp+270h] [rbp+170h]
  int v927; // [rsp+274h] [rbp+174h]
  int v928; // [rsp+278h] [rbp+178h]
  unsigned int v929; // [rsp+27Ch] [rbp+17Ch]
  unsigned __int64 v930; // [rsp+280h] [rbp+180h]
  unsigned __int64 v931; // [rsp+288h] [rbp+188h]
  unsigned __int64 v932; // [rsp+290h] [rbp+190h]
  size_t v933; // [rsp+298h] [rbp+198h]
  size_t v934; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v935; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v936; // [rsp+2B0h] [rbp+1B0h]
  HGDIOBJ h; // [rsp+2B8h] [rbp+1B8h]
  void *v938; // [rsp+2C0h] [rbp+1C0h]
  HDC hdca; // [rsp+2C8h] [rbp+1C8h]
  size_t Size; // [rsp+2D0h] [rbp+1D0h]
  size_t v941; // [rsp+2D8h] [rbp+1D8h]
  const struct tagRECT *v942; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v943; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v944; // [rsp+2F0h] [rbp+1F0h]
  void *v945; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v946; // [rsp+300h] [rbp+200h]
  void *v947; // [rsp+308h] [rbp+208h]
  int v948; // [rsp+310h] [rbp+210h]
  int v949; // [rsp+314h] [rbp+214h]
  void *v950; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  _DWORD *v952; // [rsp+328h] [rbp+228h]
  void *Src; // [rsp+330h] [rbp+230h]
  void *v954; // [rsp+338h] [rbp+238h]
  unsigned __int64 v955; // [rsp+340h] [rbp+240h]
  _QWORD *v956; // [rsp+348h] [rbp+248h]
  void *v957; // [rsp+350h] [rbp+250h]
  int *v958; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  SIZE_T v960; // [rsp+368h] [rbp+268h]
  __int64 *v961; // [rsp+370h] [rbp+270h]
  __int64 v962; // [rsp+378h] [rbp+278h]
  __int64 *v963; // [rsp+380h] [rbp+280h]
  __int64 v964; // [rsp+388h] [rbp+288h]
  void *v965; // [rsp+390h] [rbp+290h]
  __int64 v966; // [rsp+398h] [rbp+298h]
  void *v967; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v968; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int64 v969; // [rsp+3B0h] [rbp+2B0h]
  size_t v970; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v971; // [rsp+3C0h] [rbp+2C0h]
  __int64 v972; // [rsp+3C8h] [rbp+2C8h]
  _OWORD *v973; // [rsp+3D0h] [rbp+2D0h]
  __int64 v974; // [rsp+3D8h] [rbp+2D8h]
  unsigned int *v975; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v976[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v977; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v978; // [rsp+3FCh] [rbp+2FCh]
  int v979; // [rsp+400h] [rbp+300h]
  _QWORD v980[2]; // [rsp+408h] [rbp+308h] BYREF
  unsigned int v981; // [rsp+418h] [rbp+318h]
  unsigned int v982; // [rsp+41Ch] [rbp+31Ch]
  int v983; // [rsp+420h] [rbp+320h]
  int *v984; // [rsp+428h] [rbp+328h]
  _QWORD *v985; // [rsp+430h] [rbp+330h]
  __int64 v986; // [rsp+438h] [rbp+338h]
  void *v987; // [rsp+440h] [rbp+340h] BYREF
  LPVOID v988; // [rsp+448h] [rbp+348h]
  RECT rect; // [rsp+450h] [rbp+350h] BYREF
  tagSIZE v990; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v991; // [rsp+468h] [rbp+368h] BYREF
  int v992; // [rsp+470h] [rbp+370h] BYREF
  int pvData; // [rsp+474h] [rbp+374h] BYREF
  int v994; // [rsp+478h] [rbp+378h] BYREF
  int v995; // [rsp+47Ch] [rbp+37Ch]
  tagSIZE v996; // [rsp+480h] [rbp+380h] BYREF
  tagSIZE v997; // [rsp+488h] [rbp+388h] BYREF
  tagSIZE psizl; // [rsp+490h] [rbp+390h] BYREF
  DWORD v999; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v1000; // [rsp+4A0h] [rbp+3A0h] BYREF
  DWORD pcbData; // [rsp+4A8h] [rbp+3A8h] BYREF
  DWORD v1002; // [rsp+4ACh] [rbp+3ACh] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1005[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1006[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1007[400]; // [rsp+830h] [rbp+730h] BYREF

  v942 = a2;
  v4 = a2;
  hdca = hdc;
  v5 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v5, 1);
  Buffer[0] = 0;
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v1007);
  CDesktopWatermark::s_GetEvaluationString(v1006, v6);
  v1005[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v1005, 128);
  SysColor = GetSysColor(1);
  v8 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v8 = 0;
  h = 0LL;
  color = SetTextColor(v5, v8);
  if ( a3 )
    h = SelectObject(v5, a3);
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( Buffer[v10] );
  GetTextExtentPoint32W(v5, Buffer, v10, &psizl);
  v11 = -1LL;
  do
    ++v11;
  while ( String[v11] );
  GetTextExtentPoint32W(v5, String, v11, &v1000);
  v12 = -1LL;
  do
    ++v12;
  while ( v1007[v12] );
  GetTextExtentPoint32W(v5, v1007, v12, &v991);
  v13 = -1LL;
  do
    ++v13;
  while ( v1006[v13] );
  GetTextExtentPoint32W(v5, v1006, v13, &v996);
  v14 = -1LL;
  do
    ++v14;
  while ( v1005[v14] );
  GetTextExtentPoint32W(v5, v1005, v14, &v997);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v16 = ValueW;
  if ( ValueW > 0 )
    v16 = (unsigned __int16)ValueW | 0x80070000;
  v17 = pvData;
  if ( v16 < 0 )
    v17 = 0;
  pvData = v17;
  if ( v17 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v49 = -1LL;
    do
      ++v49;
    while ( NtSystemRoot[v49] );
    GetTextExtentPoint32W(v5, NtSystemRoot, v49, &v990);
  }
  else
  {
    v990 = 0LL;
  }
  cx = v1000;
  if ( psizl.cx >= v1000.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v995 = 0;
  if ( cx.cx < v991.cx )
    cx = (tagSIZE)(unsigned int)v991.cx;
  v921 = 0LL;
  if ( cx.cx < v996.cx )
    cx = (tagSIZE)(unsigned int)v996.cx;
  v864 = 0;
  if ( cx.cx < v997.cx )
    cx = (tagSIZE)(unsigned int)v997.cx;
  v51 = v996.cy + psizl.cy + v997.cy;
  v894 = v51;
  v866 = (void *)cx;
  v892 = 0;
  v867 = 0LL;
  v869 = 0;
  v891 = 0;
  v52 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v867, v52);
  v938 = v867;
  if ( v867 )
  {
    v833 = 0LL;
    v861 = 0LL;
    v862 = 0LL;
    v53 = 0LL;
    v835 = 0LL;
    Src = &unk_18067BBC0;
    v54 = 0LL;
    v899 = 0;
    v863 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v56 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v865 = v56;
    v57 = v56;
    if ( !v56 )
    {
      v18 = -1073741801;
      v824 = -1073741801;
      goto LABEL_677;
    }
    memcpy_0(v56, Src, Size);
    v58 = (unsigned int)Size;
    v53 = v57;
    v829 = v57;
    v954 = &unk_18067BB00;
    v941 = 8LL;
    v59 = GetProcessHeap();
    v60 = HeapAlloc(v59, 8u, 8uLL);
    v856 = v60;
    v61 = v60;
    if ( !v60 )
    {
      v18 = -1073741801;
      v824 = -1073741801;
LABEL_676:
      v54 = v833;
LABEL_677:
      v834 = 0LL;
      v475 = 0LL;
      v476 = v835;
      if ( v835 )
      {
        v477 = GetProcessHeap();
        HeapFree(v477, 0, v476);
        v475 = 0LL;
        v835 = 0LL;
      }
      v861 = 0LL;
      v478 = v862;
      if ( v862 )
      {
        v479 = GetProcessHeap();
        HeapFree(v479, 0, v478);
        v475 = 0LL;
        v862 = 0LL;
      }
      if ( v53 )
      {
        v480 = GetProcessHeap();
        HeapFree(v480, 0, v53);
        v475 = 0LL;
      }
      if ( v54 )
      {
        v481 = GetProcessHeap();
        HeapFree(v481, 0, v54);
        v475 = 0LL;
      }
      if ( v18 < 0 )
      {
        v5 = hdca;
        v9 = -1LL;
        v51 = v894;
        v4 = v942;
        goto LABEL_1090;
      }
      if ( !v869 )
      {
LABEL_715:
        v9 = -1LL;
        v513 = v892;
        v5 = hdca;
        v51 = v894;
        v4 = v942;
        v946 = v891;
        v921 = (int *)v938;
        v867 = v475;
        goto LABEL_71;
      }
      v988 = 0LL;
      v900 = 0LL;
      v901 = 0LL;
      v482 = 0LL;
      v850 = 0LL;
      v950 = &unk_18067BBC0;
      v876 = 0;
      v933 = 160LL;
      v483 = GetProcessHeap();
      v484 = HeapAlloc(v483, 8u, 0xA0uLL);
      v475 = 0LL;
      v851 = (SIZE_T)v484;
      v485 = v484;
      if ( !v484 )
      {
        v489 = 0LL;
        goto LABEL_707;
      }
      memcpy_0(v484, v950, v933);
      v486 = (unsigned int)v933;
      v482 = v485;
      v829 = v485;
      v967 = &unk_18067BB00;
      v934 = 8LL;
      v487 = GetProcessHeap();
      v488 = HeapAlloc(v487, 8u, 8uLL);
      v475 = 0LL;
      v853 = v488;
      v489 = v488;
      if ( !v488 )
        goto LABEL_706;
      memcpy_0(v488, v967, v934);
      v490 = v934;
      v988 = v489;
      v968 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v831) < 0
        || (v871 = v831, (int)RtlUIntAdd(0LL, v831, &dwBytes) < 0)
        || (int)RtlUIntAdd(v491, (unsigned int)v486, &v831) < 0
        || (v871 = v831, v492 = RtlUIntAdd(dwBytes, v831, &dwBytes), (v494 | v492) < 0)
        || (int)RtlUIntAdd(v493, v490, &v831) < 0
        || (v871 = v831, v495 = RtlUIntAdd(dwBytes, v831, &dwBytes), (v497 | v495) < 0)
        || (int)RtlUIntAdd(v496, (unsigned int)((_DWORD)v475 + 8), &v831) < 0
        || (v871 = v831, v498 = RtlUIntAdd(dwBytes, v831, &dwBytes), (v499 | v498) < 0) )
      {
        v482 = v829;
        goto LABEL_707;
      }
      HIDWORD(v849) = dwBytes;
      v500 = dwBytes;
      v501 = GetProcessHeap();
      v502 = HeapAlloc(v501, 8u, v500);
      v475 = 0LL;
      if ( !v502 )
        goto LABEL_705;
      v850 = v502;
      LODWORD(v849) = 0;
      v906 = 4;
      if ( (int)RtlULongLongAdd(v502, 4LL, &v880) < 0 || v503 + 2 > (unsigned int *)((char *)v503 + HIDWORD(v849)) )
        goto LABEL_705;
      v505 = v880;
      *v503 = v504;
      *v505 = v906;
      v506 = v849 + 1;
      LODWORD(v849) = v849 + 1;
      if ( (_DWORD)v486 )
      {
        if ( v850 == v475 )
        {
          if ( (int)RtlUIntAdd(v504, (unsigned int)v486, &v831) < 0 )
            goto LABEL_705;
          v907 = v831;
          if ( (int)RtlUIntAdd(HIDWORD(v849), v831, (char *)&v849 + 4) < 0 )
            goto LABEL_705;
          v506 = v849 + 1;
          LODWORD(v849) = v849 + 1;
          goto LABEL_726;
        }
        v514 = (unsigned int *)v850;
        pcchLength = (size_t)v850;
        if ( v506 )
        {
          while ( (int)RtlUIntAdd(4LL, *v514, &v831) >= 0 )
          {
            v907 = v831;
            if ( (int)RtlULongLongAdd(v515, v831, &pcchLength) < 0 )
              break;
            v514 = (unsigned int *)pcchLength;
            if ( v517 + 1 >= v516 )
              goto LABEL_720;
          }
          goto LABEL_723;
        }
LABEL_720:
        v518 = RtlULongLongAdd(v514, 4LL, &v880);
        v475 = 0LL;
        v520 = v518;
        if ( v518 < 0 || (char *)v519 + v486 + 4 > (char *)v850 + HIDWORD(v849) )
          goto LABEL_705;
        v521 = (const void *)v851;
        v522 = v880;
        *v519 = v486;
        memcpy_0(v522, v521, v486);
        v506 = v849 + 1;
        v475 = 0LL;
        LODWORD(v849) = v849 + 1;
        v504 = 4;
      }
      else
      {
        v520 = -1073741811;
      }
      if ( v520 < 0 )
        goto LABEL_705;
LABEL_726:
      if ( v490 )
      {
        if ( v850 == v475 )
        {
          if ( (int)RtlUIntAdd(v504, v490, &v831) < 0 )
            goto LABEL_705;
          v908 = v831;
          if ( (int)RtlUIntAdd(HIDWORD(v849), v831, (char *)&v849 + 4) < 0 )
            goto LABEL_705;
          v506 = v849 + 1;
          LODWORD(v849) = v849 + 1;
LABEL_741:
          v969 = v968;
          if ( v850 == v475 )
          {
            if ( (int)RtlUIntAdd(v523, 8LL, &v831) < 0 )
              goto LABEL_705;
            v909 = v831;
            if ( (int)RtlUIntAdd(HIDWORD(v849), v831, (char *)&v849 + 4) < 0 )
              goto LABEL_705;
LABEL_752:
            LODWORD(v849) = v849 + 1;
            if ( (int)RtlUIntAdd(v533, v533, &v831) >= 0 )
            {
              v910 = v831;
              dwBytes_4 = v831;
              if ( (int)RtlUIntAdd(v541, 8LL, &v831) >= 0 )
              {
                v910 = v831;
                if ( (int)RtlUIntAdd(v542, v831, &dwBytes_4) >= 0 )
                {
                  LODWORD(v833) = dwBytes_4;
                  v828 = v475;
                  v543 = (size_t *)v475;
                  dwBytes = (unsigned int)v475;
                  v902 = v475;
                  v865 = v475;
                  v848 = (unsigned int)v475;
                  v836 = (size_t)v475;
                  v854 = (unsigned int)v475;
                  v832 = (size_t *)v475;
                  v867 = v475;
                  v870 = (unsigned int)v475;
                  v935 = __rdtsc();
                  v858 = 8;
                  v547 = RtlUIntAdd(8LL, HIDWORD(v849), &v858);
                  if ( v547 >= 0 )
                  {
                    v548 = (v858 + 7) & 0xFFFFFFF8;
                    if ( v548 >= v858 )
                    {
                      v858 = (v858 + 7) & 0xFFFFFFF8;
                      v549 = v548;
                      v550 = GetProcessHeap();
                      v551 = (char *)HeapAlloc(v550, 8u, v549);
                      v475 = 0LL;
                      v552 = v551;
                      if ( v551 )
                      {
                        v856 = v551;
                        *(_DWORD *)v551 = v849;
                        v547 = RtlULongLongAdd(v551, 4LL, &v856);
                        if ( v547 < 0
                          || (v554 = v856, *v856 = HIDWORD(v849), v547 = RtlULongLongAdd(v554, v553, &v856), v547 < 0) )
                        {
                          v546 = v543;
                          v545 = (unsigned int)v543;
                        }
                        else
                        {
                          *(_QWORD *)&v552[v858 - 8] = v935;
                          memcpy_0(v856, v850, HIDWORD(v849));
                          v545 = v858;
                          v475 = 0LL;
                          v546 = v552;
                          v828 = v552;
                          v552 = 0LL;
                          dwBytes = v858;
                        }
                        if ( v552 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v552);
                          v545 = dwBytes;
                          v475 = 0LL;
                          v546 = v828;
                        }
                      }
                      else
                      {
                        v547 = -1073741801;
                        v545 = (unsigned int)v543;
                        v546 = v543;
                      }
                    }
                    else
                    {
                      v547 = -1073741675;
                    }
                  }
                  v556 = v547 | 0x10000000;
                  if ( v556 < 0 )
                    goto LABEL_891;
                  v971 = (__int64 *)v475;
                  v557 = v475;
                  v972 = (__int64)v475;
                  v973 = v475;
                  v974 = (__int64)v475;
                  v920 = v475;
                  v970 = (size_t)v475;
                  v853 = v475;
                  if ( !v546 )
                  {
                    v558 = -1073741811;
LABEL_823:
                    v556 = v558 | 0x10000000;
                    if ( v556 < 0 )
                      goto LABEL_890;
                    v634 = (const void **)v902;
                    dwBytes = 4;
                    v635 = RtlUIntAdd(4LL, *(unsigned int *)v902, &dwBytes);
                    if ( v635 < 0
                      || (v635 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v635 < 0)
                      || (v635 = RtlUIntAdd(dwBytes, *((unsigned int *)v634 + 4), &dwBytes), v635 < 0)
                      || (v635 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v635 < 0) )
                    {
                      v636 = v873;
                    }
                    else
                    {
                      v635 = RtlUIntAdd(dwBytes, *((unsigned int *)v634 + 8), &dwBytes);
                      v636 = v873;
                      if ( v635 >= 0 )
                        v636 = dwBytes;
                      v873 = v636;
                    }
                    if ( v635 >= 0 )
                    {
                      v637 = v636;
                      v638 = GetProcessHeap();
                      v639 = HeapAlloc(v638, 8u, v637);
                      v475 = 0LL;
                      v640 = v639;
                      if ( v639 )
                      {
                        *v639 = *(_DWORD *)v634;
                        v987 = v639;
                        v635 = RtlULongLongAdd(v639, 4LL, &v987);
                        if ( v635 >= 0 )
                        {
                          memcpy_0(v987, v634[1], *(unsigned int *)v634);
                          v641 = RtlULongLongAdd(v987, *(unsigned int *)v634, &v987);
                          v475 = 0LL;
                          v635 = v641;
                          if ( v641 >= 0 )
                          {
                            v642 = v987;
                            *(_DWORD *)v987 = *((_DWORD *)v634 + 4);
                            v635 = RtlULongLongAdd(v642, 4LL, &v987);
                            if ( v635 >= 0 )
                            {
                              memcpy_0(v987, v634[3], *((unsigned int *)v634 + 4));
                              v643 = RtlULongLongAdd(v987, *((unsigned int *)v634 + 4), &v987);
                              v475 = 0LL;
                              v635 = v643;
                              if ( v643 >= 0 )
                              {
                                v644 = v987;
                                *(_DWORD *)v987 = *((_DWORD *)v634 + 8);
                                v635 = RtlULongLongAdd(v644, 4LL, &v987);
                                if ( v635 >= 0 )
                                {
                                  memcpy_0(v987, v634[5], *((unsigned int *)v634 + 8));
                                  v645 = RtlULongLongAdd(v987, *((unsigned int *)v634 + 8), &v987);
                                  v475 = 0LL;
                                  v635 = v645;
                                  if ( v645 >= 0 )
                                  {
                                    v865 = v640;
                                    v640 = 0LL;
                                    v848 = v873;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v640 )
                        {
                          v646 = GetProcessHeap();
                          HeapFree(v646, 0, v640);
                          v475 = 0LL;
                        }
                      }
                      else
                      {
                        v635 = -1073741801;
                      }
                    }
                    v556 = v635 | 0x10000000;
                    if ( v556 < 0 )
                      goto LABEL_890;
                    v975 = v475;
                    v947 = 0LL;
                    v647 = 0;
                    v912 = 0;
                    v911 = (int)v475;
                    v872 = 8;
                    v648 = RtlUIntAdd(8LL, (unsigned int)v833, &v872);
                    v556 = v648 | 0x10000000;
                    if ( v648 < 0 )
                      goto LABEL_881;
                    v650 = (v872 + 7) & 0xFFFFFFF8;
                    if ( v650 >= v872 )
                    {
                      v888 = (v872 + 7) & 0xFFFFFFF8;
                      v651 = RtlUIntAdd(v650, v649, &v888);
                      v652 = v889;
                      v556 = v651;
                      if ( v651 >= 0 )
                        v652 = v888;
                      v889 = v652;
                    }
                    else
                    {
                      v556 = -1073741675;
                    }
                    if ( v556 < 0 )
                      goto LABEL_881;
                    if ( !v850 || (unsigned int)v849 <= 1 )
                      goto LABEL_880;
                    v653 = (unsigned int *)v850;
                    v987 = v850;
                    while ( 1 )
                    {
                      v654 = *v653;
                      v556 = RtlULongLongAdd(v653, 4LL, &v987);
                      if ( v556 < 0 )
                        break;
                      v556 = RtlULongLongAdd(v987, v654, &v987);
                      if ( v556 < 0 )
                        break;
                      v653 = (unsigned int *)v987;
                      if ( v655 != -1 )
                      {
                        v556 = RtlULongLongAdd(v987, 4LL, &v987);
                        if ( v556 >= 0 )
                        {
                          v657 = (unsigned int *)v987;
                          v911 = v656;
                          if ( !v656 )
                            v657 = 0LL;
                          v975 = v657;
                        }
                        break;
                      }
                    }
                    if ( v556 < 0 )
                      goto LABEL_881;
                    if ( (unsigned int)v849 > 2 )
                    {
                      v658 = (unsigned int *)v850;
                      v987 = v850;
                      while ( 1 )
                      {
                        v659 = *v658;
                        v556 = RtlULongLongAdd(v658, 4LL, &v987);
                        if ( v556 < 0 )
                          break;
                        v556 = RtlULongLongAdd(v987, v659, &v987);
                        if ( v556 < 0 )
                          break;
                        v658 = (unsigned int *)v987;
                        if ( (unsigned int)(v661 + 1) >= 2 )
                        {
                          v556 = RtlULongLongAdd(v987, 4LL, &v987);
                          if ( v556 >= 0 )
                          {
                            v663 = v987;
                            v647 = v662;
                            v912 = v662;
                            if ( !v662 )
                              v663 = 0LL;
                            v947 = v663;
                          }
                          break;
                        }
                      }
                      if ( v556 >= 0 )
                      {
                        dwBytes = 4;
                        v556 = RtlUIntAdd(4LL, v660, &dwBytes);
                        if ( v556 < 0 || (v556 = RtlUIntAdd(dwBytes, v664, &dwBytes), v556 < 0) )
                        {
                          v475 = 0LL;
                        }
                        else
                        {
                          v666 = RtlUIntAdd(dwBytes, v665, &dwBytes);
                          v475 = 0LL;
                          v556 = v666;
                          if ( v666 >= 0 )
                          {
                            v556 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                            if ( v556 >= 0 )
                            {
                              v556 = RtlUIntAdd(dwBytes, v647, &dwBytes);
                              v667 = v890;
                              if ( v556 >= 0 )
                                v667 = dwBytes;
                              v890 = v667;
                              goto LABEL_887;
                            }
                          }
                        }
                        v667 = v890;
LABEL_887:
                        if ( v556 < 0 )
                        {
LABEL_890:
                          v543 = v832;
                          goto LABEL_891;
                        }
                        if ( v667 > 0x400000 )
                        {
                          v556 = -2147418113;
                          goto LABEL_890;
                        }
                        v854 = v667;
LABEL_882:
                        if ( v556 < 0 )
                          goto LABEL_890;
                        v668 = v854;
                        v669 = GetProcessHeap();
                        v670 = (unsigned int *)HeapAlloc(v669, 8u, v668);
                        v475 = 0LL;
                        if ( v670 )
                        {
                          v671 = v670;
                          v836 = (size_t)v670;
                          v556 = 0x10000000;
                        }
                        else
                        {
                          v671 = (unsigned int *)v836;
                          v556 = -805306345;
                        }
                        if ( v556 < 0 )
                          goto LABEL_890;
                        if ( !v865 || !v671 )
                        {
                          v556 = -2147024809;
                          goto LABEL_890;
                        }
                        v980[0] = v865;
                        v981 = v848;
                        v982 = v854;
                        v980[1] = v671;
                        v983 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v702 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v980);
                          v703 = v854;
                          v556 = v702 | 0x10000000;
                          if ( v702 >= 0 )
                            v703 = v982;
                          v854 = v703;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v556 = LastError;
                          if ( LastError > 0 )
                            v556 = (unsigned __int16)LastError | 0x80070000;
                          if ( v556 >= 0 )
                            v556 = -2147467259;
                          v703 = v854;
                        }
                        v475 = 0LL;
                        if ( v556 == -805306333 )
                        {
                          v556 = -2147024774;
                          goto LABEL_890;
                        }
                        if ( v556 < 0 )
                          goto LABEL_890;
                        pcchLength = 0LL;
                        if ( (unsigned int)v703 >= 4 )
                        {
                          v705 = *v671;
                          v706 = v671 + 1;
                          if ( v671 + 1 < v671 )
                            goto LABEL_1001;
                          if ( (int)v703 - 4 >= (unsigned int)v705 )
                          {
                            v707 = (unsigned int *)((char *)v706 + v705);
                            v853 = (char *)v706 + v705;
                            if ( (unsigned int *)((char *)v706 + v705) < v706 || (unsigned int)v705 >= 0xFFFFFFFC )
                              goto LABEL_1001;
                            if ( (unsigned int)(v703 - (v705 + 4)) >= 4 )
                            {
                              v708 = *v707;
                              v709 = v707 + 1;
                              if ( v707 + 1 < v707 )
                                goto LABEL_1001;
                              v710 = v705 + 8;
                              if ( (int)v705 + 8 < (unsigned int)(v705 + 4) )
                                goto LABEL_1001;
                              if ( (unsigned int)v703 - v710 >= (unsigned int)v708 )
                              {
                                v711 = (unsigned int *)((char *)v709 + v708);
                                if ( (unsigned int *)((char *)v709 + v708) < v709 )
                                  goto LABEL_1001;
                                v712 = v708 + v710;
                                if ( (unsigned int)v708 + v710 < v710 )
                                  goto LABEL_1001;
                                if ( (unsigned int)v703 - v712 >= 4 )
                                {
                                  v713 = *v711;
                                  v879 = v711 + 1;
                                  if ( v711 + 1 < v711 )
                                    goto LABEL_1001;
                                  v714 = v712 + 4;
                                  if ( v712 + 4 < v712 )
                                    goto LABEL_1001;
                                  if ( (unsigned int)v703 - v714 >= (unsigned int)v713 )
                                  {
                                    if ( (unsigned int)v713 + v714 >= v714 )
                                    {
                                      if ( (_DWORD)v703 == (_DWORD)v713 + v714
                                        && (unsigned int)(v705 + v713 + v708) + 12LL == (unsigned int)v703 )
                                      {
                                        v715 = GetProcessHeap();
                                        v716 = HeapAlloc(v715, 8u, 0x30uLL);
                                        v475 = 0LL;
                                        v717 = (size_t)v716;
                                        if ( !v716 )
                                        {
                                          v718 = -1073741801;
LABEL_991:
                                          v543 = (size_t *)pcchLength;
                                          v734 = 0LL;
                                          if ( v718 < 0 )
                                          {
                                            v734 = (_QWORD *)pcchLength;
                                            v543 = 0LL;
                                          }
                                          v832 = v543;
                                          if ( v734 )
                                          {
                                            v735 = (void *)v734[1];
                                            if ( v735 )
                                            {
                                              v736 = GetProcessHeap();
                                              HeapFree(v736, 0, v735);
                                              v734[1] = 0LL;
                                            }
                                            v737 = (void *)v734[3];
                                            if ( v737 )
                                            {
                                              v738 = GetProcessHeap();
                                              HeapFree(v738, 0, v737);
                                              v734[3] = 0LL;
                                            }
                                            v739 = (void *)v734[5];
                                            if ( v739 )
                                            {
                                              v740 = GetProcessHeap();
                                              HeapFree(v740, 0, v739);
                                              v734[5] = 0LL;
                                            }
                                            v741 = GetProcessHeap();
                                            HeapFree(v741, 0, v734);
                                            v475 = 0LL;
                                            v832 = v543;
                                          }
LABEL_1003:
                                          v556 = v718 | 0x10000000;
                                          if ( v556 < 0 )
                                            goto LABEL_891;
                                          v886 = 0LL;
                                          v742 = 0LL;
                                          v930 = 0LL;
                                          if ( !v543 || (pcchLength = v543[1]) == 0 || !*(_DWORD *)v543 )
                                          {
                                            v556 = -805306355;
                                            goto LABEL_891;
                                          }
                                          v743 = *(unsigned int *)v543;
                                          v831 = 0;
                                          if ( v743 )
                                          {
                                            v744 = v743 - 8;
                                            v853 = (void *)v744;
                                            v745 = DirectUI::HAlloc((DirectUI *)v744, v703);
                                            v475 = 0LL;
                                            v879 = v745;
                                            v747 = (DirectUI *)v745;
                                            if ( v745 )
                                            {
                                              v748 = (unsigned __int8 *)pcchLength;
                                              LOBYTE(v746) = 0;
                                              v830 = 0;
                                              v987 = (void *)0x7F1137FAB69605ELL;
                                              v749 = v745;
                                              v750 = v744 & 7;
                                              if ( (v744 & 7) != 0 )
                                              {
                                                v839 = -1;
                                                v844 = 0;
                                                v837 = 0;
                                                v751 = 0;
                                                v845 = 0;
                                                v752 = 0;
                                                v753 = 56;
                                                do
                                                {
                                                  v754 = *v748++;
                                                  if ( v752 >= 4 )
                                                  {
                                                    v755 = (v754 << v753) | v837;
                                                    v837 = v755;
                                                  }
                                                  else
                                                  {
                                                    v755 = v837;
                                                    v751 |= v754 << (v753 - 32);
                                                  }
                                                  ++v752;
                                                  v753 -= 8;
                                                }
                                                while ( v752 < (int)v750 );
                                                v845 = v751;
                                                v756 = 0;
                                                v757 = v751 ^ 0x92F65A5;
                                                v758 = v755 ^ 0x699A899C;
                                                v844 = v757;
                                                v839 = v755 ^ 0x699A899C;
                                                if ( (v744 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    v851 = (SIZE_T)(v749 + 1);
                                                    if ( v756 >= 4 )
                                                    {
                                                      v758 = __ROL4__(v758, 8);
                                                      v759 = v758;
                                                    }
                                                    else
                                                    {
                                                      v757 = __ROL4__(v757, 8);
                                                      v759 = v757;
                                                    }
                                                    *v749 = v759;
                                                    ++v756;
                                                    v749 = (_BYTE *)v851;
                                                  }
                                                  while ( v756 < (int)v750 );
                                                  v757 = v844;
                                                  v758 = v839;
                                                }
                                                if ( v750 <= 4 )
                                                {
                                                  v839 = 0;
                                                  v760 = 0;
                                                  if ( v750 < 4 )
                                                  {
                                                    v757 = v757 >> (8 * (4 - v750)) << (8 * (4 - v750));
                                                    v844 = v757;
                                                  }
                                                }
                                                else
                                                {
                                                  v760 = v758 >> (8 * (8 - v750)) << (8 * (8 - v750));
                                                  v839 = v760;
                                                }
                                              }
                                              else
                                              {
                                                v837 = -1;
                                                v760 = 0;
                                                v845 = 0;
                                                v757 = 0;
                                                v839 = 0;
                                                v844 = 0;
                                              }
                                              v851 = v744 >> 3;
                                              if ( v744 >> 3 )
                                              {
                                                v761 = HIDWORD(v987);
                                                v762 = v749 + 7;
                                                v763 = v837;
                                                v764 = v748 + 2;
                                                LODWORD(v746) = v845;
                                                v765 = v851;
                                                v848 = WORD2(v987);
                                                LODWORD(v833) = WORD1(v987);
                                                dwBytes = 24670;
                                                do
                                                {
                                                  v766 = *(v764 - 1) | (*(v764 - 2) << 8);
                                                  v767 = v764[2] << 8;
                                                  v768 = *v764;
                                                  v764 += 8;
                                                  v769 = *(v764 - 7) | ((v768 | (v766 << 8)) << 8);
                                                  v770 = v769 ^ v757;
                                                  v771 = *(v764 - 3) | ((*(v764 - 4) | ((*(v764 - 5) | v767) << 8)) << 8);
                                                  v772 = v770 ^ v771 ^ v760 ^ v761 ^ 0xAB69605E;
                                                  v773 = (__ROL4__(v772, 10) + v848 * __ROL4__(v772 + 1419157410, 5)) ^ v770;
                                                  v774 = (WORD1(v987) * __ROR4__(v773 + v761, 9) - __ROL4__(v773, 2)) ^ v772;
                                                  v775 = (dwBytes * (v774 - v848) - (v774 >> 13)) ^ v773;
                                                  v776 = (HIWORD(v987) * __ROL4__(v775 ^ WORD1(v987), 6)
                                                        - __ROL4__(v775, 2)) ^ v774;
                                                  v777 = (v761 - (v776 ^ 0xAB69605E)) ^ v775;
                                                  v778 = ((_DWORD)v833 * (v777 ^ v848)) ^ __ROR4__(v777, 6) ^ v776;
                                                  v779 = (__ROL4__(v778, 2) + dwBytes * __ROR4__(v778 + v761, 15)) ^ v777;
                                                  v780 = (HIWORD(v987) * __ROR4__(v779 + 1419157410, 14)
                                                        - __ROL4__(v779, 8)) ^ v778;
                                                  v781 = __ROR4__(v780, 10) ^ (v848 * __ROR4__(v780 ^ 0xAB69605E, 12)) ^ v779;
                                                  v782 = (v781 >> 10) ^ (WORD1(v987) * (v781 ^ HIWORD(v987))) ^ v780;
                                                  v783 = (HIWORD(v987) * (dwBytes + __ROR4__(~v782, 5))) ^ v781;
                                                  v784 = v782 ^ (v783 - HIWORD(v987)) ^ 0xAB69605E;
                                                  v785 = ((v784 >> 2) + v848 * __ROL4__(v784 ^ HIWORD(v987), 2)) ^ v783;
                                                  v786 = (__ROL4__(v785, 7) + WORD1(v987) * __ROR4__(v785 - v761, 6)) ^ v784;
                                                  v787 = (dwBytes * (v786 ^ v848) + __ROR4__(v786, 9)) ^ v785;
                                                  v788 = (__ROL4__(v787, 7)
                                                        + HIWORD(v987) * __ROL4__(v787 ^ WORD1(v987), 5)) ^ v786;
                                                  v789 = v761 ^ v787 ^ v788 ^ 0xAB69605E;
                                                  v790 = (v848 * (__ROR4__(v789, 3) - WORD1(v987))) ^ v788;
                                                  v791 = (dwBytes * __ROR4__(v790 - v761, 1) - __ROR4__(v790, 6)) ^ v789;
                                                  v792 = (__ROL4__(v791, 14)
                                                        + HIWORD(v987) * __ROL4__(v791 - 1419157410, 3)) ^ v790;
                                                  v793 = (v848 * __ROL4__(v792 - 1419157410, 15) - __ROR4__(v792, 14)) ^ v791;
                                                  v794 = (v793 >> 3) ^ (WORD1(v987) * (v793 ^ dwBytes)) ^ v792;
                                                  v795 = __ROL4__(v794, 2);
                                                  v796 = v761 ^ v794;
                                                  v797 = v763 ^ v794;
                                                  v763 = v771;
                                                  v839 = v797;
                                                  v798 = (unsigned int)v746 ^ v795 ^ (dwBytes * __ROL4__(v796, 4));
                                                  v746 = (void *)v769;
                                                  v844 = v798 ^ v793;
                                                  *(v762 - 4) = v798 ^ v793;
                                                  v844 = __ROR4__(v844, 8);
                                                  *v762 = v839;
                                                  v762 += 8;
                                                  v839 = __ROR4__(v839, 8);
                                                  *(v762 - 13) = v844;
                                                  v844 = __ROR4__(v844, 8);
                                                  *(v762 - 9) = v839;
                                                  v839 = __ROR4__(v839, 8);
                                                  *(v762 - 14) = v844;
                                                  v844 = __ROR4__(v844, 8);
                                                  *(v762 - 10) = v839;
                                                  v839 = __ROR4__(v839, 8);
                                                  *(v762 - 15) = v844;
                                                  *(v762 - 11) = v839;
                                                  v757 = __ROR4__(v844, 8);
                                                  v760 = __ROR4__(v839, 8);
                                                  v844 = v757;
                                                  v839 = v760;
                                                  --v765;
                                                }
                                                while ( v765 );
                                                LOBYTE(v746) = v830;
                                                cx.cx = (int)v866;
                                                v18 = v824;
                                                v744 = (unsigned __int64)v853;
                                                v747 = (DirectUI *)v879;
                                                v543 = v832;
                                              }
                                              v475 = 0LL;
                                              for ( i = 0LL; i < v744; ++i )
                                                LOBYTE(v746) = *((_BYTE *)v747 + i) ^ (unsigned __int8)v746;
                                              if ( (unsigned __int8)v746 == *(_QWORD *)(v744 + pcchLength) )
                                              {
                                                v800 = v831;
                                                v742 = v747;
                                                v886 = v747;
                                                v747 = 0LL;
                                                v930 = v744;
                                              }
                                              else
                                              {
                                                v742 = v886;
                                                v800 = -1073425151;
                                              }
                                              if ( v747 )
                                              {
                                                DirectUI::HFree(v747, v746);
                                                v742 = v886;
                                                v475 = 0LL;
                                              }
                                              if ( v800 >= 0 )
                                              {
                                                v801 = v930;
                                                v556 = 0x10000000;
                                                v867 = v742;
                                                v742 = 0LL;
                                                v870 = v930;
                                                v886 = 0LL;
                                                goto LABEL_1042;
                                              }
                                            }
                                            else
                                            {
                                              v742 = v886;
                                            }
                                          }
                                          v801 = v870;
                                          v556 = -805306367;
LABEL_1042:
                                          if ( v742 )
                                          {
                                            v802 = GetProcessHeap();
                                            HeapFree(v802, 0, v742);
                                            v801 = v870;
                                            v475 = 0LL;
                                            v886 = 0LL;
                                          }
                                          if ( v556 >= 0 )
                                          {
                                            v866 = v867;
                                            dwBytes = 0;
                                            if ( v801 >= 4 )
                                            {
                                              v831 = *(_DWORD *)v867;
                                              v803 = RtlULongLongAdd(v867, 4LL, &v866);
                                              if ( v803 < 0 )
                                                goto LABEL_1080;
                                              v803 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                              if ( v803 < 0 )
                                                goto LABEL_1080;
                                              if ( v804 - dwBytes >= 4 )
                                              {
                                                v805 = *(unsigned int *)v866;
                                                v803 = RtlULongLongAdd(v866, 4LL, &v866);
                                                if ( v803 < 0 )
                                                  goto LABEL_1080;
                                                v803 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v803 < 0 )
                                                  goto LABEL_1080;
                                                if ( v806 - dwBytes >= (unsigned int)v805 )
                                                {
                                                  v803 = RtlUIntAdd(dwBytes, (unsigned int)v805, &dwBytes);
                                                  if ( v803 < 0 )
                                                    goto LABEL_1080;
                                                  v809 = v866;
                                                  if ( (unsigned __int64)v807 + v808 >= (unsigned __int64)v866 + v805
                                                    && v808 + v807 - (_QWORD)v866 - v805 < 8 )
                                                  {
                                                    v848 = (unsigned int)v475;
                                                    v810 = v475;
                                                    pcchLength = (size_t)v475;
                                                    v803 = (int)v475;
                                                    if ( !v866 )
                                                    {
LABEL_1068:
                                                      if ( (_DWORD)v805 )
                                                      {
                                                        v818 = GetProcessHeap();
                                                        v810 = HeapAlloc(v818, 8u, v805);
                                                        v475 = 0LL;
                                                        pcchLength = (size_t)v810;
                                                        if ( !v810 )
                                                        {
                                                          v803 = -1073741801;
                                                          goto LABEL_1077;
                                                        }
                                                        v803 = 0;
                                                      }
                                                      if ( v809 )
                                                      {
                                                        memcpy_0(v810, v809, v805);
                                                        v810 = (void *)pcchLength;
                                                        v475 = 0LL;
                                                      }
                                                      v901 = v810;
                                                      v900 = __PAIR64__(v805, v848);
LABEL_1077:
                                                      if ( v803 < 0 || v831 == (_DWORD)v900 )
                                                        goto LABEL_1080;
                                                      goto LABEL_1079;
                                                    }
                                                    v803 = RtlULongLongAdd(v866, (unsigned int)v805, &v851);
                                                    if ( v803 < 0 )
                                                      goto LABEL_1077;
                                                    v812 = v851;
                                                    if ( (unsigned __int64)v809 < v851 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v803 = RtlULongLongAdd(v811, 4LL, &v851);
                                                        if ( v803 < 0 )
                                                          break;
                                                        if ( v851 > v814 )
                                                          goto LABEL_1071;
                                                        v815 = RtlUIntAdd(4LL, *v813, &v833);
                                                        v803 = v815;
                                                        if ( v815 >= 0 )
                                                          v817 = (unsigned int)v833;
                                                        v913 = v817;
                                                        if ( v815 < 0 )
                                                          break;
                                                        v803 = RtlULongLongAdd(v816, v817, &v853);
                                                        if ( v803 < 0 )
                                                          break;
                                                        v811 = v853;
                                                        if ( (unsigned __int64)v853 > v812 )
                                                          goto LABEL_1071;
                                                        ++v848;
                                                        if ( (unsigned __int64)v853 >= v812 )
                                                          goto LABEL_1066;
                                                      }
                                                      v475 = 0LL;
                                                      goto LABEL_1077;
                                                    }
LABEL_1066:
                                                    if ( v811 == (void *)v812 )
                                                    {
                                                      v810 = (void *)pcchLength;
                                                      v475 = 0LL;
                                                      goto LABEL_1068;
                                                    }
LABEL_1071:
                                                    v803 = -1073741811;
                                                    v475 = 0LL;
LABEL_1080:
                                                    v556 = v803 | 0x10000000;
                                                    goto LABEL_891;
                                                  }
                                                }
                                              }
                                            }
LABEL_1079:
                                            v803 = -1073741762;
                                            goto LABEL_1080;
                                          }
LABEL_891:
                                          v672 = v828;
                                          if ( v828 )
                                          {
                                            v673 = GetProcessHeap();
                                            HeapFree(v673, 0, v672);
                                            v475 = 0LL;
                                          }
                                          v674 = v902;
                                          if ( v902 )
                                          {
                                            v675 = (void *)*((_QWORD *)v902 + 1);
                                            if ( v675 )
                                            {
                                              v676 = GetProcessHeap();
                                              HeapFree(v676, 0, v675);
                                              v674[1] = 0LL;
                                            }
                                            v677 = (void *)v674[3];
                                            if ( v677 )
                                            {
                                              v678 = GetProcessHeap();
                                              HeapFree(v678, 0, v677);
                                              v674[3] = 0LL;
                                            }
                                            v679 = (void *)v674[5];
                                            if ( v679 )
                                            {
                                              v680 = GetProcessHeap();
                                              HeapFree(v680, 0, v679);
                                              v674[5] = 0LL;
                                            }
                                            v681 = GetProcessHeap();
                                            HeapFree(v681, 0, v674);
                                            v475 = 0LL;
                                            v902 = 0LL;
                                          }
                                          v682 = v865;
                                          if ( v865 )
                                          {
                                            v683 = GetProcessHeap();
                                            HeapFree(v683, 0, v682);
                                            v475 = 0LL;
                                          }
                                          v684 = (void *)v836;
                                          if ( v836 )
                                          {
                                            v685 = GetProcessHeap();
                                            HeapFree(v685, 0, v684);
                                            v475 = 0LL;
                                          }
                                          if ( v543 )
                                          {
                                            v686 = (void *)v543[1];
                                            if ( v686 )
                                            {
                                              v687 = GetProcessHeap();
                                              HeapFree(v687, 0, v686);
                                              v543[1] = 0LL;
                                            }
                                            v688 = (void *)v543[3];
                                            if ( v688 )
                                            {
                                              v689 = GetProcessHeap();
                                              HeapFree(v689, 0, v688);
                                              v543[3] = 0LL;
                                            }
                                            v690 = (void *)v543[5];
                                            if ( v690 )
                                            {
                                              v691 = GetProcessHeap();
                                              HeapFree(v691, 0, v690);
                                              v543[5] = 0LL;
                                            }
                                            v692 = GetProcessHeap();
                                            HeapFree(v692, 0, v543);
                                            v475 = 0LL;
                                          }
                                          v693 = v867;
                                          if ( v867 )
                                          {
                                            v694 = GetProcessHeap();
                                            HeapFree(v694, 0, v693);
                                            v475 = 0LL;
                                          }
                                          if ( v556 >= 0 )
                                          {
                                            if ( (_DWORD)v900 )
                                            {
                                              v695 = (unsigned int *)v901;
                                              if ( v901 )
                                              {
                                                pcchLength = (size_t)v901;
                                                if ( (int)RtlULongLongAdd(v901, 4LL, &pcchLength) >= 0 )
                                                {
                                                  v698 = (int *)pcchLength;
                                                  v949 = v697;
                                                  if ( !v697 )
                                                    v698 = (int *)v475;
                                                  v984 = v698;
                                                  if ( v697 == 4 )
                                                  {
                                                    v876 = *v698;
                                                    if ( v876 >= 0 && v696 > 1 )
                                                    {
                                                      v828 = v695;
                                                      v699 = 4LL;
                                                      while ( (int)RtlULongLongAdd(v695, v699, &v828) >= 0
                                                           && (int)RtlULongLongAdd(v828, *v695, &v828) >= 0 )
                                                      {
                                                        if ( v700 != -1 )
                                                        {
                                                          if ( (int)RtlULongLongAdd(v828, v699, &v828) >= 0 )
                                                          {
                                                            v820 = v828;
                                                            v948 = v819;
                                                            if ( !v819 )
                                                              v820 = v475;
                                                            v985 = v820;
                                                            if ( v819 == 8 )
                                                              v986 = *v820;
                                                          }
                                                          goto LABEL_705;
                                                        }
                                                        v695 = (unsigned int *)v828;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_705;
                                        }
                                        if ( v836 == -4LL )
                                        {
                                          *(_DWORD *)v716 = 0;
                                          v716[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v716 = v705;
                                          v719 = GetProcessHeap();
                                          v720 = HeapAlloc(v719, 8u, v705);
                                          v475 = 0LL;
                                          if ( !v720 )
                                            goto LABEL_972;
                                          *(_QWORD *)(v717 + 8) = v720;
                                          memcpy_0(v720, (const void *)(v836 + 4), v705);
                                          v475 = 0LL;
                                        }
                                        v721 = (char *)v853 + 4;
                                        if ( v853 == (void *)-4LL )
                                        {
                                          *(_DWORD *)(v717 + 16) = 0;
                                          *(_QWORD *)(v717 + 24) = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v717 + 16) = v708;
                                          v722 = GetProcessHeap();
                                          v723 = HeapAlloc(v722, 8u, v708);
                                          v475 = 0LL;
                                          if ( !v723 )
                                            goto LABEL_972;
                                          *(_QWORD *)(v717 + 24) = v723;
                                          memcpy_0(v723, v721, v708);
                                          v475 = 0LL;
                                        }
                                        v724 = v879;
                                        if ( !v879 )
                                        {
                                          *(_DWORD *)(v717 + 32) = 0;
                                          *(_QWORD *)(v717 + 40) = 0LL;
                                          goto LABEL_982;
                                        }
                                        *(_DWORD *)(v717 + 32) = v713;
                                        v725 = GetProcessHeap();
                                        v726 = HeapAlloc(v725, 8u, v713);
                                        v475 = 0LL;
                                        if ( v726 )
                                        {
                                          *(_QWORD *)(v717 + 40) = v726;
                                          memcpy_0(v726, v724, v713);
                                          v475 = 0LL;
LABEL_982:
                                          pcchLength = v717;
                                          v718 = 0;
                                          v717 = 0LL;
LABEL_983:
                                          if ( v717 )
                                          {
                                            v727 = *(void **)(v717 + 8);
                                            if ( v727 )
                                            {
                                              v728 = GetProcessHeap();
                                              HeapFree(v728, 0, v727);
                                              *(_QWORD *)(v717 + 8) = 0LL;
                                            }
                                            v729 = *(void **)(v717 + 24);
                                            if ( v729 )
                                            {
                                              v730 = GetProcessHeap();
                                              HeapFree(v730, 0, v729);
                                              *(_QWORD *)(v717 + 24) = 0LL;
                                            }
                                            v731 = *(void **)(v717 + 40);
                                            if ( v731 )
                                            {
                                              v732 = GetProcessHeap();
                                              HeapFree(v732, 0, v731);
                                              *(_QWORD *)(v717 + 40) = 0LL;
                                            }
                                            v733 = GetProcessHeap();
                                            HeapFree(v733, 0, (LPVOID)v717);
                                            v475 = 0LL;
                                          }
                                          goto LABEL_991;
                                        }
LABEL_972:
                                        v718 = -1073741801;
                                        goto LABEL_983;
                                      }
                                      goto LABEL_968;
                                    }
LABEL_1001:
                                    v718 = -1073741675;
                                    goto LABEL_1002;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_968:
                        v718 = -1073741762;
LABEL_1002:
                        v543 = v832;
                        goto LABEL_1003;
                      }
                    }
                    else
                    {
LABEL_880:
                      v556 = -1073741811;
                    }
LABEL_881:
                    v475 = 0LL;
                    goto LABEL_882;
                  }
                  v559 = v545;
                  v879 = (void *)v545;
                  if ( !v545
                    || (pcchLength = v545 + 8LL,
                        v560 = DirectUI::HAlloc((DirectUI *)pcchLength, v544),
                        v475 = 0LL,
                        (v893 = v560) == 0LL) )
                  {
                    v558 = -1073741823;
LABEL_813:
                    v625 = v920;
                    if ( v920 )
                    {
                      v626 = GetProcessHeap();
                      HeapFree(v626, 0, v625);
                      v475 = 0LL;
                      v920 = 0LL;
                    }
                    if ( v557 )
                    {
                      v627 = (void *)v557[1];
                      if ( v627 )
                      {
                        v628 = GetProcessHeap();
                        HeapFree(v628, 0, v627);
                        v557[1] = 0LL;
                      }
                      v629 = (void *)v557[3];
                      if ( v629 )
                      {
                        v630 = GetProcessHeap();
                        HeapFree(v630, 0, v629);
                        v557[3] = 0LL;
                      }
                      v631 = (void *)v557[5];
                      if ( v631 )
                      {
                        v632 = GetProcessHeap();
                        HeapFree(v632, 0, v631);
                        v557[5] = 0LL;
                      }
                      v633 = GetProcessHeap();
                      HeapFree(v633, 0, v557);
                      v475 = 0LL;
                    }
                    goto LABEL_823;
                  }
                  v561 = (unsigned __int8 *)v828;
                  v562 = 0;
                  v830 = 0;
                  v563 = 0LL;
                  if ( v559 )
                  {
                    do
                      v562 ^= *((_BYTE *)v828 + v563++);
                    while ( v563 < v559 );
                    v830 = v562;
                  }
                  v564 = v560;
                  v856 = v560;
                  v847 = 0;
                  v837 = 0;
                  v565 = 0;
                  v987 = (void *)0xC81ECB17B1B54A58LL;
                  v566 = -1;
                  dwBytes = 0;
                  v841 = -1;
                  v567 = v559 & 7;
                  if ( (v559 & 7) != 0 )
                  {
                    v837 = 0;
                    dwBytes = 0;
                    v568 = 0;
                    v569 = 56;
                    v570 = 0;
                    do
                    {
                      v571 = *v561++;
                      if ( v568 >= 4 )
                        v565 |= v571 << v569;
                      else
                        v570 |= v571 << (v569 - 32);
                      ++v568;
                      v569 -= 8;
                    }
                    while ( v568 < (int)v567 );
                    v564 = v856;
                    dwBytes = v570;
                    v837 = v565;
                    v565 = v570 ^ 0xB17A307A;
                    v572 = v837 ^ 0x42F6B18D;
                    v847 = v570 ^ 0xB17A307A;
                    v841 = v837 ^ 0x42F6B18D;
                    v573 = 0;
                    if ( (v559 & 7) != 0 )
                    {
                      do
                      {
                        v851 = (SIZE_T)(v564 + 1);
                        if ( v573 >= 4 )
                        {
                          v572 = __ROL4__(v572, 8);
                          v574 = v572;
                        }
                        else
                        {
                          v565 = __ROL4__(v565, 8);
                          v574 = v565;
                        }
                        *v564 = v574;
                        ++v573;
                        v564 = (_BYTE *)v851;
                      }
                      while ( v573 < (int)v567 );
                      v565 = v847;
                      v572 = v841;
                      v856 = (_DWORD *)v851;
                    }
                    if ( v567 > 4 )
                    {
                      v566 = v572 >> (8 * (8 - v567)) << (8 * (8 - v567));
                      v841 = v566;
LABEL_790:
                      v564 = v856;
                      goto LABEL_791;
                    }
                    v841 = 0;
                    v566 = 0;
                    if ( v567 < 4 )
                    {
                      v565 = v565 >> (8 * (4 - v567)) << (8 * (4 - v567));
                      v847 = v565;
                      goto LABEL_790;
                    }
                  }
LABEL_791:
                  v851 = v559 >> 3;
                  if ( v559 >> 3 )
                  {
                    v575 = v564 + 7;
                    v576 = v851;
                    v577 = v561 + 2;
                    v578 = v837;
                    v579 = dwBytes;
                    v580 = WORD2(v987);
                    v845 = HIWORD(v987);
                    v831 = 19032;
                    dwBytes_4 = WORD1(v987);
                    do
                    {
                      v581 = v577[1] | ((*v577 | ((*(v577 - 1) | (*(v577 - 2) << 8)) << 8)) << 8);
                      v582 = v577[5] | ((v577[4] | ((v577[3] | (v577[2] << 8)) << 8)) << 8);
                      v851 = (SIZE_T)(v577 + 8);
                      v583 = v582 ^ v566;
                      v584 = HIDWORD(v987) ^ v565 ^ v581 ^ (v583 - 19032);
                      v585 = (__ROR4__(v584, 7) + WORD1(v987) * __ROR4__(v565 ^ v581 ^ (v583 - 19032), 15)) ^ v583;
                      v586 = (v580 * __ROR4__(v585 - 1313519016, 9) - __ROR4__(v585, 10)) ^ v584;
                      v587 = (__ROL4__(v586, 5) + HIWORD(v987) * __ROL4__(v580 ^ v586, 4)) ^ v585;
                      v588 = (HIDWORD(v987) - (v587 ^ 0xB1B54A58)) ^ v586;
                      v589 = (WORD1(v987) * (v588 - 19032) - (v588 >> 6)) ^ v587;
                      v590 = (19032 * (v580 ^ __ROR4__(v589, 15))) ^ v588;
                      v591 = (v580 * (HIWORD(v987) + __ROR4__(~v590, 3))) ^ v589;
                      v592 = (v591 - HIDWORD(v987) - 19032) ^ v590;
                      v593 = (dwBytes_4 * (v845 ^ v592)) ^ __ROR4__(v592, 10) ^ v591;
                      v594 = __ROR4__(v593, 3) ^ (v580 * __ROL4__(v593 ^ 0x4A58, 6)) ^ v592;
                      v595 = (19032 * (__ROR4__(v594, 15) - HIWORD(v987))) ^ v593;
                      v596 = (v595 >> 15) ^ (19032 * __ROL4__(v595 - v580, 3)) ^ (v595 >> 1) ^ (19032
                                                                                              * (HIWORD(v987) ^ v595)) ^ v594;
                      v597 = (WORD1(v987) * (v596 - v580) - (v596 >> 13)) ^ v595;
                      v598 = __ROR4__(v597, 11) ^ (v580 * __ROR4__(-1313519016 - v597, 9)) ^ v596;
                      v599 = (v598 - HIWORD(v987) + 1313519016) ^ v597;
                      v600 = (19032 * (dwBytes_4 ^ v599) - __ROR4__(v599, 7)) ^ v598;
                      v601 = (WORD1(v987) * __ROL4__(HIWORD(v987) ^ v600, 4) - __ROR4__(v600, 16)) ^ v599;
                      v602 = (__ROR4__(v601, 4) + v580 * __ROR4__(-1313519016 - v601, 10)) ^ v600;
                      v603 = __ROR4__(v602, 9) ^ (HIWORD(v987) * __ROR4__(v602 + 1313519016, 4)) ^ v601;
                      v604 = (19032 * __ROL4__(HIDWORD(v987) ^ v603, 8) - __ROL4__(v603, 2)) ^ v602;
                      v605 = (WORD1(v987) * __ROR4__(HIDWORD(v987) - v604, 11) - __ROR4__(v604, 12)) ^ v603;
                      v606 = (v605 >> 8) ^ (v580 * (v605 ^ WORD1(v987))) ^ v604;
                      v577 += 8;
                      v847 = v579 ^ v606;
                      v841 = v578 ^ v606 ^ v605 ^ HIDWORD(v987) ^ 0xB1B54A58;
                      v579 = v581;
                      *(v575 - 4) = v847;
                      v578 = v582;
                      v847 = __ROR4__(v847, 8);
                      *v575 = v841;
                      v841 = __ROR4__(v841, 8);
                      *(v575 - 5) = v847;
                      v847 = __ROR4__(v847, 8);
                      *(v575 - 1) = v841;
                      v841 = __ROR4__(v841, 8);
                      *(v575 - 6) = v847;
                      v847 = __ROR4__(v847, 8);
                      *(v575 - 2) = v841;
                      v841 = __ROR4__(v841, 8);
                      *(v575 - 7) = v847;
                      *(v575 - 3) = v841;
                      v575 += 8;
                      v565 = __ROR4__(v847, 8);
                      v566 = __ROR4__(v841, 8);
                      v847 = v565;
                      v841 = v566;
                      --v576;
                    }
                    while ( v576 );
                    v562 = v830;
                    cx.cx = (int)v866;
                    v18 = v824;
                    v557 = v853;
                    v559 = (unsigned __int64)v879;
                  }
                  v607 = v893;
                  *(_QWORD *)((char *)v893 + v559) = v562;
                  v608 = pcchLength;
                  v970 = pcchLength;
                  v920 = v607;
                  v972 = 8LL;
                  v971 = &qword_18067BBB0;
                  v974 = 160LL;
                  v973 = xmmword_18067BB10;
                  v609 = GetProcessHeap();
                  v610 = HeapAlloc(v609, 8u, 0x30uLL);
                  v475 = 0LL;
                  v611 = v610;
                  if ( v610 )
                  {
                    *v610 = v608;
                    v612 = GetProcessHeap();
                    v613 = HeapAlloc(v612, 8u, v608);
                    v475 = 0LL;
                    if ( !v613 )
                      goto LABEL_801;
                    *((_QWORD *)v611 + 1) = v613;
                    memcpy_0(v613, v607, v608);
                    v611[4] = 160;
                    v614 = GetProcessHeap();
                    v615 = HeapAlloc(v614, 8u, 0xA0uLL);
                    v475 = 0LL;
                    if ( !v615 )
                      goto LABEL_801;
                    *((_QWORD *)v611 + 3) = v615;
                    *v615 = xmmword_18067BB10[0];
                    v615[1] = xmmword_18067BB10[1];
                    v615[2] = xmmword_18067BB10[2];
                    v615[3] = xmmword_18067BB10[3];
                    v615[4] = xmmword_18067BB10[4];
                    v615[5] = xmmword_18067BB10[5];
                    v615[6] = xmmword_18067BB10[6];
                    v615[7] = xmmword_18067BB10[7];
                    v615[8] = xmmword_18067BB10[8];
                    v615[9] = xmmword_18067BB10[9];
                    v611[8] = 8;
                    v616 = GetProcessHeap();
                    v617 = HeapAlloc(v616, 8u, 8uLL);
                    v475 = 0LL;
                    if ( v617 )
                    {
                      *((_QWORD *)v611 + 5) = v617;
                      v557 = v611;
                      *v617 = qword_18067BBB0;
                      v558 = 0;
                      v611 = 0LL;
                    }
                    else
                    {
LABEL_801:
                      v558 = -1073741801;
                    }
                    if ( v611 )
                    {
                      v618 = (void *)*((_QWORD *)v611 + 1);
                      if ( v618 )
                      {
                        v619 = GetProcessHeap();
                        HeapFree(v619, 0, v618);
                        *((_QWORD *)v611 + 1) = 0LL;
                      }
                      v620 = (void *)*((_QWORD *)v611 + 3);
                      if ( v620 )
                      {
                        v621 = GetProcessHeap();
                        HeapFree(v621, 0, v620);
                        *((_QWORD *)v611 + 3) = 0LL;
                      }
                      v622 = (void *)*((_QWORD *)v611 + 5);
                      if ( v622 )
                      {
                        v623 = GetProcessHeap();
                        HeapFree(v623, 0, v622);
                        *((_QWORD *)v611 + 5) = 0LL;
                      }
                      v624 = GetProcessHeap();
                      HeapFree(v624, 0, v611);
                      v475 = 0LL;
                    }
                  }
                  else
                  {
                    v558 = -1073741801;
                  }
                  if ( v558 >= 0 )
                  {
                    v902 = v557;
                    v557 = 0LL;
                  }
                  goto LABEL_813;
                }
              }
            }
LABEL_705:
            v482 = v829;
LABEL_706:
            v489 = v988;
LABEL_707:
            v849 = 0LL;
            v507 = v850;
            if ( v850 )
            {
              v508 = GetProcessHeap();
              HeapFree(v508, 0, v507);
              v475 = 0LL;
              v850 = 0LL;
            }
            v900 = 0LL;
            v509 = v901;
            if ( v901 )
            {
              v510 = GetProcessHeap();
              HeapFree(v510, 0, v509);
              v475 = 0LL;
              v901 = 0LL;
            }
            if ( v482 )
            {
              v511 = GetProcessHeap();
              HeapFree(v511, 0, v482);
              v475 = 0LL;
            }
            if ( v489 )
            {
              v512 = GetProcessHeap();
              HeapFree(v512, 0, v489);
              v475 = 0LL;
            }
            goto LABEL_715;
          }
          v534 = (unsigned int *)v850;
          pcchLength = (size_t)v850;
          if ( !v506 )
          {
LABEL_749:
            v538 = RtlULongLongAdd(v534, 4LL, &v852);
            v475 = 0LL;
            if ( v538 < 0 || v539 + 3 > (_DWORD *)((char *)v850 + HIDWORD(v849)) )
              goto LABEL_705;
            v540 = v852;
            *v539 = 8;
            v533 = 4;
            *v540 = v969;
            goto LABEL_752;
          }
          while ( (int)RtlUIntAdd(4LL, *v534, &v831) >= 0 )
          {
            v909 = v831;
            if ( (int)RtlULongLongAdd(v535, v831, &pcchLength) < 0 )
            {
              v482 = v829;
              v475 = 0LL;
              goto LABEL_706;
            }
            v534 = (unsigned int *)pcchLength;
            if ( v537 + 1 >= v536 )
              goto LABEL_749;
          }
LABEL_723:
          v475 = 0LL;
          goto LABEL_705;
        }
        v524 = (unsigned int *)v850;
        pcchLength = (size_t)v850;
        if ( v506 )
        {
          while ( (int)RtlUIntAdd(4LL, *v524, &v831) >= 0 )
          {
            v908 = v831;
            if ( (int)RtlULongLongAdd(v525, v831, &pcchLength) < 0 )
              break;
            v524 = (unsigned int *)pcchLength;
            if ( v527 + 1 >= v526 )
              goto LABEL_735;
          }
          goto LABEL_723;
        }
LABEL_735:
        v528 = RtlULongLongAdd(v524, 4LL, &v852);
        v475 = 0LL;
        v530 = v528;
        if ( v528 < 0 || (char *)v529 + v490 + 4 > (char *)v850 + HIDWORD(v849) )
          goto LABEL_705;
        v531 = v853;
        v532 = v852;
        *v529 = v490;
        memcpy_0(v532, v531, v490);
        v506 = v849 + 1;
        LODWORD(v849) = v849 + 1;
        v475 = 0LL;
      }
      else
      {
        v530 = -1073741811;
      }
      if ( v530 < 0 )
        goto LABEL_705;
      v523 = 4;
      goto LABEL_741;
    }
    memcpy_0(v60, v954, v941);
    v62 = v941;
    v833 = v61;
    v932 = __rdtsc();
    dwBytes = 0;
    v63 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v64 = v857;
    v18 = v63;
    v824 = v63;
    if ( v63 >= 0 )
      v64 = dwBytes_4;
    v857 = v64;
    if ( v63 < 0 )
      goto LABEL_675;
    v65 = RtlUIntAdd(0LL, v64, &dwBytes);
    v18 = v65 | 0x10000000;
    v824 = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_675;
    v67 = RtlUIntAdd(v66, (unsigned int)v58, &dwBytes_4);
    v824 = v67;
    v18 = v67;
    if ( v67 >= 0 )
      v68 = dwBytes_4;
    v857 = v68;
    if ( v67 < 0 )
      goto LABEL_675;
    v69 = RtlUIntAdd(dwBytes, v68, &dwBytes);
    v18 = v71 | v69;
    v824 = v71 | v69;
    if ( (v71 | v69) < 0 )
      goto LABEL_675;
    v72 = RtlUIntAdd(v70, v62, &dwBytes_4);
    v824 = v72;
    v18 = v72;
    if ( v72 >= 0 )
      v73 = dwBytes_4;
    v857 = v73;
    if ( v72 < 0 )
      goto LABEL_675;
    v74 = RtlUIntAdd(dwBytes, v73, &dwBytes);
    v18 = v76 | v74;
    v824 = v76 | v74;
    if ( (v76 | v74) < 0 )
      goto LABEL_675;
    v77 = RtlUIntAdd(v75, 8LL, &dwBytes_4);
    v824 = v77;
    v18 = v77;
    if ( v77 >= 0 )
      v78 = dwBytes_4;
    v857 = v78;
    if ( v77 < 0 )
      goto LABEL_675;
    v79 = RtlUIntAdd(dwBytes, v78, &dwBytes);
    v18 = v81 | v79;
    v824 = v81 | v79;
    if ( (v81 | v79) < 0 )
      goto LABEL_675;
    if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v80, &pcchLength) < 0 )
      goto LABEL_124;
    v82 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v824 = v82;
    v18 = v82;
    if ( v82 >= 0 )
      v83 = dwBytes_4;
    v857 = v83;
    if ( v82 < 0 )
      goto LABEL_675;
    v84 = RtlUIntAdd(dwBytes, v83, &dwBytes);
    v18 = v86 | v84;
    v824 = v86 | v84;
    if ( (v86 | v84) < 0 )
      goto LABEL_675;
    v87 = RtlUIntAdd(v85, v85, &dwBytes_4);
    v824 = v87;
    v18 = v87;
    if ( v87 >= 0 )
      v88 = dwBytes_4;
    v857 = v88;
    if ( v87 < 0 )
      goto LABEL_675;
    v89 = RtlUIntAdd(dwBytes, v88, &dwBytes);
    v18 = v91 | v89;
    v824 = v91 | v89;
    if ( (v91 | v89) < 0 )
      goto LABEL_675;
    v92 = RtlUIntAdd(v90, v90, &dwBytes_4);
    v824 = v92;
    v18 = v92;
    if ( v92 >= 0 )
      v93 = dwBytes_4;
    v857 = v93;
    if ( v92 < 0 )
      goto LABEL_675;
    v94 = RtlUIntAdd(dwBytes, v93, &dwBytes);
    v18 = v95 | v94;
    v824 = v95 | v94;
    if ( (v95 | v94) < 0 )
      goto LABEL_675;
    HIDWORD(v834) = dwBytes;
    v96 = dwBytes;
    v97 = GetProcessHeap();
    v98 = HeapAlloc(v97, 8u, v96);
    v99 = 0LL;
    if ( !v98 )
    {
      v18 = -1073741801;
LABEL_674:
      v824 = v18;
      goto LABEL_675;
    }
    v835 = v98;
    LODWORD(v834) = 0;
    v918 = 0;
    v18 = RtlULongLongAdd(v98, 4LL, &v852);
    v824 = v18;
    if ( v18 < 0 )
      goto LABEL_675;
    if ( v100 + 2 > (_DWORD *)((char *)v100 + HIDWORD(v834)) )
      goto LABEL_135;
    v102 = v852;
    *v100 = v101;
    *v102 = v918;
    v103 = v834 + 1;
    LODWORD(v834) = v834 + 1;
    if ( (_DWORD)v58 )
    {
      if ( v835 )
      {
        v106 = (unsigned int *)v835;
        v836 = (size_t)v835;
        if ( v103 )
        {
          while ( 1 )
          {
            v107 = RtlUIntAdd(4LL, *v106, &dwBytes_4);
            v824 = v107;
            v18 = v107;
            if ( v107 >= 0 )
              v109 = dwBytes_4;
            v885 = v109;
            if ( v107 < 0 )
              break;
            v824 = RtlULongLongAdd(v108, v109, &v836);
            v18 = v824;
            if ( v824 < 0 )
              break;
            v106 = (unsigned int *)v836;
            if ( v110 + 1 >= (unsigned int)v834 )
            {
              v101 = 4LL;
              goto LABEL_143;
            }
          }
        }
        else
        {
LABEL_143:
          v824 = RtlULongLongAdd(v106, v101, &v852);
          v18 = v824;
          if ( v824 >= 0 )
          {
            if ( (char *)v111 + v58 + 4 > (char *)v835 + HIDWORD(v834) )
              goto LABEL_135;
            v112 = v865;
            v113 = v852;
            *v111 = v58;
            memcpy_0(v113, v112, v58);
            LODWORD(v834) = v834 + 1;
          }
        }
      }
      else
      {
        v104 = RtlUIntAdd((unsigned int)v101, (unsigned int)v58, &dwBytes_4);
        v105 = v885;
        v18 = v104;
        v824 = v104;
        if ( v104 >= 0 )
          v105 = dwBytes_4;
        v885 = v105;
        if ( v104 >= 0 )
        {
          v824 = RtlUIntAdd(HIDWORD(v834), v105, (char *)&v834 + 4);
          v18 = v824;
          if ( v824 >= 0 )
          {
            LODWORD(v834) = v834 + 1;
            goto LABEL_148;
          }
        }
      }
    }
    else
    {
      v18 = -1073741811;
      v824 = -1073741811;
    }
    if ( v18 < 0 )
      goto LABEL_675;
LABEL_148:
    if ( v62 )
    {
      if ( !v835 )
      {
        v114 = v62;
        v115 = 4LL;
        v116 = RtlUIntAdd(4LL, v114, &dwBytes_4);
        v117 = v884;
        v18 = v116;
        v824 = v116;
        if ( v116 >= 0 )
          v117 = dwBytes_4;
        v884 = v117;
        if ( v116 >= 0 )
        {
          v824 = RtlUIntAdd(HIDWORD(v834), v117, (char *)&v834 + 4);
          v18 = v824;
          if ( v824 >= 0 )
          {
            LODWORD(v834) = v834 + 1;
            goto LABEL_166;
          }
        }
LABEL_165:
        if ( v18 < 0 )
          goto LABEL_675;
LABEL_166:
        v955 = v932;
        if ( v835 )
        {
          v129 = (unsigned int *)v835;
          v836 = (size_t)v835;
          if ( (_DWORD)v834 )
          {
            while ( 1 )
            {
              v130 = RtlUIntAdd((unsigned int)v115, *v129, &dwBytes_4);
              v824 = v130;
              v18 = v130;
              if ( v130 >= 0 )
                v132 = dwBytes_4;
              v883 = v132;
              if ( v130 < 0 )
                break;
              v824 = RtlULongLongAdd(v131, v132, &v836);
              v18 = v824;
              if ( v824 < 0 )
                break;
              v129 = (unsigned int *)v836;
              if ( v133 + 1 >= (unsigned int)v834 )
                goto LABEL_180;
            }
          }
          else
          {
LABEL_180:
            v824 = RtlULongLongAdd(v129, v115, &v852);
            v18 = v824;
            if ( v824 >= 0 )
            {
              if ( v134 + 3 > (_DWORD *)((char *)v835 + HIDWORD(v834)) )
                goto LABEL_135;
              v135 = v852;
              *v134 = 8;
              *v135 = v955;
              LODWORD(v834) = v834 + 1;
            }
          }
        }
        else
        {
          v127 = RtlUIntAdd((unsigned int)v115, 8LL, &dwBytes_4);
          v128 = v883;
          v18 = v127;
          v824 = v127;
          if ( v127 >= 0 )
            v128 = dwBytes_4;
          v883 = v128;
          if ( v127 >= 0 )
          {
            v824 = RtlUIntAdd(HIDWORD(v834), v128, (char *)&v834 + 4);
            v18 = v824;
            if ( v824 >= 0 )
            {
              LODWORD(v834) = v834 + 1;
              goto LABEL_184;
            }
          }
        }
        if ( v18 < 0 )
          goto LABEL_675;
LABEL_184:
        if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v128, &v836) >= 0 )
        {
          v824 = RtlULongLongAdd(v836, 1LL, &v836);
          v18 = v824;
          if ( v824 >= 0 )
          {
            if ( 2 * (_DWORD)v836 )
            {
              if ( v835 )
              {
                v138 = (unsigned int *)v835;
                v836 = (size_t)v835;
                if ( (_DWORD)v834 )
                {
                  while ( 1 )
                  {
                    v139 = RtlUIntAdd(4LL, *v138, &dwBytes_4);
                    v824 = v139;
                    v18 = v139;
                    if ( v139 >= 0 )
                      v142 = dwBytes_4;
                    v882 = v142;
                    if ( v139 < 0 )
                      break;
                    v824 = RtlULongLongAdd(v141, v142, &v836);
                    v18 = v824;
                    if ( v824 < 0 )
                    {
                      v99 = 0LL;
                      v115 = 4LL;
                      goto LABEL_206;
                    }
                    v138 = (unsigned int *)v836;
                    LODWORD(v99) = (_DWORD)v99 + 1;
                    if ( (unsigned int)v99 >= (unsigned int)v834 )
                      goto LABEL_199;
                  }
                  v99 = 0LL;
                  v115 = v140;
                }
                else
                {
LABEL_199:
                  v115 = 4LL;
                  v99 = 0LL;
                  v824 = RtlULongLongAdd(v138, 4LL, &v852);
                  v18 = v824;
                  if ( v824 >= 0 )
                  {
                    if ( (char *)v143 + v144 + 4 <= (char *)v835 + HIDWORD(v834) )
                    {
                      v145 = v852;
                      *v143 = v144;
                      memcpy_0(v145, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v144);
                      LODWORD(v834) = v834 + 1;
                    }
                    else
                    {
                      v18 = -1073741789;
                      v824 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v136 = RtlUIntAdd((unsigned int)v115, (unsigned int)(2 * v836), &dwBytes_4);
                v137 = v882;
                v18 = v136;
                v824 = v136;
                if ( v136 >= 0 )
                  v137 = dwBytes_4;
                v882 = v137;
                if ( v136 >= 0 )
                {
                  v824 = RtlUIntAdd(HIDWORD(v834), v137, (char *)&v834 + 4);
                  v18 = v824;
                  if ( v824 >= 0 )
                  {
                    LODWORD(v834) = v834 + 1;
                    v18 = 0;
                    v824 = 0;
                  }
                }
              }
            }
            else
            {
              v18 = -1073741811;
              v824 = -1073741811;
            }
          }
LABEL_206:
          if ( v18 < 0 )
            goto LABEL_675;
          v919 = v869;
          if ( v835 )
          {
            v148 = (unsigned int *)v835;
            v836 = (size_t)v835;
            if ( (_DWORD)v834 )
            {
              while ( 1 )
              {
                v149 = RtlUIntAdd((unsigned int)v115, *v148, &dwBytes_4);
                v824 = v149;
                v18 = v149;
                if ( v149 >= 0 )
                  v151 = dwBytes_4;
                v881 = v151;
                if ( v149 < 0 )
                  break;
                v824 = RtlULongLongAdd(v150, v151, &v836);
                v18 = v824;
                if ( v824 < 0 )
                  break;
                v148 = (unsigned int *)v836;
                if ( v152 + 1 >= (unsigned int)v834 )
                  goto LABEL_219;
              }
            }
            else
            {
LABEL_219:
              v824 = RtlULongLongAdd(v148, v115, &v852);
              v18 = v824;
              if ( v824 >= 0 )
              {
                if ( v153 + 2 > (_DWORD *)((char *)v835 + HIDWORD(v834)) )
                  goto LABEL_229;
                v154 = v852;
                *v153 = v115;
                *v154 = v919;
                LODWORD(v834) = v834 + 1;
              }
            }
          }
          else
          {
            v146 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
            v147 = v881;
            v18 = v146;
            v824 = v146;
            if ( v146 >= 0 )
              v147 = dwBytes_4;
            v881 = v147;
            if ( v146 >= 0 )
            {
              v824 = RtlUIntAdd(HIDWORD(v834), v147, (char *)&v834 + 4);
              v18 = v824;
              if ( v824 >= 0 )
              {
                LODWORD(v834) = v834 + 1;
LABEL_223:
                v868 = v115;
                if ( !v835 )
                {
                  v155 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                  v156 = v878;
                  v18 = v155;
                  v824 = v155;
                  if ( v155 >= 0 )
                    v156 = dwBytes_4;
                  v878 = v156;
                  if ( v155 >= 0 )
                  {
                    v824 = RtlUIntAdd(HIDWORD(v834), v156, (char *)&v834 + 4);
                    v18 = v824;
                    if ( v824 >= 0 )
                    {
                      LODWORD(v834) = v834 + 1;
LABEL_240:
                      v164 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v166 = v860;
                      v18 = v164;
                      v824 = v164;
                      if ( v164 >= 0 )
                        v166 = dwBytes_4;
                      v860 = v166;
                      if ( v164 < 0 )
                        goto LABEL_265;
                      dwBytes = v166;
                      v167 = RtlUIntAdd(v165, 8LL, &dwBytes_4);
                      v824 = v167;
                      v169 = v168;
                      v18 = v167;
                      if ( v167 >= 0 )
                        v169 = dwBytes_4;
                      v860 = v169;
                      if ( v167 < 0 )
                        goto LABEL_265;
                      v824 = RtlUIntAdd(v168, v169, &dwBytes);
                      v18 = v824;
                      if ( v824 < 0 )
                        goto LABEL_265;
                      v170 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v824 = v170;
                      v18 = v170;
                      if ( v170 >= 0 )
                        v171 = dwBytes_4;
                      v860 = v171;
                      if ( v170 < 0 )
                        goto LABEL_265;
                      v824 = RtlUIntAdd(dwBytes, v171, &dwBytes);
                      v18 = v824;
                      if ( v824 < 0 )
                        goto LABEL_265;
                      v172 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v824 = v172;
                      v18 = v172;
                      if ( v172 >= 0 )
                        v173 = dwBytes_4;
                      v860 = v173;
                      if ( v172 < 0 )
                        goto LABEL_265;
                      v824 = RtlUIntAdd(dwBytes, v173, &dwBytes);
                      v18 = v824;
                      if ( v824 < 0 )
                        goto LABEL_265;
                      v174 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v824 = v174;
                      v18 = v174;
                      if ( v174 >= 0 )
                        v175 = dwBytes_4;
                      v860 = v175;
                      if ( v174 < 0 )
                        goto LABEL_265;
                      v824 = RtlUIntAdd(dwBytes, v175, &dwBytes);
                      v18 = v824;
                      if ( v824 < 0 )
                        goto LABEL_265;
                      v176 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v824 = v176;
                      v18 = v176;
                      if ( v176 >= 0 )
                        v177 = dwBytes_4;
                      v860 = v177;
                      if ( v176 < 0 )
                      {
LABEL_265:
                        v178 = v868;
                      }
                      else
                      {
                        v18 = RtlUIntAdd(dwBytes, v177, &dwBytes);
                        v824 = v18;
                        v178 = v868;
                        if ( v18 >= 0 )
                          v178 = dwBytes;
                      }
                      v845 = v178;
                      if ( v18 < 0 )
                        goto LABEL_675;
                      v856 = 0LL;
                      v179 = 0;
                      v903 = 0LL;
                      v865 = 0LL;
                      v180 = 0LL;
                      dwBytes_4 = 0;
                      v836 = 0LL;
                      v855 = 0;
                      v832 = 0LL;
                      pcchLength = 0LL;
                      v874 = 0;
                      v936 = __rdtsc();
                      v859 = 8;
                      v183 = RtlUIntAdd(8LL, HIDWORD(v834), &v859);
                      if ( v183 >= 0 )
                      {
                        v184 = (v859 + 7) & 0xFFFFFFF8;
                        if ( v184 >= v859 )
                        {
                          v859 = (v859 + 7) & 0xFFFFFFF8;
                          v185 = v184;
                          v186 = GetProcessHeap();
                          v187 = HeapAlloc(v186, 8u, v185);
                          v182 = 0LL;
                          v188 = v187;
                          if ( v187 )
                          {
                            v828 = v187;
                            *v187 = v834;
                            v183 = RtlULongLongAdd(v187, 4LL, &v828);
                            if ( v183 >= 0 )
                            {
                              v190 = v828;
                              *(_DWORD *)v828 = HIDWORD(v834);
                              v183 = RtlULongLongAdd(v190, v189, &v828);
                              if ( v183 >= 0 )
                              {
                                *(_QWORD *)((char *)v188 + v859 - 8) = v936;
                                memcpy_0(v828, v835, HIDWORD(v834));
                                v179 = v859;
                                v182 = 0LL;
                                v856 = v188;
                                v188 = 0LL;
                              }
                            }
                            if ( v188 )
                            {
                              v191 = GetProcessHeap();
                              HeapFree(v191, 0, v188);
                              v182 = 0LL;
                            }
                          }
                          else
                          {
                            v183 = -1073741801;
                          }
                          v99 = v856;
                        }
                        else
                        {
                          v183 = -1073741675;
                        }
                      }
                      v18 = v183 | 0x10000000;
                      v824 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v961 = v182;
                      v192 = v182;
                      v962 = (__int64)v182;
                      v963 = v182;
                      v964 = (__int64)v182;
                      lpMem = v182;
                      v960 = (SIZE_T)v182;
                      v893 = v182;
                      if ( v99 )
                      {
                        v194 = v179;
                        v879 = (void *)v179;
                        if ( v179
                          && (v851 = v179 + 8LL, v195 = DirectUI::HAlloc((DirectUI *)v851, v181), (v853 = v195) != 0LL) )
                        {
                          v196 = 0;
                          v197 = 0LL;
                          v830 = 0;
                          do
                            v196 ^= *((_BYTE *)v99 + v197++);
                          while ( v197 < v179 );
                          v830 = v196;
                          v198 = v195;
                          v988 = (LPVOID)0xC81ECB17B1B54A58LL;
                          v199 = -1;
                          v846 = 0;
                          v840 = -1;
                          v837 = 0;
                          v200 = (unsigned __int8 *)v99;
                          dwBytes = 0;
                          v201 = 0;
                          v202 = v194 & 7;
                          if ( (v194 & 7) != 0 )
                          {
                            v837 = 0;
                            dwBytes = 0;
                            v203 = 0;
                            v204 = 56;
                            do
                            {
                              v205 = *v200++;
                              if ( v203 >= 4 )
                              {
                                v206 = dwBytes;
                                v201 |= v205 << v204;
                              }
                              else
                              {
                                v206 = (v205 << (v204 - 32)) | dwBytes;
                                dwBytes = v206;
                              }
                              ++v203;
                              v204 -= 8;
                            }
                            while ( v203 < (int)v202 );
                            v837 = v201;
                            v201 = v206 ^ 0xB17A307A;
                            v207 = v837 ^ 0x42F6B18D;
                            v846 = v206 ^ 0xB17A307A;
                            v208 = 0;
                            v840 = v837 ^ 0x42F6B18D;
                            if ( (v194 & 7) != 0 )
                            {
                              do
                              {
                                if ( v208 >= 4 )
                                {
                                  v207 = __ROL4__(v207, 8);
                                  v209 = v207;
                                }
                                else
                                {
                                  v201 = __ROL4__(v201, 8);
                                  v209 = v201;
                                }
                                ++v208;
                                *v198++ = v209;
                              }
                              while ( v208 < (int)v202 );
                              v201 = v846;
                              v207 = v840;
                            }
                            if ( v202 <= 4 )
                            {
                              v199 = 0;
                              v840 = 0;
                              if ( v202 < 4 )
                              {
                                v201 = v201 >> (8 * (4 - v202)) << (8 * (4 - v202));
                                v846 = v201;
                              }
                            }
                            else
                            {
                              v199 = v207 >> (8 * (8 - v202)) << (8 * (8 - v202));
                              v840 = v199;
                            }
                          }
                          v987 = (void *)(v194 >> 3);
                          if ( v194 >> 3 )
                          {
                            v210 = v200 + 2;
                            v211 = v837;
                            v212 = dwBytes;
                            v213 = WORD2(v988);
                            v831 = HIWORD(v988);
                            v848 = WORD1(v988);
                            v214 = HIDWORD(v988) ^ 0xB1B54A58;
                            v828 = v198 + 7;
                            v215 = (char *)v987;
                            do
                            {
                              v216 = v210[1] | ((*v210 | ((*(v210 - 1) | (*(v210 - 2) << 8)) << 8)) << 8);
                              v217 = v210[5] | ((v210[4] | ((v210[3] | (v210[2] << 8)) << 8)) << 8);
                              v987 = v210 + 8;
                              v218 = v217 ^ v199;
                              v219 = HIDWORD(v988) ^ v201 ^ v216 ^ (v218 - 19032);
                              v220 = (__ROR4__(v219, 7) + WORD1(v988) * __ROR4__(v201 ^ v216 ^ (v218 - 19032), 15)) ^ v218;
                              v221 = (v213 * __ROR4__(v220 - 1313519016, 9) - __ROR4__(v220, 10)) ^ v219;
                              v222 = (__ROL4__(v221, 5) + HIWORD(v988) * __ROL4__(v213 ^ v221, 4)) ^ v220;
                              v223 = (HIDWORD(v988) - (v222 ^ 0xB1B54A58)) ^ v221;
                              v224 = (WORD1(v988) * (v223 - 19032) - (v223 >> 6)) ^ v222;
                              v225 = (19032 * (v213 ^ __ROR4__(v224, 15))) ^ v223;
                              v226 = (v213 * (HIWORD(v988) + __ROR4__(~v225, 3))) ^ v224;
                              v227 = (v226 - 19032 - HIDWORD(v988)) ^ v225;
                              v228 = (v848 * (v831 ^ v227)) ^ __ROR4__(v227, 10) ^ v226;
                              v229 = __ROR4__(v228, 3) ^ (v213 * __ROL4__(v228 ^ 0x4A58, 6)) ^ v227;
                              v230 = (19032 * (__ROR4__(v229, 15) - HIWORD(v988))) ^ v228;
                              v231 = (v230 >> 15) ^ (19032 * __ROL4__(v230 - v213, 3)) ^ (v230 >> 1) ^ (19032 * (HIWORD(v988) ^ v230)) ^ v229;
                              v232 = (WORD1(v988) * (v231 - v213) - (v231 >> 13)) ^ v230;
                              v233 = __ROR4__(v232, 11) ^ (v213 * __ROR4__(-1313519016 - v232, 9)) ^ v231;
                              v234 = (v233 - HIWORD(v988) + 1313519016) ^ v232;
                              v235 = (19032 * (v848 ^ v234) - __ROR4__(v234, 7)) ^ v233;
                              v236 = (WORD1(v988) * __ROL4__(HIWORD(v988) ^ v235, 4) - __ROR4__(v235, 16)) ^ v234;
                              v237 = (__ROR4__(v236, 4) + v213 * __ROR4__(-1313519016 - v236, 10)) ^ v235;
                              v238 = __ROR4__(v237, 9) ^ (HIWORD(v988) * __ROR4__(v237 + 1313519016, 4)) ^ v236;
                              v239 = (19032 * __ROL4__(HIDWORD(v988) ^ v238, 8) - __ROL4__(v238, 2)) ^ v237;
                              v240 = (WORD1(v988) * __ROR4__(HIDWORD(v988) - v239, 11) - __ROR4__(v239, 12)) ^ v238;
                              v241 = (v240 >> 8) ^ (v213 * (WORD1(v988) ^ v240)) ^ v239;
                              v242 = v828;
                              v846 = v212 ^ v241;
                              v212 = v216;
                              v840 = v211 ^ v214 ^ v241 ^ v240;
                              v211 = v217;
                              *((char *)v828 - 4) = v846;
                              v846 = __ROR4__(v846, 8);
                              *v242 = v840;
                              v840 = __ROR4__(v840, 8);
                              *(v242 - 5) = v846;
                              v846 = __ROR4__(v846, 8);
                              *(v242 - 1) = v840;
                              v840 = __ROR4__(v840, 8);
                              *(v242 - 6) = v846;
                              v846 = __ROR4__(v846, 8);
                              *(v242 - 2) = v840;
                              v840 = __ROR4__(v840, 8);
                              *(v242 - 7) = v846;
                              *(v242 - 3) = v840;
                              v201 = __ROR4__(v846, 8);
                              v199 = __ROR4__(v840, 8);
                              v828 = v242 + 8;
                              v210 = (unsigned __int8 *)v987;
                              v846 = v201;
                              v840 = v199;
                              --v215;
                            }
                            while ( v215 );
                            v196 = v830;
                            cx.cx = (int)v866;
                            v192 = v893;
                            v194 = (unsigned __int64)v879;
                          }
                          v243 = v853;
                          *(_QWORD *)((char *)v853 + v194) = v196;
                          v244 = v851;
                          v960 = v851;
                          lpMem = v243;
                          v962 = 8LL;
                          v961 = &qword_18067BBB0;
                          v964 = 160LL;
                          v963 = (__int64 *)xmmword_18067BB10;
                          v245 = GetProcessHeap();
                          v246 = HeapAlloc(v245, 8u, 0x30uLL);
                          v247 = v246;
                          if ( v246 )
                          {
                            *v246 = v244;
                            v248 = GetProcessHeap();
                            v249 = HeapAlloc(v248, 8u, v244);
                            if ( !v249 )
                              goto LABEL_311;
                            *((_QWORD *)v247 + 1) = v249;
                            memcpy_0(v249, v243, v244);
                            v247[4] = 160;
                            v250 = GetProcessHeap();
                            v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                            if ( !v251 )
                              goto LABEL_311;
                            *((_QWORD *)v247 + 3) = v251;
                            *v251 = xmmword_18067BB10[0];
                            v251[1] = xmmword_18067BB10[1];
                            v251[2] = xmmword_18067BB10[2];
                            v251[3] = xmmword_18067BB10[3];
                            v251[4] = xmmword_18067BB10[4];
                            v251[5] = xmmword_18067BB10[5];
                            v251[6] = xmmword_18067BB10[6];
                            v251[7] = xmmword_18067BB10[7];
                            v251[8] = xmmword_18067BB10[8];
                            v251[9] = xmmword_18067BB10[9];
                            v247[8] = 8;
                            v252 = GetProcessHeap();
                            v253 = HeapAlloc(v252, 8u, 8uLL);
                            if ( v253 )
                            {
                              *((_QWORD *)v247 + 5) = v253;
                              v192 = v247;
                              *v253 = qword_18067BBB0;
                              v193 = 0;
                              v247 = 0LL;
                            }
                            else
                            {
LABEL_311:
                              v193 = -1073741801;
                            }
                            if ( v247 )
                            {
                              v254 = (void *)*((_QWORD *)v247 + 1);
                              if ( v254 )
                              {
                                v255 = GetProcessHeap();
                                HeapFree(v255, 0, v254);
                                *((_QWORD *)v247 + 1) = 0LL;
                              }
                              v256 = (void *)*((_QWORD *)v247 + 3);
                              if ( v256 )
                              {
                                v257 = GetProcessHeap();
                                HeapFree(v257, 0, v256);
                                *((_QWORD *)v247 + 3) = 0LL;
                              }
                              v258 = (void *)*((_QWORD *)v247 + 5);
                              if ( v258 )
                              {
                                v259 = GetProcessHeap();
                                HeapFree(v259, 0, v258);
                                *((_QWORD *)v247 + 5) = 0LL;
                              }
                              v260 = GetProcessHeap();
                              HeapFree(v260, 0, v247);
                            }
                          }
                          else
                          {
                            v193 = -1073741801;
                          }
                          if ( v193 >= 0 )
                          {
                            v903 = v192;
                            v192 = 0LL;
                          }
                        }
                        else
                        {
                          v193 = -1073741823;
                        }
                        v261 = lpMem;
                        if ( lpMem )
                        {
                          v262 = GetProcessHeap();
                          HeapFree(v262, 0, v261);
                          lpMem = 0LL;
                        }
                        if ( v192 )
                        {
                          v263 = (void *)v192[1];
                          if ( v263 )
                          {
                            v264 = GetProcessHeap();
                            HeapFree(v264, 0, v263);
                            v192[1] = 0LL;
                          }
                          v265 = (void *)v192[3];
                          if ( v265 )
                          {
                            v266 = GetProcessHeap();
                            HeapFree(v266, 0, v265);
                            v192[3] = 0LL;
                          }
                          v267 = (void *)v192[5];
                          if ( v267 )
                          {
                            v268 = GetProcessHeap();
                            HeapFree(v268, 0, v267);
                            v192[5] = 0LL;
                          }
                          v269 = GetProcessHeap();
                          HeapFree(v269, 0, v192);
                        }
                      }
                      else
                      {
                        v193 = -1073741811;
                      }
                      v18 = v193 | 0x10000000;
                      v824 = v18;
                      if ( v18 < 0 )
                        goto LABEL_554;
                      v270 = (const void **)v903;
                      dwBytes = 4;
                      v180 = 0LL;
                      v272 = RtlUIntAdd(4LL, *(unsigned int *)v903, &dwBytes);
                      if ( v272 < 0
                        || (v272 = RtlUIntAdd(dwBytes, v271, &dwBytes), v272 < 0)
                        || (v272 = RtlUIntAdd(dwBytes, *((unsigned int *)v270 + 4), &dwBytes), v272 < 0)
                        || (v272 = RtlUIntAdd(dwBytes, v273, &dwBytes), v272 < 0) )
                      {
                        v274 = v875;
                      }
                      else
                      {
                        v272 = RtlUIntAdd(dwBytes, *((unsigned int *)v270 + 8), &dwBytes);
                        v274 = v875;
                        if ( v272 >= 0 )
                          v274 = dwBytes;
                        v875 = v274;
                      }
                      if ( v272 >= 0 )
                      {
                        v275 = v274;
                        v276 = GetProcessHeap();
                        v277 = HeapAlloc(v276, 8u, v275);
                        if ( v277 )
                        {
                          *v277 = *(_DWORD *)v270;
                          v987 = v277;
                          v272 = RtlULongLongAdd(v277, 4LL, &v987);
                          if ( v272 >= 0 )
                          {
                            memcpy_0(v987, v270[1], *(unsigned int *)v270);
                            v272 = RtlULongLongAdd(v987, *(unsigned int *)v270, &v987);
                            if ( v272 >= 0 )
                            {
                              v278 = v987;
                              *(_DWORD *)v987 = *((_DWORD *)v270 + 4);
                              v272 = RtlULongLongAdd(v278, 4LL, &v987);
                              if ( v272 >= 0 )
                              {
                                memcpy_0(v987, v270[3], *((unsigned int *)v270 + 4));
                                v272 = RtlULongLongAdd(v987, *((unsigned int *)v270 + 4), &v987);
                                if ( v272 >= 0 )
                                {
                                  v279 = v987;
                                  *(_DWORD *)v987 = *((_DWORD *)v270 + 8);
                                  v272 = RtlULongLongAdd(v279, 4LL, &v987);
                                  if ( v272 >= 0 )
                                  {
                                    memcpy_0(v987, v270[5], *((unsigned int *)v270 + 8));
                                    v272 = RtlULongLongAdd(v987, *((unsigned int *)v270 + 8), &v987);
                                    if ( v272 >= 0 )
                                    {
                                      v865 = v277;
                                      v277 = 0LL;
                                      dwBytes_4 = v875;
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
                          v272 = -1073741801;
                        }
                      }
                      v18 = v272 | 0x10000000;
                      v824 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v965 = 0LL;
                      v922 = 0;
                      v281 = 0;
                      v957 = 0LL;
                      v923 = 0;
                      v877 = 8;
                      v282 = RtlUIntAdd(8LL, v845, &v877);
                      v18 = v282 | 0x10000000;
                      v824 = v282 | 0x10000000;
                      if ( v282 >= 0 )
                      {
                        v284 = (v877 + 7) & 0xFFFFFFF8;
                        if ( v284 >= v877 )
                        {
                          v895 = (v877 + 7) & 0xFFFFFFF8;
                          v285 = RtlUIntAdd(v284, v283, &v895);
                          v286 = v897;
                          v18 = v285;
                          v824 = v285;
                          if ( v285 >= 0 )
                            v286 = v895;
                          v897 = v286;
                        }
                        else
                        {
                          v18 = -1073741675;
                          v824 = -1073741675;
                        }
                        if ( v18 < 0 )
                          goto LABEL_555;
                        if ( !v835 || (unsigned int)v834 <= 1 )
                          goto LABEL_390;
                        v287 = (unsigned int *)v835;
                        v828 = v835;
                        while ( 1 )
                        {
                          v288 = *v287;
                          v824 = RtlULongLongAdd(v287, 4LL, &v828);
                          v18 = v824;
                          if ( v824 < 0 )
                            break;
                          v824 = RtlULongLongAdd(v828, v288, &v828);
                          v18 = v824;
                          if ( v824 < 0 )
                            break;
                          v287 = (unsigned int *)v828;
                          if ( v289 != -1 )
                          {
                            v824 = RtlULongLongAdd(v828, 4LL, &v828);
                            v18 = v824;
                            if ( v824 >= 0 )
                            {
                              v291 = v828;
                              v922 = v290;
                              if ( !v290 )
                                v291 = 0LL;
                              v965 = v291;
                            }
                            break;
                          }
                        }
                        if ( v18 < 0 )
                          goto LABEL_555;
                        if ( (unsigned int)v834 > 2 )
                        {
                          v292 = (unsigned int *)v835;
                          v828 = v835;
                          while ( 1 )
                          {
                            v293 = *v292;
                            v824 = RtlULongLongAdd(v292, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              break;
                            v824 = RtlULongLongAdd(v828, v293, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              break;
                            v292 = (unsigned int *)v828;
                            if ( (unsigned int)(v295 + 1) >= 2 )
                            {
                              v824 = RtlULongLongAdd(v828, 4LL, &v828);
                              v18 = v824;
                              if ( v824 >= 0 )
                              {
                                v297 = v828;
                                v281 = v296;
                                v923 = v296;
                                if ( !v296 )
                                  v297 = 0LL;
                                v957 = v297;
                              }
                              break;
                            }
                          }
                          if ( v18 < 0 )
                            goto LABEL_555;
                          dwBytes = 4;
                          v824 = RtlUIntAdd(4LL, v294, &dwBytes);
                          v18 = v824;
                          if ( v824 < 0
                            || (v824 = RtlUIntAdd(dwBytes, v298, &dwBytes), v18 = v824, v824 < 0)
                            || (v824 = RtlUIntAdd(dwBytes, v299, &dwBytes), v18 = v824, v824 < 0)
                            || (v824 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v18 = v824, v824 < 0) )
                          {
                            v300 = v898;
                          }
                          else
                          {
                            v18 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                            v824 = v18;
                            v300 = v898;
                            if ( v18 >= 0 )
                              v300 = dwBytes;
                            v898 = v300;
                          }
                          if ( v18 < 0 )
                            goto LABEL_555;
                          if ( v300 > 0x400000 )
                          {
                            v18 = -2147418113;
LABEL_417:
                            v824 = v18;
                            goto LABEL_555;
                          }
                          v855 = v300;
                        }
                        else
                        {
LABEL_390:
                          v18 = -1073741811;
                          v824 = -1073741811;
                        }
                      }
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v301 = v855;
                      v302 = GetProcessHeap();
                      v303 = (unsigned int *)HeapAlloc(v302, 8u, v301);
                      if ( v303 )
                      {
                        v304 = v303;
                        v836 = (size_t)v303;
                        v18 = 0x10000000;
                      }
                      else
                      {
                        v18 = -805306345;
                        v304 = 0LL;
                      }
                      v824 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      if ( !v865 || !v304 )
                      {
                        v18 = -2147024809;
                        goto LABEL_417;
                      }
                      v976[0] = v865;
                      v977 = dwBytes_4;
                      v978 = v855;
                      v976[1] = v304;
                      v979 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v305 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v306 = ((__int64 (__fastcall *)(__int64, _QWORD *))v305)(134LL, v976);
                        v307 = v855;
                        v18 = v306 | 0x10000000;
                        if ( v306 >= 0 )
                          v307 = v978;
                        v855 = v307;
                      }
                      else
                      {
                        v308 = GetLastError();
                        v824 = v308;
                        v18 = v308;
                        if ( v308 > 0 )
                        {
                          v18 = (unsigned __int16)v308 | 0x80070000;
                          v824 = v18;
                        }
                        v307 = v855;
                        if ( v18 < 0 )
                        {
LABEL_414:
                          if ( v18 == -805306333 )
                          {
                            v18 = -2147024774;
                            goto LABEL_417;
                          }
                          if ( v18 >= 0 )
                          {
                            v828 = 0LL;
                            if ( (unsigned int)v307 < 4 )
                            {
                              v309 = -1073741762;
                              goto LABEL_475;
                            }
                            v310 = *v304;
                            v311 = v304 + 1;
                            if ( v304 + 1 < v304 )
                              goto LABEL_473;
                            if ( (int)v307 - 4 >= (unsigned int)v310 )
                            {
                              v312 = (unsigned int *)((char *)v311 + v310);
                              v853 = (char *)v311 + v310;
                              if ( (unsigned int *)((char *)v311 + v310) < v311 || (unsigned int)v310 >= 0xFFFFFFFC )
                                goto LABEL_473;
                              if ( (unsigned int)(v307 - (v310 + 4)) >= 4 )
                              {
                                v313 = *v312;
                                v314 = v312 + 1;
                                if ( v312 + 1 < v312 )
                                  goto LABEL_473;
                                v315 = v310 + 8;
                                if ( (int)v310 + 8 < (unsigned int)(v310 + 4) )
                                  goto LABEL_473;
                                if ( (unsigned int)v307 - v315 >= (unsigned int)v313 )
                                {
                                  v316 = (unsigned int *)((char *)v314 + v313);
                                  if ( (unsigned int *)((char *)v314 + v313) < v314 )
                                    goto LABEL_473;
                                  v317 = v313 + v315;
                                  if ( (unsigned int)v313 + v315 < v315 )
                                    goto LABEL_473;
                                  if ( (unsigned int)v307 - v317 >= 4 )
                                  {
                                    v318 = *v316;
                                    v879 = v316 + 1;
                                    if ( v316 + 1 < v316 )
                                      goto LABEL_473;
                                    v319 = v317 + 4;
                                    if ( v317 + 4 < v317 )
                                      goto LABEL_473;
                                    if ( (unsigned int)v307 - v319 >= (unsigned int)v318 )
                                    {
                                      if ( (unsigned int)v318 + v319 >= v319 )
                                      {
                                        if ( (_DWORD)v307 == (_DWORD)v318 + v319
                                          && (unsigned int)(v310 + v318 + v313) + 12LL == (unsigned int)v307 )
                                        {
                                          v320 = GetProcessHeap();
                                          v321 = HeapAlloc(v320, 8u, 0x30uLL);
                                          if ( !v321 )
                                          {
                                            v309 = -1073741801;
LABEL_463:
                                            v180 = (size_t *)v828;
                                            v337 = 0LL;
                                            if ( v309 < 0 )
                                            {
                                              v337 = v828;
                                              v180 = 0LL;
                                            }
                                            v832 = v180;
                                            if ( v337 )
                                            {
                                              v338 = (void *)v337[1];
                                              if ( v338 )
                                              {
                                                v339 = GetProcessHeap();
                                                HeapFree(v339, 0, v338);
                                                v337[1] = 0LL;
                                              }
                                              v340 = (void *)v337[3];
                                              if ( v340 )
                                              {
                                                v341 = GetProcessHeap();
                                                HeapFree(v341, 0, v340);
                                                v337[3] = 0LL;
                                              }
                                              v342 = (void *)v337[5];
                                              if ( v342 )
                                              {
                                                v343 = GetProcessHeap();
                                                HeapFree(v343, 0, v342);
                                                v337[5] = 0LL;
                                              }
                                              v344 = GetProcessHeap();
                                              HeapFree(v344, 0, v337);
                                              v832 = v180;
                                            }
LABEL_475:
                                            v18 = v309 | 0x10000000;
                                            v824 = v18;
                                            if ( v18 < 0 )
                                              goto LABEL_555;
                                            v887 = 0LL;
                                            v345 = 0LL;
                                            v931 = 0LL;
                                            if ( !v180 )
                                            {
                                              v18 = -805306355;
                                              goto LABEL_417;
                                            }
                                            v346 = (unsigned __int8 *)v180[1];
                                            v893 = v346;
                                            if ( !v346 )
                                            {
                                              v18 = -805306355;
LABEL_553:
                                              v824 = v18;
LABEL_554:
                                              v180 = v832;
                                              goto LABEL_555;
                                            }
                                            if ( !*(_DWORD *)v832 )
                                            {
                                              v18 = -805306355;
                                              v180 = v832;
                                              v824 = -805306355;
                                              goto LABEL_555;
                                            }
                                            v347 = *(unsigned int *)v832;
                                            dwBytes_4 = 0;
                                            if ( v347 )
                                            {
                                              v348 = v347 - 8;
                                              v853 = (void *)v348;
                                              v349 = DirectUI::HAlloc((DirectUI *)v348, v307);
                                              v351 = 0;
                                              v879 = v349;
                                              v352 = (DirectUI *)v349;
                                              if ( v349 )
                                              {
                                                v987 = (void *)0x7F1137FAB69605ELL;
                                                v843 = 0;
                                                LOBYTE(v350) = 0;
                                                v830 = 0;
                                                v353 = v346;
                                                v354 = v349;
                                                v355 = 0;
                                                v356 = v348 & 7;
                                                if ( (v348 & 7) != 0 )
                                                {
                                                  v838 = -1;
                                                  v825 = 0;
                                                  v837 = 0;
                                                  v357 = 56;
                                                  do
                                                  {
                                                    v358 = *v353++;
                                                    if ( v351 >= 4 )
                                                    {
                                                      v359 = (v358 << v357) | v825;
                                                      v825 = v359;
                                                    }
                                                    else
                                                    {
                                                      v359 = v825;
                                                      v355 |= v358 << (v357 - 32);
                                                    }
                                                    ++v351;
                                                    v357 -= 8;
                                                  }
                                                  while ( v351 < (int)v356 );
                                                  v837 = v355;
                                                  v355 ^= 0x92F65A5u;
                                                  v843 = v355;
                                                  v360 = v359 ^ 0x699A899C;
                                                  v361 = 0;
                                                  v838 = v359 ^ 0x699A899C;
                                                  if ( (v348 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v361 >= 4 )
                                                      {
                                                        v360 = __ROL4__(v360, 8);
                                                        v362 = v360;
                                                      }
                                                      else
                                                      {
                                                        v355 = __ROL4__(v355, 8);
                                                        v362 = v355;
                                                      }
                                                      ++v361;
                                                      *v354++ = v362;
                                                    }
                                                    while ( v361 < (int)v356 );
                                                    v355 = v843;
                                                    v360 = v838;
                                                  }
                                                  if ( v356 <= 4 )
                                                  {
                                                    v363 = 0;
                                                    v838 = 0;
                                                    if ( v356 < 4 )
                                                    {
                                                      v355 = v355 >> (8 * (4 - v356)) << (8 * (4 - v356));
                                                      v843 = v355;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v363 = v360 >> (8 * (8 - v356)) << (8 * (8 - v356));
                                                    v838 = v363;
                                                  }
                                                }
                                                else
                                                {
                                                  v825 = -1;
                                                  v363 = 0;
                                                  v837 = 0;
                                                  v838 = 0;
                                                }
                                                v851 = v348 >> 3;
                                                if ( v348 >> 3 )
                                                {
                                                  v350 = (void *)HIDWORD(v987);
                                                  v364 = v354 + 7;
                                                  v365 = v851;
                                                  v366 = v353 + 2;
                                                  v367 = v825;
                                                  v368 = v837;
                                                  v369 = HIDWORD(v987) ^ 0xAB69605E;
                                                  v845 = WORD2(v987);
                                                  v831 = WORD1(v987);
                                                  dwBytes = 24670;
                                                  do
                                                  {
                                                    v370 = v366[1] | ((*v366 | ((*(v366 - 1) | (*(v366 - 2) << 8)) << 8)) << 8);
                                                    v371 = v370 ^ v355;
                                                    v372 = v366[4] | ((v366[3] | (v366[2] << 8)) << 8);
                                                    v373 = v366[5];
                                                    v851 = (SIZE_T)(v366 + 8);
                                                    v374 = v373 | (v372 << 8);
                                                    v375 = v371 ^ v374 ^ v363 ^ v369;
                                                    v376 = (__ROL4__(v375, 10) + v845 * __ROL4__(v375 + 1419157410, 5)) ^ v371;
                                                    v377 = (WORD1(v987) * __ROR4__((_DWORD)v350 + v376, 9)
                                                          - __ROL4__(v376, 2)) ^ v375;
                                                    v378 = (dwBytes * (v377 - v845) - (v377 >> 13)) ^ v376;
                                                    v379 = (HIWORD(v987) * __ROL4__(v378 ^ WORD1(v987), 6)
                                                          - __ROL4__(v378, 2)) ^ v377;
                                                    v380 = ((_DWORD)v350 - (v379 ^ 0xAB69605E)) ^ v378;
                                                    v381 = (v831 * (v845 ^ v380)) ^ __ROR4__(v380, 6) ^ v379;
                                                    v382 = (__ROL4__(v381, 2)
                                                          + dwBytes * __ROR4__((_DWORD)v350 + v381, 15)) ^ v380;
                                                    v383 = (HIWORD(v987) * __ROR4__(v382 + 1419157410, 14)
                                                          - __ROL4__(v382, 8)) ^ v381;
                                                    v384 = __ROR4__(v383, 10) ^ (v845 * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ v382;
                                                    v385 = (v384 >> 10) ^ (WORD1(v987) * (v384 ^ HIWORD(v987))) ^ v383;
                                                    v386 = (HIWORD(v987) * (dwBytes + __ROR4__(~v385, 5))) ^ v384;
                                                    v387 = v385 ^ (v386 - HIWORD(v987)) ^ 0xAB69605E;
                                                    v388 = ((v387 >> 2) + v845 * __ROL4__(v387 ^ HIWORD(v987), 2)) ^ v386;
                                                    v389 = (__ROL4__(v388, 7)
                                                          + WORD1(v987) * __ROR4__(v388 - (_DWORD)v350, 6)) ^ v387;
                                                    v390 = (dwBytes * (v845 ^ v389) + __ROR4__(v389, 9)) ^ v388;
                                                    v391 = (__ROL4__(v390, 7)
                                                          + HIWORD(v987) * __ROL4__(v390 ^ WORD1(v987), 5)) ^ v389;
                                                    v392 = v369 ^ v390 ^ v391;
                                                    v393 = (v845 * (__ROR4__(v392, 3) - WORD1(v987))) ^ v391;
                                                    v394 = (dwBytes * __ROR4__(v393 - (_DWORD)v350, 1)
                                                          - __ROR4__(v393, 6)) ^ v392;
                                                    v395 = (__ROL4__(v394, 14)
                                                          + HIWORD(v987) * __ROL4__(v394 - 1419157410, 3)) ^ v393;
                                                    v396 = (v845 * __ROL4__(v395 - 1419157410, 15) - __ROR4__(v395, 14)) ^ v394;
                                                    v397 = (v396 >> 3) ^ (WORD1(v987) * (v396 ^ dwBytes)) ^ v395;
                                                    v838 = v367 ^ v397;
                                                    v367 = v374;
                                                    v398 = v368 ^ __ROL4__(v397, 2) ^ (dwBytes
                                                                                     * __ROL4__(
                                                                                         v397 ^ (unsigned int)v350,
                                                                                         4));
                                                    v368 = v370;
                                                    v399 = v398 ^ v396;
                                                    v366 = (unsigned __int8 *)v851;
                                                    v843 = v399;
                                                    *(v364 - 4) = v399;
                                                    v843 = __ROR4__(v843, 8);
                                                    *v364 = v838;
                                                    v364 += 8;
                                                    v838 = __ROR4__(v838, 8);
                                                    *(v364 - 13) = v843;
                                                    v843 = __ROR4__(v843, 8);
                                                    *(v364 - 9) = v838;
                                                    v838 = __ROR4__(v838, 8);
                                                    *(v364 - 14) = v843;
                                                    v843 = __ROR4__(v843, 8);
                                                    *(v364 - 10) = v838;
                                                    v838 = __ROR4__(v838, 8);
                                                    *(v364 - 15) = v843;
                                                    *(v364 - 11) = v838;
                                                    v355 = __ROR4__(v843, 8);
                                                    v363 = __ROR4__(v838, 8);
                                                    v843 = v355;
                                                    v838 = v363;
                                                    --v365;
                                                  }
                                                  while ( v365 );
                                                  LOBYTE(v350) = v830;
                                                  cx.cx = (int)v866;
                                                  v348 = (unsigned __int64)v853;
                                                  v352 = (DirectUI *)v879;
                                                }
                                                for ( j = 0LL; j < v348; ++j )
                                                  LOBYTE(v350) = *((_BYTE *)v352 + j) ^ (unsigned __int8)v350;
                                                if ( (unsigned __int8)v350 == *(_QWORD *)((char *)v893 + v348) )
                                                {
                                                  v345 = v352;
                                                  v887 = v352;
                                                  v931 = v348;
                                                  v352 = 0LL;
                                                  v401 = dwBytes_4;
                                                }
                                                else
                                                {
                                                  v345 = v887;
                                                  v401 = -1073425151;
                                                }
                                                if ( v352 )
                                                {
                                                  DirectUI::HFree(v352, v350);
                                                  v345 = v887;
                                                }
                                                if ( v401 >= 0 )
                                                {
                                                  v402 = v931;
                                                  v18 = 0x10000000;
                                                  pcchLength = (size_t)v345;
                                                  v345 = 0LL;
                                                  v874 = v931;
                                                  v887 = 0LL;
                                                  goto LABEL_515;
                                                }
                                              }
                                              else
                                              {
                                                v345 = v887;
                                              }
                                            }
                                            v402 = v874;
                                            v18 = -805306367;
LABEL_515:
                                            v824 = v18;
                                            if ( v345 )
                                            {
                                              v403 = GetProcessHeap();
                                              HeapFree(v403, 0, v345);
                                              v402 = v874;
                                              v887 = 0LL;
                                            }
                                            if ( v18 < 0 )
                                              goto LABEL_554;
                                            dwBytes = 0;
                                            v828 = (void *)pcchLength;
                                            if ( v402 >= 4 )
                                            {
                                              dwBytes_4 = *(_DWORD *)pcchLength;
                                              v404 = RtlULongLongAdd(pcchLength, 4LL, &v828);
                                              if ( v404 < 0 )
                                                goto LABEL_552;
                                              v404 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                              if ( v404 < 0 )
                                                goto LABEL_552;
                                              if ( v405 - dwBytes >= 4 )
                                              {
                                                v406 = *(unsigned int *)v828;
                                                v404 = RtlULongLongAdd(v828, 4LL, &v828);
                                                if ( v404 < 0 )
                                                  goto LABEL_552;
                                                v404 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v404 < 0 )
                                                  goto LABEL_552;
                                                if ( v407 - dwBytes >= (unsigned int)v406 )
                                                {
                                                  v404 = RtlUIntAdd(dwBytes, (unsigned int)v406, &dwBytes);
                                                  if ( v404 < 0 )
                                                    goto LABEL_552;
                                                  v411 = v828;
                                                  if ( v409 + (unsigned __int64)v408 >= (unsigned __int64)v828 + v406
                                                    && v408 + v409 - v406 - (unsigned __int64)v828 < 8 )
                                                  {
                                                    v845 = (unsigned int)v410;
                                                    v412 = v410;
                                                    v828 = v410;
                                                    v404 = (int)v410;
                                                    if ( !v411 )
                                                    {
LABEL_541:
                                                      if ( (_DWORD)v406 )
                                                      {
                                                        v420 = GetProcessHeap();
                                                        v412 = HeapAlloc(v420, 8u, v406);
                                                        v828 = v412;
                                                        if ( !v412 )
                                                        {
                                                          v404 = -1073741801;
                                                          goto LABEL_549;
                                                        }
                                                        v404 = 0;
                                                      }
                                                      if ( v411 )
                                                      {
                                                        memcpy_0(v412, v411, v406);
                                                        v412 = v828;
                                                      }
                                                      v862 = v412;
                                                      v861 = __PAIR64__(v406, v845);
LABEL_549:
                                                      if ( v404 < 0 || dwBytes_4 == (_DWORD)v861 )
                                                        goto LABEL_552;
                                                      goto LABEL_551;
                                                    }
                                                    v404 = RtlULongLongAdd(v411, (unsigned int)v406, &v851);
                                                    if ( v404 < 0 )
                                                      goto LABEL_549;
                                                    v414 = v851;
                                                    if ( (unsigned __int64)v411 < v851 )
                                                    {
                                                      do
                                                      {
                                                        v404 = RtlULongLongAdd(v413, 4LL, &v851);
                                                        if ( v404 < 0 )
                                                          goto LABEL_552;
                                                        if ( v851 > v416 )
                                                          goto LABEL_544;
                                                        v417 = RtlUIntAdd(4LL, *v415, &v831);
                                                        v404 = v417;
                                                        if ( v417 >= 0 )
                                                          v419 = v831;
                                                        v924 = v419;
                                                        if ( v417 < 0 )
                                                          goto LABEL_552;
                                                        v404 = RtlULongLongAdd(v418, v419, &v853);
                                                        if ( v404 < 0 )
                                                          goto LABEL_552;
                                                        v413 = v853;
                                                        if ( (unsigned __int64)v853 > v414 )
                                                          goto LABEL_544;
                                                        ++v845;
                                                      }
                                                      while ( (unsigned __int64)v853 < v414 );
                                                    }
                                                    if ( v413 == (void *)v414 )
                                                    {
                                                      v412 = v828;
                                                      goto LABEL_541;
                                                    }
LABEL_544:
                                                    v404 = -1073741811;
LABEL_552:
                                                    v18 = v404 | 0x10000000;
                                                    goto LABEL_553;
                                                  }
                                                }
                                              }
                                            }
LABEL_551:
                                            v404 = -1073741762;
                                            goto LABEL_552;
                                          }
                                          if ( v836 == -4LL )
                                          {
                                            *(_DWORD *)v321 = 0;
                                            v321[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v321 = v310;
                                            v322 = GetProcessHeap();
                                            v323 = HeapAlloc(v322, 8u, v310);
                                            if ( !v323 )
                                              goto LABEL_444;
                                            v321[1] = v323;
                                            memcpy_0(v323, (const void *)(v836 + 4), v310);
                                          }
                                          v324 = (char *)v853 + 4;
                                          if ( v853 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v321 + 4) = 0;
                                            v321[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v321 + 4) = v313;
                                            v325 = GetProcessHeap();
                                            v326 = HeapAlloc(v325, 8u, v313);
                                            if ( !v326 )
                                              goto LABEL_444;
                                            v321[3] = v326;
                                            memcpy_0(v326, v324, v313);
                                          }
                                          v327 = v879;
                                          if ( !v879 )
                                          {
                                            *((_DWORD *)v321 + 8) = 0;
                                            v321[5] = 0LL;
                                            goto LABEL_454;
                                          }
                                          *((_DWORD *)v321 + 8) = v318;
                                          v328 = GetProcessHeap();
                                          v329 = HeapAlloc(v328, 8u, v318);
                                          if ( v329 )
                                          {
                                            v321[5] = v329;
                                            memcpy_0(v329, v327, v318);
LABEL_454:
                                            v828 = v321;
                                            v309 = 0;
                                            v321 = 0LL;
LABEL_455:
                                            if ( v321 )
                                            {
                                              v330 = (void *)v321[1];
                                              if ( v330 )
                                              {
                                                v331 = GetProcessHeap();
                                                HeapFree(v331, 0, v330);
                                                v321[1] = 0LL;
                                              }
                                              v332 = (void *)v321[3];
                                              if ( v332 )
                                              {
                                                v333 = GetProcessHeap();
                                                HeapFree(v333, 0, v332);
                                                v321[3] = 0LL;
                                              }
                                              v334 = (void *)v321[5];
                                              if ( v334 )
                                              {
                                                v335 = GetProcessHeap();
                                                HeapFree(v335, 0, v334);
                                                v321[5] = 0LL;
                                              }
                                              v336 = GetProcessHeap();
                                              HeapFree(v336, 0, v321);
                                            }
                                            goto LABEL_463;
                                          }
LABEL_444:
                                          v309 = -1073741801;
                                          goto LABEL_455;
                                        }
                                        goto LABEL_440;
                                      }
LABEL_473:
                                      v309 = -1073741675;
                                      goto LABEL_474;
                                    }
                                  }
                                }
                              }
                            }
LABEL_440:
                            v309 = -1073741762;
LABEL_474:
                            v180 = v832;
                            goto LABEL_475;
                          }
LABEL_555:
                          v421 = v856;
                          if ( v856 )
                          {
                            v422 = GetProcessHeap();
                            HeapFree(v422, 0, v421);
                          }
                          v423 = v903;
                          if ( v903 )
                          {
                            v424 = (void *)*((_QWORD *)v903 + 1);
                            if ( v424 )
                            {
                              v425 = GetProcessHeap();
                              HeapFree(v425, 0, v424);
                              v423[1] = 0LL;
                            }
                            v426 = (void *)v423[3];
                            if ( v426 )
                            {
                              v427 = GetProcessHeap();
                              HeapFree(v427, 0, v426);
                              v423[3] = 0LL;
                            }
                            v428 = (void *)v423[5];
                            if ( v428 )
                            {
                              v429 = GetProcessHeap();
                              HeapFree(v429, 0, v428);
                              v423[5] = 0LL;
                            }
                            v430 = GetProcessHeap();
                            HeapFree(v430, 0, v423);
                            v423 = 0LL;
                            v903 = 0LL;
                          }
                          v431 = v865;
                          if ( v865 )
                          {
                            v432 = GetProcessHeap();
                            HeapFree(v432, 0, v431);
                          }
                          v433 = (void *)v836;
                          if ( v836 )
                          {
                            v434 = GetProcessHeap();
                            HeapFree(v434, 0, v433);
                          }
                          if ( v180 )
                          {
                            v435 = (void *)v180[1];
                            if ( v435 )
                            {
                              v436 = GetProcessHeap();
                              HeapFree(v436, 0, v435);
                              v180[1] = (size_t)v423;
                            }
                            v437 = (void *)v180[3];
                            if ( v437 )
                            {
                              v438 = GetProcessHeap();
                              HeapFree(v438, 0, v437);
                              v180[3] = (size_t)v423;
                            }
                            v439 = (void *)v180[5];
                            if ( v439 )
                            {
                              v440 = GetProcessHeap();
                              HeapFree(v440, 0, v439);
                              v180[5] = (size_t)v423;
                            }
                            v441 = GetProcessHeap();
                            HeapFree(v441, 0, v180);
                          }
                          v442 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v443 = GetProcessHeap();
                            HeapFree(v443, 0, v442);
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( !(_DWORD)v861 )
                            goto LABEL_586;
                          if ( v862 )
                          {
                            pcchLength = (size_t)v862;
                            v824 = RtlULongLongAdd(v862, 4LL, &pcchLength);
                            v18 = v824;
                            if ( v824 < 0 )
                            {
                              v444 = v925;
                              v445 = v958;
                            }
                            else
                            {
                              v445 = (int *)pcchLength;
                              v925 = v444;
                              if ( !v444 )
                                v445 = 0LL;
                              v958 = v445;
                            }
                            if ( v824 < 0 )
                              goto LABEL_675;
                            if ( v444 != 4 )
                              goto LABEL_135;
                            v863 = *v445;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v824 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v18 = v863;
                          if ( v863 == -805306333 )
                            v18 = -2147024774;
                          v824 = v18;
                          v863 = v18;
                          if ( v18 != -2147024774 && v18 < 0 )
                            goto LABEL_675;
                          if ( (_DWORD)v861 != 6 )
                          {
LABEL_586:
                            v18 = -1073425151;
                            goto LABEL_674;
                          }
                          if ( v862 )
                          {
                            v446 = v862;
                            v828 = v862;
                            do
                            {
                              v824 = RtlULongLongAdd(v446, 4LL, &v828);
                              v18 = v824;
                              if ( v824 < 0 )
                                goto LABEL_608;
                              v824 = RtlULongLongAdd(v828, v447, &v828);
                              v18 = v824;
                              if ( v824 < 0 )
                                goto LABEL_608;
                              v446 = v828;
                            }
                            while ( v448 == -1 );
                            v824 = RtlULongLongAdd(v828, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                            {
LABEL_608:
                              v449 = v926;
                              v450 = v956;
                              goto LABEL_609;
                            }
                            v450 = v828;
                            v926 = v449;
                            if ( !v449 )
                              v450 = 0LL;
                            v956 = v450;
LABEL_609:
                            if ( v18 < 0 )
                              goto LABEL_675;
                            if ( v449 != 8 )
                              goto LABEL_135;
                            v966 = *v450;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v824 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( v862 )
                          {
                            v451 = v862;
                            v828 = v862;
                            do
                            {
                              v824 = RtlULongLongAdd(v451, 4LL, &v828);
                              v18 = v824;
                              if ( v824 < 0 )
                                goto LABEL_623;
                              v824 = RtlULongLongAdd(v828, v452, &v828);
                              v18 = v824;
                              if ( v824 < 0 )
                                goto LABEL_623;
                              v451 = v828;
                            }
                            while ( (unsigned int)(v453 + 1) < 2 );
                            v824 = RtlULongLongAdd(v828, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                            {
LABEL_623:
                              v454 = v927;
                              v455 = v952;
                              goto LABEL_624;
                            }
                            v455 = v828;
                            v927 = v454;
                            if ( !v454 )
                              v455 = 0LL;
                            v952 = v455;
LABEL_624:
                            if ( v18 < 0 )
                              goto LABEL_675;
                            if ( v454 != 4 )
                              goto LABEL_135;
                            v905 = *v455;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v824 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( !v862 )
                          {
                            v18 = -1073741811;
                            goto LABEL_674;
                          }
                          v456 = v862;
                          v828 = v862;
                          while ( 1 )
                          {
                            v824 = RtlULongLongAdd(v456, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              break;
                            v824 = RtlULongLongAdd(v828, v457, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              break;
                            v456 = v828;
                            if ( (unsigned int)(v458 + 1) >= 3 )
                            {
                              v824 = RtlULongLongAdd(v828, 4LL, &v828);
                              v18 = v824;
                              if ( v824 >= 0 )
                              {
                                v460 = v828;
                                v928 = v459;
                                if ( !v459 )
                                  v460 = 0LL;
                                v945 = v460;
                              }
                              break;
                            }
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v461 = (unsigned int *)v862;
                          v828 = v862;
                          do
                          {
                            v462 = *v461;
                            v824 = RtlULongLongAdd(v461, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              goto LABEL_647;
                            v824 = RtlULongLongAdd(v828, v462, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              goto LABEL_647;
                            v461 = (unsigned int *)v828;
                          }
                          while ( (unsigned int)(v463 + 1) < 4 );
                          v824 = RtlULongLongAdd(v828, 4LL, &v828);
                          v18 = v824;
                          if ( v824 < 0 )
                          {
LABEL_647:
                            v464 = v916;
                            v465 = v944;
                            goto LABEL_648;
                          }
                          v465 = (unsigned int *)v828;
                          v916 = v464;
                          if ( !v464 )
                            v465 = 0LL;
                          v944 = v465;
LABEL_648:
                          if ( v18 < 0 )
                          {
                            v466 = v929;
                          }
                          else
                          {
                            if ( v464 != 4 )
                              goto LABEL_135;
                            v466 = *v465;
                            v929 = *v465;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v467 = (unsigned int *)v862;
                          v828 = v862;
                          do
                          {
                            v468 = *v467;
                            v824 = RtlULongLongAdd(v467, 4LL, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              goto LABEL_661;
                            v824 = RtlULongLongAdd(v828, v468, &v828);
                            v18 = v824;
                            if ( v824 < 0 )
                              goto LABEL_661;
                            v467 = (unsigned int *)v828;
                          }
                          while ( (unsigned int)(v471 + 1) < 5 );
                          v824 = RtlULongLongAdd(v828, 4LL, &v828);
                          v18 = v824;
                          if ( v824 < 0 )
                          {
LABEL_661:
                            v472 = v904;
                            v473 = v943;
                            goto LABEL_662;
                          }
                          v473 = v828;
                          v904 = v472;
                          if ( !v472 )
                            v473 = 0LL;
                          v943 = v473;
LABEL_662:
                          if ( v18 < 0 )
                          {
                            v474 = v899;
LABEL_666:
                            if ( v18 >= 0 )
                            {
                              if ( v932 == v966 )
                              {
                                v891 = v466;
                                v869 = v474;
                                v892 = v905;
                                if ( v466 > 4 || v469 > 4 )
                                {
                                  v18 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v938, v470, v469);
                                  if ( v863 )
                                    v18 = v863;
                                }
                                goto LABEL_674;
                              }
                              goto LABEL_586;
                            }
LABEL_675:
                            v53 = v829;
                            goto LABEL_676;
                          }
                          if ( v472 == 4 )
                          {
                            v474 = *v473;
                            v899 = *v473;
                            goto LABEL_666;
                          }
LABEL_135:
                          v18 = -1073741789;
                          goto LABEL_674;
                        }
                        v18 = -2147467259;
                      }
                      v824 = v18;
                      goto LABEL_414;
                    }
                  }
LABEL_239:
                  if ( v18 < 0 )
                    goto LABEL_675;
                  goto LABEL_240;
                }
                v157 = (unsigned int *)v835;
                v836 = (size_t)v835;
                if ( (_DWORD)v834 )
                {
                  do
                  {
                    v158 = RtlUIntAdd((unsigned int)v115, *v157, &dwBytes_4);
                    v824 = v158;
                    v18 = v158;
                    if ( v158 >= 0 )
                      v160 = dwBytes_4;
                    v878 = v160;
                    if ( v158 < 0 )
                      goto LABEL_239;
                    v824 = RtlULongLongAdd(v159, v160, &v836);
                    v18 = v824;
                    if ( v824 < 0 )
                      goto LABEL_239;
                    v157 = (unsigned int *)v836;
                  }
                  while ( v161 + 1 < (unsigned int)v834 );
                }
                v824 = RtlULongLongAdd(v157, v115, &v852);
                v18 = v824;
                if ( v824 < 0 )
                  goto LABEL_239;
                if ( v162 + 2 <= (_DWORD *)((char *)v835 + HIDWORD(v834)) )
                {
                  v163 = v852;
                  *v162 = v115;
                  *v163 = v868;
                  LODWORD(v834) = v834 + 1;
                  goto LABEL_239;
                }
LABEL_229:
                v18 = -1073741789;
                v824 = -1073741789;
                goto LABEL_675;
              }
            }
          }
          if ( v18 < 0 )
            goto LABEL_675;
          goto LABEL_223;
        }
LABEL_124:
        v18 = -1073741762;
        goto LABEL_674;
      }
      v118 = (unsigned int *)v835;
      v836 = (size_t)v835;
      if ( (_DWORD)v834 )
      {
        while ( 1 )
        {
          v119 = RtlUIntAdd(4LL, *v118, &dwBytes_4);
          v824 = v119;
          v18 = v119;
          if ( v119 >= 0 )
            v122 = dwBytes_4;
          v884 = v122;
          if ( v119 < 0 )
            break;
          v824 = RtlULongLongAdd(v121, v122, &v836);
          v18 = v824;
          if ( v824 < 0 )
            goto LABEL_164;
          v118 = (unsigned int *)v836;
          if ( v123 + 1 >= (unsigned int)v834 )
            goto LABEL_161;
        }
        v115 = v120;
        goto LABEL_165;
      }
LABEL_161:
      v824 = RtlULongLongAdd(v118, 4LL, &v852);
      v18 = v824;
      if ( v824 >= 0 )
      {
        if ( (char *)v124 + v62 + 4 > (char *)v835 + HIDWORD(v834) )
          goto LABEL_135;
        v125 = v856;
        v126 = v852;
        *v124 = v62;
        memcpy_0(v126, v125, v62);
        LODWORD(v834) = v834 + 1;
      }
    }
    else
    {
      v18 = -1073741811;
      v824 = -1073741811;
    }
LABEL_164:
    v115 = 4LL;
    goto LABEL_165;
  }
  v18 = -2147024882;
LABEL_1090:
  v513 = v876;
LABEL_71:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v867);
  if ( v18 >= 0 )
  {
    if ( v513 == 4 )
    {
      v995 = *v921;
      goto LABEL_31;
    }
  }
  else
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
LABEL_1092:
        v864 = v18;
        goto LABEL_31;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_1092;
    }
    if ( v18 != -2147024774 )
      goto LABEL_1092;
  }
  v864 = -1073418210;
LABEL_31:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v921);
  if ( v864 >= 0 && !v995 || v51 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v991.cy;
  }
  else
  {
    cy = 0;
    v991.cx = 0;
    v991.cy = 0;
    v1007[0] = 0;
  }
  v1002 = 4;
  v20 = v1000.cy + cy + v51;
  v21 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v994,
          &v1002);
  v22 = v21;
  if ( v21 > 0 )
    v22 = (unsigned __int16)v21 | 0x80070000;
  v23 = v994;
  if ( v22 < 0 )
    v23 = 0;
  v994 = v23;
  if ( v23 )
  {
    if ( cx.cx < v990.cx )
      cx.cx = v990.cx;
    v20 += v990.cy;
  }
  v24 = v4->right - 5;
  v25 = v4->bottom - v20 - 5;
  Layout = GetLayout(v5);
  rect.top = v25;
  rect.bottom = v25 + psizl.cy;
  rect.right = v24;
  rect.left = v24 - cx.cx;
  SetTextAlign(v5, (2 * !(Layout & 1)) | 8);
  v27 = -1LL;
  do
    ++v27;
  while ( Buffer[v27] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v27 )
  {
    v30 = GetLayout(v5);
    if ( v30 != -1 && (v30 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, bottom, 0, &rect, Buffer, v27, 0LL);
  v31 = rect.bottom + 1 + v1000.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v31;
  v32 = -1LL;
  do
    ++v32;
  while ( String[v32] );
  v33 = rect.right;
  if ( (_DWORD)v32 )
  {
    v34 = GetLayout(v5);
    if ( v34 != -1 && (v34 & 1) != 0 )
      --v33;
  }
  ExtTextOutW(v5, v33, v31, 0, &rect, String, v32, 0LL);
  v35 = rect.bottom + 1 + v997.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v35;
  v36 = -1LL;
  do
    ++v36;
  while ( v1005[v36] );
  v37 = rect.right;
  if ( (_DWORD)v36 )
  {
    v821 = GetLayout(v5);
    if ( v821 != -1 && (v821 & 1) != 0 )
      --v37;
  }
  ExtTextOutW(v5, v37, v35, 0, &rect, v1005, v36, 0LL);
  v38 = rect.bottom + 1 + v996.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v38;
  v39 = -1LL;
  do
    ++v39;
  while ( v1006[v39] );
  v40 = rect.right;
  if ( (_DWORD)v39 )
  {
    v822 = GetLayout(v5);
    if ( v822 != -1 && (v822 & 1) != 0 )
      --v40;
  }
  ExtTextOutW(v5, v40, v38, 0, &rect, v1006, v39, 0LL);
  v41 = rect.bottom + 1 + v991.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v41;
  v42 = -1LL;
  do
    ++v42;
  while ( v1007[v42] );
  v43 = rect.right;
  if ( (_DWORD)v42 )
  {
    v44 = GetLayout(v5);
    if ( v44 != -1 && (v44 & 1) != 0 )
      --v43;
  }
  ExtTextOutW(v5, v43, v41, 0, &rect, v1007, v42, 0LL);
  v999 = 4;
  rect.top = rect.bottom + 1;
  v45 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v992,
          &v999);
  v46 = v45;
  if ( v45 > 0 )
    v46 = (unsigned __int16)v45 | 0x80070000;
  v47 = v992;
  if ( v46 < 0 )
    v47 = 0;
  v992 = v47;
  if ( v47 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v990.cy + 1;
    v823 = RtlGetNtSystemRoot();
    do
      ++v9;
    while ( v823[v9] );
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v823, v9);
  }
  if ( h )
    SelectObject(v5, h);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
