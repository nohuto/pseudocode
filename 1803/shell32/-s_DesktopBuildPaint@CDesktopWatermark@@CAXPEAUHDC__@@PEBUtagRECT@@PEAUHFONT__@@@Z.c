/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180044B04
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180047D10 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180042178 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180047C34 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x180047C94 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180051728 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHExtTextOutW @ 0x18046E0BC (SHExtTextOutW.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  const struct tagRECT *v4; // r12
  HDC v5; // r13
  unsigned int v6; // edx
  DWORD SysColor; // eax
  COLORREF v8; // edx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  LSTATUS ValueW; // eax
  signed int v15; // ecx
  int v16; // eax
  tagSIZE cx; // rbx
  int v18; // r15d
  HLOCAL v19; // rax
  _DWORD *pdwType; // r10
  _DWORD *v21; // rdi
  void *v22; // r12
  void *v23; // r15
  HANDLE ProcessHeap; // rax
  void *v25; // rax
  int v26; // r14d
  void *v27; // r13
  size_t v28; // r15
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // rsi
  unsigned int v32; // r12d
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  int v41; // r11d
  int v42; // eax
  int v43; // r9d
  int v44; // eax
  int v45; // r11d
  int v46; // eax
  size_t v47; // rdx
  int v48; // r9d
  HRESULT v49; // eax
  int v50; // eax
  int v51; // r11d
  int v52; // eax
  int v53; // eax
  int v54; // r11d
  int v55; // eax
  int v56; // r9d
  int v57; // eax
  int v58; // r11d
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // esi
  HANDLE v62; // rax
  void *v63; // rax
  _DWORD *v64; // r9
  __int64 v65; // r11
  _DWORD *v66; // rcx
  int v67; // eax
  int *v68; // r9
  int v69; // eax
  __int64 v70; // rcx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  void *v75; // rcx
  __int64 v76; // r13
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  unsigned int *v82; // r9
  void *v83; // rdx
  void *v84; // rcx
  int *v85; // r9
  int v86; // eax
  size_t v87; // rdx
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _QWORD *v92; // rax
  HRESULT v93; // eax
  int v94; // esi
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  int *v102; // r9
  int v103; // eax
  unsigned __int64 v104; // r9
  unsigned int v105; // r10d
  int v106; // r11d
  _DWORD *v107; // r9
  _DWORD *v108; // rcx
  int *v109; // r9
  int v110; // eax
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  int v113; // r11d
  _DWORD *v114; // r9
  _DWORD *v115; // rcx
  int v116; // eax
  unsigned int v117; // ecx
  unsigned int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r9d
  int v122; // eax
  int v123; // eax
  int v124; // r9d
  int v125; // eax
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // eax
  size_t v132; // rsi
  unsigned int v133; // r12d
  int v134; // r13d
  unsigned __int64 v135; // rdx
  int v136; // r14d
  unsigned int v137; // eax
  unsigned int v138; // esi
  HANDLE v139; // rax
  char *v140; // rax
  char *v141; // rsi
  unsigned int v142; // r9d
  void *v143; // rcx
  _QWORD *v144; // r15
  unsigned __int64 v145; // r14
  _BYTE *v146; // rax
  char *v147; // r13
  unsigned __int8 v148; // dl
  unsigned __int64 v149; // rcx
  unsigned __int8 *v150; // r11
  int v151; // esi
  _BYTE *v152; // r9
  unsigned int v153; // r8d
  int v154; // eax
  unsigned __int64 v155; // r12
  _BYTE *v156; // r13
  int v157; // r15d
  unsigned __int8 *v158; // r14
  int v159; // ebx
  unsigned int v160; // edi
  int v161; // edx
  int v162; // r11d
  int v163; // r10d
  int v164; // eax
  int v165; // r11d
  int v166; // r10d
  int v167; // esi
  int v168; // r9d
  int v169; // esi
  int v170; // r9d
  int v171; // esi
  unsigned int v172; // r9d
  int v173; // esi
  int v174; // r9d
  int v175; // esi
  int v176; // r9d
  int v177; // esi
  int v178; // r9d
  unsigned int v179; // esi
  unsigned int v180; // r9d
  int v181; // esi
  int v182; // r9d
  int v183; // esi
  int v184; // r9d
  int v185; // esi
  int v186; // r9d
  int v187; // esi
  int v188; // r9d
  unsigned int v189; // esi
  int v190; // r9d
  unsigned int v191; // r14d
  HANDLE v192; // rax
  _DWORD *v193; // rax
  _DWORD *v194; // rsi
  HANDLE v195; // rax
  void *v196; // rax
  HANDLE v197; // rax
  _OWORD *v198; // rax
  HANDLE v199; // rax
  _QWORD *v200; // rax
  int v201; // r14d
  void *v202; // rsi
  HANDLE v203; // rax
  const void **v204; // r15
  int v205; // r14d
  unsigned int v206; // eax
  unsigned int v207; // esi
  HANDLE v208; // rax
  _DWORD *v209; // rax
  void *v210; // rsi
  int v211; // eax
  void *v212; // rcx
  int v213; // eax
  void *v214; // rcx
  int v215; // eax
  int v216; // esi
  int v217; // eax
  int v218; // ecx
  unsigned int v219; // eax
  int v220; // eax
  unsigned int v221; // r9d
  unsigned int *v222; // rcx
  unsigned int v223; // r15d
  int v224; // r10d
  int v225; // r10d
  _DWORD *v226; // rax
  unsigned int *v227; // rcx
  unsigned int v228; // r15d
  int v229; // r9d
  int v230; // r10d
  int v231; // r10d
  _DWORD *v232; // rax
  int v233; // r11d
  unsigned int v234; // eax
  unsigned int v235; // esi
  HANDLE v236; // rax
  unsigned int *v237; // rax
  unsigned int *v238; // rsi
  FARPROC ProcAddress; // rax
  int v240; // eax
  unsigned __int64 v241; // rdx
  __int64 v242; // r13
  unsigned __int64 v243; // r10
  unsigned __int64 v244; // r15
  signed int v245; // r14d
  unsigned __int64 v246; // r8
  unsigned int v247; // ecx
  __int64 v248; // r11
  unsigned __int64 v249; // r12
  unsigned int v250; // eax
  unsigned int v251; // r8d
  unsigned int v252; // r9d
  unsigned int v253; // eax
  unsigned int v254; // r9d
  SIZE_T v255; // rcx
  unsigned int v256; // eax
  unsigned int v257; // ecx
  unsigned int v258; // eax
  int v259; // r8d
  HANDLE v260; // rax
  _QWORD *v261; // rax
  _QWORD *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rax
  unsigned int v265; // eax
  unsigned int v266; // r14d
  HANDLE v267; // rax
  void *v268; // rax
  const void *v269; // r14
  unsigned int v270; // eax
  unsigned int v271; // r15d
  HANDLE v272; // rax
  void *v273; // rax
  _DWORD *v274; // r15
  _QWORD *v275; // rsi
  DirectUI *v276; // rsi
  unsigned __int8 *v277; // r12
  __int64 v278; // r14
  unsigned __int64 v279; // r14
  DirectUI *v280; // rax
  _BYTE *v281; // rdx
  DirectUI *v282; // r15
  unsigned __int8 *v283; // r11
  DirectUI *v284; // r10
  int v285; // r8d
  int v286; // r13d
  int v287; // r9d
  unsigned int v288; // esi
  unsigned __int64 v289; // r12
  int v290; // ebx
  int v291; // edi
  unsigned __int8 *v292; // r15
  int v293; // r14d
  int v294; // r11d
  int v295; // r10d
  int v296; // eax
  int v297; // r11d
  int v298; // esi
  int v299; // r10d
  unsigned int v300; // r8d
  int v301; // esi
  unsigned int v302; // r8d
  int v303; // esi
  int v304; // r8d
  unsigned int v305; // esi
  int v306; // r8d
  int v307; // esi
  int v308; // r8d
  unsigned int v309; // esi
  int v310; // r8d
  int v311; // esi
  unsigned int v312; // r9d
  int v313; // esi
  int v314; // r9d
  int v315; // esi
  int v316; // r9d
  unsigned int v317; // r8d
  int v318; // r9d
  int v319; // r8d
  int v320; // r9d
  unsigned int v321; // r8d
  int v322; // r9d
  int v323; // ecx
  unsigned __int64 i; // rax
  int v325; // r14d
  unsigned int v326; // r9d
  _DWORD *v327; // r13
  int v328; // r11d
  int v329; // r14d
  int v330; // r9d
  unsigned int v331; // r11d
  SIZE_T v332; // r12
  int v333; // r11d
  int v334; // r9d
  unsigned int v335; // r9d
  void *v336; // r10
  void *v337; // rsi
  void *v338; // r13
  unsigned __int64 v339; // r9
  SIZE_T v340; // r11
  int *v341; // r9
  SIZE_T v342; // r11
  int v343; // eax
  unsigned __int64 v344; // r9
  unsigned int v345; // r10d
  HANDLE v346; // rax
  void *v347; // r15
  HANDLE v348; // rax
  _QWORD *v349; // r15
  void *v350; // rsi
  HANDLE v351; // rax
  void *v352; // rsi
  HANDLE v353; // rax
  void *v354; // rsi
  HANDLE v355; // rax
  HANDLE v356; // rax
  void *v357; // rsi
  HANDLE v358; // rax
  void *v359; // rsi
  HANDLE v360; // rax
  _QWORD *v361; // r15
  void *v362; // rsi
  HANDLE v363; // rax
  void *v364; // rsi
  HANDLE v365; // rax
  void *v366; // rsi
  HANDLE v367; // rax
  HANDLE v368; // rax
  void *v369; // rsi
  HANDLE v370; // rax
  int v371; // r9d
  int *v372; // rax
  LPVOID v373; // rcx
  unsigned int v374; // r10d
  int v375; // eax
  int v376; // r9d
  int v377; // r9d
  _QWORD *v378; // rax
  LPVOID v379; // rcx
  unsigned int v380; // r10d
  int v381; // eax
  int v382; // r9d
  int v383; // r9d
  _DWORD *v384; // rax
  LPVOID v385; // rcx
  unsigned int v386; // r10d
  int v387; // r9d
  int v388; // r10d
  void *v389; // r11
  unsigned int *v390; // rcx
  unsigned int v391; // esi
  int v392; // r9d
  int v393; // r9d
  unsigned int *v394; // rax
  unsigned int v395; // esi
  unsigned int *v396; // rcx
  unsigned int v397; // r15d
  unsigned int v398; // r10d
  const void *v399; // r11
  int v400; // r9d
  int v401; // r9d
  _DWORD *v402; // rax
  int v403; // ecx
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  HANDLE v408; // rax
  HANDLE v409; // rax
  _DWORD *v410; // rcx
  int v411; // esi
  int v412; // edi
  LONG cy; // ecx
  int v414; // r15d
  LSTATUS v415; // eax
  signed int v416; // ecx
  int v417; // eax
  LONG v418; // esi
  LONG v419; // edi
  char Layout; // al
  __int64 v421; // r14
  __int64 v422; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v425; // eax
  LONG v426; // esi
  __int64 v427; // rbx
  LONG v428; // edi
  DWORD v429; // eax
  LONG v430; // esi
  __int64 v431; // rbx
  LONG v432; // edi
  LONG v433; // esi
  __int64 v434; // rbx
  LONG v435; // edi
  LONG v436; // esi
  __int64 v437; // rbx
  LONG v438; // edi
  DWORD v439; // eax
  LSTATUS v440; // eax
  signed int v441; // ecx
  int v442; // eax
  const WCHAR *NtSystemRoot; // rax
  __int64 v444; // r8
  int v445; // eax
  int v446; // edx
  int v447; // eax
  int v448; // edx
  int v449; // eax
  int v450; // eax
  int v451; // edx
  int v452; // r10d
  int v453; // eax
  int v454; // edx
  int v455; // eax
  int v456; // edx
  HANDLE v457; // rax
  int v458; // r12d
  int v459; // esi
  char v460; // r10
  int v461; // r8d
  int v462; // ecx
  unsigned int v463; // esi
  int v464; // ecx
  int v465; // eax
  void *v466; // r12
  HANDLE v467; // rax
  void *v468; // r12
  HANDLE v469; // rax
  void *v470; // r12
  HANDLE v471; // rax
  HANDLE v472; // rax
  void *v473; // rsi
  HANDLE v474; // rax
  void *v475; // rsi
  HANDLE v476; // rax
  void *v477; // rsi
  HANDLE v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  signed int LastError; // eax
  void *v482; // r15
  HANDLE v483; // rax
  void *v484; // r15
  HANDLE v485; // rax
  void *v486; // r15
  HANDLE v487; // rax
  HANDLE v488; // rax
  void *v489; // r15
  HANDLE v490; // rax
  void *v491; // r15
  HANDLE v492; // rax
  void *v493; // r15
  HANDLE v494; // rax
  HANDLE v495; // rax
  int v496; // r12d
  int v497; // esi
  char v498; // r9
  int v499; // eax
  unsigned int v500; // r9d
  int v501; // eax
  int v502; // eax
  HANDLE v503; // rax
  void *v504; // r12
  void *v505; // r15
  HANDLE v506; // rax
  void *v507; // rax
  void *v508; // r13
  size_t v509; // r15
  HANDLE v510; // rax
  void *v511; // rax
  void *v512; // rsi
  unsigned int v513; // r12d
  unsigned int v514; // r11d
  int v515; // eax
  unsigned int v516; // r11d
  int v517; // r9d
  int v518; // eax
  unsigned int v519; // r11d
  int v520; // r9d
  int v521; // eax
  int v522; // r9d
  unsigned int v523; // esi
  HANDLE v524; // rax
  void *v525; // rax
  unsigned int *v526; // r9
  unsigned int v527; // r11d
  _DWORD *v528; // rcx
  int v529; // r9d
  int *v530; // r10
  unsigned __int64 v531; // r10
  int v532; // eax
  unsigned int v533; // r9d
  int v534; // r11d
  int v535; // esi
  _DWORD *v536; // r10
  void *v537; // rcx
  void *v538; // rsi
  HANDLE v539; // rax
  void *v540; // rsi
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  unsigned int v544; // r11d
  int *v545; // r10
  unsigned __int64 v546; // r10
  int v547; // eax
  unsigned int v548; // r9d
  int v549; // r11d
  int v550; // esi
  unsigned int *v551; // r10
  const void *v552; // rdx
  void *v553; // rcx
  unsigned int v554; // r11d
  int *v555; // r10
  unsigned __int64 v556; // r10
  int v557; // eax
  unsigned int v558; // r9d
  int v559; // r11d
  _DWORD *v560; // r10
  _QWORD *v561; // rax
  unsigned int v562; // ecx
  unsigned int v563; // r9d
  unsigned int v564; // r12d
  _QWORD *v565; // r13
  unsigned __int64 v566; // rdx
  int v567; // esi
  void *v568; // r9
  unsigned int v569; // eax
  unsigned int v570; // esi
  HANDLE v571; // rax
  char *v572; // rax
  char *v573; // r15
  unsigned int v574; // r11d
  size_t v575; // rcx
  HANDLE v576; // rax
  int v577; // esi
  char *v578; // r13
  int v579; // esi
  unsigned __int64 v580; // r15
  _BYTE *v581; // rax
  unsigned __int8 v582; // dl
  unsigned __int64 v583; // rcx
  unsigned __int8 *v584; // r10
  _BYTE *v585; // r9
  int v586; // esi
  unsigned int v587; // r8d
  int v588; // r12d
  int v589; // eax
  int v590; // esi
  char v591; // r11
  int v592; // r8d
  int v593; // ecx
  unsigned int v594; // esi
  int v595; // ecx
  int v596; // eax
  unsigned __int64 v597; // rax
  _BYTE *v598; // r13
  int v599; // r14d
  unsigned __int8 *v600; // r15
  unsigned int v601; // edi
  unsigned __int64 v602; // rbx
  int v603; // edx
  int v604; // r11d
  int v605; // r10d
  int v606; // eax
  int v607; // r11d
  int v608; // r10d
  int v609; // esi
  int v610; // r9d
  int v611; // esi
  int v612; // r9d
  int v613; // esi
  unsigned int v614; // r9d
  int v615; // esi
  int v616; // r9d
  int v617; // esi
  int v618; // r9d
  int v619; // esi
  int v620; // r9d
  unsigned int v621; // esi
  unsigned int v622; // r9d
  int v623; // esi
  int v624; // r9d
  int v625; // esi
  int v626; // r9d
  int v627; // esi
  int v628; // r9d
  int v629; // esi
  int v630; // r9d
  unsigned int v631; // esi
  int v632; // r9d
  void *v633; // rsi
  unsigned int v634; // r12d
  HANDLE v635; // rax
  _DWORD *v636; // rax
  _DWORD *v637; // r15
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  _OWORD *v641; // rax
  HANDLE v642; // rax
  _QWORD *v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  HANDLE v650; // rax
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  void *v657; // r15
  HANDLE v658; // rax
  HANDLE v659; // rax
  const void **v660; // r15
  int v661; // esi
  unsigned int v662; // eax
  unsigned int v663; // esi
  HANDLE v664; // rax
  _DWORD *v665; // rax
  void *v666; // r12
  int v667; // eax
  LPVOID v668; // rcx
  int v669; // eax
  LPVOID v670; // rcx
  int v671; // eax
  HANDLE v672; // rax
  int v673; // r15d
  int v674; // eax
  int v675; // ecx
  unsigned int v676; // eax
  int v677; // eax
  unsigned int v678; // r9d
  unsigned int *v679; // rcx
  unsigned int v680; // r12d
  int v681; // r10d
  int v682; // r10d
  _DWORD *v683; // rax
  unsigned int v684; // esi
  HANDLE v685; // rax
  unsigned int *v686; // rax
  unsigned int *v687; // r15
  unsigned int *v688; // rcx
  unsigned int v689; // r12d
  int v690; // r9d
  int v691; // r10d
  int v692; // r10d
  _DWORD *v693; // rax
  int v694; // r11d
  unsigned int v695; // eax
  FARPROC v696; // rax
  int v697; // eax
  unsigned __int64 v698; // rdx
  signed int v699; // eax
  signed int v700; // esi
  __int64 v701; // r11
  unsigned __int64 v702; // r10
  unsigned __int64 v703; // r12
  unsigned __int64 v704; // r8
  unsigned int v705; // ecx
  __int64 v706; // r15
  unsigned __int64 v707; // r13
  unsigned int v708; // eax
  unsigned int v709; // r9d
  unsigned int v710; // eax
  unsigned int v711; // r8d
  unsigned int v712; // r9d
  SIZE_T v713; // rcx
  unsigned int v714; // eax
  unsigned int v715; // ecx
  unsigned int v716; // eax
  int v717; // r8d
  HANDLE v718; // rax
  _QWORD *v719; // rax
  _QWORD *v720; // r15
  unsigned __int8 *v721; // rsi
  unsigned int v722; // eax
  unsigned __int64 v723; // r12
  void *v724; // rax
  unsigned __int64 v725; // rdx
  DirectUI *v726; // r13
  unsigned __int8 *v727; // r11
  _BYTE *v728; // r10
  int v729; // r8d
  int v730; // r15d
  int v731; // esi
  int v732; // r9d
  char v733; // bl
  int v734; // eax
  unsigned int v735; // eax
  unsigned int v736; // esi
  HANDLE v737; // rax
  void *v738; // rax
  unsigned int v739; // eax
  unsigned int v740; // esi
  HANDLE v741; // rax
  void *v742; // rax
  const void *v743; // rsi
  unsigned int v744; // eax
  unsigned int v745; // r12d
  HANDLE v746; // rax
  void *v747; // rax
  void *v748; // r12
  HANDLE v749; // rax
  void *v750; // r12
  HANDLE v751; // rax
  void *v752; // r12
  HANDLE v753; // rax
  HANDLE v754; // rax
  _QWORD *v755; // r15
  void *v756; // r12
  HANDLE v757; // rax
  void *v758; // r12
  HANDLE v759; // rax
  void *v760; // r12
  HANDLE v761; // rax
  HANDLE v762; // rax
  unsigned int v763; // esi
  unsigned int v764; // r9d
  int v765; // eax
  int v766; // eax
  int v767; // r9d
  int v768; // edi
  _BYTE *v769; // r13
  int v770; // ebx
  unsigned __int8 *v771; // r12
  SIZE_T v772; // rdx
  int v773; // r14d
  int v774; // r11d
  int v775; // r10d
  int v776; // eax
  int v777; // r11d
  int v778; // esi
  int v779; // r10d
  unsigned int v780; // r8d
  int v781; // esi
  unsigned int v782; // r8d
  int v783; // esi
  int v784; // r8d
  unsigned int v785; // esi
  int v786; // r8d
  int v787; // esi
  int v788; // r8d
  unsigned int v789; // esi
  int v790; // ecx
  int v791; // esi
  unsigned int v792; // r9d
  int v793; // esi
  int v794; // r9d
  int v795; // esi
  int v796; // r9d
  unsigned int v797; // r8d
  int v798; // r9d
  int v799; // r8d
  int v800; // r9d
  unsigned int v801; // r8d
  int v802; // r9d
  int v803; // ecx
  unsigned __int64 j; // rax
  DirectUI *v805; // r15
  int v806; // esi
  unsigned int v807; // r9d
  HANDLE v808; // rax
  int v809; // esi
  int v810; // r9d
  SIZE_T v811; // r13
  int v812; // r9d
  unsigned int v813; // r9d
  __int64 v814; // r10
  unsigned int v815; // r11d
  void *v816; // r15
  unsigned __int64 v817; // rax
  unsigned __int64 v818; // r9
  SIZE_T v819; // r11
  int *v820; // r9
  SIZE_T v821; // r11
  int v822; // eax
  unsigned __int64 v823; // r9
  unsigned int v824; // r10d
  HANDLE v825; // rax
  void *v826; // r15
  HANDLE v827; // rax
  _QWORD *v828; // r15
  void *v829; // r12
  HANDLE v830; // rax
  void *v831; // r12
  HANDLE v832; // rax
  void *v833; // r12
  HANDLE v834; // rax
  HANDLE v835; // rax
  void *v836; // r15
  HANDLE v837; // rax
  void *v838; // r15
  HANDLE v839; // rax
  void *v840; // r15
  HANDLE v841; // rax
  void *v842; // r15
  HANDLE v843; // rax
  void *v844; // r15
  HANDLE v845; // rax
  HANDLE v846; // rax
  void *v847; // r15
  HANDLE v848; // rax
  unsigned int *v849; // rsi
  unsigned int v850; // r9d
  int v851; // r10d
  __int64 v852; // r11
  int *v853; // rax
  int v854; // r9d
  int v855; // r9d
  _QWORD *v856; // rax
  DWORD v857; // eax
  DWORD v858; // eax
  const WCHAR *v859; // rax
  int v860; // [rsp+40h] [rbp-C0h]
  int v861; // [rsp+40h] [rbp-C0h]
  int v862; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v865; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v866; // [rsp+58h] [rbp-A8h]
  LPVOID v867; // [rsp+60h] [rbp-A0h]
  SIZE_T v868; // [rsp+68h] [rbp-98h] BYREF
  size_t v869; // [rsp+70h] [rbp-90h] BYREF
  void *v870; // [rsp+78h] [rbp-88h]
  int v871; // [rsp+80h] [rbp-80h]
  int v872; // [rsp+84h] [rbp-7Ch]
  unsigned int v873; // [rsp+88h] [rbp-78h]
  unsigned int v874; // [rsp+8Ch] [rbp-74h]
  int v875; // [rsp+90h] [rbp-70h]
  int v876; // [rsp+94h] [rbp-6Ch]
  unsigned int v877; // [rsp+98h] [rbp-68h]
  unsigned int v878; // [rsp+9Ch] [rbp-64h]
  size_t v879; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v880; // [rsp+A8h] [rbp-58h]
  LPVOID v881; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v882; // [rsp+B8h] [rbp-48h] BYREF
  void *v883; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v884; // [rsp+C8h] [rbp-38h]
  unsigned int v885; // [rsp+CCh] [rbp-34h]
  int v886; // [rsp+D0h] [rbp-30h]
  void *v887; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v888; // [rsp+E0h] [rbp-20h]
  unsigned int v889; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v890; // [rsp+E8h] [rbp-18h] BYREF
  size_t pcchLength; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v892; // [rsp+F8h] [rbp-8h]
  LPVOID v893; // [rsp+100h] [rbp+0h]
  LPVOID v894; // [rsp+108h] [rbp+8h]
  int v895; // [rsp+110h] [rbp+10h]
  void *v896; // [rsp+118h] [rbp+18h] BYREF
  char *v897; // [rsp+120h] [rbp+20h] BYREF
  void *v898; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v899; // [rsp+130h] [rbp+30h]
  unsigned int v900; // [rsp+134h] [rbp+34h] BYREF
  int v901; // [rsp+138h] [rbp+38h]
  int v902; // [rsp+13Ch] [rbp+3Ch]
  LPVOID v903; // [rsp+140h] [rbp+40h]
  unsigned int v904; // [rsp+148h] [rbp+48h]
  int v905; // [rsp+14Ch] [rbp+4Ch]
  int v906; // [rsp+150h] [rbp+50h]
  unsigned int v907; // [rsp+158h] [rbp+58h]
  int v908; // [rsp+160h] [rbp+60h]
  int v909; // [rsp+164h] [rbp+64h]
  unsigned int v910; // [rsp+168h] [rbp+68h]
  unsigned int v911; // [rsp+16Ch] [rbp+6Ch]
  int v912; // [rsp+170h] [rbp+70h]
  unsigned int v913; // [rsp+174h] [rbp+74h]
  unsigned int v914; // [rsp+178h] [rbp+78h]
  unsigned int v915; // [rsp+17Ch] [rbp+7Ch] BYREF
  DirectUI *v916; // [rsp+180h] [rbp+80h]
  DirectUI *v917; // [rsp+188h] [rbp+88h]
  unsigned int v918; // [rsp+190h] [rbp+90h]
  int v919; // [rsp+194h] [rbp+94h]
  unsigned int v920; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v921; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v922; // [rsp+1A0h] [rbp+A0h]
  unsigned int v923; // [rsp+1A4h] [rbp+A4h]
  _DWORD *v924; // [rsp+1A8h] [rbp+A8h]
  tagSIZE v925; // [rsp+1B0h] [rbp+B0h]
  int v926; // [rsp+1B8h] [rbp+B8h]
  int v927; // [rsp+1BCh] [rbp+BCh]
  unsigned int v928; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v929; // [rsp+1C4h] [rbp+C4h]
  COLORREF color; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v931; // [rsp+1D0h] [rbp+D0h]
  LPVOID v932; // [rsp+1D8h] [rbp+D8h]
  LPVOID v933; // [rsp+1E0h] [rbp+E0h]
  LPVOID v934; // [rsp+1E8h] [rbp+E8h]
  int v935; // [rsp+1F0h] [rbp+F0h]
  int v936; // [rsp+1F4h] [rbp+F4h]
  int v937; // [rsp+1F8h] [rbp+F8h]
  unsigned int v938; // [rsp+1FCh] [rbp+FCh]
  int v939; // [rsp+200h] [rbp+100h]
  int v940; // [rsp+208h] [rbp+108h]
  unsigned int v941; // [rsp+210h] [rbp+110h]
  unsigned int v942; // [rsp+214h] [rbp+114h]
  unsigned int v943; // [rsp+218h] [rbp+118h]
  unsigned int v944; // [rsp+21Ch] [rbp+11Ch]
  int v945; // [rsp+220h] [rbp+120h]
  int v946; // [rsp+224h] [rbp+124h]
  unsigned int v947; // [rsp+228h] [rbp+128h]
  int v948; // [rsp+22Ch] [rbp+12Ch]
  int mode; // [rsp+230h] [rbp+130h]
  UINT align; // [rsp+234h] [rbp+134h]
  int v951; // [rsp+238h] [rbp+138h]
  LPVOID lpMem; // [rsp+240h] [rbp+140h]
  LPVOID v953; // [rsp+248h] [rbp+148h]
  int v954; // [rsp+250h] [rbp+150h]
  int v955; // [rsp+258h] [rbp+158h]
  int v956; // [rsp+260h] [rbp+160h]
  int v957; // [rsp+264h] [rbp+164h]
  unsigned int v958; // [rsp+268h] [rbp+168h]
  int v959; // [rsp+26Ch] [rbp+16Ch]
  int v960; // [rsp+270h] [rbp+170h]
  size_t v961; // [rsp+278h] [rbp+178h]
  HGDIOBJ h; // [rsp+280h] [rbp+180h]
  size_t v963; // [rsp+288h] [rbp+188h]
  unsigned __int64 v964; // [rsp+290h] [rbp+190h]
  unsigned __int64 v965; // [rsp+298h] [rbp+198h]
  HDC hdca; // [rsp+2A0h] [rbp+1A0h]
  size_t Size; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v968; // [rsp+2B0h] [rbp+1B0h]
  const struct tagRECT *v969; // [rsp+2B8h] [rbp+1B8h]
  size_t v970; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v971; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v972; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v973; // [rsp+2D8h] [rbp+1D8h]
  void *v974; // [rsp+2E0h] [rbp+1E0h]
  void *v975; // [rsp+2E8h] [rbp+1E8h]
  __int64 v976; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v977; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v978; // [rsp+300h] [rbp+200h]
  void *v979; // [rsp+308h] [rbp+208h]
  _DWORD *v980; // [rsp+310h] [rbp+210h]
  _DWORD *v981; // [rsp+318h] [rbp+218h]
  _QWORD *v982; // [rsp+320h] [rbp+220h]
  unsigned int v983; // [rsp+328h] [rbp+228h]
  int *v984; // [rsp+330h] [rbp+230h]
  HMODULE phModule; // [rsp+338h] [rbp+238h] BYREF
  _DWORD *v986; // [rsp+340h] [rbp+240h]
  void *Src; // [rsp+348h] [rbp+248h]
  void *v988; // [rsp+350h] [rbp+250h]
  unsigned __int64 v989; // [rsp+358h] [rbp+258h]
  int v990; // [rsp+360h] [rbp+260h]
  int v991; // [rsp+364h] [rbp+264h]
  SIZE_T v992; // [rsp+368h] [rbp+268h]
  __int64 *v993; // [rsp+370h] [rbp+270h]
  __int64 v994; // [rsp+378h] [rbp+278h]
  _OWORD *v995; // [rsp+380h] [rbp+280h]
  __int64 v996; // [rsp+388h] [rbp+288h]
  unsigned __int64 v997; // [rsp+390h] [rbp+290h]
  char *v998; // [rsp+398h] [rbp+298h]
  __int64 *v999; // [rsp+3A0h] [rbp+2A0h]
  __int64 v1000; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v1001; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1002; // [rsp+3B8h] [rbp+2B8h]
  _DWORD *v1003; // [rsp+3C0h] [rbp+2C0h]
  _DWORD *v1004; // [rsp+3C8h] [rbp+2C8h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v1006[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  int v1007; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v1008; // [rsp+3ECh] [rbp+2ECh]
  int v1009; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v1010[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v1011; // [rsp+408h] [rbp+308h]
  unsigned int v1012; // [rsp+40Ch] [rbp+30Ch]
  int v1013; // [rsp+410h] [rbp+310h]
  int *v1014; // [rsp+418h] [rbp+318h]
  _QWORD *v1015; // [rsp+420h] [rbp+320h]
  __int64 v1016; // [rsp+428h] [rbp+328h]
  LPVOID v1017; // [rsp+430h] [rbp+330h] BYREF
  void *v1018; // [rsp+438h] [rbp+338h] BYREF
  void *v1019; // [rsp+440h] [rbp+340h] BYREF
  size_t k; // [rsp+448h] [rbp+348h] BYREF
  RECT rect; // [rsp+450h] [rbp+350h] BYREF
  tagSIZE v1022; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v1023; // [rsp+468h] [rbp+368h] BYREF
  int pvData; // [rsp+470h] [rbp+370h] BYREF
  int v1025; // [rsp+474h] [rbp+374h]
  int v1026; // [rsp+478h] [rbp+378h] BYREF
  int v1027; // [rsp+47Ch] [rbp+37Ch] BYREF
  tagSIZE v1028; // [rsp+480h] [rbp+380h] BYREF
  tagSIZE v1029; // [rsp+488h] [rbp+388h] BYREF
  tagSIZE psizl; // [rsp+490h] [rbp+390h] BYREF
  tagSIZE v1031; // [rsp+498h] [rbp+398h] BYREF
  DWORD pcbData; // [rsp+4A0h] [rbp+3A0h] BYREF
  DWORD v1033; // [rsp+4A4h] [rbp+3A4h] BYREF
  DWORD v1034; // [rsp+4A8h] [rbp+3A8h] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1037[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1038[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1039[400]; // [rsp+830h] [rbp+730h] BYREF

  v969 = a2;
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
  CDesktopWatermark::s_GetProductBuildString(v1039, v6);
  CDesktopWatermark::s_GetEvaluationString(v1038);
  v1037[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v1037, 128);
  SysColor = GetSysColor(1);
  v8 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v8 = 0;
  h = 0LL;
  color = SetTextColor(v5, v8);
  if ( a3 )
    h = SelectObject(v5, a3);
  v9 = -1LL;
  do
    ++v9;
  while ( Buffer[v9] );
  GetTextExtentPoint32W(v5, Buffer, v9, &psizl);
  v10 = -1LL;
  do
    ++v10;
  while ( String[v10] );
  GetTextExtentPoint32W(v5, String, v10, &v1031);
  v11 = -1LL;
  do
    ++v11;
  while ( v1039[v11] );
  GetTextExtentPoint32W(v5, v1039, v11, &v1022);
  v12 = -1LL;
  do
    ++v12;
  while ( v1038[v12] );
  GetTextExtentPoint32W(v5, v1038, v12, &v1028);
  v13 = -1LL;
  do
    ++v13;
  while ( v1037[v13] );
  GetTextExtentPoint32W(v5, v1037, v13, &v1029);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v15 = ValueW;
  if ( ValueW > 0 )
    v15 = (unsigned __int16)ValueW | 0x80070000;
  v16 = pvData;
  if ( v15 < 0 )
    v16 = 0;
  pvData = v16;
  if ( v16 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v444 = -1LL;
    do
      ++v444;
    while ( NtSystemRoot[v444] );
    GetTextExtentPoint32W(v5, NtSystemRoot, v444, &v1023);
  }
  else
  {
    v1023 = 0LL;
  }
  cx = v1031;
  if ( psizl.cx >= v1031.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v1025 = 0;
  if ( cx.cx < v1022.cx )
    cx = (tagSIZE)(unsigned int)v1022.cx;
  v924 = 0LL;
  if ( cx.cx < v1028.cx )
    cx = (tagSIZE)(unsigned int)v1028.cx;
  v948 = 0;
  if ( cx.cx < v1029.cx )
    cx = (tagSIZE)(unsigned int)v1029.cx;
  v18 = v1028.cy + psizl.cy + v1029.cy;
  v927 = v18;
  v925 = cx;
  v926 = 0;
  v912 = 0;
  v923 = 0;
  v19 = LocalAlloc(0x40u, 4uLL);
  pdwType = 0LL;
  v896 = v19;
  v21 = v19;
  if ( !v19 )
  {
    v26 = -2147024882;
LABEL_1137:
    v411 = v909;
    v410 = v924;
    goto LABEL_497;
  }
  v919 = 0;
  v869 = 0LL;
  v870 = 0LL;
  v22 = 0LL;
  v892 = 0LL;
  v23 = 0LL;
  v893 = 0LL;
  Src = &unk_1805F9890;
  v895 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v25 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  pdwType = 0LL;
  v26 = -1073741801;
  v27 = v25;
  if ( !v25 )
  {
    v860 = -1073741801;
    goto LABEL_486;
  }
  memcpy_0(v25, Src, Size);
  v28 = (unsigned int)Size;
  v22 = v27;
  v865 = v27;
  v963 = 8LL;
  v988 = &unk_1805F9880;
  v29 = GetProcessHeap();
  v30 = HeapAlloc(v29, 8u, 8uLL);
  pdwType = 0LL;
  v887 = v30;
  v31 = v30;
  if ( !v30 )
  {
    v860 = -1073741801;
    v23 = 0LL;
    goto LABEL_486;
  }
  memcpy_0(v30, v988, v963);
  v32 = v963;
  v1017 = v31;
  v968 = __rdtsc();
  dwBytes = 0;
  v33 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v34 = v886;
  v26 = v33;
  v860 = v33;
  if ( v33 >= 0 )
    v34 = dwBytes_4;
  v886 = v34;
  if ( v33 < 0 )
    goto LABEL_553;
  v35 = RtlUIntAdd(0, v34, (int *)&dwBytes);
  v26 = v35 | 0x10000000;
  v860 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_553;
  v36 = RtlUIntAdd(4u, v28, (int *)&dwBytes_4);
  v860 = v36;
  v26 = v36;
  if ( v36 >= 0 )
    v37 = dwBytes_4;
  v886 = v37;
  if ( v36 < 0 )
    goto LABEL_553;
  v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
  v26 = v39 | v38;
  v860 = v39 | v38;
  if ( (v39 | v38) < 0 )
    goto LABEL_553;
  v40 = RtlUIntAdd(4u, v32, (int *)&dwBytes_4);
  v860 = v40;
  v26 = v40;
  if ( v40 >= 0 )
    v41 = dwBytes_4;
  v886 = v41;
  if ( v40 < 0 )
    goto LABEL_553;
  v42 = RtlUIntAdd(dwBytes, v41, (int *)&dwBytes);
  v26 = v43 | v42;
  v860 = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_553;
  v44 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  v860 = v44;
  v26 = v44;
  if ( v44 >= 0 )
    v45 = dwBytes_4;
  v886 = v45;
  if ( v44 < 0 )
    goto LABEL_553;
  v46 = RtlUIntAdd(dwBytes, v45, (int *)&dwBytes);
  v26 = v48 | v46;
  v860 = v48 | v46;
  if ( (v48 | v46) < 0 )
    goto LABEL_553;
  v49 = StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v47, &pcchLength);
  pdwType = 0LL;
  if ( v49 < 0 )
  {
    v26 = -1073741762;
LABEL_552:
    v860 = v26;
    goto LABEL_553;
  }
  v50 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v860 = v50;
  v26 = v50;
  if ( v50 >= 0 )
    v51 = dwBytes_4;
  v886 = v51;
  if ( v50 < 0 )
    goto LABEL_553;
  v52 = RtlUIntAdd(dwBytes, v51, (int *)&dwBytes);
  v26 = v52 | 0x10000000;
  v860 = v52 | 0x10000000;
  if ( v52 < 0 )
    goto LABEL_553;
  v53 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v860 = v53;
  v26 = v53;
  if ( v53 >= 0 )
    v54 = dwBytes_4;
  v886 = v54;
  if ( v53 < 0 )
    goto LABEL_553;
  v55 = RtlUIntAdd(dwBytes, v54, (int *)&dwBytes);
  v26 = v56 | v55;
  v860 = v56 | v55;
  if ( (v56 | v55) < 0 )
    goto LABEL_553;
  v57 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v860 = v57;
  v26 = v57;
  if ( v57 >= 0 )
    v58 = dwBytes_4;
  v886 = v58;
  if ( v57 < 0 )
    goto LABEL_553;
  v59 = RtlUIntAdd(dwBytes, v58, (int *)&dwBytes);
  v26 = v60 | v59;
  v860 = v60 | v59;
  if ( (v60 | v59) < 0 )
    goto LABEL_553;
  HIDWORD(v869) = dwBytes;
  v61 = dwBytes;
  v62 = GetProcessHeap();
  v63 = HeapAlloc(v62, 8u, v61);
  pdwType = 0LL;
  if ( !v63 )
  {
    v26 = -1073741801;
    goto LABEL_552;
  }
  v870 = v63;
  LODWORD(v869) = 0;
  v954 = 0;
  v26 = RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v883);
  v860 = v26;
  if ( v26 < 0 )
  {
LABEL_553:
    v22 = v27;
    goto LABEL_485;
  }
  if ( v64 + 2 > (_DWORD *)((char *)v64 + HIDWORD(v869)) )
  {
LABEL_551:
    v26 = -1073741789;
    goto LABEL_552;
  }
  v66 = v883;
  *v64 = v65;
  *v66 = v954;
  v67 = v869 + 1;
  LODWORD(v869) = v869 + 1;
  if ( v870 != pdwType )
  {
    v68 = (int *)v870;
    k = (size_t)v870;
    if ( v67 )
    {
      while ( 1 )
      {
        v69 = RtlUIntAdd(4u, *v68, (int *)&dwBytes_4);
        v860 = v69;
        v26 = v69;
        if ( v69 >= 0 )
          v72 = dwBytes_4;
        v901 = v72;
        if ( v69 < 0 )
          break;
        v860 = RtlULongLongAdd(v71, v72, &k);
        v26 = v860;
        if ( v860 < 0 )
          goto LABEL_80;
        v68 = (int *)k;
        if ( v73 + 1 >= (unsigned int)v869 )
          goto LABEL_77;
      }
      pdwType = 0LL;
      v76 = v70;
      goto LABEL_82;
    }
LABEL_77:
    v860 = RtlULongLongAdd((unsigned __int64)v68, 4LL, (unsigned __int64 *)&v883);
    v26 = v860;
    if ( v860 < 0 )
      goto LABEL_81;
    if ( (char *)v74 + v28 + 4 <= (char *)v870 + HIDWORD(v869) )
    {
      v75 = v883;
      *v74 = v28;
      memcpy_0(v75, v27, v28);
      LODWORD(v869) = v869 + 1;
LABEL_80:
      pdwType = 0LL;
LABEL_81:
      v76 = 4LL;
      goto LABEL_82;
    }
    goto LABEL_551;
  }
  v76 = v65;
  v445 = RtlUIntAdd(v65, v28, (int *)&dwBytes_4);
  v446 = v901;
  v26 = v445;
  v860 = v445;
  if ( v445 >= 0 )
    v446 = dwBytes_4;
  v901 = v446;
  if ( v445 >= 0 )
  {
    v860 = RtlUIntAdd(HIDWORD(v869), v446, (int *)&v869 + 1);
    v26 = v860;
    if ( v860 >= 0 )
    {
      LODWORD(v869) = v869 + 1;
      goto LABEL_83;
    }
  }
LABEL_82:
  if ( v26 < 0 )
    goto LABEL_484;
LABEL_83:
  if ( v32 )
  {
    if ( v870 == pdwType )
    {
      v447 = RtlUIntAdd(v76, v32, (int *)&dwBytes_4);
      v448 = v902;
      v26 = v447;
      v860 = v447;
      if ( v447 >= 0 )
        v448 = dwBytes_4;
      v902 = v448;
      if ( v447 >= 0 )
      {
        v860 = RtlUIntAdd(HIDWORD(v869), v448, (int *)&v869 + 1);
        v26 = v860;
        if ( v860 >= 0 )
        {
          LODWORD(v869) = v869 + 1;
          goto LABEL_96;
        }
      }
    }
    else
    {
      v77 = (int *)v870;
      k = (size_t)v870;
      if ( (unsigned int)v869 <= (unsigned int)pdwType )
      {
LABEL_91:
        v860 = RtlULongLongAdd((unsigned __int64)v77, v76, (unsigned __int64 *)&v883);
        v26 = v860;
        if ( v860 < 0 )
          goto LABEL_95;
        if ( (char *)v82 + v32 + 4 > (char *)v870 + HIDWORD(v869) )
          goto LABEL_566;
        v83 = v887;
        v84 = v883;
        *v82 = v32;
        memcpy_0(v84, v83, v32);
        LODWORD(v869) = v869 + 1;
      }
      else
      {
        while ( 1 )
        {
          v78 = RtlUIntAdd(v76, *v77, (int *)&dwBytes_4);
          v860 = v78;
          v26 = v78;
          if ( v78 >= 0 )
            v80 = dwBytes_4;
          v902 = v80;
          if ( v78 < 0 )
            break;
          v860 = RtlULongLongAdd(v79, v80, &k);
          v26 = v860;
          if ( v860 < 0 )
            break;
          v77 = (int *)k;
          if ( v81 + 1 >= (unsigned int)v869 )
            goto LABEL_91;
        }
      }
      pdwType = 0LL;
    }
  }
  else
  {
    v26 = -1073741811;
    v860 = -1073741811;
  }
LABEL_95:
  if ( v26 < 0 )
    goto LABEL_484;
LABEL_96:
  v989 = v968;
  if ( v870 == pdwType )
  {
    v449 = RtlUIntAdd(v76, 8, (int *)&dwBytes_4);
    v87 = v904;
    v26 = v449;
    v860 = v449;
    if ( v449 >= 0 )
      v87 = dwBytes_4;
    v904 = v87;
    if ( v449 >= 0 )
    {
      v860 = RtlUIntAdd(HIDWORD(v869), v87, (int *)&v869 + 1);
      v26 = v860;
      if ( v860 >= 0 )
      {
        LODWORD(v869) = v869 + 1;
        goto LABEL_107;
      }
    }
  }
  else
  {
    v85 = (int *)v870;
    k = (size_t)v870;
    if ( (unsigned int)v869 <= (unsigned int)pdwType )
    {
LABEL_103:
      v860 = RtlULongLongAdd((unsigned __int64)v85, v76, (unsigned __int64 *)&v883);
      v26 = v860;
      if ( v860 >= 0 )
      {
        if ( v91 + 3 > (_DWORD *)((char *)v870 + HIDWORD(v869)) )
          goto LABEL_566;
        v92 = v883;
        *v91 = 8;
        *v92 = v989;
        LODWORD(v869) = v869 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v86 = RtlUIntAdd(v76, *v85, (int *)&dwBytes_4);
        v860 = v86;
        v26 = v86;
        if ( v86 >= 0 )
          v89 = dwBytes_4;
        v904 = v89;
        if ( v86 < 0 )
          break;
        v860 = RtlULongLongAdd(v88, v89, &k);
        v26 = v860;
        if ( v860 < 0 )
          break;
        v85 = (int *)k;
        if ( v90 + 1 >= (unsigned int)v869 )
          goto LABEL_103;
      }
      pdwType = 0LL;
    }
  }
  if ( v26 < 0 )
    goto LABEL_484;
LABEL_107:
  v93 = StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v87, &k);
  pdwType = 0LL;
  if ( v93 < 0 )
  {
    v26 = -1073741762;
    goto LABEL_483;
  }
  v860 = RtlULongLongAdd(k, 1LL, &k);
  v26 = v860;
  if ( v860 >= 0 )
  {
    if ( 2 * (_DWORD)k )
    {
      if ( v870 == pdwType )
      {
        v450 = RtlUIntAdd(v76, 2 * (int)k, (int *)&dwBytes_4);
        v451 = v905;
        v26 = v450;
        v860 = v450;
        if ( v450 >= 0 )
          v451 = dwBytes_4;
        v905 = v451;
        if ( v450 >= 0 )
        {
          v860 = RtlUIntAdd(HIDWORD(v869), v451, (int *)&v869 + 1);
          v26 = v860;
          if ( v860 >= 0 )
          {
            LODWORD(v869) = v869 + 1;
            v26 = v452;
            v860 = v452;
          }
        }
      }
      else
      {
        v94 = (int)pdwType;
        v95 = (int *)v870;
        k = (size_t)v870;
        if ( (unsigned int)v869 <= (unsigned int)pdwType )
        {
LABEL_117:
          v860 = RtlULongLongAdd((unsigned __int64)v95, v76, (unsigned __int64 *)&v883);
          v26 = v860;
          if ( v860 >= 0 )
          {
            if ( (char *)v99 + v100 + 4 > (char *)v870 + HIDWORD(v869) )
            {
              v26 = -1073741789;
              v860 = -1073741789;
            }
            else
            {
              v101 = v883;
              *v99 = v100;
              memcpy_0(v101, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v100);
              LODWORD(v869) = v869 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v96 = RtlUIntAdd(v76, *v95, (int *)&dwBytes_4);
            v860 = v96;
            v26 = v96;
            if ( v96 >= 0 )
              v98 = dwBytes_4;
            v905 = v98;
            if ( v96 < 0 )
              break;
            v860 = RtlULongLongAdd(v97, v98, &k);
            v26 = v860;
            if ( v860 < 0 )
              break;
            v95 = (int *)k;
            if ( ++v94 >= (unsigned int)v869 )
              goto LABEL_117;
          }
        }
      }
    }
    else
    {
      v26 = -1073741811;
      v860 = -1073741811;
    }
    pdwType = 0LL;
  }
  if ( v26 < 0 )
    goto LABEL_484;
  v955 = v912;
  if ( v870 == pdwType )
  {
    v453 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
    v454 = v906;
    v26 = v453;
    v860 = v453;
    if ( v453 >= 0 )
      v454 = dwBytes_4;
    v906 = v454;
    if ( v453 >= 0 )
    {
      v860 = RtlUIntAdd(HIDWORD(v869), v454, (int *)&v869 + 1);
      v26 = v860;
      if ( v860 >= 0 )
      {
        LODWORD(v869) = v869 + 1;
        goto LABEL_133;
      }
    }
  }
  else
  {
    v102 = (int *)v870;
    k = (size_t)v870;
    if ( (unsigned int)v869 <= (unsigned int)pdwType )
    {
LABEL_129:
      v860 = RtlULongLongAdd((unsigned __int64)v102, v76, (unsigned __int64 *)&v883);
      v26 = v860;
      if ( v860 >= 0 )
      {
        if ( v107 + 2 > (_DWORD *)((char *)v870 + HIDWORD(v869)) )
          goto LABEL_587;
        v108 = v883;
        *v107 = v76;
        *v108 = v955;
        LODWORD(v869) = v869 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v103 = RtlUIntAdd(v76, *v102, (int *)&dwBytes_4);
        v860 = v103;
        v26 = v103;
        if ( v103 >= 0 )
          v105 = dwBytes_4;
        v906 = v105;
        if ( v103 < 0 )
          break;
        v860 = RtlULongLongAdd(v104, v105, &k);
        v26 = v860;
        if ( v860 < 0 )
          break;
        v102 = (int *)k;
        if ( v106 + 1 >= (unsigned int)v869 )
          goto LABEL_129;
      }
      pdwType = 0LL;
    }
  }
  if ( v26 < 0 )
    goto LABEL_484;
LABEL_133:
  v907 = v76;
  if ( v870 == pdwType )
  {
    v455 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
    v456 = v908;
    v26 = v455;
    v860 = v455;
    if ( v455 >= 0 )
      v456 = dwBytes_4;
    v908 = v456;
    if ( v455 >= 0 )
    {
      v860 = RtlUIntAdd(HIDWORD(v869), v456, (int *)&v869 + 1);
      v26 = v860;
      if ( v860 >= 0 )
      {
        LODWORD(v869) = v869 + 1;
        goto LABEL_144;
      }
    }
  }
  else
  {
    v109 = (int *)v870;
    k = (size_t)v870;
    if ( (unsigned int)v869 > (unsigned int)pdwType )
    {
      while ( 1 )
      {
        v110 = RtlUIntAdd(v76, *v109, (int *)&dwBytes_4);
        v860 = v110;
        v26 = v110;
        if ( v110 >= 0 )
          v112 = dwBytes_4;
        v908 = v112;
        if ( v110 < 0 )
          break;
        v860 = RtlULongLongAdd(v111, v112, &k);
        v26 = v860;
        if ( v860 < 0 )
          break;
        v109 = (int *)k;
        if ( v113 + 1 >= (unsigned int)v869 )
          goto LABEL_140;
      }
      pdwType = 0LL;
      goto LABEL_143;
    }
LABEL_140:
    v860 = RtlULongLongAdd((unsigned __int64)v109, v76, (unsigned __int64 *)&v883);
    v26 = v860;
    if ( v860 >= 0 )
    {
      if ( v114 + 2 <= (_DWORD *)((char *)v870 + HIDWORD(v869)) )
      {
        v115 = v883;
        *v114 = v76;
        *v115 = v907;
        LODWORD(v869) = v869 + 1;
        goto LABEL_143;
      }
LABEL_587:
      v26 = -1073741789;
      v860 = -1073741789;
      goto LABEL_484;
    }
  }
LABEL_143:
  if ( v26 < 0 )
    goto LABEL_484;
LABEL_144:
  v116 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
  v118 = v888;
  v26 = v116;
  v860 = v116;
  if ( v116 >= 0 )
    v118 = dwBytes_4;
  v888 = v118;
  if ( v116 < 0 )
    goto LABEL_595;
  dwBytes = v118;
  v119 = RtlUIntAdd(v117, 8, (int *)&dwBytes_4);
  v860 = v119;
  v121 = v120;
  v26 = v119;
  if ( v119 >= 0 )
    v121 = dwBytes_4;
  v888 = v121;
  if ( v119 < 0 )
  {
LABEL_595:
    pdwType = 0LL;
LABEL_596:
    v131 = v907;
    goto LABEL_168;
  }
  v122 = RtlUIntAdd(v120, v121, (int *)&dwBytes);
  pdwType = 0LL;
  v860 = v122;
  v26 = v122;
  if ( v122 < 0 )
    goto LABEL_596;
  v123 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
  v860 = v123;
  v26 = v123;
  if ( v123 >= 0 )
    v124 = dwBytes_4;
  v888 = v124;
  if ( v123 < 0 )
    goto LABEL_596;
  v860 = RtlUIntAdd(dwBytes, v124, (int *)&dwBytes);
  v26 = v860;
  if ( v860 < 0 )
    goto LABEL_596;
  v125 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
  v860 = v125;
  v26 = v125;
  if ( v125 >= 0 )
    v126 = dwBytes_4;
  v888 = v126;
  if ( v125 < 0 )
    goto LABEL_596;
  v860 = RtlUIntAdd(dwBytes, v126, (int *)&dwBytes);
  v26 = v860;
  if ( v860 < 0 )
    goto LABEL_596;
  v127 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
  v860 = v127;
  v26 = v127;
  if ( v127 >= 0 )
    v128 = dwBytes_4;
  v888 = v128;
  if ( v127 < 0 )
    goto LABEL_596;
  v860 = RtlUIntAdd(dwBytes, v128, (int *)&dwBytes);
  v26 = v860;
  if ( v860 < 0 )
    goto LABEL_596;
  v129 = RtlUIntAdd(v76, v76, (int *)&dwBytes_4);
  v860 = v129;
  v26 = v129;
  if ( v129 >= 0 )
    v130 = dwBytes_4;
  v888 = v130;
  if ( v129 < 0 )
    goto LABEL_596;
  v26 = RtlUIntAdd(dwBytes, v130, (int *)&dwBytes);
  v860 = v26;
  v131 = v907;
  if ( v26 >= 0 )
    v131 = dwBytes;
LABEL_168:
  dwBytes_4 = v131;
  if ( v26 < 0 )
    goto LABEL_484;
  v132 = (size_t)pdwType;
  k = (size_t)pdwType;
  v133 = (unsigned int)pdwType;
  v933 = pdwType;
  v903 = pdwType;
  v134 = (int)pdwType;
  LODWORD(v868) = (_DWORD)pdwType;
  v887 = pdwType;
  v884 = (unsigned int)pdwType;
  v867 = pdwType;
  v881 = pdwType;
  v911 = (unsigned int)pdwType;
  v964 = __rdtsc();
  v889 = 8;
  v136 = RtlUIntAdd(8u, SHIDWORD(v869), (int *)&v889);
  if ( v136 >= 0 )
  {
    v137 = (v889 + 7) & 0xFFFFFFF8;
    if ( v137 < v889 )
    {
      v136 = -1073741675;
    }
    else
    {
      v889 = (v889 + 7) & 0xFFFFFFF8;
      v138 = v137;
      v139 = GetProcessHeap();
      v140 = (char *)HeapAlloc(v139, 8u, v138);
      pdwType = 0LL;
      v141 = v140;
      if ( v140 )
      {
        v1018 = v140;
        *(_DWORD *)v140 = v869;
        v136 = RtlULongLongAdd((unsigned __int64)v140, 4LL, (unsigned __int64 *)&v1018);
        if ( v136 >= 0 )
        {
          v143 = v1018;
          *(_DWORD *)v1018 = HIDWORD(v869);
          v136 = RtlULongLongAdd((unsigned __int64)v143, v142, (unsigned __int64 *)&v1018);
          if ( v136 >= 0 )
          {
            *(_QWORD *)&v141[v889 - 8] = v964;
            memcpy_0(v1018, v870, HIDWORD(v869));
            v133 = v889;
            pdwType = 0LL;
            k = (size_t)v141;
            v141 = 0LL;
          }
        }
        if ( v141 )
        {
          v457 = GetProcessHeap();
          HeapFree(v457, 0, v141);
          pdwType = 0LL;
        }
      }
      else
      {
        v136 = -1073741801;
      }
      v132 = k;
    }
  }
  v26 = v136 | 0x10000000;
  v860 = v26;
  if ( v26 < 0 )
    goto LABEL_377;
  v993 = (__int64 *)pdwType;
  v144 = pdwType;
  v994 = (__int64)pdwType;
  v995 = pdwType;
  v996 = (__int64)pdwType;
  lpMem = pdwType;
  v992 = (SIZE_T)pdwType;
  v894 = pdwType;
  if ( v132 )
  {
    v145 = v133;
    v1018 = (void *)v133;
    if ( v133
      && (v882 = v133 + 8LL,
          v146 = DirectUI::HAlloc((DirectUI *)v882, v135),
          pdwType = 0LL,
          v897 = v146,
          (v147 = v146) != 0LL) )
    {
      v148 = 0;
      v149 = 0LL;
      v866 = 0;
      do
      {
        v148 ^= *(_BYTE *)(v149 + v132);
        ++v149;
      }
      while ( v149 < v133 );
      v866 = v148;
      v877 = 0;
      v1019 = (void *)0xC81ECB17B1B54A58LL;
      v150 = (unsigned __int8 *)v132;
      v151 = -1;
      v861 = 0;
      v873 = -1;
      dwBytes = 0;
      v152 = v146;
      v153 = 0;
      v154 = v133 & 7;
      if ( (v133 & 7) != 0 )
      {
        dwBytes = 0;
        v458 = 0;
        v459 = 0;
        v460 = 56;
        do
        {
          v461 = *v150;
          pcchLength = (size_t)(v150 + 1);
          if ( v459 >= 4 )
          {
            v462 = dwBytes;
            v458 |= v461 << v460;
          }
          else
          {
            v462 = (v461 << (v460 - 32)) | dwBytes;
            dwBytes = v462;
          }
          ++v459;
          v460 -= 8;
          v150 = (unsigned __int8 *)pcchLength;
        }
        while ( v459 < v154 );
        v861 = v458;
        v153 = v462 ^ 0xB17A307A;
        v463 = v458 ^ 0x42F6B18D;
        v877 = v462 ^ 0xB17A307A;
        v464 = 0;
        v873 = v458 ^ 0x42F6B18D;
        if ( (v145 & 7) != 0 )
        {
          do
          {
            if ( v464 >= 4 )
            {
              v463 = __ROL4__(v463, 8);
              *v152 = v463;
            }
            else
            {
              v153 = __ROL4__(v153, 8);
              *v152 = v153;
            }
            ++v464;
            ++v152;
          }
          while ( v464 < v154 );
          v153 = v877;
          v463 = v873;
        }
        v465 = v154 - 4;
        if ( v465 <= 0 )
        {
          v873 = 0;
          v151 = 0;
          if ( v465 < 0 )
          {
            v153 = v153 >> (-8 * v465) << (-8 * v465);
            v877 = v153;
          }
        }
        else
        {
          v151 = v463 >> (8 * (4 - v465)) << (8 * (4 - v465));
          v873 = v151;
        }
      }
      v155 = v145 >> 3;
      if ( v145 >> 3 )
      {
        v156 = v152 + 7;
        v157 = WORD2(v1019);
        v158 = v150 + 2;
        v159 = v861;
        v160 = dwBytes;
        v161 = HIWORD(HIDWORD(v1019));
        do
        {
          v162 = *(v158 - 1) | (*(v158 - 2) << 8);
          v163 = v158[2] << 8;
          v164 = *v158;
          v158 += 8;
          v165 = *(v158 - 7) | ((v164 | (v162 << 8)) << 8);
          v166 = *(v158 - 3) | ((*(v158 - 4) | ((*(v158 - 5) | v163) << 8)) << 8);
          v167 = v166 ^ v151;
          v168 = HIDWORD(v1019) ^ v153 ^ v165 ^ (v167 - 19032);
          v169 = (__ROR4__(v168, 7) + WORD1(v1019) * __ROR4__(v153 ^ v165 ^ (v167 - 19032), 15)) ^ v167;
          v170 = (v157 * __ROR4__(v169 - 1313519016, 9) - __ROR4__(v169, 10)) ^ v168;
          v171 = (__ROL4__(v170, 5) + v161 * __ROL4__(v157 ^ v170, 4)) ^ v169;
          v172 = (HIDWORD(v1019) - (v171 ^ 0xB1B54A58)) ^ v170;
          v173 = (WORD1(v1019) * (v172 - 19032) - (v172 >> 6)) ^ v171;
          v174 = (19032 * (v157 ^ __ROR4__(v173, 15))) ^ v172;
          v175 = (v157 * (v161 + __ROR4__(~v174, 3))) ^ v173;
          v176 = (v175 - HIDWORD(v1019) - 19032) ^ v174;
          v177 = (WORD1(v1019) * (v161 ^ v176)) ^ __ROR4__(v176, 10) ^ v175;
          v178 = __ROR4__(v177, 3) ^ (v157 * __ROL4__(v177 ^ 0x4A58, 6)) ^ v176;
          v179 = (19032 * (__ROR4__(v178, 15) - v161)) ^ v177;
          v180 = (v179 >> 15) ^ (19032 * __ROL4__(v179 - v157, 3)) ^ (v179 >> 1) ^ (19032 * (v161 ^ v179)) ^ v178;
          v181 = (WORD1(v1019) * (v180 - v157) - (v180 >> 13)) ^ v179;
          v182 = __ROR4__(v181, 11) ^ (v157 * __ROR4__(-1313519016 - v181, 9)) ^ v180;
          v183 = (v182 - v161 + 1313519016) ^ v181;
          v184 = (19032 * (WORD1(v1019) ^ v183) - __ROR4__(v183, 7)) ^ v182;
          v185 = (WORD1(v1019) * __ROL4__(v161 ^ v184, 4) - __ROR4__(v184, 16)) ^ v183;
          v186 = (__ROR4__(v185, 4) + v157 * __ROR4__(-1313519016 - v185, 10)) ^ v184;
          v187 = __ROR4__(v186, 9) ^ (v161 * __ROR4__(v186 + 1313519016, 4)) ^ v185;
          v188 = (19032 * __ROL4__(HIDWORD(v1019) ^ v187, 8) - __ROL4__(v187, 2)) ^ v186;
          v189 = (WORD1(v1019) * __ROR4__(HIDWORD(v1019) - v188, 11) - __ROR4__(v188, 12)) ^ v187;
          v190 = (v189 >> 8) ^ (v157 * (WORD1(v1019) ^ v189)) ^ v188;
          v877 = v160 ^ v190;
          v160 = v165;
          v873 = v190 ^ v189 ^ HIDWORD(v1019) ^ v159 ^ 0xB1B54A58;
          v159 = v166;
          *(v156 - 4) = v877;
          v877 = __ROR4__(v877, 8);
          *v156 = v873;
          v156 += 8;
          v873 = __ROR4__(v873, 8);
          *(v156 - 13) = v877;
          v877 = __ROR4__(v877, 8);
          *(v156 - 9) = v873;
          v873 = __ROR4__(v873, 8);
          *(v156 - 14) = v877;
          v877 = __ROR4__(v877, 8);
          *(v156 - 10) = v873;
          v873 = __ROR4__(v873, 8);
          *(v156 - 15) = v877;
          *(v156 - 11) = v873;
          v153 = __ROR4__(v877, 8);
          v151 = __ROR4__(v873, 8);
          v877 = v153;
          v873 = v151;
          --v155;
        }
        while ( v155 );
        v148 = v866;
        cx.cx = v925.cx;
        v21 = v896;
        v144 = v894;
        v145 = (unsigned __int64)v1018;
        v147 = v897;
      }
      *(_QWORD *)&v147[v145] = v148;
      v191 = v882;
      v992 = v882;
      lpMem = v147;
      v993 = &qword_1805F9888;
      v994 = 8LL;
      v996 = 160LL;
      v995 = xmmword_1805F97E0;
      v192 = GetProcessHeap();
      v193 = HeapAlloc(v192, 8u, 0x30uLL);
      pdwType = 0LL;
      v194 = v193;
      if ( v193 )
      {
        *v193 = v191;
        v195 = GetProcessHeap();
        v196 = HeapAlloc(v195, 8u, v191);
        pdwType = 0LL;
        if ( !v196 )
          goto LABEL_616;
        *((_QWORD *)v194 + 1) = v196;
        memcpy_0(v196, v147, v191);
        v194[4] = 160;
        v197 = GetProcessHeap();
        v198 = HeapAlloc(v197, 8u, 0xA0uLL);
        pdwType = 0LL;
        if ( !v198 )
          goto LABEL_616;
        *((_QWORD *)v194 + 3) = v198;
        *v198 = xmmword_1805F97E0[0];
        v198[1] = xmmword_1805F97E0[1];
        v198[2] = xmmword_1805F97E0[2];
        v198[3] = xmmword_1805F97E0[3];
        v198[4] = xmmword_1805F97E0[4];
        v198[5] = xmmword_1805F97E0[5];
        v198[6] = xmmword_1805F97E0[6];
        v198[7] = xmmword_1805F97E0[7];
        v198[8] = xmmword_1805F97E0[8];
        v198[9] = xmmword_1805F97E0[9];
        v194[8] = 8;
        v199 = GetProcessHeap();
        v200 = HeapAlloc(v199, 8u, 8uLL);
        pdwType = 0LL;
        if ( v200 )
        {
          *((_QWORD *)v194 + 5) = v200;
          v144 = v194;
          *v200 = qword_1805F9888;
          v201 = 0;
          v194 = 0LL;
        }
        else
        {
LABEL_616:
          v201 = -1073741801;
        }
        if ( v194 )
        {
          v466 = (void *)*((_QWORD *)v194 + 1);
          if ( v466 )
          {
            v467 = GetProcessHeap();
            HeapFree(v467, 0, v466);
            *((_QWORD *)v194 + 1) = 0LL;
          }
          v468 = (void *)*((_QWORD *)v194 + 3);
          if ( v468 )
          {
            v469 = GetProcessHeap();
            HeapFree(v469, 0, v468);
            *((_QWORD *)v194 + 3) = 0LL;
          }
          v470 = (void *)*((_QWORD *)v194 + 5);
          if ( v470 )
          {
            v471 = GetProcessHeap();
            HeapFree(v471, 0, v470);
            *((_QWORD *)v194 + 5) = 0LL;
          }
          v472 = GetProcessHeap();
          HeapFree(v472, 0, v194);
          pdwType = 0LL;
        }
      }
      else
      {
        v201 = -1073741801;
      }
      if ( v201 >= 0 )
      {
        v933 = v144;
        v144 = 0LL;
      }
    }
    else
    {
      v201 = -1073741823;
    }
    v202 = lpMem;
    if ( lpMem )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, v202);
      pdwType = 0LL;
      lpMem = 0LL;
    }
    if ( v144 )
    {
      v473 = (void *)v144[1];
      if ( v473 )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, v473);
        v144[1] = 0LL;
      }
      v475 = (void *)v144[3];
      if ( v475 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, v475);
        v144[3] = 0LL;
      }
      v477 = (void *)v144[5];
      if ( v477 )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v477);
        v144[5] = 0LL;
      }
      v479 = GetProcessHeap();
      HeapFree(v479, 0, v144);
      pdwType = 0LL;
    }
    v134 = v868;
  }
  else
  {
    v201 = -1073741811;
  }
  v26 = v201 | 0x10000000;
  v860 = v26;
  if ( v26 < 0 )
    goto LABEL_377;
  v204 = (const void **)v933;
  dwBytes = 4;
  v205 = RtlUIntAdd(4u, *(_DWORD *)v933, (int *)&dwBytes);
  if ( v205 < 0
    || (v205 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v205 < 0)
    || (v205 = RtlUIntAdd(dwBytes, *((_DWORD *)v204 + 4), (int *)&dwBytes), v205 < 0)
    || (v205 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v205 < 0) )
  {
    v206 = v910;
  }
  else
  {
    v205 = RtlUIntAdd(dwBytes, *((_DWORD *)v204 + 8), (int *)&dwBytes);
    v206 = v910;
    if ( v205 >= 0 )
      v206 = dwBytes;
    v910 = v206;
  }
  if ( v205 >= 0 )
  {
    v207 = v206;
    v208 = GetProcessHeap();
    v209 = HeapAlloc(v208, 8u, v207);
    pdwType = 0LL;
    v210 = v209;
    if ( v209 )
    {
      v1019 = v209;
      *v209 = *(_DWORD *)v204;
      v205 = RtlULongLongAdd((unsigned __int64)v209, 4LL, (unsigned __int64 *)&v1019);
      if ( v205 >= 0 )
      {
        memcpy_0(v1019, v204[1], *(unsigned int *)v204);
        v211 = RtlULongLongAdd((unsigned __int64)v1019, *(unsigned int *)v204, (unsigned __int64 *)&v1019);
        pdwType = 0LL;
        v205 = v211;
        if ( v211 >= 0 )
        {
          v212 = v1019;
          *(_DWORD *)v1019 = *((_DWORD *)v204 + 4);
          v205 = RtlULongLongAdd((unsigned __int64)v212, 4LL, (unsigned __int64 *)&v1019);
          if ( v205 >= 0 )
          {
            memcpy_0(v1019, v204[3], *((unsigned int *)v204 + 4));
            v213 = RtlULongLongAdd((unsigned __int64)v1019, *((unsigned int *)v204 + 4), (unsigned __int64 *)&v1019);
            pdwType = 0LL;
            v205 = v213;
            if ( v213 >= 0 )
            {
              v214 = v1019;
              *(_DWORD *)v1019 = *((_DWORD *)v204 + 8);
              v205 = RtlULongLongAdd((unsigned __int64)v214, 4LL, (unsigned __int64 *)&v1019);
              if ( v205 >= 0 )
              {
                memcpy_0(v1019, v204[5], *((unsigned int *)v204 + 8));
                v215 = RtlULongLongAdd((unsigned __int64)v1019, *((unsigned int *)v204 + 8), (unsigned __int64 *)&v1019);
                pdwType = 0LL;
                v205 = v215;
                if ( v215 >= 0 )
                {
                  v134 = v910;
                  v903 = v210;
                  v210 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v210 )
      {
        v480 = GetProcessHeap();
        HeapFree(v480, 0, v210);
        pdwType = 0LL;
      }
    }
    else
    {
      v205 = -1073741801;
    }
  }
  v26 = v205 | 0x10000000;
  v860 = v26;
  if ( v26 < 0 )
    goto LABEL_377;
  v980 = pdwType;
  v956 = (int)pdwType;
  v216 = (int)pdwType;
  v986 = pdwType;
  v957 = (int)pdwType;
  v900 = 8;
  v217 = RtlUIntAdd(8u, dwBytes_4, (int *)&v900);
  v26 = v217 | 0x10000000;
  v860 = v217 | 0x10000000;
  if ( v217 >= 0 )
  {
    v219 = (v900 + 7) & 0xFFFFFFF8;
    if ( v219 < v900 )
    {
      v26 = -1073741675;
      v860 = -1073741675;
    }
    else
    {
      v928 = (v900 + 7) & 0xFFFFFFF8;
      v220 = RtlUIntAdd(v219, v218, (int *)&v928);
      v221 = v929;
      v26 = v220;
      v860 = v220;
      if ( v220 >= 0 )
        v221 = v928;
      v929 = v221;
    }
    if ( v26 < 0 )
      goto LABEL_377;
    if ( v870 == pdwType || (unsigned int)v869 <= 1 )
    {
      v26 = -1073741811;
      v860 = -1073741811;
    }
    else
    {
      v222 = (unsigned int *)v870;
      v1018 = v870;
      do
      {
        v223 = *v222;
        v860 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (unsigned __int64 *)&v1018);
        v26 = v860;
        if ( v860 < 0 )
          goto LABEL_636;
        v860 = RtlULongLongAdd((unsigned __int64)v1018, v223, (unsigned __int64 *)&v1018);
        v26 = v860;
        if ( v860 < 0 )
          goto LABEL_636;
        v222 = (unsigned int *)v1018;
      }
      while ( v224 == -1 );
      v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
      {
LABEL_636:
        pdwType = 0LL;
        goto LABEL_237;
      }
      v226 = v1018;
      v956 = v225;
      if ( !v225 )
        v226 = 0LL;
      pdwType = 0LL;
      v980 = v226;
LABEL_237:
      if ( v26 >= 0 )
      {
        if ( (unsigned int)v869 <= 2 )
        {
          v26 = -1073741811;
          v860 = -1073741811;
        }
        else
        {
          v227 = (unsigned int *)v870;
          v1018 = v870;
          do
          {
            v228 = *v227;
            v860 = RtlULongLongAdd((unsigned __int64)v227, 4LL, (unsigned __int64 *)&v1018);
            v26 = v860;
            if ( v860 < 0 )
              goto LABEL_639;
            v860 = RtlULongLongAdd((unsigned __int64)v1018, v228, (unsigned __int64 *)&v1018);
            v26 = v860;
            if ( v860 < 0 )
              goto LABEL_639;
            v227 = (unsigned int *)v1018;
          }
          while ( (unsigned int)(v230 + 1) < 2 );
          v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
          v26 = v860;
          if ( v860 < 0 )
          {
LABEL_639:
            pdwType = 0LL;
            goto LABEL_247;
          }
          v232 = v1018;
          v216 = v231;
          v957 = v231;
          if ( !v231 )
            v232 = 0LL;
          pdwType = 0LL;
          v986 = v232;
LABEL_247:
          if ( v26 < 0 )
            goto LABEL_377;
          dwBytes = 4;
          v860 = RtlUIntAdd(4u, v229, (int *)&dwBytes);
          v26 = v860;
          if ( v860 < 0
            || (v860 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v26 = v860, v860 < 0)
            || (v860 = RtlUIntAdd(dwBytes, v233, (int *)&dwBytes), v26 = v860, v860 < 0)
            || (v860 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v26 = v860, v860 < 0) )
          {
            v234 = v918;
          }
          else
          {
            v26 = RtlUIntAdd(dwBytes, v216, (int *)&dwBytes);
            v860 = v26;
            v234 = v918;
            if ( v26 >= 0 )
              v234 = dwBytes;
            v918 = v234;
          }
          if ( v26 < 0 )
            goto LABEL_377;
          if ( v234 > 0x400000 )
          {
            v26 = -2147418113;
            goto LABEL_376;
          }
          v884 = v234;
        }
      }
    }
  }
  if ( v26 < 0 )
    goto LABEL_377;
  v235 = v884;
  v236 = GetProcessHeap();
  v237 = (unsigned int *)HeapAlloc(v236, 8u, v235);
  pdwType = 0LL;
  v238 = v237;
  if ( !v237 )
  {
    v26 = -805306345;
    goto LABEL_376;
  }
  v887 = v237;
  if ( !v903 )
  {
    v26 = -2147024809;
    goto LABEL_376;
  }
  v1006[0] = v903;
  v1008 = v884;
  v1007 = v134;
  v1006[1] = v237;
  v1009 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v240 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1006);
      v241 = v884;
      v26 = v240 | 0x10000000;
      if ( v240 >= 0 )
        v241 = v1008;
      v884 = v241;
      goto LABEL_266;
    }
  }
  LastError = GetLastError();
  v860 = LastError;
  v26 = LastError;
  if ( LastError > 0 )
  {
    v26 = (unsigned __int16)LastError | 0x80070000;
    v860 = v26;
  }
  v241 = v884;
  if ( v26 >= 0 )
  {
    v26 = -2147467259;
LABEL_266:
    v860 = v26;
  }
  pdwType = 0LL;
  if ( v26 == -805306333 )
  {
    v26 = -2147024774;
    v860 = -2147024774;
    goto LABEL_377;
  }
  if ( v26 < 0 )
    goto LABEL_377;
  v894 = 0LL;
  if ( (unsigned int)v241 < 4 )
  {
    v245 = -1073741762;
LABEL_652:
    v274 = v867;
    goto LABEL_322;
  }
  v242 = *v238;
  v243 = -1LL;
  v244 = -1LL;
  if ( v238 + 1 >= v238 )
    v244 = (unsigned __int64)(v238 + 1);
  v245 = v238 + 1 < v238 ? 0xC0000095 : 0;
  if ( v238 + 1 < v238 )
  {
LABEL_651:
    pdwType = 0LL;
    goto LABEL_652;
  }
  if ( (int)v241 - 4 < (unsigned int)v242 )
    goto LABEL_650;
  v246 = -1LL;
  if ( v244 + v242 >= v244 )
    v246 = v244 + v242;
  v245 = v244 + v242 < v244 ? 0xC0000095 : 0;
  if ( v244 + v242 < v244 )
  {
    v274 = v867;
LABEL_673:
    pdwType = 0LL;
    goto LABEL_322;
  }
  v247 = -1;
  if ( (unsigned int)(v242 + 4) >= 4 )
    v247 = v242 + 4;
  v245 = (unsigned int)v242 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v242 + 4) < 4 )
    goto LABEL_651;
  if ( (unsigned int)v241 - v247 < 4 )
    goto LABEL_650;
  v248 = *(unsigned int *)v246;
  dwBytes_4 = *(_DWORD *)v246;
  v249 = -1LL;
  if ( v246 + 4 >= v246 )
    v249 = v246 + 4;
  v245 = v246 + 4 < v246 ? 0xC0000095 : 0;
  if ( v246 + 4 < v246 )
    goto LABEL_651;
  v250 = v247 + 4;
  v251 = -1;
  v252 = -1;
  if ( v247 + 4 >= v247 )
    v252 = v247 + 4;
  v245 = v250 < v247 ? 0xC0000095 : 0;
  if ( v250 < v247 )
    goto LABEL_651;
  if ( (unsigned int)v241 - v252 < (unsigned int)v248 )
    goto LABEL_650;
  if ( v249 + v248 >= v249 )
    v243 = v249 + v248;
  v245 = v249 + v248 < v249 ? 0xC0000095 : 0;
  if ( v249 + v248 < v249 )
    goto LABEL_651;
  v253 = v248 + v252;
  if ( (unsigned int)v248 + v252 >= v252 )
    v251 = v248 + v252;
  v245 = v253 < v252 ? 0xC0000095 : 0;
  if ( v253 < v252 )
    goto LABEL_651;
  if ( (unsigned int)v241 - v251 < 4 )
    goto LABEL_650;
  v254 = *(_DWORD *)v243;
  v255 = -1LL;
  LODWORD(v868) = *(_DWORD *)v243;
  if ( v243 + 4 >= v243 )
    v255 = v243 + 4;
  v245 = v243 + 4 < v243 ? 0xC0000095 : 0;
  v882 = v255;
  if ( v243 + 4 < v243 )
    goto LABEL_651;
  v256 = v251 + 4;
  v257 = -1;
  if ( v251 + 4 >= v251 )
    v257 = v251 + 4;
  v245 = v256 < v251 ? 0xC0000095 : 0;
  if ( v256 < v251 )
    goto LABEL_651;
  if ( (unsigned int)v241 - v257 < v254 )
    goto LABEL_650;
  v258 = v254 + v257;
  v259 = -1;
  if ( v254 + v257 >= v257 )
    v259 = v254 + v257;
  v245 = v258 < v257 ? 0xC0000095 : 0;
  if ( v258 < v257 )
    goto LABEL_651;
  if ( (_DWORD)v241 != v259 || (unsigned int)v242 + v254 + (_DWORD)v248 + 12LL != (unsigned int)v241 )
  {
LABEL_650:
    v245 = -1073741762;
    goto LABEL_651;
  }
  v260 = GetProcessHeap();
  v261 = HeapAlloc(v260, 8u, 0x30uLL);
  pdwType = 0LL;
  v262 = v261;
  if ( !v261 )
  {
    v245 = -1073741801;
    goto LABEL_319;
  }
  if ( v244 )
  {
    *(_DWORD *)v261 = v242;
    v263 = GetProcessHeap();
    v264 = HeapAlloc(v263, 8u, (unsigned int)v242);
    pdwType = 0LL;
    if ( !v264 )
      goto LABEL_654;
    v262[1] = v264;
    memcpy_0(v264, (const void *)v244, (unsigned int)v242);
    pdwType = 0LL;
  }
  else
  {
    *(_DWORD *)v261 = 0;
    v261[1] = 0LL;
  }
  if ( v249 )
  {
    v265 = dwBytes_4;
    *((_DWORD *)v262 + 4) = dwBytes_4;
    v266 = v265;
    v267 = GetProcessHeap();
    v268 = HeapAlloc(v267, 8u, v266);
    pdwType = 0LL;
    if ( !v268 )
      goto LABEL_654;
    v262[3] = v268;
    memcpy_0(v268, (const void *)v249, v266);
    pdwType = 0LL;
  }
  else
  {
    *((_DWORD *)v262 + 4) = 0;
    v262[3] = 0LL;
  }
  v269 = (const void *)v882;
  if ( !v882 )
  {
    *((_DWORD *)v262 + 8) = 0;
    v262[5] = 0LL;
    goto LABEL_317;
  }
  v270 = v868;
  *((_DWORD *)v262 + 8) = v868;
  v271 = v270;
  v272 = GetProcessHeap();
  v273 = HeapAlloc(v272, 8u, v271);
  pdwType = 0LL;
  if ( v273 )
  {
    v262[5] = v273;
    memcpy_0(v273, v269, v271);
    pdwType = 0LL;
LABEL_317:
    v894 = v262;
    v245 = 0;
    v262 = 0LL;
    goto LABEL_318;
  }
