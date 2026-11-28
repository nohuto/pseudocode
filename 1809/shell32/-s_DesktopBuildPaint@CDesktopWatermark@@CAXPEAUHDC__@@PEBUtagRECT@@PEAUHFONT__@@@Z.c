/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006BD0C
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006B05C (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006B124 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18006BB54 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18006BC00 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006F608 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHExtTextOutW @ 0x1804E29F8 (SHExtTextOutW.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  const struct tagRECT *v4; // rsi
  HDC v5; // r15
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
  int v18; // r13d
  HLOCAL v19; // rax
  size_t pdwType; // r11
  void *v21; // r14
  void *v22; // r13
  HANDLE ProcessHeap; // rax
  void *v24; // rax
  SIZE_T v25; // r15
  size_t v26; // r13
  HANDLE v27; // rax
  void *v28; // rax
  SIZE_T v29; // r15
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // r12d
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  unsigned int v37; // r9d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // eax
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // eax
  int v52; // r9d
  int v53; // eax
  unsigned int v54; // r10d
  int v55; // eax
  int v56; // r9d
  unsigned int v57; // r15d
  HANDLE v58; // rax
  void *v59; // rax
  _DWORD *v60; // r9
  _DWORD *v61; // rcx
  int v62; // eax
  unsigned int *v63; // r9
  int v64; // eax
  __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  int v68; // eax
  _DWORD *v69; // r9
  void *v70; // rdx
  void *v71; // rcx
  unsigned int *v72; // r9
  int v73; // eax
  __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  unsigned int *v78; // r9
  unsigned int v79; // r10d
  void *v80; // rdx
  void *v81; // rcx
  unsigned int *v82; // r9
  int v83; // eax
  size_t v84; // rdx
  __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  int v88; // eax
  _DWORD *v89; // r9
  _QWORD *v90; // rax
  __int64 v91; // r9
  int v92; // r15d
  unsigned int *v93; // r9
  int v94; // eax
  __int64 v95; // r9
  unsigned int v96; // r10d
  _DWORD *v97; // r9
  __int64 v98; // r11
  void *v99; // rcx
  unsigned int *v100; // r9
  int v101; // eax
  __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  unsigned int v105; // r15d
  int v106; // eax
  _DWORD *v107; // r9
  _DWORD *v108; // rcx
  unsigned int *v109; // r9
  int v110; // eax
  unsigned int v111; // ecx
  __int64 v112; // r9
  unsigned int v113; // r10d
  int v114; // r11d
  int v115; // eax
  _DWORD *v116; // r9
  _DWORD *v117; // rcx
  int v118; // eax
  __int64 v119; // rcx
  unsigned int v120; // r10d
  int v121; // eax
  unsigned int v122; // r10d
  unsigned int v123; // r9d
  int v124; // eax
  unsigned int v125; // r9d
  int v126; // eax
  unsigned int v127; // r9d
  int v128; // eax
  unsigned int v129; // r9d
  int v130; // eax
  unsigned int v131; // r9d
  unsigned int v132; // eax
  unsigned __int8 *v133; // r15
  unsigned __int64 v134; // rdx
  unsigned int v135; // r9d
  int v136; // r12d
  unsigned int v137; // eax
  unsigned int v138; // r15d
  HANDLE v139; // rax
  char *v140; // rax
  char *v141; // r15
  __int64 v142; // r9
  void *v143; // rcx
  _QWORD *v144; // r13
  unsigned __int64 v145; // r12
  void *v146; // rax
  unsigned __int8 v147; // dl
  unsigned __int64 v148; // rcx
  int v149; // r10d
  _BYTE *v150; // r9
  unsigned __int8 *v151; // r8
  unsigned int v152; // r15d
  int v153; // r11d
  unsigned int v154; // eax
  _BYTE *v155; // rdx
  size_t v156; // rsi
  unsigned __int8 *v157; // rcx
  int v158; // ebx
  int v159; // r14d
  int v160; // r12d
  int v161; // r13d
  int v162; // r10d
  int v163; // r9d
  int v164; // r11d
  int v165; // r8d
  int v166; // r11d
  int v167; // r8d
  int v168; // r11d
  unsigned int v169; // r8d
  int v170; // r11d
  int v171; // r8d
  int v172; // r11d
  int v173; // r8d
  int v174; // r11d
  int v175; // r8d
  unsigned int v176; // r11d
  unsigned int v177; // r8d
  int v178; // r11d
  int v179; // r8d
  int v180; // r11d
  int v181; // r8d
  int v182; // r11d
  int v183; // r8d
  int v184; // r11d
  int v185; // r8d
  unsigned int v186; // r11d
  int v187; // eax
  unsigned int v188; // eax
  void *v189; // rcx
  unsigned int v190; // r12d
  HANDLE v191; // rax
  _DWORD *v192; // rax
  _DWORD *v193; // r15
  HANDLE v194; // rax
  void *v195; // rax
  HANDLE v196; // rax
  _OWORD *v197; // rax
  HANDLE v198; // rax
  _QWORD *v199; // rax
  int v200; // r12d
  void *v201; // r15
  HANDLE v202; // rax
  const void **v203; // r13
  unsigned int v204; // r9d
  int v205; // r12d
  unsigned int v206; // r9d
  unsigned int v207; // eax
  unsigned int v208; // r15d
  HANDLE v209; // rax
  _DWORD *v210; // rax
  __int64 v211; // r9
  void *v212; // r15
  __int64 v213; // r9
  int v214; // eax
  __int64 v215; // r9
  void *v216; // rcx
  __int64 v217; // r9
  int v218; // eax
  __int64 v219; // r9
  void *v220; // rcx
  __int64 v221; // r9
  int v222; // eax
  unsigned int v223; // r15d
  int v224; // eax
  unsigned int v225; // ecx
  void *v226; // r10
  unsigned int v227; // eax
  int v228; // eax
  __int64 v229; // r9
  unsigned int *v230; // rcx
  unsigned int v231; // r13d
  int v232; // r10d
  int v233; // r10d
  void *v234; // rax
  unsigned int *v235; // rcx
  unsigned int v236; // r13d
  __int64 v237; // r9
  int v238; // r10d
  unsigned int v239; // r10d
  void *v240; // rax
  unsigned int v241; // r10d
  unsigned int v242; // r11d
  int v243; // eax
  unsigned int v244; // r10d
  unsigned int v245; // eax
  unsigned int v246; // r15d
  HANDLE v247; // rax
  unsigned int *v248; // rax
  unsigned int *v249; // r15
  FARPROC ProcAddress; // rax
  int v251; // eax
  unsigned __int64 v252; // rdx
  __int64 v253; // r11
  unsigned __int64 v254; // r10
  unsigned __int64 v255; // r13
  signed int v256; // r12d
  unsigned __int64 v257; // r9
  unsigned int v258; // ecx
  __int64 v259; // r15
  SIZE_T v260; // r8
  unsigned int v261; // eax
  unsigned int v262; // r9d
  unsigned int v263; // eax
  unsigned int v264; // r8d
  unsigned int v265; // r9d
  size_t v266; // rcx
  unsigned int v267; // eax
  unsigned int v268; // ecx
  unsigned int v269; // eax
  int v270; // r8d
  HANDLE v271; // rax
  _QWORD *v272; // rax
  _QWORD *v273; // r15
  unsigned int v274; // eax
  unsigned int v275; // r12d
  HANDLE v276; // rax
  void *v277; // rax
  const void *v278; // r12
  unsigned int v279; // eax
  unsigned int v280; // r13d
  HANDLE v281; // rax
  void *v282; // rax
  const void *v283; // r12
  unsigned int v284; // eax
  unsigned int v285; // r13d
  HANDLE v286; // rax
  void *v287; // rax
  void **v288; // r13
  _QWORD *v289; // r15
  DirectUI *v290; // r15
  __int64 v291; // r12
  size_t v292; // r12
  void *v293; // rax
  void *v294; // rdx
  DirectUI *v295; // r13
  unsigned __int8 *v296; // rax
  _BYTE *v297; // r11
  unsigned int v298; // r8d
  unsigned int v299; // r15d
  int v300; // r9d
  _BYTE *v301; // r12
  SIZE_T v302; // rdi
  int v303; // ebx
  int v304; // r14d
  int v305; // r13d
  unsigned __int8 *v306; // rcx
  int v307; // r11d
  int v308; // r15d
  int v309; // r10d
  int v310; // eax
  int v311; // r10d
  unsigned int v312; // r8d
  int v313; // r15d
  unsigned int v314; // r8d
  int v315; // r15d
  int v316; // r8d
  unsigned int v317; // r15d
  int v318; // r8d
  int v319; // r15d
  int v320; // r8d
  unsigned int v321; // r15d
  int v322; // r8d
  int v323; // r15d
  unsigned int v324; // r9d
  int v325; // r15d
  int v326; // r9d
  int v327; // r15d
  int v328; // r9d
  unsigned int v329; // r8d
  int v330; // r9d
  int v331; // r8d
  int v332; // r9d
  unsigned int v333; // r8d
  int v334; // r9d
  int v335; // ecx
  int v336; // r8d
  size_t i; // rax
  int v338; // r12d
  __int64 v339; // r9
  int *v340; // r13
  int v341; // r12d
  __int64 v342; // r9
  int v343; // r9d
  unsigned int v344; // r10d
  unsigned int v345; // r9d
  __int64 v346; // r10
  void *v347; // r15
  SIZE_T v348; // r13
  void *v349; // rax
  size_t v350; // r9
  size_t v351; // r11
  unsigned int *v352; // r9
  SIZE_T v353; // r11
  int v354; // eax
  __int64 v355; // r9
  unsigned int v356; // r10d
  HANDLE v357; // rax
  void *v358; // r13
  HANDLE v359; // rax
  _QWORD *v360; // r13
  void *v361; // r15
  HANDLE v362; // rax
  void *v363; // r15
  HANDLE v364; // rax
  void *v365; // r15
  HANDLE v366; // rax
  HANDLE v367; // rax
  void *v368; // r15
  HANDLE v369; // rax
  void *v370; // r15
  HANDLE v371; // rax
  _QWORD *v372; // r13
  void *v373; // r15
  HANDLE v374; // rax
  void *v375; // r15
  HANDLE v376; // rax
  void *v377; // r15
  HANDLE v378; // rax
  HANDLE v379; // rax
  void *v380; // r15
  HANDLE v381; // rax
  int v382; // r9d
  int *v383; // rax
  LPVOID v384; // rcx
  __int64 v385; // r9
  __int64 v386; // r9
  unsigned int v387; // r10d
  int v388; // r9d
  int v389; // r9d
  _QWORD *v390; // rax
  LPVOID v391; // rcx
  __int64 v392; // r9
  __int64 v393; // r9
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  _DWORD *v397; // rax
  LPVOID v398; // rcx
  __int64 v399; // r9
  __int64 v400; // r9
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r10d
  void *v404; // r11
  unsigned int *v405; // rcx
  __int64 v406; // r9
  unsigned int v407; // r15d
  __int64 v408; // r9
  int v409; // r9d
  int v410; // r9d
  unsigned int *v411; // rax
  unsigned int v412; // r15d
  unsigned int *v413; // rcx
  __int64 v414; // r9
  unsigned int v415; // r13d
  __int64 v416; // r9
  unsigned int v417; // r10d
  const void *v418; // r11
  int v419; // r9d
  int v420; // r9d
  _DWORD *v421; // rax
  int v422; // ecx
  void *v423; // r15
  HANDLE v424; // rax
  void *v425; // r15
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // r15
  HANDLE v429; // rax
  _DWORD *v430; // rcx
  int v431; // edi
  int v432; // edi
  LONG cy; // ecx
  int v434; // r13d
  LSTATUS v435; // eax
  signed int v436; // ecx
  int v437; // eax
  LONG v438; // edi
  LONG v439; // esi
  char Layout; // al
  __int64 v441; // r14
  __int64 v442; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v445; // eax
  LONG v446; // esi
  __int64 v447; // rbx
  LONG v448; // edi
  DWORD v449; // eax
  LONG v450; // esi
  __int64 v451; // rbx
  LONG v452; // edi
  LONG v453; // esi
  __int64 v454; // rbx
  LONG v455; // edi
  LONG v456; // esi
  __int64 v457; // rbx
  LONG v458; // edi
  DWORD v459; // eax
  LSTATUS v460; // eax
  signed int v461; // ecx
  int v462; // eax
  const WCHAR *NtSystemRoot; // rax
  __int64 v464; // r8
  int v465; // eax
  __int64 v466; // rdx
  int v467; // eax
  __int64 v468; // rdx
  int v469; // eax
  int v470; // eax
  __int64 v471; // rdx
  int v472; // eax
  __int64 v473; // rdx
  int v474; // eax
  __int64 v475; // rdx
  HANDLE v476; // rax
  int v477; // r11d
  char v478; // r9
  size_t v479; // rcx
  int v480; // r8d
  unsigned int v481; // r11d
  int v482; // ecx
  char v483; // r10
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  void *v488; // r15
  HANDLE v489; // rax
  void *v490; // r15
  HANDLE v491; // rax
  void *v492; // r15
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  signed int LastError; // eax
  void *v497; // r13
  HANDLE v498; // rax
  void *v499; // r13
  HANDLE v500; // rax
  void *v501; // r13
  HANDLE v502; // rax
  HANDLE v503; // rax
  void *v504; // r13
  HANDLE v505; // rax
  void *v506; // r13
  HANDLE v507; // rax
  void *v508; // r13
  HANDLE v509; // rax
  HANDLE v510; // rax
  int v511; // r15d
  int v512; // r10d
  char v513; // r9
  void *v514; // rcx
  int v515; // eax
  int v516; // ecx
  unsigned int v517; // r9d
  int v518; // ecx
  char v519; // r10
  HANDLE v520; // rax
  void *v521; // r13
  HANDLE v522; // rax
  void *v523; // rax
  void *v524; // r15
  size_t v525; // r13
  HANDLE v526; // rax
  void *v527; // rax
  void *v528; // r15
  unsigned int v529; // r10d
  unsigned int v530; // r9d
  unsigned int v531; // r10d
  unsigned int v532; // r10d
  int v533; // eax
  int v534; // r9d
  unsigned int v535; // r15d
  HANDLE v536; // rax
  void *v537; // rax
  unsigned int *v538; // r9
  unsigned int v539; // r10d
  _DWORD *v540; // rcx
  __int64 v541; // r9
  unsigned int *v542; // r10
  __int64 v543; // r9
  __int64 v544; // r10
  int v545; // r11d
  int v546; // eax
  _DWORD *v547; // r10
  int v548; // r15d
  const void *v549; // rdx
  void *v550; // rcx
  int v551; // eax
  unsigned int v552; // r10d
  unsigned int *v553; // r10
  int v554; // r15d
  __int64 v555; // r9
  __int64 v556; // r10
  unsigned int *v557; // r10
  unsigned int v558; // r11d
  int v559; // r15d
  const void *v560; // rdx
  void *v561; // rcx
  unsigned int v562; // r10d
  unsigned int *v563; // r10
  __int64 v564; // r9
  __int64 v565; // r10
  int v566; // r11d
  int v567; // eax
  _DWORD *v568; // r10
  _QWORD *v569; // rax
  __int64 v570; // rcx
  unsigned int v571; // r9d
  unsigned __int64 v572; // rdx
  unsigned int v573; // r9d
  void *v574; // r10
  int v575; // r15d
  unsigned int v576; // eax
  unsigned int v577; // r15d
  HANDLE v578; // rax
  char *v579; // rax
  char *v580; // r13
  __int64 v581; // r9
  size_t v582; // rcx
  HANDLE v583; // rax
  int v584; // r15d
  _QWORD *v585; // r13
  int v586; // r15d
  unsigned __int64 v587; // r15
  void *v588; // rax
  unsigned __int8 *v589; // r9
  unsigned __int8 v590; // dl
  unsigned __int64 v591; // rcx
  unsigned __int64 v592; // r8
  _BYTE *v593; // rcx
  unsigned int v594; // r15d
  int v595; // r11d
  int v596; // eax
  int v597; // r11d
  char v598; // r10
  int v599; // esi
  int v600; // r8d
  unsigned int v601; // r11d
  int v602; // r10d
  char v603; // di
  _BYTE *v604; // rdx
  SIZE_T v605; // rsi
  unsigned __int8 *v606; // rcx
  int v607; // ebx
  int v608; // r14d
  int v609; // r13d
  int v610; // r12d
  int v611; // r10d
  int v612; // r9d
  int v613; // r11d
  int v614; // r8d
  int v615; // r11d
  int v616; // r8d
  int v617; // r11d
  unsigned int v618; // r8d
  int v619; // r11d
  int v620; // r8d
  int v621; // r11d
  int v622; // r8d
  int v623; // r11d
  int v624; // r8d
  unsigned int v625; // r11d
  unsigned int v626; // r8d
  int v627; // r11d
  int v628; // r8d
  int v629; // r11d
  int v630; // r8d
  int v631; // r11d
  int v632; // r8d
  int v633; // r11d
  int v634; // r8d
  unsigned int v635; // r11d
  int v636; // r8d
  void *v637; // r15
  HANDLE v638; // rax
  LPVOID v639; // rax
  void *v640; // rdi
  unsigned int v641; // eax
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  _OWORD *v645; // rax
  HANDLE v646; // rax
  _QWORD *v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  void *v652; // rdi
  HANDLE v653; // rax
  void *v654; // rdi
  HANDLE v655; // rax
  void *v656; // rdi
  HANDLE v657; // rax
  void *v658; // rdi
  HANDLE v659; // rax
  HANDLE v660; // rax
  const void **v661; // r13
  unsigned int v662; // r9d
  int v663; // r15d
  unsigned int v664; // r9d
  unsigned int v665; // eax
  unsigned int v666; // edi
  HANDLE v667; // rax
  _DWORD *v668; // rax
  __int64 v669; // r9
  void *v670; // rdi
  __int64 v671; // r9
  int v672; // eax
  __int64 v673; // r9
  SIZE_T v674; // rcx
  __int64 v675; // r9
  int v676; // eax
  __int64 v677; // r9
  SIZE_T v678; // rcx
  __int64 v679; // r9
  int v680; // eax
  HANDLE v681; // rax
  unsigned int v682; // edi
  int v683; // eax
  unsigned int v684; // ecx
  int v685; // r9d
  unsigned int v686; // eax
  __int64 v687; // r9
  int v688; // eax
  unsigned int *v689; // rcx
  unsigned int v690; // r13d
  int v691; // r11d
  int v692; // r11d
  unsigned __int64 v693; // rax
  unsigned int *v694; // rcx
  unsigned int v695; // r13d
  int v696; // r11d
  unsigned int v697; // r11d
  unsigned __int64 v698; // rax
  unsigned int v699; // r10d
  unsigned int v700; // eax
  unsigned int v701; // edi
  HANDLE v702; // rax
  _DWORD *v703; // rax
  _DWORD *v704; // rdi
  FARPROC v705; // rax
  int v706; // eax
  unsigned __int64 v707; // rdx
  signed int v708; // eax
  signed int v709; // r15d
  __int64 v710; // r11
  unsigned __int64 v711; // r10
  unsigned __int64 v712; // r13
  unsigned __int64 v713; // r9
  unsigned int v714; // ecx
  __int64 v715; // rdi
  unsigned __int64 v716; // r8
  unsigned int v717; // eax
  unsigned int v718; // r9d
  unsigned int v719; // eax
  unsigned int v720; // r8d
  unsigned int v721; // r9d
  SIZE_T v722; // rcx
  unsigned int v723; // eax
  unsigned int v724; // ecx
  unsigned int v725; // eax
  int v726; // r8d
  HANDLE v727; // rax
  _DWORD *v728; // rax
  _QWORD *v729; // rdi
  void **v730; // r13
  DirectUI *v731; // rdi
  __int64 v732; // r15
  SIZE_T v733; // r15
  void *v734; // rax
  void *v735; // rdx
  DirectUI *v736; // r13
  unsigned __int8 *v737; // rax
  _BYTE *v738; // r9
  int v739; // edi
  unsigned int v740; // r8d
  int v741; // r10d
  char v742; // si
  void *v743; // rcx
  int v744; // eax
  unsigned int v745; // eax
  unsigned int v746; // r15d
  HANDLE v747; // rax
  void *v748; // rax
  const void *v749; // r15
  unsigned int v750; // eax
  unsigned int v751; // r13d
  HANDLE v752; // rax
  void *v753; // rax
  const void *v754; // r15
  unsigned int v755; // eax
  unsigned int v756; // r13d
  HANDLE v757; // rax
  void *v758; // rax
  void *v759; // r13
  HANDLE v760; // rax
  void *v761; // r13
  HANDLE v762; // rax
  void *v763; // r13
  HANDLE v764; // rax
  HANDLE v765; // rax
  LPVOID *v766; // rdi
  HANDLE v767; // rax
  HANDLE v768; // rax
  HANDLE v769; // rax
  HANDLE v770; // rax
  unsigned int v771; // edi
  int v772; // ecx
  char v773; // r10
  int v774; // ebx
  int v775; // r14d
  unsigned int v776; // r12d
  char *v777; // r15
  int v778; // r13d
  unsigned __int8 *v779; // rcx
  unsigned int v780; // r10d
  int v781; // r11d
  int v782; // r9d
  int v783; // eax
  int v784; // r9d
  int v785; // r8d
  int v786; // r11d
  unsigned int v787; // r8d
  int v788; // r11d
  int v789; // r8d
  unsigned int v790; // r11d
  int v791; // r8d
  int v792; // r11d
  int v793; // r8d
  unsigned int v794; // r11d
  int v795; // r8d
  int v796; // r11d
  unsigned int v797; // r8d
  int v798; // r11d
  int v799; // r8d
  int v800; // r11d
  int v801; // r8d
  int v802; // r11d
  int v803; // r8d
  int v804; // r11d
  int v805; // r8d
  unsigned int v806; // r11d
  int v807; // r8d
  unsigned int v808; // ecx
  int v809; // r11d
  _BYTE *v810; // rcx
  SIZE_T j; // rax
  int v812; // esi
  __int64 v813; // r9
  HANDLE v814; // rax
  int v815; // r15d
  __int64 v816; // r9
  SIZE_T v817; // r13
  int v818; // r9d
  unsigned int v819; // r9d
  __int64 v820; // r10
  void *v821; // rdi
  void *v822; // rax
  SIZE_T v823; // r9
  LPVOID v824; // r11
  unsigned int *v825; // r9
  unsigned __int64 v826; // r11
  int v827; // eax
  __int64 v828; // r9
  unsigned int v829; // r10d
  HANDLE v830; // rax
  void *v831; // rdi
  HANDLE v832; // rax
  _QWORD *v833; // r13
  void *v834; // rdi
  HANDLE v835; // rax
  void *v836; // rdi
  HANDLE v837; // rax
  void *v838; // rdi
  HANDLE v839; // rax
  HANDLE v840; // rax
  void *v841; // rdi
  HANDLE v842; // rax
  void *v843; // rdi
  HANDLE v844; // rax
  _QWORD *v845; // rdi
  void *v846; // rsi
  HANDLE v847; // rax
  void *v848; // rsi
  HANDLE v849; // rax
  void *v850; // rsi
  HANDLE v851; // rax
  HANDLE v852; // rax
  void *v853; // rdi
  HANDLE v854; // rax
  unsigned int *v855; // rdi
  unsigned int v856; // r9d
  int v857; // r10d
  int *v858; // rax
  __int64 v859; // r9
  __int64 v860; // r10
  __int64 v861; // r9
  int v862; // r9d
  int v863; // r9d
  _QWORD *v864; // rax
  void *v865; // rdi
  HANDLE v866; // rax
  void *v867; // rdi
  HANDLE v868; // rax
  HANDLE v869; // rax
  HANDLE v870; // rax
  DWORD v871; // eax
  DWORD v872; // eax
  const WCHAR *v873; // rax
  int v874; // [rsp+40h] [rbp-C0h]
  int v875; // [rsp+40h] [rbp-C0h]
  int v876; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  void *v879; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v880; // [rsp+58h] [rbp-A8h]
  SIZE_T v881; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v882; // [rsp+68h] [rbp-98h]
  SIZE_T v883; // [rsp+70h] [rbp-90h]
  size_t v884; // [rsp+78h] [rbp-88h] BYREF
  void *v885; // [rsp+80h] [rbp-80h]
  size_t v886; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v887; // [rsp+90h] [rbp-70h]
  void *v888; // [rsp+98h] [rbp-68h] BYREF
  int v889; // [rsp+A0h] [rbp-60h]
  int v890; // [rsp+A4h] [rbp-5Ch]
  int v891; // [rsp+A8h] [rbp-58h]
  unsigned int v892; // [rsp+ACh] [rbp-54h]
  SIZE_T v893; // [rsp+B0h] [rbp-50h] BYREF
  int v894; // [rsp+B8h] [rbp-48h]
  int v895; // [rsp+BCh] [rbp-44h]
  int v896; // [rsp+C0h] [rbp-40h]
  int v897; // [rsp+C4h] [rbp-3Ch]
  unsigned int v898; // [rsp+C8h] [rbp-38h]
  int v899; // [rsp+CCh] [rbp-34h]
  SIZE_T v900; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v901; // [rsp+D8h] [rbp-28h] BYREF
  size_t v902; // [rsp+E0h] [rbp-20h] BYREF
  void *v903; // [rsp+E8h] [rbp-18h]
  LPVOID v904; // [rsp+F0h] [rbp-10h] BYREF
  void *v905; // [rsp+F8h] [rbp-8h] BYREF
  size_t pcchLength; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v907; // [rsp+108h] [rbp+8h]
  unsigned int v908; // [rsp+10Ch] [rbp+Ch]
  unsigned int v909; // [rsp+110h] [rbp+10h]
  void *v910; // [rsp+118h] [rbp+18h]
  SIZE_T v911; // [rsp+120h] [rbp+20h]
  unsigned int v912; // [rsp+128h] [rbp+28h]
  unsigned int v913; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v914; // [rsp+130h] [rbp+30h] BYREF
  void *v915; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v916; // [rsp+140h] [rbp+40h]
  LPVOID v917; // [rsp+148h] [rbp+48h]
  void *v918; // [rsp+150h] [rbp+50h]
  void *v919; // [rsp+158h] [rbp+58h] BYREF
  int v920; // [rsp+160h] [rbp+60h]
  unsigned int v921; // [rsp+164h] [rbp+64h]
  unsigned int v922; // [rsp+168h] [rbp+68h]
  unsigned int v923; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v924; // [rsp+170h] [rbp+70h]
  unsigned int v925; // [rsp+174h] [rbp+74h]
  unsigned int v926; // [rsp+178h] [rbp+78h]
  unsigned int v927; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v928; // [rsp+180h] [rbp+80h]
  int v929; // [rsp+184h] [rbp+84h]
  unsigned int v930; // [rsp+188h] [rbp+88h]
  unsigned int v931; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v932; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v933; // [rsp+194h] [rbp+94h]
  int v934; // [rsp+198h] [rbp+98h]
  unsigned int v935; // [rsp+1A0h] [rbp+A0h]
  int v936; // [rsp+1A4h] [rbp+A4h]
  DirectUI *v937; // [rsp+1A8h] [rbp+A8h]
  DirectUI *v938; // [rsp+1B0h] [rbp+B0h]
  COLORREF color; // [rsp+1B8h] [rbp+B8h]
  unsigned int v940; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v941; // [rsp+1C0h] [rbp+C0h]
  unsigned int v942; // [rsp+1C4h] [rbp+C4h]
  int v943; // [rsp+1C8h] [rbp+C8h]
  unsigned int v944; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v945; // [rsp+1D0h] [rbp+D0h]
  unsigned int v946; // [rsp+1D4h] [rbp+D4h]
  unsigned int v947; // [rsp+1D8h] [rbp+D8h]
  int v948; // [rsp+1DCh] [rbp+DCh]
  int v949; // [rsp+1E0h] [rbp+E0h]
  _DWORD *v950; // [rsp+1E8h] [rbp+E8h]
  unsigned __int64 v951; // [rsp+1F0h] [rbp+F0h]
  LPVOID v952; // [rsp+1F8h] [rbp+F8h]
  LPVOID v953; // [rsp+200h] [rbp+100h]
  tagSIZE v954; // [rsp+208h] [rbp+108h]
  LPVOID v955; // [rsp+210h] [rbp+110h]
  int v956; // [rsp+218h] [rbp+118h]
  unsigned int v957; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v958; // [rsp+220h] [rbp+120h]
  int v959; // [rsp+224h] [rbp+124h]
  int v960; // [rsp+228h] [rbp+128h]
  int v961; // [rsp+22Ch] [rbp+12Ch]
  int v962; // [rsp+230h] [rbp+130h]
  int v963; // [rsp+234h] [rbp+134h]
  int v964; // [rsp+238h] [rbp+138h]
  int v965; // [rsp+23Ch] [rbp+13Ch]
  int mode; // [rsp+240h] [rbp+140h]
  int v967; // [rsp+244h] [rbp+144h]
  unsigned int v968; // [rsp+248h] [rbp+148h]
  unsigned int v969; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v970; // [rsp+250h] [rbp+150h]
  int v971; // [rsp+254h] [rbp+154h]
  int v972; // [rsp+258h] [rbp+158h]
  UINT align; // [rsp+260h] [rbp+160h]
  int v974; // [rsp+264h] [rbp+164h]
  int v975; // [rsp+268h] [rbp+168h]
  int v976; // [rsp+270h] [rbp+170h]
  LPVOID lpMem; // [rsp+278h] [rbp+178h]
  unsigned int v978; // [rsp+280h] [rbp+180h]
  unsigned int v979; // [rsp+284h] [rbp+184h]
  unsigned int v980; // [rsp+288h] [rbp+188h]
  LPVOID v981; // [rsp+290h] [rbp+190h]
  SIZE_T v982; // [rsp+298h] [rbp+198h]
  unsigned __int64 v983; // [rsp+2A0h] [rbp+1A0h]
  HDC hdca; // [rsp+2A8h] [rbp+1A8h]
  size_t v985; // [rsp+2B0h] [rbp+1B0h]
  HGDIOBJ h; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v987; // [rsp+2C0h] [rbp+1C0h]
  size_t v988; // [rsp+2C8h] [rbp+1C8h]
  size_t v989; // [rsp+2D0h] [rbp+1D0h]
  size_t Size; // [rsp+2D8h] [rbp+1D8h]
  size_t v991; // [rsp+2E0h] [rbp+1E0h]
  const struct tagRECT *v992; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 v993; // [rsp+2F0h] [rbp+1F0h]
  int v994; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v995; // [rsp+300h] [rbp+200h]
  void *Src; // [rsp+308h] [rbp+208h]
  void *v997; // [rsp+310h] [rbp+210h]
  unsigned __int64 v998; // [rsp+318h] [rbp+218h]
  __int64 *v999; // [rsp+320h] [rbp+220h]
  __int64 v1000; // [rsp+328h] [rbp+228h]
  _OWORD *v1001; // [rsp+330h] [rbp+230h]
  __int64 v1002; // [rsp+338h] [rbp+238h]
  size_t v1003; // [rsp+340h] [rbp+240h]
  void *v1004; // [rsp+348h] [rbp+248h]
  HMODULE phModule; // [rsp+350h] [rbp+250h] BYREF
  int *v1006; // [rsp+358h] [rbp+258h]
  _QWORD *v1007; // [rsp+360h] [rbp+260h]
  _DWORD *v1008; // [rsp+368h] [rbp+268h]
  void *v1009; // [rsp+370h] [rbp+270h]
  unsigned int *v1010; // [rsp+378h] [rbp+278h]
  _DWORD *v1011; // [rsp+380h] [rbp+280h]
  __int64 v1012; // [rsp+388h] [rbp+288h]
  void *v1013; // [rsp+390h] [rbp+290h]
  void *v1014; // [rsp+398h] [rbp+298h]
  unsigned __int64 v1015; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v1016; // [rsp+3A8h] [rbp+2A8h]
  char *v1017; // [rsp+3B0h] [rbp+2B0h]
  __int64 *v1018; // [rsp+3B8h] [rbp+2B8h]
  __int64 v1019; // [rsp+3C0h] [rbp+2C0h]
  _OWORD *v1020; // [rsp+3C8h] [rbp+2C8h]
  __int64 v1021; // [rsp+3D0h] [rbp+2D0h]
  size_t v1022; // [rsp+3D8h] [rbp+2D8h]
  size_t v1023; // [rsp+3E0h] [rbp+2E0h]
  HMODULE hModule; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v1025; // [rsp+3F0h] [rbp+2F0h]
  int v1026; // [rsp+3F4h] [rbp+2F4h]
  _QWORD v1027[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned int v1028; // [rsp+408h] [rbp+308h]
  unsigned int v1029; // [rsp+40Ch] [rbp+30Ch]
  int v1030; // [rsp+410h] [rbp+310h]
  _QWORD v1031[2]; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1032; // [rsp+428h] [rbp+328h]
  unsigned int v1033; // [rsp+42Ch] [rbp+32Ch]
  int v1034; // [rsp+430h] [rbp+330h]
  int *v1035; // [rsp+438h] [rbp+338h]
  _QWORD *v1036; // [rsp+440h] [rbp+340h]
  __int64 v1037; // [rsp+448h] [rbp+348h]
  unsigned __int64 v1038; // [rsp+450h] [rbp+350h] BYREF
  RECT rect; // [rsp+458h] [rbp+358h] BYREF
  tagSIZE v1040; // [rsp+468h] [rbp+368h] BYREF
  tagSIZE v1041; // [rsp+470h] [rbp+370h] BYREF
  int v1042; // [rsp+478h] [rbp+378h] BYREF
  int v1043; // [rsp+47Ch] [rbp+37Ch] BYREF
  int v1044; // [rsp+480h] [rbp+380h]
  int pvData; // [rsp+484h] [rbp+384h] BYREF
  tagSIZE psizl; // [rsp+488h] [rbp+388h] BYREF
  tagSIZE v1047; // [rsp+490h] [rbp+390h] BYREF
  tagSIZE v1048; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v1049; // [rsp+4A0h] [rbp+3A0h] BYREF
  DWORD v1050; // [rsp+4A8h] [rbp+3A8h] BYREF
  DWORD v1051; // [rsp+4ACh] [rbp+3ACh] BYREF
  DWORD pcbData[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR Buffer[64]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR String[128]; // [rsp+540h] [rbp+440h] BYREF
  WCHAR v1055[128]; // [rsp+640h] [rbp+540h] BYREF
  WCHAR v1056[128]; // [rsp+740h] [rbp+640h] BYREF
  WCHAR v1057[400]; // [rsp+840h] [rbp+740h] BYREF

  v992 = a2;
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
  CDesktopWatermark::s_GetProductBuildString(v1057);
  CDesktopWatermark::s_GetEvaluationString(v1056, v6);
  v1055[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v1055, 128);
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
  GetTextExtentPoint32W(v5, String, v10, &v1049);
  v11 = -1LL;
  do
    ++v11;
  while ( v1057[v11] );
  GetTextExtentPoint32W(v5, v1057, v11, &v1041);
  v12 = -1LL;
  do
    ++v12;
  while ( v1056[v12] );
  GetTextExtentPoint32W(v5, v1056, v12, &v1047);
  v13 = -1LL;
  do
    ++v13;
  while ( v1055[v13] );
  GetTextExtentPoint32W(v5, v1055, v13, &v1048);
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             pcbData);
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
    v464 = -1LL;
    do
      ++v464;
    while ( NtSystemRoot[v464] );
    GetTextExtentPoint32W(v5, NtSystemRoot, v464, &v1040);
  }
  else
  {
    v1040 = 0LL;
  }
  cx = v1049;
  if ( psizl.cx >= v1049.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v1044 = 0;
  if ( cx.cx < v1041.cx )
    cx = (tagSIZE)(unsigned int)v1041.cx;
  v950 = 0LL;
  if ( cx.cx < v1047.cx )
    cx = (tagSIZE)(unsigned int)v1047.cx;
  v967 = 0;
  if ( cx.cx < v1048.cx )
    cx = (tagSIZE)(unsigned int)v1048.cx;
  v18 = v1047.cy + psizl.cy + v1048.cy;
  v949 = v18;
  v954 = cx;
  v948 = 0;
  v929 = 0;
  v947 = 0;
  v19 = LocalAlloc(0x40u, 4uLL);
  pdwType = 0LL;
  v919 = v19;
  v21 = v19;
  if ( !v19 )
  {
    v32 = -2147024882;
    goto LABEL_1131;
  }
  v911 = 0LL;
  v884 = 0LL;
  v885 = 0LL;
  v22 = 0LL;
  v916 = 0LL;
  v917 = 0LL;
  Src = &unk_180678880;
  v943 = 0;
  v920 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  pdwType = 0LL;
  v915 = v24;
  v25 = (SIZE_T)v24;
  if ( !v24 )
  {
    v32 = -1073741801;
    v874 = -1073741801;
    goto LABEL_485;
  }
  memcpy_0(v24, Src, Size);
  v26 = (unsigned int)Size;
  v881 = v25;
  v991 = 8LL;
  v997 = &unk_1806787D0;
  v27 = GetProcessHeap();
  v28 = HeapAlloc(v27, 8u, 8uLL);
  pdwType = 0LL;
  v918 = v28;
  v29 = (SIZE_T)v28;
  if ( !v28 )
    goto LABEL_548;
  memcpy_0(v28, v997, v991);
  v910 = (void *)v991;
  v911 = v29;
  v993 = __rdtsc();
  dwBytes = 0;
  v30 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v31 = v909;
  v32 = v30;
  v874 = v30;
  if ( v30 >= 0 )
    v31 = dwBytes_4;
  v909 = v31;
  if ( v30 < 0 )
    goto LABEL_484;
  v33 = RtlUIntAdd(0LL, v31, &dwBytes);
  v32 = v33 | 0x10000000;
  v874 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_484;
  v34 = RtlUIntAdd(4LL, (unsigned int)v26, &dwBytes_4);
  v874 = v34;
  v32 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v909 = v35;
  if ( v34 < 0 )
    goto LABEL_484;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v32 = v36 | 0x10000000;
  v874 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_484;
  v38 = RtlUIntAdd(4LL, v37, &dwBytes_4);
  v874 = v38;
  v32 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v909 = v39;
  if ( v38 < 0 )
    goto LABEL_484;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v32 = v40 | 0x10000000;
  v874 = v40 | 0x10000000;
  if ( v40 < 0 )
    goto LABEL_484;
  v41 = RtlUIntAdd(4LL, (unsigned int)(pdwType + 8), &dwBytes_4);
  v874 = v41;
  v32 = v41;
  if ( v41 >= 0 )
    v42 = dwBytes_4;
  v909 = v42;
  if ( v41 < 0 )
    goto LABEL_484;
  v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
  v32 = v45 | v43;
  v874 = v45 | v43;
  if ( (v45 | v43) < 0 )
    goto LABEL_484;
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v44, &pcchLength) < 0 )
    goto LABEL_549;
  v46 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
  v874 = v46;
  v32 = v46;
  if ( v46 >= 0 )
    v47 = dwBytes_4;
  v909 = v47;
  if ( v46 < 0 )
    goto LABEL_484;
  v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
  v32 = v48 | 0x10000000;
  v874 = v48 | 0x10000000;
  if ( v48 < 0 )
    goto LABEL_484;
  v49 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v874 = v49;
  v32 = v49;
  if ( v49 >= 0 )
    v50 = dwBytes_4;
  v909 = v50;
  if ( v49 < 0 )
    goto LABEL_484;
  v51 = RtlUIntAdd(dwBytes, v50, &dwBytes);
  v32 = v52 | v51;
  v874 = v52 | v51;
  if ( (v52 | v51) < 0 )
    goto LABEL_484;
  v53 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v874 = v53;
  v32 = v53;
  if ( v53 >= 0 )
    v54 = dwBytes_4;
  v909 = v54;
  if ( v53 < 0 )
    goto LABEL_484;
  v55 = RtlUIntAdd(dwBytes, v54, &dwBytes);
  v32 = v56 | v55;
  v874 = v56 | v55;
  if ( (v56 | v55) < 0 )
    goto LABEL_484;
  HIDWORD(v884) = dwBytes;
  v57 = dwBytes;
  v58 = GetProcessHeap();
  v59 = HeapAlloc(v58, 8u, v57);
  pdwType = 0LL;
  if ( !v59 )
  {
LABEL_548:
    v32 = -1073741801;
    goto LABEL_483;
  }
  v885 = v59;
  LODWORD(v884) = 0;
  v975 = 0;
  v32 = RtlULongLongAdd(v59, 4LL, &v905, v59);
  v874 = v32;
  if ( v32 < 0 )
    goto LABEL_484;
  if ( v60 + 2 > (_DWORD *)((char *)v60 + HIDWORD(v884)) )
    goto LABEL_550;
  v61 = v905;
  *v60 = 4;
  *v61 = v975;
  v62 = v884 + 1;
  LODWORD(v884) = v884 + 1;
  if ( v885 == (void *)pdwType )
  {
    v465 = RtlUIntAdd(4LL, (unsigned int)v26, &dwBytes_4);
    v466 = v935;
    v32 = v465;
    v874 = v465;
    if ( v465 >= 0 )
      v466 = dwBytes_4;
    v935 = v466;
    if ( v465 >= 0 )
    {
      v874 = RtlUIntAdd(HIDWORD(v884), v466, (char *)&v884 + 4);
      v32 = v874;
      if ( v874 >= 0 )
      {
        LODWORD(v884) = v884 + 1;
        goto LABEL_82;
      }
    }
  }
  else
  {
    v63 = (unsigned int *)v885;
    v886 = (size_t)v885;
    if ( v62 )
    {
      while ( 1 )
      {
        v64 = RtlUIntAdd(4LL, *v63, &dwBytes_4);
        v874 = v64;
        v32 = v64;
        if ( v64 >= 0 )
          v66 = dwBytes_4;
        v935 = v66;
        if ( v64 < 0 )
          break;
        v874 = RtlULongLongAdd(v65, v66, &v886, v65);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v63 = (unsigned int *)v886;
        if ( v67 + 1 >= (unsigned int)v884 )
          goto LABEL_77;
      }
    }
    else
    {
LABEL_77:
      v68 = RtlULongLongAdd(v63, 4LL, &v905, v63);
      pdwType = 0LL;
      v874 = v68;
      v32 = v68;
      if ( v68 < 0 )
        goto LABEL_81;
      if ( (char *)v69 + v26 + 4 > (char *)v885 + HIDWORD(v884) )
        goto LABEL_550;
      v70 = v915;
      v71 = v905;
      *v69 = v26;
      memcpy_0(v71, v70, v26);
      LODWORD(v884) = v884 + 1;
    }
    pdwType = 0LL;
  }
LABEL_81:
  if ( v32 < 0 )
    goto LABEL_484;
LABEL_82:
  if ( (_DWORD)v910 )
  {
    if ( v885 == (void *)pdwType )
    {
      v467 = RtlUIntAdd(4LL, (unsigned int)v910, &dwBytes_4);
      v468 = v921;
      v32 = v467;
      v874 = v467;
      if ( v467 >= 0 )
        v468 = dwBytes_4;
      v921 = v468;
      if ( v467 >= 0 )
      {
        v874 = RtlUIntAdd(HIDWORD(v884), v468, (char *)&v884 + 4);
        v32 = v874;
        if ( v874 >= 0 )
        {
          LODWORD(v884) = v884 + 1;
          goto LABEL_95;
        }
      }
    }
    else
    {
      v72 = (unsigned int *)v885;
      v886 = (size_t)v885;
      if ( (_DWORD)v884 )
      {
        while ( 1 )
        {
          v73 = RtlUIntAdd(4LL, *v72, &dwBytes_4);
          v874 = v73;
          v32 = v73;
          if ( v73 >= 0 )
            v75 = dwBytes_4;
          v921 = v75;
          if ( v73 < 0 )
            break;
          v874 = RtlULongLongAdd(v74, v75, &v886, v74);
          v32 = v874;
          if ( v874 < 0 )
            break;
          v72 = (unsigned int *)v886;
          if ( v76 + 1 >= (unsigned int)v884 )
            goto LABEL_90;
        }
      }
      else
      {
LABEL_90:
        v77 = RtlULongLongAdd(v72, 4LL, &v905, v72);
        pdwType = 0LL;
        v874 = v77;
        v32 = v77;
        if ( v77 < 0 )
          goto LABEL_94;
        if ( (char *)v78 + v79 + 4 > (char *)v885 + HIDWORD(v884) )
          goto LABEL_550;
        v80 = v918;
        v81 = v905;
        *v78 = v79;
        memcpy_0(v81, v80, v79);
        LODWORD(v884) = v884 + 1;
      }
      pdwType = 0LL;
    }
  }
  else
  {
    v32 = -1073741811;
    v874 = -1073741811;
  }
LABEL_94:
  if ( v32 < 0 )
    goto LABEL_484;
LABEL_95:
  v998 = v993;
  if ( v885 == (void *)pdwType )
  {
    v469 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
    v84 = v922;
    v32 = v469;
    v874 = v469;
    if ( v469 >= 0 )
      v84 = dwBytes_4;
    v922 = v84;
    if ( v469 >= 0 )
    {
      v874 = RtlUIntAdd(HIDWORD(v884), v84, (char *)&v884 + 4);
      v32 = v874;
      if ( v874 >= 0 )
      {
        LODWORD(v884) = v884 + 1;
        goto LABEL_106;
      }
    }
  }
  else
  {
    v82 = (unsigned int *)v885;
    v886 = (size_t)v885;
    if ( (_DWORD)v884 )
    {
      while ( 1 )
      {
        v83 = RtlUIntAdd(4LL, *v82, &dwBytes_4);
        v874 = v83;
        v32 = v83;
        if ( v83 >= 0 )
          v86 = dwBytes_4;
        v922 = v86;
        if ( v83 < 0 )
          break;
        v874 = RtlULongLongAdd(v85, v86, &v886, v85);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v82 = (unsigned int *)v886;
        if ( v87 + 1 >= (unsigned int)v884 )
          goto LABEL_102;
      }
      pdwType = 0LL;
    }
    else
    {
LABEL_102:
      v88 = RtlULongLongAdd(v82, 4LL, &v905, v82);
      pdwType = 0LL;
      v874 = v88;
      v32 = v88;
      if ( v88 >= 0 )
      {
        if ( v89 + 3 > (_DWORD *)((char *)v885 + HIDWORD(v884)) )
          goto LABEL_550;
        v90 = v905;
        *v89 = 8;
        *v90 = v998;
        LODWORD(v884) = v884 + 1;
      }
    }
  }
  if ( v32 < 0 )
    goto LABEL_484;
LABEL_106:
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v84, &v886) < 0 )
  {
LABEL_549:
    v32 = -1073741762;
    goto LABEL_483;
  }
  v874 = RtlULongLongAdd(v886, 1LL, &v886, v91);
  v32 = v874;
  if ( v874 < 0 )
    goto LABEL_120;
  if ( !(2 * (_DWORD)v886) )
  {
    v32 = -1073741811;
    v874 = -1073741811;
LABEL_119:
    pdwType = 0LL;
    goto LABEL_120;
  }
  if ( v885 )
  {
    v92 = 0;
    v93 = (unsigned int *)v885;
    v886 = (size_t)v885;
    if ( (_DWORD)v884 )
    {
      while ( 1 )
      {
        v94 = RtlUIntAdd(4LL, *v93, &dwBytes_4);
        v874 = v94;
        v32 = v94;
        if ( v94 >= 0 )
          v96 = dwBytes_4;
        v923 = v96;
        if ( v94 < 0 )
          break;
        v874 = RtlULongLongAdd(v95, v96, &v886, v95);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v93 = (unsigned int *)v886;
        if ( ++v92 >= (unsigned int)v884 )
          goto LABEL_116;
      }
    }
    else
    {
LABEL_116:
      v874 = RtlULongLongAdd(v93, 4LL, &v905, v93);
      v32 = v874;
      if ( v874 >= 0 )
      {
        if ( (char *)v97 + v98 + 4 > (char *)v885 + HIDWORD(v884) )
        {
          v32 = -1073741789;
          v874 = -1073741789;
        }
        else
        {
          v99 = v905;
          *v97 = v98;
          memcpy_0(v99, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v98);
          LODWORD(v884) = v884 + 1;
        }
      }
    }
    goto LABEL_119;
  }
  v470 = RtlUIntAdd(4LL, (unsigned int)(2 * v886), &dwBytes_4);
  v471 = v923;
  pdwType = 0LL;
  v874 = v470;
  v32 = v470;
  if ( v470 >= 0 )
    v471 = dwBytes_4;
  v923 = v471;
  if ( v470 >= 0 )
  {
    v874 = RtlUIntAdd(HIDWORD(v884), v471, (char *)&v884 + 4);
    v32 = v874;
    if ( v874 >= 0 )
    {
      LODWORD(v884) = v884 + 1;
      v32 = pdwType;
      v874 = pdwType;
    }
  }
