/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B3130
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B278C (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800B2854 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x1800B2F78 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800B3024 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800B3960 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     SHExtTextOutW @ 0x1800D3434 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  __int64 *v181; // r10
  int v182; // r15d
  unsigned int v183; // eax
  unsigned int v184; // r14d
  HANDLE v185; // rax
  _DWORD *v186; // rax
  _DWORD *v187; // r14
  unsigned int v188; // r9d
  void *v189; // rcx
  HANDLE v190; // rax
  _QWORD *v191; // r13
  int v192; // r15d
  unsigned __int64 v193; // r15
  _BYTE *v194; // rax
  unsigned __int8 v195; // dl
  unsigned __int64 v196; // rcx
  _BYTE *v197; // r12
  int v198; // r11d
  unsigned __int8 *v199; // r9
  unsigned int v200; // r14d
  unsigned int v201; // eax
  int v202; // r11d
  char v203; // r10
  int v204; // r8d
  int v205; // ecx
  unsigned int v206; // r11d
  int v207; // ecx
  char v208; // r8
  unsigned __int8 *v209; // rcx
  int v210; // esi
  unsigned int v211; // ebx
  int v212; // edx
  unsigned int v213; // r13d
  char *v214; // r12
  int v215; // r10d
  int v216; // r9d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  unsigned int v222; // r8d
  int v223; // r11d
  int v224; // r8d
  int v225; // r11d
  int v226; // r8d
  int v227; // r11d
  int v228; // r8d
  unsigned int v229; // r11d
  unsigned int v230; // r8d
  int v231; // r11d
  int v232; // r8d
  int v233; // r11d
  int v234; // r8d
  int v235; // r11d
  int v236; // r8d
  int v237; // r11d
  int v238; // r8d
  unsigned int v239; // r11d
  int v240; // r8d
  _BYTE *v241; // rcx
  void *v242; // r12
  unsigned int v243; // r15d
  HANDLE v244; // rax
  _DWORD *v245; // rax
  _DWORD *v246; // r14
  HANDLE v247; // rax
  void *v248; // rax
  HANDLE v249; // rax
  _OWORD *v250; // rax
  HANDLE v251; // rax
  _QWORD *v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  void *v257; // r12
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // r14
  HANDLE v261; // rax
  void *v262; // r14
  HANDLE v263; // rax
  void *v264; // r14
  HANDLE v265; // rax
  void *v266; // r14
  HANDLE v267; // rax
  HANDLE v268; // rax
  const void **v269; // r12
  unsigned int v270; // r9d
  int v271; // r15d
  unsigned int v272; // r9d
  unsigned int v273; // eax
  unsigned int v274; // r14d
  HANDLE v275; // rax
  _DWORD *v276; // r14
  void *v277; // rcx
  void *v278; // rcx
  HANDLE v279; // rax
  unsigned int v280; // r14d
  int v281; // eax
  unsigned int v282; // ecx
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
  unsigned int v293; // r9d
  int v294; // r10d
  unsigned int v295; // r10d
  void *v296; // rax
  unsigned int v297; // ecx
  unsigned int v298; // r11d
  unsigned int v299; // eax
  unsigned int v300; // r14d
  HANDLE v301; // rax
  unsigned int *v302; // rax
  unsigned int *v303; // r14
  FARPROC v304; // rax
  int v305; // eax
  unsigned int v306; // edx
  signed int v307; // eax
  int v308; // r15d
  SIZE_T v309; // r13
  unsigned int *v310; // rcx
  unsigned int *v311; // r9
  SIZE_T v312; // r15
  unsigned int *v313; // rcx
  unsigned int v314; // r9d
  unsigned int *v315; // r10
  unsigned int v316; // r8d
  SIZE_T v317; // r12
  unsigned int v318; // ecx
  HANDLE v319; // rax
  _QWORD *v320; // r14
  HANDLE v321; // rax
  void *v322; // rax
  char *v323; // r13
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r12
  HANDLE v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  void *v333; // r12
  HANDLE v334; // rax
  HANDLE v335; // rax
  _QWORD *v336; // r14
  void *v337; // r12
  HANDLE v338; // rax
  void *v339; // r12
  HANDLE v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  HANDLE v343; // rax
  DirectUI *v344; // r14
  unsigned __int8 *v345; // r13
  __int64 v346; // r15
  unsigned __int64 v347; // r15
  void *v348; // rax
  void *v349; // rdx
  int v350; // r11d
  DirectUI *v351; // r12
  unsigned __int8 *v352; // r10
  _BYTE *v353; // r13
  unsigned int v354; // r14d
  unsigned int v355; // r8d
  char v356; // r9
  int v357; // eax
  int v358; // ecx
  unsigned int v359; // r9d
  int v360; // eax
  char v361; // cl
  int v362; // r9d
  _BYTE *v363; // r15
  SIZE_T v364; // r13
  unsigned __int8 *v365; // rcx
  int v366; // edi
  int v367; // ebx
  unsigned int v368; // r12d
  int v369; // r11d
  int v370; // r14d
  int v371; // r10d
  int v372; // eax
  int v373; // r10d
  int v374; // r8d
  int v375; // r14d
  unsigned int v376; // r8d
  int v377; // r14d
  int v378; // r8d
  unsigned int v379; // r14d
  int v380; // r8d
  int v381; // r14d
  int v382; // r8d
  unsigned int v383; // r14d
  int v384; // r8d
  int v385; // r14d
  unsigned int v386; // r9d
  int v387; // r14d
  int v388; // r9d
  int v389; // r14d
  int v390; // r9d
  int v391; // r8d
  int v392; // r9d
  int v393; // r8d
  int v394; // r9d
  unsigned int v395; // r8d
  int v396; // r9d
  int v397; // ecx
  int v398; // r8d
  unsigned __int64 j; // rax
  int v400; // r15d
  unsigned int v401; // r9d
  HANDLE v402; // rax
  int v403; // r15d
  int v404; // r9d
  SIZE_T v405; // r13
  int v406; // r9d
  unsigned int v407; // r9d
  __int64 v408; // r10
  void *v409; // r11
  void *v410; // r14
  void *v411; // rax
  void *v412; // r9
  SIZE_T v413; // r11
  unsigned int *v414; // r9
  SIZE_T v415; // r11
  int v416; // eax
  __int64 v417; // r9
  unsigned int v418; // r10d
  HANDLE v419; // rax
  void *v420; // r12
  HANDLE v421; // rax
  _QWORD *v422; // r12
  void *v423; // r14
  HANDLE v424; // rax
  void *v425; // r14
  HANDLE v426; // rax
  void *v427; // r14
  HANDLE v428; // rax
  HANDLE v429; // rax
  void *v430; // r14
  HANDLE v431; // rax
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // r14
  HANDLE v435; // rax
  void *v436; // r14
  HANDLE v437; // rax
  void *v438; // r14
  HANDLE v439; // rax
  HANDLE v440; // rax
  void *v441; // r14
  HANDLE v442; // rax
  int v443; // r9d
  int *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  _QWORD *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  LPVOID v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r10d
  void *v459; // r11
  unsigned int *v460; // rcx
  unsigned int v461; // r14d
  int v462; // r9d
  int v463; // r9d
  unsigned int *v464; // rax
  unsigned int v465; // r14d
  unsigned int *v466; // rcx
  unsigned int v467; // r12d
  unsigned int v468; // r10d
  const void *v469; // r11
  int v470; // r9d
  int v471; // r9d
  _DWORD *v472; // rax
  int v473; // ecx
  unsigned int *v474; // r11
  void *v475; // r14
  HANDLE v476; // rax
  void *v477; // r14
  HANDLE v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  void *v481; // r13
  HANDLE v482; // rax
  void *v483; // rax
  void *v484; // r14
  size_t v485; // r12
  HANDLE v486; // rax
  void *v487; // rax
  void *v488; // r14
  unsigned int v489; // r13d
  unsigned int v490; // r10d
  int v491; // eax
  unsigned int v492; // r10d
  int v493; // r9d
  int v494; // eax
  unsigned int v495; // r10d
  int v496; // r9d
  int v497; // eax
  int v498; // r9d
  unsigned int v499; // r14d
  HANDLE v500; // rax
  void *v501; // rax
  unsigned int *v502; // r9
  unsigned int v503; // r10d
  _DWORD *v504; // rcx
  int v505; // r9d
  void *v506; // rdi
  HANDLE v507; // rax
  void *v508; // rdi
  HANDLE v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  int v512; // edi
  unsigned int *v513; // r10
  __int64 v514; // r10
  unsigned int v515; // r9d
  int v516; // r11d
  int v517; // eax
  _DWORD *v518; // r10
  int v519; // r14d
  const void *v520; // rdx
  void *v521; // rcx
  unsigned int v522; // r10d
  unsigned int *v523; // r10
  __int64 v524; // r10
  unsigned int v525; // r9d
  int v526; // r11d
  int v527; // eax
  unsigned int *v528; // r10
  int v529; // r14d
  void *v530; // rdx
  void *v531; // rcx
  unsigned int v532; // r10d
  unsigned int *v533; // r10
  __int64 v534; // r10
  unsigned int v535; // r9d
  int v536; // r11d
  int v537; // eax
  _DWORD *v538; // r10
  _QWORD *v539; // rax
  __int64 v540; // rcx
  unsigned int v541; // r9d
  size_t *v542; // r13
  unsigned int v543; // r9d
  void *v544; // r10
  int v545; // r14d
  unsigned int v546; // eax
  unsigned int v547; // r14d
  HANDLE v548; // rax
  char *v549; // rax
  char *v550; // r12
  unsigned int v551; // r9d
  _DWORD *v552; // rcx
  HANDLE v553; // rax
  int v554; // r14d
  _QWORD *v555; // r13
  int v556; // r14d
  unsigned __int64 v557; // r12
  void *v558; // rax
  unsigned __int8 *v559; // r9
  unsigned __int8 v560; // dl
  unsigned __int64 v561; // rcx
  _BYTE *v562; // rcx
  unsigned int v563; // r14d
  int v564; // r11d
  unsigned int v565; // eax
  int v566; // r11d
  char v567; // r10
  unsigned int v568; // esi
  int v569; // r8d
  unsigned int v570; // r11d
  int v571; // r8d
  char v572; // r10
  _BYTE *v573; // rdx
  SIZE_T v574; // rsi
  unsigned __int8 *v575; // rcx
  int v576; // ebx
  unsigned int v577; // r13d
  int v578; // r12d
  int v579; // r10d
  int v580; // r9d
  int v581; // r11d
  int v582; // r8d
  int v583; // r11d
  int v584; // r8d
  int v585; // r11d
  unsigned int v586; // r8d
  int v587; // r11d
  int v588; // r8d
  int v589; // r11d
  int v590; // r8d
  int v591; // r11d
  int v592; // r8d
  unsigned int v593; // r11d
  unsigned int v594; // r8d
  int v595; // r11d
  int v596; // r8d
  int v597; // r11d
  int v598; // r8d
  int v599; // r11d
  int v600; // r8d
  int v601; // r11d
  int v602; // r8d
  unsigned int v603; // r11d
  int v604; // r8d
  void *v605; // r14
  unsigned int v606; // r12d
  HANDLE v607; // rax
  _DWORD *v608; // rax
  _DWORD *v609; // rdi
  HANDLE v610; // rax
  void *v611; // rax
  HANDLE v612; // rax
  _OWORD *v613; // rax
  HANDLE v614; // rax
  _QWORD *v615; // rax
  void *v616; // r12
  HANDLE v617; // rax
  void *v618; // r12
  HANDLE v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // rdi
  HANDLE v624; // rax
  void *v625; // rdi
  HANDLE v626; // rax
  void *v627; // rdi
  HANDLE v628; // rax
  void *v629; // rdi
  HANDLE v630; // rax
  HANDLE v631; // rax
  const void **v632; // r12
  int v633; // r14d
  unsigned int v634; // eax
  unsigned int v635; // edi
  HANDLE v636; // rax
  _DWORD *v637; // rax
  void *v638; // rdi
  int v639; // eax
  void *v640; // rcx
  int v641; // eax
  void *v642; // rcx
  int v643; // eax
  HANDLE v644; // rax
  unsigned int v645; // edi
  int v646; // eax
  unsigned int v647; // ecx
  unsigned int v648; // eax
  int v649; // eax
  unsigned int v650; // r9d
  unsigned int *v651; // rcx
  unsigned int v652; // r12d
  int v653; // r10d
  int v654; // r10d
  unsigned int *v655; // rax
  unsigned int *v656; // rcx
  unsigned int v657; // r12d
  unsigned int v658; // r9d
  int v659; // r10d
  unsigned int v660; // r10d
  void *v661; // rax
  unsigned int v662; // ecx
  unsigned int v663; // r11d
  int v664; // eax
  unsigned int v665; // eax
  unsigned int v666; // edi
  HANDLE v667; // rax
  unsigned int *v668; // rax
  unsigned int *v669; // rdi
  void *v670; // rdi
  HANDLE v671; // rax
  _QWORD *v672; // r12
  void *v673; // rdi
  HANDLE v674; // rax
  void *v675; // rdi
  HANDLE v676; // rax
  void *v677; // rdi
  HANDLE v678; // rax
  HANDLE v679; // rax
  void *v680; // rdi
  HANDLE v681; // rax
  void *v682; // rdi
  HANDLE v683; // rax
  void *v684; // rdi
  HANDLE v685; // rax
  void *v686; // rdi
  HANDLE v687; // rax
  void *v688; // rdi
  HANDLE v689; // rax
  HANDLE v690; // rax
  void *v691; // rdi
  HANDLE v692; // rax
  unsigned int *v693; // rdi
  unsigned int v694; // r9d
  int v695; // r10d
  int *v696; // rax
  __int64 v697; // r10
  int v698; // r9d
  FARPROC ProcAddress; // rax
  int v700; // eax
  unsigned int v701; // edx
  signed int LastError; // eax
  SIZE_T v703; // r13
  unsigned int *v704; // rcx
  unsigned int *v705; // r9
  SIZE_T v706; // r14
  unsigned int *v707; // rcx
  unsigned int v708; // r9d
  unsigned int *v709; // r10
  unsigned int v710; // r8d
  SIZE_T v711; // r12
  unsigned int v712; // ecx
  HANDLE v713; // rax
  _QWORD *v714; // rax
  size_t v715; // rdi
  int v716; // r14d
  HANDLE v717; // rax
  void *v718; // rax
  char *v719; // r13
  HANDLE v720; // rax
  void *v721; // rax
  void *v722; // r14
  HANDLE v723; // rax
  void *v724; // rax
  void *v725; // r12
  HANDLE v726; // rax
  void *v727; // r12
  HANDLE v728; // rax
  void *v729; // r12
  HANDLE v730; // rax
  HANDLE v731; // rax
  _QWORD *v732; // rdi
  void *v733; // r12
  HANDLE v734; // rax
  void *v735; // r12
  HANDLE v736; // rax
  void *v737; // r12
  HANDLE v738; // rax
  HANDLE v739; // rax
  DirectUI *v740; // rdi
  __int64 v741; // r14
  unsigned __int64 v742; // r14
  void *v743; // rax
  void *v744; // rdx
  DirectUI *v745; // r12
  unsigned __int8 *v746; // r10
  _BYTE *v747; // r11
  unsigned int v748; // r8d
  unsigned int v749; // edi
  int v750; // r9d
  char v751; // si
  int v752; // eax
  int v753; // ecx
  int v754; // eax
  unsigned int v755; // edi
  unsigned int v756; // r9d
  char v757; // cl
  int v758; // r9d
  int v759; // r14d
  _BYTE *v760; // r13
  int v761; // ebx
  unsigned __int8 *v762; // r15
  SIZE_T v763; // r12
  int v764; // r11d
  int v765; // r10d
  int v766; // eax
  unsigned int v767; // r11d
  int v768; // edi
  int v769; // r10d
  unsigned int v770; // r8d
  int v771; // edi
  unsigned int v772; // r8d
  int v773; // edi
  int v774; // r8d
  unsigned int v775; // edi
  unsigned int v776; // r8d
  int v777; // edi
  int v778; // r8d
  unsigned int v779; // edi
  int v780; // r8d
  int v781; // edi
  unsigned int v782; // r9d
  int v783; // edi
  int v784; // r9d
  int v785; // edi
  int v786; // r9d
  unsigned int v787; // r8d
  int v788; // r9d
  int v789; // r8d
  int v790; // r9d
  unsigned int v791; // r8d
  int v792; // r9d
  int v793; // eax
  int v794; // ecx
  int v795; // r9d
  unsigned int v796; // ecx
  unsigned __int64 i; // rax
  int v798; // esi
  unsigned int v799; // r9d
  HANDLE v800; // rax
  int v801; // r14d
  int v802; // r9d
  SIZE_T v803; // r12
  int v804; // r9d
  unsigned int v805; // r9d
  __int64 v806; // r10
  void *v807; // rdi
  void *v808; // rax
  void *v809; // r9
  SIZE_T v810; // r11
  unsigned int *v811; // r9
  SIZE_T v812; // r11
  int v813; // eax
  __int64 v814; // r9
  unsigned int v815; // r10d
  HANDLE v816; // rax
  int v817; // r9d
  _QWORD *v818; // rax
  DWORD v819; // eax
  DWORD v820; // eax
  const WCHAR *v821; // rax
  int v822; // [rsp+40h] [rbp-C0h]
  int v823; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  void *v826; // [rsp+50h] [rbp-B0h] BYREF
  void *v827; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v828; // [rsp+60h] [rbp-A0h]
  unsigned int v829; // [rsp+64h] [rbp-9Ch] BYREF
  size_t *v830; // [rsp+68h] [rbp-98h]
  void *v831; // [rsp+70h] [rbp-90h] BYREF
  size_t v832; // [rsp+78h] [rbp-88h] BYREF
  void *v833; // [rsp+80h] [rbp-80h]
  size_t v834; // [rsp+88h] [rbp-78h] BYREF
  int v835; // [rsp+90h] [rbp-70h]
  int v836; // [rsp+94h] [rbp-6Ch]
  int v837; // [rsp+98h] [rbp-68h]
  int v838; // [rsp+9Ch] [rbp-64h]
  unsigned int v839; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  int v841; // [rsp+B0h] [rbp-50h]
  int v842; // [rsp+B4h] [rbp-4Ch]
  unsigned int v843; // [rsp+B8h] [rbp-48h]
  unsigned int v844; // [rsp+BCh] [rbp-44h]
  unsigned int v845; // [rsp+C0h] [rbp-40h]
  unsigned int v846; // [rsp+C4h] [rbp-3Ch]
  size_t v847; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v848; // [rsp+D0h] [rbp-30h]
  SIZE_T v849; // [rsp+D8h] [rbp-28h] BYREF
  void *v850; // [rsp+E0h] [rbp-20h] BYREF
  void *v851; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v852; // [rsp+F0h] [rbp-10h]
  unsigned int v853; // [rsp+F4h] [rbp-Ch]
  _DWORD *v854; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v855; // [rsp+100h] [rbp+0h]
  unsigned int v856; // [rsp+104h] [rbp+4h] BYREF
  unsigned int v857; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v858; // [rsp+10Ch] [rbp+Ch]
  unsigned __int64 v859; // [rsp+110h] [rbp+10h]
  LPVOID v860; // [rsp+118h] [rbp+18h]
  int v861; // [rsp+120h] [rbp+20h]
  int v862; // [rsp+124h] [rbp+24h]
  void *v863; // [rsp+128h] [rbp+28h]
  void *v864; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v865; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v866; // [rsp+140h] [rbp+40h]
  int v867; // [rsp+148h] [rbp+48h]
  unsigned int v868; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v869; // [rsp+150h] [rbp+50h]
  unsigned int v870; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v871; // [rsp+158h] [rbp+58h]
  unsigned int v872; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v873; // [rsp+160h] [rbp+60h]
  int v874; // [rsp+164h] [rbp+64h]
  unsigned int v875; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v876; // [rsp+16Ch] [rbp+6Ch]
  void *v877; // [rsp+170h] [rbp+70h]
  void *v878; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v879; // [rsp+180h] [rbp+80h]
  unsigned int v880; // [rsp+184h] [rbp+84h]
  unsigned int v881; // [rsp+188h] [rbp+88h]
  unsigned int v882; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v883; // [rsp+190h] [rbp+90h]
  DirectUI *v884; // [rsp+198h] [rbp+98h]
  DirectUI *v885; // [rsp+1A0h] [rbp+A0h]
  unsigned int v886; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v887; // [rsp+1ACh] [rbp+ACh]
  unsigned int v888; // [rsp+1B0h] [rbp+B0h]
  unsigned int v889; // [rsp+1B4h] [rbp+B4h]
  int v890; // [rsp+1B8h] [rbp+B8h]
  void *v891; // [rsp+1C0h] [rbp+C0h]
  int v892; // [rsp+1C8h] [rbp+C8h]
  unsigned int v893; // [rsp+1CCh] [rbp+CCh] BYREF
  COLORREF color; // [rsp+1D0h] [rbp+D0h]
  unsigned int v895; // [rsp+1D4h] [rbp+D4h]
  unsigned int v896; // [rsp+1D8h] [rbp+D8h]
  int v897; // [rsp+1DCh] [rbp+DCh]
  unsigned __int64 v898; // [rsp+1E0h] [rbp+E0h]
  LPVOID v899; // [rsp+1E8h] [rbp+E8h]
  LPVOID v900; // [rsp+1F0h] [rbp+F0h]
  LPVOID v901; // [rsp+1F8h] [rbp+F8h]
  int v902; // [rsp+200h] [rbp+100h]
  int v903; // [rsp+204h] [rbp+104h]
  int v904; // [rsp+208h] [rbp+108h]
  unsigned int v905; // [rsp+210h] [rbp+110h]
  unsigned int v906; // [rsp+214h] [rbp+114h]
  unsigned int v907; // [rsp+218h] [rbp+118h]
  unsigned int v908; // [rsp+21Ch] [rbp+11Ch]
  int v909; // [rsp+220h] [rbp+120h]
  unsigned int v910; // [rsp+224h] [rbp+124h]
  unsigned int v911; // [rsp+228h] [rbp+128h]
  int mode; // [rsp+22Ch] [rbp+12Ch]
  UINT align; // [rsp+230h] [rbp+130h]
  int v914; // [rsp+234h] [rbp+134h]
  LPVOID lpMem; // [rsp+238h] [rbp+138h]
  int v916; // [rsp+240h] [rbp+140h]
  int v917; // [rsp+248h] [rbp+148h]
  LPVOID v918; // [rsp+250h] [rbp+150h]
  int *v919; // [rsp+258h] [rbp+158h] BYREF
  int v920; // [rsp+260h] [rbp+160h]
  unsigned int v921; // [rsp+264h] [rbp+164h]
  unsigned int v922; // [rsp+268h] [rbp+168h]
  int v923; // [rsp+26Ch] [rbp+16Ch]
  int v924; // [rsp+270h] [rbp+170h]
  int v925; // [rsp+274h] [rbp+174h]
  int v926; // [rsp+278h] [rbp+178h]
  unsigned int v927; // [rsp+27Ch] [rbp+17Ch]
  unsigned __int64 v928; // [rsp+280h] [rbp+180h]
  unsigned __int64 v929; // [rsp+288h] [rbp+188h]
  unsigned __int64 v930; // [rsp+290h] [rbp+190h]
  size_t v931; // [rsp+298h] [rbp+198h]
  size_t v932; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v933; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v934; // [rsp+2B0h] [rbp+1B0h]
  HGDIOBJ h; // [rsp+2B8h] [rbp+1B8h]
  void *v936; // [rsp+2C0h] [rbp+1C0h]
  HDC hdca; // [rsp+2C8h] [rbp+1C8h]
  size_t Size; // [rsp+2D0h] [rbp+1D0h]
  size_t v939; // [rsp+2D8h] [rbp+1D8h]
  const struct tagRECT *v940; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v941; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v942; // [rsp+2F0h] [rbp+1F0h]
  void *v943; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v944; // [rsp+300h] [rbp+200h]
  void *v945; // [rsp+308h] [rbp+208h]
  int v946; // [rsp+310h] [rbp+210h]
  int v947; // [rsp+314h] [rbp+214h]
  void *v948; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  _DWORD *v950; // [rsp+328h] [rbp+228h]
  void *Src; // [rsp+330h] [rbp+230h]
  void *v952; // [rsp+338h] [rbp+238h]
  unsigned __int64 v953; // [rsp+340h] [rbp+240h]
  _QWORD *v954; // [rsp+348h] [rbp+248h]
  void *v955; // [rsp+350h] [rbp+250h]
  int *v956; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  SIZE_T v958; // [rsp+368h] [rbp+268h]
  __int64 *v959; // [rsp+370h] [rbp+270h]
  __int64 v960; // [rsp+378h] [rbp+278h]
  __int64 *v961; // [rsp+380h] [rbp+280h]
  __int64 v962; // [rsp+388h] [rbp+288h]
  void *v963; // [rsp+390h] [rbp+290h]
  __int64 v964; // [rsp+398h] [rbp+298h]
  void *v965; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v966; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int64 v967; // [rsp+3B0h] [rbp+2B0h]
  size_t v968; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v969; // [rsp+3C0h] [rbp+2C0h]
  __int64 v970; // [rsp+3C8h] [rbp+2C8h]
  _OWORD *v971; // [rsp+3D0h] [rbp+2D0h]
  __int64 v972; // [rsp+3D8h] [rbp+2D8h]
  unsigned int *v973; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v974[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v975; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v976; // [rsp+3FCh] [rbp+2FCh]
  int v977; // [rsp+400h] [rbp+300h]
  _QWORD v978[2]; // [rsp+408h] [rbp+308h] BYREF
  unsigned int v979; // [rsp+418h] [rbp+318h]
  unsigned int v980; // [rsp+41Ch] [rbp+31Ch]
  int v981; // [rsp+420h] [rbp+320h]
  int *v982; // [rsp+428h] [rbp+328h]
  _QWORD *v983; // [rsp+430h] [rbp+330h]
  __int64 v984; // [rsp+438h] [rbp+338h]
  void *v985; // [rsp+440h] [rbp+340h] BYREF
  LPVOID v986; // [rsp+448h] [rbp+348h]
  RECT rect; // [rsp+450h] [rbp+350h] BYREF
  tagSIZE v988; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v989; // [rsp+468h] [rbp+368h] BYREF
  int v990; // [rsp+470h] [rbp+370h] BYREF
  int pvData; // [rsp+474h] [rbp+374h] BYREF
  int v992; // [rsp+478h] [rbp+378h] BYREF
  int v993; // [rsp+47Ch] [rbp+37Ch]
  tagSIZE v994; // [rsp+480h] [rbp+380h] BYREF
  tagSIZE v995; // [rsp+488h] [rbp+388h] BYREF
  tagSIZE psizl; // [rsp+490h] [rbp+390h] BYREF
  DWORD v997; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v998; // [rsp+4A0h] [rbp+3A0h] BYREF
  DWORD pcbData; // [rsp+4A8h] [rbp+3A8h] BYREF
  DWORD v1000; // [rsp+4ACh] [rbp+3ACh] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1003[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1004[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1005[400]; // [rsp+830h] [rbp+730h] BYREF

  v940 = a2;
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
  CDesktopWatermark::s_GetProductBuildString(v1005);
  CDesktopWatermark::s_GetEvaluationString(v1004, v6);
  v1003[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v1003, 128);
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
  GetTextExtentPoint32W(v5, String, v11, &v998);
  v12 = -1LL;
  do
    ++v12;
  while ( v1005[v12] );
  GetTextExtentPoint32W(v5, v1005, v12, &v989);
  v13 = -1LL;
  do
    ++v13;
  while ( v1004[v13] );
  GetTextExtentPoint32W(v5, v1004, v13, &v994);
  v14 = -1LL;
  do
    ++v14;
  while ( v1003[v14] );
  GetTextExtentPoint32W(v5, v1003, v14, &v995);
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
    GetTextExtentPoint32W(v5, NtSystemRoot, v49, &v988);
  }
  else
  {
    v988 = 0LL;
  }
  cx = v998;
  if ( psizl.cx >= v998.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v993 = 0;
  if ( cx.cx < v989.cx )
    cx = (tagSIZE)(unsigned int)v989.cx;
  v919 = 0LL;
  if ( cx.cx < v994.cx )
    cx = (tagSIZE)(unsigned int)v994.cx;
  v862 = 0;
  if ( cx.cx < v995.cx )
    cx = (tagSIZE)(unsigned int)v995.cx;
  v51 = v994.cy + psizl.cy + v995.cy;
  v892 = v51;
  v864 = (void *)cx;
  v890 = 0;
  v865 = 0LL;
  v867 = 0;
  v889 = 0;
  v52 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v865, (__int64)v52);
  v936 = v865;
  if ( v865 )
  {
    v831 = 0LL;
    v859 = 0LL;
    v860 = 0LL;
    v53 = 0LL;
    v833 = 0LL;
    Src = &unk_18067BBC0;
    v54 = 0LL;
    v897 = 0;
    v861 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v56 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v863 = v56;
    v57 = v56;
    if ( !v56 )
    {
      v18 = -1073741801;
      v822 = -1073741801;
      goto LABEL_677;
    }
    memcpy_0(v56, Src, Size);
    v58 = (unsigned int)Size;
    v53 = v57;
    v827 = v57;
    v952 = &unk_18067BB00;
    v939 = 8LL;
    v59 = GetProcessHeap();
    v60 = HeapAlloc(v59, 8u, 8uLL);
    v854 = v60;
    v61 = v60;
    if ( !v60 )
    {
      v18 = -1073741801;
      v822 = -1073741801;
LABEL_676:
      v54 = v831;
LABEL_677:
      v832 = 0LL;
      v474 = 0LL;
      v475 = v833;
      if ( v833 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, v475);
        v474 = 0LL;
        v833 = 0LL;
      }
      v859 = 0LL;
      v477 = v860;
      if ( v860 )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v477);
        v474 = 0LL;
        v860 = 0LL;
      }
      if ( v53 )
      {
        v479 = GetProcessHeap();
        HeapFree(v479, 0, v53);
        v474 = 0LL;
      }
      if ( v54 )
      {
        v480 = GetProcessHeap();
        HeapFree(v480, 0, v54);
        v474 = 0LL;
      }
      if ( v18 < 0 )
      {
        v5 = hdca;
        v9 = -1LL;
        v51 = v892;
        v4 = v940;
        goto LABEL_1090;
      }
      if ( !v867 )
      {
LABEL_715:
        v9 = -1LL;
        v512 = v890;
        v5 = hdca;
        v51 = v892;
        v4 = v940;
        v944 = v889;
        v919 = (int *)v936;
        v865 = v474;
        goto LABEL_71;
      }
      v986 = 0LL;
      v898 = 0LL;
      v899 = 0LL;
      v481 = 0LL;
      v848 = 0LL;
      v948 = &unk_18067BBC0;
      v874 = 0;
      v931 = 160LL;
      v482 = GetProcessHeap();
      v483 = HeapAlloc(v482, 8u, 0xA0uLL);
      v474 = 0LL;
      v849 = (SIZE_T)v483;
      v484 = v483;
      if ( !v483 )
      {
        v488 = 0LL;
        goto LABEL_707;
      }
      memcpy_0(v483, v948, v931);
      v485 = (unsigned int)v931;
      v481 = v484;
      v827 = v484;
      v965 = &unk_18067BB00;
      v932 = 8LL;
      v486 = GetProcessHeap();
      v487 = HeapAlloc(v486, 8u, 8uLL);
      v474 = 0LL;
      v851 = v487;
      v488 = v487;
      if ( !v487 )
        goto LABEL_706;
      memcpy_0(v487, v965, v932);
      v489 = v932;
      v986 = v488;
      v966 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v829) < 0
        || (v869 = v829, (int)RtlUIntAdd(0LL, v829, &dwBytes) < 0)
        || (int)RtlUIntAdd(v490, (unsigned int)v485, &v829) < 0
        || (v869 = v829, v491 = RtlUIntAdd(dwBytes, v829, &dwBytes), (v493 | v491) < 0)
        || (int)RtlUIntAdd(v492, v489, &v829) < 0
        || (v869 = v829, v494 = RtlUIntAdd(dwBytes, v829, &dwBytes), (v496 | v494) < 0)
        || (int)RtlUIntAdd(v495, (unsigned int)((_DWORD)v474 + 8), &v829) < 0
        || (v869 = v829, v497 = RtlUIntAdd(dwBytes, v829, &dwBytes), (v498 | v497) < 0) )
      {
        v481 = v827;
        goto LABEL_707;
      }
      HIDWORD(v847) = dwBytes;
      v499 = dwBytes;
      v500 = GetProcessHeap();
      v501 = HeapAlloc(v500, 8u, v499);
      v474 = 0LL;
      if ( !v501 )
        goto LABEL_705;
      v848 = v501;
      LODWORD(v847) = 0;
      v904 = 4;
      if ( (int)RtlULongLongAdd(v501, 4LL, &v878) < 0 || v502 + 2 > (unsigned int *)((char *)v502 + HIDWORD(v847)) )
        goto LABEL_705;
      v504 = v878;
      *v502 = v503;
      *v504 = v904;
      v505 = v847 + 1;
      LODWORD(v847) = v847 + 1;
      if ( (_DWORD)v485 )
      {
        if ( v848 == v474 )
        {
          if ( (int)RtlUIntAdd(v503, (unsigned int)v485, &v829) < 0 )
            goto LABEL_705;
          v905 = v829;
          if ( (int)RtlUIntAdd(HIDWORD(v847), v829, (char *)&v847 + 4) < 0 )
            goto LABEL_705;
          v505 = v847 + 1;
          LODWORD(v847) = v847 + 1;
          goto LABEL_726;
        }
        v513 = (unsigned int *)v848;
        pcchLength = (size_t)v848;
        if ( v505 )
        {
          while ( (int)RtlUIntAdd(4LL, *v513, &v829) >= 0 )
          {
            v905 = v829;
            if ( (int)RtlULongLongAdd(v514, v829, &pcchLength) < 0 )
              break;
            v513 = (unsigned int *)pcchLength;
            if ( v516 + 1 >= v515 )
              goto LABEL_720;
          }
          goto LABEL_723;
        }
LABEL_720:
        v517 = RtlULongLongAdd(v513, 4LL, &v878);
        v474 = 0LL;
        v519 = v517;
        if ( v517 < 0 || (char *)v518 + v485 + 4 > (char *)v848 + HIDWORD(v847) )
          goto LABEL_705;
        v520 = (const void *)v849;
        v521 = v878;
        *v518 = v485;
        memcpy_0(v521, v520, v485);
        v505 = v847 + 1;
        v474 = 0LL;
        LODWORD(v847) = v847 + 1;
        v503 = 4;
      }
      else
      {
        v519 = -1073741811;
      }
      if ( v519 < 0 )
        goto LABEL_705;