LABEL_654:
  v245 = -1073741801;
LABEL_318:
  if ( v262 )
  {
    v482 = (void *)v262[1];
    if ( v482 )
    {
      v483 = GetProcessHeap();
      HeapFree(v483, 0, v482);
      v262[1] = 0LL;
    }
    v484 = (void *)v262[3];
    if ( v484 )
    {
      v485 = GetProcessHeap();
      HeapFree(v485, 0, v484);
      v262[3] = 0LL;
    }
    v486 = (void *)v262[5];
    if ( v486 )
    {
      v487 = GetProcessHeap();
      HeapFree(v487, 0, v486);
      v262[5] = 0LL;
    }
    v488 = GetProcessHeap();
    HeapFree(v488, 0, v262);
    pdwType = 0LL;
  }
LABEL_319:
  v274 = v894;
  v275 = 0LL;
  if ( v245 < 0 )
  {
    v275 = v894;
    v274 = 0LL;
  }
  v867 = v274;
  if ( v275 )
  {
    v489 = (void *)v275[1];
    if ( v489 )
    {
      v490 = GetProcessHeap();
      HeapFree(v490, 0, v489);
      v275[1] = 0LL;
    }
    v491 = (void *)v275[3];
    if ( v491 )
    {
      v492 = GetProcessHeap();
      HeapFree(v492, 0, v491);
      v275[3] = 0LL;
    }
    v493 = (void *)v275[5];
    if ( v493 )
    {
      v494 = GetProcessHeap();
      HeapFree(v494, 0, v493);
      v275[5] = 0LL;
    }
    v495 = GetProcessHeap();
    HeapFree(v495, 0, v275);
    v274 = v867;
    goto LABEL_673;
  }