LABEL_120:
  if ( v32 < 0 )
    goto LABEL_484;
  v976 = v929;
  if ( v885 == (void *)pdwType )
  {
    v105 = 4;
    v472 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v473 = v924;
    v32 = v472;
    v874 = v472;
    if ( v472 >= 0 )
      v473 = dwBytes_4;
    v924 = v473;
    if ( v472 >= 0 )
    {
      v874 = RtlUIntAdd(HIDWORD(v884), v473, (char *)&v884 + 4);
      v32 = v874;
      if ( v874 >= 0 )
      {
        LODWORD(v884) = v884 + 1;
        goto LABEL_132;
      }
    }
  }
  else
  {
    v100 = (unsigned int *)v885;
    v886 = (size_t)v885;
    if ( (_DWORD)v884 )
    {
      while ( 1 )
      {
        v101 = RtlUIntAdd(4LL, *v100, &dwBytes_4);
        v874 = v101;
        v32 = v101;
        if ( v101 >= 0 )
          v103 = dwBytes_4;
        v924 = v103;
        if ( v101 < 0 )
          break;
        v874 = RtlULongLongAdd(v102, v103, &v886, v102);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v100 = (unsigned int *)v886;
        if ( v104 + 1 >= (unsigned int)v884 )
          goto LABEL_128;
      }
      v105 = 4;
      pdwType = 0LL;
    }
    else
    {
LABEL_128:
      v105 = 4;
      v106 = RtlULongLongAdd(v100, 4LL, &v905, v100);
      pdwType = 0LL;
      v874 = v106;
      v32 = v106;
      if ( v106 >= 0 )
      {
        if ( v107 + 2 > (_DWORD *)((char *)v885 + HIDWORD(v884)) )
          goto LABEL_580;
        v108 = v905;
        *v107 = 4;
        *v108 = v976;
        LODWORD(v884) = v884 + 1;
      }
    }
  }
  if ( v32 < 0 )
    goto LABEL_484;