LABEL_726:
      if ( v489 )
      {
        if ( v848 == v474 )
        {
          if ( (int)RtlUIntAdd(v503, v489, &v829) < 0 )
            goto LABEL_705;
          v906 = v829;
          if ( (int)RtlUIntAdd(HIDWORD(v847), v829, (char *)&v847 + 4) < 0 )
            goto LABEL_705;
          v505 = v847 + 1;
          LODWORD(v847) = v847 + 1;
LABEL_741:
          v967 = v966;
          if ( v848 == v474 )
          {
            if ( (int)RtlUIntAdd(v522, 8LL, &v829) < 0 )
              goto LABEL_705;
            v907 = v829;
            if ( (int)RtlUIntAdd(HIDWORD(v847), v829, (char *)&v847 + 4) < 0 )
              goto LABEL_705;
LABEL_752:
            LODWORD(v847) = v847 + 1;
            if ( (int)RtlUIntAdd(v532, v532, &v829) >= 0 )
            {
              v908 = v829;
              dwBytes_4 = v829;
              if ( (int)RtlUIntAdd(v540, 8LL, &v829) >= 0 )
              {
                v908 = v829;
                if ( (int)RtlUIntAdd(v541, v829, &dwBytes_4) >= 0 )
                {
                  LODWORD(v831) = dwBytes_4;
                  v826 = v474;
                  v542 = (size_t *)v474;
                  dwBytes = (unsigned int)v474;
                  v900 = v474;
                  v863 = v474;
                  v846 = (unsigned int)v474;
                  v834 = (size_t)v474;
                  v852 = (unsigned int)v474;
                  v830 = (size_t *)v474;
                  v865 = v474;
                  v868 = (unsigned int)v474;
                  v933 = __rdtsc();
                  v856 = 8;
                  v545 = RtlUIntAdd(8LL, HIDWORD(v847), &v856);
                  if ( v545 >= 0 )
                  {
                    v546 = (v856 + 7) & 0xFFFFFFF8;
                    if ( v546 >= v856 )
                    {
                      v856 = (v856 + 7) & 0xFFFFFFF8;
                      v547 = v546;
                      v548 = GetProcessHeap();
                      v549 = (char *)HeapAlloc(v548, 8u, v547);
                      v474 = 0LL;
                      v550 = v549;
                      if ( v549 )
                      {
                        v854 = v549;
                        *(_DWORD *)v549 = v847;
                        v545 = RtlULongLongAdd(v549, 4LL, &v854);
                        if ( v545 < 0
                          || (v552 = v854, *v854 = HIDWORD(v847), v545 = RtlULongLongAdd(v552, v551, &v854), v545 < 0) )
                        {
                          v544 = v542;
                          v543 = (unsigned int)v542;
                        }
                        else
                        {
                          *(_QWORD *)&v550[v856 - 8] = v933;
                          memcpy_0(v854, v848, HIDWORD(v847));
                          v543 = v856;
                          v474 = 0LL;
                          v544 = v550;
                          v826 = v550;
                          v550 = 0LL;
                          dwBytes = v856;
                        }
                        if ( v550 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v550);
                          v543 = dwBytes;
                          v474 = 0LL;
                          v544 = v826;
                        }
                      }
                      else
                      {
                        v545 = -1073741801;
                        v543 = (unsigned int)v542;
                        v544 = v542;
                      }
                    }
                    else
                    {
                      v545 = -1073741675;
                    }
                  }
                  v554 = v545 | 0x10000000;
                  if ( v554 < 0 )
                    goto LABEL_891;
                  v969 = (__int64 *)v474;
                  v555 = v474;
                  v970 = (__int64)v474;
                  v971 = v474;
                  v972 = (__int64)v474;
                  v918 = v474;
                  v968 = (size_t)v474;
                  v851 = v474;
                  if ( !v544 )
                  {
                    v556 = -1073741811;
LABEL_823:
                    v554 = v556 | 0x10000000;
                    if ( v554 < 0 )
                      goto LABEL_890;
                    v632 = (const void **)v900;
                    dwBytes = 4;
                    v633 = RtlUIntAdd(4LL, *(unsigned int *)v900, &dwBytes);
                    if ( v633 < 0
                      || (v633 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v633 < 0)
                      || (v633 = RtlUIntAdd(dwBytes, *((unsigned int *)v632 + 4), &dwBytes), v633 < 0)
                      || (v633 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v633 < 0) )
                    {
                      v634 = v871;
                    }
                    else
                    {
                      v633 = RtlUIntAdd(dwBytes, *((unsigned int *)v632 + 8), &dwBytes);
                      v634 = v871;
                      if ( v633 >= 0 )
                        v634 = dwBytes;
                      v871 = v634;
                    }
                    if ( v633 >= 0 )
                    {
                      v635 = v634;
                      v636 = GetProcessHeap();
                      v637 = HeapAlloc(v636, 8u, v635);
                      v474 = 0LL;
                      v638 = v637;
                      if ( v637 )
                      {
                        *v637 = *(_DWORD *)v632;
                        v985 = v637;
                        v633 = RtlULongLongAdd(v637, 4LL, &v985);
                        if ( v633 >= 0 )
                        {
                          memcpy_0(v985, v632[1], *(unsigned int *)v632);
                          v639 = RtlULongLongAdd(v985, *(unsigned int *)v632, &v985);
                          v474 = 0LL;
                          v633 = v639;
                          if ( v639 >= 0 )
                          {
                            v640 = v985;
                            *(_DWORD *)v985 = *((_DWORD *)v632 + 4);
                            v633 = RtlULongLongAdd(v640, 4LL, &v985);
                            if ( v633 >= 0 )
                            {
                              memcpy_0(v985, v632[3], *((unsigned int *)v632 + 4));
                              v641 = RtlULongLongAdd(v985, *((unsigned int *)v632 + 4), &v985);
                              v474 = 0LL;
                              v633 = v641;
                              if ( v641 >= 0 )
                              {
                                v642 = v985;
                                *(_DWORD *)v985 = *((_DWORD *)v632 + 8);
                                v633 = RtlULongLongAdd(v642, 4LL, &v985);
                                if ( v633 >= 0 )
                                {
                                  memcpy_0(v985, v632[5], *((unsigned int *)v632 + 8));
                                  v643 = RtlULongLongAdd(v985, *((unsigned int *)v632 + 8), &v985);
                                  v474 = 0LL;
                                  v633 = v643;
                                  if ( v643 >= 0 )
                                  {
                                    v863 = v638;
                                    v638 = 0LL;
                                    v846 = v871;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v638 )
                        {
                          v644 = GetProcessHeap();
                          HeapFree(v644, 0, v638);
                          v474 = 0LL;
                        }
                      }
                      else
                      {
                        v633 = -1073741801;
                      }
                    }
                    v554 = v633 | 0x10000000;
                    if ( v554 < 0 )
                      goto LABEL_890;
                    v973 = v474;
                    v945 = 0LL;
                    v645 = 0;
                    v910 = 0;
                    v909 = (int)v474;
                    v870 = 8;
                    v646 = RtlUIntAdd(8LL, (unsigned int)v831, &v870);
                    v554 = v646 | 0x10000000;
                    if ( v646 < 0 )
                      goto LABEL_881;
                    v648 = (v870 + 7) & 0xFFFFFFF8;
                    if ( v648 >= v870 )
                    {
                      v886 = (v870 + 7) & 0xFFFFFFF8;
                      v649 = RtlUIntAdd(v648, v647, &v886);
                      v650 = v887;
                      v554 = v649;
                      if ( v649 >= 0 )
                        v650 = v886;
                      v887 = v650;
                    }
                    else
                    {
                      v554 = -1073741675;
                    }
                    if ( v554 < 0 )
                      goto LABEL_881;
                    if ( !v848 || (unsigned int)v847 <= 1 )
                      goto LABEL_880;
                    v651 = (unsigned int *)v848;
                    v985 = v848;
                    while ( 1 )
                    {
                      v652 = *v651;
                      v554 = RtlULongLongAdd(v651, 4LL, &v985);
                      if ( v554 < 0 )
                        break;
                      v554 = RtlULongLongAdd(v985, v652, &v985);
                      if ( v554 < 0 )
                        break;
                      v651 = (unsigned int *)v985;
                      if ( v653 != -1 )
                      {
                        v554 = RtlULongLongAdd(v985, 4LL, &v985);
                        if ( v554 >= 0 )
                        {
                          v655 = (unsigned int *)v985;
                          v909 = v654;
                          if ( !v654 )
                            v655 = 0LL;
                          v973 = v655;
                        }
                        break;
                      }
                    }
                    if ( v554 < 0 )
                      goto LABEL_881;
                    if ( (unsigned int)v847 > 2 )
                    {
                      v656 = (unsigned int *)v848;
                      v985 = v848;
                      while ( 1 )
                      {
                        v657 = *v656;
                        v554 = RtlULongLongAdd(v656, 4LL, &v985);
                        if ( v554 < 0 )
                          break;
                        v554 = RtlULongLongAdd(v985, v657, &v985);
                        if ( v554 < 0 )
                          break;
                        v656 = (unsigned int *)v985;
                        if ( (unsigned int)(v659 + 1) >= 2 )
                        {
                          v554 = RtlULongLongAdd(v985, 4LL, &v985);
                          if ( v554 >= 0 )
                          {
                            v661 = v985;
                            v645 = v660;
                            v910 = v660;
                            if ( !v660 )
                              v661 = 0LL;
                            v945 = v661;
                          }
                          break;
                        }
                      }
                      if ( v554 >= 0 )
                      {
                        dwBytes = 4;
                        v554 = RtlUIntAdd(4LL, v658, &dwBytes);
                        if ( v554 < 0 || (v554 = RtlUIntAdd(dwBytes, v662, &dwBytes), v554 < 0) )
                        {
                          v474 = 0LL;
                        }
                        else
                        {
                          v664 = RtlUIntAdd(dwBytes, v663, &dwBytes);
                          v474 = 0LL;
                          v554 = v664;
                          if ( v664 >= 0 )
                          {
                            v554 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                            if ( v554 >= 0 )
                            {
                              v554 = RtlUIntAdd(dwBytes, v645, &dwBytes);
                              v665 = v888;
                              if ( v554 >= 0 )
                                v665 = dwBytes;
                              v888 = v665;
                              goto LABEL_887;
                            }
                          }
                        }
                        v665 = v888;
LABEL_887:
                        if ( v554 < 0 )
                        {
LABEL_890:
                          v542 = v830;
                          goto LABEL_891;
                        }
                        if ( v665 > 0x400000 )
                        {
                          v554 = -2147418113;
                          goto LABEL_890;
                        }
                        v852 = v665;
LABEL_882:
                        if ( v554 < 0 )
                          goto LABEL_890;
                        v666 = v852;
                        v667 = GetProcessHeap();
                        v668 = (unsigned int *)HeapAlloc(v667, 8u, v666);
                        v474 = 0LL;
                        if ( v668 )
                        {
                          v669 = v668;
                          v834 = (size_t)v668;
                          v554 = 0x10000000;
                        }
                        else
                        {
                          v669 = (unsigned int *)v834;
                          v554 = -805306345;
                        }
                        if ( v554 < 0 )
                          goto LABEL_890;
                        if ( !v863 || !v669 )
                        {
                          v554 = -2147024809;
                          goto LABEL_890;
                        }
                        v978[0] = v863;
                        v979 = v846;
                        v980 = v852;
                        v978[1] = v669;
                        v981 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v700 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v978);
                          v701 = v852;
                          v554 = v700 | 0x10000000;
                          if ( v700 >= 0 )
                            v701 = v980;
                          v852 = v701;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v554 = LastError;
                          if ( LastError > 0 )
                            v554 = (unsigned __int16)LastError | 0x80070000;
                          if ( v554 >= 0 )
                            v554 = -2147467259;
                          v701 = v852;
                        }
                        v474 = 0LL;
                        if ( v554 == -805306333 )
                        {
                          v554 = -2147024774;
                          goto LABEL_890;
                        }
                        if ( v554 < 0 )
                          goto LABEL_890;
                        pcchLength = 0LL;
                        if ( v701 >= 4 )
                        {
                          v703 = *v669;
                          v704 = v669 + 1;
                          if ( v669 + 1 < v669 )
                            goto LABEL_1001;
                          if ( v701 - 4 >= (unsigned int)v703 )
                          {
                            v705 = (unsigned int *)((char *)v704 + v703);
                            v851 = (char *)v704 + v703;
                            if ( (unsigned int *)((char *)v704 + v703) < v704 || (unsigned int)v703 >= 0xFFFFFFFC )
                              goto LABEL_1001;
                            if ( v701 - ((_DWORD)v703 + 4) >= 4 )
                            {
                              v706 = *v705;
                              v707 = v705 + 1;
                              if ( v705 + 1 < v705 )
                                goto LABEL_1001;
                              v708 = v703 + 8;
                              if ( (int)v703 + 8 < (unsigned int)(v703 + 4) )
                                goto LABEL_1001;
                              if ( v701 - v708 >= (unsigned int)v706 )
                              {
                                v709 = (unsigned int *)((char *)v707 + v706);
                                if ( (unsigned int *)((char *)v707 + v706) < v707 )
                                  goto LABEL_1001;
                                v710 = v706 + v708;
                                if ( (unsigned int)v706 + v708 < v708 )
                                  goto LABEL_1001;
                                if ( v701 - v710 >= 4 )
                                {
                                  v711 = *v709;
                                  v877 = v709 + 1;
                                  if ( v709 + 1 < v709 )
                                    goto LABEL_1001;
                                  v712 = v710 + 4;
                                  if ( v710 + 4 < v710 )
                                    goto LABEL_1001;
                                  if ( v701 - v712 >= (unsigned int)v711 )
                                  {
                                    if ( (unsigned int)v711 + v712 >= v712 )
                                    {
                                      if ( v701 == (_DWORD)v711 + v712
                                        && (unsigned int)(v703 + v711 + v706) + 12LL == v701 )
                                      {
                                        v713 = GetProcessHeap();
                                        v714 = HeapAlloc(v713, 8u, 0x30uLL);
                                        v474 = 0LL;
                                        v715 = (size_t)v714;
                                        if ( !v714 )
                                        {
                                          v716 = -1073741801;
LABEL_991:
                                          v542 = (size_t *)pcchLength;
                                          v732 = 0LL;
                                          if ( v716 < 0 )
                                          {
                                            v732 = (_QWORD *)pcchLength;
                                            v542 = 0LL;
                                          }
                                          v830 = v542;
                                          if ( v732 )
                                          {
                                            v733 = (void *)v732[1];
                                            if ( v733 )
                                            {
                                              v734 = GetProcessHeap();
                                              HeapFree(v734, 0, v733);
                                              v732[1] = 0LL;
                                            }
                                            v735 = (void *)v732[3];
                                            if ( v735 )
                                            {
                                              v736 = GetProcessHeap();
                                              HeapFree(v736, 0, v735);
                                              v732[3] = 0LL;
                                            }
                                            v737 = (void *)v732[5];
                                            if ( v737 )
                                            {
                                              v738 = GetProcessHeap();
                                              HeapFree(v738, 0, v737);
                                              v732[5] = 0LL;
                                            }
                                            v739 = GetProcessHeap();
                                            HeapFree(v739, 0, v732);
                                            v474 = 0LL;
                                            v830 = v542;
                                          }
LABEL_1003:
                                          v554 = v716 | 0x10000000;
                                          if ( v554 < 0 )
                                            goto LABEL_891;
                                          v884 = 0LL;
                                          v740 = 0LL;
                                          v928 = 0LL;
                                          if ( !v542 || (pcchLength = v542[1]) == 0 || !*(_DWORD *)v542 )
                                          {
                                            v554 = -805306355;
                                            goto LABEL_891;
                                          }
                                          v741 = *(unsigned int *)v542;
                                          v829 = 0;
                                          if ( v741 )
                                          {
                                            v742 = v741 - 8;
                                            v851 = (void *)v742;
                                            v743 = DirectUI::HAlloc((DirectUI *)v742);
                                            v474 = 0LL;
                                            v877 = v743;
                                            v745 = (DirectUI *)v743;
                                            if ( v743 )
                                            {
                                              v746 = (unsigned __int8 *)pcchLength;
                                              LOBYTE(v744) = 0;
                                              v828 = 0;
                                              v985 = (void *)0x7F1137FAB69605ELL;
                                              v747 = v743;
                                              v748 = v742 & 7;
                                              if ( (v742 & 7) != 0 )
                                              {
                                                v837 = -1;
                                                v842 = 0;
                                                v835 = 0;
                                                v749 = 0;
                                                v843 = 0;
                                                v750 = 0;
                                                v751 = 56;
                                                do
                                                {
                                                  v752 = *v746++;
                                                  if ( v750 >= 4 )
                                                  {
                                                    v753 = (v752 << v751) | v835;
                                                    v835 = v753;
                                                  }
                                                  else
                                                  {
                                                    v753 = v835;
                                                    v749 |= v752 << (v751 - 32);
                                                  }
                                                  ++v750;
                                                  v751 -= 8;
                                                }
                                                while ( v750 < (int)v748 );
                                                v843 = v749;
                                                v754 = 0;
                                                v755 = v749 ^ 0x92F65A5;
                                                v756 = v753 ^ 0x699A899C;
                                                v842 = v755;
                                                v837 = v753 ^ 0x699A899C;
                                                if ( (v742 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    v849 = (SIZE_T)(v747 + 1);
                                                    if ( v754 >= 4 )
                                                    {
                                                      v756 = __ROL4__(v756, 8);
                                                      v757 = v756;
                                                    }
                                                    else
                                                    {
                                                      v755 = __ROL4__(v755, 8);
                                                      v757 = v755;
                                                    }
                                                    *v747 = v757;
                                                    ++v754;
                                                    v747 = (_BYTE *)v849;
                                                  }
                                                  while ( v754 < (int)v748 );
                                                  v755 = v842;
                                                  v756 = v837;
                                                }
                                                if ( v748 <= 4 )
                                                {
                                                  v837 = 0;
                                                  v758 = 0;
                                                  if ( v748 < 4 )
                                                  {
                                                    v755 = v755 >> (8 * (4 - v748)) << (8 * (4 - v748));
                                                    v842 = v755;
                                                  }
                                                }
                                                else
                                                {
                                                  v758 = v756 >> (8 * (8 - v748)) << (8 * (8 - v748));
                                                  v837 = v758;
                                                }
                                              }
                                              else
                                              {
                                                v835 = -1;
                                                v758 = 0;
                                                v843 = 0;
                                                v755 = 0;
                                                v837 = 0;
                                                v842 = 0;
                                              }
                                              v849 = v742 >> 3;
                                              if ( v742 >> 3 )
                                              {
                                                v759 = HIDWORD(v985);
                                                v760 = v747 + 7;
                                                v761 = v835;
                                                v762 = v746 + 2;
                                                LODWORD(v744) = v843;
                                                v763 = v849;
                                                v846 = WORD2(v985);
                                                LODWORD(v831) = WORD1(v985);
                                                dwBytes = 24670;
                                                do
                                                {
                                                  v764 = *(v762 - 1) | (*(v762 - 2) << 8);
                                                  v765 = v762[2] << 8;
                                                  v766 = *v762;
                                                  v762 += 8;
                                                  v767 = *(v762 - 7) | ((v766 | (v764 << 8)) << 8);
                                                  v768 = v767 ^ v755;
                                                  v769 = *(v762 - 3) | ((*(v762 - 4) | ((*(v762 - 5) | v765) << 8)) << 8);
                                                  v770 = v768 ^ v769 ^ v758 ^ v759 ^ 0xAB69605E;
                                                  v771 = (__ROL4__(v770, 10) + v846 * __ROL4__(v770 + 1419157410, 5)) ^ v768;
                                                  v772 = (WORD1(v985) * __ROR4__(v771 + v759, 9) - __ROL4__(v771, 2)) ^ v770;
                                                  v773 = (dwBytes * (v772 - v846) - (v772 >> 13)) ^ v771;
                                                  v774 = (HIWORD(v985) * __ROL4__(v773 ^ WORD1(v985), 6)
                                                        - __ROL4__(v773, 2)) ^ v772;
                                                  v775 = (v759 - (v774 ^ 0xAB69605E)) ^ v773;
                                                  v776 = ((_DWORD)v831 * (v775 ^ v846)) ^ __ROR4__(v775, 6) ^ v774;
                                                  v777 = (__ROL4__(v776, 2) + dwBytes * __ROR4__(v776 + v759, 15)) ^ v775;
                                                  v778 = (HIWORD(v985) * __ROR4__(v777 + 1419157410, 14)
                                                        - __ROL4__(v777, 8)) ^ v776;
                                                  v779 = __ROR4__(v778, 10) ^ (v846 * __ROR4__(v778 ^ 0xAB69605E, 12)) ^ v777;
                                                  v780 = (v779 >> 10) ^ (WORD1(v985) * (v779 ^ HIWORD(v985))) ^ v778;
                                                  v781 = (HIWORD(v985) * (dwBytes + __ROR4__(~v780, 5))) ^ v779;
                                                  v782 = v780 ^ (v781 - HIWORD(v985)) ^ 0xAB69605E;
                                                  v783 = ((v782 >> 2) + v846 * __ROL4__(v782 ^ HIWORD(v985), 2)) ^ v781;
                                                  v784 = (__ROL4__(v783, 7) + WORD1(v985) * __ROR4__(v783 - v759, 6)) ^ v782;
                                                  v785 = (dwBytes * (v784 ^ v846) + __ROR4__(v784, 9)) ^ v783;
                                                  v786 = (__ROL4__(v785, 7)
                                                        + HIWORD(v985) * __ROL4__(v785 ^ WORD1(v985), 5)) ^ v784;
                                                  v787 = v759 ^ v785 ^ v786 ^ 0xAB69605E;
                                                  v788 = (v846 * (__ROR4__(v787, 3) - WORD1(v985))) ^ v786;
                                                  v789 = (dwBytes * __ROR4__(v788 - v759, 1) - __ROR4__(v788, 6)) ^ v787;
                                                  v790 = (__ROL4__(v789, 14)
                                                        + HIWORD(v985) * __ROL4__(v789 - 1419157410, 3)) ^ v788;
                                                  v791 = (v846 * __ROL4__(v790 - 1419157410, 15) - __ROR4__(v790, 14)) ^ v789;
                                                  v792 = (v791 >> 3) ^ (WORD1(v985) * (v791 ^ dwBytes)) ^ v790;
                                                  v793 = __ROL4__(v792, 2);
                                                  v794 = v759 ^ v792;
                                                  v795 = v761 ^ v792;
                                                  v761 = v769;
                                                  v837 = v795;
                                                  v796 = (unsigned int)v744 ^ v793 ^ (dwBytes * __ROL4__(v794, 4));
                                                  v744 = (void *)v767;
                                                  v842 = v796 ^ v791;
                                                  *(v760 - 4) = v796 ^ v791;
                                                  v842 = __ROR4__(v842, 8);
                                                  *v760 = v837;
                                                  v760 += 8;
                                                  v837 = __ROR4__(v837, 8);
                                                  *(v760 - 13) = v842;
                                                  v842 = __ROR4__(v842, 8);
                                                  *(v760 - 9) = v837;
                                                  v837 = __ROR4__(v837, 8);
                                                  *(v760 - 14) = v842;
                                                  v842 = __ROR4__(v842, 8);
                                                  *(v760 - 10) = v837;
                                                  v837 = __ROR4__(v837, 8);
                                                  *(v760 - 15) = v842;
                                                  *(v760 - 11) = v837;
                                                  v755 = __ROR4__(v842, 8);
                                                  v758 = __ROR4__(v837, 8);
                                                  v842 = v755;
                                                  v837 = v758;
                                                  --v763;
                                                }
                                                while ( v763 );
                                                LOBYTE(v744) = v828;
                                                cx.cx = (int)v864;
                                                v18 = v822;
                                                v742 = (unsigned __int64)v851;
                                                v745 = (DirectUI *)v877;
                                                v542 = v830;
                                              }
                                              v474 = 0LL;
                                              for ( i = 0LL; i < v742; ++i )
                                                LOBYTE(v744) = *((_BYTE *)v745 + i) ^ (unsigned __int8)v744;
                                              if ( (unsigned __int8)v744 == *(_QWORD *)(v742 + pcchLength) )
                                              {
                                                v798 = v829;
                                                v740 = v745;
                                                v884 = v745;
                                                v745 = 0LL;
                                                v928 = v742;
                                              }
                                              else
                                              {
                                                v740 = v884;
                                                v798 = -1073425151;
                                              }
                                              if ( v745 )
                                              {
                                                DirectUI::HFree(v745, v744);
                                                v740 = v884;
                                                v474 = 0LL;
                                              }
                                              if ( v798 >= 0 )
                                              {
                                                v799 = v928;
                                                v554 = 0x10000000;
                                                v865 = v740;
                                                v740 = 0LL;
                                                v868 = v928;
                                                v884 = 0LL;
                                                goto LABEL_1042;
                                              }
                                            }
                                            else
                                            {
                                              v740 = v884;
                                            }
                                          }
                                          v799 = v868;
                                          v554 = -805306367;
LABEL_1042:
                                          if ( v740 )
                                          {
                                            v800 = GetProcessHeap();
                                            HeapFree(v800, 0, v740);
                                            v799 = v868;
                                            v474 = 0LL;
                                            v884 = 0LL;
                                          }
                                          if ( v554 >= 0 )
                                          {
                                            v864 = v865;
                                            dwBytes = 0;
                                            if ( v799 >= 4 )
                                            {
                                              v829 = *(_DWORD *)v865;
                                              v801 = RtlULongLongAdd(v865, 4LL, &v864);
                                              if ( v801 < 0 )
                                                goto LABEL_1080;
                                              v801 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                              if ( v801 < 0 )
                                                goto LABEL_1080;
                                              if ( v802 - dwBytes >= 4 )
                                              {
                                                v803 = *(unsigned int *)v864;
                                                v801 = RtlULongLongAdd(v864, 4LL, &v864);
                                                if ( v801 < 0 )
                                                  goto LABEL_1080;
                                                v801 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v801 < 0 )
                                                  goto LABEL_1080;
                                                if ( v804 - dwBytes >= (unsigned int)v803 )
                                                {
                                                  v801 = RtlUIntAdd(dwBytes, (unsigned int)v803, &dwBytes);
                                                  if ( v801 < 0 )
                                                    goto LABEL_1080;
                                                  v807 = v864;
                                                  if ( (unsigned __int64)v805 + v806 >= (unsigned __int64)v864 + v803
                                                    && v806 + v805 - (_QWORD)v864 - v803 < 8 )
                                                  {
                                                    v846 = (unsigned int)v474;
                                                    v808 = v474;
                                                    pcchLength = (size_t)v474;
                                                    v801 = (int)v474;
                                                    if ( !v864 )
                                                    {
LABEL_1068:
                                                      if ( (_DWORD)v803 )
                                                      {
                                                        v816 = GetProcessHeap();
                                                        v808 = HeapAlloc(v816, 8u, v803);
                                                        v474 = 0LL;
                                                        pcchLength = (size_t)v808;
                                                        if ( !v808 )
                                                        {
                                                          v801 = -1073741801;
                                                          goto LABEL_1077;
                                                        }
                                                        v801 = 0;
                                                      }
                                                      if ( v807 )
                                                      {
                                                        memcpy_0(v808, v807, v803);
                                                        v808 = (void *)pcchLength;
                                                        v474 = 0LL;
                                                      }
                                                      v899 = v808;
                                                      v898 = __PAIR64__(v803, v846);
LABEL_1077:
                                                      if ( v801 < 0 || v829 == (_DWORD)v898 )
                                                        goto LABEL_1080;
                                                      goto LABEL_1079;
                                                    }
                                                    v801 = RtlULongLongAdd(v864, (unsigned int)v803, &v849);
                                                    if ( v801 < 0 )
                                                      goto LABEL_1077;
                                                    v810 = v849;
                                                    if ( (unsigned __int64)v807 < v849 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v801 = RtlULongLongAdd(v809, 4LL, &v849);
                                                        if ( v801 < 0 )
                                                          break;
                                                        if ( v849 > v812 )
                                                          goto LABEL_1071;
                                                        v813 = RtlUIntAdd(4LL, *v811, &v831);
                                                        v801 = v813;
                                                        if ( v813 >= 0 )
                                                          v815 = (unsigned int)v831;
                                                        v911 = v815;
                                                        if ( v813 < 0 )
                                                          break;
                                                        v801 = RtlULongLongAdd(v814, v815, &v851);
                                                        if ( v801 < 0 )
                                                          break;
                                                        v809 = v851;
                                                        if ( (unsigned __int64)v851 > v810 )
                                                          goto LABEL_1071;
                                                        ++v846;
                                                        if ( (unsigned __int64)v851 >= v810 )
                                                          goto LABEL_1066;
                                                      }
                                                      v474 = 0LL;
                                                      goto LABEL_1077;
                                                    }
LABEL_1066:
                                                    if ( v809 == (void *)v810 )
                                                    {
                                                      v808 = (void *)pcchLength;
                                                      v474 = 0LL;
                                                      goto LABEL_1068;
                                                    }
LABEL_1071:
                                                    v801 = -1073741811;
                                                    v474 = 0LL;
LABEL_1080:
                                                    v554 = v801 | 0x10000000;
                                                    goto LABEL_891;
                                                  }
                                                }
                                              }
                                            }
LABEL_1079:
                                            v801 = -1073741762;
                                            goto LABEL_1080;
                                          }
LABEL_891:
                                          v670 = v826;
                                          if ( v826 )
                                          {
                                            v671 = GetProcessHeap();
                                            HeapFree(v671, 0, v670);
                                            v474 = 0LL;
                                          }
                                          v672 = v900;
                                          if ( v900 )
                                          {
                                            v673 = (void *)*((_QWORD *)v900 + 1);
                                            if ( v673 )
                                            {
                                              v674 = GetProcessHeap();
                                              HeapFree(v674, 0, v673);
                                              v672[1] = 0LL;
                                            }
                                            v675 = (void *)v672[3];
                                            if ( v675 )
                                            {
                                              v676 = GetProcessHeap();
                                              HeapFree(v676, 0, v675);
                                              v672[3] = 0LL;
                                            }
                                            v677 = (void *)v672[5];
                                            if ( v677 )
                                            {
                                              v678 = GetProcessHeap();
                                              HeapFree(v678, 0, v677);
                                              v672[5] = 0LL;
                                            }
                                            v679 = GetProcessHeap();
                                            HeapFree(v679, 0, v672);
                                            v474 = 0LL;
                                            v900 = 0LL;
                                          }
                                          v680 = v863;
                                          if ( v863 )
                                          {
                                            v681 = GetProcessHeap();
                                            HeapFree(v681, 0, v680);
                                            v474 = 0LL;
                                          }
                                          v682 = (void *)v834;
                                          if ( v834 )
                                          {
                                            v683 = GetProcessHeap();
                                            HeapFree(v683, 0, v682);
                                            v474 = 0LL;
                                          }
                                          if ( v542 )
                                          {
                                            v684 = (void *)v542[1];
                                            if ( v684 )
                                            {
                                              v685 = GetProcessHeap();
                                              HeapFree(v685, 0, v684);
                                              v542[1] = 0LL;
                                            }
                                            v686 = (void *)v542[3];
                                            if ( v686 )
                                            {
                                              v687 = GetProcessHeap();
                                              HeapFree(v687, 0, v686);
                                              v542[3] = 0LL;
                                            }
                                            v688 = (void *)v542[5];
                                            if ( v688 )
                                            {
                                              v689 = GetProcessHeap();
                                              HeapFree(v689, 0, v688);
                                              v542[5] = 0LL;
                                            }
                                            v690 = GetProcessHeap();
                                            HeapFree(v690, 0, v542);
                                            v474 = 0LL;
                                          }
                                          v691 = v865;
                                          if ( v865 )
                                          {
                                            v692 = GetProcessHeap();
                                            HeapFree(v692, 0, v691);
                                            v474 = 0LL;
                                          }
                                          if ( v554 >= 0 )
                                          {
                                            if ( (_DWORD)v898 )
                                            {
                                              v693 = (unsigned int *)v899;
                                              if ( v899 )
                                              {
                                                pcchLength = (size_t)v899;
                                                if ( (int)RtlULongLongAdd(v899, 4LL, &pcchLength) >= 0 )
                                                {
                                                  v696 = (int *)pcchLength;
                                                  v947 = v695;
                                                  if ( !v695 )
                                                    v696 = (int *)v474;
                                                  v982 = v696;
                                                  if ( v695 == 4 )
                                                  {
                                                    v874 = *v696;
                                                    if ( v874 >= 0 && v694 > 1 )
                                                    {
                                                      v826 = v693;
                                                      v697 = 4LL;
                                                      while ( (int)RtlULongLongAdd(v693, v697, &v826) >= 0
                                                           && (int)RtlULongLongAdd(v826, *v693, &v826) >= 0 )
                                                      {
                                                        if ( v698 != -1 )
                                                        {
                                                          if ( (int)RtlULongLongAdd(v826, v697, &v826) >= 0 )
                                                          {
                                                            v818 = v826;
                                                            v946 = v817;
                                                            if ( !v817 )
                                                              v818 = v474;
                                                            v983 = v818;
                                                            if ( v817 == 8 )
                                                              v984 = *v818;
                                                          }
                                                          goto LABEL_705;
                                                        }
                                                        v693 = (unsigned int *)v826;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_705;
                                        }
                                        if ( v834 == -4LL )
                                        {
                                          *(_DWORD *)v714 = 0;
                                          v714[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v714 = v703;
                                          v717 = GetProcessHeap();
                                          v718 = HeapAlloc(v717, 8u, v703);
                                          v474 = 0LL;
                                          if ( !v718 )
                                            goto LABEL_972;
                                          *(_QWORD *)(v715 + 8) = v718;
                                          memcpy_0(v718, (const void *)(v834 + 4), v703);
                                          v474 = 0LL;
                                        }
                                        v719 = (char *)v851 + 4;
                                        if ( v851 == (void *)-4LL )
                                        {
                                          *(_DWORD *)(v715 + 16) = 0;
                                          *(_QWORD *)(v715 + 24) = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v715 + 16) = v706;
                                          v720 = GetProcessHeap();
                                          v721 = HeapAlloc(v720, 8u, v706);
                                          v474 = 0LL;
                                          if ( !v721 )
                                            goto LABEL_972;
                                          *(_QWORD *)(v715 + 24) = v721;
                                          memcpy_0(v721, v719, v706);
                                          v474 = 0LL;
                                        }
                                        v722 = v877;
                                        if ( !v877 )
                                        {
                                          *(_DWORD *)(v715 + 32) = 0;
                                          *(_QWORD *)(v715 + 40) = 0LL;
                                          goto LABEL_982;
                                        }
                                        *(_DWORD *)(v715 + 32) = v711;
                                        v723 = GetProcessHeap();
                                        v724 = HeapAlloc(v723, 8u, v711);
                                        v474 = 0LL;
                                        if ( v724 )
                                        {
                                          *(_QWORD *)(v715 + 40) = v724;
                                          memcpy_0(v724, v722, v711);
                                          v474 = 0LL;
LABEL_982:
                                          pcchLength = v715;
                                          v716 = 0;
                                          v715 = 0LL;
LABEL_983:
                                          if ( v715 )
                                          {
                                            v725 = *(void **)(v715 + 8);
                                            if ( v725 )
                                            {
                                              v726 = GetProcessHeap();
                                              HeapFree(v726, 0, v725);
                                              *(_QWORD *)(v715 + 8) = 0LL;
                                            }
                                            v727 = *(void **)(v715 + 24);
                                            if ( v727 )
                                            {
                                              v728 = GetProcessHeap();
                                              HeapFree(v728, 0, v727);
                                              *(_QWORD *)(v715 + 24) = 0LL;
                                            }
                                            v729 = *(void **)(v715 + 40);
                                            if ( v729 )
                                            {
                                              v730 = GetProcessHeap();
                                              HeapFree(v730, 0, v729);
                                              *(_QWORD *)(v715 + 40) = 0LL;
                                            }
                                            v731 = GetProcessHeap();
                                            HeapFree(v731, 0, (LPVOID)v715);
                                            v474 = 0LL;
                                          }
                                          goto LABEL_991;
                                        }
LABEL_972:
                                        v716 = -1073741801;
                                        goto LABEL_983;
                                      }
                                      goto LABEL_968;
                                    }
LABEL_1001:
                                    v716 = -1073741675;
                                    goto LABEL_1002;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_968:
                        v716 = -1073741762;
LABEL_1002:
                        v542 = v830;
                        goto LABEL_1003;
                      }
                    }
                    else
                    {
LABEL_880:
                      v554 = -1073741811;
                    }
LABEL_881:
                    v474 = 0LL;
                    goto LABEL_882;
                  }
                  v557 = v543;
                  v877 = (void *)v543;
                  if ( !v543
                    || (pcchLength = v543 + 8LL,
                        v558 = DirectUI::HAlloc((DirectUI *)pcchLength),
                        v474 = 0LL,
                        (v891 = v558) == 0LL) )
                  {
                    v556 = -1073741823;
LABEL_813:
                    v623 = v918;
                    if ( v918 )
                    {
                      v624 = GetProcessHeap();
                      HeapFree(v624, 0, v623);
                      v474 = 0LL;
                      v918 = 0LL;
                    }
                    if ( v555 )
                    {
                      v625 = (void *)v555[1];
                      if ( v625 )
                      {
                        v626 = GetProcessHeap();
                        HeapFree(v626, 0, v625);
                        v555[1] = 0LL;
                      }
                      v627 = (void *)v555[3];
                      if ( v627 )
                      {
                        v628 = GetProcessHeap();
                        HeapFree(v628, 0, v627);
                        v555[3] = 0LL;
                      }
                      v629 = (void *)v555[5];
                      if ( v629 )
                      {
                        v630 = GetProcessHeap();
                        HeapFree(v630, 0, v629);
                        v555[5] = 0LL;
                      }
                      v631 = GetProcessHeap();
                      HeapFree(v631, 0, v555);
                      v474 = 0LL;
                    }
                    goto LABEL_823;
                  }
                  v559 = (unsigned __int8 *)v826;
                  v560 = 0;
                  v828 = 0;
                  v561 = 0LL;
                  if ( v557 )
                  {
                    do
                      v560 ^= *((_BYTE *)v826 + v561++);
                    while ( v561 < v557 );
                    v828 = v560;
                  }
                  v562 = v558;
                  v854 = v558;
                  v845 = 0;
                  v835 = 0;
                  v563 = 0;
                  v985 = (void *)0xC81ECB17B1B54A58LL;
                  v564 = -1;
                  dwBytes = 0;
                  v839 = -1;
                  v565 = v557 & 7;
                  if ( (v557 & 7) != 0 )
                  {
                    v835 = 0;
                    dwBytes = 0;
                    v566 = 0;
                    v567 = 56;
                    v568 = 0;
                    do
                    {
                      v569 = *v559++;
                      if ( v566 >= 4 )
                        v563 |= v569 << v567;
                      else
                        v568 |= v569 << (v567 - 32);
                      ++v566;
                      v567 -= 8;
                    }
                    while ( v566 < (int)v565 );
                    v562 = v854;
                    dwBytes = v568;
                    v835 = v563;
                    v563 = v568 ^ 0xB17A307A;
                    v570 = v835 ^ 0x42F6B18D;
                    v845 = v568 ^ 0xB17A307A;
                    v839 = v835 ^ 0x42F6B18D;
                    v571 = 0;
                    if ( (v557 & 7) != 0 )
                    {
                      do
                      {
                        v849 = (SIZE_T)(v562 + 1);
                        if ( v571 >= 4 )
                        {
                          v570 = __ROL4__(v570, 8);
                          v572 = v570;
                        }
                        else
                        {
                          v563 = __ROL4__(v563, 8);
                          v572 = v563;
                        }
                        *v562 = v572;
                        ++v571;
                        v562 = (_BYTE *)v849;
                      }
                      while ( v571 < (int)v565 );
                      v563 = v845;
                      v570 = v839;
                      v854 = (_DWORD *)v849;
                    }
                    if ( v565 > 4 )
                    {
                      v564 = v570 >> (8 * (8 - v565)) << (8 * (8 - v565));
                      v839 = v564;
LABEL_790:
                      v562 = v854;
                      goto LABEL_791;
                    }
                    v839 = 0;
                    v564 = 0;
                    if ( v565 < 4 )
                    {
                      v563 = v563 >> (8 * (4 - v565)) << (8 * (4 - v565));
                      v845 = v563;
                      goto LABEL_790;
                    }
                  }
LABEL_791:
                  v849 = v557 >> 3;
                  if ( v557 >> 3 )
                  {
                    v573 = v562 + 7;
                    v574 = v849;
                    v575 = v559 + 2;
                    v576 = v835;
                    v577 = dwBytes;
                    v578 = WORD2(v985);
                    v843 = HIWORD(v985);
                    v829 = 19032;
                    dwBytes_4 = WORD1(v985);
                    do
                    {
                      v579 = v575[1] | ((*v575 | ((*(v575 - 1) | (*(v575 - 2) << 8)) << 8)) << 8);
                      v580 = v575[5] | ((v575[4] | ((v575[3] | (v575[2] << 8)) << 8)) << 8);
                      v849 = (SIZE_T)(v575 + 8);
                      v581 = v580 ^ v564;
                      v582 = HIDWORD(v985) ^ v563 ^ v579 ^ (v581 - 19032);
                      v583 = (__ROR4__(v582, 7) + WORD1(v985) * __ROR4__(v563 ^ v579 ^ (v581 - 19032), 15)) ^ v581;
                      v584 = (v578 * __ROR4__(v583 - 1313519016, 9) - __ROR4__(v583, 10)) ^ v582;
                      v585 = (__ROL4__(v584, 5) + HIWORD(v985) * __ROL4__(v578 ^ v584, 4)) ^ v583;
                      v586 = (HIDWORD(v985) - (v585 ^ 0xB1B54A58)) ^ v584;
                      v587 = (WORD1(v985) * (v586 - 19032) - (v586 >> 6)) ^ v585;
                      v588 = (19032 * (v578 ^ __ROR4__(v587, 15))) ^ v586;
                      v589 = (v578 * (HIWORD(v985) + __ROR4__(~v588, 3))) ^ v587;
                      v590 = (v589 - HIDWORD(v985) - 19032) ^ v588;
                      v591 = (dwBytes_4 * (v843 ^ v590)) ^ __ROR4__(v590, 10) ^ v589;
                      v592 = __ROR4__(v591, 3) ^ (v578 * __ROL4__(v591 ^ 0x4A58, 6)) ^ v590;
                      v593 = (19032 * (__ROR4__(v592, 15) - HIWORD(v985))) ^ v591;
                      v594 = (v593 >> 15) ^ (19032 * __ROL4__(v593 - v578, 3)) ^ (v593 >> 1) ^ (19032
                                                                                              * (HIWORD(v985) ^ v593)) ^ v592;
                      v595 = (WORD1(v985) * (v594 - v578) - (v594 >> 13)) ^ v593;
                      v596 = __ROR4__(v595, 11) ^ (v578 * __ROR4__(-1313519016 - v595, 9)) ^ v594;
                      v597 = (v596 - HIWORD(v985) + 1313519016) ^ v595;
                      v598 = (19032 * (dwBytes_4 ^ v597) - __ROR4__(v597, 7)) ^ v596;
                      v599 = (WORD1(v985) * __ROL4__(HIWORD(v985) ^ v598, 4) - __ROR4__(v598, 16)) ^ v597;
                      v600 = (__ROR4__(v599, 4) + v578 * __ROR4__(-1313519016 - v599, 10)) ^ v598;
                      v601 = __ROR4__(v600, 9) ^ (HIWORD(v985) * __ROR4__(v600 + 1313519016, 4)) ^ v599;
                      v602 = (19032 * __ROL4__(HIDWORD(v985) ^ v601, 8) - __ROL4__(v601, 2)) ^ v600;
                      v603 = (WORD1(v985) * __ROR4__(HIDWORD(v985) - v602, 11) - __ROR4__(v602, 12)) ^ v601;
                      v604 = (v603 >> 8) ^ (v578 * (v603 ^ WORD1(v985))) ^ v602;
                      v575 += 8;
                      v845 = v577 ^ v604;
                      v839 = v576 ^ v604 ^ v603 ^ HIDWORD(v985) ^ 0xB1B54A58;
                      v577 = v579;
                      *(v573 - 4) = v845;
                      v576 = v580;
                      v845 = __ROR4__(v845, 8);
                      *v573 = v839;
                      v839 = __ROR4__(v839, 8);
                      *(v573 - 5) = v845;
                      v845 = __ROR4__(v845, 8);
                      *(v573 - 1) = v839;
                      v839 = __ROR4__(v839, 8);
                      *(v573 - 6) = v845;
                      v845 = __ROR4__(v845, 8);
                      *(v573 - 2) = v839;
                      v839 = __ROR4__(v839, 8);
                      *(v573 - 7) = v845;
                      *(v573 - 3) = v839;
                      v573 += 8;
                      v563 = __ROR4__(v845, 8);
                      v564 = __ROR4__(v839, 8);
                      v845 = v563;
                      v839 = v564;
                      --v574;
                    }
                    while ( v574 );
                    v560 = v828;
                    cx.cx = (int)v864;
                    v18 = v822;
                    v555 = v851;
                    v557 = (unsigned __int64)v877;
                  }
                  v605 = v891;
                  *(_QWORD *)((char *)v891 + v557) = v560;
                  v606 = pcchLength;
                  v968 = pcchLength;
                  v918 = v605;
                  v970 = 8LL;
                  v969 = &qword_18067BBB0;
                  v972 = 160LL;
                  v971 = xmmword_18067BB10;
                  v607 = GetProcessHeap();
                  v608 = HeapAlloc(v607, 8u, 0x30uLL);
                  v474 = 0LL;
                  v609 = v608;
                  if ( v608 )
                  {
                    *v608 = v606;
                    v610 = GetProcessHeap();
                    v611 = HeapAlloc(v610, 8u, v606);
                    v474 = 0LL;
                    if ( !v611 )
                      goto LABEL_801;
                    *((_QWORD *)v609 + 1) = v611;
                    memcpy_0(v611, v605, v606);
                    v609[4] = 160;
                    v612 = GetProcessHeap();
                    v613 = HeapAlloc(v612, 8u, 0xA0uLL);
                    v474 = 0LL;
                    if ( !v613 )
                      goto LABEL_801;
                    *((_QWORD *)v609 + 3) = v613;
                    *v613 = xmmword_18067BB10[0];
                    v613[1] = xmmword_18067BB10[1];
                    v613[2] = xmmword_18067BB10[2];
                    v613[3] = xmmword_18067BB10[3];
                    v613[4] = xmmword_18067BB10[4];
                    v613[5] = xmmword_18067BB10[5];
                    v613[6] = xmmword_18067BB10[6];
                    v613[7] = xmmword_18067BB10[7];
                    v613[8] = xmmword_18067BB10[8];
                    v613[9] = xmmword_18067BB10[9];
                    v609[8] = 8;
                    v614 = GetProcessHeap();
                    v615 = HeapAlloc(v614, 8u, 8uLL);
                    v474 = 0LL;
                    if ( v615 )
                    {
                      *((_QWORD *)v609 + 5) = v615;
                      v555 = v609;
                      *v615 = qword_18067BBB0;
                      v556 = 0;
                      v609 = 0LL;
                    }
                    else
                    {
LABEL_801:
                      v556 = -1073741801;
                    }
                    if ( v609 )
                    {
                      v616 = (void *)*((_QWORD *)v609 + 1);
                      if ( v616 )
                      {
                        v617 = GetProcessHeap();
                        HeapFree(v617, 0, v616);
                        *((_QWORD *)v609 + 1) = 0LL;
                      }
                      v618 = (void *)*((_QWORD *)v609 + 3);
                      if ( v618 )
                      {
                        v619 = GetProcessHeap();
                        HeapFree(v619, 0, v618);
                        *((_QWORD *)v609 + 3) = 0LL;
                      }
                      v620 = (void *)*((_QWORD *)v609 + 5);
                      if ( v620 )
                      {
                        v621 = GetProcessHeap();
                        HeapFree(v621, 0, v620);
                        *((_QWORD *)v609 + 5) = 0LL;
                      }
                      v622 = GetProcessHeap();
                      HeapFree(v622, 0, v609);
                      v474 = 0LL;
                    }
                  }
                  else
                  {
                    v556 = -1073741801;
                  }
                  if ( v556 >= 0 )
                  {
                    v900 = v555;
                    v555 = 0LL;
                  }
                  goto LABEL_813;
                }
              }
            }
LABEL_705:
            v481 = v827;
LABEL_706:
            v488 = v986;
LABEL_707:
            v847 = 0LL;
            v506 = v848;
            if ( v848 )
            {
              v507 = GetProcessHeap();
              HeapFree(v507, 0, v506);
              v474 = 0LL;
              v848 = 0LL;
            }
            v898 = 0LL;
            v508 = v899;
            if ( v899 )
            {
              v509 = GetProcessHeap();
              HeapFree(v509, 0, v508);
              v474 = 0LL;
              v899 = 0LL;
            }
            if ( v481 )
            {
              v510 = GetProcessHeap();
              HeapFree(v510, 0, v481);
              v474 = 0LL;
            }
            if ( v488 )
            {
              v511 = GetProcessHeap();
              HeapFree(v511, 0, v488);
              v474 = 0LL;
            }
            goto LABEL_715;
          }
          v533 = (unsigned int *)v848;
          pcchLength = (size_t)v848;
          if ( !v505 )
          {
LABEL_749:
            v537 = RtlULongLongAdd(v533, 4LL, &v850);
            v474 = 0LL;
            if ( v537 < 0 || v538 + 3 > (_DWORD *)((char *)v848 + HIDWORD(v847)) )
              goto LABEL_705;
            v539 = v850;
            *v538 = 8;
            v532 = 4;
            *v539 = v967;
            goto LABEL_752;
          }
          while ( (int)RtlUIntAdd(4LL, *v533, &v829) >= 0 )
          {
            v907 = v829;
            if ( (int)RtlULongLongAdd(v534, v829, &pcchLength) < 0 )
            {
              v481 = v827;
              v474 = 0LL;
              goto LABEL_706;
            }
            v533 = (unsigned int *)pcchLength;
            if ( v536 + 1 >= v535 )
              goto LABEL_749;
          }
LABEL_723:
          v474 = 0LL;
          goto LABEL_705;
        }
        v523 = (unsigned int *)v848;
        pcchLength = (size_t)v848;
        if ( v505 )
        {
          while ( (int)RtlUIntAdd(4LL, *v523, &v829) >= 0 )
          {
            v906 = v829;
            if ( (int)RtlULongLongAdd(v524, v829, &pcchLength) < 0 )
              break;
            v523 = (unsigned int *)pcchLength;
            if ( v526 + 1 >= v525 )
              goto LABEL_735;
          }
          goto LABEL_723;
        }
LABEL_735:
        v527 = RtlULongLongAdd(v523, 4LL, &v850);
        v474 = 0LL;
        v529 = v527;
        if ( v527 < 0 || (char *)v528 + v489 + 4 > (char *)v848 + HIDWORD(v847) )
          goto LABEL_705;
        v530 = v851;
        v531 = v850;
        *v528 = v489;
        memcpy_0(v531, v530, v489);
        v505 = v847 + 1;
        LODWORD(v847) = v847 + 1;
        v474 = 0LL;
      }
      else
      {
        v529 = -1073741811;
      }
      if ( v529 < 0 )
        goto LABEL_705;
      v522 = 4;
      goto LABEL_741;
    }
    memcpy_0(v60, v952, v939);
    v62 = v939;
    v831 = v61;
    v930 = __rdtsc();
    dwBytes = 0;
    v63 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v64 = v855;
    v18 = v63;
    v822 = v63;
    if ( v63 >= 0 )
      v64 = dwBytes_4;
    v855 = v64;
    if ( v63 < 0 )
      goto LABEL_675;
    v65 = RtlUIntAdd(0LL, v64, &dwBytes);
    v18 = v65 | 0x10000000;
    v822 = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_675;
    v67 = RtlUIntAdd(v66, (unsigned int)v58, &dwBytes_4);
    v822 = v67;
    v18 = v67;
    if ( v67 >= 0 )
      v68 = dwBytes_4;
    v855 = v68;
    if ( v67 < 0 )
      goto LABEL_675;
    v69 = RtlUIntAdd(dwBytes, v68, &dwBytes);
    v18 = v71 | v69;
    v822 = v71 | v69;
    if ( (v71 | v69) < 0 )
      goto LABEL_675;
    v72 = RtlUIntAdd(v70, v62, &dwBytes_4);
    v822 = v72;
    v18 = v72;
    if ( v72 >= 0 )
      v73 = dwBytes_4;
    v855 = v73;
    if ( v72 < 0 )
      goto LABEL_675;
    v74 = RtlUIntAdd(dwBytes, v73, &dwBytes);
    v18 = v76 | v74;
    v822 = v76 | v74;
    if ( (v76 | v74) < 0 )
      goto LABEL_675;
    v77 = RtlUIntAdd(v75, 8LL, &dwBytes_4);
    v822 = v77;
    v18 = v77;
    if ( v77 >= 0 )
      v78 = dwBytes_4;
    v855 = v78;
    if ( v77 < 0 )
      goto LABEL_675;
    v79 = RtlUIntAdd(dwBytes, v78, &dwBytes);
    v18 = v81 | v79;
    v822 = v81 | v79;
    if ( (v81 | v79) < 0 )
      goto LABEL_675;
    if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v80, &pcchLength) < 0 )
      goto LABEL_124;
    v82 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v822 = v82;
    v18 = v82;
    if ( v82 >= 0 )
      v83 = dwBytes_4;
    v855 = v83;
    if ( v82 < 0 )
      goto LABEL_675;
    v84 = RtlUIntAdd(dwBytes, v83, &dwBytes);
    v18 = v86 | v84;
    v822 = v86 | v84;
    if ( (v86 | v84) < 0 )
      goto LABEL_675;
    v87 = RtlUIntAdd(v85, v85, &dwBytes_4);
    v822 = v87;
    v18 = v87;
    if ( v87 >= 0 )
      v88 = dwBytes_4;
    v855 = v88;
    if ( v87 < 0 )
      goto LABEL_675;
    v89 = RtlUIntAdd(dwBytes, v88, &dwBytes);
    v18 = v91 | v89;
    v822 = v91 | v89;
    if ( (v91 | v89) < 0 )
      goto LABEL_675;
    v92 = RtlUIntAdd(v90, v90, &dwBytes_4);
    v822 = v92;
    v18 = v92;
    if ( v92 >= 0 )
      v93 = dwBytes_4;
    v855 = v93;
    if ( v92 < 0 )
      goto LABEL_675;
    v94 = RtlUIntAdd(dwBytes, v93, &dwBytes);
    v18 = v95 | v94;
    v822 = v95 | v94;
    if ( (v95 | v94) < 0 )
      goto LABEL_675;
    HIDWORD(v832) = dwBytes;
    v96 = dwBytes;
    v97 = GetProcessHeap();
    v98 = HeapAlloc(v97, 8u, v96);
    v99 = 0LL;
    if ( !v98 )
    {
      v18 = -1073741801;
LABEL_674:
      v822 = v18;
      goto LABEL_675;
    }
    v833 = v98;
    LODWORD(v832) = 0;
    v916 = 0;
    v18 = RtlULongLongAdd(v98, 4LL, &v850);
    v822 = v18;
    if ( v18 < 0 )
      goto LABEL_675;
    if ( v100 + 2 > (_DWORD *)((char *)v100 + HIDWORD(v832)) )
      goto LABEL_135;
    v102 = v850;
    *v100 = v101;
    *v102 = v916;
    v103 = v832 + 1;
    LODWORD(v832) = v832 + 1;
    if ( (_DWORD)v58 )
    {
      if ( v833 )
      {
        v106 = (unsigned int *)v833;
        v834 = (size_t)v833;
        if ( v103 )
        {
          while ( 1 )
          {
            v107 = RtlUIntAdd(4LL, *v106, &dwBytes_4);
            v822 = v107;
            v18 = v107;
            if ( v107 >= 0 )
              v109 = dwBytes_4;
            v883 = v109;
            if ( v107 < 0 )
              break;
            v822 = RtlULongLongAdd(v108, v109, &v834);
            v18 = v822;
            if ( v822 < 0 )
              break;
            v106 = (unsigned int *)v834;
            if ( v110 + 1 >= (unsigned int)v832 )
            {
              v101 = 4LL;
              goto LABEL_143;
            }
          }
        }
        else
        {
LABEL_143:
          v822 = RtlULongLongAdd(v106, v101, &v850);
          v18 = v822;
          if ( v822 >= 0 )
          {
            if ( (char *)v111 + v58 + 4 > (char *)v833 + HIDWORD(v832) )
              goto LABEL_135;
            v112 = v863;
            v113 = v850;
            *v111 = v58;
            memcpy_0(v113, v112, v58);
            LODWORD(v832) = v832 + 1;
          }
        }
      }
      else
      {
        v104 = RtlUIntAdd((unsigned int)v101, (unsigned int)v58, &dwBytes_4);
        v105 = v883;
        v18 = v104;
        v822 = v104;
        if ( v104 >= 0 )
          v105 = dwBytes_4;
        v883 = v105;
        if ( v104 >= 0 )
        {
          v822 = RtlUIntAdd(HIDWORD(v832), v105, (char *)&v832 + 4);
          v18 = v822;
          if ( v822 >= 0 )
          {
            LODWORD(v832) = v832 + 1;
            goto LABEL_148;
          }
        }
      }
    }
    else
    {
      v18 = -1073741811;
      v822 = -1073741811;
    }
    if ( v18 < 0 )
      goto LABEL_675;
LABEL_148:
    if ( v62 )
    {
      if ( !v833 )
      {
        v114 = v62;
        v115 = 4LL;
        v116 = RtlUIntAdd(4LL, v114, &dwBytes_4);
        v117 = v882;
        v18 = v116;
        v822 = v116;
        if ( v116 >= 0 )
          v117 = dwBytes_4;
        v882 = v117;
        if ( v116 >= 0 )
        {
          v822 = RtlUIntAdd(HIDWORD(v832), v117, (char *)&v832 + 4);
          v18 = v822;
          if ( v822 >= 0 )
          {
            LODWORD(v832) = v832 + 1;
            goto LABEL_166;
          }
        }
LABEL_165:
        if ( v18 < 0 )
          goto LABEL_675;
LABEL_166:
        v953 = v930;
        if ( v833 )
        {
          v129 = (unsigned int *)v833;
          v834 = (size_t)v833;
          if ( (_DWORD)v832 )
          {
            while ( 1 )
            {
              v130 = RtlUIntAdd((unsigned int)v115, *v129, &dwBytes_4);
              v822 = v130;
              v18 = v130;
              if ( v130 >= 0 )
                v132 = dwBytes_4;
              v881 = v132;
              if ( v130 < 0 )
                break;
              v822 = RtlULongLongAdd(v131, v132, &v834);
              v18 = v822;
              if ( v822 < 0 )
                break;
              v129 = (unsigned int *)v834;
              if ( v133 + 1 >= (unsigned int)v832 )
                goto LABEL_180;
            }
          }
          else
          {
LABEL_180:
            v822 = RtlULongLongAdd(v129, v115, &v850);
            v18 = v822;
            if ( v822 >= 0 )
            {
              if ( v134 + 3 > (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                goto LABEL_135;
              v135 = v850;
              *v134 = 8;
              *v135 = v953;
              LODWORD(v832) = v832 + 1;
            }
          }
        }
        else
        {
          v127 = RtlUIntAdd((unsigned int)v115, 8LL, &dwBytes_4);
          v128 = v881;
          v18 = v127;
          v822 = v127;
          if ( v127 >= 0 )
            v128 = dwBytes_4;
          v881 = v128;
          if ( v127 >= 0 )
          {
            v822 = RtlUIntAdd(HIDWORD(v832), v128, (char *)&v832 + 4);
            v18 = v822;
            if ( v822 >= 0 )
            {
              LODWORD(v832) = v832 + 1;
              goto LABEL_184;
            }
          }
        }
        if ( v18 < 0 )
          goto LABEL_675;
LABEL_184:
        if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v128, &v834) >= 0 )
        {
          v822 = RtlULongLongAdd(v834, 1LL, &v834);
          v18 = v822;
          if ( v822 >= 0 )
          {
            if ( 2 * (_DWORD)v834 )
            {
              if ( v833 )
              {
                v138 = (unsigned int *)v833;
                v834 = (size_t)v833;
                if ( (_DWORD)v832 )
                {
                  while ( 1 )
                  {
                    v139 = RtlUIntAdd(4LL, *v138, &dwBytes_4);
                    v822 = v139;
                    v18 = v139;
                    if ( v139 >= 0 )
                      v142 = dwBytes_4;
                    v880 = v142;
                    if ( v139 < 0 )
                      break;
                    v822 = RtlULongLongAdd(v141, v142, &v834);
                    v18 = v822;
                    if ( v822 < 0 )
                    {
                      v99 = 0LL;
                      v115 = 4LL;
                      goto LABEL_206;
                    }
                    v138 = (unsigned int *)v834;
                    LODWORD(v99) = (_DWORD)v99 + 1;
                    if ( (unsigned int)v99 >= (unsigned int)v832 )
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
                  v822 = RtlULongLongAdd(v138, 4LL, &v850);
                  v18 = v822;
                  if ( v822 >= 0 )
                  {
                    if ( (char *)v143 + v144 + 4 <= (char *)v833 + HIDWORD(v832) )
                    {
                      v145 = v850;
                      *v143 = v144;
                      memcpy_0(v145, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v144);
                      LODWORD(v832) = v832 + 1;
                    }
                    else
                    {
                      v18 = -1073741789;
                      v822 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v136 = RtlUIntAdd((unsigned int)v115, (unsigned int)(2 * v834), &dwBytes_4);
                v137 = v880;
                v18 = v136;
                v822 = v136;
                if ( v136 >= 0 )
                  v137 = dwBytes_4;
                v880 = v137;
                if ( v136 >= 0 )
                {
                  v822 = RtlUIntAdd(HIDWORD(v832), v137, (char *)&v832 + 4);
                  v18 = v822;
                  if ( v822 >= 0 )
                  {
                    LODWORD(v832) = v832 + 1;
                    v18 = 0;
                    v822 = 0;
                  }
                }
              }
            }
            else
            {
              v18 = -1073741811;
              v822 = -1073741811;
            }
          }
LABEL_206:
          if ( v18 < 0 )
            goto LABEL_675;
          v917 = v867;
          if ( v833 )
          {
            v148 = (unsigned int *)v833;
            v834 = (size_t)v833;
            if ( (_DWORD)v832 )
            {
              while ( 1 )
              {
                v149 = RtlUIntAdd((unsigned int)v115, *v148, &dwBytes_4);
                v822 = v149;
                v18 = v149;
                if ( v149 >= 0 )
                  v151 = dwBytes_4;
                v879 = v151;
                if ( v149 < 0 )
                  break;
                v822 = RtlULongLongAdd(v150, v151, &v834);
                v18 = v822;
                if ( v822 < 0 )
                  break;
                v148 = (unsigned int *)v834;
                if ( v152 + 1 >= (unsigned int)v832 )
                  goto LABEL_219;
              }
            }
            else
            {
LABEL_219:
              v822 = RtlULongLongAdd(v148, v115, &v850);
              v18 = v822;
              if ( v822 >= 0 )
              {
                if ( v153 + 2 > (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                  goto LABEL_229;
                v154 = v850;
                *v153 = v115;
                *v154 = v917;
                LODWORD(v832) = v832 + 1;
              }
            }
          }
          else
          {
            v146 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
            v147 = v879;
            v18 = v146;
            v822 = v146;
            if ( v146 >= 0 )
              v147 = dwBytes_4;
            v879 = v147;
            if ( v146 >= 0 )
            {
              v822 = RtlUIntAdd(HIDWORD(v832), v147, (char *)&v832 + 4);
              v18 = v822;
              if ( v822 >= 0 )
              {
                LODWORD(v832) = v832 + 1;
LABEL_223:
                v866 = v115;
                if ( !v833 )
                {
                  v155 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                  v156 = v876;
                  v18 = v155;
                  v822 = v155;
                  if ( v155 >= 0 )
                    v156 = dwBytes_4;
                  v876 = v156;
                  if ( v155 >= 0 )
                  {
                    v822 = RtlUIntAdd(HIDWORD(v832), v156, (char *)&v832 + 4);
                    v18 = v822;
                    if ( v822 >= 0 )
                    {
                      LODWORD(v832) = v832 + 1;
LABEL_240:
                      v164 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v166 = v858;
                      v18 = v164;
                      v822 = v164;
                      if ( v164 >= 0 )
                        v166 = dwBytes_4;
                      v858 = v166;
                      if ( v164 < 0 )
                        goto LABEL_265;
                      dwBytes = v166;
                      v167 = RtlUIntAdd(v165, 8LL, &dwBytes_4);
                      v822 = v167;
                      v169 = v168;
                      v18 = v167;
                      if ( v167 >= 0 )
                        v169 = dwBytes_4;
                      v858 = v169;
                      if ( v167 < 0 )
                        goto LABEL_265;
                      v822 = RtlUIntAdd(v168, v169, &dwBytes);
                      v18 = v822;
                      if ( v822 < 0 )
                        goto LABEL_265;
                      v170 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v822 = v170;
                      v18 = v170;
                      if ( v170 >= 0 )
                        v171 = dwBytes_4;
                      v858 = v171;
                      if ( v170 < 0 )
                        goto LABEL_265;
                      v822 = RtlUIntAdd(dwBytes, v171, &dwBytes);
                      v18 = v822;
                      if ( v822 < 0 )
                        goto LABEL_265;
                      v172 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v822 = v172;
                      v18 = v172;
                      if ( v172 >= 0 )
                        v173 = dwBytes_4;
                      v858 = v173;
                      if ( v172 < 0 )
                        goto LABEL_265;
                      v822 = RtlUIntAdd(dwBytes, v173, &dwBytes);
                      v18 = v822;
                      if ( v822 < 0 )
                        goto LABEL_265;
                      v174 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v822 = v174;
                      v18 = v174;
                      if ( v174 >= 0 )
                        v175 = dwBytes_4;
                      v858 = v175;
                      if ( v174 < 0 )
                        goto LABEL_265;
                      v822 = RtlUIntAdd(dwBytes, v175, &dwBytes);
                      v18 = v822;
                      if ( v822 < 0 )
                        goto LABEL_265;
                      v176 = RtlUIntAdd((unsigned int)v115, (unsigned int)v115, &dwBytes_4);
                      v822 = v176;
                      v18 = v176;
                      if ( v176 >= 0 )
                        v177 = dwBytes_4;
                      v858 = v177;
                      if ( v176 < 0 )
                      {
LABEL_265:
                        v178 = v866;
                      }
                      else
                      {
                        v18 = RtlUIntAdd(dwBytes, v177, &dwBytes);
                        v822 = v18;
                        v178 = v866;
                        if ( v18 >= 0 )
                          v178 = dwBytes;
                      }
                      v843 = v178;
                      if ( v18 < 0 )
                        goto LABEL_675;
                      v854 = 0LL;
                      v179 = 0;
                      v901 = 0LL;
                      v863 = 0LL;
                      v180 = 0LL;
                      dwBytes_4 = 0;
                      v834 = 0LL;
                      v853 = 0;
                      v830 = 0LL;
                      pcchLength = 0LL;
                      v872 = 0;
                      v934 = __rdtsc();
                      v857 = 8;
                      v182 = RtlUIntAdd(8LL, HIDWORD(v832), &v857);
                      if ( v182 >= 0 )
                      {
                        v183 = (v857 + 7) & 0xFFFFFFF8;
                        if ( v183 >= v857 )
                        {
                          v857 = (v857 + 7) & 0xFFFFFFF8;
                          v184 = v183;
                          v185 = GetProcessHeap();
                          v186 = HeapAlloc(v185, 8u, v184);
                          v181 = 0LL;
                          v187 = v186;
                          if ( v186 )
                          {
                            v826 = v186;
                            *v186 = v832;
                            v182 = RtlULongLongAdd(v186, 4LL, &v826);
                            if ( v182 >= 0 )
                            {
                              v189 = v826;
                              *(_DWORD *)v826 = HIDWORD(v832);
                              v182 = RtlULongLongAdd(v189, v188, &v826);
                              if ( v182 >= 0 )
                              {
                                *(_QWORD *)((char *)v187 + v857 - 8) = v934;
                                memcpy_0(v826, v833, HIDWORD(v832));
                                v179 = v857;
                                v181 = 0LL;
                                v854 = v187;
                                v187 = 0LL;
                              }
                            }
                            if ( v187 )
                            {
                              v190 = GetProcessHeap();
                              HeapFree(v190, 0, v187);
                              v181 = 0LL;
                            }
                          }
                          else
                          {
                            v182 = -1073741801;
                          }
                          v99 = v854;
                        }
                        else
                        {
                          v182 = -1073741675;
                        }
                      }
                      v18 = v182 | 0x10000000;
                      v822 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v959 = v181;
                      v191 = v181;
                      v960 = (__int64)v181;
                      v961 = v181;
                      v962 = (__int64)v181;
                      lpMem = v181;
                      v958 = (SIZE_T)v181;
                      v891 = v181;
                      if ( v99 )
                      {
                        v193 = v179;
                        v877 = (void *)v179;
                        if ( v179
                          && (v849 = v179 + 8LL, v194 = DirectUI::HAlloc((DirectUI *)v849), (v851 = v194) != 0LL) )
                        {
                          v195 = 0;
                          v196 = 0LL;
                          v828 = 0;
                          do
                            v195 ^= *((_BYTE *)v99 + v196++);
                          while ( v196 < v179 );
                          v828 = v195;
                          v197 = v194;
                          v986 = (LPVOID)0xC81ECB17B1B54A58LL;
                          v198 = -1;
                          v844 = 0;
                          v838 = -1;
                          v835 = 0;
                          v199 = (unsigned __int8 *)v99;
                          dwBytes = 0;
                          v200 = 0;
                          v201 = v193 & 7;
                          if ( (v193 & 7) != 0 )
                          {
                            v835 = 0;
                            dwBytes = 0;
                            v202 = 0;
                            v203 = 56;
                            do
                            {
                              v204 = *v199++;
                              if ( v202 >= 4 )
                              {
                                v205 = dwBytes;
                                v200 |= v204 << v203;
                              }
                              else
                              {
                                v205 = (v204 << (v203 - 32)) | dwBytes;
                                dwBytes = v205;
                              }
                              ++v202;
                              v203 -= 8;
                            }
                            while ( v202 < (int)v201 );
                            v835 = v200;
                            v200 = v205 ^ 0xB17A307A;
                            v206 = v835 ^ 0x42F6B18D;
                            v844 = v205 ^ 0xB17A307A;
                            v207 = 0;
                            v838 = v835 ^ 0x42F6B18D;
                            if ( (v193 & 7) != 0 )
                            {
                              do
                              {
                                if ( v207 >= 4 )
                                {
                                  v206 = __ROL4__(v206, 8);
                                  v208 = v206;
                                }
                                else
                                {
                                  v200 = __ROL4__(v200, 8);
                                  v208 = v200;
                                }
                                ++v207;
                                *v197++ = v208;
                              }
                              while ( v207 < (int)v201 );
                              v200 = v844;
                              v206 = v838;
                            }
                            if ( v201 <= 4 )
                            {
                              v198 = 0;
                              v838 = 0;
                              if ( v201 < 4 )
                              {
                                v200 = v200 >> (8 * (4 - v201)) << (8 * (4 - v201));
                                v844 = v200;
                              }
                            }
                            else
                            {
                              v198 = v206 >> (8 * (8 - v201)) << (8 * (8 - v201));
                              v838 = v198;
                            }
                          }
                          v985 = (void *)(v193 >> 3);
                          if ( v193 >> 3 )
                          {
                            v209 = v199 + 2;
                            v210 = v835;
                            v211 = dwBytes;
                            v212 = WORD2(v986);
                            v829 = HIWORD(v986);
                            v846 = WORD1(v986);
                            v213 = HIDWORD(v986) ^ 0xB1B54A58;
                            v826 = v197 + 7;
                            v214 = (char *)v985;
                            do
                            {
                              v215 = v209[1] | ((*v209 | ((*(v209 - 1) | (*(v209 - 2) << 8)) << 8)) << 8);
                              v216 = v209[5] | ((v209[4] | ((v209[3] | (v209[2] << 8)) << 8)) << 8);
                              v985 = v209 + 8;
                              v217 = v216 ^ v198;
                              v218 = HIDWORD(v986) ^ v200 ^ v215 ^ (v217 - 19032);
                              v219 = (__ROR4__(v218, 7) + WORD1(v986) * __ROR4__(v200 ^ v215 ^ (v217 - 19032), 15)) ^ v217;
                              v220 = (v212 * __ROR4__(v219 - 1313519016, 9) - __ROR4__(v219, 10)) ^ v218;
                              v221 = (__ROL4__(v220, 5) + HIWORD(v986) * __ROL4__(v212 ^ v220, 4)) ^ v219;
                              v222 = (HIDWORD(v986) - (v221 ^ 0xB1B54A58)) ^ v220;
                              v223 = (WORD1(v986) * (v222 - 19032) - (v222 >> 6)) ^ v221;
                              v224 = (19032 * (v212 ^ __ROR4__(v223, 15))) ^ v222;
                              v225 = (v212 * (HIWORD(v986) + __ROR4__(~v224, 3))) ^ v223;
                              v226 = (v225 - 19032 - HIDWORD(v986)) ^ v224;
                              v227 = (v846 * (v829 ^ v226)) ^ __ROR4__(v226, 10) ^ v225;
                              v228 = __ROR4__(v227, 3) ^ (v212 * __ROL4__(v227 ^ 0x4A58, 6)) ^ v226;
                              v229 = (19032 * (__ROR4__(v228, 15) - HIWORD(v986))) ^ v227;
                              v230 = (v229 >> 15) ^ (19032 * __ROL4__(v229 - v212, 3)) ^ (v229 >> 1) ^ (19032 * (HIWORD(v986) ^ v229)) ^ v228;
                              v231 = (WORD1(v986) * (v230 - v212) - (v230 >> 13)) ^ v229;
                              v232 = __ROR4__(v231, 11) ^ (v212 * __ROR4__(-1313519016 - v231, 9)) ^ v230;
                              v233 = (v232 - HIWORD(v986) + 1313519016) ^ v231;
                              v234 = (19032 * (v846 ^ v233) - __ROR4__(v233, 7)) ^ v232;
                              v235 = (WORD1(v986) * __ROL4__(HIWORD(v986) ^ v234, 4) - __ROR4__(v234, 16)) ^ v233;
                              v236 = (__ROR4__(v235, 4) + v212 * __ROR4__(-1313519016 - v235, 10)) ^ v234;
                              v237 = __ROR4__(v236, 9) ^ (HIWORD(v986) * __ROR4__(v236 + 1313519016, 4)) ^ v235;
                              v238 = (19032 * __ROL4__(HIDWORD(v986) ^ v237, 8) - __ROL4__(v237, 2)) ^ v236;
                              v239 = (WORD1(v986) * __ROR4__(HIDWORD(v986) - v238, 11) - __ROR4__(v238, 12)) ^ v237;
                              v240 = (v239 >> 8) ^ (v212 * (WORD1(v986) ^ v239)) ^ v238;
                              v241 = v826;
                              v844 = v211 ^ v240;
                              v211 = v215;
                              v838 = v210 ^ v213 ^ v240 ^ v239;
                              v210 = v216;
                              *((char *)v826 - 4) = v844;
                              v844 = __ROR4__(v844, 8);
                              *v241 = v838;
                              v838 = __ROR4__(v838, 8);
                              *(v241 - 5) = v844;
                              v844 = __ROR4__(v844, 8);
                              *(v241 - 1) = v838;
                              v838 = __ROR4__(v838, 8);
                              *(v241 - 6) = v844;
                              v844 = __ROR4__(v844, 8);
                              *(v241 - 2) = v838;
                              v838 = __ROR4__(v838, 8);
                              *(v241 - 7) = v844;
                              *(v241 - 3) = v838;
                              v200 = __ROR4__(v844, 8);
                              v198 = __ROR4__(v838, 8);
                              v826 = v241 + 8;
                              v209 = (unsigned __int8 *)v985;
                              v844 = v200;
                              v838 = v198;
                              --v214;
                            }
                            while ( v214 );
                            v195 = v828;
                            cx.cx = (int)v864;
                            v191 = v891;
                            v193 = (unsigned __int64)v877;
                          }
                          v242 = v851;
                          *(_QWORD *)((char *)v851 + v193) = v195;
                          v243 = v849;
                          v958 = v849;
                          lpMem = v242;
                          v960 = 8LL;
                          v959 = &qword_18067BBB0;
                          v962 = 160LL;
                          v961 = (__int64 *)xmmword_18067BB10;
                          v244 = GetProcessHeap();
                          v245 = HeapAlloc(v244, 8u, 0x30uLL);
                          v246 = v245;
                          if ( v245 )
                          {
                            *v245 = v243;
                            v247 = GetProcessHeap();
                            v248 = HeapAlloc(v247, 8u, v243);
                            if ( !v248 )
                              goto LABEL_311;
                            *((_QWORD *)v246 + 1) = v248;
                            memcpy_0(v248, v242, v243);
                            v246[4] = 160;
                            v249 = GetProcessHeap();
                            v250 = HeapAlloc(v249, 8u, 0xA0uLL);
                            if ( !v250 )
                              goto LABEL_311;
                            *((_QWORD *)v246 + 3) = v250;
                            *v250 = xmmword_18067BB10[0];
                            v250[1] = xmmword_18067BB10[1];
                            v250[2] = xmmword_18067BB10[2];
                            v250[3] = xmmword_18067BB10[3];
                            v250[4] = xmmword_18067BB10[4];
                            v250[5] = xmmword_18067BB10[5];
                            v250[6] = xmmword_18067BB10[6];
                            v250[7] = xmmword_18067BB10[7];
                            v250[8] = xmmword_18067BB10[8];
                            v250[9] = xmmword_18067BB10[9];
                            v246[8] = 8;
                            v251 = GetProcessHeap();
                            v252 = HeapAlloc(v251, 8u, 8uLL);
                            if ( v252 )
                            {
                              *((_QWORD *)v246 + 5) = v252;
                              v191 = v246;
                              *v252 = qword_18067BBB0;
                              v192 = 0;
                              v246 = 0LL;
                            }
                            else
                            {
LABEL_311:
                              v192 = -1073741801;
                            }
                            if ( v246 )
                            {
                              v253 = (void *)*((_QWORD *)v246 + 1);
                              if ( v253 )
                              {
                                v254 = GetProcessHeap();
                                HeapFree(v254, 0, v253);
                                *((_QWORD *)v246 + 1) = 0LL;
                              }
                              v255 = (void *)*((_QWORD *)v246 + 3);
                              if ( v255 )
                              {
                                v256 = GetProcessHeap();
                                HeapFree(v256, 0, v255);
                                *((_QWORD *)v246 + 3) = 0LL;
                              }
                              v257 = (void *)*((_QWORD *)v246 + 5);
                              if ( v257 )
                              {
                                v258 = GetProcessHeap();
                                HeapFree(v258, 0, v257);
                                *((_QWORD *)v246 + 5) = 0LL;
                              }
                              v259 = GetProcessHeap();
                              HeapFree(v259, 0, v246);
                            }
                          }
                          else
                          {
                            v192 = -1073741801;
                          }
                          if ( v192 >= 0 )
                          {
                            v901 = v191;
                            v191 = 0LL;
                          }
                        }
                        else
                        {
                          v192 = -1073741823;
                        }
                        v260 = lpMem;
                        if ( lpMem )
                        {
                          v261 = GetProcessHeap();
                          HeapFree(v261, 0, v260);
                          lpMem = 0LL;
                        }
                        if ( v191 )
                        {
                          v262 = (void *)v191[1];
                          if ( v262 )
                          {
                            v263 = GetProcessHeap();
                            HeapFree(v263, 0, v262);
                            v191[1] = 0LL;
                          }
                          v264 = (void *)v191[3];
                          if ( v264 )
                          {
                            v265 = GetProcessHeap();
                            HeapFree(v265, 0, v264);
                            v191[3] = 0LL;
                          }
                          v266 = (void *)v191[5];
                          if ( v266 )
                          {
                            v267 = GetProcessHeap();
                            HeapFree(v267, 0, v266);
                            v191[5] = 0LL;
                          }
                          v268 = GetProcessHeap();
                          HeapFree(v268, 0, v191);
                        }
                      }
                      else
                      {
                        v192 = -1073741811;
                      }
                      v18 = v192 | 0x10000000;
                      v822 = v18;
                      if ( v18 < 0 )
                        goto LABEL_554;
                      v269 = (const void **)v901;
                      dwBytes = 4;
                      v180 = 0LL;
                      v271 = RtlUIntAdd(4LL, *(unsigned int *)v901, &dwBytes);
                      if ( v271 < 0
                        || (v271 = RtlUIntAdd(dwBytes, v270, &dwBytes), v271 < 0)
                        || (v271 = RtlUIntAdd(dwBytes, *((unsigned int *)v269 + 4), &dwBytes), v271 < 0)
                        || (v271 = RtlUIntAdd(dwBytes, v272, &dwBytes), v271 < 0) )
                      {
                        v273 = v873;
                      }
                      else
                      {
                        v271 = RtlUIntAdd(dwBytes, *((unsigned int *)v269 + 8), &dwBytes);
                        v273 = v873;
                        if ( v271 >= 0 )
                          v273 = dwBytes;
                        v873 = v273;
                      }
                      if ( v271 >= 0 )
                      {
                        v274 = v273;
                        v275 = GetProcessHeap();
                        v276 = HeapAlloc(v275, 8u, v274);
                        if ( v276 )
                        {
                          *v276 = *(_DWORD *)v269;
                          v985 = v276;
                          v271 = RtlULongLongAdd(v276, 4LL, &v985);
                          if ( v271 >= 0 )
                          {
                            memcpy_0(v985, v269[1], *(unsigned int *)v269);
                            v271 = RtlULongLongAdd(v985, *(unsigned int *)v269, &v985);
                            if ( v271 >= 0 )
                            {
                              v277 = v985;
                              *(_DWORD *)v985 = *((_DWORD *)v269 + 4);
                              v271 = RtlULongLongAdd(v277, 4LL, &v985);
                              if ( v271 >= 0 )
                              {
                                memcpy_0(v985, v269[3], *((unsigned int *)v269 + 4));
                                v271 = RtlULongLongAdd(v985, *((unsigned int *)v269 + 4), &v985);
                                if ( v271 >= 0 )
                                {
                                  v278 = v985;
                                  *(_DWORD *)v985 = *((_DWORD *)v269 + 8);
                                  v271 = RtlULongLongAdd(v278, 4LL, &v985);
                                  if ( v271 >= 0 )
                                  {
                                    memcpy_0(v985, v269[5], *((unsigned int *)v269 + 8));
                                    v271 = RtlULongLongAdd(v985, *((unsigned int *)v269 + 8), &v985);
                                    if ( v271 >= 0 )
                                    {
                                      v863 = v276;
                                      v276 = 0LL;
                                      dwBytes_4 = v873;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v276 )
                          {
                            v279 = GetProcessHeap();
                            HeapFree(v279, 0, v276);
                          }
                        }
                        else
                        {
                          v271 = -1073741801;
                        }
                      }
                      v18 = v271 | 0x10000000;
                      v822 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v963 = 0LL;
                      v920 = 0;
                      v280 = 0;
                      v955 = 0LL;
                      v921 = 0;
                      v875 = 8;
                      v281 = RtlUIntAdd(8LL, v843, &v875);
                      v18 = v281 | 0x10000000;
                      v822 = v281 | 0x10000000;
                      if ( v281 >= 0 )
                      {
                        v283 = (v875 + 7) & 0xFFFFFFF8;
                        if ( v283 >= v875 )
                        {
                          v893 = (v875 + 7) & 0xFFFFFFF8;
                          v284 = RtlUIntAdd(v283, v282, &v893);
                          v285 = v895;
                          v18 = v284;
                          v822 = v284;
                          if ( v284 >= 0 )
                            v285 = v893;
                          v895 = v285;
                        }
                        else
                        {
                          v18 = -1073741675;
                          v822 = -1073741675;
                        }
                        if ( v18 < 0 )
                          goto LABEL_555;
                        if ( !v833 || (unsigned int)v832 <= 1 )
                          goto LABEL_390;
                        v286 = (unsigned int *)v833;
                        v826 = v833;
                        while ( 1 )
                        {
                          v287 = *v286;
                          v822 = RtlULongLongAdd(v286, 4LL, &v826);
                          v18 = v822;
                          if ( v822 < 0 )
                            break;
                          v822 = RtlULongLongAdd(v826, v287, &v826);
                          v18 = v822;
                          if ( v822 < 0 )
                            break;
                          v286 = (unsigned int *)v826;
                          if ( v288 != -1 )
                          {
                            v822 = RtlULongLongAdd(v826, 4LL, &v826);
                            v18 = v822;
                            if ( v822 >= 0 )
                            {
                              v290 = v826;
                              v920 = v289;
                              if ( !v289 )
                                v290 = 0LL;
                              v963 = v290;
                            }
                            break;
                          }
                        }
                        if ( v18 < 0 )
                          goto LABEL_555;
                        if ( (unsigned int)v832 > 2 )
                        {
                          v291 = (unsigned int *)v833;
                          v826 = v833;
                          while ( 1 )
                          {
                            v292 = *v291;
                            v822 = RtlULongLongAdd(v291, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              break;
                            v822 = RtlULongLongAdd(v826, v292, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              break;
                            v291 = (unsigned int *)v826;
                            if ( (unsigned int)(v294 + 1) >= 2 )
                            {
                              v822 = RtlULongLongAdd(v826, 4LL, &v826);
                              v18 = v822;
                              if ( v822 >= 0 )
                              {
                                v296 = v826;
                                v280 = v295;
                                v921 = v295;
                                if ( !v295 )
                                  v296 = 0LL;
                                v955 = v296;
                              }
                              break;
                            }
                          }
                          if ( v18 < 0 )
                            goto LABEL_555;
                          dwBytes = 4;
                          v822 = RtlUIntAdd(4LL, v293, &dwBytes);
                          v18 = v822;
                          if ( v822 < 0
                            || (v822 = RtlUIntAdd(dwBytes, v297, &dwBytes), v18 = v822, v822 < 0)
                            || (v822 = RtlUIntAdd(dwBytes, v298, &dwBytes), v18 = v822, v822 < 0)
                            || (v822 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v18 = v822, v822 < 0) )
                          {
                            v299 = v896;
                          }
                          else
                          {
                            v18 = RtlUIntAdd(dwBytes, v280, &dwBytes);
                            v822 = v18;
                            v299 = v896;
                            if ( v18 >= 0 )
                              v299 = dwBytes;
                            v896 = v299;
                          }
                          if ( v18 < 0 )
                            goto LABEL_555;
                          if ( v299 > 0x400000 )
                          {
                            v18 = -2147418113;
LABEL_417:
                            v822 = v18;
                            goto LABEL_555;
                          }
                          v853 = v299;
                        }
                        else
                        {
LABEL_390:
                          v18 = -1073741811;
                          v822 = -1073741811;
                        }
                      }
                      if ( v18 < 0 )
                        goto LABEL_555;
                      v300 = v853;
                      v301 = GetProcessHeap();
                      v302 = (unsigned int *)HeapAlloc(v301, 8u, v300);
                      if ( v302 )
                      {
                        v303 = v302;
                        v834 = (size_t)v302;
                        v18 = 0x10000000;
                      }
                      else
                      {
                        v18 = -805306345;
                        v303 = 0LL;
                      }
                      v822 = v18;
                      if ( v18 < 0 )
                        goto LABEL_555;
                      if ( !v863 || !v303 )
                      {
                        v18 = -2147024809;
                        goto LABEL_417;
                      }
                      v974[0] = v863;
                      v975 = dwBytes_4;
                      v976 = v853;
                      v974[1] = v303;
                      v977 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v304 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v305 = ((__int64 (__fastcall *)(__int64, _QWORD *))v304)(134LL, v974);
                        v306 = v853;
                        v18 = v305 | 0x10000000;
                        if ( v305 >= 0 )
                          v306 = v976;
                        v853 = v306;
                      }
                      else
                      {
                        v307 = GetLastError();
                        v822 = v307;
                        v18 = v307;
                        if ( v307 > 0 )
                        {
                          v18 = (unsigned __int16)v307 | 0x80070000;
                          v822 = v18;
                        }
                        v306 = v853;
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
                            v826 = 0LL;
                            if ( v306 < 4 )
                            {
                              v308 = -1073741762;
                              goto LABEL_475;
                            }
                            v309 = *v303;
                            v310 = v303 + 1;
                            if ( v303 + 1 < v303 )
                              goto LABEL_473;
                            if ( v306 - 4 >= (unsigned int)v309 )
                            {
                              v311 = (unsigned int *)((char *)v310 + v309);
                              v851 = (char *)v310 + v309;
                              if ( (unsigned int *)((char *)v310 + v309) < v310 || (unsigned int)v309 >= 0xFFFFFFFC )
                                goto LABEL_473;
                              if ( v306 - ((_DWORD)v309 + 4) >= 4 )
                              {
                                v312 = *v311;
                                v313 = v311 + 1;
                                if ( v311 + 1 < v311 )
                                  goto LABEL_473;
                                v314 = v309 + 8;
                                if ( (int)v309 + 8 < (unsigned int)(v309 + 4) )
                                  goto LABEL_473;
                                if ( v306 - v314 >= (unsigned int)v312 )
                                {
                                  v315 = (unsigned int *)((char *)v313 + v312);
                                  if ( (unsigned int *)((char *)v313 + v312) < v313 )
                                    goto LABEL_473;
                                  v316 = v312 + v314;
                                  if ( (unsigned int)v312 + v314 < v314 )
                                    goto LABEL_473;
                                  if ( v306 - v316 >= 4 )
                                  {
                                    v317 = *v315;
                                    v877 = v315 + 1;
                                    if ( v315 + 1 < v315 )
                                      goto LABEL_473;
                                    v318 = v316 + 4;
                                    if ( v316 + 4 < v316 )
                                      goto LABEL_473;
                                    if ( v306 - v318 >= (unsigned int)v317 )
                                    {
                                      if ( (unsigned int)v317 + v318 >= v318 )
                                      {
                                        if ( v306 == (_DWORD)v317 + v318
                                          && (unsigned int)(v309 + v317 + v312) + 12LL == v306 )
                                        {
                                          v319 = GetProcessHeap();
                                          v320 = HeapAlloc(v319, 8u, 0x30uLL);
                                          if ( !v320 )
                                          {
                                            v308 = -1073741801;
LABEL_463:
                                            v180 = (size_t *)v826;
                                            v336 = 0LL;
                                            if ( v308 < 0 )
                                            {
                                              v336 = v826;
                                              v180 = 0LL;
                                            }
                                            v830 = v180;
                                            if ( v336 )
                                            {
                                              v337 = (void *)v336[1];
                                              if ( v337 )
                                              {
                                                v338 = GetProcessHeap();
                                                HeapFree(v338, 0, v337);
                                                v336[1] = 0LL;
                                              }
                                              v339 = (void *)v336[3];
                                              if ( v339 )
                                              {
                                                v340 = GetProcessHeap();
                                                HeapFree(v340, 0, v339);
                                                v336[3] = 0LL;
                                              }
                                              v341 = (void *)v336[5];
                                              if ( v341 )
                                              {
                                                v342 = GetProcessHeap();
                                                HeapFree(v342, 0, v341);
                                                v336[5] = 0LL;
                                              }
                                              v343 = GetProcessHeap();
                                              HeapFree(v343, 0, v336);
                                              v830 = v180;
                                            }
LABEL_475:
                                            v18 = v308 | 0x10000000;
                                            v822 = v18;
                                            if ( v18 < 0 )
                                              goto LABEL_555;
                                            v885 = 0LL;
                                            v344 = 0LL;
                                            v929 = 0LL;
                                            if ( !v180 )
                                            {
                                              v18 = -805306355;
                                              goto LABEL_417;
                                            }
                                            v345 = (unsigned __int8 *)v180[1];
                                            v891 = v345;
                                            if ( !v345 )
                                            {
                                              v18 = -805306355;
LABEL_553:
                                              v822 = v18;
LABEL_554:
                                              v180 = v830;
                                              goto LABEL_555;
                                            }
                                            if ( !*(_DWORD *)v830 )
                                            {
                                              v18 = -805306355;
                                              v180 = v830;
                                              v822 = -805306355;
                                              goto LABEL_555;
                                            }
                                            v346 = *(unsigned int *)v830;
                                            dwBytes_4 = 0;
                                            if ( v346 )
                                            {
                                              v347 = v346 - 8;
                                              v851 = (void *)v347;
                                              v348 = DirectUI::HAlloc((DirectUI *)v347);
                                              v350 = 0;
                                              v877 = v348;
                                              v351 = (DirectUI *)v348;
                                              if ( v348 )
                                              {
                                                v985 = (void *)0x7F1137FAB69605ELL;
                                                v841 = 0;
                                                LOBYTE(v349) = 0;
                                                v828 = 0;
                                                v352 = v345;
                                                v353 = v348;
                                                v354 = 0;
                                                v355 = v347 & 7;
                                                if ( (v347 & 7) != 0 )
                                                {
                                                  v836 = -1;
                                                  v823 = 0;
                                                  v835 = 0;
                                                  v356 = 56;
                                                  do
                                                  {
                                                    v357 = *v352++;
                                                    if ( v350 >= 4 )
                                                    {
                                                      v358 = (v357 << v356) | v823;
                                                      v823 = v358;
                                                    }
                                                    else
                                                    {
                                                      v358 = v823;
                                                      v354 |= v357 << (v356 - 32);
                                                    }
                                                    ++v350;
                                                    v356 -= 8;
                                                  }
                                                  while ( v350 < (int)v355 );
                                                  v835 = v354;
                                                  v354 ^= 0x92F65A5u;
                                                  v841 = v354;
                                                  v359 = v358 ^ 0x699A899C;
                                                  v360 = 0;
                                                  v836 = v358 ^ 0x699A899C;
                                                  if ( (v347 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v360 >= 4 )
                                                      {
                                                        v359 = __ROL4__(v359, 8);
                                                        v361 = v359;
                                                      }
                                                      else
                                                      {
                                                        v354 = __ROL4__(v354, 8);
                                                        v361 = v354;
                                                      }
                                                      ++v360;
                                                      *v353++ = v361;
                                                    }
                                                    while ( v360 < (int)v355 );
                                                    v354 = v841;
                                                    v359 = v836;
                                                  }
                                                  if ( v355 <= 4 )
                                                  {
                                                    v362 = 0;
                                                    v836 = 0;
                                                    if ( v355 < 4 )
                                                    {
                                                      v354 = v354 >> (8 * (4 - v355)) << (8 * (4 - v355));
                                                      v841 = v354;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v362 = v359 >> (8 * (8 - v355)) << (8 * (8 - v355));
                                                    v836 = v362;
                                                  }
                                                }
                                                else
                                                {
                                                  v823 = -1;
                                                  v362 = 0;
                                                  v835 = 0;
                                                  v836 = 0;
                                                }
                                                v849 = v347 >> 3;
                                                if ( v347 >> 3 )
                                                {
                                                  v349 = (void *)HIDWORD(v985);
                                                  v363 = v353 + 7;
                                                  v364 = v849;
                                                  v365 = v352 + 2;
                                                  v366 = v823;
                                                  v367 = v835;
                                                  v368 = HIDWORD(v985) ^ 0xAB69605E;
                                                  v843 = WORD2(v985);
                                                  v829 = WORD1(v985);
                                                  dwBytes = 24670;
                                                  do
                                                  {
                                                    v369 = v365[1] | ((*v365 | ((*(v365 - 1) | (*(v365 - 2) << 8)) << 8)) << 8);
                                                    v370 = v369 ^ v354;
                                                    v371 = v365[4] | ((v365[3] | (v365[2] << 8)) << 8);
                                                    v372 = v365[5];
                                                    v849 = (SIZE_T)(v365 + 8);
                                                    v373 = v372 | (v371 << 8);
                                                    v374 = v370 ^ v373 ^ v362 ^ v368;
                                                    v375 = (__ROL4__(v374, 10) + v843 * __ROL4__(v374 + 1419157410, 5)) ^ v370;
                                                    v376 = (WORD1(v985) * __ROR4__((_DWORD)v349 + v375, 9)
                                                          - __ROL4__(v375, 2)) ^ v374;
                                                    v377 = (dwBytes * (v376 - v843) - (v376 >> 13)) ^ v375;
                                                    v378 = (HIWORD(v985) * __ROL4__(v377 ^ WORD1(v985), 6)
                                                          - __ROL4__(v377, 2)) ^ v376;
                                                    v379 = ((_DWORD)v349 - (v378 ^ 0xAB69605E)) ^ v377;
                                                    v380 = (v829 * (v843 ^ v379)) ^ __ROR4__(v379, 6) ^ v378;
                                                    v381 = (__ROL4__(v380, 2)
                                                          + dwBytes * __ROR4__((_DWORD)v349 + v380, 15)) ^ v379;
                                                    v382 = (HIWORD(v985) * __ROR4__(v381 + 1419157410, 14)
                                                          - __ROL4__(v381, 8)) ^ v380;
                                                    v383 = __ROR4__(v382, 10) ^ (v843 * __ROR4__(v382 ^ 0xAB69605E, 12)) ^ v381;
                                                    v384 = (v383 >> 10) ^ (WORD1(v985) * (v383 ^ HIWORD(v985))) ^ v382;
                                                    v385 = (HIWORD(v985) * (dwBytes + __ROR4__(~v384, 5))) ^ v383;
                                                    v386 = v384 ^ (v385 - HIWORD(v985)) ^ 0xAB69605E;
                                                    v387 = ((v386 >> 2) + v843 * __ROL4__(v386 ^ HIWORD(v985), 2)) ^ v385;
                                                    v388 = (__ROL4__(v387, 7)
                                                          + WORD1(v985) * __ROR4__(v387 - (_DWORD)v349, 6)) ^ v386;
                                                    v389 = (dwBytes * (v843 ^ v388) + __ROR4__(v388, 9)) ^ v387;
                                                    v390 = (__ROL4__(v389, 7)
                                                          + HIWORD(v985) * __ROL4__(v389 ^ WORD1(v985), 5)) ^ v388;
                                                    v391 = v368 ^ v389 ^ v390;
                                                    v392 = (v843 * (__ROR4__(v391, 3) - WORD1(v985))) ^ v390;
                                                    v393 = (dwBytes * __ROR4__(v392 - (_DWORD)v349, 1)
                                                          - __ROR4__(v392, 6)) ^ v391;
                                                    v394 = (__ROL4__(v393, 14)
                                                          + HIWORD(v985) * __ROL4__(v393 - 1419157410, 3)) ^ v392;
                                                    v395 = (v843 * __ROL4__(v394 - 1419157410, 15) - __ROR4__(v394, 14)) ^ v393;
                                                    v396 = (v395 >> 3) ^ (WORD1(v985) * (v395 ^ dwBytes)) ^ v394;
                                                    v836 = v366 ^ v396;
                                                    v366 = v373;
                                                    v397 = v367 ^ __ROL4__(v396, 2) ^ (dwBytes
                                                                                     * __ROL4__(
                                                                                         v396 ^ (unsigned int)v349,
                                                                                         4));
                                                    v367 = v369;
                                                    v398 = v397 ^ v395;
                                                    v365 = (unsigned __int8 *)v849;
                                                    v841 = v398;
                                                    *(v363 - 4) = v398;
                                                    v841 = __ROR4__(v841, 8);
                                                    *v363 = v836;
                                                    v363 += 8;
                                                    v836 = __ROR4__(v836, 8);
                                                    *(v363 - 13) = v841;
                                                    v841 = __ROR4__(v841, 8);
                                                    *(v363 - 9) = v836;
                                                    v836 = __ROR4__(v836, 8);
                                                    *(v363 - 14) = v841;
                                                    v841 = __ROR4__(v841, 8);
                                                    *(v363 - 10) = v836;
                                                    v836 = __ROR4__(v836, 8);
                                                    *(v363 - 15) = v841;
                                                    *(v363 - 11) = v836;
                                                    v354 = __ROR4__(v841, 8);
                                                    v362 = __ROR4__(v836, 8);
                                                    v841 = v354;
                                                    v836 = v362;
                                                    --v364;
                                                  }
                                                  while ( v364 );
                                                  LOBYTE(v349) = v828;
                                                  cx.cx = (int)v864;
                                                  v347 = (unsigned __int64)v851;
                                                  v351 = (DirectUI *)v877;
                                                }
                                                for ( j = 0LL; j < v347; ++j )
                                                  LOBYTE(v349) = *((_BYTE *)v351 + j) ^ (unsigned __int8)v349;
                                                if ( (unsigned __int8)v349 == *(_QWORD *)((char *)v891 + v347) )
                                                {
                                                  v344 = v351;
                                                  v885 = v351;
                                                  v929 = v347;
                                                  v351 = 0LL;
                                                  v400 = dwBytes_4;
                                                }
                                                else
                                                {
                                                  v344 = v885;
                                                  v400 = -1073425151;
                                                }
                                                if ( v351 )
                                                {
                                                  DirectUI::HFree(v351, v349);
                                                  v344 = v885;
                                                }
                                                if ( v400 >= 0 )
                                                {
                                                  v401 = v929;
                                                  v18 = 0x10000000;
                                                  pcchLength = (size_t)v344;
                                                  v344 = 0LL;
                                                  v872 = v929;
                                                  v885 = 0LL;
                                                  goto LABEL_515;
                                                }
                                              }
                                              else
                                              {
                                                v344 = v885;
                                              }
                                            }
                                            v401 = v872;
                                            v18 = -805306367;
LABEL_515:
                                            v822 = v18;
                                            if ( v344 )
                                            {
                                              v402 = GetProcessHeap();
                                              HeapFree(v402, 0, v344);
                                              v401 = v872;
                                              v885 = 0LL;
                                            }
                                            if ( v18 < 0 )
                                              goto LABEL_554;
                                            dwBytes = 0;
                                            v826 = (void *)pcchLength;
                                            if ( v401 >= 4 )
                                            {
                                              dwBytes_4 = *(_DWORD *)pcchLength;
                                              v403 = RtlULongLongAdd(pcchLength, 4LL, &v826);
                                              if ( v403 < 0 )
                                                goto LABEL_552;
                                              v403 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                              if ( v403 < 0 )
                                                goto LABEL_552;
                                              if ( v404 - dwBytes >= 4 )
                                              {
                                                v405 = *(unsigned int *)v826;
                                                v403 = RtlULongLongAdd(v826, 4LL, &v826);
                                                if ( v403 < 0 )
                                                  goto LABEL_552;
                                                v403 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v403 < 0 )
                                                  goto LABEL_552;
                                                if ( v406 - dwBytes >= (unsigned int)v405 )
                                                {
                                                  v403 = RtlUIntAdd(dwBytes, (unsigned int)v405, &dwBytes);
                                                  if ( v403 < 0 )
                                                    goto LABEL_552;
                                                  v410 = v826;
                                                  if ( v408 + (unsigned __int64)v407 >= (unsigned __int64)v826 + v405
                                                    && v407 + v408 - v405 - (unsigned __int64)v826 < 8 )
                                                  {
                                                    v843 = (unsigned int)v409;
                                                    v411 = v409;
                                                    v826 = v409;
                                                    v403 = (int)v409;
                                                    if ( !v410 )
                                                    {
LABEL_541:
                                                      if ( (_DWORD)v405 )
                                                      {
                                                        v419 = GetProcessHeap();
                                                        v411 = HeapAlloc(v419, 8u, v405);
                                                        v826 = v411;
                                                        if ( !v411 )
                                                        {
                                                          v403 = -1073741801;
                                                          goto LABEL_549;
                                                        }
                                                        v403 = 0;
                                                      }
                                                      if ( v410 )
                                                      {
                                                        memcpy_0(v411, v410, v405);
                                                        v411 = v826;
                                                      }
                                                      v860 = v411;
                                                      v859 = __PAIR64__(v405, v843);
LABEL_549:
                                                      if ( v403 < 0 || dwBytes_4 == (_DWORD)v859 )
                                                        goto LABEL_552;
                                                      goto LABEL_551;
                                                    }
                                                    v403 = RtlULongLongAdd(v410, (unsigned int)v405, &v849);
                                                    if ( v403 < 0 )
                                                      goto LABEL_549;
                                                    v413 = v849;
                                                    if ( (unsigned __int64)v410 < v849 )
                                                    {
                                                      do
                                                      {
                                                        v403 = RtlULongLongAdd(v412, 4LL, &v849);
                                                        if ( v403 < 0 )
                                                          goto LABEL_552;
                                                        if ( v849 > v415 )
                                                          goto LABEL_544;
                                                        v416 = RtlUIntAdd(4LL, *v414, &v829);
                                                        v403 = v416;
                                                        if ( v416 >= 0 )
                                                          v418 = v829;
                                                        v922 = v418;
                                                        if ( v416 < 0 )
                                                          goto LABEL_552;
                                                        v403 = RtlULongLongAdd(v417, v418, &v851);
                                                        if ( v403 < 0 )
                                                          goto LABEL_552;
                                                        v412 = v851;
                                                        if ( (unsigned __int64)v851 > v413 )
                                                          goto LABEL_544;
                                                        ++v843;
                                                      }
                                                      while ( (unsigned __int64)v851 < v413 );
                                                    }
                                                    if ( v412 == (void *)v413 )
                                                    {
                                                      v411 = v826;
                                                      goto LABEL_541;
                                                    }
LABEL_544:
                                                    v403 = -1073741811;
LABEL_552:
                                                    v18 = v403 | 0x10000000;
                                                    goto LABEL_553;
                                                  }
                                                }
                                              }
                                            }
LABEL_551:
                                            v403 = -1073741762;
                                            goto LABEL_552;
                                          }
                                          if ( v834 == -4LL )
                                          {
                                            *(_DWORD *)v320 = 0;
                                            v320[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v320 = v309;
                                            v321 = GetProcessHeap();
                                            v322 = HeapAlloc(v321, 8u, v309);
                                            if ( !v322 )
                                              goto LABEL_444;
                                            v320[1] = v322;
                                            memcpy_0(v322, (const void *)(v834 + 4), v309);
                                          }
                                          v323 = (char *)v851 + 4;
                                          if ( v851 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v320 + 4) = 0;
                                            v320[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v320 + 4) = v312;
                                            v324 = GetProcessHeap();
                                            v325 = HeapAlloc(v324, 8u, v312);
                                            if ( !v325 )
                                              goto LABEL_444;
                                            v320[3] = v325;
                                            memcpy_0(v325, v323, v312);
                                          }
                                          v326 = v877;
                                          if ( !v877 )
                                          {
                                            *((_DWORD *)v320 + 8) = 0;
                                            v320[5] = 0LL;
                                            goto LABEL_454;
                                          }
                                          *((_DWORD *)v320 + 8) = v317;
                                          v327 = GetProcessHeap();
                                          v328 = HeapAlloc(v327, 8u, v317);
                                          if ( v328 )
                                          {
                                            v320[5] = v328;
                                            memcpy_0(v328, v326, v317);
LABEL_454:
                                            v826 = v320;
                                            v308 = 0;
                                            v320 = 0LL;
LABEL_455:
                                            if ( v320 )
                                            {
                                              v329 = (void *)v320[1];
                                              if ( v329 )
                                              {
                                                v330 = GetProcessHeap();
                                                HeapFree(v330, 0, v329);
                                                v320[1] = 0LL;
                                              }
                                              v331 = (void *)v320[3];
                                              if ( v331 )
                                              {
                                                v332 = GetProcessHeap();
                                                HeapFree(v332, 0, v331);
                                                v320[3] = 0LL;
                                              }
                                              v333 = (void *)v320[5];
                                              if ( v333 )
                                              {
                                                v334 = GetProcessHeap();
                                                HeapFree(v334, 0, v333);
                                                v320[5] = 0LL;
                                              }
                                              v335 = GetProcessHeap();
                                              HeapFree(v335, 0, v320);
                                            }
                                            goto LABEL_463;
                                          }
LABEL_444:
                                          v308 = -1073741801;
                                          goto LABEL_455;
                                        }
                                        goto LABEL_440;
                                      }
LABEL_473:
                                      v308 = -1073741675;
                                      goto LABEL_474;
                                    }
                                  }
                                }
                              }
                            }
LABEL_440:
                            v308 = -1073741762;
LABEL_474:
                            v180 = v830;
                            goto LABEL_475;
                          }
LABEL_555:
                          v420 = v854;
                          if ( v854 )
                          {
                            v421 = GetProcessHeap();
                            HeapFree(v421, 0, v420);
                          }
                          v422 = v901;
                          if ( v901 )
                          {
                            v423 = (void *)*((_QWORD *)v901 + 1);
                            if ( v423 )
                            {
                              v424 = GetProcessHeap();
                              HeapFree(v424, 0, v423);
                              v422[1] = 0LL;
                            }
                            v425 = (void *)v422[3];
                            if ( v425 )
                            {
                              v426 = GetProcessHeap();
                              HeapFree(v426, 0, v425);
                              v422[3] = 0LL;
                            }
                            v427 = (void *)v422[5];
                            if ( v427 )
                            {
                              v428 = GetProcessHeap();
                              HeapFree(v428, 0, v427);
                              v422[5] = 0LL;
                            }
                            v429 = GetProcessHeap();
                            HeapFree(v429, 0, v422);
                            v422 = 0LL;
                            v901 = 0LL;
                          }
                          v430 = v863;
                          if ( v863 )
                          {
                            v431 = GetProcessHeap();
                            HeapFree(v431, 0, v430);
                          }
                          v432 = (void *)v834;
                          if ( v834 )
                          {
                            v433 = GetProcessHeap();
                            HeapFree(v433, 0, v432);
                          }
                          if ( v180 )
                          {
                            v434 = (void *)v180[1];
                            if ( v434 )
                            {
                              v435 = GetProcessHeap();
                              HeapFree(v435, 0, v434);
                              v180[1] = (size_t)v422;
                            }
                            v436 = (void *)v180[3];
                            if ( v436 )
                            {
                              v437 = GetProcessHeap();
                              HeapFree(v437, 0, v436);
                              v180[3] = (size_t)v422;
                            }
                            v438 = (void *)v180[5];
                            if ( v438 )
                            {
                              v439 = GetProcessHeap();
                              HeapFree(v439, 0, v438);
                              v180[5] = (size_t)v422;
                            }
                            v440 = GetProcessHeap();
                            HeapFree(v440, 0, v180);
                          }
                          v441 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v442 = GetProcessHeap();
                            HeapFree(v442, 0, v441);
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( !(_DWORD)v859 )
                            goto LABEL_586;
                          if ( v860 )
                          {
                            pcchLength = (size_t)v860;
                            v822 = RtlULongLongAdd(v860, 4LL, &pcchLength);
                            v18 = v822;
                            if ( v822 < 0 )
                            {
                              v443 = v923;
                              v444 = v956;
                            }
                            else
                            {
                              v444 = (int *)pcchLength;
                              v923 = v443;
                              if ( !v443 )
                                v444 = 0LL;
                              v956 = v444;
                            }
                            if ( v822 < 0 )
                              goto LABEL_675;
                            if ( v443 != 4 )
                              goto LABEL_135;
                            v861 = *v444;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v822 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v18 = v861;
                          if ( v861 == -805306333 )
                            v18 = -2147024774;
                          v822 = v18;
                          v861 = v18;
                          if ( v18 != -2147024774 && v18 < 0 )
                            goto LABEL_675;
                          if ( (_DWORD)v859 != 6 )
                          {
LABEL_586:
                            v18 = -1073425151;
                            goto LABEL_674;
                          }
                          if ( v860 )
                          {
                            v445 = v860;
                            v826 = v860;
                            do
                            {
                              v822 = RtlULongLongAdd(v445, 4LL, &v826);
                              v18 = v822;
                              if ( v822 < 0 )
                                goto LABEL_608;
                              v822 = RtlULongLongAdd(v826, v446, &v826);
                              v18 = v822;
                              if ( v822 < 0 )
                                goto LABEL_608;
                              v445 = v826;
                            }
                            while ( v447 == -1 );
                            v822 = RtlULongLongAdd(v826, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                            {
LABEL_608:
                              v448 = v924;
                              v449 = v954;
                              goto LABEL_609;
                            }
                            v449 = v826;
                            v924 = v448;
                            if ( !v448 )
                              v449 = 0LL;
                            v954 = v449;
LABEL_609:
                            if ( v18 < 0 )
                              goto LABEL_675;
                            if ( v448 != 8 )
                              goto LABEL_135;
                            v964 = *v449;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v822 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( v860 )
                          {
                            v450 = v860;
                            v826 = v860;
                            do
                            {
                              v822 = RtlULongLongAdd(v450, 4LL, &v826);
                              v18 = v822;
                              if ( v822 < 0 )
                                goto LABEL_623;
                              v822 = RtlULongLongAdd(v826, v451, &v826);
                              v18 = v822;
                              if ( v822 < 0 )
                                goto LABEL_623;
                              v450 = v826;
                            }
                            while ( (unsigned int)(v452 + 1) < 2 );
                            v822 = RtlULongLongAdd(v826, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                            {
LABEL_623:
                              v453 = v925;
                              v454 = v950;
                              goto LABEL_624;
                            }
                            v454 = v826;
                            v925 = v453;
                            if ( !v453 )
                              v454 = 0LL;
                            v950 = v454;
LABEL_624:
                            if ( v18 < 0 )
                              goto LABEL_675;
                            if ( v453 != 4 )
                              goto LABEL_135;
                            v903 = *v454;
                          }
                          else
                          {
                            v18 = -1073741811;
                            v822 = -1073741811;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          if ( !v860 )
                          {
                            v18 = -1073741811;
                            goto LABEL_674;
                          }
                          v455 = v860;
                          v826 = v860;
                          while ( 1 )
                          {
                            v822 = RtlULongLongAdd(v455, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              break;
                            v822 = RtlULongLongAdd(v826, v456, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              break;
                            v455 = v826;
                            if ( (unsigned int)(v457 + 1) >= 3 )
                            {
                              v822 = RtlULongLongAdd(v826, 4LL, &v826);
                              v18 = v822;
                              if ( v822 >= 0 )
                              {
                                v459 = v826;
                                v926 = v458;
                                if ( !v458 )
                                  v459 = 0LL;
                                v943 = v459;
                              }
                              break;
                            }
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v460 = (unsigned int *)v860;
                          v826 = v860;
                          do
                          {
                            v461 = *v460;
                            v822 = RtlULongLongAdd(v460, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              goto LABEL_647;
                            v822 = RtlULongLongAdd(v826, v461, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              goto LABEL_647;
                            v460 = (unsigned int *)v826;
                          }
                          while ( (unsigned int)(v462 + 1) < 4 );
                          v822 = RtlULongLongAdd(v826, 4LL, &v826);
                          v18 = v822;
                          if ( v822 < 0 )
                          {
LABEL_647:
                            v463 = v914;
                            v464 = v942;
                            goto LABEL_648;
                          }
                          v464 = (unsigned int *)v826;
                          v914 = v463;
                          if ( !v463 )
                            v464 = 0LL;
                          v942 = v464;
LABEL_648:
                          if ( v18 < 0 )
                          {
                            v465 = v927;
                          }
                          else
                          {
                            if ( v463 != 4 )
                              goto LABEL_135;
                            v465 = *v464;
                            v927 = *v464;
                          }
                          if ( v18 < 0 )
                            goto LABEL_675;
                          v466 = (unsigned int *)v860;
                          v826 = v860;
                          do
                          {
                            v467 = *v466;
                            v822 = RtlULongLongAdd(v466, 4LL, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              goto LABEL_661;
                            v822 = RtlULongLongAdd(v826, v467, &v826);
                            v18 = v822;
                            if ( v822 < 0 )
                              goto LABEL_661;
                            v466 = (unsigned int *)v826;
                          }
                          while ( (unsigned int)(v470 + 1) < 5 );
                          v822 = RtlULongLongAdd(v826, 4LL, &v826);
                          v18 = v822;
                          if ( v822 < 0 )
                          {
LABEL_661:
                            v471 = v902;
                            v472 = v941;
                            goto LABEL_662;
                          }
                          v472 = v826;
                          v902 = v471;
                          if ( !v471 )
                            v472 = 0LL;
                          v941 = v472;
LABEL_662:
                          if ( v18 < 0 )
                          {
                            v473 = v897;
LABEL_666:
                            if ( v18 >= 0 )
                            {
                              if ( v930 == v964 )
                              {
                                v889 = v465;
                                v867 = v473;
                                v890 = v903;
                                if ( v465 > 4 || v468 > 4 )
                                {
                                  v18 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v936, v469, v468);
                                  if ( v861 )
                                    v18 = v861;
                                }
                                goto LABEL_674;
                              }
                              goto LABEL_586;
                            }
LABEL_675:
                            v53 = v827;
                            goto LABEL_676;
                          }
                          if ( v471 == 4 )
                          {
                            v473 = *v472;
                            v897 = *v472;
                            goto LABEL_666;
                          }
LABEL_135:
                          v18 = -1073741789;
                          goto LABEL_674;
                        }
                        v18 = -2147467259;
                      }
                      v822 = v18;
                      goto LABEL_414;
                    }
                  }
LABEL_239:
                  if ( v18 < 0 )
                    goto LABEL_675;
                  goto LABEL_240;
                }
                v157 = (unsigned int *)v833;
                v834 = (size_t)v833;
                if ( (_DWORD)v832 )
                {
                  do
                  {
                    v158 = RtlUIntAdd((unsigned int)v115, *v157, &dwBytes_4);
                    v822 = v158;
                    v18 = v158;
                    if ( v158 >= 0 )
                      v160 = dwBytes_4;
                    v876 = v160;
                    if ( v158 < 0 )
                      goto LABEL_239;
                    v822 = RtlULongLongAdd(v159, v160, &v834);
                    v18 = v822;
                    if ( v822 < 0 )
                      goto LABEL_239;
                    v157 = (unsigned int *)v834;
                  }
                  while ( v161 + 1 < (unsigned int)v832 );
                }
                v822 = RtlULongLongAdd(v157, v115, &v850);
                v18 = v822;
                if ( v822 < 0 )
                  goto LABEL_239;
                if ( v162 + 2 <= (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                {
                  v163 = v850;
                  *v162 = v115;
                  *v163 = v866;
                  LODWORD(v832) = v832 + 1;
                  goto LABEL_239;
                }
LABEL_229:
                v18 = -1073741789;
                v822 = -1073741789;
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
      v118 = (unsigned int *)v833;
      v834 = (size_t)v833;
      if ( (_DWORD)v832 )
      {
        while ( 1 )
        {
          v119 = RtlUIntAdd(4LL, *v118, &dwBytes_4);
          v822 = v119;
          v18 = v119;
          if ( v119 >= 0 )
            v122 = dwBytes_4;
          v882 = v122;
          if ( v119 < 0 )
            break;
          v822 = RtlULongLongAdd(v121, v122, &v834);
          v18 = v822;
          if ( v822 < 0 )
            goto LABEL_164;
          v118 = (unsigned int *)v834;
          if ( v123 + 1 >= (unsigned int)v832 )
            goto LABEL_161;
        }
        v115 = v120;
        goto LABEL_165;
      }
LABEL_161:
      v822 = RtlULongLongAdd(v118, 4LL, &v850);
      v18 = v822;
      if ( v822 >= 0 )
      {
        if ( (char *)v124 + v62 + 4 > (char *)v833 + HIDWORD(v832) )
          goto LABEL_135;
        v125 = v854;
        v126 = v850;
        *v124 = v62;
        memcpy_0(v126, v125, v62);
        LODWORD(v832) = v832 + 1;
      }
    }
    else
    {
      v18 = -1073741811;
      v822 = -1073741811;
    }
LABEL_164:
    v115 = 4LL;
    goto LABEL_165;
  }
  v18 = -2147024882;
LABEL_1090:
  v512 = v874;
LABEL_71:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v865);
  if ( v18 >= 0 )
  {
    if ( v512 == 4 )
    {
      v993 = *v919;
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
        v862 = v18;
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
  v862 = -1073418210;
LABEL_31:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v919);
  if ( v862 >= 0 && !v993 || v51 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v989.cy;
  }
  else
  {
    cy = 0;
    v989.cx = 0;
    v989.cy = 0;
    v1005[0] = 0;
  }
  v1000 = 4;
  v20 = v998.cy + cy + v51;
  v21 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v992,
          &v1000);
  v22 = v21;
  if ( v21 > 0 )
    v22 = (unsigned __int16)v21 | 0x80070000;
  v23 = v992;
  if ( v22 < 0 )
    v23 = 0;
  v992 = v23;
  if ( v23 )
  {
    if ( cx.cx < v988.cx )
      cx.cx = v988.cx;
    v20 += v988.cy;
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
  v31 = rect.bottom + 1 + v998.cy;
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
  v35 = rect.bottom + 1 + v995.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v35;
  v36 = -1LL;
  do
    ++v36;
  while ( v1003[v36] );
  v37 = rect.right;
  if ( (_DWORD)v36 )
  {
    v819 = GetLayout(v5);
    if ( v819 != -1 && (v819 & 1) != 0 )
      --v37;
  }
  ExtTextOutW(v5, v37, v35, 0, &rect, v1003, v36, 0LL);
  v38 = rect.bottom + 1 + v994.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v38;
  v39 = -1LL;
  do
    ++v39;
  while ( v1004[v39] );
  v40 = rect.right;
  if ( (_DWORD)v39 )
  {
    v820 = GetLayout(v5);
    if ( v820 != -1 && (v820 & 1) != 0 )
      --v40;
  }
  ExtTextOutW(v5, v40, v38, 0, &rect, v1004, v39, 0LL);
  v41 = rect.bottom + 1 + v989.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v41;
  v42 = -1LL;
  do
    ++v42;
  while ( v1005[v42] );
  v43 = rect.right;
  if ( (_DWORD)v42 )
  {
    v44 = GetLayout(v5);
    if ( v44 != -1 && (v44 & 1) != 0 )
      --v43;
  }
  ExtTextOutW(v5, v43, v41, 0, &rect, v1005, v42, 0LL);
  v997 = 4;
  rect.top = rect.bottom + 1;
  v45 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v990,
          &v997);
  v46 = v45;
  if ( v45 > 0 )
    v46 = (unsigned __int16)v45 | 0x80070000;
  v47 = v990;
  if ( v46 < 0 )
    v47 = 0;
  v990 = v47;
  if ( v47 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v988.cy + 1;
    v821 = RtlGetNtSystemRoot();
    do
      ++v9;
    while ( v821[v9] );
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v821, v9);
  }
  if ( h )
    SelectObject(v5, h);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