LABEL_322:
  v26 = v245 | 0x10000000;
  v860 = v26;
  if ( v26 >= 0 )
  {
    v917 = 0LL;
    v276 = 0LL;
    v965 = 0LL;
    if ( !v274 || (v277 = (unsigned __int8 *)*((_QWORD *)v274 + 1), (v894 = v277) == 0LL) || !*v274 )
    {
      v26 = -805306355;
      goto LABEL_376;
    }
    v278 = (unsigned int)*v274;
    LODWORD(v868) = 0;
    if ( v278 )
    {
      v279 = v278 - 8;
      v897 = (char *)v279;
      v280 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v279, v241);
      pdwType = 0LL;
      pcchLength = (size_t)v280;
      v282 = v280;
      if ( v280 )
      {
        LOBYTE(v281) = 0;
        v866 = 0;
        v1018 = (void *)0x7F1137FAB69605ELL;
        v283 = v277;
        v284 = v280;
        v285 = v279 & 7;
        if ( (v279 & 7) != 0 )
        {
          v871 = -1;
          v875 = 0;
          v286 = 0;
          v496 = 0;
          v497 = 0;
          v498 = 56;
          do
          {
            v882 = (SIZE_T)(v283 + 1);
            v499 = *v283;
            if ( v497 >= 4 )
              v286 |= v499 << v498;
            else
              v496 |= v499 << (v498 - 32);
            ++v497;
            v498 -= 8;
            v283 = (unsigned __int8 *)v882;
          }
          while ( v497 < v285 );
          v862 = v496;
          v288 = v496 ^ 0x92F65A5;
          v500 = v286 ^ 0x699A899C;
          v875 = v496 ^ 0x92F65A5;
          v501 = 0;
          v871 = v286 ^ 0x699A899C;
          if ( (v279 & 7) != 0 )
          {
            do
            {
              if ( v501 >= 4 )
              {
                v500 = __ROL4__(v500, 8);
                *(_BYTE *)v284 = v500;
              }
              else
              {
                v288 = __ROL4__(v288, 8);
                *(_BYTE *)v284 = v288;
              }
              ++v501;
              v284 = (DirectUI *)((char *)v284 + 1);
            }
            while ( v501 < v285 );
            v288 = v875;
            v500 = v871;
          }
          v502 = v285 - 4;
          if ( v285 - 4 <= 0 )
          {
            v871 = 0;
            v287 = 0;
            if ( v502 < 0 )
            {
              v288 = v288 >> (-8 * v502) << (-8 * v502);
              v875 = v288;
            }
          }
          else
          {
            v287 = v500 >> (8 * (4 - v502)) << (8 * (4 - v502));
            v871 = v287;
          }
        }
        else
        {
          v862 = 0;
          v286 = -1;
          v287 = 0;
          v871 = 0;
          v288 = 0;
          v875 = 0;
        }
        v289 = v279 >> 3;
        if ( v279 >> 3 )
        {
          v290 = HIDWORD(v1018);
          v281 = (char *)v284 + 7;
          v291 = v862;
          v292 = v283 + 2;
          v293 = WORD2(v1018);
          dwBytes = HIWORD(HIDWORD(v1018));
          dwBytes_4 = WORD1(v1018);
          do
          {
            v294 = *(v292 - 1) | (*(v292 - 2) << 8);
            v295 = v292[2] << 8;
            v296 = *v292;
            v292 += 8;
            v297 = *(v292 - 7) | ((v296 | (v294 << 8)) << 8);
            v298 = v297 ^ v288;
            v299 = *(v292 - 3) | ((*(v292 - 4) | ((*(v292 - 5) | v295) << 8)) << 8);
            v300 = v290 ^ v298 ^ v287 ^ v299 ^ 0xAB69605E;
            v301 = (__ROL4__(v300, 10) + v293 * __ROL4__(v300 + 1419157410, 5)) ^ v298;
            v302 = (WORD1(v1018) * __ROR4__(v290 + v301, 9) - __ROL4__(v301, 2)) ^ v300;
            v303 = (24670 * (v302 - v293) - (v302 >> 13)) ^ v301;
            v304 = (dwBytes * __ROL4__(v303 ^ WORD1(v1018), 6) - __ROL4__(v303, 2)) ^ v302;
            v305 = (v290 - (v304 ^ 0xAB69605E)) ^ v303;
            v306 = (dwBytes_4 * (v293 ^ v305)) ^ __ROR4__(v305, 6) ^ v304;
            v307 = (__ROL4__(v306, 2) + 24670 * __ROR4__(v290 + v306, 15)) ^ v305;
            v308 = (dwBytes * __ROR4__(v307 + 1419157410, 14) - __ROL4__(v307, 8)) ^ v306;
            v309 = __ROR4__(v308, 10) ^ (v293 * __ROR4__(v308 ^ 0xAB69605E, 12)) ^ v307;
            v310 = (v309 >> 10) ^ (WORD1(v1018) * (v309 ^ dwBytes)) ^ v308;
            v311 = (dwBytes * (__ROR4__(~v310, 5) + 24670)) ^ v309;
            v312 = v310 ^ (v311 - dwBytes) ^ 0xAB69605E;
            v313 = ((v312 >> 2) + v293 * __ROL4__(v312 ^ dwBytes, 2)) ^ v311;
            v314 = (__ROL4__(v313, 7) + WORD1(v1018) * __ROR4__(v313 - v290, 6)) ^ v312;
            v315 = (24670 * (v293 ^ v314) + __ROR4__(v314, 9)) ^ v313;
            v316 = (__ROL4__(v315, 7) + dwBytes * __ROL4__(v315 ^ WORD1(v1018), 5)) ^ v314;
            v317 = v290 ^ v315 ^ v316 ^ 0xAB69605E;
            v318 = (v293 * (__ROR4__(v317, 3) - WORD1(v1018))) ^ v316;
            v319 = (24670 * __ROR4__(v318 - v290, 1) - __ROR4__(v318, 6)) ^ v317;
            v320 = (__ROL4__(v319, 14) + dwBytes * __ROL4__(v319 - 1419157410, 3)) ^ v318;
            v321 = (v293 * __ROL4__(v320 - 1419157410, 15) - __ROR4__(v320, 14)) ^ v319;
            v322 = (v321 >> 3) ^ (WORD1(v1018) * (v321 ^ 0x605E)) ^ v320;
            v871 = v286 ^ v322;
            v286 = v299;
            v323 = v291 ^ __ROL4__(v322, 2) ^ (24670 * __ROL4__(v322 ^ v290, 4));
            v291 = v297;
            v875 = v323 ^ v321;
            *(v281 - 4) = v323 ^ v321;
            v875 = __ROR4__(v875, 8);
            *v281 = v871;
            v871 = __ROR4__(v871, 8);
            *(v281 - 5) = v875;
            v875 = __ROR4__(v875, 8);
            *(v281 - 1) = v871;
            v871 = __ROR4__(v871, 8);
            *(v281 - 6) = v875;
            v875 = __ROR4__(v875, 8);
            *(v281 - 2) = v871;
            v871 = __ROR4__(v871, 8);
            *(v281 - 7) = v875;
            *(v281 - 3) = v871;
            v281 += 8;
            v288 = __ROR4__(v875, 8);
            v287 = __ROR4__(v871, 8);
            v875 = v288;
            v871 = v287;
            --v289;
          }
          while ( v289 );
          LOBYTE(v281) = v866;
          cx.cx = v925.cx;
          v21 = v896;
          v279 = (unsigned __int64)v897;
          v282 = (DirectUI *)pcchLength;
        }
        pdwType = 0LL;
        for ( i = 0LL; i < v279; ++i )
          LOBYTE(v281) = *((_BYTE *)v282 + i) ^ (unsigned __int8)v281;
        if ( (unsigned __int8)v281 == *(_QWORD *)((char *)v894 + v279) )
        {
          v276 = v282;
          v917 = v282;
          v965 = v279;
          v282 = 0LL;
          v325 = v868;
        }
        else
        {
          v276 = v917;
          v325 = -1073425151;
        }
        if ( v282 )
        {
          DirectUI::HFree(v282, v281);
          v276 = v917;
          pdwType = 0LL;
        }
        if ( v325 >= 0 )
        {
          v326 = v965;
          v327 = v276;
          v881 = v276;
          v26 = 0x10000000;
          v276 = 0LL;
          v911 = v965;
          v917 = 0LL;
          goto LABEL_342;
        }
      }
      else
      {
        v276 = v917;
      }
    }
    v326 = v911;
    v26 = -805306367;
    v327 = v881;