LABEL_132:
  v934 = 4;
  if ( v885 != (void *)pdwType )
  {
    v109 = (unsigned int *)v885;
    v886 = (size_t)v885;
    if ( (_DWORD)v884 )
    {
      while ( 1 )
      {
        v110 = RtlUIntAdd(4LL, *v109, &dwBytes_4);
        v874 = v110;
        v32 = v110;
        if ( v110 >= 0 )
          v113 = dwBytes_4;
        v925 = v113;
        if ( v110 < 0 )
          break;
        v874 = RtlULongLongAdd(v112, v113, &v886, v112);
        v32 = v874;
        if ( v874 < 0 )
        {
          v105 = 4;
          goto LABEL_589;
        }
        v109 = (unsigned int *)v886;
        if ( v114 + 1 >= (unsigned int)v884 )
          goto LABEL_139;
      }
      v105 = v111;
LABEL_589:
      pdwType = 0LL;
      goto LABEL_142;
    }
LABEL_139:
    v105 = 4;
    v115 = RtlULongLongAdd(v109, 4LL, &v905, v109);
    pdwType = 0LL;
    v874 = v115;
    v32 = v115;
    if ( v115 < 0 )
      goto LABEL_142;
    if ( v116 + 2 <= (_DWORD *)((char *)v885 + HIDWORD(v884)) )
    {
      v117 = v905;
      *v116 = 4;
      *v117 = v934;
      LODWORD(v884) = v884 + 1;
      goto LABEL_142;
    }
LABEL_580:
    v32 = -1073741789;
    v874 = -1073741789;
    goto LABEL_484;
  }
  v474 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v475 = v925;
  v32 = v474;
  v874 = v474;
  if ( v474 >= 0 )
    v475 = dwBytes_4;
  v925 = v475;
  if ( v474 >= 0 )
  {
    v874 = RtlUIntAdd(HIDWORD(v884), v475, (char *)&v884 + 4);
    v32 = v874;
    if ( v874 >= 0 )
    {
      LODWORD(v884) = v884 + 1;
      goto LABEL_143;
    }
  }
LABEL_142:
  if ( v32 < 0 )
    goto LABEL_484;
LABEL_143:
  v118 = RtlUIntAdd(v105, v105, &dwBytes_4);
  v120 = v912;
  v32 = v118;
  v874 = v118;
  if ( v118 >= 0 )
    v120 = dwBytes_4;
  v912 = v120;
  if ( v118 < 0 )
    goto LABEL_590;
  dwBytes = v120;
  v121 = RtlUIntAdd(v119, 8LL, &dwBytes_4);
  v874 = v121;
  v123 = v122;
  v32 = v121;
  if ( v121 >= 0 )
    v123 = dwBytes_4;
  v912 = v123;
  if ( v121 < 0 )
    goto LABEL_590;
  v874 = RtlUIntAdd(v122, v123, &dwBytes);
  v32 = v874;
  if ( v874 < 0 )
    goto LABEL_590;
  v124 = RtlUIntAdd(v105, v105, &dwBytes_4);
  v874 = v124;
  v32 = v124;
  if ( v124 >= 0 )
    v125 = dwBytes_4;
  v912 = v125;
  if ( v124 < 0 )
    goto LABEL_590;
  v874 = RtlUIntAdd(dwBytes, v125, &dwBytes);
  v32 = v874;
  if ( v874 < 0 )
    goto LABEL_590;
  v126 = RtlUIntAdd(v105, v105, &dwBytes_4);
  v874 = v126;
  v32 = v126;
  if ( v126 >= 0 )
    v127 = dwBytes_4;
  v912 = v127;
  if ( v126 < 0 )
    goto LABEL_590;
  v874 = RtlUIntAdd(dwBytes, v127, &dwBytes);
  v32 = v874;
  if ( v874 < 0 )
    goto LABEL_590;
  v128 = RtlUIntAdd(v105, v105, &dwBytes_4);
  v874 = v128;
  v32 = v128;
  if ( v128 >= 0 )
    v129 = dwBytes_4;
  v912 = v129;
  if ( v128 < 0 )
    goto LABEL_590;
  v874 = RtlUIntAdd(dwBytes, v129, &dwBytes);
  v32 = v874;
  if ( v874 < 0 )
    goto LABEL_590;
  v130 = RtlUIntAdd(v105, v105, &dwBytes_4);
  v874 = v130;
  v32 = v130;
  if ( v130 >= 0 )
    v131 = dwBytes_4;
  v912 = v131;
  if ( v130 < 0 )
  {
LABEL_590:
    v132 = v934;
  }
  else
  {
    v32 = RtlUIntAdd(dwBytes, v131, &dwBytes);
    v874 = v32;
    v132 = v934;
    if ( v32 >= 0 )
      v132 = dwBytes;
  }
  LODWORD(v900) = v132;
  if ( v32 < 0 )
    goto LABEL_484;
  v133 = (unsigned __int8 *)pdwType;
  v887 = (LPVOID)pdwType;
  dwBytes = pdwType;
  v953 = (LPVOID)pdwType;
  v901 = (LPVOID)pdwType;
  dwBytes_4 = pdwType;
  v915 = (void *)pdwType;
  v907 = pdwType;
  v882 = (LPVOID)pdwType;
  v886 = pdwType;
  v928 = pdwType;
  v987 = __rdtsc();
  v913 = 8;
  v136 = RtlUIntAdd(8LL, HIDWORD(v884), &v913);
  if ( v136 >= 0 )
  {
    v137 = (v913 + 7) & 0xFFFFFFF8;
    if ( v137 < v913 )
    {
      v136 = -1073741675;
      goto LABEL_176;
    }
    v913 = (v913 + 7) & 0xFFFFFFF8;
    v138 = v137;
    v139 = GetProcessHeap();
    v140 = (char *)HeapAlloc(v139, 8u, v138);
    pdwType = 0LL;
    v141 = v140;
    if ( v140 )
    {
      v879 = v140;
      *(_DWORD *)v140 = v884;
      v136 = RtlULongLongAdd(v140, 4LL, &v879, 4LL);
      if ( v136 < 0
        || (v143 = v879,
            *(_DWORD *)v879 = HIDWORD(v884),
            v136 = RtlULongLongAdd(v143, (unsigned int)v142, &v879, v142),
            v136 < 0) )
      {
        v135 = dwBytes;
      }
      else
      {
        *(_QWORD *)&v141[v913 - 8] = v987;
        memcpy_0(v879, v885, HIDWORD(v884));
        v135 = v913;
        pdwType = 0LL;
        v887 = v141;
        v141 = 0LL;
        dwBytes = v913;
      }
      if ( !v141 )
        goto LABEL_175;
      v476 = GetProcessHeap();
      HeapFree(v476, 0, v141);
      pdwType = 0LL;
    }
    else
    {
      v136 = -1073741801;
    }
    v135 = dwBytes;
LABEL_175:
    v133 = (unsigned __int8 *)v887;
  }