LABEL_342:
    v860 = v26;
    if ( v276 )
    {
      v503 = GetProcessHeap();
      HeapFree(v503, 0, v276);
      v326 = v911;
      pdwType = 0LL;
      v917 = 0LL;
    }
    if ( v26 < 0 )
      goto LABEL_377;
    dwBytes = 0;
    v1018 = v327;
    if ( v326 >= 4 )
    {
      LODWORD(v868) = *v327;
      v329 = RtlULongLongAdd((unsigned __int64)v327, 4LL, (unsigned __int64 *)&v1018);
      if ( v329 < 0 )
        goto LABEL_375;
      v329 = RtlUIntAdd(0, v328, (int *)&dwBytes);
      if ( v329 < 0 )
        goto LABEL_375;
      if ( v330 - dwBytes >= v331 )
      {
        v332 = *(unsigned int *)v1018;
        v329 = RtlULongLongAdd((unsigned __int64)v1018, v331, (unsigned __int64 *)&v1018);
        if ( v329 < 0 )
          goto LABEL_375;
        v329 = RtlUIntAdd(dwBytes, v333, (int *)&dwBytes);
        if ( v329 < 0 )
          goto LABEL_375;
        if ( v334 - dwBytes >= (unsigned int)v332 )
        {
          v329 = RtlUIntAdd(dwBytes, v332, (int *)&dwBytes);
          if ( v329 < 0 )
            goto LABEL_375;
          v337 = v1018;
          if ( (char *)v327 + v335 >= (char *)v1018 + v332 && v335 + (char *)v327 - (_BYTE *)v1018 - v332 < 8 )
          {
            dwBytes = (unsigned int)v336;
            v338 = v336;
            v329 = (int)v336;
            if ( !v1018 )
              goto LABEL_367;
            v329 = RtlULongLongAdd((unsigned __int64)v1018, (unsigned int)v332, &v882);
            if ( v329 < 0 )
              goto LABEL_373;
            v340 = v882;
            if ( (unsigned __int64)v337 < v882 )
            {
              do
              {
                v329 = RtlULongLongAdd(v339, 4LL, &v882);
                if ( v329 < 0 )
                  goto LABEL_375;
                if ( v882 > v342 )
                  goto LABEL_693;
                v343 = RtlUIntAdd(4u, *v341, (int *)&dwBytes_4);
                v329 = v343;
                if ( v343 >= 0 )
                  v345 = dwBytes_4;
                v958 = v345;
                if ( v343 < 0 )
                  goto LABEL_375;
                v329 = RtlULongLongAdd(v344, v345, (unsigned __int64 *)&v897);
                if ( v329 < 0 )
                  goto LABEL_375;
                v339 = (unsigned __int64)v897;
                if ( (unsigned __int64)v897 > v340 )
                  goto LABEL_693;
                ++dwBytes;
              }
              while ( (unsigned __int64)v897 < v340 );
            }
            if ( v339 == v340 )
            {
LABEL_367:
              if ( (_DWORD)v332 )
              {
                v346 = GetProcessHeap();
                v338 = HeapAlloc(v346, 8u, v332);
                if ( !v338 )
                {
                  v329 = -1073741801;
                  goto LABEL_373;
                }
                v329 = 0;
              }
              if ( v337 )
                memcpy_0(v338, v337, v332);
              v892 = __PAIR64__(v332, dwBytes);
              v893 = v338;
LABEL_373:
              if ( v329 < 0 || (_DWORD)v868 == (_DWORD)v892 )
                goto LABEL_375;
              goto LABEL_695;
            }
LABEL_693:
            v329 = -1073741811;
LABEL_375:
            v26 = v329 | 0x10000000;
            pdwType = 0LL;
LABEL_376:
            v860 = v26;
            goto LABEL_377;
          }
        }
      }
    }
LABEL_695:
    v329 = -1073741762;
    goto LABEL_375;
  }
LABEL_377:
  v347 = (void *)k;
  if ( k )
  {
    v348 = GetProcessHeap();
    HeapFree(v348, 0, v347);
    pdwType = 0LL;
  }
  v349 = v933;
  if ( v933 )
  {
    v350 = (void *)*((_QWORD *)v933 + 1);
    if ( v350 )
    {
      v351 = GetProcessHeap();
      HeapFree(v351, 0, v350);
      v349[1] = 0LL;
    }
    v352 = (void *)v349[3];
    if ( v352 )
    {
      v353 = GetProcessHeap();
      HeapFree(v353, 0, v352);
      v349[3] = 0LL;
    }
    v354 = (void *)v349[5];
    if ( v354 )
    {
      v355 = GetProcessHeap();
      HeapFree(v355, 0, v354);
      v349[5] = 0LL;
    }
    v356 = GetProcessHeap();
    HeapFree(v356, 0, v349);
    pdwType = 0LL;
    v933 = 0LL;
  }
  v357 = v903;
  if ( v903 )
  {
    v358 = GetProcessHeap();
    HeapFree(v358, 0, v357);
    pdwType = 0LL;
  }
  v359 = v887;
  if ( v887 )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v359);
    pdwType = 0LL;
  }
  v361 = v867;
  if ( v867 )
  {
    v362 = (void *)*((_QWORD *)v867 + 1);
    if ( v362 )
    {
      v363 = GetProcessHeap();
      HeapFree(v363, 0, v362);
      v361[1] = 0LL;
    }
    v364 = (void *)v361[3];
    if ( v364 )
    {
      v365 = GetProcessHeap();
      HeapFree(v365, 0, v364);
      v361[3] = 0LL;
    }
    v366 = (void *)v361[5];
    if ( v366 )
    {
      v367 = GetProcessHeap();
      HeapFree(v367, 0, v366);
      v361[5] = 0LL;
    }
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v361);
    pdwType = 0LL;
  }
  v369 = v881;
  if ( v881 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    pdwType = 0LL;
  }
  if ( v26 < 0 )
    goto LABEL_484;
  if ( !(_DWORD)v892 )
    goto LABEL_696;
  if ( v893 == pdwType || (unsigned int)v892 <= (unsigned int)pdwType )
  {
    v26 = -1073741811;
    v860 = -1073741811;
  }
  else
  {
    v887 = v893;
    v860 = RtlULongLongAdd((unsigned __int64)v893, 4LL, (unsigned __int64 *)&v887);
    v26 = v860;
    if ( v860 < 0 )
    {
      v371 = v959;
      v372 = v984;
    }
    else
    {
      v372 = (int *)v887;
      v959 = v371;
      if ( !v371 )
        v372 = pdwType;
      v984 = v372;
    }
    if ( v860 < 0 )
      goto LABEL_484;
    if ( v371 != 4 )
      goto LABEL_566;
    v895 = *v372;
  }
  if ( v26 < 0 )
    goto LABEL_484;
  v26 = v895;
  if ( v895 == -805306333 )
    v26 = -2147024774;
  v860 = v26;
  v895 = v26;
  if ( v26 != -2147024774 && v26 < 0 )
    goto LABEL_484;
  if ( (_DWORD)v892 != 6 )
  {
LABEL_696:
    v26 = -1073425151;
    goto LABEL_483;
  }
  if ( v893 == pdwType )
  {
    v26 = -1073741811;
    v860 = -1073741811;
    goto LABEL_430;
  }
  v373 = v893;
  v1018 = v893;
  do
  {
    v860 = RtlULongLongAdd((unsigned __int64)v373, 4LL, (unsigned __int64 *)&v1018);
    v26 = v860;
    if ( v860 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_701;
    }
    v375 = RtlULongLongAdd((unsigned __int64)v1018, v374, (unsigned __int64 *)&v1018);
    pdwType = 0LL;
    v860 = v375;
    v26 = v375;
    if ( v375 < 0 )
      goto LABEL_701;
    v373 = v1018;
  }
  while ( v376 == -1 );
  v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
  v26 = v860;
  if ( v860 < 0 )
  {
LABEL_701:
    v377 = v960;
    v378 = v982;
    goto LABEL_427;
  }
  v378 = v1018;
  v960 = v377;
  if ( !v377 )
    v378 = pdwType;
  v982 = v378;
LABEL_427:
  if ( v26 < 0 )
    goto LABEL_484;
  if ( v377 != 8 )
    goto LABEL_566;
  v976 = *v378;