LABEL_176:
  v32 = v136 | 0x10000000;
  v874 = v32;
  if ( v32 < 0 )
    goto LABEL_377;
  v999 = (__int64 *)pdwType;
  v144 = (_QWORD *)pdwType;
  v1000 = pdwType;
  v1001 = (_OWORD *)pdwType;
  v1002 = pdwType;
  lpMem = (LPVOID)pdwType;
  v995 = pdwType;
  v879 = (void *)pdwType;
  if ( v133 )
  {
    v145 = v135;
    v888 = (void *)v135;
    if ( v135
      && (v893 = v135 + 8LL, v146 = DirectUI::HAlloc((DirectUI *)v893, v134), pdwType = 0LL, (v910 = v146) != 0LL) )
    {
      v147 = 0;
      v148 = 0LL;
      v880 = 0;
      if ( v145 )
      {
        do
          v147 ^= v133[v148++];
        while ( v148 < v145 );
        v880 = v147;
      }
      v149 = 0;
      v918 = v146;
      v150 = v146;
      v897 = 0;
      v151 = v133;
      v1038 = 0xC81ECB17B1B54A58uLL;
      v152 = 0;
      LODWORD(v883) = 0;
      v153 = -1;
      v896 = 0;
      v891 = -1;
      v154 = v145 & 7;
      if ( (v145 & 7) != 0 )
      {
        LODWORD(v883) = 0;
        v477 = 0;
        v896 = 0;
        v478 = 56;
        do
        {
          v479 = (size_t)(v151 + 1);
          v480 = *v151;
          pcchLength = v479;
          if ( v149 >= 4 )
            v477 |= v480 << v478;
          else
            v152 |= v480 << (v478 - 32);
          ++v149;
          v478 -= 8;
          v151 = (unsigned __int8 *)pcchLength;
        }
        while ( v149 < (int)v154 );
        v150 = v918;
        v896 = v152;
        LODWORD(v883) = v477;
        v152 ^= 0xB17A307A;
        v481 = v477 ^ 0x42F6B18D;
        v897 = v152;
        v891 = v481;
        v482 = 0;
        if ( (v145 & 7) != 0 )
        {
          do
          {
            pcchLength = (size_t)(v150 + 1);
            if ( v482 >= 4 )
            {
              v481 = __ROL4__(v481, 8);
              v483 = v481;
            }
            else
            {
              v152 = __ROL4__(v152, 8);
              v483 = v152;
            }
            *v150 = v483;
            ++v482;
            v150 = (_BYTE *)pcchLength;
          }
          while ( v482 < (int)v154 );
          v152 = v897;
          v481 = v891;
        }
        if ( v154 <= 4 )
        {
          v891 = 0;
          v153 = 0;
          if ( v154 < 4 )
          {
            v152 = v152 >> (8 * (4 - v154)) << (8 * (4 - v154));
            v897 = v152;
          }
        }
        else
        {
          v153 = v481 >> (8 * (8 - v154)) << (8 * (8 - v154));
          v891 = v153;
        }
      }
      pcchLength = v145 >> 3;
      if ( v145 >> 3 )
      {
        v155 = v150 + 7;
        v156 = pcchLength;
        v157 = v151 + 2;
        v158 = v883;
        v159 = v896;
        v160 = WORD2(v1038);
        v899 = 19032;
        dwBytes = 19032;
        v875 = WORD1(v1038);
        v161 = HIWORD(HIDWORD(v1038));
        do
        {
          v162 = v157[1] | ((*v157 | ((*(v157 - 1) | (*(v157 - 2) << 8)) << 8)) << 8);
          v163 = v157[5] | ((v157[4] | ((v157[3] | (v157[2] << 8)) << 8)) << 8);
          pcchLength = (size_t)(v157 + 8);
          v164 = v163 ^ v153;
          v165 = HIDWORD(v1038) ^ v152 ^ v162 ^ (v164 - dwBytes);
          v166 = (__ROR4__(v165, 7) + WORD1(v1038) * __ROR4__(v152 ^ v162 ^ (v164 - dwBytes), 15)) ^ v164;
          v167 = (v160 * __ROR4__(v166 - 1313519016, 9) - __ROR4__(v166, 10)) ^ v165;
          v168 = (__ROL4__(v167, 5) + v161 * __ROL4__(v160 ^ v167, 4)) ^ v166;
          v169 = (HIDWORD(v1038) - (v168 ^ 0xB1B54A58)) ^ v167;
          v170 = (WORD1(v1038) * (v169 - v899) - (v169 >> 6)) ^ v168;
          v171 = (v899 * (v160 ^ __ROR4__(v170, 15))) ^ v169;
          v172 = (v160 * (v161 + __ROR4__(~v171, 3))) ^ v170;
          v173 = (v172 - HIDWORD(v1038) - dwBytes) ^ v171;
          v174 = (v875 * (v173 ^ v161)) ^ __ROR4__(v173, 10) ^ v172;
          v175 = __ROR4__(v174, 3) ^ (v160 * __ROL4__(v899 ^ v174, 6)) ^ v173;
          v176 = (v899 * (__ROR4__(v175, 15) - v161)) ^ v174;
          v177 = (v176 >> 15) ^ (dwBytes * __ROL4__(v176 - v160, 3)) ^ (v176 >> 1) ^ (dwBytes * (v176 ^ v161)) ^ v175;
          v178 = (WORD1(v1038) * (v177 - v160) - (v177 >> 13)) ^ v176;
          v179 = __ROR4__(v178, 11) ^ (v160 * __ROR4__(-1313519016 - v178, 9)) ^ v177;
          v180 = (v179 - v161 + 1313519016) ^ v178;
          v181 = (dwBytes * (v875 ^ v180) - __ROR4__(v180, 7)) ^ v179;
          v182 = (WORD1(v1038) * __ROL4__(v161 ^ v181, 4) - __ROR4__(v181, 16)) ^ v180;
          v183 = (__ROR4__(v182, 4) + v160 * __ROR4__(-1313519016 - v182, 10)) ^ v181;
          v184 = __ROR4__(v183, 9) ^ (v161 * __ROR4__(v183 + 1313519016, 4)) ^ v182;
          v185 = (dwBytes * __ROL4__(HIDWORD(v1038) ^ v184, 8) - __ROL4__(v184, 2)) ^ v183;
          v186 = (WORD1(v1038) * __ROR4__(HIDWORD(v1038) - v185, 11) - __ROR4__(v185, 12)) ^ v184;
          v157 += 8;
          v187 = (v186 >> 8) ^ (v160 * (WORD1(v1038) ^ v186)) ^ v185;
          v897 = v159 ^ v187;
          v159 = v162;
          v188 = v158 ^ HIDWORD(v1038) ^ v186 ^ v187 ^ 0xB1B54A58;
          v158 = v163;
          v891 = v188;
          *(v155 - 4) = v897;
          v897 = __ROR4__(v897, 8);
          *v155 = v891;
          v891 = __ROR4__(v891, 8);
          *(v155 - 5) = v897;
          v897 = __ROR4__(v897, 8);
          *(v155 - 1) = v891;
          v891 = __ROR4__(v891, 8);
          *(v155 - 6) = v897;
          v897 = __ROR4__(v897, 8);
          *(v155 - 2) = v891;
          v891 = __ROR4__(v891, 8);
          *(v155 - 7) = v897;
          *(v155 - 3) = v891;
          v155 += 8;
          v152 = __ROR4__(v897, 8);
          v153 = __ROR4__(v891, 8);
          v897 = v152;
          v891 = v153;
          --v156;
        }
        while ( v156 );
        v147 = v880;
        cx.cx = v954.cx;
        v21 = v919;
        v144 = v879;
        v145 = (unsigned __int64)v888;
      }
      v189 = v910;
      *(_QWORD *)((char *)v910 + v145) = v147;
      v190 = v893;
      v995 = v893;
      lpMem = v189;
      v999 = &qword_180678920;
      v1000 = 8LL;
      v1002 = 160LL;
      v1001 = xmmword_1806787E0;
      v191 = GetProcessHeap();
      v192 = HeapAlloc(v191, 8u, 0x30uLL);
      pdwType = 0LL;
      v193 = v192;
      if ( v192 )
      {
        *v192 = v190;
        v194 = GetProcessHeap();
        v195 = HeapAlloc(v194, 8u, v190);
        pdwType = 0LL;
        if ( !v195 )
          goto LABEL_613;
        *((_QWORD *)v193 + 1) = v195;
        memcpy_0(v195, v910, v190);
        v193[4] = 160;
        v196 = GetProcessHeap();
        v197 = HeapAlloc(v196, 8u, 0xA0uLL);
        pdwType = 0LL;
        if ( !v197 )
          goto LABEL_613;
        *((_QWORD *)v193 + 3) = v197;
        *v197 = xmmword_1806787E0[0];
        v197[1] = xmmword_1806787E0[1];
        v197[2] = xmmword_1806787E0[2];
        v197[3] = xmmword_1806787E0[3];
        v197[4] = xmmword_1806787E0[4];
        v197[5] = xmmword_1806787E0[5];
        v197[6] = xmmword_1806787E0[6];
        v197[7] = xmmword_1806787E0[7];
        v197[8] = xmmword_1806787E0[8];
        v197[9] = xmmword_1806787E0[9];
        v193[8] = 8;
        v198 = GetProcessHeap();
        v199 = HeapAlloc(v198, 8u, 8uLL);
        pdwType = 0LL;
        if ( v199 )
        {
          *((_QWORD *)v193 + 5) = v199;
          v144 = v193;
          *v199 = qword_180678920;
          v200 = 0;
          v193 = 0LL;
        }
        else
        {
LABEL_613:
          v200 = -1073741801;
        }
        if ( v193 )
        {
          v893 = *((_QWORD *)v193 + 1);
          if ( v893 )
          {
            v484 = GetProcessHeap();
            HeapFree(v484, 0, (LPVOID)v893);
            *((_QWORD *)v193 + 1) = 0LL;
          }
          v893 = *((_QWORD *)v193 + 3);
          if ( v893 )
          {
            v485 = GetProcessHeap();
            HeapFree(v485, 0, (LPVOID)v893);
            *((_QWORD *)v193 + 3) = 0LL;
          }
          v893 = *((_QWORD *)v193 + 5);
          if ( v893 )
          {
            v486 = GetProcessHeap();
            HeapFree(v486, 0, (LPVOID)v893);
            *((_QWORD *)v193 + 5) = 0LL;
          }
          v487 = GetProcessHeap();
          HeapFree(v487, 0, v193);
          pdwType = 0LL;
        }
      }
      else
      {
        v200 = -1073741801;
      }
      if ( v200 >= 0 )
      {
        v953 = v144;
        v144 = 0LL;
      }
    }
    else
    {
      v200 = -1073741823;
    }
    v201 = lpMem;
    if ( lpMem )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, v201);
      pdwType = 0LL;
      lpMem = 0LL;
    }
    if ( v144 )
    {
      v488 = (void *)v144[1];
      if ( v488 )
      {
        v489 = GetProcessHeap();
        HeapFree(v489, 0, v488);
        v144[1] = 0LL;
      }
      v490 = (void *)v144[3];
      if ( v490 )
      {
        v491 = GetProcessHeap();
        HeapFree(v491, 0, v490);
        v144[3] = 0LL;
      }
      v492 = (void *)v144[5];
      if ( v492 )
      {
        v493 = GetProcessHeap();
        HeapFree(v493, 0, v492);
        v144[5] = 0LL;
      }
      v494 = GetProcessHeap();
      HeapFree(v494, 0, v144);
      pdwType = 0LL;
    }
  }
  else
  {
    v200 = -1073741811;
  }
  v32 = v200 | 0x10000000;
  v874 = v32;
  if ( v32 < 0 )
    goto LABEL_377;
  v203 = (const void **)v953;
  dwBytes = 4;
  v205 = RtlUIntAdd(4LL, *(unsigned int *)v953, &dwBytes);
  if ( v205 < 0
    || (v205 = RtlUIntAdd(dwBytes, v204, &dwBytes), v205 < 0)
    || (v205 = RtlUIntAdd(dwBytes, *((unsigned int *)v203 + 4), &dwBytes), v205 < 0)
    || (v205 = RtlUIntAdd(dwBytes, v206, &dwBytes), v205 < 0) )
  {
    v207 = v926;
  }
  else
  {
    v205 = RtlUIntAdd(dwBytes, *((unsigned int *)v203 + 8), &dwBytes);
    v207 = v926;
    if ( v205 >= 0 )
      v207 = dwBytes;
    v926 = v207;
  }
  if ( v205 >= 0 )
  {
    v208 = v207;
    v209 = GetProcessHeap();
    v210 = HeapAlloc(v209, 8u, v208);
    pdwType = 0LL;
    v212 = v210;
    if ( v210 )
    {
      v888 = v210;
      *v210 = *(_DWORD *)v203;
      v205 = RtlULongLongAdd(v210, 4LL, &v888, v211);
      if ( v205 >= 0 )
      {
        memcpy_0(v888, v203[1], *(unsigned int *)v203);
        v214 = RtlULongLongAdd(v888, *(unsigned int *)v203, &v888, v213);
        pdwType = 0LL;
        v205 = v214;
        if ( v214 >= 0 )
        {
          v216 = v888;
          *(_DWORD *)v888 = *((_DWORD *)v203 + 4);
          v205 = RtlULongLongAdd(v216, 4LL, &v888, v215);
          if ( v205 >= 0 )
          {
            memcpy_0(v888, v203[3], *((unsigned int *)v203 + 4));
            v218 = RtlULongLongAdd(v888, *((unsigned int *)v203 + 4), &v888, v217);
            pdwType = 0LL;
            v205 = v218;
            if ( v218 >= 0 )
            {
              v220 = v888;
              *(_DWORD *)v888 = *((_DWORD *)v203 + 8);
              v205 = RtlULongLongAdd(v220, 4LL, &v888, v219);
              if ( v205 >= 0 )
              {
                memcpy_0(v888, v203[5], *((unsigned int *)v203 + 8));
                v222 = RtlULongLongAdd(v888, *((unsigned int *)v203 + 8), &v888, v221);
                pdwType = 0LL;
                v205 = v222;
                if ( v222 >= 0 )
                {
                  v901 = v212;
                  v212 = 0LL;
                  dwBytes_4 = v926;
                }
              }
            }
          }
        }
      }
      if ( v212 )
      {
        v495 = GetProcessHeap();
        HeapFree(v495, 0, v212);
        pdwType = 0LL;
      }
    }
    else
    {
      v205 = -1073741801;
    }
  }
  v32 = v205 | 0x10000000;
  v874 = v32;
  if ( v32 < 0 )
    goto LABEL_377;
  v1003 = pdwType;
  v1004 = 0LL;
  v223 = 0;
  v957 = 0;
  v956 = pdwType;
  v927 = 8;
  v224 = RtlUIntAdd(8LL, (unsigned int)v900, &v927);
  v32 = v224 | 0x10000000;
  v874 = v224 | 0x10000000;
  if ( v224 >= 0 )
  {
    v227 = (v927 + 7) & 0xFFFFFFF8;
    if ( v227 < v927 )
    {
      v229 = v941;
      v32 = -1073741675;
      v874 = -1073741675;
    }
    else
    {
      v940 = (v927 + 7) & 0xFFFFFFF8;
      v228 = RtlUIntAdd(v227, v225, &v940);
      v229 = v941;
      v32 = v228;
      v874 = v228;
      if ( v228 >= 0 )
        v229 = v940;
      v941 = v229;
    }
    if ( v32 >= 0 )
    {
      if ( v885 == v226 || (unsigned int)v884 <= 1 )
      {
LABEL_632:
        v32 = -1073741811;
        v874 = -1073741811;
        goto LABEL_633;
      }
      v230 = (unsigned int *)v885;
      v879 = v885;
      while ( 1 )
      {
        v231 = *v230;
        v874 = RtlULongLongAdd(v230, 4LL, &v879, v229);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v874 = RtlULongLongAdd(v879, v231, &v879, v229);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v230 = (unsigned int *)v879;
        if ( v232 != -1 )
        {
          v874 = RtlULongLongAdd(v879, 4LL, &v879, v229);
          v32 = v874;
          if ( v874 >= 0 )
          {
            v234 = v879;
            v956 = v233;
            if ( !v233 )
              v234 = 0LL;
            v1003 = (size_t)v234;
          }
          break;
        }
      }
      if ( v32 >= 0 )
      {
        if ( (unsigned int)v884 > 2 )
        {
          v235 = (unsigned int *)v885;
          v879 = v885;
          do
          {
            v236 = *v235;
            v874 = RtlULongLongAdd(v235, 4LL, &v879, v229);
            v32 = v874;
            if ( v874 < 0 )
              goto LABEL_633;
            v874 = RtlULongLongAdd(v879, v236, &v879, v237);
            v32 = v874;
            if ( v874 < 0 )
              goto LABEL_245;
            v235 = (unsigned int *)v879;
          }
          while ( (unsigned int)(v238 + 1) < 2 );
          v874 = RtlULongLongAdd(v879, 4LL, &v879, v229);
          v32 = v874;
          if ( v874 >= 0 )
          {
            v240 = v879;
            v223 = v239;
            v957 = v239;
            if ( !v239 )
              v240 = 0LL;
            v1004 = v240;
          }
LABEL_245:
          if ( v32 < 0 )
            goto LABEL_633;
          dwBytes = 4;
          v874 = RtlUIntAdd(4LL, (unsigned int)v229, &dwBytes);
          v32 = v874;
          if ( v874 < 0 || (v874 = RtlUIntAdd(dwBytes, v241, &dwBytes), v32 = v874, v874 < 0) )
          {
            pdwType = 0LL;
          }
          else
          {
            v243 = RtlUIntAdd(dwBytes, v242, &dwBytes);
            pdwType = 0LL;
            v874 = v243;
            v32 = v243;
            if ( v243 >= 0 )
            {
              v874 = RtlUIntAdd(dwBytes, v244, &dwBytes);
              v32 = v874;
              if ( v874 >= 0 )
              {
                v32 = RtlUIntAdd(dwBytes, v223, &dwBytes);
                v874 = v32;
                v245 = v942;
                if ( v32 >= 0 )
                  v245 = dwBytes;
                v942 = v245;
                goto LABEL_253;
              }
            }
          }
          v245 = v942;
LABEL_253:
          if ( v32 < 0 )
            goto LABEL_377;
          if ( v245 <= 0x400000 )
          {
            v907 = v245;
            goto LABEL_256;
          }
          v32 = -2147418113;
          goto LABEL_376;
        }
        goto LABEL_632;
      }
    }
  }
LABEL_633:
  pdwType = 0LL;
LABEL_256:
  if ( v32 < 0 )
    goto LABEL_377;
  v246 = v907;
  v247 = GetProcessHeap();
  v248 = (unsigned int *)HeapAlloc(v247, 8u, v246);
  pdwType = 0LL;
  v249 = v248;
  if ( !v248 )
  {
    v32 = -805306345;
    goto LABEL_376;
  }
  v915 = v248;
  if ( !v901 )
  {
    v32 = -2147024809;
    goto LABEL_376;
  }
  v1027[0] = v901;
  v1028 = dwBytes_4;
  v1029 = v907;
  v1027[1] = v248;
  v1030 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v251 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1027);
      v252 = v907;
      v32 = v251 | 0x10000000;
      if ( v251 >= 0 )
        v252 = v1029;
      v907 = v252;
      goto LABEL_264;
    }
  }
  LastError = GetLastError();
  v874 = LastError;
  v32 = LastError;
  if ( LastError > 0 )
  {
    v32 = (unsigned __int16)LastError | 0x80070000;
    v874 = v32;
  }
  v252 = v907;
  if ( v32 >= 0 )
  {
    v32 = -2147467259;
LABEL_264:
    v874 = v32;
  }
  pdwType = 0LL;
  if ( v32 == -805306333 )
  {
    v32 = -2147024774;
    goto LABEL_376;
  }
  if ( v32 < 0 )
    goto LABEL_377;
  v910 = 0LL;
  if ( (unsigned int)v252 < 4 )
  {
    v256 = -1073741762;
LABEL_648:
    v288 = (void **)v882;
    goto LABEL_320;
  }
  v253 = *v249;
  v254 = -1LL;
  dwBytes_4 = *v249;
  v255 = -1LL;
  if ( v249 + 1 >= v249 )
    v255 = (unsigned __int64)(v249 + 1);
  v256 = v249 + 1 < v249 ? 0xC0000095 : 0;
  if ( v249 + 1 < v249 )
  {
LABEL_647:
    pdwType = 0LL;
    goto LABEL_648;
  }
  if ( (int)v252 - 4 < (unsigned int)v253 )
    goto LABEL_646;
  v257 = -1LL;
  if ( v253 + v255 >= v255 )
    v257 = v253 + v255;
  v256 = v253 + v255 < v255 ? 0xC0000095 : 0;
  if ( v253 + v255 < v255 )
  {
    v288 = (void **)v882;
LABEL_669:
    pdwType = 0LL;
    goto LABEL_320;
  }
  v258 = -1;
  if ( (unsigned int)v253 < 0xFFFFFFFC )
    v258 = v253 + 4;
  v256 = (unsigned int)v253 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v253 + 4) < 4 )
    goto LABEL_647;
  if ( (unsigned int)v252 - v258 < 4 )
    goto LABEL_646;
  v259 = *(unsigned int *)v257;
  LODWORD(v900) = *(_DWORD *)v257;
  v260 = -1LL;
  if ( v257 + 4 >= v257 )
    v260 = v257 + 4;
  v256 = v257 + 4 < v257 ? 0xC0000095 : 0;
  v893 = v260;
  if ( v257 + 4 < v257 )
    goto LABEL_647;
  v261 = v258 + 4;
  v262 = -1;
  if ( v258 + 4 >= v258 )
    v262 = v258 + 4;
  v256 = v261 < v258 ? 0xC0000095 : 0;
  if ( v261 < v258 )
    goto LABEL_647;
  if ( (unsigned int)v252 - v262 < (unsigned int)v259 )
    goto LABEL_646;
  if ( v260 + v259 >= v260 )
    v254 = v260 + v259;
  v256 = v260 + v259 < v260 ? 0xC0000095 : 0;
  if ( v260 + v259 < v260 )
    goto LABEL_647;
  v263 = v259 + v262;
  v264 = -1;
  if ( (unsigned int)v259 + v262 >= v262 )
    v264 = v259 + v262;
  v256 = v263 < v262 ? 0xC0000095 : 0;
  if ( v263 < v262 )
    goto LABEL_647;
  if ( (unsigned int)v252 - v264 < 4 )
    goto LABEL_646;
  v265 = *(_DWORD *)v254;
  v266 = -1LL;
  LODWORD(v883) = *(_DWORD *)v254;
  if ( v254 + 4 >= v254 )
    v266 = v254 + 4;
  v256 = v254 + 4 < v254 ? 0xC0000095 : 0;
  pcchLength = v266;
  if ( v254 + 4 < v254 )
    goto LABEL_647;
  v267 = v264 + 4;
  v268 = -1;
  if ( v264 + 4 >= v264 )
    v268 = v264 + 4;
  v256 = v267 < v264 ? 0xC0000095 : 0;
  if ( v267 < v264 )
    goto LABEL_647;
  if ( (unsigned int)v252 - v268 < v265 )
    goto LABEL_646;
  v269 = v265 + v268;
  v270 = -1;
  if ( v265 + v268 >= v268 )
    v270 = v265 + v268;
  v256 = v269 < v268 ? 0xC0000095 : 0;
  if ( v269 < v268 )
    goto LABEL_647;
  if ( (_DWORD)v252 != v270 || (unsigned int)v253 + v265 + (_DWORD)v259 + 12LL != (unsigned int)v252 )
  {
LABEL_646:
    v256 = -1073741762;
    goto LABEL_647;
  }
  v271 = GetProcessHeap();
  v272 = HeapAlloc(v271, 8u, 0x30uLL);
  pdwType = 0LL;
  v273 = v272;
  if ( !v272 )
  {
    v256 = -1073741801;
    goto LABEL_317;
  }
  if ( v255 )
  {
    v274 = dwBytes_4;
    *(_DWORD *)v273 = dwBytes_4;
    v275 = v274;
    v276 = GetProcessHeap();
    v277 = HeapAlloc(v276, 8u, v275);
    pdwType = 0LL;
    if ( !v277 )
      goto LABEL_650;
    v273[1] = v277;
    memcpy_0(v277, (const void *)v255, v275);
    pdwType = 0LL;
  }
  else
  {
    *(_DWORD *)v272 = 0;
    v272[1] = 0LL;
  }
  v278 = (const void *)v893;
  if ( v893 )
  {
    v279 = v900;
    *((_DWORD *)v273 + 4) = v900;
    v280 = v279;
    v281 = GetProcessHeap();
    v282 = HeapAlloc(v281, 8u, v280);
    pdwType = 0LL;
    if ( !v282 )
      goto LABEL_650;
    v273[3] = v282;
    memcpy_0(v282, v278, v280);
    pdwType = 0LL;
  }
  else
  {
    *((_DWORD *)v273 + 4) = 0;
    v273[3] = 0LL;
  }
  v283 = (const void *)pcchLength;
  if ( !pcchLength )
  {
    *((_DWORD *)v273 + 8) = 0;
    v273[5] = 0LL;
    goto LABEL_315;
  }
  v284 = v883;
  *((_DWORD *)v273 + 8) = v883;
  v285 = v284;
  v286 = GetProcessHeap();
  v287 = HeapAlloc(v286, 8u, v285);
  pdwType = 0LL;
  if ( v287 )
  {
    v273[5] = v287;
    memcpy_0(v287, v283, v285);
    pdwType = 0LL;
LABEL_315:
    v910 = v273;
    v256 = 0;
    v273 = 0LL;
    goto LABEL_316;
  }
LABEL_650:
  v256 = -1073741801;
LABEL_316:
  if ( v273 )
  {
    v497 = (void *)v273[1];
    if ( v497 )
    {
      v498 = GetProcessHeap();
      HeapFree(v498, 0, v497);
      v273[1] = 0LL;
    }
    v499 = (void *)v273[3];
    if ( v499 )
    {
      v500 = GetProcessHeap();
      HeapFree(v500, 0, v499);
      v273[3] = 0LL;
    }
    v501 = (void *)v273[5];
    if ( v501 )
    {
      v502 = GetProcessHeap();
      HeapFree(v502, 0, v501);
      v273[5] = 0LL;
    }
    v503 = GetProcessHeap();
    HeapFree(v503, 0, v273);
    pdwType = 0LL;
  }
LABEL_317:
  v288 = (void **)v910;
  v289 = 0LL;
  if ( v256 < 0 )
  {
    v289 = v910;
    v288 = 0LL;
  }
  v882 = v288;
  if ( v289 )
  {
    v504 = (void *)v289[1];
    if ( v504 )
    {
      v505 = GetProcessHeap();
      HeapFree(v505, 0, v504);
      v289[1] = 0LL;
    }
    v506 = (void *)v289[3];
    if ( v506 )
    {
      v507 = GetProcessHeap();
      HeapFree(v507, 0, v506);
      v289[3] = 0LL;
    }
    v508 = (void *)v289[5];
    if ( v508 )
    {
      v509 = GetProcessHeap();
      HeapFree(v509, 0, v508);
      v289[5] = 0LL;
    }
    v510 = GetProcessHeap();
    HeapFree(v510, 0, v289);
    v288 = (void **)v882;
    goto LABEL_669;
  }