LABEL_430:
  if ( v26 < 0 )
    goto LABEL_484;
  if ( v893 == pdwType )
  {
    v26 = -1073741811;
    v860 = -1073741811;
LABEL_443:
    if ( v26 < 0 )
      goto LABEL_484;
    if ( v893 == pdwType )
    {
      v26 = -1073741811;
      goto LABEL_483;
    }
    v385 = v893;
    v1018 = v893;
    while ( 1 )
    {
      v860 = RtlULongLongAdd((unsigned __int64)v385, 4LL, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        break;
      v860 = RtlULongLongAdd((unsigned __int64)v1018, v386, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        break;
      v385 = v1018;
      if ( (unsigned int)(v387 + 1) >= 3 )
      {
        v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
        v26 = v860;
        if ( v860 >= 0 )
        {
          v389 = v1018;
          v936 = v388;
          if ( !v388 )
            v389 = 0LL;
          v979 = v389;
        }
        break;
      }
    }
    if ( v26 < 0 )
      goto LABEL_711;
    v390 = (unsigned int *)v893;
    v1018 = v893;
    do
    {
      v391 = *v390;
      v860 = RtlULongLongAdd((unsigned __int64)v390, 4LL, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        goto LABEL_707;
      v860 = RtlULongLongAdd((unsigned __int64)v1018, v391, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        goto LABEL_707;
      v390 = (unsigned int *)v1018;
    }
    while ( (unsigned int)(v392 + 1) < 4 );
    v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
    v26 = v860;
    if ( v860 < 0 )
    {
LABEL_707:
      v393 = v937;
      v394 = v978;
      goto LABEL_462;
    }
    v394 = (unsigned int *)v1018;
    v937 = v393;
    if ( !v393 )
      v394 = 0LL;
    v978 = v394;
LABEL_462:
    if ( v26 < 0 )
    {
      v395 = v938;
    }
    else
    {
      if ( v393 != 4 )
        goto LABEL_708;
      v395 = *v394;
      v938 = *v394;
    }
    if ( v26 < 0 )
      goto LABEL_711;
    v396 = (unsigned int *)v893;
    v1018 = v893;
    do
    {
      v397 = *v396;
      v860 = RtlULongLongAdd((unsigned __int64)v396, 4LL, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        goto LABEL_713;
      v860 = RtlULongLongAdd((unsigned __int64)v1018, v397, (unsigned __int64 *)&v1018);
      v26 = v860;
      if ( v860 < 0 )
        goto LABEL_713;
      v396 = (unsigned int *)v1018;
    }
    while ( (unsigned int)(v400 + 1) < 5 );
    v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
    v26 = v860;
    if ( v860 < 0 )
    {
LABEL_713:
      v401 = v939;
      v402 = v977;
      goto LABEL_474;
    }
    v402 = v1018;
    v939 = v401;
    if ( !v401 )
      v402 = 0LL;
    v977 = v402;
LABEL_474:
    if ( v26 < 0 )
    {
      v403 = v919;
LABEL_477:
      if ( v26 >= 0 )
      {
        if ( v968 == v976 )
        {
          v926 = v951;
          v923 = v395;
          v912 = v403;
          if ( v395 <= 4 && v398 <= 4 )
          {
            memcpy_0(v21, v399, v398);
            pdwType = 0LL;
            if ( v895 )
              v26 = v895;
            goto LABEL_483;
          }
          v26 = -2147024774;
        }
        else
        {
          v26 = -1073425151;
        }
        goto LABEL_710;
      }
LABEL_711:
      pdwType = 0LL;
      goto LABEL_484;
    }
    if ( v401 == 4 )
    {
      v403 = *v402;
      v919 = *v402;
      goto LABEL_477;
    }
LABEL_708:
    v26 = -1073741789;
LABEL_710:
    v860 = v26;
    goto LABEL_711;
  }
  v379 = v893;
  v1018 = v893;
  do
  {
    v860 = RtlULongLongAdd((unsigned __int64)v379, 4LL, (unsigned __int64 *)&v1018);
    v26 = v860;
    if ( v860 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_704;
    }
    v381 = RtlULongLongAdd((unsigned __int64)v1018, v380, (unsigned __int64 *)&v1018);
    pdwType = 0LL;
    v860 = v381;
    v26 = v381;
    if ( v381 < 0 )
      goto LABEL_704;
    v379 = v1018;
  }
  while ( (unsigned int)(v382 + 1) < 2 );
  v860 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, (unsigned __int64 *)&v1018);
  v26 = v860;
  if ( v860 < 0 )
  {
LABEL_704:
    v383 = v935;
    v384 = v981;
    goto LABEL_440;
  }
  v384 = v1018;
  v935 = v383;
  if ( !v383 )
    v384 = pdwType;
  v981 = v384;
LABEL_440:
  if ( v26 >= 0 )
  {
    if ( v383 == 4 )
    {
      v951 = *v384;
      goto LABEL_443;
    }
LABEL_566:
    v26 = -1073741789;
LABEL_483:
    v860 = v26;
  }
LABEL_484:
  v22 = v865;
LABEL_485:
  v23 = v1017;
LABEL_486:
  v869 = 0LL;
  v404 = v870;
  if ( v870 )
  {
    v405 = GetProcessHeap();
    HeapFree(v405, 0, v404);
    pdwType = 0LL;
    v870 = 0LL;
  }
  v892 = 0LL;
  v406 = v893;
  if ( v893 )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v406);
    pdwType = 0LL;
    v893 = 0LL;
  }
  if ( v22 )
  {
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v22);
    pdwType = 0LL;
  }
  if ( v23 )
  {
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v23);
    pdwType = 0LL;
  }
  if ( v26 < 0 )
  {
    v5 = hdca;
    v18 = v927;
    v4 = v969;
    goto LABEL_1137;
  }
  if ( v912 == (_DWORD)pdwType )
    goto LABEL_496;
  v865 = pdwType;
  v879 = 0LL;
  v880 = 0LL;
  v504 = pdwType;
  v931 = 0LL;
  v505 = pdwType;
  v932 = 0LL;
  v975 = &unk_1805F9890;
  v909 = (int)pdwType;
  v961 = 160LL;
  v506 = GetProcessHeap();
  v507 = HeapAlloc(v506, 8u, 0xA0uLL);
  pdwType = 0LL;
  v508 = v507;
  if ( !v507 )
    goto LABEL_744;
  memcpy_0(v507, v975, v961);
  v509 = (unsigned int)v961;
  v504 = v508;
  v1019 = v508;
  v970 = 8LL;
  v974 = &unk_1805F9880;
  v510 = GetProcessHeap();
  v511 = HeapAlloc(v510, 8u, 8uLL);
  pdwType = 0LL;
  v882 = (SIZE_T)v511;
  v512 = v511;
  if ( !v511 )
    goto LABEL_743;
  memcpy_0(v511, v974, v970);
  v513 = v970;
  v865 = v512;
  v973 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0
    || (v913 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v514, v509, (int *)&dwBytes_4) < 0
    || (v913 = dwBytes_4, v515 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v517 | v515) < 0)
    || (int)RtlUIntAdd(v516, v513, (int *)&dwBytes_4) < 0
    || (v913 = dwBytes_4, v518 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v520 | v518) < 0)
    || (int)RtlUIntAdd(v519, (int)pdwType + 8, (int *)&dwBytes_4) < 0
    || (v913 = dwBytes_4, v521 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v522 | v521) < 0) )
  {
    v504 = v508;
    v505 = v512;
    goto LABEL_744;
  }
  HIDWORD(v879) = dwBytes;
  v523 = dwBytes;
  v524 = GetProcessHeap();
  v525 = HeapAlloc(v524, 8u, v523);
  pdwType = 0LL;
  if ( !v525 )
    goto LABEL_742;
  v880 = v525;
  LODWORD(v879) = 0;
  v940 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v525, 4LL, (unsigned __int64 *)&v898) < 0
    || v526 + 2 > (unsigned int *)((char *)v526 + HIDWORD(v879)) )
  {
    goto LABEL_742;
  }
  v528 = v898;
  *v526 = v527;
  *v528 = v940;
  v529 = v879 + 1;
  LODWORD(v879) = v879 + 1;
  if ( !(_DWORD)v509 )
  {
    v535 = -1073741811;
    goto LABEL_753;
  }
  if ( v880 != pdwType )
  {
    v530 = (int *)v880;
    v881 = v880;
    if ( v529 )
    {
      while ( (int)RtlUIntAdd(4u, *v530, (int *)&dwBytes_4) >= 0 )
      {
        v941 = dwBytes_4;
        v532 = RtlULongLongAdd(v531, dwBytes_4, (unsigned __int64 *)&v881);
        pdwType = 0LL;
        if ( v532 < 0 )
          goto LABEL_742;
        v530 = (int *)v881;
        if ( v534 + 1 >= v533 )
          goto LABEL_738;
      }
      goto LABEL_741;
    }
LABEL_738:
    v535 = RtlULongLongAdd((unsigned __int64)v530, 4LL, (unsigned __int64 *)&v898);
    if ( v535 < 0 )
      goto LABEL_741;
    if ( (char *)v536 + v509 + 4 > (char *)v880 + HIDWORD(v879) )
      goto LABEL_1133;
    v537 = v898;
    *v536 = v509;
    memcpy_0(v537, v508, v509);
    v529 = v879 + 1;
    pdwType = 0LL;
    LODWORD(v879) = v879 + 1;
    v527 = 4;
LABEL_753:
    if ( v535 < 0 )
      goto LABEL_742;
LABEL_754:
    if ( !v513 )
    {
      v550 = -1073741811;
LABEL_767:
      if ( v550 < 0 )
        goto LABEL_742;
      v544 = 4;
LABEL_769:
      v997 = v973;
      if ( v880 == pdwType )
      {
        if ( (int)RtlUIntAdd(v544, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_742;
        v943 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v879), dwBytes_4, (int *)&v879 + 1) < 0 )
          goto LABEL_742;
        LODWORD(v879) = v879 + 1;
LABEL_780:
        if ( (int)RtlUIntAdd(v554, v554, (int *)&dwBytes_4) < 0 )
          goto LABEL_742;
        v944 = dwBytes_4;
        if ( (int)RtlUIntAdd(v562, 8, (int *)&v868) < 0 )
          goto LABEL_742;
        v944 = v868;
        if ( (int)RtlUIntAdd(v563, v868, (int *)&dwBytes_4) < 0 )
          goto LABEL_742;
        v1018 = pdwType;
        v564 = (unsigned int)pdwType;
        v934 = pdwType;
        v903 = pdwType;
        v565 = pdwType;
        LODWORD(v868) = (_DWORD)pdwType;
        pcchLength = (size_t)pdwType;
        v885 = (unsigned int)pdwType;
        v867 = pdwType;
        v894 = pdwType;
        v899 = (unsigned int)pdwType;
        v971 = __rdtsc();
        v890 = 8;
        v567 = RtlUIntAdd(8u, SHIDWORD(v879), (int *)&v890);
        if ( v567 >= 0 )
        {
          v569 = (v890 + 7) & 0xFFFFFFF8;
          if ( v569 >= v890 )
          {
            v890 = (v890 + 7) & 0xFFFFFFF8;
            v570 = v569;
            v571 = GetProcessHeap();
            v572 = (char *)HeapAlloc(v571, 8u, v570);
            pdwType = 0LL;
            v573 = v572;
            if ( v572 )
            {
              k = (size_t)v572;
              *(_DWORD *)v572 = v879;
              v567 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &k);
              if ( v567 < 0
                || (v575 = k, *(_DWORD *)k = HIDWORD(v879), v567 = RtlULongLongAdd(v575, v574, &k), v567 < 0) )
              {
                v568 = v565;
              }
              else
              {
                *(_QWORD *)&v573[v890 - 8] = v971;
                memcpy_0((void *)k, v880, HIDWORD(v879));
                v564 = v890;
                pdwType = 0LL;
                v568 = v573;
                v1018 = v573;
                v573 = 0LL;
              }
              if ( v573 )
              {
                v576 = GetProcessHeap();
                HeapFree(v576, 0, v573);
                v568 = v1018;
                pdwType = 0LL;
              }
            }
            else
            {
              v567 = -1073741801;
              v568 = v565;
            }
          }
          else
          {
            v567 = -1073741675;
          }
        }
        v577 = v567 | 0x10000000;
        if ( v577 < 0 )
          goto LABEL_1088;
        v999 = (__int64 *)pdwType;
        v578 = (char *)pdwType;
        v1000 = (__int64)pdwType;
        v1001 = pdwType;
        v1002 = (__int64)pdwType;
        v953 = pdwType;
        v998 = (char *)pdwType;
        v897 = (char *)pdwType;
        if ( v568 )
        {
          v580 = v564;
          v887 = (void *)v564;
          if ( v564 && (v581 = DirectUI::HAlloc((DirectUI *)(v564 + 8LL), v566), pdwType = 0LL, (v881 = v581) != 0LL) )
          {
            v582 = 0;
            v583 = 0LL;
            v584 = (unsigned __int8 *)v1018;
            v866 = 0;
            do
              v582 ^= *((_BYTE *)v1018 + v583++);
            while ( v583 < v564 );
            v866 = v582;
            v585 = v581;
            v586 = -1;
            v878 = 0;
            v874 = -1;
            dwBytes = 0;
            v1017 = (LPVOID)0xC81ECB17B1B54A58LL;
            v587 = 0;
            v588 = 0;
            v589 = v580 & 7;
            if ( (v580 & 7) != 0 )
            {
              v590 = 0;
              dwBytes = 0;
              v591 = 56;
              do
              {
                v592 = *v584;
                v882 = (SIZE_T)(v584 + 1);
                if ( v590 >= 4 )
                {
                  v593 = dwBytes;
                  v588 |= v592 << v591;
                }
                else
                {
                  v593 = (v592 << (v591 - 32)) | dwBytes;
                  dwBytes = v593;
                }
                ++v590;
                v591 -= 8;
                v584 = (unsigned __int8 *)v882;
              }
              while ( v590 < v589 );
              v587 = v593 ^ 0xB17A307A;
              v594 = v588 ^ 0x42F6B18D;
              v878 = v593 ^ 0xB17A307A;
              v595 = 0;
              v874 = v588 ^ 0x42F6B18D;
              if ( (v580 & 7) != 0 )
              {
                do
                {
                  if ( v595 >= 4 )
                  {
                    v594 = __ROL4__(v594, 8);
                    *v585 = v594;
                  }
                  else
                  {
                    v587 = __ROL4__(v587, 8);
                    *v585 = v587;
                  }
                  ++v595;
                  ++v585;
                }
                while ( v595 < v589 );
                v587 = v878;
                v594 = v874;
              }
              v596 = v589 - 4;
              if ( v596 <= 0 )
              {
                v874 = 0;
                v586 = 0;
                if ( v596 < 0 )
                {
                  v587 = v587 >> (-8 * v596) << (-8 * v596);
                  v878 = v587;
                }
              }
              else
              {
                v586 = v594 >> (8 * (4 - v596)) << (8 * (4 - v596));
                v874 = v586;
              }
            }
            v597 = v580 >> 3;
            if ( v580 >> 3 )
            {
              v598 = v585 + 7;
              v599 = WORD2(v1017);
              v600 = v584 + 2;
              v601 = dwBytes;
              v602 = v597;
              v603 = HIWORD(HIDWORD(v1017));
              do
              {
                v604 = *(v600 - 1) | (*(v600 - 2) << 8);
                v605 = v600[2] << 8;
                v606 = *v600;
                v600 += 8;
                v607 = *(v600 - 7) | ((v606 | (v604 << 8)) << 8);
                v608 = *(v600 - 3) | ((*(v600 - 4) | ((*(v600 - 5) | v605) << 8)) << 8);
                v609 = v608 ^ v586;
                v610 = HIDWORD(v1017) ^ v587 ^ v607 ^ (v609 - 19032);
                v611 = (__ROR4__(v610, 7) + WORD1(v1017) * __ROR4__(v587 ^ v607 ^ (v609 - 19032), 15)) ^ v609;
                v612 = (v599 * __ROR4__(v611 - 1313519016, 9) - __ROR4__(v611, 10)) ^ v610;
                v613 = (__ROL4__(v612, 5) + v603 * __ROL4__(v612 ^ v599, 4)) ^ v611;
                v614 = (HIDWORD(v1017) - (v613 ^ 0xB1B54A58)) ^ v612;
                v615 = (WORD1(v1017) * (v614 - 19032) - (v614 >> 6)) ^ v613;
                v616 = (19032 * (v599 ^ __ROR4__(v615, 15))) ^ v614;
                v617 = (v599 * (v603 + __ROR4__(~v616, 3))) ^ v615;
                v618 = (v617 - HIDWORD(v1017) - 19032) ^ v616;
                v619 = (WORD1(v1017) * (v618 ^ v603)) ^ __ROR4__(v618, 10) ^ v617;
                v620 = __ROR4__(v619, 3) ^ (v599 * __ROL4__(v619 ^ 0x4A58, 6)) ^ v618;
                v621 = (19032 * (__ROR4__(v620, 15) - v603)) ^ v619;
                v622 = (v621 >> 15) ^ (19032 * __ROL4__(v621 - v599, 3)) ^ (v621 >> 1) ^ (19032 * (v621 ^ v603)) ^ v620;
                v623 = (WORD1(v1017) * (v622 - v599) - (v622 >> 13)) ^ v621;
                v624 = __ROR4__(v623, 11) ^ (v599 * __ROR4__(-1313519016 - v623, 9)) ^ v622;
                v625 = (v624 - v603 + 1313519016) ^ v623;
                v626 = (19032 * (v625 ^ WORD1(v1017)) - __ROR4__(v625, 7)) ^ v624;
                v627 = (WORD1(v1017) * __ROL4__(v626 ^ v603, 4) - __ROR4__(v626, 16)) ^ v625;
                v628 = (__ROR4__(v627, 4) + v599 * __ROR4__(-1313519016 - v627, 10)) ^ v626;
                v629 = __ROR4__(v628, 9) ^ (v603 * __ROR4__(v628 + 1313519016, 4)) ^ v627;
                v630 = (19032 * __ROL4__(HIDWORD(v1017) ^ v629, 8) - __ROL4__(v629, 2)) ^ v628;
                v631 = (WORD1(v1017) * __ROR4__(HIDWORD(v1017) - v630, 11) - __ROR4__(v630, 12)) ^ v629;
                v632 = (v631 >> 8) ^ (v599 * (WORD1(v1017) ^ v631)) ^ v630;
                v878 = v601 ^ v632;
                v601 = v607;
                v874 = v632 ^ v631 ^ HIDWORD(v1017) ^ v588 ^ 0xB1B54A58;
                v588 = v608;
                *(v598 - 4) = v878;
                v878 = __ROR4__(v878, 8);
                *v598 = v874;
                v598 += 8;
                v874 = __ROR4__(v874, 8);
                *(v598 - 13) = v878;
                v878 = __ROR4__(v878, 8);
                *(v598 - 9) = v874;
                v874 = __ROR4__(v874, 8);
                *(v598 - 14) = v878;
                v878 = __ROR4__(v878, 8);
                *(v598 - 10) = v874;
                v874 = __ROR4__(v874, 8);
                *(v598 - 15) = v878;
                *(v598 - 11) = v874;
                v587 = __ROR4__(v878, 8);
                v586 = __ROR4__(v874, 8);
                v878 = v587;
                v874 = v586;
                --v602;
              }
              while ( v602 );
              v582 = v866;
              cx.cx = v925.cx;
              v21 = v896;
              v26 = v860;
              v578 = v897;
              v580 = (unsigned __int64)v887;
            }
            v633 = v881;
            v634 = v580 + 8;
            *(_QWORD *)((char *)v881 + v580) = v582;
            v953 = v633;
            v998 = (char *)(v580 + 8);
            v999 = &qword_1805F9888;
            v1000 = 8LL;
            v1002 = 160LL;
            v1001 = xmmword_1805F97E0;
            v635 = GetProcessHeap();
            v636 = HeapAlloc(v635, 8u, 0x30uLL);
            pdwType = 0LL;
            v637 = v636;
            if ( v636 )
            {
              *v636 = v634;
              v638 = GetProcessHeap();
              v639 = HeapAlloc(v638, 8u, v634);
              pdwType = 0LL;
              if ( !v639 )
                goto LABEL_827;
              *((_QWORD *)v637 + 1) = v639;
              memcpy_0(v639, v633, v634);
              v637[4] = 160;
              v640 = GetProcessHeap();
              v641 = HeapAlloc(v640, 8u, 0xA0uLL);
              pdwType = 0LL;
              if ( !v641 )
                goto LABEL_827;
              *((_QWORD *)v637 + 3) = v641;
              *v641 = xmmword_1805F97E0[0];
              v641[1] = xmmword_1805F97E0[1];
              v641[2] = xmmword_1805F97E0[2];
              v641[3] = xmmword_1805F97E0[3];
              v641[4] = xmmword_1805F97E0[4];
              v641[5] = xmmword_1805F97E0[5];
              v641[6] = xmmword_1805F97E0[6];
              v641[7] = xmmword_1805F97E0[7];
              v641[8] = xmmword_1805F97E0[8];
              v641[9] = xmmword_1805F97E0[9];
              v637[8] = 8;
              v642 = GetProcessHeap();
              v643 = HeapAlloc(v642, 8u, 8uLL);
              pdwType = 0LL;
              if ( v643 )
              {
                *((_QWORD *)v637 + 5) = v643;
                v578 = (char *)v637;
                *v643 = qword_1805F9888;
                v579 = 0;
                v637 = 0LL;
              }
              else
              {
LABEL_827:
                v579 = -1073741801;
              }
              if ( v637 )
              {
                v644 = (void *)*((_QWORD *)v637 + 1);
                if ( v644 )
                {
                  v645 = GetProcessHeap();
                  HeapFree(v645, 0, v644);
                  *((_QWORD *)v637 + 1) = 0LL;
                }
                v646 = (void *)*((_QWORD *)v637 + 3);
                if ( v646 )
                {
                  v647 = GetProcessHeap();
                  HeapFree(v647, 0, v646);
                  *((_QWORD *)v637 + 3) = 0LL;
                }
                v648 = (void *)*((_QWORD *)v637 + 5);
                if ( v648 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, v648);
                  *((_QWORD *)v637 + 5) = 0LL;
                }
                v650 = GetProcessHeap();
                HeapFree(v650, 0, v637);
                pdwType = 0LL;
              }
            }
            else
            {
              v579 = -1073741801;
            }
            if ( v579 >= 0 )
            {
              v934 = v578;
              v578 = 0LL;
            }
          }
          else
          {
            v579 = -1073741823;
          }
          v651 = v953;
          if ( v953 )
          {
            v652 = GetProcessHeap();
            HeapFree(v652, 0, v651);
            pdwType = 0LL;
            v953 = 0LL;
          }
          if ( v578 )
          {
            v653 = (void *)*((_QWORD *)v578 + 1);
            if ( v653 )
            {
              v654 = GetProcessHeap();
              HeapFree(v654, 0, v653);
              *((_QWORD *)v578 + 1) = 0LL;
            }
            v655 = (void *)*((_QWORD *)v578 + 3);
            if ( v655 )
            {
              v656 = GetProcessHeap();
              HeapFree(v656, 0, v655);
              *((_QWORD *)v578 + 3) = 0LL;
            }
            v657 = (void *)*((_QWORD *)v578 + 5);
            if ( v657 )
            {
              v658 = GetProcessHeap();
              HeapFree(v658, 0, v657);
              *((_QWORD *)v578 + 5) = 0LL;
            }
            v659 = GetProcessHeap();
            HeapFree(v659, 0, v578);
            pdwType = 0LL;
          }
        }
        else
        {
          v579 = -1073741811;
        }
        v577 = v579 | 0x10000000;
        if ( v577 < 0 )
          goto LABEL_1087;
        v660 = (const void **)v934;
        dwBytes = 4;
        v661 = RtlUIntAdd(4u, *(_DWORD *)v934, (int *)&dwBytes);
        if ( v661 < 0
          || (v661 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v661 < 0)
          || (v661 = RtlUIntAdd(dwBytes, *((_DWORD *)v660 + 4), (int *)&dwBytes), v661 < 0)
          || (v661 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v661 < 0) )
        {
          v662 = v914;
        }
        else
        {
          v661 = RtlUIntAdd(dwBytes, *((_DWORD *)v660 + 8), (int *)&dwBytes);
          v662 = v914;
          if ( v661 >= 0 )
            v662 = dwBytes;
          v914 = v662;
        }
        if ( v661 >= 0 )
        {
          v663 = v662;
          v664 = GetProcessHeap();
          v665 = HeapAlloc(v664, 8u, v663);
          pdwType = 0LL;
          v666 = v665;
          if ( v665 )
          {
            *v665 = *(_DWORD *)v660;
            v1017 = v665;
            v661 = RtlULongLongAdd((unsigned __int64)v665, 4LL, (unsigned __int64 *)&v1017);
            if ( v661 >= 0 )
            {
              memcpy_0(v1017, v660[1], *(unsigned int *)v660);
              v667 = RtlULongLongAdd((unsigned __int64)v1017, *(unsigned int *)v660, (unsigned __int64 *)&v1017);
              pdwType = 0LL;
              v661 = v667;
              if ( v667 >= 0 )
              {
                v668 = v1017;
                *(_DWORD *)v1017 = *((_DWORD *)v660 + 4);
                v661 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (unsigned __int64 *)&v1017);
                if ( v661 >= 0 )
                {
                  memcpy_0(v1017, v660[3], *((unsigned int *)v660 + 4));
                  v669 = RtlULongLongAdd(
                           (unsigned __int64)v1017,
                           *((unsigned int *)v660 + 4),
                           (unsigned __int64 *)&v1017);
                  pdwType = 0LL;
                  v661 = v669;
                  if ( v669 >= 0 )
                  {
                    v670 = v1017;
                    *(_DWORD *)v1017 = *((_DWORD *)v660 + 8);
                    v661 = RtlULongLongAdd((unsigned __int64)v670, 4LL, (unsigned __int64 *)&v1017);
                    if ( v661 >= 0 )
                    {
                      memcpy_0(v1017, v660[5], *((unsigned int *)v660 + 8));
                      v671 = RtlULongLongAdd(
                               (unsigned __int64)v1017,
                               *((unsigned int *)v660 + 8),
                               (unsigned __int64 *)&v1017);
                      pdwType = 0LL;
                      v661 = v671;
                      if ( v671 >= 0 )
                      {
                        v903 = v666;
                        v666 = 0LL;
                        LODWORD(v868) = v914;
                      }
                    }
                  }
                }
              }
            }
            if ( v666 )
            {
              v672 = GetProcessHeap();
              HeapFree(v672, 0, v666);
              pdwType = 0LL;
            }
          }
          else
          {
            v661 = -1073741801;
          }
        }
        v577 = v661 | 0x10000000;
        if ( v577 < 0 )
          goto LABEL_1087;
        v1003 = pdwType;
        v945 = (int)pdwType;
        v673 = (int)pdwType;
        v1004 = pdwType;
        v946 = (int)pdwType;
        v915 = 8;
        v674 = RtlUIntAdd(8u, dwBytes_4, (int *)&v915);
        v577 = v674 | 0x10000000;
        if ( v674 >= 0 )
        {
          v676 = (v915 + 7) & 0xFFFFFFF8;
          if ( v676 >= v915 )
          {
            v920 = (v915 + 7) & 0xFFFFFFF8;
            v677 = RtlUIntAdd(v676, v675, (int *)&v920);
            v678 = v921;
            v577 = v677;
            if ( v677 >= 0 )
              v678 = v920;
            v921 = v678;
          }
          else
          {
            v577 = -1073741675;
          }
          if ( v577 < 0 )
            goto LABEL_1087;
          if ( v880 == pdwType || (unsigned int)v879 <= 1 )
          {
            v577 = -1073741811;
          }
          else
          {
            v679 = (unsigned int *)v880;
            v1017 = v880;
            do
            {
              v680 = *v679;
              v577 = RtlULongLongAdd((unsigned __int64)v679, 4LL, (unsigned __int64 *)&v1017);
              if ( v577 < 0 )
                goto LABEL_889;
              v577 = RtlULongLongAdd((unsigned __int64)v1017, v680, (unsigned __int64 *)&v1017);
              if ( v577 < 0 )
                goto LABEL_889;
              v679 = (unsigned int *)v1017;
            }
            while ( v681 == -1 );
            v577 = RtlULongLongAdd((unsigned __int64)v1017, 4LL, (unsigned __int64 *)&v1017);
            if ( v577 < 0 )
            {
LABEL_889:
              pdwType = 0LL;
              goto LABEL_890;
            }
            v683 = v1017;
            v945 = v682;
            if ( !v682 )
              v683 = 0LL;
            pdwType = 0LL;
            v1003 = v683;
LABEL_890:
            if ( v577 >= 0 )
            {
              if ( (unsigned int)v879 > 2 )
              {
                v688 = (unsigned int *)v880;
                v1017 = v880;
                do
                {
                  v689 = *v688;
                  v577 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (unsigned __int64 *)&v1017);
                  if ( v577 < 0 )
                    goto LABEL_904;
                  v577 = RtlULongLongAdd((unsigned __int64)v1017, v689, (unsigned __int64 *)&v1017);
                  if ( v577 < 0 )
                    goto LABEL_904;
                  v688 = (unsigned int *)v1017;
                }
                while ( (unsigned int)(v691 + 1) < 2 );
                v577 = RtlULongLongAdd((unsigned __int64)v1017, 4LL, (unsigned __int64 *)&v1017);
                if ( v577 < 0 )
                {
LABEL_904:
                  pdwType = 0LL;
                  goto LABEL_905;
                }
                v693 = v1017;
                v673 = v692;
                v946 = v692;
                if ( !v692 )
                  v693 = 0LL;
                pdwType = 0LL;
                v1004 = v693;
LABEL_905:
                if ( v577 < 0 )
                  goto LABEL_1087;
                dwBytes = 4;
                v577 = RtlUIntAdd(4u, v690, (int *)&dwBytes);
                if ( v577 < 0
                  || (v577 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v577 < 0)
                  || (v577 = RtlUIntAdd(dwBytes, v694, (int *)&dwBytes), v577 < 0)
                  || (v577 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v577 < 0) )
                {
                  v695 = v922;
                }
                else
                {
                  v577 = RtlUIntAdd(dwBytes, v673, (int *)&dwBytes);
                  v695 = v922;
                  if ( v577 >= 0 )
                    v695 = dwBytes;
                  v922 = v695;
                }
                if ( v577 < 0 )
                  goto LABEL_1087;
                if ( v695 > 0x400000 )
                {
                  v577 = -2147418113;
                  goto LABEL_1087;
                }
                v885 = v695;
              }
              else
              {
                v577 = -1073741811;
              }
            }
          }
        }
        if ( v577 < 0 )
        {
LABEL_1087:
          v565 = v867;
          goto LABEL_1088;
        }
        v684 = v885;
        v685 = GetProcessHeap();
        v686 = (unsigned int *)HeapAlloc(v685, 8u, v684);
        pdwType = 0LL;
        v687 = v686;
        if ( !v686 )
        {
          v577 = -805306345;
          goto LABEL_1087;
        }
        pcchLength = (size_t)v686;
        if ( !v903 )
        {
          v577 = -2147024809;
          goto LABEL_1087;
        }
        v1010[0] = v903;
        v1011 = v868;
        v1012 = v885;
        v1010[1] = v686;
        v1013 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v696 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v697 = ((__int64 (__fastcall *)(__int64, _QWORD *))v696)(134LL, v1010);
          v698 = v885;
          v577 = v697 | 0x10000000;
          if ( v697 >= 0 )
            v698 = v1012;
          v885 = v698;
        }
        else
        {
          v699 = GetLastError();
          v577 = v699;
          if ( v699 > 0 )
            v577 = (unsigned __int16)v699 | 0x80070000;
          if ( v577 >= 0 )
            v577 = -2147467259;
          v698 = v885;
        }
        pdwType = 0LL;
        if ( v577 == -805306333 )
        {
          v577 = -2147024774;
          goto LABEL_1087;
        }
        if ( v577 < 0 )
          goto LABEL_1087;
        v887 = 0LL;
        if ( (unsigned int)v698 < 4 )
        {
          v700 = -1073741762;
LABEL_976:
          v565 = v867;
          goto LABEL_977;
        }
        v701 = *v687;
        v702 = -1LL;
        dwBytes_4 = *v687;
        v703 = -1LL;
        if ( v687 + 1 >= v687 )
          v703 = (unsigned __int64)(v687 + 1);
        v700 = v687 + 1 < v687 ? 0xC0000095 : 0;
        if ( v687 + 1 >= v687 )
        {
          if ( (int)v698 - 4 < (unsigned int)v701 )
          {
LABEL_974:
            v700 = -1073741762;
            goto LABEL_975;
          }
          v704 = -1LL;
          if ( v703 + v701 >= v703 )
            v704 = v703 + v701;
          v700 = v703 + v701 < v703 ? 0xC0000095 : 0;
          if ( v703 + v701 < v703 )
          {
            v565 = v867;
            goto LABEL_1019;
          }
          v705 = -1;
          if ( (unsigned int)(v701 + 4) >= 4 )
            v705 = v701 + 4;
          v700 = (unsigned int)v701 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v701 + 4) >= 4 )
          {
            if ( (unsigned int)v698 - v705 >= 4 )
            {
              v706 = *(unsigned int *)v704;
              LODWORD(v868) = *(_DWORD *)v704;
              v707 = -1LL;
              if ( v704 + 4 >= v704 )
                v707 = v704 + 4;
              v700 = v704 + 4 < v704 ? 0xC0000095 : 0;
              if ( v704 + 4 < v704 )
                goto LABEL_975;
              v708 = v705 + 4;
              v709 = -1;
              if ( v705 + 4 >= v705 )
                v709 = v705 + 4;
              v700 = v708 < v705 ? 0xC0000095 : 0;
              if ( v708 < v705 )
                goto LABEL_975;
              if ( (unsigned int)v698 - v709 >= (unsigned int)v706 )
              {
                if ( v706 + v707 >= v707 )
                  v702 = v706 + v707;
                v700 = v706 + v707 < v707 ? 0xC0000095 : 0;
                if ( v706 + v707 < v707 )
                  goto LABEL_975;
                v710 = v706 + v709;
                v711 = -1;
                if ( (unsigned int)v706 + v709 >= v709 )
                  v711 = v706 + v709;
                v700 = v710 < v709 ? 0xC0000095 : 0;
                if ( v710 < v709 )
                  goto LABEL_975;
                if ( (unsigned int)v698 - v711 >= 4 )
                {
                  v712 = *(_DWORD *)v702;
                  v713 = -1LL;
                  dwBytes = *(_DWORD *)v702;
                  if ( v702 + 4 >= v702 )
                    v713 = v702 + 4;
                  v700 = v702 + 4 < v702 ? 0xC0000095 : 0;
                  v882 = v713;
                  if ( v702 + 4 < v702 )
                    goto LABEL_975;
                  v714 = v711 + 4;
                  v715 = -1;
                  if ( v711 + 4 >= v711 )
                    v715 = v711 + 4;
                  v700 = v714 < v711 ? 0xC0000095 : 0;
                  if ( v714 < v711 )
                    goto LABEL_975;
                  if ( (unsigned int)v698 - v715 >= v712 )
                  {
                    v716 = v712 + v715;
                    v717 = -1;
                    if ( v712 + v715 >= v715 )
                      v717 = v712 + v715;
                    v700 = v716 < v715 ? 0xC0000095 : 0;
                    if ( v716 < v715 )
                      goto LABEL_975;
                    if ( (_DWORD)v698 == v717 && (unsigned int)v701 + v712 + (_DWORD)v706 + 12LL == (unsigned int)v698 )
                    {
                      v718 = GetProcessHeap();
                      v719 = HeapAlloc(v718, 8u, 0x30uLL);
                      pdwType = 0LL;
                      v720 = v719;
                      if ( !v719 )
                      {
                        v700 = -1073741801;
LABEL_1008:
                        v565 = v887;
                        v755 = 0LL;
                        if ( v700 < 0 )
                        {
                          v755 = v887;
                          v565 = 0LL;
                        }
                        v867 = v565;
                        if ( !v755 )
                        {
LABEL_977:
                          v577 = v700 | 0x10000000;
                          if ( v577 >= 0 )
                          {
                            v916 = 0LL;
                            v972 = 0LL;
                            if ( v565 )
                            {
                              v721 = (unsigned __int8 *)v565[1];
                              v881 = v721;
                              if ( v721 )
                              {
                                v722 = *(_DWORD *)v565;
                                if ( *(_DWORD *)v565 )
                                {
                                  LODWORD(v1017) = 0;
                                  v723 = v722 - 8LL;
                                  v897 = (char *)v723;
                                  v724 = DirectUI::HAlloc((DirectUI *)v723, v698);
                                  pdwType = 0LL;
                                  v887 = v724;
                                  v726 = (DirectUI *)v724;
                                  if ( v724 )
                                  {
                                    LOBYTE(v725) = 0;
                                    v866 = 0;
                                    k = 0x7F1137FAB69605ELL;
                                    v727 = v721;
                                    v728 = v724;
                                    v729 = v723 & 7;
                                    if ( (v723 & 7) != 0 )
                                    {
                                      v872 = -1;
                                      v876 = 0;
                                      v730 = 0;
                                      LODWORD(v868) = 0;
                                      v731 = 0;
                                      v732 = 0;
                                      v733 = 56;
                                      do
                                      {
                                        v882 = (SIZE_T)(v727 + 1);
                                        v734 = *v727;
                                        if ( v732 >= 4 )
                                          v730 |= v734 << v733;
                                        else
                                          v731 |= v734 << (v733 - 32);
                                        ++v732;
                                        v733 -= 8;
                                        v727 = (unsigned __int8 *)v882;
                                      }
                                      while ( v732 < v729 );
                                      cx.cx = v925.cx;
                                      LODWORD(v868) = v731;
                                      v763 = v731 ^ 0x92F65A5;
                                      v764 = v730 ^ 0x699A899C;
                                      v876 = v763;
                                      v872 = v730 ^ 0x699A899C;
                                      v765 = 0;
                                      if ( (v723 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v765 >= 4 )
                                          {
                                            v764 = __ROL4__(v764, 8);
                                            *v728 = v764;
                                          }
                                          else
                                          {
                                            v763 = __ROL4__(v763, 8);
                                            *v728 = v763;
                                          }
                                          ++v765;
                                          ++v728;
                                        }
                                        while ( v765 < v729 );
                                        v763 = v876;
                                        v764 = v872;
                                      }
                                      v766 = v729 - 4;
                                      if ( v729 - 4 <= 0 )
                                      {
                                        v872 = 0;
                                        v767 = 0;
                                        if ( v766 < 0 )
                                        {
                                          v763 = v763 >> (-8 * v766) << (-8 * v766);
                                          v876 = v763;
                                        }
                                      }
                                      else
                                      {
                                        v767 = v764 >> (8 * (4 - v766)) << (8 * (4 - v766));
                                        v872 = v767;
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v868) = 0;
                                      v730 = -1;
                                      v767 = 0;
                                      v872 = 0;
                                      v763 = 0;
                                      v876 = 0;
                                    }
                                    v882 = v723 >> 3;
                                    if ( v723 >> 3 )
                                    {
                                      v768 = HIDWORD(k);
                                      v769 = v728 + 7;
                                      v770 = v868;
                                      v771 = v727 + 2;
                                      v772 = v882;
                                      dwBytes = HIWORD(HIDWORD(k));
                                      dwBytes_4 = WORD1(k);
                                      v773 = WORD2(k);
                                      do
                                      {
                                        v774 = *(v771 - 1) | (*(v771 - 2) << 8);
                                        v775 = v771[2] << 8;
                                        v776 = *v771;
                                        v771 += 8;
                                        v777 = *(v771 - 7) | ((v776 | (v774 << 8)) << 8);
                                        v778 = v777 ^ v763;
                                        v779 = *(v771 - 3) | ((*(v771 - 4) | ((*(v771 - 5) | v775) << 8)) << 8);
                                        v780 = v778 ^ v779 ^ v767 ^ v768 ^ 0xAB69605E;
                                        v781 = (__ROL4__(v780, 10) + v773 * __ROL4__(v780 + 1419157410, 5)) ^ v778;
                                        v782 = (WORD1(k) * __ROR4__(v781 + v768, 9) - __ROL4__(v781, 2)) ^ v780;
                                        v783 = (24670 * (v782 - v773) - (v782 >> 13)) ^ v781;
                                        v784 = (dwBytes * __ROL4__(WORD1(k) ^ v783, 6) - __ROL4__(v783, 2)) ^ v782;
                                        v785 = (v768 - (v784 ^ 0xAB69605E)) ^ v783;
                                        v786 = (dwBytes_4 * (v773 ^ v785)) ^ __ROR4__(v785, 6) ^ v784;
                                        v787 = (__ROL4__(v786, 2) + 24670 * __ROR4__(v786 + v768, 15)) ^ v785;
                                        v788 = (dwBytes * __ROR4__(v787 + 1419157410, 14) - __ROL4__(v787, 8)) ^ v786;
                                        v789 = __ROR4__(v788, 10) ^ (v773 * __ROR4__(v788 ^ 0xAB69605E, 12)) ^ v787;
                                        v790 = v788 ^ (v789 >> 10) ^ (WORD1(k) * (dwBytes ^ v789));
                                        v791 = (dwBytes * (__ROR4__(~v790, 5) + 24670)) ^ v789;
                                        v792 = v790 ^ (v791 - dwBytes) ^ 0xAB69605E;
                                        v793 = ((v792 >> 2) + v773 * __ROL4__(dwBytes ^ v792, 2)) ^ v791;
                                        v794 = (__ROL4__(v793, 7) + WORD1(k) * __ROR4__(v793 - v768, 6)) ^ v792;
                                        v795 = (24670 * (v773 ^ v794) + __ROR4__(v794, 9)) ^ v793;
                                        v796 = (__ROL4__(v795, 7) + dwBytes * __ROL4__(WORD1(k) ^ v795, 5)) ^ v794;
                                        v797 = v795 ^ v796 ^ v768 ^ 0xAB69605E;
                                        v798 = (v773 * (__ROR4__(v797, 3) - WORD1(k))) ^ v796;
                                        v799 = (24670 * __ROR4__(v798 - v768, 1) - __ROR4__(v798, 6)) ^ v797;
                                        v800 = (__ROL4__(v799, 14) + dwBytes * __ROL4__(v799 - 1419157410, 3)) ^ v798;
                                        v801 = (v773 * __ROL4__(v800 - 1419157410, 15) - __ROR4__(v800, 14)) ^ v799;
                                        v802 = (v801 >> 3) ^ (WORD1(k) * (v801 ^ 0x605E)) ^ v800;
                                        v872 = v730 ^ v802;
                                        v730 = v779;
                                        v803 = v770 ^ __ROL4__(v802, 2) ^ (24670 * __ROL4__(v768 ^ v802, 4));
                                        v770 = v777;
                                        v876 = v803 ^ v801;
                                        *(v769 - 4) = v803 ^ v801;
                                        v876 = __ROR4__(v876, 8);
                                        *v769 = v872;
                                        v769 += 8;
                                        v872 = __ROR4__(v872, 8);
                                        *(v769 - 13) = v876;
                                        v876 = __ROR4__(v876, 8);
                                        *(v769 - 9) = v872;
                                        v872 = __ROR4__(v872, 8);
                                        *(v769 - 14) = v876;
                                        v876 = __ROR4__(v876, 8);
                                        *(v769 - 10) = v872;
                                        v872 = __ROR4__(v872, 8);
                                        *(v769 - 15) = v876;
                                        *(v769 - 11) = v872;
                                        v763 = __ROR4__(v876, 8);
                                        v767 = __ROR4__(v872, 8);
                                        v876 = v763;
                                        v872 = v767;
                                        --v772;
                                      }
                                      while ( v772 );
                                      v725 = v866;
                                      cx.cx = v925.cx;
                                      v21 = v896;
                                      v26 = v860;
                                      v723 = (unsigned __int64)v897;
                                      v726 = (DirectUI *)v887;
                                    }
                                    pdwType = 0LL;
                                    for ( j = 0LL; j < v723; ++j )
                                      LOBYTE(v725) = *((_BYTE *)v726 + j) ^ v725;
                                    if ( (unsigned __int8)v725 == *(_QWORD *)((char *)v881 + v723) )
                                    {
                                      v806 = (int)v1017;
                                      v805 = v726;
                                      v916 = v726;
                                      v726 = 0LL;
                                      v972 = v723;
                                    }
                                    else
                                    {
                                      v805 = v916;
                                      v806 = -1073425151;
                                    }
                                    if ( v726 )
                                    {
                                      DirectUI::HFree(v726, (void *)v725);
                                      v805 = v916;
                                      pdwType = 0LL;
                                    }
                                    if ( v806 >= 0 )
                                    {
                                      v807 = v972;
                                      v577 = 0x10000000;
                                      v894 = v805;
                                      v805 = 0LL;
                                      v899 = v972;
                                      v916 = 0LL;
                                      goto LABEL_1049;
                                    }
                                  }
                                  else
                                  {
                                    v805 = v916;
                                  }
                                  v807 = v899;
                                  v577 = -805306367;
LABEL_1049:
                                  if ( v805 )
                                  {
                                    v808 = GetProcessHeap();
                                    HeapFree(v808, 0, v805);
                                    v807 = v899;
                                    pdwType = 0LL;
                                    v916 = 0LL;
                                  }
                                  if ( v577 < 0 )
                                    goto LABEL_1087;
                                  dwBytes = 0;
                                  v896 = v894;
                                  if ( v807 >= 4 )
                                  {
                                    dwBytes_4 = *(_DWORD *)v894;
                                    v809 = RtlULongLongAdd((unsigned __int64)v894, 4LL, (unsigned __int64 *)&v896);
                                    if ( v809 < 0 )
                                      goto LABEL_1086;
                                    v809 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                    if ( v809 < 0 )
                                      goto LABEL_1086;
                                    if ( v810 - dwBytes >= 4 )
                                    {
                                      v811 = *(unsigned int *)v896;
                                      v809 = RtlULongLongAdd((unsigned __int64)v896, 4LL, (unsigned __int64 *)&v896);
                                      if ( v809 < 0 )
                                        goto LABEL_1086;
                                      v809 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      if ( v809 < 0 )
                                        goto LABEL_1086;
                                      if ( v812 - dwBytes >= (unsigned int)v811 )
                                      {
                                        v809 = RtlUIntAdd(dwBytes, v811, (int *)&dwBytes);
                                        if ( v809 < 0 )
                                          goto LABEL_1086;
                                        v816 = v896;
                                        if ( (unsigned __int64)v813 + v814 >= (unsigned __int64)v896 + v811
                                          && v814 + v813 - (_QWORD)v896 - v811 < 8 )
                                        {
                                          LODWORD(v868) = v815;
                                          v817 = v815;
                                          v881 = (LPVOID)v815;
                                          v809 = v815;
                                          if ( !v896 )
                                          {
LABEL_1075:
                                            if ( (_DWORD)v811 )
                                            {
                                              v825 = GetProcessHeap();
                                              v817 = (unsigned __int64)HeapAlloc(v825, 8u, v811);
                                              v881 = (LPVOID)v817;
                                              if ( !v817 )
                                              {
                                                v809 = -1073741801;
                                                goto LABEL_1083;
                                              }
                                              v809 = 0;
                                            }
                                            if ( v816 )
                                            {
                                              memcpy_0((void *)v817, v816, v811);
                                              v817 = (unsigned __int64)v881;
                                            }
                                            v932 = (LPVOID)v817;
                                            v931 = __PAIR64__(v811, v868);
LABEL_1083:
                                            if ( v809 < 0 || dwBytes_4 == (_DWORD)v931 )
                                              goto LABEL_1086;
                                            goto LABEL_1085;
                                          }
                                          v809 = RtlULongLongAdd((unsigned __int64)v896, (unsigned int)v811, &v882);
                                          if ( v809 < 0 )
                                            goto LABEL_1083;
                                          v819 = v882;
                                          if ( (unsigned __int64)v816 < v882 )
                                          {
                                            do
                                            {
                                              v809 = RtlULongLongAdd(v818, 4LL, &v882);
                                              if ( v809 < 0 )
                                                goto LABEL_1086;
                                              if ( v882 > v821 )
                                                goto LABEL_1078;
                                              v822 = RtlUIntAdd(4u, *v820, (int *)&v1017);
                                              v809 = v822;
                                              if ( v822 >= 0 )
                                                v824 = (unsigned int)v1017;
                                              v947 = v824;
                                              if ( v822 < 0 )
                                                goto LABEL_1086;
                                              v809 = RtlULongLongAdd(v823, v824, (unsigned __int64 *)&v897);
                                              if ( v809 < 0 )
                                                goto LABEL_1086;
                                              v818 = (unsigned __int64)v897;
                                              if ( (unsigned __int64)v897 > v819 )
                                                goto LABEL_1078;
                                              LODWORD(v868) = v868 + 1;
                                            }
                                            while ( (unsigned __int64)v897 < v819 );
                                          }
                                          if ( v818 == v819 )
                                          {
                                            v817 = (unsigned __int64)v881;
                                            goto LABEL_1075;
                                          }
LABEL_1078:
                                          v809 = -1073741811;
LABEL_1086:
                                          v577 = v809 | 0x10000000;
                                          pdwType = 0LL;
                                          goto LABEL_1087;
                                        }
                                      }
                                    }
                                  }
LABEL_1085:
                                  v809 = -1073741762;
                                  goto LABEL_1086;
                                }
                              }
                            }
                            v577 = -805306355;
                          }
LABEL_1088:
                          v826 = v1018;
                          if ( v1018 )
                          {
                            v827 = GetProcessHeap();
                            HeapFree(v827, 0, v826);
                            pdwType = 0LL;
                          }
                          v828 = v934;
                          if ( v934 )
                          {
                            v829 = (void *)*((_QWORD *)v934 + 1);
                            if ( v829 )
                            {
                              v830 = GetProcessHeap();
                              HeapFree(v830, 0, v829);
                              v828[1] = 0LL;
                            }
                            v831 = (void *)v828[3];
                            if ( v831 )
                            {
                              v832 = GetProcessHeap();
                              HeapFree(v832, 0, v831);
                              v828[3] = 0LL;
                            }
                            v833 = (void *)v828[5];
                            if ( v833 )
                            {
                              v834 = GetProcessHeap();
                              HeapFree(v834, 0, v833);
                              v828[5] = 0LL;
                            }
                            v835 = GetProcessHeap();
                            HeapFree(v835, 0, v828);
                            pdwType = 0LL;
                            v934 = 0LL;
                          }
                          v836 = v903;
                          if ( v903 )
                          {
                            v837 = GetProcessHeap();
                            HeapFree(v837, 0, v836);
                            pdwType = 0LL;
                          }
                          v838 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v839 = GetProcessHeap();
                            HeapFree(v839, 0, v838);
                            pdwType = 0LL;
                          }
                          if ( v565 )
                          {
                            v840 = (void *)v565[1];
                            if ( v840 )
                            {
                              v841 = GetProcessHeap();
                              HeapFree(v841, 0, v840);
                              v565[1] = 0LL;
                            }
                            v842 = (void *)v565[3];
                            if ( v842 )
                            {
                              v843 = GetProcessHeap();
                              HeapFree(v843, 0, v842);
                              v565[3] = 0LL;
                            }
                            v844 = (void *)v565[5];
                            if ( v844 )
                            {
                              v845 = GetProcessHeap();
                              HeapFree(v845, 0, v844);
                              v565[5] = 0LL;
                            }
                            v846 = GetProcessHeap();
                            HeapFree(v846, 0, v565);
                            pdwType = 0LL;
                          }
                          v847 = v894;
                          if ( v894 )
                          {
                            v848 = GetProcessHeap();
                            HeapFree(v848, 0, v847);
                            pdwType = 0LL;
                          }
                          if ( v577 < 0 || !(_DWORD)v931 || (v849 = (unsigned int *)v932) == 0LL )
                          {
LABEL_1131:
                            v504 = v1019;
                            goto LABEL_743;
                          }
                          pcchLength = (size_t)v932;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v932, 4LL, &pcchLength) >= 0 )
                          {
                            v853 = (int *)pcchLength;
                            v991 = v851;
                            if ( !v851 )
                              v853 = 0LL;
                            v1014 = v853;
                            if ( v851 == (_DWORD)v852 )
                            {
                              v909 = *v853;
                              pdwType = 0LL;
                              if ( v909 >= 0 && v850 > 1 )
                              {
                                for ( k = (size_t)v849;
                                      (int)RtlULongLongAdd((unsigned __int64)v849, v852, &k) >= 0
                                   && (int)RtlULongLongAdd(k, *v849, &k) >= 0;
                                      v849 = (unsigned int *)k )
                                {
                                  if ( v854 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd(k, v852, &k) >= 0 )
                                    {
                                      v856 = (_QWORD *)k;
                                      v990 = v855;
                                      if ( !v855 )
                                        v856 = pdwType;
                                      v1015 = v856;
                                      if ( v855 == 8 )
                                        v1016 = *v856;
                                    }
                                    goto LABEL_1131;
                                  }
                                }
                              }
                              goto LABEL_1131;
                            }
                          }
                          v504 = v1019;
LABEL_1134:
                          pdwType = 0LL;
                          goto LABEL_743;
                        }
                        v756 = (void *)v755[1];
                        if ( v756 )
                        {
                          v757 = GetProcessHeap();
                          HeapFree(v757, 0, v756);
                          v755[1] = 0LL;
                        }
                        v758 = (void *)v755[3];
                        if ( v758 )
                        {
                          v759 = GetProcessHeap();
                          HeapFree(v759, 0, v758);
                          v755[3] = 0LL;
                        }
                        v760 = (void *)v755[5];
                        if ( v760 )
                        {
                          v761 = GetProcessHeap();
                          HeapFree(v761, 0, v760);
                          v755[5] = 0LL;
                        }
                        v762 = GetProcessHeap();
                        HeapFree(v762, 0, v755);
                        v867 = v565;
LABEL_1019:
                        pdwType = 0LL;
                        goto LABEL_977;
                      }
                      if ( v703 )
                      {
                        v735 = dwBytes_4;
                        *(_DWORD *)v720 = dwBytes_4;
                        v736 = v735;
                        v737 = GetProcessHeap();
                        v738 = HeapAlloc(v737, 8u, v736);
                        pdwType = 0LL;
                        if ( !v738 )
                          goto LABEL_989;
                        v720[1] = v738;
                        memcpy_0(v738, (const void *)v703, v736);
                        pdwType = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v719 = 0;
                        v719[1] = 0LL;
                      }
                      if ( v707 )
                      {
                        v739 = v868;
                        *((_DWORD *)v720 + 4) = v868;
                        v740 = v739;
                        v741 = GetProcessHeap();
                        v742 = HeapAlloc(v741, 8u, v740);
                        pdwType = 0LL;
                        if ( !v742 )
                          goto LABEL_989;
                        v720[3] = v742;
                        memcpy_0(v742, (const void *)v707, v740);
                        pdwType = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v720 + 4) = 0;
                        v720[3] = 0LL;
                      }
                      v743 = (const void *)v882;
                      if ( !v882 )
                      {
                        *((_DWORD *)v720 + 8) = 0;
                        v720[5] = 0LL;
                        goto LABEL_999;
                      }
                      v744 = dwBytes;
                      *((_DWORD *)v720 + 8) = dwBytes;
                      v745 = v744;
                      v746 = GetProcessHeap();
                      v747 = HeapAlloc(v746, 8u, v745);
                      pdwType = 0LL;
                      if ( v747 )
                      {
                        v720[5] = v747;
                        memcpy_0(v747, v743, v745);
                        pdwType = 0LL;
LABEL_999:
                        v887 = v720;
                        v700 = 0;
                        v720 = 0LL;
LABEL_1000:
                        if ( v720 )
                        {
                          v748 = (void *)v720[1];
                          if ( v748 )
                          {
                            v749 = GetProcessHeap();
                            HeapFree(v749, 0, v748);
                            v720[1] = 0LL;
                          }
                          v750 = (void *)v720[3];
                          if ( v750 )
                          {
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, v750);
                            v720[3] = 0LL;
                          }
                          v752 = (void *)v720[5];
                          if ( v752 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, v752);
                            v720[5] = 0LL;
                          }
                          v754 = GetProcessHeap();
                          HeapFree(v754, 0, v720);
                          pdwType = 0LL;
                        }
                        goto LABEL_1008;
                      }
LABEL_989:
                      v700 = -1073741801;
                      goto LABEL_1000;
                    }
                  }
                }
              }
            }
            goto LABEL_974;
          }
        }
LABEL_975:
        pdwType = 0LL;
        goto LABEL_976;
      }
      v555 = (int *)v880;
      v881 = v880;
      if ( v529 )
      {
        while ( (int)RtlUIntAdd(4u, *v555, (int *)&dwBytes_4) >= 0 )
        {
          v943 = dwBytes_4;
          v557 = RtlULongLongAdd(v556, dwBytes_4, (unsigned __int64 *)&v881);
          pdwType = 0LL;
          if ( v557 < 0 )
            goto LABEL_742;
          v555 = (int *)v881;
          if ( v559 + 1 >= v558 )
            goto LABEL_777;
        }
        goto LABEL_741;
      }
LABEL_777:
      if ( (int)RtlULongLongAdd((unsigned __int64)v555, 4LL, (unsigned __int64 *)&v883) >= 0
        && v560 + 3 <= (_DWORD *)((char *)v880 + HIDWORD(v879)) )
      {
        v561 = v883;
        *v560 = 8;
        *v561 = v997;
        LODWORD(v879) = v879 + 1;
        goto LABEL_780;
      }
LABEL_1133:
      v504 = v508;
      goto LABEL_1134;
    }
    if ( v880 == pdwType )
    {
      if ( (int)RtlUIntAdd(v527, v513, (int *)&dwBytes_4) < 0 )
        goto LABEL_742;
      v942 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v879), dwBytes_4, (int *)&v879 + 1) < 0 )
        goto LABEL_742;
      v529 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      goto LABEL_769;
    }
    v545 = (int *)v880;
    v881 = v880;
    if ( v529 )
    {
      while ( (int)RtlUIntAdd(4u, *v545, (int *)&dwBytes_4) >= 0 )
      {
        v942 = dwBytes_4;
        v547 = RtlULongLongAdd(v546, dwBytes_4, (unsigned __int64 *)&v881);
        pdwType = 0LL;
        if ( v547 < 0 )
          goto LABEL_742;
        v545 = (int *)v881;
        if ( v549 + 1 >= v548 )
          goto LABEL_763;
      }
      goto LABEL_741;
    }