LABEL_320:
  v32 = v256 | 0x10000000;
  v874 = v32;
  if ( v32 >= 0 )
  {
    v937 = 0LL;
    v290 = 0LL;
    v989 = 0LL;
    if ( !v288 || (v918 = v288[1]) == 0LL || !*(_DWORD *)v288 )
    {
      v32 = -805306355;
      goto LABEL_376;
    }
    v291 = *(unsigned int *)v288;
    v896 = 0;
    if ( v291 )
    {
      v292 = v291 - 8;
      pcchLength = v292;
      v293 = DirectUI::HAlloc((DirectUI *)v292, v252);
      pdwType = 0LL;
      v879 = v293;
      v295 = (DirectUI *)v293;
      if ( v293 )
      {
        v296 = (unsigned __int8 *)v918;
        LOBYTE(v294) = 0;
        v880 = 0;
        v1038 = 0x7F1137FAB69605ELL;
        v297 = v295;
        v298 = v292 & 7;
        if ( (v292 & 7) != 0 )
        {
          v890 = -1;
          v894 = 0;
          v876 = 0;
          v511 = 0;
          v899 = 0;
          v512 = 0;
          v513 = 56;
          do
          {
            v514 = v296 + 1;
            v515 = *v296;
            v910 = v514;
            if ( v512 >= 4 )
            {
              v516 = v876;
              v511 |= v515 << v513;
            }
            else
            {
              v516 = (v515 << (v513 - 32)) | v876;
              v876 = v516;
            }
            v296 = (unsigned __int8 *)v910;
            ++v512;
            v513 -= 8;
          }
          while ( v512 < (int)v298 );
          v899 = v511;
          v299 = v516 ^ 0x92F65A5;
          v517 = v899 ^ 0x699A899C;
          v894 = v516 ^ 0x92F65A5;
          v890 = v899 ^ 0x699A899C;
          v518 = 0;
          if ( (v292 & 7) != 0 )
          {
            do
            {
              v893 = (SIZE_T)(v297 + 1);
              if ( v518 >= 4 )
              {
                v517 = __ROL4__(v517, 8);
                v519 = v517;
              }
              else
              {
                v299 = __ROL4__(v299, 8);
                v519 = v299;
              }
              *v297 = v519;
              ++v518;
              v297 = (_BYTE *)v893;
            }
            while ( v518 < (int)v298 );
            v299 = v894;
            v517 = v890;
          }
          if ( v298 <= 4 )
          {
            v890 = 0;
            v300 = 0;
            if ( v298 < 4 )
            {
              v299 = v299 >> (8 * (4 - v298)) << (8 * (4 - v298));
              v894 = v299;
            }
          }
          else
          {
            v300 = v517 >> (8 * (8 - v298)) << (8 * (8 - v298));
            v890 = v300;
          }
        }
        else
        {
          v876 = 0;
          v899 = -1;
          v299 = 0;
          v300 = 0;
          v890 = 0;
          v894 = 0;
        }
        v893 = v292 >> 3;
        if ( v292 >> 3 )
        {
          v294 = (void *)HIDWORD(v1038);
          v301 = v297 + 7;
          v302 = v893;
          v303 = v899;
          v304 = v876;
          dwBytes_4 = HIWORD(HIDWORD(v1038));
          v305 = HIWORD(HIDWORD(v1038));
          LODWORD(v883) = WORD2(v1038);
          dwBytes = 24670;
          LODWORD(v900) = WORD1(v1038);
          v306 = v296 + 2;
          do
          {
            v307 = v306[1] | ((*v306 | ((*(v306 - 1) | (*(v306 - 2) << 8)) << 8)) << 8);
            v308 = v307 ^ v299;
            v309 = v306[4] | ((v306[3] | (v306[2] << 8)) << 8);
            v310 = v306[5];
            v893 = (SIZE_T)(v306 + 8);
            v311 = v310 | (v309 << 8);
            v312 = v308 ^ v311 ^ v300 ^ (unsigned int)v294 ^ 0xAB69605E;
            v313 = (__ROL4__(v312, 10) + v883 * __ROL4__(v312 + 1419157410, 5)) ^ v308;
            v314 = (WORD1(v1038) * __ROR4__((_DWORD)v294 + v313, 9) - __ROL4__(v313, 2)) ^ v312;
            v315 = (dwBytes * (v314 - v883) - (v314 >> 13)) ^ v313;
            v316 = (v305 * __ROL4__(v315 ^ WORD1(v1038), 6) - __ROL4__(v315, 2)) ^ v314;
            v317 = ((_DWORD)v294 - (v316 ^ 0xAB69605E)) ^ v315;
            v318 = (v900 * (v317 ^ v883)) ^ __ROR4__(v317, 6) ^ v316;
            v319 = (__ROL4__(v318, 2) + dwBytes * __ROR4__((_DWORD)v294 + v318, 15)) ^ v317;
            v320 = (v305 * __ROR4__(v319 + 1419157410, 14) - __ROL4__(v319, 8)) ^ v318;
            v321 = __ROR4__(v320, 10) ^ (v883 * __ROR4__(v320 ^ 0xAB69605E, 12)) ^ v319;
            v322 = (v321 >> 10) ^ (WORD1(v1038) * (v321 ^ v305)) ^ v320;
            v323 = (v305 * (dwBytes + __ROR4__(~v322, 5))) ^ v321;
            v324 = v322 ^ (v323 - v305) ^ 0xAB69605E;
            v325 = ((v324 >> 2) + v883 * __ROL4__(v324 ^ v305, 2)) ^ v323;
            v326 = (__ROL4__(v325, 7) + WORD1(v1038) * __ROR4__(v325 - (_DWORD)v294, 6)) ^ v324;
            v327 = (dwBytes * (v326 ^ v883) + __ROR4__(v326, 9)) ^ v325;
            v328 = (__ROL4__(v327, 7) + v305 * __ROL4__(v327 ^ WORD1(v1038), 5)) ^ v326;
            v329 = v327 ^ v328 ^ (unsigned int)v294 ^ 0xAB69605E;
            v330 = (v883 * (__ROR4__(v329, 3) - WORD1(v1038))) ^ v328;
            v331 = (dwBytes * __ROR4__(v330 - (_DWORD)v294, 1) - __ROR4__(v330, 6)) ^ v329;
            v332 = (__ROL4__(v331, 14) + v305 * __ROL4__(v331 - 1419157410, 3)) ^ v330;
            v333 = (v883 * __ROL4__(v332 - 1419157410, 15) - __ROR4__(v332, 14)) ^ v331;
            v334 = (v333 >> 3) ^ (WORD1(v1038) * (dwBytes ^ v333)) ^ v332;
            v890 = v303 ^ v334;
            v303 = v311;
            v335 = v304 ^ __ROL4__(v334, 2) ^ (dwBytes * __ROL4__(v334 ^ (unsigned int)v294, 4));
            v304 = v307;
            v336 = v335 ^ v333;
            v306 = (unsigned __int8 *)v893;
            v894 = v336;
            *(v301 - 4) = v336;
            v894 = __ROR4__(v894, 8);
            *v301 = v890;
            v301 += 8;
            v890 = __ROR4__(v890, 8);
            *(v301 - 13) = v894;
            v894 = __ROR4__(v894, 8);
            *(v301 - 9) = v890;
            v890 = __ROR4__(v890, 8);
            *(v301 - 14) = v894;
            v894 = __ROR4__(v894, 8);
            *(v301 - 10) = v890;
            v890 = __ROR4__(v890, 8);
            *(v301 - 15) = v894;
            *(v301 - 11) = v890;
            v299 = __ROR4__(v894, 8);
            v300 = __ROR4__(v890, 8);
            v894 = v299;
            v890 = v300;
            --v302;
          }
          while ( v302 );
          LOBYTE(v294) = v880;
          cx.cx = v954.cx;
          v21 = v919;
          v292 = pcchLength;
          v295 = (DirectUI *)v879;
        }
        pdwType = 0LL;
        for ( i = 0LL; i < v292; ++i )
          LOBYTE(v294) = *((_BYTE *)v295 + i) ^ (unsigned __int8)v294;
        if ( (unsigned __int8)v294 == *(_QWORD *)((char *)v918 + v292) )
        {
          v290 = v295;
          v937 = v295;
          v989 = v292;
          v295 = 0LL;
          v338 = v896;
        }
        else
        {
          v290 = v937;
          v338 = -1073425151;
        }
        if ( v295 )
        {
          DirectUI::HFree(v295, v294);
          v290 = v937;
          pdwType = 0LL;
        }
        if ( v338 >= 0 )
        {
          v339 = (unsigned int)v989;
          v340 = (int *)v290;
          v886 = (size_t)v290;
          v32 = 0x10000000;
          v290 = 0LL;
          v928 = v989;
          v937 = 0LL;
          goto LABEL_340;
        }
      }
      else
      {
        v290 = v937;
      }
    }
    v339 = v928;
    v32 = -805306367;
    v340 = (int *)v886;
LABEL_340:
    v874 = v32;
    if ( v290 )
    {
      v520 = GetProcessHeap();
      HeapFree(v520, 0, v290);
      v339 = v928;
      pdwType = 0LL;
      v937 = 0LL;
    }
    if ( v32 < 0 )
      goto LABEL_377;
    dwBytes = 0;
    v879 = v340;
    if ( (unsigned int)v339 >= 4 )
    {
      v896 = *v340;
      v341 = RtlULongLongAdd(v340, 4LL, &v879, v339);
      if ( v341 < 0 )
        goto LABEL_375;
      v341 = RtlUIntAdd(0LL, 4LL, &dwBytes);
      if ( v341 < 0 )
        goto LABEL_375;
      if ( (unsigned int)v342 - dwBytes >= 4 )
      {
        v341 = RtlULongLongAdd(v879, 4LL, &v879, v342);
        if ( v341 < 0 )
          goto LABEL_375;
        v341 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
        if ( v341 < 0 )
          goto LABEL_375;
        if ( v343 - dwBytes >= v344 )
        {
          v341 = RtlUIntAdd(dwBytes, v344, &dwBytes);
          if ( v341 < 0 )
            goto LABEL_375;
          v347 = v879;
          v348 = (unsigned int)v346;
          if ( v886 + v345 >= (unsigned __int64)v879 + v346 && v345 + v886 - (unsigned __int64)v879 - v346 < 8 )
          {
            LODWORD(v883) = pdwType;
            v349 = (void *)pdwType;
            v879 = (void *)pdwType;
            v341 = pdwType;
            if ( !v347 )
            {
LABEL_367:
              if ( (_DWORD)v346 )
              {
                v357 = GetProcessHeap();
                v349 = HeapAlloc(v357, 8u, v348);
                pdwType = 0LL;
                v879 = v349;
                if ( !v349 )
                {
                  v341 = -1073741801;
                  goto LABEL_373;
                }
                v341 = 0;
              }
              if ( v347 )
              {
                memcpy_0(v349, v347, v348);
                v349 = v879;
                pdwType = 0LL;
              }
              v917 = v349;
              v916 = __PAIR64__(v348, v883);
LABEL_373:
              if ( v341 < 0 || v896 == (_DWORD)v916 )
                goto LABEL_375;
              goto LABEL_692;
            }
            v341 = RtlULongLongAdd(v347, (unsigned int)v346, &v893, v347);
            if ( v341 < 0 )
              goto LABEL_373;
            v351 = v893;
            if ( (unsigned __int64)v347 < v893 )
            {
              while ( 1 )
              {
                v341 = RtlULongLongAdd(v350, 4LL, &v893, v350);
                if ( v341 < 0 )
                  break;
                if ( v893 > v353 )
                  goto LABEL_689;
                v354 = RtlUIntAdd(4LL, *v352, &v900);
                v341 = v354;
                if ( v354 >= 0 )
                  v356 = v900;
                v958 = v356;
                if ( v354 < 0 )
                  break;
                v341 = RtlULongLongAdd(v355, v356, &pcchLength, v355);
                if ( v341 < 0 )
                  break;
                v350 = pcchLength;
                if ( pcchLength > v351 )
                  goto LABEL_689;
                LODWORD(v883) = v883 + 1;
                if ( pcchLength >= v351 )
                {
                  LODWORD(v346) = v348;
                  goto LABEL_365;
                }
              }
              pdwType = 0LL;
              goto LABEL_373;
            }
LABEL_365:
            if ( v350 == v351 )
            {
              v349 = v879;
              pdwType = 0LL;
              goto LABEL_367;
            }
LABEL_689:
            v341 = -1073741811;
            pdwType = 0LL;
LABEL_375:
            v32 = v341 | 0x10000000;
LABEL_376:
            v874 = v32;
            goto LABEL_377;
          }
        }
      }
    }
LABEL_692:
    v341 = -1073741762;
    goto LABEL_375;
  }
LABEL_377:
  v358 = v887;
  if ( v887 )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
    pdwType = 0LL;
  }
  v360 = v953;
  if ( v953 )
  {
    v361 = (void *)*((_QWORD *)v953 + 1);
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
    pdwType = 0LL;
    v953 = 0LL;
  }
  v368 = v901;
  if ( v901 )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    pdwType = 0LL;
  }
  v370 = v915;
  if ( v915 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v370);
    pdwType = 0LL;
  }
  v372 = v882;
  if ( v882 )
  {
    v373 = (void *)*((_QWORD *)v882 + 1);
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
    pdwType = 0LL;
  }
  v380 = (void *)v886;
  if ( v886 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v380);
    pdwType = 0LL;
  }
  if ( v32 < 0 )
    goto LABEL_484;
  if ( !(_DWORD)v916 )
    goto LABEL_693;
  if ( v917 == (LPVOID)pdwType || (unsigned int)v916 <= (unsigned int)pdwType )
  {
    v32 = -1073741811;
    v874 = -1073741811;
  }
  else
  {
    v915 = v917;
    v874 = RtlULongLongAdd(v917, 4LL, &v915, *(unsigned int *)v917);
    v32 = v874;
    if ( v874 < 0 )
    {
      v382 = v959;
      v383 = v1006;
    }
    else
    {
      v383 = (int *)v915;
      v959 = v382;
      if ( !v382 )
        v383 = (int *)pdwType;
      v1006 = v383;
    }
    if ( v874 < 0 )
      goto LABEL_484;
    if ( v382 != 4 )
      goto LABEL_550;
    v920 = *v383;
  }
  if ( v32 < 0 )
    goto LABEL_484;
  v32 = v920;
  if ( v920 == -805306333 )
    v32 = -2147024774;
  v874 = v32;
  v920 = v32;
  if ( v32 != -2147024774 && v32 < 0 )
    goto LABEL_484;
  if ( (_DWORD)v916 != 6 )
  {
LABEL_693:
    v32 = -1073425151;
    goto LABEL_483;
  }
  if ( v917 == (LPVOID)pdwType )
  {
    v32 = -1073741811;
    v874 = -1073741811;
  }
  else
  {
    v384 = v917;
    v385 = (unsigned int)pdwType;
    v879 = v917;
    do
    {
      v874 = RtlULongLongAdd(v384, 4LL, &v879, v385);
      v32 = v874;
      if ( v874 < 0 )
        goto LABEL_697;
      v874 = RtlULongLongAdd(v879, v387, &v879, v386);
      v32 = v874;
      if ( v874 < 0 )
        goto LABEL_697;
      v384 = v879;
      v385 = (unsigned int)(v388 + 1);
    }
    while ( !(_DWORD)v385 );
    v874 = RtlULongLongAdd(v879, 4LL, &v879, *(unsigned int *)v879);
    v32 = v874;
    if ( v874 < 0 )
    {
LABEL_697:
      v389 = v960;
      v390 = v1007;
      goto LABEL_427;
    }
    v390 = v879;
    v960 = v389;
    if ( !v389 )
      v390 = (_QWORD *)pdwType;
    v1007 = v390;
LABEL_427:
    if ( v32 < 0 )
      goto LABEL_484;
    if ( v389 != 8 )
      goto LABEL_550;
    v1012 = *v390;
  }
  if ( v32 < 0 )
    goto LABEL_484;
  if ( v917 != (LPVOID)pdwType )
  {
    v391 = v917;
    v392 = (unsigned int)pdwType;
    v879 = v917;
    do
    {
      v874 = RtlULongLongAdd(v391, 4LL, &v879, v392);
      v32 = v874;
      if ( v874 < 0 )
        goto LABEL_699;
      v874 = RtlULongLongAdd(v879, v394, &v879, v393);
      v32 = v874;
      if ( v874 < 0 )
        goto LABEL_699;
      v391 = v879;
      v392 = (unsigned int)(v395 + 1);
    }
    while ( (unsigned int)v392 < 2 );
    v874 = RtlULongLongAdd(v879, 4LL, &v879, *(unsigned int *)v879);
    v32 = v874;
    if ( v874 < 0 )
    {
LABEL_699:
      v396 = v961;
      v397 = v1008;
      goto LABEL_440;
    }
    v397 = v879;
    v961 = v396;
    if ( !v396 )
      v397 = (_DWORD *)pdwType;
    v1008 = v397;
LABEL_440:
    if ( v32 < 0 )
      goto LABEL_484;
    if ( v396 == 4 )
    {
      v965 = *v397;
      goto LABEL_443;
    }
LABEL_550:
    v32 = -1073741789;
    goto LABEL_483;
  }
  v32 = -1073741811;
  v874 = -1073741811;
LABEL_443:
  if ( v32 >= 0 )
  {
    if ( v917 != (LPVOID)pdwType )
    {
      v398 = v917;
      v399 = (unsigned int)pdwType;
      v879 = v917;
      while ( 1 )
      {
        v874 = RtlULongLongAdd(v398, 4LL, &v879, v399);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v874 = RtlULongLongAdd(v879, v401, &v879, v400);
        v32 = v874;
        if ( v874 < 0 )
          break;
        v398 = v879;
        v399 = (unsigned int)(v402 + 1);
        if ( (unsigned int)v399 >= 3 )
        {
          v874 = RtlULongLongAdd(v879, 4LL, &v879, v399);
          v32 = v874;
          if ( v874 >= 0 )
          {
            v404 = v879;
            v962 = v403;
            if ( !v403 )
              v404 = 0LL;
            v1009 = v404;
          }
          break;
        }
      }
      if ( v32 < 0 )
        goto LABEL_706;
      v405 = (unsigned int *)v917;
      v406 = 0LL;
      v879 = v917;
      do
      {
        v407 = *v405;
        v874 = RtlULongLongAdd(v405, 4LL, &v879, v406);
        v32 = v874;
        if ( v874 < 0 )
          goto LABEL_702;
        v874 = RtlULongLongAdd(v879, v407, &v879, v408);
        v32 = v874;
        if ( v874 < 0 )
          goto LABEL_702;
        v405 = (unsigned int *)v879;
        v406 = (unsigned int)(v409 + 1);
      }
      while ( (unsigned int)v406 < 4 );
      v874 = RtlULongLongAdd(v879, 4LL, &v879, *(unsigned int *)v879);
      v32 = v874;
      if ( v874 < 0 )
      {
LABEL_702:
        v410 = v963;
        v411 = v1010;
        goto LABEL_462;
      }
      v411 = (unsigned int *)v879;
      v963 = v410;
      if ( !v410 )
        v411 = 0LL;
      v1010 = v411;
LABEL_462:
      if ( v32 < 0 )
      {
        v412 = v978;
      }
      else
      {
        if ( v410 != 4 )
          goto LABEL_703;
        v412 = *v411;
        v978 = *v411;
      }
      if ( v32 < 0 )
        goto LABEL_706;
      v413 = (unsigned int *)v917;
      v414 = 0LL;
      v879 = v917;
      do
      {
        v415 = *v413;
        v874 = RtlULongLongAdd(v413, 4LL, &v879, v414);
        v32 = v874;
        if ( v874 < 0 )
          goto LABEL_708;
        v874 = RtlULongLongAdd(v879, v415, &v879, v416);
        v32 = v874;
        if ( v874 < 0 )
          goto LABEL_708;
        v413 = (unsigned int *)v879;
        v414 = (unsigned int)(v419 + 1);
      }
      while ( (unsigned int)v414 < 5 );
      v874 = RtlULongLongAdd(v879, 4LL, &v879, *(unsigned int *)v879);
      v32 = v874;
      if ( v874 < 0 )
      {
LABEL_708:
        v420 = v964;
        v421 = v1011;
        goto LABEL_474;
      }
      v421 = v879;
      v964 = v420;
      if ( !v420 )
        v421 = 0LL;
      v1011 = v421;
LABEL_474:
      if ( v32 < 0 )
      {
        v422 = v943;
LABEL_477:
        if ( v32 >= 0 )
        {
          if ( v993 == v1012 )
          {
            v948 = v965;
            v947 = v412;
            v929 = v422;
            if ( v412 <= 4 && v417 <= 4 )
            {
              memcpy_0(v21, v418, v417);
              pdwType = 0LL;
              if ( v920 )
                v32 = v920;
              goto LABEL_483;
            }
            v32 = -2147024774;
          }
          else
          {
            v32 = -1073425151;
          }
          goto LABEL_705;
        }
LABEL_706:
        pdwType = 0LL;
        goto LABEL_484;
      }
      if ( v420 == 4 )
      {
        v422 = *v421;
        v943 = *v421;
        goto LABEL_477;
      }
LABEL_703:
      v32 = -1073741789;
LABEL_705:
      v874 = v32;
      goto LABEL_706;
    }
    v32 = -1073741811;
LABEL_483:
    v874 = v32;
  }
LABEL_484:
  v22 = (void *)v881;
LABEL_485:
  v884 = 0LL;
  v423 = v885;
  if ( v885 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    pdwType = 0LL;
    v885 = 0LL;
  }
  v916 = 0LL;
  v425 = v917;
  if ( v917 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
    pdwType = 0LL;
    v917 = 0LL;
  }
  if ( v22 )
  {
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v22);
    pdwType = 0LL;
  }
  v428 = (void *)v911;
  if ( v911 )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v428);
    pdwType = 0LL;
  }
  if ( v32 >= 0 )
  {
    if ( v929 == (_DWORD)pdwType )
    {
LABEL_495:
      v430 = v21;
      v431 = v948;
      v21 = (void *)pdwType;
      v5 = hdca;
      v18 = v949;
      v4 = v992;
      v950 = v430;
      v1025 = v947;
      goto LABEL_496;
    }
    v882 = (LPVOID)pdwType;
    v902 = 0LL;
    v903 = 0LL;
    v521 = (void *)pdwType;
    v951 = 0LL;
    v952 = 0LL;
    v1013 = &unk_180678880;
    v936 = pdwType;
    v988 = 160LL;
    v522 = GetProcessHeap();
    v523 = HeapAlloc(v522, 8u, 0xA0uLL);
    pdwType = 0LL;
    v893 = (SIZE_T)v523;
    v524 = v523;
    if ( !v523 )
    {
      v528 = v521;
      goto LABEL_1122;
    }
    memcpy_0(v523, v1013, v988);
    v525 = (unsigned int)v988;
    v887 = v524;
    v1014 = &unk_1806787D0;
    v985 = 8LL;
    v526 = GetProcessHeap();
    v527 = HeapAlloc(v526, 8u, 8uLL);
    pdwType = 0LL;
    v911 = (SIZE_T)v527;
    v528 = v527;
    if ( !v527 )
      goto LABEL_758;
    memcpy_0(v527, v1014, v985);
    pcchLength = v985;
    v882 = v528;
    v1015 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes_4) < 0
      || (v930 = dwBytes_4, (int)RtlUIntAdd(0LL, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v529, (unsigned int)v525, &dwBytes_4) < 0
      || (v930 = dwBytes_4, (int)RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v531, v530, &dwBytes_4) < 0
      || (v930 = dwBytes_4, (int)RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v532, (unsigned int)(pdwType + 8), &dwBytes_4) < 0
      || (v930 = dwBytes_4, v533 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v534 | v533) < 0) )
    {
      v521 = v887;
      goto LABEL_1122;
    }
    HIDWORD(v902) = dwBytes;
    v535 = dwBytes;
    v536 = GetProcessHeap();
    v537 = HeapAlloc(v536, 8u, v535);
    pdwType = 0LL;
    if ( !v537 )
      goto LABEL_758;
    v903 = v537;
    LODWORD(v902) = 0;
    v972 = 4;
    if ( (int)RtlULongLongAdd(v537, 4LL, &v905, v537) < 0 || v538 + 2 > (unsigned int *)((char *)v538 + HIDWORD(v902)) )
      goto LABEL_758;
    v540 = v905;
    *v538 = v539;
    *v540 = v972;
    v541 = (unsigned int)(v902 + 1);
    LODWORD(v902) = v902 + 1;
    if ( (_DWORD)v525 )
    {
      if ( v903 == (void *)pdwType )
      {
        if ( (int)RtlUIntAdd(v539, (unsigned int)v525, &dwBytes_4) < 0 )
          goto LABEL_758;
        v980 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v902), dwBytes_4, (char *)&v902 + 4) < 0 )
          goto LABEL_758;
        v541 = (unsigned int)(v902 + 1);
        LODWORD(v902) = v902 + 1;
        goto LABEL_739;
      }
      v542 = (unsigned int *)v903;
      v901 = v903;
      if ( (_DWORD)v541 )
      {
        while ( (int)RtlUIntAdd(4LL, *v542, &dwBytes_4) >= 0 )
        {
          v980 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v544, dwBytes_4, &v901, v543) < 0 )
            break;
          v542 = (unsigned int *)v901;
          if ( v545 + 1 >= (unsigned int)v541 )
            goto LABEL_733;
        }
        goto LABEL_736;
      }
LABEL_733:
      v546 = RtlULongLongAdd(v542, 4LL, &v905, v541);
      pdwType = 0LL;
      v548 = v546;
      if ( v546 < 0 || (char *)v547 + v525 + 4 > (char *)v903 + HIDWORD(v902) )
        goto LABEL_758;
      v549 = (const void *)v893;
      v550 = v905;
      *v547 = v525;
      memcpy_0(v550, v549, v525);
      v541 = (unsigned int)(v902 + 1);
      pdwType = 0LL;
      LODWORD(v902) = v902 + 1;
      v539 = 4;
    }
    else
    {
      v548 = -1073741811;
    }
    if ( v548 < 0 )
      goto LABEL_758;
LABEL_739:
    if ( (_DWORD)pcchLength )
    {
      if ( !v903 )
      {
        v551 = RtlUIntAdd(v539, (unsigned int)pcchLength, &dwBytes_4);
        pdwType = 0LL;
        if ( v551 < 0 )
          goto LABEL_758;
        v968 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v902), dwBytes_4, (char *)&v902 + 4) < 0 )
          goto LABEL_758;
        v541 = (unsigned int)(v902 + 1);
        LODWORD(v902) = v902 + 1;
LABEL_755:
        v1016 = v1015;
        if ( v903 == (void *)pdwType )
        {
          if ( (int)RtlUIntAdd(v552, 8LL, &dwBytes_4) < 0 )
            goto LABEL_758;
          v969 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v902), dwBytes_4, (char *)&v902 + 4) < 0 )
            goto LABEL_758;