LABEL_763:
    v550 = RtlULongLongAdd((unsigned __int64)v545, 4LL, (unsigned __int64 *)&v898);
    if ( v550 >= 0 )
    {
      if ( (char *)v551 + v513 + 4 > (char *)v880 + HIDWORD(v879) )
        goto LABEL_1133;
      v552 = (const void *)v882;
      v553 = v898;
      *v551 = v513;
      memcpy_0(v553, v552, v513);
      v529 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      pdwType = 0LL;
      goto LABEL_767;
    }
LABEL_741:
    pdwType = 0LL;
    goto LABEL_742;
  }
  if ( (int)RtlUIntAdd(v527, v509, (int *)&dwBytes_4) >= 0 )
  {
    v941 = dwBytes_4;
    if ( (int)RtlUIntAdd(HIDWORD(v879), dwBytes_4, (int *)&v879 + 1) >= 0 )
    {
      v529 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      goto LABEL_754;
    }
  }
LABEL_742:
  v504 = v508;
LABEL_743:
  v505 = v865;
LABEL_744:
  v879 = 0LL;
  v538 = v880;
  if ( v880 )
  {
    v539 = GetProcessHeap();
    HeapFree(v539, 0, v538);
    pdwType = 0LL;
    v880 = 0LL;
  }
  v931 = 0LL;
  v540 = v932;
  if ( v932 )
  {
    v541 = GetProcessHeap();
    HeapFree(v541, 0, v540);
    pdwType = 0LL;
    v932 = 0LL;
  }
  if ( v504 )
  {
    v542 = GetProcessHeap();
    HeapFree(v542, 0, v504);
    pdwType = 0LL;
  }
  if ( v505 )
  {
    v543 = GetProcessHeap();
    HeapFree(v543, 0, v505);
    pdwType = 0LL;
  }
LABEL_496:
  v410 = v21;
  v411 = v926;
  v21 = pdwType;
  v5 = hdca;
  v18 = v927;
  v4 = v969;
  v924 = v410;
  v983 = v923;
LABEL_497:
  if ( v21 != pdwType )
  {
    LocalFree(v21);
    v410 = v924;
    pdwType = 0LL;
  }
  if ( v26 < (int)pdwType )
  {
    switch ( v26 )
    {
      case -805306316:
        v26 = -1073418222;
LABEL_1140:
        v412 = v26;
        goto LABEL_502;
      case -805306139:
      case -1073425151:
        v26 = -1073418201;
        break;
      case -805306306:
        v26 = -1073418200;
        goto LABEL_1140;
    }
    if ( v26 >= (int)pdwType )
      goto LABEL_500;
    if ( v26 == -2147024774 )
      goto LABEL_1148;
    goto LABEL_1140;
  }
LABEL_500:
  if ( v411 == 4 )
  {
    v412 = v948;
    v1025 = *v410;
    goto LABEL_502;
  }
LABEL_1148:
  v412 = -1073418210;
LABEL_502:
  if ( v410 != pdwType )
  {
    LocalFree(v410);
    pdwType = 0LL;
    v924 = 0LL;
  }
  if ( (v412 < (int)pdwType || v1025 != (_DWORD)pdwType)
    && v18 == (_DWORD)pdwType
    && CDesktopWatermark::s_fBuildStringRequired == (_BYTE)pdwType )
  {
    cy = (int)pdwType;
    v1022.cx = (int)pdwType;
    v1022.cy = (int)pdwType;
    v1039[0] = (unsigned __int16)pdwType;
  }
  else
  {
    cy = v1022.cy;
  }
  v1034 = 4;
  v414 = v1031.cy + cy + v18;
  v415 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           pdwType,
           &v1026,
           &v1034);
  v416 = v415;
  if ( v415 > 0 )
    v416 = (unsigned __int16)v415 | 0x80070000;
  v417 = v1026;
  if ( v416 < 0 )
    v417 = 0;
  v1026 = v417;
  if ( v417 )
  {
    if ( cx.cx < v1023.cx )
      cx.cx = v1023.cx;
    v414 += v1023.cy;
  }
  v418 = v4->bottom - v414 - 5;
  v419 = v4->right - 5;
  Layout = GetLayout(v5);
  rect.top = v418;
  rect.bottom = v418 + psizl.cy;
  rect.right = v419;
  rect.left = v419 - cx.cx;
  SetTextAlign(v5, (2 * !(Layout & 1)) | 8);
  v421 = -1LL;
  v422 = -1LL;
  do
    ++v422;
  while ( Buffer[v422] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v422 )
  {
    v425 = GetLayout(v5);
    if ( v425 != -1 && (v425 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, bottom, 0, &rect, Buffer, v422, 0LL);
  v426 = rect.bottom + 1 + v1031.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v426;
  v427 = -1LL;
  do
    ++v427;
  while ( String[v427] );
  v428 = rect.right;
  if ( (_DWORD)v427 )
  {
    v429 = GetLayout(v5);
    if ( v429 != -1 && (v429 & 1) != 0 )
      --v428;
  }
  ExtTextOutW(v5, v428, v426, 0, &rect, String, v427, 0LL);
  v430 = rect.bottom + 1 + v1029.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v430;
  v431 = -1LL;
  do
    ++v431;
  while ( v1037[v431] );
  v432 = rect.right;
  if ( (_DWORD)v431 )
  {
    v857 = GetLayout(v5);
    if ( v857 != -1 && (v857 & 1) != 0 )
      --v432;
  }
  ExtTextOutW(v5, v432, v430, 0, &rect, v1037, v431, 0LL);
  v433 = rect.bottom + 1 + v1028.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v433;
  v434 = -1LL;
  do
    ++v434;
  while ( v1038[v434] );
  v435 = rect.right;
  if ( (_DWORD)v434 )
  {
    v858 = GetLayout(v5);
    if ( v858 != -1 && (v858 & 1) != 0 )
      --v435;
  }
  ExtTextOutW(v5, v435, v433, 0, &rect, v1038, v434, 0LL);
  v436 = rect.bottom + 1 + v1022.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v436;
  v437 = -1LL;
  do
    ++v437;
  while ( v1039[v437] );
  v438 = rect.right;
  if ( (_DWORD)v437 )
  {
    v439 = GetLayout(v5);
    if ( v439 != -1 && (v439 & 1) != 0 )
      --v438;
  }
  ExtTextOutW(v5, v438, v436, 0, &rect, v1039, v437, 0LL);
  v1033 = 4;
  rect.top = rect.bottom + 1;
  v440 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v1027,
           &v1033);
  v441 = v440;
  if ( v440 > 0 )
    v441 = (unsigned __int16)v440 | 0x80070000;
  v442 = v1027;
  if ( v441 < 0 )
    v442 = 0;
  v1027 = v442;
  if ( v442 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1023.cy + 1;
    v859 = RtlGetNtSystemRoot();
    do
      ++v421;
    while ( v859[v421] );
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v859, v421);
  }
  if ( h )
    SelectObject(v5, h);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