LABEL_766:
          LODWORD(v902) = v902 + 1;
          if ( (int)RtlUIntAdd(v562, v562, &dwBytes_4) >= 0 )
          {
            v971 = dwBytes_4;
            if ( (int)RtlUIntAdd(v570, 8LL, &v900) >= 0 )
            {
              v971 = v900;
              if ( (int)RtlUIntAdd(v571, (unsigned int)v900, &dwBytes_4) >= 0 )
              {
                LODWORD(v881) = dwBytes_4;
                dwBytes_4 = pdwType;
                v879 = (void *)pdwType;
                dwBytes = pdwType;
                v955 = (LPVOID)pdwType;
                v918 = (void *)pdwType;
                pcchLength = pdwType;
                v908 = pdwType;
                v888 = (void *)pdwType;
                v910 = (void *)pdwType;
                v933 = pdwType;
                v983 = __rdtsc();
                v914 = 8;
                v575 = RtlUIntAdd(8LL, HIDWORD(v902), &v914);
                if ( v575 < 0 )
                  goto LABEL_781;
                v576 = (v914 + 7) & 0xFFFFFFF8;
                if ( v576 < v914 )
                {
                  v575 = -1073741675;
                  goto LABEL_781;
                }
                v914 = (v914 + 7) & 0xFFFFFFF8;
                v577 = v576;
                v578 = GetProcessHeap();
                v579 = (char *)HeapAlloc(v578, 8u, v577);
                pdwType = 0LL;
                v580 = v579;
                if ( v579 )
                {
                  v886 = (size_t)v579;
                  *(_DWORD *)v579 = v902;
                  v575 = RtlULongLongAdd(v579, 4LL, &v886, 4LL);
                  if ( v575 < 0
                    || (v582 = v886,
                        *(_DWORD *)v886 = HIDWORD(v902),
                        v575 = RtlULongLongAdd(v582, (unsigned int)v581, &v886, v581),
                        v575 < 0) )
                  {
                    v574 = v879;
                    v573 = dwBytes;
                  }
                  else
                  {
                    *(_QWORD *)&v580[v914 - 8] = v983;
                    memcpy_0((void *)v886, v903, HIDWORD(v902));
                    v573 = v914;
                    pdwType = 0LL;
                    v574 = v580;
                    v879 = v580;
                    v580 = 0LL;
                    dwBytes = v914;
                  }
                  if ( !v580 )
                  {
LABEL_781:
                    v584 = v575 | 0x10000000;
                    if ( v584 < 0 )
                      goto LABEL_1077;
                    v1018 = (__int64 *)pdwType;
                    v585 = (_QWORD *)pdwType;
                    v1019 = pdwType;
                    v1020 = (_OWORD *)pdwType;
                    v1021 = pdwType;
                    v981 = (LPVOID)pdwType;
                    v1017 = (char *)pdwType;
                    v911 = pdwType;
                    if ( !v574 )
                    {
                      v586 = -1073741811;
LABEL_838:
                      v584 = v586 | 0x10000000;
                      if ( v584 < 0 )
                        goto LABEL_1077;
                      v661 = (const void **)v955;
                      dwBytes = 4;
                      v663 = RtlUIntAdd(4LL, *(unsigned int *)v955, &dwBytes);
                      if ( v663 < 0
                        || (v663 = RtlUIntAdd(dwBytes, v662, &dwBytes), v663 < 0)
                        || (v663 = RtlUIntAdd(dwBytes, *((unsigned int *)v661 + 4), &dwBytes), v663 < 0)
                        || (v663 = RtlUIntAdd(dwBytes, v664, &dwBytes), v663 < 0) )
                      {
                        v665 = v931;
                      }
                      else
                      {
                        v663 = RtlUIntAdd(dwBytes, *((unsigned int *)v661 + 8), &dwBytes);
                        v665 = v931;
                        if ( v663 >= 0 )
                          v665 = dwBytes;
                        v931 = v665;
                      }
                      if ( v663 >= 0 )
                      {
                        v666 = v665;
                        v667 = GetProcessHeap();
                        v668 = HeapAlloc(v667, 8u, v666);
                        pdwType = 0LL;
                        v670 = v668;
                        if ( v668 )
                        {
                          *v668 = *(_DWORD *)v661;
                          v900 = (SIZE_T)v668;
                          v663 = RtlULongLongAdd(v668, 4LL, &v900, v669);
                          if ( v663 >= 0 )
                          {
                            memcpy_0((void *)v900, v661[1], *(unsigned int *)v661);
                            v672 = RtlULongLongAdd(v900, *(unsigned int *)v661, &v900, v671);
                            pdwType = 0LL;
                            v663 = v672;
                            if ( v672 >= 0 )
                            {
                              v674 = v900;
                              *(_DWORD *)v900 = *((_DWORD *)v661 + 4);
                              v663 = RtlULongLongAdd(v674, 4LL, &v900, v673);
                              if ( v663 >= 0 )
                              {
                                memcpy_0((void *)v900, v661[3], *((unsigned int *)v661 + 4));
                                v676 = RtlULongLongAdd(v900, *((unsigned int *)v661 + 4), &v900, v675);
                                pdwType = 0LL;
                                v663 = v676;
                                if ( v676 >= 0 )
                                {
                                  v678 = v900;
                                  *(_DWORD *)v900 = *((_DWORD *)v661 + 8);
                                  v663 = RtlULongLongAdd(v678, 4LL, &v900, v677);
                                  if ( v663 >= 0 )
                                  {
                                    memcpy_0((void *)v900, v661[5], *((unsigned int *)v661 + 8));
                                    v680 = RtlULongLongAdd(v900, *((unsigned int *)v661 + 8), &v900, v679);
                                    pdwType = 0LL;
                                    v663 = v680;
                                    if ( v680 >= 0 )
                                    {
                                      v918 = v670;
                                      v670 = 0LL;
                                      dwBytes_4 = v931;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v670 )
                          {
                            v681 = GetProcessHeap();
                            HeapFree(v681, 0, v670);
                            pdwType = 0LL;
                          }
                        }
                        else
                        {
                          v663 = -1073741801;
                        }
                      }
                      v584 = v663 | 0x10000000;
                      if ( v584 < 0 )
                        goto LABEL_1077;
                      v1022 = pdwType;
                      v974 = pdwType;
                      v682 = pdwType;
                      v1023 = pdwType;
                      v970 = pdwType;
                      v932 = 8;
                      v683 = RtlUIntAdd(8LL, (unsigned int)v881, &v932);
                      v584 = v685 | v683;
                      if ( (v685 | v683) >= 0 )
                      {
                        v686 = (v932 + 7) & 0xFFFFFFF8;
                        if ( v686 >= v932 )
                        {
                          v944 = (v932 + 7) & 0xFFFFFFF8;
                          v688 = RtlUIntAdd(v686, v684, &v944);
                          v687 = v945;
                          v584 = v688;
                          if ( v688 >= 0 )
                            v687 = v944;
                          v945 = v687;
                        }
                        else
                        {
                          v687 = v945;
                          v584 = -1073741675;
                        }
                        if ( v584 < 0 )
                          goto LABEL_1077;
                        if ( v903 == (void *)pdwType || (unsigned int)v902 <= 1 )
                          goto LABEL_877;
                        v689 = (unsigned int *)v903;
                        v1038 = (unsigned __int64)v903;
                        do
                        {
                          v690 = *v689;
                          v584 = RtlULongLongAdd(v689, 4LL, &v1038, v687);
                          if ( v584 < 0 )
                            goto LABEL_878;
                          v584 = RtlULongLongAdd(v1038, v690, &v1038, v687);
                          if ( v584 < 0 )
                            goto LABEL_878;
                          v689 = (unsigned int *)v1038;
                        }
                        while ( v691 == -1 );
                        v584 = RtlULongLongAdd(v1038, 4LL, &v1038, v687);
                        if ( v584 < 0 )
                        {
LABEL_878:
                          pdwType = 0LL;
                          goto LABEL_879;
                        }
                        v693 = v1038;
                        v974 = v692;
                        if ( !v692 )
                          v693 = 0LL;
                        pdwType = 0LL;
                        v1022 = v693;
LABEL_879:
                        if ( v584 < 0 )
                          goto LABEL_1077;
                        if ( (unsigned int)v902 <= 2 )
                        {
LABEL_877:
                          v584 = -1073741811;
                        }
                        else
                        {
                          v694 = (unsigned int *)v903;
                          v1038 = (unsigned __int64)v903;
                          do
                          {
                            v695 = *v694;
                            v584 = RtlULongLongAdd(v694, 4LL, &v1038, v687);
                            if ( v584 < 0 )
                              goto LABEL_889;
                            v584 = RtlULongLongAdd(v1038, v695, &v1038, v687);
                            if ( v584 < 0 )
                              goto LABEL_889;
                            v694 = (unsigned int *)v1038;
                          }
                          while ( (unsigned int)(v696 + 1) < 2 );
                          v584 = RtlULongLongAdd(v1038, 4LL, &v1038, v687);
                          if ( v584 < 0 )
                          {
LABEL_889:
                            pdwType = 0LL;
                            goto LABEL_890;
                          }
                          v698 = v1038;
                          v682 = v697;
                          v970 = v697;
                          if ( !v697 )
                            v698 = 0LL;
                          pdwType = 0LL;
                          v1023 = v698;
LABEL_890:
                          if ( v584 < 0 )
                            goto LABEL_1077;
                          dwBytes = 4;
                          v584 = RtlUIntAdd(4LL, (unsigned int)v687, &dwBytes);
                          if ( v584 < 0
                            || (v584 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v584 < 0)
                            || (v584 = RtlUIntAdd(dwBytes, v699, &dwBytes), v584 < 0)
                            || (v584 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v584 < 0) )
                          {
                            v700 = v946;
                          }
                          else
                          {
                            v584 = RtlUIntAdd(dwBytes, v682, &dwBytes);
                            v700 = v946;
                            if ( v584 >= 0 )
                              v700 = dwBytes;
                            v946 = v700;
                          }
                          if ( v584 < 0 )
                            goto LABEL_1077;
                          if ( v700 > 0x400000 )
                          {
                            v584 = -2147418113;
                            goto LABEL_1077;
                          }
                          v908 = v700;
                        }
                      }
                      if ( v584 < 0 )
                        goto LABEL_1077;
                      v701 = v908;
                      v702 = GetProcessHeap();
                      v703 = HeapAlloc(v702, 8u, v701);
                      pdwType = 0LL;
                      v704 = v703;
                      if ( !v703 )
                      {
                        v584 = -805306345;
                        goto LABEL_1077;
                      }
                      pcchLength = (size_t)v703;
                      if ( !v918 )
                      {
                        v584 = -2147024809;
                        goto LABEL_1077;
                      }
                      v1031[0] = v918;
                      v1032 = dwBytes_4;
                      v1033 = v908;
                      v1031[1] = v703;
                      v1034 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v705 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v706 = ((__int64 (__fastcall *)(__int64, _QWORD *))v705)(134LL, v1031);
                        v707 = v908;
                        v584 = v706 | 0x10000000;
                        if ( v706 >= 0 )
                          v707 = v1033;
                        v908 = v707;
                      }
                      else
                      {
                        v708 = GetLastError();
                        v584 = v708;
                        if ( v708 > 0 )
                          v584 = (unsigned __int16)v708 | 0x80070000;
                        if ( v584 >= 0 )
                          v584 = -2147467259;
                        v707 = v908;
                      }
                      pdwType = 0LL;
                      if ( v584 == -805306333 )
                      {
                        v584 = -2147024774;
                        goto LABEL_1077;
                      }
                      if ( v584 < 0 )
                      {
LABEL_1077:
                        v831 = v879;
                        if ( v879 )
                        {
                          v832 = GetProcessHeap();
                          HeapFree(v832, 0, v831);
                          pdwType = 0LL;
                        }
                        v833 = v955;
                        if ( v955 )
                        {
                          v834 = (void *)*((_QWORD *)v955 + 1);
                          if ( v834 )
                          {
                            v835 = GetProcessHeap();
                            HeapFree(v835, 0, v834);
                            v833[1] = 0LL;
                          }
                          v836 = (void *)v833[3];
                          if ( v836 )
                          {
                            v837 = GetProcessHeap();
                            HeapFree(v837, 0, v836);
                            v833[3] = 0LL;
                          }
                          v838 = (void *)v833[5];
                          if ( v838 )
                          {
                            v839 = GetProcessHeap();
                            HeapFree(v839, 0, v838);
                            v833[5] = 0LL;
                          }
                          v840 = GetProcessHeap();
                          HeapFree(v840, 0, v833);
                          pdwType = 0LL;
                          v955 = 0LL;
                        }
                        v841 = v918;
                        if ( v918 )
                        {
                          v842 = GetProcessHeap();
                          HeapFree(v842, 0, v841);
                          pdwType = 0LL;
                        }
                        v843 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v844 = GetProcessHeap();
                          HeapFree(v844, 0, v843);
                          pdwType = 0LL;
                        }
                        v845 = v888;
                        if ( v888 )
                        {
                          v846 = (void *)*((_QWORD *)v888 + 1);
                          if ( v846 )
                          {
                            v847 = GetProcessHeap();
                            HeapFree(v847, 0, v846);
                            v845[1] = 0LL;
                          }
                          v848 = (void *)v845[3];
                          if ( v848 )
                          {
                            v849 = GetProcessHeap();
                            HeapFree(v849, 0, v848);
                            v845[3] = 0LL;
                          }
                          v850 = (void *)v845[5];
                          if ( v850 )
                          {
                            v851 = GetProcessHeap();
                            HeapFree(v851, 0, v850);
                            v845[5] = 0LL;
                          }
                          v852 = GetProcessHeap();
                          HeapFree(v852, 0, v845);
                          pdwType = 0LL;
                        }
                        v853 = v910;
                        if ( v910 )
                        {
                          v854 = GetProcessHeap();
                          HeapFree(v854, 0, v853);
                          pdwType = 0LL;
                        }
                        if ( v584 >= 0 )
                        {
                          if ( (_DWORD)v951 )
                          {
                            v855 = (unsigned int *)v952;
                            if ( v952 )
                            {
                              pcchLength = (size_t)v952;
                              if ( (int)RtlULongLongAdd(v952, 4LL, &pcchLength, (unsigned int)v951) >= 0 )
                              {
                                v858 = (int *)pcchLength;
                                v994 = v857;
                                if ( !v857 )
                                  v858 = (int *)pdwType;
                                v1035 = v858;
                                if ( v857 == 4 )
                                {
                                  v936 = *v858;
                                  if ( v936 >= 0 && v856 > 1 )
                                  {
                                    v879 = v855;
                                    v859 = (unsigned int)pdwType;
                                    v860 = 4LL;
                                    while ( (int)RtlULongLongAdd(v855, v860, &v879, v859) >= 0
                                         && (int)RtlULongLongAdd(v879, *v855, &v879, v861) >= 0 )
                                    {
                                      v859 = (unsigned int)(v862 + 1);
                                      if ( (_DWORD)v859 )
                                      {
                                        if ( (int)RtlULongLongAdd(v879, v860, &v879, *(unsigned int *)v879) >= 0 )
                                        {
                                          v864 = v879;
                                          v1026 = v863;
                                          if ( !v863 )
                                            v864 = (_QWORD *)pdwType;
                                          v1036 = v864;
                                          if ( v863 == 8 )
                                            v1037 = *v864;
                                        }
                                        goto LABEL_758;
                                      }
                                      v855 = (unsigned int *)v879;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_758;
                      }
                      v911 = 0LL;
                      if ( (unsigned int)v707 < 4 )
                      {
                        v709 = -1073741762;
LABEL_964:
                        v730 = (void **)v888;
                        goto LABEL_965;
                      }
                      v710 = (unsigned int)*v704;
                      v711 = -1LL;
                      LODWORD(v881) = *v704;
                      v712 = -1LL;
                      if ( v704 + 1 >= v704 )
                        v712 = (unsigned __int64)(v704 + 1);
                      v709 = v704 + 1 < v704 ? 0xC0000095 : 0;
                      if ( v704 + 1 >= v704 )
                      {
                        if ( (int)v707 - 4 < (unsigned int)v710 )
                        {
LABEL_962:
                          v709 = -1073741762;
                          goto LABEL_963;
                        }
                        v713 = -1LL;
                        if ( v710 + v712 >= v712 )
                          v713 = v710 + v712;
                        v709 = v710 + v712 < v712 ? 0xC0000095 : 0;
                        if ( v710 + v712 < v712 )
                        {
                          v730 = (void **)v888;
                          goto LABEL_1008;
                        }
                        v714 = -1;
                        if ( (unsigned int)v710 < 0xFFFFFFFC )
                          v714 = v710 + 4;
                        v709 = (unsigned int)v710 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( (unsigned int)(v710 + 4) >= 4 )
                        {
                          if ( (unsigned int)v707 - v714 >= 4 )
                          {
                            v715 = *(unsigned int *)v713;
                            dwBytes_4 = *(_DWORD *)v713;
                            v716 = -1LL;
                            if ( v713 + 4 >= v713 )
                              v716 = v713 + 4;
                            v709 = v713 + 4 < v713 ? 0xC0000095 : 0;
                            v904 = (LPVOID)v716;
                            if ( v713 + 4 < v713 )
                              goto LABEL_963;
                            v717 = v714 + 4;
                            v718 = -1;
                            if ( v714 + 4 >= v714 )
                              v718 = v714 + 4;
                            v709 = v717 < v714 ? 0xC0000095 : 0;
                            if ( v717 < v714 )
                              goto LABEL_963;
                            if ( (unsigned int)v707 - v718 >= (unsigned int)v715 )
                            {
                              if ( v716 + v715 >= v716 )
                                v711 = v716 + v715;
                              v709 = v716 + v715 < v716 ? 0xC0000095 : 0;
                              if ( v716 + v715 < v716 )
                                goto LABEL_963;
                              v719 = v715 + v718;
                              v720 = -1;
                              if ( (unsigned int)v715 + v718 >= v718 )
                                v720 = v715 + v718;
                              v709 = v719 < v718 ? 0xC0000095 : 0;
                              if ( v719 < v718 )
                                goto LABEL_963;
                              if ( (unsigned int)v707 - v720 >= 4 )
                              {
                                v721 = *(_DWORD *)v711;
                                v722 = -1LL;
                                LODWORD(v900) = *(_DWORD *)v711;
                                if ( v711 + 4 >= v711 )
                                  v722 = v711 + 4;
                                v709 = v711 + 4 < v711 ? 0xC0000095 : 0;
                                v893 = v722;
                                if ( v711 + 4 < v711 )
                                  goto LABEL_963;
                                v723 = v720 + 4;
                                v724 = -1;
                                if ( v720 + 4 >= v720 )
                                  v724 = v720 + 4;
                                v709 = v723 < v720 ? 0xC0000095 : 0;
                                if ( v723 < v720 )
                                  goto LABEL_963;
                                if ( (unsigned int)v707 - v724 >= v721 )
                                {
                                  v725 = v721 + v724;
                                  v726 = -1;
                                  if ( v721 + v724 >= v724 )
                                    v726 = v721 + v724;
                                  v709 = v725 < v724 ? 0xC0000095 : 0;
                                  if ( v725 < v724 )
                                    goto LABEL_963;
                                  if ( (_DWORD)v707 == v726
                                    && (unsigned int)v710 + v721 + (_DWORD)v715 + 12LL == (unsigned int)v707 )
                                  {
                                    v727 = GetProcessHeap();
                                    v728 = HeapAlloc(v727, 8u, 0x30uLL);
                                    pdwType = 0LL;
                                    v729 = v728;
                                    if ( !v728 )
                                    {
                                      v709 = -1073741801;
LABEL_997:
                                      v730 = (void **)v911;
                                      v766 = 0LL;
                                      if ( v709 < 0 )
                                      {
                                        v766 = (LPVOID *)v911;
                                        v730 = 0LL;
                                      }
                                      v888 = v730;
                                      if ( !v766 )
                                      {
LABEL_965:
                                        v584 = v709 | 0x10000000;
                                        if ( v584 < 0 )
                                          goto LABEL_1077;
                                        v938 = 0LL;
                                        v731 = 0LL;
                                        v982 = 0LL;
                                        if ( !v730 || (v915 = v730[1]) == 0LL || !*(_DWORD *)v730 )
                                        {
                                          v584 = -805306355;
                                          goto LABEL_1077;
                                        }
                                        v732 = *(unsigned int *)v730;
                                        LODWORD(v900) = 0;
                                        if ( v732 )
                                        {
                                          v733 = v732 - 8;
                                          v893 = v733;
                                          v734 = DirectUI::HAlloc((DirectUI *)v733, v707);
                                          pdwType = 0LL;
                                          v901 = v734;
                                          v736 = (DirectUI *)v734;
                                          if ( v734 )
                                          {
                                            v737 = (unsigned __int8 *)v915;
                                            v1038 = 0x7F1137FAB69605ELL;
                                            LOBYTE(v735) = 0;
                                            v880 = 0;
                                            v738 = v736;
                                            v895 = 0;
                                            v739 = 0;
                                            v896 = 0;
                                            v740 = v733 & 7;
                                            if ( (v733 & 7) != 0 )
                                            {
                                              v889 = -1;
                                              LODWORD(v883) = 0;
                                              v741 = 0;
                                              v742 = 56;
                                              do
                                              {
                                                v743 = v737 + 1;
                                                v744 = *v737;
                                                v904 = v743;
                                                if ( v741 >= 4 )
                                                  v739 |= v744 << v742;
                                                else
                                                  LODWORD(pdwType) = (v744 << (v742 - 32)) | pdwType;
                                                ++v741;
                                                v742 -= 8;
                                                v737 = (unsigned __int8 *)v904;
                                              }
                                              while ( v741 < (int)v740 );
                                              v896 = pdwType;
                                              LODWORD(v883) = v739;
                                              LODWORD(pdwType) = pdwType ^ 0x92F65A5;
                                              v771 = v739 ^ 0x699A899C;
                                              v895 = pdwType;
                                              v889 = v771;
                                              v772 = 0;
                                              if ( (v733 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  v904 = v738 + 1;
                                                  if ( v772 >= 4 )
                                                  {
                                                    v771 = __ROL4__(v771, 8);
                                                    v773 = v771;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(pdwType) = __ROL4__(pdwType, 8);
                                                    v773 = pdwType;
                                                  }
                                                  *v738 = v773;
                                                  ++v772;
                                                  v738 = v904;
                                                }
                                                while ( v772 < (int)v740 );
                                                LODWORD(pdwType) = v895;
                                                v771 = v889;
                                              }
                                              if ( v740 <= 4 )
                                              {
                                                v889 = 0;
                                                v739 = 0;
                                                if ( v740 < 4 )
                                                {
                                                  LODWORD(pdwType) = (unsigned int)pdwType >> (8 * (4 - v740)) << (8 * (4 - v740));
                                                  v895 = pdwType;
                                                }
                                              }
                                              else
                                              {
                                                v739 = v771 >> (8 * (8 - v740)) << (8 * (8 - v740));
                                                v889 = v739;
                                              }
                                            }
                                            else
                                            {
                                              LODWORD(v883) = -1;
                                              v889 = 0;
                                            }
                                            v904 = (LPVOID)(v733 >> 3);
                                            if ( v733 >> 3 )
                                            {
                                              v774 = HIDWORD(v1038);
                                              v775 = v883;
                                              LODWORD(v735) = v896;
                                              v776 = HIDWORD(v1038) ^ 0xAB69605E;
                                              v777 = (char *)v904;
                                              LODWORD(v881) = WORD2(v1038);
                                              dwBytes = 24670;
                                              v778 = HIWORD(HIDWORD(v1038));
                                              dwBytes_4 = WORD1(v1038);
                                              v779 = v737 + 2;
                                              v911 = (SIZE_T)(v738 + 7);
                                              do
                                              {
                                                v780 = v779[1] | ((*v779 | ((*(v779 - 1) | (*(v779 - 2) << 8)) << 8)) << 8);
                                                v781 = v780 ^ pdwType;
                                                v782 = v779[4] | ((v779[3] | (v779[2] << 8)) << 8);
                                                v783 = v779[5];
                                                v904 = v779 + 8;
                                                v784 = v783 | (v782 << 8);
                                                v785 = v781 ^ v784 ^ v739 ^ v776;
                                                v786 = (__ROL4__(v785, 10) + v881 * __ROL4__(v785 + 1419157410, 5)) ^ v781;
                                                v787 = (WORD1(v1038) * __ROR4__(v774 + v786, 9) - __ROL4__(v786, 2)) ^ v785;
                                                v788 = (dwBytes * (v787 - v881) - (v787 >> 13)) ^ v786;
                                                v789 = (v778 * __ROL4__(WORD1(v1038) ^ v788, 6) - __ROL4__(v788, 2)) ^ v787;
                                                v790 = (v774 - (v789 ^ 0xAB69605E)) ^ v788;
                                                v791 = (dwBytes_4 * (v790 ^ v881)) ^ __ROR4__(v790, 6) ^ v789;
                                                v792 = (__ROL4__(v791, 2) + dwBytes * __ROR4__(v774 + v791, 15)) ^ v790;
                                                v793 = (v778 * __ROR4__(v792 + 1419157410, 14) - __ROL4__(v792, 8)) ^ v791;
                                                v794 = __ROR4__(v793, 10) ^ (v881 * __ROR4__(v793 ^ 0xAB69605E, 12)) ^ v792;
                                                v795 = (v794 >> 10) ^ (WORD1(v1038) * (v794 ^ v778)) ^ v793;
                                                v796 = (v778 * (dwBytes + __ROR4__(~v795, 5))) ^ v794;
                                                v797 = (v796 - v778) ^ 0xAB69605E ^ v795;
                                                v798 = ((v797 >> 2) + v881 * __ROL4__(v797 ^ v778, 2)) ^ v796;
                                                v799 = (__ROL4__(v798, 7) + WORD1(v1038) * __ROR4__(v798 - v774, 6)) ^ v797;
                                                v800 = (dwBytes * (v799 ^ v881) + __ROR4__(v799, 9)) ^ v798;
                                                v801 = (__ROL4__(v800, 7) + v778 * __ROL4__(WORD1(v1038) ^ v800, 5)) ^ v799;
                                                v802 = v801 ^ v776 ^ v800;
                                                v803 = (v881 * (__ROR4__(v802, 3) - WORD1(v1038))) ^ v801;
                                                v804 = (dwBytes * __ROR4__(v803 - v774, 1) - __ROR4__(v803, 6)) ^ v802;
                                                v805 = (__ROL4__(v804, 14) + v778 * __ROL4__(v804 - 1419157410, 3)) ^ v803;
                                                v806 = (v881 * __ROL4__(v805 - 1419157410, 15) - __ROR4__(v805, 14)) ^ v804;
                                                v807 = (v806 >> 3) ^ (WORD1(v1038) * (v806 ^ dwBytes)) ^ v805;
                                                v889 = v775 ^ v807;
                                                v775 = v784;
                                                v808 = (unsigned int)v735 ^ __ROL4__(v807, 2) ^ (dwBytes
                                                                                               * __ROL4__(
                                                                                                   v807 ^ v774,
                                                                                                   4));
                                                v735 = (void *)v780;
                                                v809 = v808 ^ v806;
                                                v810 = (_BYTE *)v911;
                                                v895 = v809;
                                                *(_BYTE *)(v911 - 4) = v809;
                                                v895 = __ROR4__(v895, 8);
                                                *v810 = v889;
                                                v889 = __ROR4__(v889, 8);
                                                *(v810 - 5) = v895;
                                                v895 = __ROR4__(v895, 8);
                                                *(v810 - 1) = v889;
                                                v889 = __ROR4__(v889, 8);
                                                *(v810 - 6) = v895;
                                                v895 = __ROR4__(v895, 8);
                                                *(v810 - 2) = v889;
                                                v889 = __ROR4__(v889, 8);
                                                *(v810 - 7) = v895;
                                                *(v810 - 3) = v889;
                                                LODWORD(pdwType) = __ROR4__(v895, 8);
                                                v739 = __ROR4__(v889, 8);
                                                v911 = (SIZE_T)(v810 + 8);
                                                v779 = (unsigned __int8 *)v904;
                                                v895 = pdwType;
                                                v889 = v739;
                                                --v777;
                                              }
                                              while ( v777 );
                                              LOBYTE(v735) = v880;
                                              cx.cx = v954.cx;
                                              v21 = v919;
                                              v32 = v874;
                                              v733 = v893;
                                              v736 = (DirectUI *)v901;
                                            }
                                            pdwType = 0LL;
                                            for ( j = 0LL; j < v733; ++j )
                                              LOBYTE(v735) = *((_BYTE *)v736 + j) ^ (unsigned __int8)v735;
                                            if ( (unsigned __int8)v735 == *(_QWORD *)((char *)v915 + v733) )
                                            {
                                              v812 = v900;
                                              v731 = v736;
                                              v938 = v736;
                                              v736 = 0LL;
                                              v982 = v733;
                                            }
                                            else
                                            {
                                              v731 = v938;
                                              v812 = -1073425151;
                                            }
                                            if ( v736 )
                                            {
                                              DirectUI::HFree(v736, v735);
                                              v731 = v938;
                                              pdwType = 0LL;
                                            }
                                            if ( v812 >= 0 )
                                            {
                                              v813 = (unsigned int)v982;
                                              v584 = 0x10000000;
                                              v910 = v731;
                                              v731 = 0LL;
                                              v933 = v982;
                                              v938 = 0LL;
                                              goto LABEL_1038;
                                            }
                                          }
                                          else
                                          {
                                            v731 = v938;
                                          }
                                        }
                                        v813 = v933;
                                        v584 = -805306367;
LABEL_1038:
                                        if ( v731 )
                                        {
                                          v814 = GetProcessHeap();
                                          HeapFree(v814, 0, v731);
                                          v813 = v933;
                                          pdwType = 0LL;
                                          v938 = 0LL;
                                        }
                                        if ( v584 >= 0 )
                                        {
                                          dwBytes = 0;
                                          v919 = v910;
                                          if ( (unsigned int)v813 >= 4 )
                                          {
                                            dwBytes_4 = *(_DWORD *)v910;
                                            v815 = RtlULongLongAdd(v910, 4LL, &v919, v813);
                                            if ( v815 < 0 )
                                              goto LABEL_1076;
                                            v815 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                            if ( v815 < 0 )
                                              goto LABEL_1076;
                                            if ( (unsigned int)v816 - dwBytes >= 4 )
                                            {
                                              v817 = *(unsigned int *)v919;
                                              v815 = RtlULongLongAdd(v919, 4LL, &v919, v816);
                                              if ( v815 < 0 )
                                                goto LABEL_1076;
                                              v815 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                              if ( v815 < 0 )
                                                goto LABEL_1076;
                                              if ( v818 - dwBytes >= (unsigned int)v817 )
                                              {
                                                v815 = RtlUIntAdd(dwBytes, (unsigned int)v817, &dwBytes);
                                                if ( v815 < 0 )
                                                  goto LABEL_1076;
                                                v821 = v919;
                                                if ( v820 + (unsigned __int64)v819 >= (unsigned __int64)v919 + v817
                                                  && v819 + v820 - v817 - (unsigned __int64)v919 < 8 )
                                                {
                                                  LODWORD(v883) = pdwType;
                                                  v822 = (void *)pdwType;
                                                  v901 = (LPVOID)pdwType;
                                                  v815 = pdwType;
                                                  if ( !v919 )
                                                  {
LABEL_1064:
                                                    if ( (_DWORD)v817 )
                                                    {
                                                      v830 = GetProcessHeap();
                                                      v822 = HeapAlloc(v830, 8u, v817);
                                                      pdwType = 0LL;
                                                      v901 = v822;
                                                      if ( !v822 )
                                                      {
                                                        v815 = -1073741801;
                                                        goto LABEL_1073;
                                                      }
                                                      v815 = 0;
                                                    }
                                                    if ( v821 )
                                                    {
                                                      memcpy_0(v822, v821, v817);
                                                      v822 = v901;
                                                      pdwType = 0LL;
                                                    }
                                                    v952 = v822;
                                                    v951 = __PAIR64__(v817, v883);
LABEL_1073:
                                                    if ( v815 < 0 || dwBytes_4 == (_DWORD)v951 )
                                                      goto LABEL_1076;
                                                    goto LABEL_1075;
                                                  }
                                                  v815 = RtlULongLongAdd(v919, (unsigned int)v817, &v904, v919);
                                                  if ( v815 < 0 )
                                                    goto LABEL_1073;
                                                  v824 = v904;
                                                  if ( v821 < v904 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v815 = RtlULongLongAdd(v823, 4LL, &v904, v823);
                                                      if ( v815 < 0 )
                                                        break;
                                                      if ( (unsigned __int64)v904 > v826 )
                                                        goto LABEL_1067;
                                                      v827 = RtlUIntAdd(4LL, *v825, &v881);
                                                      v815 = v827;
                                                      if ( v827 >= 0 )
                                                        v829 = v881;
                                                      v979 = v829;
                                                      if ( v827 < 0 )
                                                        break;
                                                      v815 = RtlULongLongAdd(v828, v829, &v893, v828);
                                                      if ( v815 < 0 )
                                                        break;
                                                      v823 = v893;
                                                      if ( v893 > (unsigned __int64)v824 )
                                                        goto LABEL_1067;
                                                      LODWORD(v883) = v883 + 1;
                                                      if ( v893 >= (unsigned __int64)v824 )
                                                        goto LABEL_1062;
                                                    }
                                                    pdwType = 0LL;
                                                    goto LABEL_1073;
                                                  }
LABEL_1062:
                                                  if ( (LPVOID)v823 == v824 )
                                                  {
                                                    v822 = v901;
                                                    pdwType = 0LL;
                                                    goto LABEL_1064;
                                                  }
LABEL_1067:
                                                  v815 = -1073741811;
                                                  pdwType = 0LL;
LABEL_1076:
                                                  v584 = v815 | 0x10000000;
                                                  goto LABEL_1077;
                                                }
                                              }
                                            }
                                          }
LABEL_1075:
                                          v815 = -1073741762;
                                          goto LABEL_1076;
                                        }
                                        goto LABEL_1077;
                                      }
                                      v904 = v766[1];
                                      if ( v904 )
                                      {
                                        v767 = GetProcessHeap();
                                        HeapFree(v767, 0, v904);
                                        v766[1] = 0LL;
                                      }
                                      v904 = v766[3];
                                      if ( v904 )
                                      {
                                        v768 = GetProcessHeap();
                                        HeapFree(v768, 0, v904);
                                        v766[3] = 0LL;
                                      }
                                      v904 = v766[5];
                                      if ( v904 )
                                      {
                                        v769 = GetProcessHeap();
                                        HeapFree(v769, 0, v904);
                                        v766[5] = 0LL;
                                      }
                                      v770 = GetProcessHeap();
                                      HeapFree(v770, 0, v766);
                                      v888 = v730;
LABEL_1008:
                                      pdwType = 0LL;
                                      goto LABEL_965;
                                    }
                                    if ( v712 )
                                    {
                                      v745 = v881;
                                      *(_DWORD *)v729 = v881;
                                      v746 = v745;
                                      v747 = GetProcessHeap();
                                      v748 = HeapAlloc(v747, 8u, v746);
                                      pdwType = 0LL;
                                      if ( !v748 )
                                        goto LABEL_978;
                                      v729[1] = v748;
                                      memcpy_0(v748, (const void *)v712, v746);
                                      pdwType = 0LL;
                                    }
                                    else
                                    {
                                      *v728 = 0;
                                      *((_QWORD *)v728 + 1) = 0LL;
                                    }
                                    v749 = v904;
                                    if ( v904 )
                                    {
                                      v750 = dwBytes_4;
                                      *((_DWORD *)v729 + 4) = dwBytes_4;
                                      v751 = v750;
                                      v752 = GetProcessHeap();
                                      v753 = HeapAlloc(v752, 8u, v751);
                                      pdwType = 0LL;
                                      if ( !v753 )
                                        goto LABEL_978;
                                      v729[3] = v753;
                                      memcpy_0(v753, v749, v751);
                                      pdwType = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v729 + 4) = 0;
                                      v729[3] = 0LL;
                                    }
                                    v754 = (const void *)v893;
                                    if ( !v893 )
                                    {
                                      *((_DWORD *)v729 + 8) = 0;
                                      v729[5] = 0LL;
                                      goto LABEL_988;
                                    }
                                    v755 = v900;
                                    *((_DWORD *)v729 + 8) = v900;
                                    v756 = v755;
                                    v757 = GetProcessHeap();
                                    v758 = HeapAlloc(v757, 8u, v756);
                                    pdwType = 0LL;
                                    if ( v758 )
                                    {
                                      v729[5] = v758;
                                      memcpy_0(v758, v754, v756);
                                      pdwType = 0LL;
LABEL_988:
                                      v911 = (SIZE_T)v729;
                                      v709 = 0;
                                      v729 = 0LL;
LABEL_989:
                                      if ( v729 )
                                      {
                                        v759 = (void *)v729[1];
                                        if ( v759 )
                                        {
                                          v760 = GetProcessHeap();
                                          HeapFree(v760, 0, v759);
                                          v729[1] = 0LL;
                                        }
                                        v761 = (void *)v729[3];
                                        if ( v761 )
                                        {
                                          v762 = GetProcessHeap();
                                          HeapFree(v762, 0, v761);
                                          v729[3] = 0LL;
                                        }
                                        v763 = (void *)v729[5];
                                        if ( v763 )
                                        {
                                          v764 = GetProcessHeap();
                                          HeapFree(v764, 0, v763);
                                          v729[5] = 0LL;
                                        }
                                        v765 = GetProcessHeap();
                                        HeapFree(v765, 0, v729);
                                        pdwType = 0LL;
                                      }
                                      goto LABEL_997;
                                    }
LABEL_978:
                                    v709 = -1073741801;
                                    goto LABEL_989;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_962;
                        }
                      }
LABEL_963:
                      pdwType = 0LL;
                      goto LABEL_964;
                    }
                    v587 = v573;
                    v901 = (LPVOID)v573;
                    if ( !v573
                      || (v904 = (LPVOID)(v573 + 8LL),
                          v588 = DirectUI::HAlloc((DirectUI *)v904, v572),
                          pdwType = 0LL,
                          (v915 = v588) == 0LL) )
                    {
                      v586 = -1073741823;
LABEL_828:
                      v652 = v981;
                      if ( v981 )
                      {
                        v653 = GetProcessHeap();
                        HeapFree(v653, 0, v652);
                        pdwType = 0LL;
                        v981 = 0LL;
                      }
                      if ( v585 )
                      {
                        v654 = (void *)v585[1];
                        if ( v654 )
                        {
                          v655 = GetProcessHeap();
                          HeapFree(v655, 0, v654);
                          v585[1] = 0LL;
                        }
                        v656 = (void *)v585[3];
                        if ( v656 )
                        {
                          v657 = GetProcessHeap();
                          HeapFree(v657, 0, v656);
                          v585[3] = 0LL;
                        }
                        v658 = (void *)v585[5];
                        if ( v658 )
                        {
                          v659 = GetProcessHeap();
                          HeapFree(v659, 0, v658);
                          v585[5] = 0LL;
                        }
                        v660 = GetProcessHeap();
                        HeapFree(v660, 0, v585);
                        pdwType = 0LL;
                      }
                      goto LABEL_838;
                    }
                    v589 = (unsigned __int8 *)v879;
                    v590 = 0;
                    v880 = 0;
                    v591 = 0LL;
                    if ( v587 )
                    {
                      do
                        v590 ^= *((_BYTE *)v879 + v591++);
                      while ( v591 < v587 );
                      v880 = v590;
                    }
                    v592 = (unsigned __int64)v901;
                    v593 = v588;
                    v886 = (size_t)v588;
                    v594 = 0;
                    v898 = 0;
                    v896 = 0;
                    v595 = -1;
                    v899 = 0;
                    v1038 = 0xC81ECB17B1B54A58uLL;
                    v892 = -1;
                    v596 = (unsigned __int8)v901 & 7;
                    if ( ((unsigned __int8)v901 & 7) != 0 )
                    {
                      v597 = 0;
                      v896 = 0;
                      v899 = 0;
                      v598 = 56;
                      v599 = 0;
                      do
                      {
                        v600 = *v589;
                        v893 = (SIZE_T)(v589 + 1);
                        if ( v597 >= 4 )
                          v594 |= v600 << v598;
                        else
                          v599 |= v600 << (v598 - 32);
                        ++v597;
                        v598 -= 8;
                        v589 = (unsigned __int8 *)v893;
                      }
                      while ( v597 < v596 );
                      v592 = (unsigned __int64)v901;
                      v593 = (_BYTE *)v886;
                      v899 = v599;
                      v896 = v594;
                      v594 = v599 ^ 0xB17A307A;
                      v601 = v896 ^ 0x42F6B18D;
                      v602 = 0;
                      v898 = v599 ^ 0xB17A307A;
                      v892 = v896 ^ 0x42F6B18D;
                      if ( ((unsigned __int8)v901 & 7) != 0 )
                      {
                        do
                        {
                          v893 = (SIZE_T)(v593 + 1);
                          if ( v602 >= 4 )
                          {
                            v601 = __ROL4__(v601, 8);
                            v603 = v601;
                          }
                          else
                          {
                            v594 = __ROL4__(v594, 8);
                            v603 = v594;
                          }
                          *v593 = v603;
                          ++v602;
                          v593 = (_BYTE *)v893;
                        }
                        while ( v602 < v596 );
                        v594 = v898;
                        v601 = v892;
                        v886 = v893;
                      }
                      if ( (unsigned int)v596 > 4 )
                      {
                        v595 = v601 >> (8 * (8 - v596)) << (8 * (8 - v596));
                        v892 = v595;
LABEL_805:
                        v593 = (_BYTE *)v886;
                        goto LABEL_806;
                      }
                      v595 = 0;
                      v892 = 0;
                      if ( (unsigned int)v596 < 4 )
                      {
                        v594 = v594 >> (8 * (4 - v596)) << (8 * (4 - v596));
                        v898 = v594;
                        goto LABEL_805;
                      }
                    }
LABEL_806:
                    v893 = v592 >> 3;
                    if ( v592 >> 3 )
                    {
                      v604 = v593 + 7;
                      v605 = v893;
                      v606 = v589 + 2;
                      v607 = v896;
                      v608 = v899;
                      v609 = WORD2(v1038);
                      LODWORD(v883) = 19032;
                      dwBytes = 19032;
                      LODWORD(v900) = WORD1(v1038);
                      v610 = HIWORD(HIDWORD(v1038));
                      do
                      {
                        v611 = v606[1] | ((*v606 | ((*(v606 - 1) | (*(v606 - 2) << 8)) << 8)) << 8);
                        v612 = v606[5] | ((v606[4] | ((v606[3] | (v606[2] << 8)) << 8)) << 8);
                        v893 = (SIZE_T)(v606 + 8);
                        v613 = v612 ^ v595;
                        v614 = HIDWORD(v1038) ^ v594 ^ v611 ^ (v613 - dwBytes);
                        v615 = (__ROR4__(v614, 7) + WORD1(v1038) * __ROR4__(v594 ^ v611 ^ (v613 - dwBytes), 15)) ^ v613;
                        v616 = (v609 * __ROR4__(v615 - 1313519016, 9) - __ROR4__(v615, 10)) ^ v614;
                        v617 = (__ROL4__(v616, 5) + v610 * __ROL4__(v616 ^ v609, 4)) ^ v615;
                        v618 = (HIDWORD(v1038) - (v617 ^ 0xB1B54A58)) ^ v616;
                        v619 = (WORD1(v1038) * (v618 - v883) - (v618 >> 6)) ^ v617;
                        v620 = (v883 * (v609 ^ __ROR4__(v619, 15))) ^ v618;
                        v621 = (v609 * (v610 + __ROR4__(~v620, 3))) ^ v619;
                        v622 = (v621 - dwBytes - HIDWORD(v1038)) ^ v620;
                        v623 = (v900 * (v622 ^ v610)) ^ __ROR4__(v622, 10) ^ v621;
                        v624 = __ROR4__(v623, 3) ^ (v609 * __ROL4__(v623 ^ v883, 6)) ^ v622;
                        v625 = (v883 * (__ROR4__(v624, 15) - v610)) ^ v623;
                        v626 = (v625 >> 15) ^ (dwBytes * __ROL4__(v625 - v609, 3)) ^ (v625 >> 1) ^ (dwBytes
                                                                                                  * (v625 ^ v610)) ^ v624;
                        v627 = (WORD1(v1038) * (v626 - v609) - (v626 >> 13)) ^ v625;
                        v628 = __ROR4__(v627, 11) ^ (v609 * __ROR4__(-1313519016 - v627, 9)) ^ v626;
                        v629 = (v628 - v610 + 1313519016) ^ v627;
                        v630 = (dwBytes * (v629 ^ WORD1(v1038)) - __ROR4__(v629, 7)) ^ v628;
                        v631 = (WORD1(v1038) * __ROL4__(v630 ^ v610, 4) - __ROR4__(v630, 16)) ^ v629;
                        v632 = (__ROR4__(v631, 4) + v609 * __ROR4__(-1313519016 - v631, 10)) ^ v630;
                        v633 = __ROR4__(v632, 9) ^ (v610 * __ROR4__(v632 + 1313519016, 4)) ^ v631;
                        v634 = (dwBytes * __ROL4__(HIDWORD(v1038) ^ v633, 8) - __ROL4__(v633, 2)) ^ v632;
                        v635 = (WORD1(v1038) * __ROR4__(HIDWORD(v1038) - v634, 11) - __ROR4__(v634, 12)) ^ v633;
                        v636 = (v635 >> 8) ^ (v609 * (v635 ^ WORD1(v1038))) ^ v634;
                        v606 += 8;
                        v898 = v608 ^ v636;
                        v608 = v611;
                        v892 = v607 ^ HIDWORD(v1038) ^ v636 ^ v635 ^ 0xB1B54A58;
                        v607 = v612;
                        *(v604 - 4) = v898;
                        v898 = __ROR4__(v898, 8);
                        *v604 = v892;
                        v892 = __ROR4__(v892, 8);
                        *(v604 - 5) = v898;
                        v898 = __ROR4__(v898, 8);
                        *(v604 - 1) = v892;
                        v892 = __ROR4__(v892, 8);
                        *(v604 - 6) = v898;
                        v898 = __ROR4__(v898, 8);
                        *(v604 - 2) = v892;
                        v892 = __ROR4__(v892, 8);
                        *(v604 - 7) = v898;
                        *(v604 - 3) = v892;
                        v604 += 8;
                        v594 = __ROR4__(v898, 8);
                        v595 = __ROR4__(v892, 8);
                        v898 = v594;
                        v892 = v595;
                        --v605;
                      }
                      while ( v605 );
                      v590 = v880;
                      cx.cx = v954.cx;
                      v21 = v919;
                      v32 = v874;
                      v585 = (_QWORD *)v911;
                      v592 = (unsigned __int64)v901;
                    }
                    v637 = v915;
                    *(_QWORD *)((char *)v915 + v592) = v590;
                    v1017 = (char *)(v592 + 8);
                    v981 = v637;
                    v1019 = 8LL;
                    v1018 = &qword_180678920;
                    v1021 = 160LL;
                    v1020 = xmmword_1806787E0;
                    v638 = GetProcessHeap();
                    v639 = HeapAlloc(v638, 8u, 0x30uLL);
                    pdwType = 0LL;
                    v640 = v639;
                    if ( v639 )
                    {
                      v641 = (unsigned int)v904;
                      *(_DWORD *)v640 = (_DWORD)v904;
                      v911 = v641;
                      v642 = GetProcessHeap();
                      v643 = HeapAlloc(v642, 8u, v911);
                      pdwType = 0LL;
                      if ( !v643 )
                        goto LABEL_816;
                      *((_QWORD *)v640 + 1) = v643;
                      memcpy_0(v643, v637, v911);
                      *((_DWORD *)v640 + 4) = 160;
                      v644 = GetProcessHeap();
                      v645 = HeapAlloc(v644, 8u, 0xA0uLL);
                      pdwType = 0LL;
                      if ( !v645 )
                        goto LABEL_816;
                      *((_QWORD *)v640 + 3) = v645;
                      *v645 = xmmword_1806787E0[0];
                      v645[1] = xmmword_1806787E0[1];
                      v645[2] = xmmword_1806787E0[2];
                      v645[3] = xmmword_1806787E0[3];
                      v645[4] = xmmword_1806787E0[4];
                      v645[5] = xmmword_1806787E0[5];
                      v645[6] = xmmword_1806787E0[6];
                      v645[7] = xmmword_1806787E0[7];
                      v645[8] = xmmword_1806787E0[8];
                      v645[9] = xmmword_1806787E0[9];
                      *((_DWORD *)v640 + 8) = 8;
                      v646 = GetProcessHeap();
                      v647 = HeapAlloc(v646, 8u, 8uLL);
                      pdwType = 0LL;
                      if ( v647 )
                      {
                        *((_QWORD *)v640 + 5) = v647;
                        v585 = v640;
                        *v647 = qword_180678920;
                        v586 = 0;
                        v640 = 0LL;
                      }
                      else
                      {
LABEL_816:
                        v586 = -1073741801;
                      }
                      if ( v640 )
                      {
                        v904 = (LPVOID)*((_QWORD *)v640 + 1);
                        if ( v904 )
                        {
                          v648 = GetProcessHeap();
                          HeapFree(v648, 0, v904);
                          *((_QWORD *)v640 + 1) = 0LL;
                        }
                        v904 = (LPVOID)*((_QWORD *)v640 + 3);
                        if ( v904 )
                        {
                          v649 = GetProcessHeap();
                          HeapFree(v649, 0, v904);
                          *((_QWORD *)v640 + 3) = 0LL;
                        }
                        v904 = (LPVOID)*((_QWORD *)v640 + 5);
                        if ( v904 )
                        {
                          v650 = GetProcessHeap();
                          HeapFree(v650, 0, v904);
                          *((_QWORD *)v640 + 5) = 0LL;
                        }
                        v651 = GetProcessHeap();
                        HeapFree(v651, 0, v640);
                        pdwType = 0LL;
                      }
                    }
                    else
                    {
                      v586 = -1073741801;
                    }
                    if ( v586 >= 0 )
                    {
                      v955 = v585;
                      v585 = 0LL;
                    }
                    goto LABEL_828;
                  }
                  v583 = GetProcessHeap();
                  HeapFree(v583, 0, v580);
                  pdwType = 0LL;
                }
                else
                {
                  v575 = -1073741801;
                }
                v574 = v879;
                v573 = dwBytes;
                goto LABEL_781;
              }
            }
          }
LABEL_758:
          v521 = v887;
          v528 = v882;
          goto LABEL_1122;
        }
        v563 = (unsigned int *)v903;
        v901 = v903;
        if ( !(_DWORD)v541 )
        {
LABEL_763:
          v567 = RtlULongLongAdd(v563, 4LL, &v905, v541);
          pdwType = 0LL;
          if ( v567 < 0 || v568 + 3 > (_DWORD *)((char *)v903 + HIDWORD(v902)) )
            goto LABEL_758;
          v569 = v905;
          *v568 = 8;
          v562 = 4;
          *v569 = v1016;
          goto LABEL_766;
        }
        while ( (int)RtlUIntAdd(4LL, *v563, &dwBytes_4) >= 0 )
        {
          v969 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v565, dwBytes_4, &v901, v564) < 0 )
            goto LABEL_751;
          v563 = (unsigned int *)v901;
          if ( v566 + 1 >= (unsigned int)v541 )
            goto LABEL_763;
        }
LABEL_736:
        pdwType = 0LL;
        goto LABEL_758;
      }
      v553 = (unsigned int *)v903;
      v554 = 0;
      v901 = v903;
      if ( (_DWORD)v541 )
      {
        while ( (int)RtlUIntAdd(4LL, *v553, &dwBytes_4) >= 0 )
        {
          v968 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v556, dwBytes_4, &v901, v555) < 0 )
            goto LABEL_751;
          v553 = (unsigned int *)v901;
          if ( ++v554 >= (unsigned int)v541 )
            goto LABEL_748;
        }
        goto LABEL_736;
      }
LABEL_748:
      v559 = RtlULongLongAdd(v553, 4LL, &v905, v541);
      if ( v559 < 0 || (char *)v557 + v558 + 4 > (char *)v903 + HIDWORD(v902) )
      {
LABEL_751:
        v521 = v887;
        pdwType = 0LL;
        v528 = v882;
LABEL_1122:
        v902 = 0LL;
        v865 = v903;
        if ( v903 )
        {
          v866 = GetProcessHeap();
          HeapFree(v866, 0, v865);
          pdwType = 0LL;
          v903 = 0LL;
        }
        v951 = 0LL;
        v867 = v952;
        if ( v952 )
        {
          v868 = GetProcessHeap();
          HeapFree(v868, 0, v867);
          pdwType = 0LL;
          v952 = 0LL;
        }
        if ( v521 )
        {
          v869 = GetProcessHeap();
          HeapFree(v869, 0, v521);
          pdwType = 0LL;
        }
        if ( v528 )
        {
          v870 = GetProcessHeap();
          HeapFree(v870, 0, v528);
          pdwType = 0LL;
        }
        goto LABEL_495;
      }
      v560 = (const void *)v911;
      v561 = v905;
      *v557 = v558;
      memcpy_0(v561, v560, v558);
      v541 = (unsigned int)(v902 + 1);
      LODWORD(v902) = v902 + 1;
    }
    else
    {
      v559 = -1073741811;
    }
    pdwType = 0LL;
    if ( v559 < 0 )
      goto LABEL_758;
    v552 = 4;
    goto LABEL_755;
  }
  v5 = hdca;
  v18 = v949;
  v4 = v992;
LABEL_1131:
  v431 = v936;
  v430 = v950;
LABEL_496:
  if ( v21 )
  {
    LocalFree(v21);
    v430 = v950;
    pdwType = 0LL;
  }
  if ( v32 >= 0 )
  {
    if ( v431 == 4 )
    {
      v432 = v967;
      v1044 = *v430;
      goto LABEL_501;
    }
    goto LABEL_1141;
  }
  switch ( v32 )
  {
    case -805306316:
      v32 = -1073418222;
LABEL_1134:
      v432 = v32;
      goto LABEL_501;
    case -805306139:
    case -1073425151:
      v32 = -1073418201;
      break;
    case -805306306:
      v32 = -1073418200;
      goto LABEL_1134;
  }
  if ( v32 != -2147024774 )
    goto LABEL_1134;
LABEL_1141:
  v432 = -1073418210;
LABEL_501:
  if ( v430 )
  {
    LocalFree(v430);
    pdwType = 0LL;
    v950 = 0LL;
  }
  if ( v432 >= 0 && v1044 == (_DWORD)pdwType || v18 || CDesktopWatermark::s_fBuildStringRequired != (_BYTE)pdwType )
  {
    cy = v1041.cy;
  }
  else
  {
    cy = pdwType;
    v1041.cx = pdwType;
    v1041.cy = pdwType;
    v1057[0] = pdwType;
  }
  v1050 = 4;
  v434 = v1049.cy + cy + v18;
  v435 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           (LPDWORD)pdwType,
           &v1043,
           &v1050);
  v436 = v435;
  if ( v435 > 0 )
    v436 = (unsigned __int16)v435 | 0x80070000;
  v437 = v1043;
  if ( v436 < 0 )
    v437 = 0;
  v1043 = v437;
  if ( v437 )
  {
    if ( cx.cx < v1040.cx )
      cx.cx = v1040.cx;
    v434 += v1040.cy;
  }
  v438 = v4->right - 5;
  v439 = v4->bottom - v434 - 5;
  Layout = GetLayout(v5);
  rect.top = v439;
  rect.bottom = v439 + psizl.cy;
  rect.right = v438;
  rect.left = v438 - cx.cx;
  SetTextAlign(v5, (2 * !(Layout & 1)) | 8);
  v441 = -1LL;
  v442 = -1LL;
  do
    ++v442;
  while ( Buffer[v442] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v442 )
  {
    v445 = GetLayout(v5);
    if ( v445 != -1 && (v445 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, bottom, 0, &rect, Buffer, v442, 0LL);
  v446 = rect.bottom + 1 + v1049.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v446;
  v447 = -1LL;
  do
    ++v447;
  while ( String[v447] );
  v448 = rect.right;
  if ( (_DWORD)v447 )
  {
    v449 = GetLayout(v5);
    if ( v449 != -1 && (v449 & 1) != 0 )
      --v448;
  }
  ExtTextOutW(v5, v448, v446, 0, &rect, String, v447, 0LL);
  v450 = rect.bottom + 1 + v1048.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v450;
  v451 = -1LL;
  do
    ++v451;
  while ( v1055[v451] );
  v452 = rect.right;
  if ( (_DWORD)v451 )
  {
    v871 = GetLayout(v5);
    if ( v871 != -1 && (v871 & 1) != 0 )
      --v452;
  }
  ExtTextOutW(v5, v452, v450, 0, &rect, v1055, v451, 0LL);
  v453 = rect.bottom + 1 + v1047.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v453;
  v454 = -1LL;
  do
    ++v454;
  while ( v1056[v454] );
  v455 = rect.right;
  if ( (_DWORD)v454 )
  {
    v872 = GetLayout(v5);
    if ( v872 != -1 && (v872 & 1) != 0 )
      --v455;
  }
  ExtTextOutW(v5, v455, v453, 0, &rect, v1056, v454, 0LL);
  v456 = rect.bottom + 1 + v1041.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v456;
  v457 = -1LL;
  do
    ++v457;
  while ( v1057[v457] );
  v458 = rect.right;
  if ( (_DWORD)v457 )
  {
    v459 = GetLayout(v5);
    if ( v459 != -1 && (v459 & 1) != 0 )
      --v458;
  }
  ExtTextOutW(v5, v458, v456, 0, &rect, v1057, v457, 0LL);
  v1051 = 4;
  rect.top = rect.bottom + 1;
  v460 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v1042,
           &v1051);
  v461 = v460;
  if ( v460 > 0 )
    v461 = (unsigned __int16)v460 | 0x80070000;
  v462 = v1042;
  if ( v461 < 0 )
    v462 = 0;
  v1042 = v462;
  if ( v462 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1040.cy + 1;
    v873 = RtlGetNtSystemRoot();
    do
      ++v441;
    while ( v873[v441] );
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v873, v441);
  }
  if ( h )
    SelectObject(v5, h);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
